#ifndef TERROR_HPP
#define TERROR_HPP

#include <string>
#include "Biblioteca_Jogos/Jogo.hpp"
#include "Biblioteca_Jogos/Executavel.hpp"
#include "Biblioteca_Jogos/Dispositivo.hpp"
#include "Biblioteca_Jogos/Contador_de_instancias.hpp"

class Terror final : public Jogo, public Executavel, public Contador_de_instancias<Terror> {
    int idade_minima_;
    std::string tipo_;
    std::string estilo_;
    Dispositivo dispositivo_que_roda_;

public:
    Terror(int horas, double tam, int num_c, const std::string& nome,
        const std::string& estilo, int idade_m, int id, float preco,
        const std::string& nome_dis, const std::string& sistema);

    [[nodiscard]] const std::string& estilo() const;

    [[nodiscard]] const std::string& tipoJogo() const override;

    [[nodiscard]] int idade_minima() const override;

    void rodar() const override;

    bool roda_no_dispositivo(Dispositivo dis) const override;
};

#endif