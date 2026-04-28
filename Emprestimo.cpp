#include "emprestimo.h"
#include <iostream>
using namespace std;

Emprestimo::Emprestimo(int dataDeRetirada, int dataPrevistaDevolucao, int dataDevolucao, int status) : dataDeRetirada(dataDeRetirada), dataPrevistaDevolucao(dataPrevistaDevolucao), dataDevolucao(dataDevolucao), status(status){}

int Emprestimo::getDataDeRetirada() const{
    return dataDeRetirada;
}

int Emprestimo::getDataPrevistaDevolucao() const{
    return dataPrevistaDevolucao;
}

int Emprestimo::getDataDevolucao() const{
    return dataDevolucao;
}

int Emprestimo::getStatus() const{
    return status;
}

void Emprestimo::setDataDeRetirada(const int dataDeRetirada){
    this->dataDeRetirada = dataDeRetirada;
}

void Emprestimo::setDataPrevistaDevolucao(const int dataPrevistaDevolucao){
    this->dataPrevistaDevolucao = dataPrevistaDevolucao;
}

void Emprestimo::setDataDevolucao(const int dataDevolucao){
    this->dataDevolucao = dataDevolucao;
}

void Emprestimo::setStatus(const int status){
    this->status = status;
}

void Emprestimo::exibe() const{
    cout << "Data de Retirada: " << dataDeRetirada << "\nData Prevista Devolucao: " << dataPrevistaDevolucao << "\nData Devolucao: " << dataDevolucao << "\nStatus: " << status << endl;
}