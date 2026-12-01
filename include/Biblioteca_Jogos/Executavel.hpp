#ifndef EXECUTAVEL_HPP
#define EXECUTAVEL_HPP

#include "Biblioteca_Jogos/Dispositivo.hpp"

class Executavel {
public:
    virtual ~Executavel() = default;
    
    virtual void rodar() const = 0;
    virtual bool roda_no_dispositivo(Dispositivo dis) const = 0;
};

#endif 