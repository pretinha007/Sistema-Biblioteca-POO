#include "livro.h"
#include "statusemprestimo.h"
#include "exemplarLivro.h"
#include <iostream>
using std::string;
using std::vector;
using std::cout;
using std::endl;

Livro::Livro(
    int codigo,
    string titulo,
    int edicao,
    float preco,
    Editora& editora,
    int anoPublicacao,
    int quantidadeDeExemplares,
    int nroDiasPermitidoEmprestimo,
    vector<Autor>& autores,
    int nroPaginas
)
    : codigo(codigo),
      titulo(titulo),
      edicao(edicao),
      preco(preco),
      editora(editora),
      anoPublicacao(anoPublicacao),
      quantidadeDeExemplares(quantidadeDeExemplares),
      nroDiasPermitidoEmprestimo(nroDiasPermitidoEmprestimo),
      autores(autores),
      nroPaginas(nroPaginas)
{}

Livro::Livro(){}

int Livro::getCodigo() const{
    return codigo;
}

string Livro::getTitulo() const{
    return titulo;
}

int Livro::getEdicao() const{
    return edicao;
}

float Livro::getPreco() const{
    return preco;
}

Editora Livro::getEditora() const{
    return editora;
}

int Livro::getAnoPublicacao() const{
    return anoPublicacao;
}

int Livro::getQuantidadeDeExemplares() const{
    return exemplares.size();
}

int Livro::getNroDiasPermitidoEmprestimo() const{
    return nroDiasPermitidoEmprestimo;
}

vector<Autor> Livro::getAutores() const{
    return autores;
}

int Livro::getNroPaginas() const{
    return nroPaginas;
}

void Livro::setCodigo(const int codigo){
    this->codigo = codigo;
}

void Livro::setTitulo(const string titulo){
    this->titulo = titulo;
}

void Livro::setEdicao(const int edicao){
    this->edicao = edicao;
}

void Livro::setPreco(const float preco){
    this->preco = preco;
}

void Livro::setEditora(const Editora& editora){
    this->editora = editora;
}

void Livro::setAnoPublicacao(const int anoPublicacao){
    this->anoPublicacao = anoPublicacao;
}

void Livro::setQuantidadeDeExemplares(){
    this->quantidadeDeExemplares = exemplares.size();
}

void Livro::setNroDiasPermitidoEmprestimo(const int nroDiasPermitidoEmprestimo){
    this->nroDiasPermitidoEmprestimo = nroDiasPermitidoEmprestimo;
}

void Livro::setAutores(const vector<Autor>& autores){
    this->autores = autores;
}

void Livro::setNroPaginas(const int nroPaginas){
    this->nroPaginas = nroPaginas;
}

bool Livro::estaDisponivel(){
    for(size_t i = 0; i < exemplares.size(); i++){
        if(exemplares[i].getStatus() == StatusEmprestimo::DISPONIVEL){
            return true;
        }
    }

    return false;
}

void Livro::criarExemplares(int numero){
    LocalizacaoPrateleira loc;
    loc.definirLocalizacao();

    for(int i = 0; i < numero; i++) {
        exemplares.push_back(ExemplarLivro(i + 1, StatusEmprestimo::DISPONIVEL, loc));
    }
}

ExemplarLivro& Livro::getExemplarDisponivel(){
    if(!estaDisponivel()){
        cout << "Nenhum exemplar disponivel" << endl;
        return exemplares[0];
    }
    
    for(size_t i = 0; i < exemplares.size(); i++){
        if(exemplares[i].getStatus() == StatusEmprestimo::DISPONIVEL){
            return exemplares[i];
        }
    }
}

void Livro::exibe() const{
    cout << "Codigo: " << codigo << endl
         << "Titulo: " << titulo << endl
         << "Edicao: " << edicao << endl
         << "Ano de publicacao: " << anoPublicacao << endl
         << "Numero de paginas: " << nroPaginas << endl
         << "Preco: " << preco << endl
         << "Quantidade de exemplares: " << quantidadeDeExemplares << endl
         << "Dias permitidos para emprestimo: " << nroDiasPermitidoEmprestimo << endl
         << "Editora: ";
         editora.exibe();
}