#include <iostream>
#include "Biblioteca_Jogos/Jogo.hpp"
#include "Biblioteca_Jogos/Executavel.hpp"
#include "Biblioteca_Jogos/Dispositivo.hpp"
#include "Biblioteca_Jogos/Terror.hpp"

Terror::Terror(int horas, double tam, int num_c, const std::string& nome,
    const std::string& estilo, int idade_m, int id, float preco,
    const std::string& nome_dis, const std::string& sistema) : Jogo(horas, tam, num_c, nome),
    idade_minima_(idade_m), estilo_(estilo), dispositivo_que_roda_(id, preco, nome_dis, sistema) {
        tipo_ = "Terror";
    }

[[nodiscard]] const std::string& Terror::estilo() const {
    return estilo_;
}

[[nodiscard]] const std::string& Terror::tipoJogo() const {
    return tipo_;
}

[[nodiscard]] int Terror::idade_minima() const {
    return idade_minima_;
}

void Terror::rodar() const {
    std::cout << "Rodando " << this->nome() << "..." << std::endl;
}

bool Terror::roda_no_dispositivo(Dispositivo dis) const {
    return (dis == dispositivo_que_roda_);
}
