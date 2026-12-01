#include <iostream>
#include "Biblioteca_Jogos/Pessoa.hpp"

class Pessoa { // Classe base de jogador
    int idade_;
    float altura_;
    std::string nome_;
public:
    Pessoa::Pessoa(int idade, float altura, const std::string& nome) : idade_(idade), altura_(altura),
     nome_(nome) {}

    [[nodiscard]] int Pessoa::idade() const {
        return idade_;
    }

    [[nodiscard]] float Pessoa::altura() const {
        return altura_;
    }

    [[nodiscard]] const std::string& Pessoa::nome() const {
        return nome_;
    }

    void Pessoa::ficha() const {
        std::cout << "Nome: " << nome_ << std::endl;
        std::cout << "Idade: " << idade_ << std::endl;
        std::cout << "Altura: " << altura_ << std::endl;
    }
};