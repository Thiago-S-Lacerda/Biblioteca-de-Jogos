#ifndef JOGO_HPP
#define JOGO_HPP

#include <string>
#include <vector>
#include <memory>
#include <iostream>
#include "Biblioteca_Jogos/Jogador.hpp"
#include "Biblioteca_Jogos/Repositorio.hpp"

class Jogador;

class Jogo {
    int horas_de_jogo_;
    double tamanho_;
    int num_conquistas_;
    std::string nome_;
    std::unique_ptr<Repositorio<Jogador>> usuarios_;
public:
    Jogo(int horas, double tam, int num_c, const std::string& nome);

    [[nodiscard]] virtual const std::string& tipoJogo() const = 0;

    [[nodiscard]] virtual int idade_minima() const = 0;

    [[nodiscard]] const std::string& nome() const;

    [[nodiscard]] double tamanho() const;

    [[nodiscard]] int num_conquistas() const;

    void ficha() const;

    friend std::ostream& operator<<(std::ostream& os, const Jogo& other);

    virtual ~Jogo() = default;
};

#endif