#include <iostream>
#include <memory>
#include <vector>
#include "Biblioteca_Jogos/Jogo.hpp"

class Biblioteca : private std::vector<std::unique_ptr<Jogo>> { // Usa vector, mas não é um
    // std::vector<std::unique_ptr<Jogo>> listaJogos;
    // int id;
};