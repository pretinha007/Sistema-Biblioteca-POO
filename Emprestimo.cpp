#include "Emprestimo.h"
#include <iostream>
using namespace std;

Emprestimo::Emprestimo(int dataDeRetirada, int dataPrevistaDevolucao, int dataDevolucao, int status, int usuarioCodigo, int livroCodigo, int exemplarCodigo)
    : dataDeRetirada(dataDeRetirada), dataPrevistaDevolucao(dataPrevistaDevolucao), dataDevolucao(dataDevolucao), status(status), usuarioCodigo(usuarioCodigo), livroCodigo(livroCodigo), exemplarCodigo(exemplarCodigo){}

int Emprestimo::getDataDeRetirada() const{ return dataDeRetirada; }
int Emprestimo::getDataPrevistaDevolucao() const{ return dataPrevistaDevolucao; }
int Emprestimo::getDataDevolucao() const{ return dataDevolucao; }
int Emprestimo::getStatus() const{ return status;}
int Emprestimo::getUsuarioCodigo() const{ return usuarioCodigo;}
int Emprestimo::getLivroCodigo() const{ return livroCodigo;}
int Emprestimo::getExemplarCodigo() const{ return exemplarCodigo;}

void Emprestimo::setDataDeRetirada(const int dataDeRetirada){ this->dataDeRetirada = dataDeRetirada; }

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
    cout << "Usuario: " << usuarioCodigo
         << "\nLivro: " << livroCodigo
         << "\nExemplar: " << exemplarCodigo
         << "\nData de Retirada: " << dataDeRetirada
         << "\nData Prevista Devolucao: " << dataPrevistaDevolucao
         << "\nData Devolucao: " << dataDevolucao
         << "\nStatus: " << status << endl;
}