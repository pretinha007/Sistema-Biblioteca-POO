#include "reserva.h"
#include "itemReserva.h"
#include "usuario.h"
#include <iostream>
using std::vector;
using std::cout;
using std::endl;

Reserva::Reserva(int codigo, Data& dataReserva, Usuario& usuario, vector<ItemReserva> itensReserva) : codigo(codigo), dataReserva(dataReserva), usuario(usuario), itensReserva(itensReserva){}

int Reserva::getCodigo() const{
    return codigo;
}

Data Reserva::getDataReserva() const{
    return dataReserva;
}

const vector<ItemReserva>& Reserva::getItensReserva() const{
    return itensReserva;
}

vector<ItemReserva>& Reserva::getItensReserva(){
    return itensReserva;
}

Usuario Reserva::getUsuario() const{
    return usuario;
}

void Reserva::setCodigo(const int codigo){
    this->codigo = codigo;
}

void Reserva::setDataReserva(const Data dataReserva){
    this->dataReserva = dataReserva;
}

vector<ItemReserva> Reserva::setItensReserva(const vector<ItemReserva>& itensReserva){
    this->itensReserva = itensReserva;
}

Usuario Reserva::setUsuario(const Usuario& usuario){
    this->usuario = usuario;
}

void Reserva::exibe() const{
    cout << "Codigo: " << codigo << 
         "\nUsuario: ";
         usuario.exibe();
    cout << "\nData da reserva: ";
         dataReserva.exibe();

    cout << "\nItens da reserva: " << "\n";
    for (size_t i = 0; i < itensReserva.size(); i++){
        cout << "Titulo: " << itensReserva[i].getLivro().getTitulo() 
             << " | Exemplar: " << itensReserva[i].getExemplarLivro().getNroDoExemplar() << "\n";
    }
}