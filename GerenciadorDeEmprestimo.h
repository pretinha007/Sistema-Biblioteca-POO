#ifndef GERENCIADOREMPRESTIMO_H
#define GERENCIADOREMPRESTIMO_H

#include <string>
#include <iostream>
#include <vector>
#include "Emprestimo.h"
#include "Reserva.h"
#include "Usuario.h"
#include "Livro.h" 
#include "Acervo.h"

using namespace std;

class GerenciadorEmprestimo{
private:
    vector<Emprestimo> emprestimos;
    vector<Reserva> reservas;

public:
    GerenciadorEmprestimo(vector<Emprestimo>& emprestimos, vector<Reserva>& reservas);

    //Gets
    vector<Emprestimo> getEmprestimos() const;
    vector<Reserva> getReservas() const;

    //Sets
    void setEmprestimos(const vector<Emprestimo>& emprestimos);
    void setReservas(const vector<Reserva>& reservas);

    //Metodos
    void criarReserva(Usuario& usuario, Livro& livro, int data);
    void criarEmprestimo(Usuario& usuario, Livro& livro, int dataRetirada, int dataPrevistaDevolucao);
    void criarEmprestimoAPartirDeReserva(const Reserva& reserva, int dataDevolucao = 0);
    void devolverEmprestimo(Livro& livro, int usuarioCodigo, int dataDevolucao);
    void removerDoAcervo(Acervo& acervo, Livro& livro);
    void listarTodosEmprestimosAtuais() const;
    void listarTodasReservas() const;
    void listarEmprestimosDoUsuario(Usuario& usuario) const;
    void listarReservasDoLivro(Livro& livro) const;

    void exibe() const;
};
#endif;