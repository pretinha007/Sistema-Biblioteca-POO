#include "sistemabiblioteca.h"
#include "excecoes.h"
#include <iostream>
using std::cout;
using std::cin;

SistemaBiblioteca::SistemaBiblioteca(GerenciadorDeLivros& gerenciadorLivros, GerenciadorDeEmprestimos& gerenciadorEmprestimos, GerenciadorDeUsuarios& gerenciadorUsuarios) : gerenciadorLivros(gerenciadorLivros), gerenciadorEmprestimos(gerenciadorEmprestimos), gerenciadorUsuarios(gerenciadorUsuarios){}

void SistemaBiblioteca::exibirMenu(){
    int opcao;
    do{
        cout << "\n1. Cadastros\n"
             << "2. Emprestimos e Reservas\n"
             << "3. Consultas\n"
             << "0. Sair\n"
             << "Opcao: ";
        cin >> opcao;

        switch(opcao){
            case 1: menuCadastros(); 
                break;
            case 2: menuEmprestimos(); 
                break;
            case 3: menuConsultas(); 
                break;
            case 0: 
                cout << "Encerrando...\n"; 
                break;
            default: 
                cout << "Opcao invalida\n";
        }
    } while(opcao != 0);
}

void SistemaBiblioteca::menuCadastros(){
    int opcao;
    do{
        cout << "\n1. Cadastrar Livro\n"
             << "2. Editar Livro\n"
             << "3. Remover Livro\n"
             << "4. Cadastrar Editora\n"
             << "5. Editar Editora\n"
             << "6. Remover Editora\n"
             << "7. Cadastrar Autor\n"
             << "8. Editar Autor\n"
             << "9. Remover Autor\n"
             << "10. Cadastrar Usuario\n"
             << "11. Editar Usuario\n"
             << "12. Remover Usuario\n"
             << "0. Voltar\n"
             << "Opcao: ";
        cin >> opcao;

        try {
            switch(opcao){
                case 1:  gerenciadorLivros.cadastrarLivro(); 
                    break;
                case 2:  gerenciadorLivros.editarLivro(); 
                    break;
                case 3:  gerenciadorLivros.removerLivro(); 
                    break;
                case 4:  gerenciadorLivros.cadastrarEditora(); 
                    break;
                case 5:  gerenciadorLivros.editarEditora(); 
                    break;
                case 6:  gerenciadorLivros.removerEditora(); 
                    break;
                case 7:  gerenciadorLivros.cadastrarAutor(); 
                    break;
                case 8:  gerenciadorLivros.editarAutor(); 
                    break;
                case 9:  gerenciadorLivros.removerAutor(); 
                    break;
                case 10: gerenciadorUsuarios.cadastrarUsuario(); 
                    break;
                case 11: gerenciadorUsuarios.editarUsuario(); 
                    break;
                case 12: gerenciadorUsuarios.removerUsuario(); 
                    break;
                case 0: 
                    break;
                default: 
                    cout << "Opcao invalida\n";
            }
        } 
        //tratando as exceções lançadas lá no gerenciador
        catch (const ElementoNaoEncontradoException& e) {
            cout << "\nERRO DE CADASTRO " << e.what() << endl;
        } 
        catch (const RegraNegocioException& e) {
            cout << "\nREGRA DE NEGOCIO VIOLADA " << e.what() << endl;
        }

    } while(opcao != 0);
}

void SistemaBiblioteca::menuEmprestimos(){
    int opcao;
    do {
        cout << "\n1. Criar Reserva\n"
             << "2. Criar Emprestimo\n"
             << "3. Criar Emprestimo a partir de Reserva\n"
             << "0. Voltar\n"
             << "Opcao: ";
        cin >> opcao;

        try {
            switch(opcao){
                case 1: 
                    gerenciadorEmprestimos.criarReserva();
                        break;
                case 2: {
                    gerenciadorEmprestimos.criarEmprestimo();
                    break;
                }
                case 3: {
                    int id;
                    cout << "ID da Reserva: "; cin >> id;
                    Reserva* reserva = gerenciadorEmprestimos.getReservas().buscarPorCodigo(id);

                    if(!reserva){ 
                        //aplicando throw
                        throw ElementoNaoEncontradoException("Reserva nao encontrada."); 
                    }

                    gerenciadorEmprestimos.criarEmprestimoAPartirDeReserva(*reserva);
                    break;
                }
                case 0: 
                    break;
                default: 
                    cout << "Opcao invalida\n";
            }
        }
        //tratando os erros que possam acontecer durante os empréstimos ou reservas
        catch (const ElementoNaoEncontradoException& e) {
            cout << "\nERRO " << e.what() << endl;
        }
        catch (const RegraNegocioException& e) {
            cout << "\nREGRA DE NEGOCIO VIOLADA " << e.what() << endl;
        }

    } while(opcao != 0);
}

void SistemaBiblioteca::menuConsultas(){
    int opcao;
    do {
        cout << "\n1. Listar todos os emprestimos\n"
             << "2. Listar todos as reservas\n"
             << "3. Listar emprestimos e reservas do livro\n"
             << "4. Listar emprestimos e reservas do usuario\n"
             << "0. Voltar\n"
             << "Opcao: ";
        cin >> opcao;

        switch(opcao){
            case 1: gerenciadorEmprestimos.getEmprestimos().exibirTodos(); 
                break;
            case 2: gerenciadorEmprestimos.getReservas().exibirTodos(); 
                break;
            case 3: gerenciadorEmprestimos.listarEmprestimosEReservasDoLivro(); 
                break;
            case 4: gerenciadorEmprestimos.listarEmprestimosEReservasDoUsuario(); 
                break;
            case 0: 
                break;
            default: 
                cout << "Opcao invalida\n";
        }
    } while(opcao != 0);
}