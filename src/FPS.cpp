#include "Biblioteca_Jogos/Jogo.hpp"
#include "Biblioteca_Jogos/Executavel.hpp"
#include "Biblioteca_Jogos/FPS.hpp"

class FPS : public Jogo, public Executavel { // É um jogo
    int idade_minima_;
    bool eh_online_;
    std::string tipo_;
    Dispositivo dispositivo_que_roda_;
public:
    FPS::FPS(int horas, double tam, int num_c, const std::string& nome, bool online, int idade_m, int id, float preco,
        const std::string& nome_dis, const std::string& sistema) : Jogo(horas, tam, num_c, nome),
        idade_minima_(idade_m), eh_online_(online), dispositivo_que_roda_(id, preco, nome_dis, sistema) {
            tipo_ = "Terror";
        }

    [[nodiscard]] bool FPS::eh_online() const {
        return eh_online_;
    }

    [[nodiscard]] const std::string& FPS::tipoJogo() const override {
        return "Aventura";
    }

    [[nodiscard]] int FPS::idade_minima() const {
        return idade_minima_;
    }

    void FPS::rodar() const override {
        std::cout << "Rodando " << this->nome() << "..." << std::endl;
    }

    bool FPS::roda_no_dispositivo(Dispositivo dis) const override {
        return (dis == dispositivo_que_roda_);
    }
};