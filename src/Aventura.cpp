#include "Biblioteca_Jogos/Jogo.hpp"
#include "Biblioteca_Jogos/Executavel.hpp"
#include "Biblioteca_Jogos/Aventura.hpp"

class Aventura : public Jogo, public Executavel { // É um jogo
    int idade_minima_;
    bool eh_mundo_aberto_;
    std::string tipo_;
    Dispositivo dispositivo_que_roda_;
public:
    Aventura::Aventura(int horas, double tam, int num_c, const std::string& nome, bool mundo_aberto, int idade_m, int id, float preco,
        const std::string& nome_dis, const std::string& sistema) : Jogo(horas, tam, num_c, nome),
        idade_minima_(idade_m), eh_mundo_aberto_(mundo_aberto), dispositivo_que_roda_(id, preco, nome_dis, sistema) {
            tipo_ = "Terror";
        }

    [[nodiscard]] bool Aventura::eh_mundo_aberto() const {
        return eh_mundo_aberto_;
    }

    [[nodiscard]] const std::string& Aventura::tipoJogo() const override {
        return "Aventura";
    }

    [[nodiscard]] int Aventura::idade_minima() const {
        return idade_minima_;
    }

    void Aventura::rodar() const override {
        std::cout << "Rodando " << this->nome() << "..." << std::endl;
    }

    bool Aventura::roda_no_dispositivo(Dispositivo dis) const override {
        return (dis == dispositivo_que_roda_);
    }
};
