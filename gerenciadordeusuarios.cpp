#include "gerenciadordeusuarios.h"
#include "excecoes.h"
#include "repositorio.h"
#include "usuario.h"
#include <iostream>
using std::cin;
using std::cout;
using std::endl;
using std::getline;

GerenciadorDeUsuarios::GerenciadorDeUsuarios(Repositorio<Usuario>& repoUsuarios) : repoUsuarios(repoUsuarios){}

Repositorio<Usuario>& GerenciadorDeUsuarios::getRepoUsuarios(){ return repoUsuarios; }
void GerenciadorDeUsuarios::setRepoUsuarios(const Repositorio<Usuario>& repoUsuarios){
    this->repoUsuarios = repoUsuarios;
}

void GerenciadorDeUsuarios::cadastrarUsuario(){
    string nome;
    cout << "Nome do usuario: " << endl;
    cin.ignore(); 
    getline(cin, nome);

    vector<Usuario>& usuarios = repoUsuarios.listar();
    for(size_t i = 0; i < usuarios.size(); i++){
        if(usuarios[i].getNome() == nome){
            //aplicando throw
            throw RegraNegocioException("Erro de Cadastro: O usuario '" + nome + "' ja esta cadastrado no sistema.");
        }
    }

    Usuario usuario(repoUsuarios.listar().size() + 1, nome, StatusUsuario::HABILITADO);
    repoUsuarios.adicionar(usuario);
    cout << "Usuario cadastrado com sucesso!" << endl;
}

void GerenciadorDeUsuarios::editarUsuario(){
    repoUsuarios.exibirTodos();
    int codigo;
    cout << "Codigo do usuario a editar: " << endl;
    cin >> codigo;

    Usuario* usuario = repoUsuarios.buscarPorCodigo(codigo);
    if(!usuario){
        cout << "Usuario nao encontrado." << endl;
        return;
    }

    string novoNome;
    cout << "Novo nome: ";
    cin.ignore(); 
    getline(cin, novoNome);
    usuario->setNome(novoNome);
    cout << "Usuario atualizado!" << endl;
}

void GerenciadorDeUsuarios::removerUsuario(){
    repoUsuarios.exibirTodos();
    int codigo;
    cout << "Codigo do usuario a remover: ";
    cin >> codigo;

    vector<Usuario>& usuarios = repoUsuarios.listar();
    for(size_t i = 0; i < usuarios.size(); i++){
        if(usuarios[i].getCodigo() == codigo){
            if(usuarios[i].getStatus() == StatusUsuario::EM_DEBITO){
                //aplicando throw
                throw RegraNegocioException("Erro de Negocio: O usuario '" + usuarios[i].getNome() + "' possui pendencias e nao pode ser removido.");
            }

            repoUsuarios.remover(i);
            cout << "Usuario removido!\n";
            return;
        }
    }
    cout << "Usuario nao encontrado.\n";
}