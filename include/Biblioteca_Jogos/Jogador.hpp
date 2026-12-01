#ifndef JOGADOR_HPP
#define JOGADOR_HPP

#include <string>
#include "Biblioteca_Jogos/Pessoa.hpp"
#include "Biblioteca_Jogos/Jogo.hpp"
#include "Biblioteca_Jogos/Biblioteca.hpp"

class Jogador : public Pessoa {
    static int vivos_;
    static int criados_;
    Biblioteca biblio_;
    std::string jogo_fav_;

public:
    Jogador(int idade, float altura, const std::string& nome, int id, const std::string& plataforma, const std::string& jogo_fav);

    [[nodiscard]] static int vivos();

    [[nodiscard]] static int criados();

    void listarJogos() const;

    void ficha() const;

    void adicionar_jogo(std::unique_ptr<Jogo> jogo);

    friend std::ostream& operator<<(std::ostream& os, const Jogador& other);

    ~Jogador();
};

#endif