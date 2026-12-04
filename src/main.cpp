#include <iostream>
#include <memory>
#include "Biblioteca_Jogos/Jogador.hpp"
#include "Biblioteca_Jogos/Rogue_Like.hpp"
#include "Biblioteca_Jogos/Aventura.hpp"
#include "Biblioteca_Jogos/FPS.hpp"
#include "Biblioteca_Jogos/Terror.hpp"
#include "Biblioteca_Jogos/Repositorio.hpp"
#include "Biblioteca_Jogos/Excessoes.hpp"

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

        std::cout << "Vivos antes do escopo: " << jogador1.vivos << ", Criados: " << jogador1.criados << std::endl;

        {
            Jogador jogador3(12, 1.57, "Bruno Santos", 3, "EpicGames", "Minecraft");
            Jogador jogador4(25, 1.78, "Andre Medeiros", 1, "Xbox", "Valorant");

            std::cout << "Vivos dentro do escopo: " << jogador1.vivos << ", Criados: " << jogador1.criados << std::endl;
        }

        std::cout << "Vivos depois do escopo: " << jogador1.vivos << ", Criados: " << jogador1.criados << std::endl;

        std::cout << "=== 4. Os templates ===" << std::endl;

        Repositorio<Jogador> repo_Jogadores;
        Repositorio<Dispositivo> repo_Dispositivos;
        auto disp1 = std::make_unique<Dispositivo>(4, 3999, "PlayStation 5", "Console");
        auto disp2 = std::make_unique<Dispositivo>(5, 2349.99, "Nintendo Switch 2", "Console");
        auto jogador3 = std::make_unique<Jogador>(29, 1.8, "Henrique", 3, "Steam", "Lol");
        auto jogador4 = std::make_unique<Jogador>(23, 1.76, "Andre", 3, "Amazon Games", "Cuphead");
        repo_Jogadores.adicionar(std::move(jogador3));
        repo_Jogadores.adicionar(std::move(jogador4));
        repo_Dispositivos.adicionar(std::move(disp1));
        repo_Dispositivos.adicionar(std::move(disp2));

        std::cout << "Informacao repositorio jogadores: " << repo_Jogadores.get_informacao(0) << std::endl;
        std::cout << "Informacao repositorio dispositivos: "<< repo_Dispositivos.get_informacao(0) << std::endl;

        auto jg5 = std::make_unique<Terror>(90, 7, 23, "Alien Isolation", "Futurista", 18, 6, 49.99, "PC", "Windows");
        auto jg6 = std::make_unique<Aventura>(80, 4, 40, "Cuphead", "Não", 14, 3, 39.99, "PC", "Windows");

        std::cout << "Jogos de Aventura vivos: " << jg6->vivos << std::endl;
        std::cout << "Jogos de Terror vivos: " << jg5->vivos << std::endl;

        std::cout << "=== 5. Os erros ===" << std::endl;

        auto resultado = repo_Jogadores.buscarPeloNomeSeguro("Thiago");
        auto resultado2 = repo_Jogadores.buscarPeloNomeSeguro("Bidu");
        auto resultado3 = repo_Jogadores.buscarPeloNomeSeguro("Andre");
        auto resultado4 = repo_Jogadores.buscarPeloNomeSeguro("Guilherme");

        if (std::holds_alternative<MotivoFalha>(resultado)) {
            MotivoFalha motivo = std::get<MotivoFalha>(resultado);
            std::cout << "Falha na operacao: " << descrever(motivo) << std::endl;
        } else {
            Jogador& j = std::get<std::reference_wrapper<Jogador>>(resultado).get();
            j.ficha();
        }

        if (std::holds_alternative<MotivoFalha>(resultado2)) {
            MotivoFalha motivo = std::get<MotivoFalha>(resultado2);
            
            std::cout << "Falha na operacao: " << descrever(motivo) << std::endl;
        } else {
            Jogador& j = std::get<std::reference_wrapper<Jogador>>(resultado2).get();
            j.ficha();
        }

        if (std::holds_alternative<MotivoFalha>(resultado3)) {
            MotivoFalha motivo = std::get<MotivoFalha>(resultado3);
            
            std::cout << "Falha na operacao: " << descrever(motivo) << std::endl;
        } else {
            Jogador& j = std::get<std::reference_wrapper<Jogador>>(resultado3).get();
            j.ficha();
        }

        if (std::holds_alternative<MotivoFalha>(resultado4)) {
            MotivoFalha motivo = std::get<MotivoFalha>(resultado4);
            
            std::cout << "Falha na operacao: " << descrever(motivo) << std::endl;
        } else {
            Jogador& j = std::get<std::reference_wrapper<Jogador>>(resultado4).get();
            j.ficha();
        }

        auto resultado5 = repo_Dispositivos.buscaPeloNome("Xbox Series S");
        if (resultado5.has_value()) {
            std::cout << "Encontrado!" << std::endl;
            resultado5->ficha();
        } else {
            std::cout << "Dispositivo não encontrado" << std::endl;
        }

        auto resultado6 = repo_Jogadores.buscarPeloNomeSeguro("Bidu");
        if (std::holds_alternative<MotivoFalha>(resultado6)) {
            MotivoFalha motivo = std::get<MotivoFalha>(resultado6);
            std::cout << "[Interpretar] Resposta recebida sem erro: " << descrever(motivo) << std::endl;
        }

        try {
            const Jogador& jogador5 = repo_Jogadores.exigirItem("Bidu");
            jogador5.ficha();
        } catch (const ItemNaoEncontradoException& e) {
            std::cout << "[Exigir] Contrato quebrado! Excecao capturada: " << e.what() << std::endl;
        }

    }
    std::cout << "vivos=" << Jogador::vivos << std::endl;

    return 0;
}