#include "emprestimo.h"
#include "itemEmprestimo.h"
#include "data.h"
#include "statusemprestimo.h"
#include "usuario.h"
#include <iostream>
using std::cout;
using std::endl;

Emprestimo::Emprestimo(int codigo, Usuario usuario, Data dataRetirada, Data dataPrevistaDevolucao, Data dataDevolucao, StatusEmprestimo status, vector<ItemEmprestimo>& itensEmprestimo) : codigo(codigo), usuario(usuario), dataRetirada(dataRetirada), dataPrevistaDevolucao(dataPrevistaDevolucao), dataDevolucao(dataDevolucao), status(status), itensEmprestimo(itensEmprestimo){}

int Emprestimo::getCodigo() const{
    return codigo;
}

Usuario Emprestimo::getUsuario() const{
    return usuario;
}

Data Emprestimo::getDataRetirada() const{
    return dataRetirada;
}

Data Emprestimo::getDataPrevistaDevolucao() const{
    return dataPrevistaDevolucao;
}

Data Emprestimo::getDataDevolucao() const{
    return dataDevolucao;
}

StatusEmprestimo Emprestimo::getStatus() const{
    return status;
}

vector<ItemEmprestimo> Emprestimo::getItensEmprestimo () const{
    return itensEmprestimo;
}

void Emprestimo::setCodigo(const int codigo){
    this->codigo = codigo;
}

void Emprestimo::setUsuario(const Usuario usuario){
    this->usuario = usuario;
}

void Emprestimo::setDataRetirada(const Data dataRetirada){
    this->dataRetirada = dataRetirada;
}

void Emprestimo::setDataPrevistaDevolucao(const Data dataPrevistaDevolucao){
    this->dataPrevistaDevolucao = dataPrevistaDevolucao;
}

void Emprestimo::setDataDevolucao(const Data dataDevolucao){
    this->dataDevolucao = dataDevolucao;
}

void Emprestimo::setStatus(const StatusEmprestimo status){
    this->status = status;
}

void Emprestimo::setItensEmprestimo(const vector<ItemEmprestimo> itensEmprestimo){
    this->itensEmprestimo = itensEmprestimo;
}


void Emprestimo::exibe() const{
    cout << "Codigo: " << codigo <<
         "\nData de retirada: ";
         dataRetirada.exibe(); 
    cout << "\nData prevista para devolucao: ";
         dataPrevistaDevolucao.exibe();
    if (dataDevolucao.getDia() == 0 && dataDevolucao.getMes() == 0 && dataDevolucao.getAno() == 0){
        cout << "\nData de devolucao: O livro ainda nao foi devolvido.";
    } else{
        cout << "\nData de devolucao: ";
        dataDevolucao.exibe();
    }
    cout << "\nStatus: " << toString(status) << endl;

    cout << "\nItens do emprestimo: " << "\n";
    for (size_t i = 0; i < itensEmprestimo.size(); i++){
        cout << "Titulo: " << itensEmprestimo[i].getLivro().getTitulo() 
             << " | Exemplar: " << itensEmprestimo[i].getExemplarLivro().getNroDoExemplar() << "\n";
    }
}