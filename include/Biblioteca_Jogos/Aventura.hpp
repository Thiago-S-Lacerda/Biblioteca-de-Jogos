#ifndef AVENTURA_HPP
#define AVENTURA_HPP

#include <string>
#include "Biblioteca_Jogos/Jogo.hpp"
#include "Biblioteca_Jogos/Executavel.hpp"
#include "Biblioteca_Jogos/Dispositivo.hpp"
#include "Biblioteca_Jogos/Contador_de_instancias.hpp"

class Aventura final : public Jogo, public Executavel, public Contador_de_instancias<Aventura> {
    int idade_minima_;
    bool eh_mundo_aberto_;
    std::string tipo_;
    Dispositivo dispositivo_que_roda_;

public:
    Aventura(int horas, double tam, int num_c, const std::string& nome, 
             bool mundo_aberto, int idade_m, int id, float preco,
             const std::string& nome_dis, const std::string& sistema);

    [[nodiscard]] bool eh_mundo_aberto() const;

    [[nodiscard]] const std::string& tipoJogo() const override;

    [[nodiscard]] int idade_minima() const override;

    void rodar() const override;

    bool roda_no_dispositivo(Dispositivo dis) const override;
};

#endif