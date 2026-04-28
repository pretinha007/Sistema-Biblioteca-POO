#include "exemplarLivro.h"
#include <iostream>
using namespace std;

ExemplarLivro::ExemplarLivro(int nroDoExemplar, StatusEmprestimo status) : nroDoExemplar(nroDoExemplar), status(status){}

int ExemplarLivro::getNroDoExemplar() const{
    return nroDoExemplar;
}

StatusEmprestimo ExemplarLivro::getStatus() const{
    return status;
}

void ExemplarLivro::setNroDoExemplar(const int nroDoExemplar){
    this->nroDoExemplar = nroDoExemplar;
}

void ExemplarLivro::setStatus(const StatusEmprestimo status){
    this->status = status;
}

void ExemplarLivro::exibe() const{
    cout << "Nro do Exemplar: " << nroDoExemplar << "\nStatus: " << toString(status) << endl;
}