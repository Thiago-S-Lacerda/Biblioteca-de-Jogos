#ifndef REPOSITORIO_HPP
#define REPOSITORIO_HPP

#include <iostream>
#include <vector>
#include <memory>
#include <type_traits>
#include <optional>
#include <variant>
#include "Biblioteca_Jogos/Pessoa.hpp"
#include "Biblioteca_Jogos/Dispositivo.hpp"
#include "Biblioteca_Jogos/MotivoFalha.hpp"
#include "Biblioteca_Jogos/Excessoes.hpp"

template<typename T>
class Repositorio {
    static_assert(
        std::is_base_of_v<Pessoa, T> || std::is_same_v<T, Dispositivo>,
        "Erro: O repositorio aceita apenas objetos do tipo Pessoa e Dispositivo!"
    );

    static_assert(
        !std::is_abstract_v<T>,
        "Erro [Classe Abstrata]: O tipo T nao pode ser uma classe abstrata (como a classe base Jogo). O repositorio gerencia apenas instancias concretas e utilizaveis."
    );

    std::vector<std::unique_ptr<T>> repo_;
public:
    void adicionar(std::unique_ptr<T> item) {
        repo_.push_back(std::move(item));
    }

    [[nodiscard]] size_t tamanho() const {
        return repo_.size();
    }

    void imprimir_itens() const {
        for (const auto& item : repo_) {
            std::cout << "- " << item << std::endl;
        }
    }

    [[nodiscard]] bool existe(const T& elem) const {
        for (const auto& item : repo_) {
            if (elem == item) {
                return true;
            }
        }

        return false;
    }

    [[nodiscard]] std::optional<T> buscaPeloNome(const std::string& nomeBusc) const {
        for (const auto& t : repo_) {
            if (t->nome() == nomeBusc) {
                return *t;
            }
        }
        return std::nullopt;
    }

    [[nodiscard]] const std::string get_informacao(size_t index) const {
        if constexpr (std::is_same_v<T, Dispositivo>) {
            return "Dispositivo: " + repo_[index]->nome() + " | Preco: "
            + std::to_string(repo_[index]->preco());
        } else {
            return "Pessoa/Jogador: " + repo_[index]->nome() + " | Idade: " + std::to_string(repo_[index]->idade());
        }
    }

    [[nodiscard]] std::variant<std::reference_wrapper<T>, MotivoFalha> buscarPeloNomeSeguro(const std::string& nomeBusc) const {
        for (const auto& t : repo_) {
            if (t->nome() == nomeBusc) {
                return *t;
            }
        }
        return MotivoFalha::ItemNaoEncontrado;
    }

    [[nodiscard]] T& exigirItem(const std::string& nome) const {
        auto resultado = buscarPeloNomeSeguro(nome);

        if (std::holds_alternative<MotivoFalha>(resultado)) {
            throw ItemNaoEncontradoException(nome);
        }

        return std::get<std::reference_wrapper<T>>(resultado).get();
    }

    [[nodiscard]] const T& operator[](size_t index) const {
        return *repo_[index];
    }

};

#endif