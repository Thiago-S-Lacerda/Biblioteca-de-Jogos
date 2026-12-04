#ifndef MOTIVO_FALHA_HPP
#define MOTIVO_FALHA_HPP

#include <string_view>

enum class MotivoFalha {
    ItemNaoEncontrado,
    RepositorioCheio,
    TipoIncompativel,
    IdDuplicado
};

inline std::string_view descrever(MotivoFalha motivo) {
    switch (motivo) {
        case MotivoFalha::ItemNaoEncontrado:
            return "O item procurado nao existe no repositorio.";
        case MotivoFalha::RepositorioCheio:
            return "O repositorio atingiu a capacidade maxima.";
        case MotivoFalha::TipoIncompativel:
            return "O tipo do objeto nao corresponde ao esperado.";
        case MotivoFalha::IdDuplicado:
            return "Ja existe um registro com este identificador.";
    }
    return "Motivo desconhecido.";
}

#endif