#include "sistemabiblioteca.h"
#include "gerenciadordelivros.h"
#include "gerenciadordeemprestimos.h"
#include "gerenciadordeusuarios.h"
#include "repositorio.h"
#include "livro.h"
#include "editora.h"
#include "autor.h"
#include "usuario.h"
#include "emprestimo.h"
#include "reserva.h"

int main(){
    Repositorio<Livro> repoLivros;
    Repositorio<Editora> repoEditoras;
    Repositorio<Autor> repoAutores;
    Repositorio<Usuario> repoUsuarios;
    Repositorio<Emprestimo> repoEmprestimos;
    Repositorio<Reserva> repoReservas;

    GerenciadorDeLivros gerLivros(repoLivros, repoEditoras, repoAutores);
    GerenciadorDeUsuarios  gerUsuarios(repoUsuarios);
    GerenciadorDeEmprestimos gerEmprestimos(repoEmprestimos, repoReservas, repoUsuarios, repoLivros);

    SistemaBiblioteca sistema(gerLivros, gerEmprestimos, gerUsuarios);
    sistema.exibirMenu();

    return 0;
}