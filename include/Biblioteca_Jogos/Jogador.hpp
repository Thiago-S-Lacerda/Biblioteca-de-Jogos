#ifndef JOGADOR_HPP
#define JOGADOR_HPP

#include <string>
#include "Biblioteca_Jogos/Pessoa.hpp"
#include "Biblioteca_Jogos/Jogo.hpp"
#include "Biblioteca_Jogos/Biblioteca.hpp"
#include "Biblioteca_Jogos/Contador_de_instancias.hpp"

class Jogador final : public Pessoa, public Contador_de_instancias<Jogador> {
    Biblioteca biblio_;
    std::string jogo_fav_;

public:
    Jogador(int idade, float altura, const std::string& nome, int id, const std::string& plataforma, const std::string& jogo_fav);

    void listarJogos() const;

    void ficha() const;

    void adicionar_jogo(std::unique_ptr<Jogo> jogo);

    friend std::ostream& operator<<(std::ostream& os, const Jogador& other);

    ~Jogador();
};

#endif