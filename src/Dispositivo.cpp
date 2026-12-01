#include <iostream>
#include "Biblioteca_Jogos/Dispositivo.hpp"

class Dispositivo {
    int id_;
    float preco_;
    std::string nome_;
    std::string sistema_;
public:
    Dispositivo::Dispositivo(int id, float preco, const std::string& nome, const std::string& sistema) :
        id_(id), preco_(preco), nome_(nome), sistema_(sistema) {}

    [[nodiscard]] int Dispositivo::id() const {
        return id_;
    }

    [[nodiscard]] float Dispositivo::preco() const {
        return preco_;
    }

    [[nodiscard]] const std::string& Dispositivo::nome() const {
        return nome_;
    }

    [[nodiscard]] const std::string& Dispositivo::sistema() const {
        return sistema_;
    }

    void Dispositivo::ficha() const {
        std::cout << "Nome: " << nome_ << std::endl;
        std::cout << "ID: " << id_ << std::endl;
        std::cout << "Preco: " << preco_ << std::endl;
        std::cout << "Sistema usado pelo dispositivo: " << sistema_ << std::endl;
    }
};