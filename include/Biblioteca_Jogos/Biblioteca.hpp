#ifndef BIBLIOTECA_HPP
#define BIBLIOTECA_HPP

#include <string>
#include <vector>
#include <memory>

class Jogo;

class Biblioteca : private std::vector<std::unique_ptr<Jogo>> {
    int id_;
    std::string plataforma_;
public:
    Biblioteca(int id, const std::string& plataforma);

    Biblioteca(const Biblioteca&) = delete;
    Biblioteca& operator=(const Biblioteca&) = delete;

    [[nodiscard]] int id() const;

    [[nodiscard]] size_t num_jogos() const;

    [[nodiscard]] const std::string& plataforma() const;

    void add_jogo(std::unique_ptr<Jogo> jogo);

    void jogos() const;
};

#endif