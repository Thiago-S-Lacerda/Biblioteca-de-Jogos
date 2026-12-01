#include <iostream>
#include <memory>
#include "Biblioteca_Jogos/Jogador.hpp"
#include "Biblioteca_Jogos/Rogue_Like.hpp"
#include "Biblioteca_Jogos/Aventura.hpp"
#include "Biblioteca_Jogos/FPS.hpp"

int main(void) {
    {
        std::cout << "=== 1. O acervo polimorfico ===" << std::endl;
        Jogador jogador1(15, 1.67, "Thiago Lacerda", 1, "Steam", "Hollow Knight");
        Jogador jogador2(18, 1.84, "Bidu", 2, "PlayStation", "GTA VI");

        auto jg1 = std::make_unique<Rogue_Like>(45, 3.5, 38, "Hollow Knight", "Difícil", 14, 1, 54.99, "PC", "Windows");
        auto jg2 = std::make_unique<Aventura>(200, 250, 100, "GTA VI", false, 18, 2, 549.99, "PlayStation", "Console");
        auto jg3 = std::make_unique<FPS>(30, 140, 95, "Call Of Duty", true, 18, 3, 199.99, "Xbox", "Console");

        jogador1.adicionar_jogo(std::move(jg1));
        jogador2.adicionar_jogo(std::move(jg2));
        jogador2.adicionar_jogo(std::move(jg3));

        jg3 = std::make_unique<FPS>(30, 140, 95, "Call Of Duty", true, 18, 3, 199.99, "Xbox", "Console");
        jogador1.adicionar_jogo(std::move(jg3));

        std::cout << "Jogos do Jogador 1: " << std::endl;
        jogador1.listarJogos();

        std::cout << "Jogos do Jogador 2: " << std::endl;
        jogador2.listarJogos();

        std::cout << "=== 2. Os operadores ===" << std::endl;

        std::cout << jogador1 << std::endl;
        std::cout << jogador2 << std::endl;

        auto jg4 = std::make_unique<Aventura>(200, 250, 100, "GTA VI", false, 18, 2, 549.99, "PlayStation", "Console");
        if (jg4->roda_no_dispositivo(Dispositivo(2, 549.99, "Xbox", "Console"))) {
            std::cout << "Roda no Xbox" << std::endl;
        } else {
            std::cout << "Nao Roda no Xbox" << std::endl;
        }

        std::cout << "=== 3. Os contadores ===" << std::endl;

        std::cout << "Vivos antes do escopo: " << jogador1.vivos() << ", Criados: " << jogador1.criados() << std::endl;

        {
            Jogador jogador3(12, 1.57, "Bruno Santos", 3, "EpicGames", "Minecraft");
            Jogador jogador4(25, 1.78, "Andre Medeiros", 1, "Xbox", "Valorant");

            std::cout << "Vivos dentro do escopo: " << jogador1.vivos() << ", Criados: " << jogador1.criados() << std::endl;
        }

        std::cout << "Vivos depois do escopo: " << jogador1.vivos() << ", Criados: " << jogador1.criados() << std::endl;
    }
    std::cout << "vivos=" << Jogador::vivos() << std::endl;

    return 0;
}