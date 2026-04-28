#ifndef ITEMRESERVA_H
#define ITEMRESERVA_H
#include <string>
#include <iostream>
#include "livro.h"
using namespace std;

class itemReserva {
    public:
        itemReserva(int nroDoltem, int dataDeRetirada, Livro& livro);

        int getNroDoltem() const;
        int getDataDeRetirada() const;
        Livro getLivro() const;

        void setNroDoltem(const int nroDoltem);
        void setDataDeRetirada(const int dataDeRetirada);
        void setLivro(const Livro& livro);

        void exibe() const;

    private:
        int nroDoltem;
        int dataDeRetirada;
        Livro livro;
};

#endif