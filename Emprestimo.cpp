#include <iostream>
#include <string>
#include <vector>
#include "Emprestimo.h"

//Construtor Emprestimo
Emprestimo::Emprestimo(int idEmprestimo, int idUsuario, string dataInicio, string datadev) {
    this->idEmprestimo = idEmprestimo;
    this->idUsuario = idUsuario;
    this->dataInicio = dataInicio;
    this->dataDevolucaoPrevista = datadev;
    this->ativo = true;
}

// Gets emprestimos
int Emprestimo::getIdEmprestimo() { return idEmprestimo; }
int Emprestimo::getIdUsuario() { return idUsuario; }
string Emprestimo::getDataInicio() { return dataInicio; }
string Emprestimo::getDataDevolucaoPrevista() { return dataDevolucaoPrevista; }
bool Emprestimo::getAtivo() { return ativo; }

//Sets Emprestimo
void Emprestimo::setDataDevolucaoPrevista(string novaDataDevolucao) { this->dataDevolucaoPrevista = novaDataDevolucao; }
void Emprestimo::setAtivo(bool status) { this->ativo = status; }

//Metodos Emprestimo
void Emprestimo::finalizarEmprestimo() { this->ativo = false; }
void Emprestimo::adicionarItem(ItemEmprestimo novoItem) { itens.push_back(novoItem); }

//Imprimir Emprestimo
void Emprestimo::imprimirDetalhesEmprestimo() {
    cout << "ID Empréstimo: " << idEmprestimo << endl;
    cout << "ID Usuário: " << idUsuario << endl;
    cout << "Data Início: " << dataInicio << endl;
    cout << "Devolução Prevista: " << dataDevolucaoPrevista << endl;
    cout << "Status: " << (ativo ? "Ativo" : "Finalizado") << endl;
    cout << "Itens do Emprestimo:" << endl;
    for (int i = 0; i < itens.size(); i++) {
        cout << "  - ";
        itens[i].imprimirItemEmprestimo();
    }
}
