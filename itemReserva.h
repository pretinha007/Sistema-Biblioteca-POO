#ifndef ITEMRESERVA_H
#define ITEMRESERVA_H
#include <string>
#include <iostream>
#include "Livro.h"
using namespace std;

class itemReserva {
    public:
        itemReserva(int reservaId, int nroDoltem, int dataDeRetirada, Livro& livro);

        int getReservaId() const;
        int getNroDoltem() const;
        int getDataDeRetirada() const;
        Livro getLivro() const;

        void setReservaId(const int reservaId);
        void setNroDoltem(const int nroDoltem);
        void setDataDeRetirada(const int dataDeRetirada);
        void setLivro(const Livro& livro);

        void exibe() const;

    private:
        int reservaId;
        int nroDoltem;
        int dataDeRetirada;
        Livro livro;
};

#endif