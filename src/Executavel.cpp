#include "Biblioteca_Jogos/Dispositivo.hpp"
#include "Biblioteca_Jogos/Executavel.hpp"

// Função de Contrato
class Executavel { // Pura completa, tem a função de retornar em qual dispositivo roda
public:
    virtual Executavel::~Executavel() = default;
    virtual void Executavel::rodar() const = 0;
    virtual bool Executavel::roda_no_dispositivo(Dispositivo dis) const = 0;
};