#include "Livro.h"
#include <iostream>
using namespace std;

Livro::Livro(int codigo, string titulo, int edicao, float preco, Editora& editora, int anoPublicacao, int quantidadeDeExemplares, int nroDiasPermitidoEmprestimo, vector<Autor>& autores, int statusAgora, int statusFuturo, int nroPaginas) : codigo(codigo), titulo(titulo), edicao(edicao), preco(preco), editora(editora), anoPublicacao(anoPublicacao), quantidadeDeExemplares(quantidadeDeExemplares), nroDiasPermitidoEmprestimo(nroDiasPermitidoEmprestimo), autores(autores), statusAgora(statusAgora), statusFuturo(statusFuturo), nroPaginas(nroPaginas) {
    int inicial = quantidadeDeExemplares;
    quantidadeDeExemplares = 0;
    criarExemplares(inicial);
}

int Livro::getCodigo() const{
    return codigo;
}

string Livro::getTitulo() const{ return titulo; }

int Livro::getEdicao() const{ return edicao; }

float Livro::getPreco() const{ return preco; }

Editora Livro::getEditora() const{ return editora; }

int Livro::getAnoPublicacao() const{ return anoPublicacao; }

int Livro::getQuantidadeDeExemplares() const{
    return static_cast<int>(exemplares.size());
}

int Livro::getQuantidadeDeExemplaresDisponiveis() const{
    int count = 0;
    for (int i = 0; i < exemplares.size(); i++){
        if (exemplares[i].getStatus() == StatusEmprestimo::DISPONIVEL){
            count++;
        }
    }
    return count;
}

int Livro::getNroDiasPermitidoEmprestimo() const{
    return nroDiasPermitidoEmprestimo;
}

vector<Autor> Livro::getAutores() const{
    return autores;
}

int Livro::getStatusAgora() const{
    return statusAgora;
}

int Livro::getStatusFuturo() const{
    return statusFuturo;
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

void Livro::setQuantidadeDeExemplares(const int quantidadeDeExemplares){
    if (quantidadeDeExemplares > getQuantidadeDeExemplares()){
        criarExemplares(quantidadeDeExemplares - getQuantidadeDeExemplares());
    }
}

void Livro::setNroDiasPermitidoEmprestimo(const int nroDiasPermitidoEmprestimo){
    this->nroDiasPermitidoEmprestimo = nroDiasPermitidoEmprestimo;
}

void Livro::setAutores(const vector<Autor>& autores){
    this->autores = autores;
}

void Livro::setStatusAgora(const int statusAgora){
    this->statusAgora = statusAgora;
}

vector<ExemplarLivro> Livro::getExemplares() const{
    return exemplares;
}

bool Livro::estaDisponivel(){
    return getQuantidadeDeExemplaresDisponiveis() > 0;
}

void Livro::criarExemplares(int numero){
    if (numero > 0) {
        for (int i = 0; i < numero; i++){
            int id = static_cast<int>(exemplares.size()) + 1;
            exemplares.emplace_back(id, StatusEmprestimo::DISPONIVEL);
        }
        quantidadeDeExemplares = getQuantidadeDeExemplares();
    }
}

ExemplarLivro Livro::getExemplarDisponivel(){
    ExemplarLivro* disponivel = buscarExemplarDisponivel();
    if (disponivel != nullptr){
        return *disponivel;
    }
    return ExemplarLivro(0, StatusEmprestimo::EMPRESTADO);
}

ExemplarLivro* Livro::buscarExemplarDisponivel(){
    for (int i = 0; i < exemplares.size(); i++){
        if (exemplares[i].getStatus() == StatusEmprestimo::DISPONIVEL){
            return &exemplares[i];
        }
    }
    return nullptr;
}

bool Livro::emprestarExemplarDisponivel(){
    ExemplarLivro* disponivel = buscarExemplarDisponivel();
    if (disponivel != nullptr){
        disponivel->setStatus(StatusEmprestimo::EMPRESTADO);
        return true;
    }
    return false;
}

bool Livro::devolverExemplar(int nroDoExemplar){
    for (int i = 0; i < exemplares.size(); i++){
        if (exemplares[i].getNroDoExemplar() == nroDoExemplar){
            exemplares[i].setStatus(StatusEmprestimo::DISPONIVEL);
            return true;
        }
    }
    return false;
}

void Livro::setStatusFuturo(const int statusFuturo){
    this->statusFuturo = statusFuturo;
}

void Livro::setNroPaginas(const int nroPaginas){
    this->nroPaginas = nroPaginas;
}

void Livro::exibe() const{
    cout << "Codigo: " << codigo << "\nTitulo: " << titulo << "\nEdicao: " << edicao
         << "\nPreco: " << preco << "\nAno de Publicacao: " << anoPublicacao
         << "\nQuantidade de Exemplares: " << quantidadeDeExemplares
         << "\nNro Dias Permitido Emprestimo: " << nroDiasPermitidoEmprestimo
         << "\nStatus Agora: " << statusAgora << "\nStatus Futuro: " << statusFuturo
         << "\nNro Paginas: " << nroPaginas << "\nEditora: ";
    editora.exibe();
}