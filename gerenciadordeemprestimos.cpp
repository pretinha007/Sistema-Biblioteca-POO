#include "gerenciadordeemprestimos.h"
#include "excecoes.h"
#include <vector>
#include <iostream>
#include "emprestimo.h"
#include "reserva.h"
#include "itemReserva.h"
#include "usuario.h"
#include "livro.h"
#include "exemplarlivro.h"
#include "statusemprestimo.h"
#include "data.h"
#include "gerenciadordelivros.h"
#include "gerenciadordeusuarios.h"
using std::vector;
using std::cout;
using std::endl;
using std::cin;
using std::getline;

GerenciadorDeEmprestimos::GerenciadorDeEmprestimos(Repositorio<Emprestimo>& repoEmprestimos, Repositorio<Reserva>& repoReservas, Repositorio<Usuario>& repoUsuarios, Repositorio<Livro>& repoLivros) : repoEmprestimos(repoEmprestimos), repoReservas(repoReservas), repoUsuarios(repoUsuarios), repoLivros(repoLivros){}

Repositorio<Emprestimo>& GerenciadorDeEmprestimos::getEmprestimos(){ return repoEmprestimos; }
Repositorio<Reserva>& GerenciadorDeEmprestimos::getReservas(){ return repoReservas;}
void GerenciadorDeEmprestimos::setEmprestimos(Repositorio<Emprestimo>& repoEmprestimos){
    this->repoEmprestimos = repoEmprestimos;
}
void GerenciadorDeEmprestimos::setReservas(Repositorio<Reserva>& repoReservas){ this->repoReservas = repoReservas; }

void GerenciadorDeEmprestimos::criarReserva(){
    string nomeUsuario;
    cout << "Nome do usuario: ";
    cin.ignore();
    getline(cin, nomeUsuario);

    Usuario* usuario = nullptr;
    vector<Usuario>& usuarios = repoUsuarios.listar();
    for(size_t i = 0; i < usuarios.size(); i++){
        if(usuarios[i].getNome() == nomeUsuario){
            usuario = &usuarios[i];
            break;
        }
    }

    if(!usuario){
        cout << "Usuario nao encontrado.\n";
        return;
    }

    if (usuario->getStatus() == StatusUsuario::EM_DEBITO) {
    //aplicando throw!
    throw RegraNegocioException("Erro de Emprestimo: O usuario possui debitos pendentes e nao pode realizar novos emprestimos.");
    }

    string nomeLivro;
    cout << "Nome do livro: ";
    cin.ignore();
    getline(cin, nomeLivro);

    Livro* livro = nullptr;
    vector<Livro>& livros = repoLivros.listar();

    for(size_t i = 0; i < livros.size(); i++){
        if(livros[i].getTitulo() == nomeLivro){
            livro = &livros[i];
            break;
        }
    }

    if(!livro){
        cout << "Livro nao encontrado.\n";
        return;
    }

    int dia, mes, ano;
    cout << "Data de inicio da reserva: \n Dia: ";
    cin >> dia;
    cout << "Mes: ";
    cin >> mes;
    cout << "Ano: ";
    cin >> ano;

    Data dataInicio(dia, mes, ano);
    Data dataRetirada = dataInicio + 5;

    Data dataFim = dataRetirada + 25;
    if(!livroDisponivelNoPeriodo(*livro, dataRetirada, dataFim)){
        cout << "Livro indisponivel nesse periodo.\n";
        return;
    }

    ExemplarLivro& exemplar = livro->getExemplarDisponivel();
    exemplar.setStatus(StatusEmprestimo::RESERVADO);

    ItemReserva item(exemplar.getNroDoExemplar(), dataRetirada, *livro, exemplar);
    vector<ItemReserva> itens;
    itens.push_back(item);

    Reserva reserva(repoReservas.listar().size() + 1, dataInicio, *usuario, itens);
    repoReservas.adicionar(reserva);

    cout << "Reserva efetuada!\n";
}

void GerenciadorDeEmprestimos::criarEmprestimo(){
    string nomeUsuario;
    cout << "Nome do usuario: ";
    cin.ignore();
    getline(cin, nomeUsuario);

    Usuario* usuario = nullptr;
    vector<Usuario>& usuarios = repoUsuarios.listar();
    for(size_t i = 0; i < usuarios.size(); i++){
        if(usuarios[i].getNome() == nomeUsuario){
            usuario = &usuarios[i];
            break;
        }
    }

    if(!usuario){
        cout << "Usuario nao encontrado.\n";
        return;
    }

    if(usuario->getStatus() == StatusUsuario::EM_DEBITO){
        //aplicando throw
        throw RegraNegocioException("Erro de Emprestimo: O usuario possui debitos pendentes e nao pode realizar novos emprestimos.");
    }

    int dia, mes, ano;
    cout << "Data do emprestimo: \n Dia: ";
    cin >> dia;
    cout << "Mes: ";
    cin >> mes;
    cout << "Ano: ";
    cin >> ano;

    Data data(dia, mes, ano);

    string nomeLivro;
    cout << "Nome do livro: ";
    cin.ignore();
    getline(cin, nomeLivro);

    Livro* livro = nullptr;
    vector<Livro>& livros = repoLivros.listar();
    for(size_t i = 0; i < livros.size(); i++){
        if(livros[i].getTitulo() == nomeLivro){
            livro = &livros[i];
            break;
        }
    }

    if(!livro){
        cout << "Livro nao encontrado.\n";
        return;
    }

    if (!livro->estaDisponivel()) {
    //Aplicando throw!
    throw RegraNegocioException("Erro de Emprestimo: Nao ha exemplares disponiveis para o livro selecionado.");
}

    ExemplarLivro& exemplar = livro->getExemplarDisponivel();
    exemplar.setStatus(StatusEmprestimo::EMPRESTADO);
    usuario->setStatus(StatusUsuario::EM_DEBITO);

    Data previstaDevolucao = data + 20;
    Data dataDevolucao(0, 0, 0);
    ItemEmprestimo item(previstaDevolucao, dataDevolucao, *livro, exemplar);

    vector<ItemEmprestimo> itens;
    itens.push_back(item);

    Emprestimo emprestimo(repoEmprestimos.listar().size() + 1, *usuario, data, data + 20, Data(), StatusEmprestimo::EMPRESTADO, itens);
    repoEmprestimos.adicionar(emprestimo);

    cout << "Emprestimo efetuado!\n";
}

void GerenciadorDeEmprestimos::criarEmprestimoAPartirDeReserva(Reserva& reserva){
    vector<ItemReserva>& itensReserva = reserva.getItensReserva();
    vector<ItemEmprestimo> itensEmprestimo;

    for(size_t i = 0; i < itensReserva.size(); i++){
        itensReserva[i].getExemplarLivro().setStatus(StatusEmprestimo::EMPRESTADO);

        ItemEmprestimo item(itensReserva[i].getDataRetirada(), Data(), itensReserva[i].getLivro(), itensReserva[i].getExemplarLivro());
        itensEmprestimo.push_back(item);
    }

    reserva.getUsuario().setStatus(StatusUsuario::EM_DEBITO);

    Emprestimo emprestimo(reserva.getCodigo(), reserva.getUsuario(), reserva.getDataReserva(), reserva.getDataReserva() + 20, Data(), StatusEmprestimo::EMPRESTADO, itensEmprestimo);
    repoEmprestimos.adicionar(emprestimo);
}

bool GerenciadorDeEmprestimos::livroDisponivelNoPeriodo(Livro& livro, Data& dataInicio, Data& dataFim){
    int reservasNoPeriodo = 0;

    vector<Reserva>& reservas = repoReservas.listar();

    for(size_t i = 0; i < reservas.size(); i++){

        vector<ItemReserva>& itens = reservas[i].getItensReserva();

        for(size_t j = 0; j < itens.size(); j++){
            if(itens[j].getLivro().getCodigo() == livro.getCodigo()){
                Data dataRetirada = itens[j].getDataRetirada();

                if(dataRetirada >= dataInicio && dataRetirada <= dataFim){
                    reservasNoPeriodo++;
                }
            }
        }
    }

    return reservasNoPeriodo < livro.getQuantidadeDeExemplares();
}

void GerenciadorDeEmprestimos::listarEmprestimosEReservasDoLivro(){
    string nomeLivro;
    cout << "Nome do livro: ";
    cin.ignore();
    getline(cin, nomeLivro);

    Livro* livro = nullptr;
    vector<Livro>& livros = repoLivros.listar();

    for(size_t i = 0; i < livros.size(); i++){
        if(livros[i].getTitulo() == nomeLivro){
            livro = &livros[i];
            break;
        }
    }

    if(!livro){
        cout << "Livro nao encontrado.\n";
        return;
    }

    bool encontrou = false;

    cout << "Emprestimos:\n";
    vector<Emprestimo>& emprestimos = repoEmprestimos.listar();

    for(size_t i = 0; i < emprestimos.size(); i++){
        vector<ItemEmprestimo> itens = emprestimos[i].getItensEmprestimo();

        for(size_t j = 0; j < itens.size(); j++){
            if(itens[j].getLivro().getCodigo() == livro->getCodigo()){
                emprestimos[i].exibe();
                encontrou = true;
                break;
            }
        }
    }

    cout << "Reservas:\n";
    vector<Reserva>& reservas = repoReservas.listar();
    for(size_t i = 0; i < reservas.size(); i++){
        vector<ItemReserva>& itens = reservas[i].getItensReserva();

        for(size_t j = 0; j < itens.size(); j++){
            if(itens[j].getLivro().getCodigo() == livro->getCodigo()){
                reservas[i].exibe();
                encontrou = true;
                break;
            }
        }
    }

    if(!encontrou){
        cout << "Nenhum emprestimo ou reserva encontrado para esse livro.\n";
    }
}

void GerenciadorDeEmprestimos::listarEmprestimosEReservasDoUsuario(){
    string nomeUsuario;
    cout << "Nome do usuario: ";
    cin.ignore();
    getline(cin, nomeUsuario);

    Usuario* usuario = nullptr;
    vector<Usuario>& usuarios = repoUsuarios.listar();
    for(size_t i = 0; i < usuarios.size(); i++){
        if(usuarios[i].getNome() == nomeUsuario){
            usuario = &usuarios[i];
            break;
        }
    }
    if(!usuario){
        cout << "Usuario nao encontrado.\n";
        return;
    }

    bool encontrou = false;

    cout << "Emprestimos:\n";
    vector<Emprestimo>& emprestimos = repoEmprestimos.listar();
    for(size_t i = 0; i < emprestimos.size(); i++){
        if(emprestimos[i].getUsuario().getCodigo() == usuario->getCodigo()){
            emprestimos[i].exibe();
            encontrou = true;
        }
    }

    cout << "Reservas:\n";
    vector<Reserva>& reservas = repoReservas.listar();
    for(size_t i = 0; i < reservas.size(); i++){
        if(reservas[i].getUsuario().getCodigo() == usuario->getCodigo()){
            reservas[i].exibe();
            encontrou = true;
        }
    }

    if(!encontrou){
        cout << "Nenhum emprestimo ou reserva encontrado para esse usuario.\n";
    }
}