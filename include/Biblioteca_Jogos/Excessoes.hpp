#ifndef EXCECOES_HPP
#define EXCECOES_HPP

#include <stdexcept>
#include <string>

class ErroBiblioteca : public std::runtime_error {
public:
    explicit ErroBiblioteca(const std::string& mensagem) : std::runtime_error(mensagem) {}
};

class ItemNaoEncontradoException : public ErroBiblioteca {
    std::string identificador_;
public:
    explicit ItemNaoEncontradoException(const std::string& id)
        : ErroBiblioteca("Erro de Acesso: O item com o identificador '" + id + "' nao foi encontrado no repositorio."),
          identificador_(id) {}

    [[nodiscard]] const std::string& get_identificador() const {
        return identificador_;
    }
};

class DadoInvalidoException : public ErroBiblioteca {
    int codigo_erro_;
public:
    explicit DadoInvalidoException(int codigo)
        : ErroBiblioteca("Erro de Conteudo: O dado fornecido e invalido. Codigo de erro: " + std::to_string(codigo)),
          codigo_erro_(codigo) {}

    [[nodiscard]] int get_codigo_erro() const {
        return codigo_erro_;
    }
};

#endif