#include "gerenciadorEmprestimo.h"
#include <iostream>
using namespace std;

GerenciadorDeEmprestimos::GerenciadorDeEmprestimos(vector<Emprestimo>& emprestimos, vector<Reserva>& reservas)
    : emprestimos(emprestimos), reservas(reservas), itensReserva(){}

vector<Emprestimo> GerenciadorDeEmprestimos::getEmprestimos() const{ return emprestimos; }

vector<Reserva> GerenciadorDeEmprestimos::getReservas() const{ return reservas; }

void GerenciadorDeEmprestimos::setEmprestimos(const vector<Emprestimo>& emprestimos){
 this->emprestimos = emprestimos; }
void GerenciadorDeEmprestimos::setReservas(const vector<Reserva>& reservas){
    this->reservas = reservas; }

void GerenciadorDeEmprestimos::criarReserva(Usuario& usuario, Livro& livro, int data){
    int id = reservas.size() + 1;
    reservas.emplace_back(id, data, usuario.getCodigo(), livro.getCodigo());
    int nroDoItem = itensReserva.size() + 1;
    itensReserva.emplace_back(id, nroDoItem, data, livro);
    cout << "Reserva criada: id=" << id << " usuario=" << usuario.getCodigo() << " livro=" << livro.getCodigo() << endl;
}

void GerenciadorDeEmprestimos::criarEmprestimo(Usuario& usuario, Livro& livro, int dataRetirada, int dataPrevistaDevolucao){
    ExemplarLivro* exemplar = livro.buscarExemplarDisponivel();
    if (exemplar == nullptr){
        cout << "Nao e possivel criar emprestimo: livro " << livro.getCodigo() << " nao possui exemplar disponivel." << endl;
        return;
    }

    exemplar->setStatus(StatusEmprestimo::EMPRESTADO);
    livro.setStatusAgora(livro.estaDisponivel() ? 1 : 0);

    int status = 1;
    emprestimos.emplace_back(dataRetirada, dataPrevistaDevolucao, 0, status, usuario.getCodigo(), livro.getCodigo(), exemplar->getNroDoExemplar());
    cout << "Emprestimo criado: usuario=" << usuario.getCodigo() << " livro=" << livro.getCodigo() << " exemplar=" << exemplar->getNroDoExemplar() << endl;
}

void GerenciadorDeEmprestimos::criarEmprestimoAPartirDeReserva(const Reserva& reserva, Livro& livro, int dataDevolucao){
    ExemplarLivro* exemplar = livro.buscarExemplarDisponivel();
    if (exemplar == nullptr){
        cout << "Nao e possivel criar emprestimo a partir da reserva: livro " << livro.getCodigo() << " nao possui exemplar disponivel." << endl;
        return;
    }

    exemplar->setStatus(StatusEmprestimo::EMPRESTADO);
    livro.setStatusAgora(livro.estaDisponivel() ? 1 : 0);

    int status = 1;
    int dataRetirada = reserva.getDataRealizacao();
    int dataPrevistaDevolucao = dataRetirada + livro.getNroDiasPermitidoEmprestimo();
    emprestimos.emplace_back(dataRetirada, dataPrevistaDevolucao, dataDevolucao, status, reserva.getUsuarioCodigo(), reserva.getLivroCodigo(), exemplar->getNroDoExemplar());
    cout << "Emprestimo criado a partir da reserva: usuario=" << reserva.getUsuarioCodigo() << " livro=" << reserva.getLivroCodigo() << " exemplar=" << exemplar->getNroDoExemplar() << endl;

    for (int i = 0; i < reservas.size(); i++){
        if (reservas[i].getId() == reserva.getId()){
            reservas.erase(reservas.begin() + i);
            break;
        }
    }

    for (int i = 0; i < itensReserva.size(); i++){
        if (itensReserva[i].getReservaId() == reserva.getId()){
            itensReserva.erase(itensReserva.begin() + i);
            break;
        }
    }
}

void GerenciadorDeEmprestimos::removerDoAcervo(Acervo& acervo, Livro& livro){
    acervo.removerDoAcervo(livro);
    cout << "Livro removido do acervo: " << livro.getCodigo() << endl;
}

void GerenciadorDeEmprestimos::listarTodosEmprestimosAtuais() const{
    cout << "Emprestimos atuais:" << endl;
    for (int i = 0; i < emprestimos.size(); i++){
        emprestimos[i].exibe();
    }
}

void GerenciadorDeEmprestimos::listarTodasReservas() const{
    cout << "Reservas ativas:" << endl;
    for (int i = 0; i < reservas.size(); i++){
        reservas[i].exibe();
    }
}

void GerenciadorDeEmprestimos::listarItensReservas() const{
    cout << "Itens de reserva:" << endl;
    for (int i = 0; i < itensReserva.size(); i++){
        itensReserva[i].exibe();
    }
}

void GerenciadorDeEmprestimos::listarEmprestimosDoUsuario(Usuario& usuario) const{
    cout << "Emprestimos do usuario " << usuario.getCodigo() << ":" << endl;
    for (int i = 0; i < emprestimos.size(); i++){
        if (emprestimos[i].getUsuarioCodigo() == usuario.getCodigo()){
            emprestimos[i].exibe();
        }
    }
}

void GerenciadorDeEmprestimos::listarReservasDoLivro(Livro& livro) const{
    cout << "Reservas para livro " << livro.getCodigo() << ":" << endl;
    for (int i = 0; i < reservas.size(); i++){
        if (reservas[i].getLivroCodigo() == livro.getCodigo()){
            reservas[i].exibe();
        }
    }
}

void GerenciadorDeEmprestimos::devolverEmprestimo(Livro& livro, int usuarioCodigo, int dataDevolucao){
    for (int i = 0; i < emprestimos.size(); i++){
        if (emprestimos[i].getUsuarioCodigo() == usuarioCodigo && emprestimos[i].getLivroCodigo() == livro.getCodigo() && emprestimos[i].getStatus() == 1){
            int exemplarCodigo = emprestimos[i].getExemplarCodigo();
            if (livro.devolverExemplar(exemplarCodigo)){
                emprestimos[i].setDataDevolucao(dataDevolucao);
                emprestimos[i].setStatus(2);
                livro.setStatusAgora(livro.estaDisponivel() ? 1 : 0);
                cout << "Emprestimo devolvido: usuario=" << usuarioCodigo << " livro=" << livro.getCodigo() << " exemplar=" << exemplarCodigo << " data=" << dataDevolucao << endl;
                return;
            }
        }
    }
    cout << "Nenhum emprestimo ativo encontrado para usuario=" << usuarioCodigo << " livro=" << livro.getCodigo() << endl;
}

void GerenciadorDeEmprestimos::exibe() const{
    cout << "Emprestimos: " << endl;
    for(int i = 0; i < emprestimos.size(); i++){
        emprestimos[i].exibe();
    }
    cout << "Reservas: " << endl;
    for(int i = 0; i < reservas.size(); i++){
        reservas[i].exibe();
    }
}