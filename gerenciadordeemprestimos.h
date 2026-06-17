#ifndef GERENCIADORDEEMPRESTIMOS_H
#define GERENCIADORDEEMPRESTIMOS_H
#include <vector>
#include "emprestimo.h"
#include "reserva.h"
#include "usuario.h"
#include "livro.h"
#include "exemplarlivro.h"
#include "repositorio.h"
#include "gerenciadordelivros.h"
#include "gerenciadordeusuarios.h"
#include "data.h"
using std::vector;

class GerenciadorDeEmprestimos{
    public:
        GerenciadorDeEmprestimos(Repositorio<Emprestimo>& repoEmprestimos, Repositorio<Reserva>& repoReservas, Repositorio<Usuario>& repoUsuarios, Repositorio<Livro>& repoLivros);

        Repositorio<Emprestimo>& getEmprestimos();
        Repositorio<Reserva>& getReservas();

        void setEmprestimos(Repositorio<Emprestimo>& emprestimos);
        void setReservas(Repositorio<Reserva>& reservas);

        void criarReserva();
        void criarEmprestimo();
        void criarEmprestimoAPartirDeReserva(Reserva& reserva);
        bool livroDisponivelNoPeriodo(Livro& livro, Data& dataInicio, Data& dataFim);
        void listarTodosEmprestimos();
        void listarTodasReservas();
        void listarEmprestimosEReservasDoLivro();
        void listarEmprestimosEReservasDoUsuario();

    private:
        Repositorio<Emprestimo>& repoEmprestimos;
        Repositorio<Reserva>& repoReservas;
        Repositorio<Usuario>& repoUsuarios;
        Repositorio<Livro>& repoLivros;
};

#endif