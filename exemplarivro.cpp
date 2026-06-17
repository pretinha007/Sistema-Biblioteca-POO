#include "exemplarlivro.h"
#include "localizacaoprateleira.h"
#include "statusemprestimo.h"
#include <iostream>
using std::cout;
using std::endl;

ExemplarLivro::ExemplarLivro(int nroDoExemplar, StatusEmprestimo status, LocalizacaoPrateleira localizacao) : nroDoExemplar(nroDoExemplar), status(status), localizacao(localizacao){}

ExemplarLivro::ExemplarLivro(){}

int ExemplarLivro::getNroDoExemplar() const{
    return nroDoExemplar;
}

StatusEmprestimo ExemplarLivro::getStatus() const{
    return status;
}

LocalizacaoPrateleira ExemplarLivro::getLocalizacao() const{
    return localizacao;
}

void ExemplarLivro::setNroDoExemplar(const int nroDoExemplar){
    this->nroDoExemplar = nroDoExemplar;
}

void ExemplarLivro::setStatus(const StatusEmprestimo status){
    this->status = status;
}

void ExemplarLivro::setLocalizacao(const LocalizacaoPrateleira localizacao){
    this->localizacao = localizacao;
}

void ExemplarLivro::exibe() const{ 
    cout << "\nNumero do exemplar: " << nroDoExemplar
         << "\nStatus: " << toString(status)
         << "\nLocalizacao: ";
         localizacao.exibe();
}

bool ExemplarLivro::operator==(const ExemplarLivro& outro) const{
    return nroDoExemplar == outro.nroDoExemplar;
}