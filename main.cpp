#include <iostream>
#include <string>
#include <vector>
#include <memory>
#include "Livro.h"
#include "Editora.h"
#include "Endereco.h"
#include "Autor.h"
#include "Aluno.h"
#include "Professor.h"
#include "Acervo.h"
#include "Emprestimo.h"
#include "Reserva.h"
#include "gerenciadorEmprestimo.h"

using namespace std;

int main() {
    Endereco endereco1("Rua das Flores", "Jardim", "São Paulo", "SP", 123, 1001000);
    Editora editora1(1, "Editora Exemplo", endereco1);
    vector<Autor> autores1;
    autores1.emplace_back(1, "John Green");

    Livro livro1(1, "A Culpa e as Estrelas", 1, 0.0f, editora1, 2012, 5, 14, autores1, 1, 1, 288);
    Livro livro2(2, "Cidades de Papel", 2, 0.0f, editora1, 2013, 3, 14, autores1, 0, 1, 304);

    vector<Livro> livros = {livro1, livro2};
    Acervo acervo(livros);

    Livro* livro1Ptr = acervo.buscarLivro(1);
    Livro* livro2Ptr = acervo.buscarLivro(2);

    vector<Emprestimo> emprestimos;
    vector<Reserva> reservas;
    GerenciadorDeEmprestimos gerenciador(emprestimos, reservas);

    cout << "--- ACERVO INICIAL ---" << endl;
    acervo.exibe();

    cout << "\n--- LIVROS DISPONIVEIS ---" << endl;
    acervo.listarLivrosDisponiveis();

    cout << "\n--- LIVROS INDISPONIVEIS ---" << endl;
    acervo.listarLivrosIndisponiveis();

    cout << "\n--- DEMONSTRANDO POLIMORFISMO DE USUARIO ---" << endl;
    Usuario* usuario1 = new Aluno(1, "Maria Silva", StatusUsuario::HABILITADO);
    Usuario* usuario2 = new Professor(2, "Dr. Carlos", StatusUsuario::EM_DEBITO);

    usuario1->exibe();
    cout << endl;
    usuario2->exibe();
    cout << endl;

    if (livro1Ptr == nullptr || livro2Ptr == nullptr) {
        cout << "Erro: nao foi possivel encontrar livro no acervo." << endl;
        return 1;
    }

    cout << "\n--- CRIANDO RESERVA ---" << endl;
    gerenciador.criarReserva(*usuario1, *livro1Ptr, 20260520);
    gerenciador.listarTodasReservas();
    gerenciador.listarItensReservas();

    cout << "\n--- CRIANDO EMPRÉSTIMO DIRETO ---" << endl;
    gerenciador.criarEmprestimo(*usuario1, *livro1Ptr, 20260520, 20260603);
    gerenciador.listarTodosEmprestimosAtuais();

    cout << "\n--- CONVERTENDO RESERVA EM EMPRÉSTIMO ---" << endl;
    if (!gerenciador.getReservas().empty()) {
        Reserva reservaAtiva = gerenciador.getReservas().front();
        gerenciador.criarEmprestimoAPartirDeReserva(reservaAtiva, *livro1Ptr);
    }
    gerenciador.listarTodasReservas();
    gerenciador.listarItensReservas();

    cout << "\n--- ACERVO APOS EMPRÉSTIMO ---" << endl;
    acervo.listarLivrosDisponiveis();
    acervo.listarLivrosIndisponiveis();

    cout << "\n--- EMPRESTIMOS DO USUARIO 1 ---" << endl;
    gerenciador.listarEmprestimosDoUsuario(*usuario1);

    cout << "\n--- RESERVAS DO LIVRO 1 ---" << endl;
    gerenciador.listarReservasDoLivro(*livro1Ptr);

    cout << "\n--- DEVOLVENDO EMPRESTIMO ---" << endl;
    gerenciador.devolverEmprestimo(*livro1Ptr, usuario1->getCodigo(), 20260601);
    gerenciador.listarTodosEmprestimosAtuais();

    cout << "\n--- ACERVO APOS DEVOLUCAO ---" << endl;
    acervo.listarLivrosDisponiveis();
    acervo.listarLivrosIndisponiveis();

    cout << "\n--- REMOVENDO LIVRO 2 DO ACERVO ---" << endl;
    gerenciador.removerDoAcervo(acervo, *livro2Ptr);
    cout << "\n--- ACERVO APOS REMOCAO ---" << endl;
    acervo.exibe();

    delete usuario1;
    delete usuario2;

    return 0;
}