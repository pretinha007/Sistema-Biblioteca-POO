#include "gerenciadordeemprestimos.h"
#include <iostream>
using namespace std;

GerenciadorDeEmprestimos::GerenciadorDeEmprestimos(vector<Emprestimo>& emprestimos, vector<Reserva>& reservas)
    : emprestimos(emprestimos), reservas(reservas){}

vector<Emprestimo> GerenciadorDeEmprestimos::getEmprestimos() const{
    return emprestimos;
}

vector<Reserva> GerenciadorDeEmprestimos::getReservas() const{
    return reservas;
}

void GerenciadorDeEmprestimos::setEmprestimos(const vector<Emprestimo>& emprestimos){
    this->emprestimos = emprestimos;
}

void GerenciadorDeEmprestimos::setReservas(const vector<Reserva>& reservas){
    this->reservas = reservas;
}

void GerenciadorDeEmprestimos::criarReserva(Usuario& usuario, Livro& livro, int data){}

void GerenciadorDeEmprestimos::criarEmprestimo(Usuario& usuario, ExemplarLivro& exemplarLivro){}

void GerenciadorDeEmprestimos::criarEmprestimoAPartirDeReserva(Reserva& reserva){}

void GerenciadorDeEmprestimos::removerDoAcervo(Livro& livro){}

void GerenciadorDeEmprestimos::listarTodosEmprestimosAtuais(){}

void GerenciadorDeEmprestimos::listarTodasReservas(){}

void GerenciadorDeEmprestimos::listarEmprestimosDoUsuario(Usuario& usuario){}

void GerenciadorDeEmprestimos::listarReservasDoLivro(Livro& livro){}

void GerenciadorDeEmprestimos::exibe() const{
    cout << "Emprestimos: " << endl;
    for(int i = 0; i < emprestimos.size(); i++){
        emprestimos[i].exibe();
    }
    cout << "Reservas: " << endl;
    for(int i = 0; i < reservas.size(); i++){
        reservas[i].exibe();
    }
}