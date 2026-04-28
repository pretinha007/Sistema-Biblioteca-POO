#ifndef GERENCIADORDEEMPRESTIMOS_H
#define GERENCIADORDEEMPRESTIMOS_H
#include <vector>
#include "emprestimo.h"
#include "reserva.h"
#include "usuario.h"
#include "livro.h"
#include "exemplarLivro.h"
using namespace std;

class GerenciadorDeEmprestimos{
    public:
        GerenciadorDeEmprestimos(vector<Emprestimo>& emprestimos, vector<Reserva>& reservas);

        vector<Emprestimo> getEmprestimos() const;
        vector<Reserva> getReservas() const;

        void setEmprestimos(const vector<Emprestimo>& emprestimos);
        void setReservas(const vector<Reserva>& reservas);

        void criarReserva(Usuario& usuario, Livro& livro, int data);
        void criarEmprestimo(Usuario& usuario, ExemplarLivro& exemplarLivro);
        void criarEmprestimoAPartirDeReserva(Reserva& reserva);
        void removerDoAcervo(Livro& livro);
        void listarTodosEmprestimosAtuais();
        void listarTodasReservas();
        void listarEmprestimosDoUsuario(Usuario& usuario);
        void listarReservasDoLivro(Livro& livro);

        void exibe() const;

    private:
        vector<Emprestimo> emprestimos;
        vector<Reserva> reservas;
};

#endif