#include <iostream>
#include <ostream>
#include "Biblioteca_Jogos/Pessoa.hpp"
#include "Biblioteca_Jogos/Biblioteca.hpp"
#include "Biblioteca_Jogos/Jogador.hpp"

int Jogador::vivos_ = 0;
int Jogador::criados_ = 0;

class Jogador : public Pessoa { // É uma pessoa
    static int vivos_;
    static int criados_;
    Biblioteca biblio_;
    std::string jogo_fav_;
public:
    Jogador::Jogador(int idade, float altura, const std::string& nome, int id, const std::string& plataforma, const std::string& jogo_fav) :
        Pessoa(idade, altura, nome), biblio_(id, plataforma), jogo_fav_(jogo_fav) {
            vivos_++;
            criados_++;
        }

        [[nodiscard]] static int Jogador::vivos() {
            return vivos_;
        }

        [[nodiscard]] static int Jogador::criados() {
            return criados_;
        }

        void Jogador::listarJogos() const {
            biblio_.jogos();
        }

        void Jogador::ficha() const {
            Pessoa::ficha();
            std::cout << "Jogo favorito: " << jogo_fav_ << std::endl;
            listarJogos();
        }

        void Jogador::adicionar_jogo(std::unique_ptr<Jogo> jogo) {
            biblio_.add_jogo(std::move(jogo));
        }

        friend std::ostream& operator<<(std::ostream& os, const Jogador& other) {
            other.ficha();

            return os;
        }

        Jogador::~Jogador() {
            vivos_--;
        }
};