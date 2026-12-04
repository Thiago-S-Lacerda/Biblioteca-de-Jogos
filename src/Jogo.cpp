#include <iostream>
#include <memory>
#include <vector>
#include "Biblioteca_Jogos/Jogador.hpp"
#include "Biblioteca_Jogos/Jogo.hpp"

Jogo::Jogo(int horas, double tam, int num_c, const std::string& nome) : horas_de_jogo_(horas),
    tamanho_(tam), num_conquistas_(num_c), nome_(nome), usuarios_(std::make_unique<Repositorio<Jogador>>()) {}


[[nodiscard]] const std::string& Jogo::nome() const {
    return nome_;
}

[[nodiscard]] double Jogo::tamanho() const {
    return tamanho_;
}

[[nodiscard]] int Jogo::num_conquistas() const {
    return num_conquistas_;
}

void Jogo::ficha() const {
    std::cout << "=============================" << std::endl;
    std::cout << "Nome do Jogo: " << nome_ << std::endl;
    std::cout << "Tipo do Jogo: " << tipoJogo() << std::endl;
    std::cout << "Idade Mínima: " << idade_minima() << std::endl;
    std::cout << "Tamanho do Jogo (GB): " << tamanho_ << std::endl;
    std::cout << "Numero de Conquistas: " << num_conquistas_ << std::endl;
    std::cout << "Horas de Jogo: " << horas_de_jogo_ << std::endl;
    std::cout << "Quantidade de Usuarios: " << usuarios_->tamanho() << std::endl;

    std::cout << std::endl;
    std::cout << "Lista de todos os usuários:" << "\n" << std::endl;
    size_t tam = usuarios_->tamanho();
    for (size_t i = 0; i < tam; i++) {
        std::cout << (*usuarios_)[i] << std::endl;
    }
}

std::ostream& operator<<(std::ostream& os, const Jogo& other) {
    other.ficha();

    return os;
}
