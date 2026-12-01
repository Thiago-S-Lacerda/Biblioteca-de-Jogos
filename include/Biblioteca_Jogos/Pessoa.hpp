#ifndef PESSOA_HPP
#define PESSOA_HPP

#include <string>

class Pessoa {
    int idade_;
    float altura_;
    std::string nome_;

public:
    Pessoa(int idade, float altura, const std::string& nome);

    [[nodiscard]] int idade() const;

    [[nodiscard]] float altura() const;

    [[nodiscard]] const std::string& nome() const;

    void ficha() const;
};

#endif