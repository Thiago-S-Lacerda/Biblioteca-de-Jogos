#ifndef DISPOSITIVO_HPP
#define DISPOSITIVO_HPP

#include <string>

class Dispositivo {
    int id_;
    float preco_;
    std::string nome_;
    std::string sistema_;

public:
    Dispositivo(int id, float preco, const std::string& nome, const std::string& sistema);

    [[nodiscard]] int id() const;

    [[nodiscard]] float preco() const;

    [[nodiscard]] const std::string& nome() const;

    [[nodiscard]] const std::string& sistema() const;

    void ficha() const;

    bool operator==(const Dispositivo& other) const {
        return ((this->nome_ == other.nome_) && (this->sistema_ == other.sistema_));
    }
};

#endif