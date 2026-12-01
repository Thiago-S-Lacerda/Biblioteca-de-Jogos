#include "Biblioteca_Jogos/Jogo.hpp"
#include "Biblioteca_Jogos/Executavel.hpp"
#include "Biblioteca_Jogos/Rogue_Like.hpp"

class Rogue_Like : public Jogo, public Executavel { // É um jogo
    int idade_minima_;
    std::string dificuldade_;
    std::string tipo_;
    Dispositivo dispositivo_que_roda_;
public:
    Rogue_Like::Rogue_Like(int horas, double tam, int num_c, const std::string& nome, const std::string& dificuldade, int idade_m, int id, float preco,
        const std::string& nome_dis, const std::string& sistema) : Jogo(horas, tam, num_c, nome),
        idade_minima_(idade_m), dificuldade_(dificuldade), dispositivo_que_roda_(id, preco, nome_dis, sistema) {
            tipo_ = "Rogue_Like";
        }

    [[nodiscard]] const std::string& Rogue_Like::dificuldade() const {
        return dificuldade_;
    }

    [[nodiscard]] const std::string& Rogue_Like::tipoJogo() const override {
        return "Aventura";
    }

    [[nodiscard]] int Rogue_Like::idade_minima() const {
        return idade_minima_;
    }

    void Rogue_Like::rodar() const override {
        std::cout << "Rodando " << this->nome() << "..." << std::endl;
    }

    bool Rogue_Like::roda_no_dispositivo(Dispositivo dis) const override {
        return (dis == dispositivo_que_roda_);
    }
};
