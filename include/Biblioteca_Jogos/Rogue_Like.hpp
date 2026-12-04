#ifndef ROGUE_LIKE_HPP
#define ROGUE_LIKE_HPP

#include <string>
#include "Biblioteca_Jogos/Jogo.hpp"
#include "Biblioteca_Jogos/Executavel.hpp"
#include "Biblioteca_Jogos/Dispositivo.hpp"
#include "Biblioteca_Jogos/Contador_de_instancias.hpp"

class Rogue_Like final : public Jogo, public Executavel, public Contador_de_instancias<Rogue_Like> {
    int idade_minima_;
    std::string dificuldade_;
    std::string tipo_;
    Dispositivo dispositivo_que_roda_;

public:
    Rogue_Like(int horas, double tam, int num_c, const std::string& nome, const std::string& dificuldade, int idade_m, int id, float preco,
        const std::string& nome_dis, const std::string& sistema);

    [[nodiscard]] const std::string& dificuldade() const;

    [[nodiscard]] const std::string& tipoJogo() const override;

    [[nodiscard]] int idade_minima() const override;

    void rodar() const override;

    bool roda_no_dispositivo(Dispositivo dis) const override;
};

#endif