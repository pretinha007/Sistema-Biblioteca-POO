#include "gerenciadordelivros.h"
#include "excecoes.h"
#include <vector>
#include <iostream>
#include "livro.h"
#include "editora.h"
#include "autor.h"
#include "endereco.h"
#include "repositorio.h"
using std::vector;
using std::cout;
using std::cin;
using std::endl;
using std:: getline;

GerenciadorDeLivros::GerenciadorDeLivros(Repositorio<Livro>& repoLivros, Repositorio<Editora>& repoEditoras, Repositorio<Autor>& repoAutores) : repoLivros(repoLivros), repoEditoras(repoEditoras), repoAutores(repoAutores){}

Repositorio<Livro>& GerenciadorDeLivros::getLivros(){ return repoLivros; }
Repositorio<Editora>& GerenciadorDeLivros::getRepoEditoras(){ return repoEditoras; }
Repositorio<Autor>& GerenciadorDeLivros::getRepoAutores(){ return repoAutores; }
void GerenciadorDeLivros::setLivros(Repositorio<Livro>& repoLivros){ this->repoLivros = repoLivros; }
void GerenciadorDeLivros::setRepoEditoras(Repositorio<Editora>& repoEditoras){ this->repoEditoras = repoEditoras; }
void GerenciadorDeLivros::setRepoAutores(Repositorio<Autor>& repoAutores){ this->repoAutores = repoAutores; }

void GerenciadorDeLivros::cadastrarLivro(){
    string titulo;
    cout << "Titulo do livro: " << endl;
    cin.ignore();
    getline(cin, titulo);

    vector<Livro>& livros = repoLivros.listar();
    for(size_t i = 0; i < livros.size(); i++){
        if(livros[i].getTitulo() == titulo){
            cout << "Livro " << titulo << " ja cadastrado."  << endl;
            return;
        }
    }

    int edicao, anoPublicacao, nroDiasPermitidoEmprestimo, nroPaginas, nroExemplares;
    float preco;

    cout << "Edicao: " << endl;              
    cin >> edicao;
    cout << "Preco: " << endl;               
    cin >> preco;
    cout << "Ano de publicacao: " << endl;   
    cin >> anoPublicacao;
    cout << "Nro de dias permitido emprestimo: " << endl;
    cin >> nroDiasPermitidoEmprestimo;
    cout << "Numero de paginas: " << endl;      
    cin >> nroPaginas;
    cout << "Numero de exemplares: " << endl;   
    cin >> nroExemplares;

    Editora* editora = nullptr;
    if(!repoEditoras.listar().empty()){
        cout << "Editoras cadastradas:";
        repoEditoras.exibirTodos();
        
        cout << "Escolha o codigo da editora ou insira 0 para cadastrar uma nova editora: ";
        int codigoEditora;
        cin >> codigoEditora;

        if(codigoEditora == 0){
            cadastrarEditora();
            editora = &repoEditoras.listar().back();
        } else {
            editora = repoEditoras.buscarPorCodigo(codigoEditora);
            if(!editora){
                // Tiramos cout e return, lançamos a exceção!
                throw ElementoNaoEncontradoException("Editora com o codigo " + std::to_string(codigoEditora) + " nao foi encontrada.");
            }
        }
    } else {
        cout << "Cadastre a editora: ";
        cadastrarEditora();
        editora = &repoEditoras.listar().back();
    }

    vector<Autor> autores;
    char adicionarAutor = 's';
    while(adicionarAutor == 's'){
        if(!repoAutores.listar().empty()){
            cout << "Autores cadastrados: " << endl;
            repoAutores.exibirTodos();
            cout << "Escolha o codigo do autor ou digite 0 para cadastrar um autor: ";
            int codigoAutor;
            cin >> codigoAutor;

            if(codigoAutor == 0){
                cadastrarAutor();
                autores.push_back(repoAutores.listar().back());
            } else {
                Autor* autor = repoAutores.buscarPorCodigo(codigoAutor);
                if(!autor){
                    // Se o autor for nulo, lança a exceção e cancela o cadastro na hora!
                    throw ElementoNaoEncontradoException("Autor com o codigo " + std::to_string(codigoAutor) + " nao foi encontrado.");
                }
                autores.push_back(*autor);
            }
        } else{
            cout << "Cadastre o primeiro autor: ";
            cadastrarAutor();
            autores.push_back(repoAutores.listar().back());
        }

        cout << "Adicionar outro autor? (s/n): ";
        cin >> adicionarAutor;
    }

    Livro livro(repoLivros.listar().size() + 1, titulo, edicao, preco, *editora, anoPublicacao, nroExemplares, nroDiasPermitidoEmprestimo, autores, nroPaginas);
    livro.criarExemplares(nroExemplares);
    repoLivros.adicionar(livro);
    cout << "Livro cadastrado com sucesso!\n";
}

void GerenciadorDeLivros::cadastrarEditora(){
    string nome;
    cout << "Nome da editora: " << endl;
    cin >> nome;

    vector<Editora>& editoras = repoEditoras.listar();
    for(size_t i = 0; i < editoras.size(); i++){
        if(editoras[i].getNome() == nome){
            cout << "Editora " << nome << " ja cadastrada." << endl;
            return;
        }
    }

    string rua, bairro, cidade, estado, cep;
    int numero;
    cout << "Rua: " << endl;
    cin.ignore();
    getline(cin, rua);
    cout << "Numero: " << endl;
    cin >> numero;
    cout << "Bairro: " << endl;
    cin.ignore();
    getline(cin, bairro);
    cout << "Cidade: " << endl;
    cin.ignore();
    getline(cin, cidade);
    cout << "Estado: " << endl;
    cin.ignore();
    getline(cin, estado);
    cout << "Cep: " << endl;
    cin >> cep;

    Endereco endereco(rua, numero, bairro, cidade, estado, cep);

    Editora editora(repoEditoras.listar().size() + 1, nome, endereco);
    repoEditoras.adicionar(editora);
    cout << "Editora cadastrada com sucesso!" << endl;
}

void GerenciadorDeLivros::cadastrarAutor(){
    string nome;
    cout << "Nome do autor: ";
    cin.ignore();
    getline(cin, nome);

    vector<Autor>& autores = repoAutores.listar();
    for(size_t i = 0; i < autores.size(); i++){
        if(autores[i].getNome() == nome){
            cout << "Autor " << nome << " ja cadastrado.\n";
            return;
        }
    }

    Autor autor(repoAutores.listar().size() + 1, nome);
    repoAutores.adicionar(autor);
    cout << "Autor cadastrado com sucesso!\n";
}

void GerenciadorDeLivros::editarLivro(){
    if(repoLivros.listar().empty()){
        cout << "Nenhum livro cadastrado.\n";
        return;
    }

    repoLivros.exibirTodos();
    int codigo;
    cout << "Codigo do livro a editar: ";
    cin >> codigo;

    Livro* livro = repoLivros.buscarPorCodigo(codigo);
    if(!livro){
        cout << "Livro nao encontrado.\n";
        return;
    }

    int opcao;
    do {
        cout << "O que deseja editar?\n"
             << "1. Titulo\n"
             << "2. Edicao\n"
             << "3. Preco\n"
             << "4. Ano de publicacao\n"
             << "5. Nro de dias permitido emprestimo\n"
             << "6. Nro de paginas\n"
             << "7. Editora\n"
             << "0. Sair\n"
             << "Opcao: ";
        cin >> opcao;

        switch(opcao){
            case 1: {
                string titulo;
                cout << "Titulo: ";
                cin.ignore();
                getline(cin, titulo);
                livro->setTitulo(titulo);
                break;
            }
            case 2: {
                int edicao;
                cout << "Edicao: ";
                cin >> edicao;
                livro->setEdicao(edicao);
                break;
            }
            case 3: {
                float preco;
                cout << "Preco: ";
                cin >> preco;
                livro->setPreco(preco);
                break;
            }
            case 4: {
                int ano;
                cout << "Ano de publicacao: ";
                cin >> ano;
                livro->setAnoPublicacao(ano);
                break;
            }
            case 5: {
                int dias;
                cout << "Nro de dias permitido emprestimo: ";
                cin >> dias;
                livro->setNroDiasPermitidoEmprestimo(dias);
                break;
            }
            case 6: {
                int paginas;
                cout << "Nro de paginas: ";
                cin >> paginas;
                livro->setNroPaginas(paginas);
                break;
            }
            case 7: {
                repoEditoras.exibirTodos();
                int codigoEditora;
                cout << "Codigo da editora: ";
                cin >> codigoEditora;
                Editora* editora = repoEditoras.buscarPorCodigo(codigoEditora);
                if(editora){
                    livro->setEditora(*editora);
                } else{
                    throw ElementoNaoEncontradoException("Editora com o codigo " + std::to_string(codigoEditora) + " nao foi encontrada.");
                }
                break;
            }
            case 0:
                break;

            default:
                cout << "Opcao invalida." << endl;
        }

    }while(opcao != 0);
}

void GerenciadorDeLivros::editarEditora(){
    repoEditoras.exibirTodos();
    int codigo;
    cout << "Codigo da editora a editar: " << endl;
    cin >> codigo;

    Editora* editora = repoEditoras.buscarPorCodigo(codigo);
    if(!editora){
        throw ElementoNaoEncontradoException("Editora com o codigo " + std::to_string(codigo) + " nao foi encontrada.");
    }

    string novoNome;
    cout << "Novo nome: " << endl;
    cin.ignore();
    getline(cin, novoNome);
    editora->setNome(novoNome);

    char editarEndereco;
    cout << "Editar endereco? (s/n): " << endl;
    cin >> editarEndereco;

    if(editarEndereco == 's'){
        string rua, bairro, cidade, estado, cep;
        int numero;
        cout << "Rua: " << endl;    
        cin.ignore();
        getline(cin, rua);
        cout << "Numero: " << endl; 
        cin >> numero;
        cout << "Bairro: " << endl; 
        cin.ignore();
        getline(cin, bairro);
        cout << "Cidade: " << endl; 
        getline(cin, cidade);
        cout << "Estado: " << endl; 
        getline(cin, estado);
        cout << "Cep: " << endl;    
        getline(cin, cep);

        Endereco novoEndereco(rua, numero, bairro, cidade, estado, cep);
        editora->setEndereco(novoEndereco);
    }

    cout << "Editora atualizada!\n";
}

void GerenciadorDeLivros::editarAutor(){
    repoAutores.exibirTodos();
    int codigo;
    cout << "Codigo do autor a editar: ";
    cin >> codigo;

    Autor* autor = repoAutores.buscarPorCodigo(codigo);
    if(!autor){
        throw ElementoNaoEncontradoException("Autor com o codigo " + std::to_string(codigo) + " nao foi encontrado.");
    }

    string novoNome;
    cout << "Novo nome: ";
    cin.ignore();
    getline(cin, novoNome);
    autor->setNome(novoNome);
    cout << "Autor atualizado!\n";
}

void GerenciadorDeLivros::removerLivro(){
    repoLivros.exibirTodos();
    int codigo;
    cout << "Codigo do livro a remover: ";
    cin >> codigo;

    vector<Livro>& livros = repoLivros.listar();
    
    for(size_t i = 0; i < livros.size(); i++){
        if(livros[i].getCodigo() == codigo){

            if(!livros[i].estaDisponivel()){
                // Alterei aqui 
                throw RegraNegocioException("Erro de Negocio: O livro '" + livros[i].getTitulo() + "' possui exemplares sob emprestimo e nao pode ser removido.");
            }

            repoLivros.remover(i);
            cout << "Livro removido!" << endl;
            return;
        }
    }
    cout << "Livro nao encontrado." << endl;
}

void GerenciadorDeLivros::removerEditora(){
    repoEditoras.exibirTodos();
    int codigo;
    cout << "Codigo da editora a remover: ";
    cin >> codigo;

    vector<Editora>& editoras = repoEditoras.listar();
    for(size_t i = 0; i < editoras.size(); i++){
        if(editoras[i].getCodigo() == codigo){
            repoEditoras.remover(i);
            cout << "Editora removida!\n";
            return;
        }
    }
    cout << "Editora nao encontrada.\n";
}

void GerenciadorDeLivros::removerAutor(){
    repoAutores.exibirTodos();
    int codigo;
    cout << "Codigo do autor a remover: ";
    cin >> codigo;

    vector<Autor>& autores = repoAutores.listar();
    for(size_t i = 0; i < autores.size(); i++){
        if(autores[i].getCodigo() == codigo){
            repoAutores.remover(i);
            cout << "Autor removido!\n";
            return;
        }
    }
    cout << "Autor nao encontrado.\n";
}

void GerenciadorDeLivros::exibe() const{
    for(size_t i = 0; i < repoLivros.listar().size(); i++){
        repoLivros.listar()[i].exibe();
    }
}