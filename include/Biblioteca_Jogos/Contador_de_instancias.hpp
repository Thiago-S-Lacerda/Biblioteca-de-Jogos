#ifndef CONTADOR_INSTANCIAS_HPP
#define CONTADOR_INSTANCIAS_HPP

template <typename T>
class Contador_de_instancias {
public:
    inline static int vivos = 0;
    inline static int criados = 0;

protected:
    Contador_de_instancias() {
        vivos++;
        criados++;
    }

    Contador_de_instancias(const Contador_de_instancias&) {
        vivos++;
        criados++;
    }

    ~Contador_de_instancias() {
        vivos--;
    }
};

#endif