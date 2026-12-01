#include <iostream>
#include <memory>
#include <vector>
#include "Biblioteca_Jogos/Jogo.hpp"
#include "Biblioteca_Jogos/Biblioteca.hpp"

class Biblioteca : private std::vector<std::unique_ptr<Jogo>> {
    int id_;
    std::string plataforma_;
public:
    Biblioteca::Biblioteca(int id, const std::string& plataforma) : id_(id), plataforma_(plataforma) {}

    [[nodiscard]] int Biblioteca::id() const {
        return id_;
    }

    [[nodiscard]] size_t Biblioteca::num_jogos() const {
        return this->size();
    }

    [[nodiscard]] const std::string& Biblioteca::plataforma() const {
        return plataforma_;
    }

    void Biblioteca::add_jogo(std::unique_ptr<Jogo> jogo) {
        (*this).push_back(std::move(jogo));
    }

    void Biblioteca::jogos() const {
        size_t tam = num_jogos();
        for (size_t i = 0; i < tam; i++) {
            std::cout << (*this)[i] << std::endl;
        }
    }
};