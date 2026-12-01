
#ifndef BIBLIOTECA_JOGOS_CONTRATO_HPP
#define BIBLIOTECA_JOGOS_CONTRATO_HPP

#include <type_traits>
#include <vector>

// Inclua os headers das classes do seu projeto
#include "Biblioteca_Jogos/Jogo.hpp"
#include "Biblioteca_Jogos/Executavel.hpp"
#include "Biblioteca_Jogos/FPS.hpp"
#include "Biblioteca_Jogos/Terror.hpp"
#include "Biblioteca_Jogos/Rogue_Like.hpp"
#include "Biblioteca_Jogos/Biblioteca.hpp"

// a) R5: A base deve ser abstrata
static_assert(
    std::is_abstract_v<Jogo>,
    "R5: A classe Entidade deve ser abstrata."
);

// b) R5: A base deve possuir destrutor virtual
static_assert(
    std::has_virtual_destructor_v<Jogo>,
    "R5: A classe Entidade deve possuir destrutor virtual."
);

// c) R5: A base não deve ser copiável
static_assert(
    !std::is_copy_constructible_v<Jogo>,
    "R5: A classe Entidade nao deve permitir copia."
);

// d) R6: A interface pura não deve possuir dados
static_assert(
    sizeof(Executavel) == sizeof(void*),
    "R6: A interface Interface nao deve possuir atributos de dados."
);

// e) R7: A concreta deve ser não abstrata e final
static_assert(
    !std::is_abstract_v<FPS> &&
    std::is_final_v<FPS>,
    "R7: EntidadeConcreta deve ser concreta e final."
);

// f) R7: A concreta deve converter publicamente para a base
static_assert(
    std::is_convertible_v<Terror*, Jogo*>,
    "R7: EntidadeConcreta deve herdar publicamente de Entidade."
);

// g) R8: A classe deve derivar das duas bases
static_assert(
    std::is_base_of_v<Jogo, Rogue_Like>,
    "R8: HerancaMultipla deve derivar de Entidade."
);

static_assert(
    std::is_base_of_v<Executavel, Rogue_Like>,
    "R8: HerancaMultipla deve derivar de Interface."
);

// h) R9: Deve derivar do contêiner, mas não converter para ele
static_assert(
    std::is_base_of_v<std::vector<std::unique_ptr<Jogo>>, Biblioteca>,
    "R9: HerancaPrivada deve derivar de Container."
);

static_assert(
    !std::is_convertible_v<Biblioteca*, std::vector<std::unique_ptr<Jogo>>*>,
    "R9: HerancaPrivada nao deve converter para Container; a heranca deve ser privada."
);

#endif
