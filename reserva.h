#ifndef RESERVA_H
#define RESERVA_H
#include <vector>
#include "data.h"
#include "itemReserva.h"
#include "usuario.h"
using std::vector;

class Reserva{
    public:
        Reserva(int codigo, Data& dataReserva, Usuario& usuario, vector<ItemReserva> itensReserva);

        int getCodigo() const;
        Data getDataReserva() const;
        vector<ItemReserva>& getItensReserva();
        const vector<ItemReserva>& getItensReserva() const;
        Usuario getUsuario() const;

        void setCodigo(const int codigo);
        void setDataReserva(const Data dataReserva);
        vector<ItemReserva> setItensReserva(const vector<ItemReserva>& itensReserva);
        Usuario setUsuario(const Usuario& usuario);

        void exibe() const;

    private:
        int codigo;
        Data dataReserva;
        Usuario usuario;
        vector <ItemReserva> itensReserva;
};

#endif