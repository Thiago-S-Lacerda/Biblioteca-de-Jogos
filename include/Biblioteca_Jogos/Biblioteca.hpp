#ifndef BIBLIOTECA_HPP
#define BIBLIOTECA_HPP

#include <string>
#include <vector>
#include <memory>
#include "Biblioteca_Jogos/Jogo.hpp"

class Biblioteca { 
    int id_;
    std::vector<std::unique_ptr<Jogo>> listaJogos_;
    std::string plataforma_;

public:
    Biblioteca(int id, const std::string& plataforma);

    [[nodiscard]] int id() const;

    [[nodiscard]] size_t num_jogos() const;

    [[nodiscard]] const std::string& plataforma() const;

    void Biblioteca::add_jogo(std::unique_ptr<Jogo> jogo);

    void jogos() const;
};

#endif