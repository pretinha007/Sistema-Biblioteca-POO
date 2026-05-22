#ifndef GERENCIADORDEEMPRESTIMOS_H
#define GERENCIADORDEEMPRESTIMOS_H
#include <vector>
#include "Emprestimo.h"
#include "Reserva.h"
#include "itemReserva.h"
#include "Usuario.h"
#include "Livro.h"
#include "Acervo.h"
using namespace std;

class GerenciadorDeEmprestimos{
    public:
        GerenciadorDeEmprestimos(vector<Emprestimo>& emprestimos, vector<Reserva>& reservas);

        vector<Emprestimo> getEmprestimos() const;
        vector<Reserva> getReservas() const;

        void setEmprestimos(const vector<Emprestimo>& emprestimos);
        void setReservas(const vector<Reserva>& reservas);

        void criarReserva(Usuario& usuario, Livro& livro, int data);
        void criarEmprestimo(Usuario& usuario, Livro& livro, int dataRetirada, int dataPrevistaDevolucao);
        void criarEmprestimoAPartirDeReserva(const Reserva& reserva, Livro& livro, int dataDevolucao = 0);
        void devolverEmprestimo(Livro& livro, int usuarioCodigo, int dataDevolucao);
        void removerDoAcervo(Acervo& acervo, Livro& livro);
        void listarTodosEmprestimosAtuais() const;
        void listarTodasReservas() const;
        void listarItensReservas() const;
        void listarEmprestimosDoUsuario(Usuario& usuario) const;
        void listarReservasDoLivro(Livro& livro) const;

        void exibe() const;

    private:
        vector<Emprestimo> emprestimos;
        vector<Reserva> reservas;
        vector<itemReserva> itensReserva;
};

#endif