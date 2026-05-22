#ifndef EMPRESTIMO_H
#define EMPRESTIMO_H
using namespace std;

class Emprestimo{
    public:
        Emprestimo(int dataDeRetirada, int dataPrevistaDevolucao, int dataDevolucao, int status, int usuarioCodigo, int livroCodigo, int exemplarCodigo);

        int getDataDeRetirada() const;
        int getDataPrevistaDevolucao() const;
        int getDataDevolucao() const;
        int getStatus() const;
        int getUsuarioCodigo() const;
        int getLivroCodigo() const;
        int getExemplarCodigo() const;

        void setDataDeRetirada(const int dataDeRetirada);
        void setDataPrevistaDevolucao(const int dataPrevistaDevolucao);
        void setDataDevolucao(const int dataDevolucao);
        void setStatus(const int status);

        void exibe() const;

    private:
        int dataDeRetirada;
        int dataPrevistaDevolucao;
        int dataDevolucao;
        int status;
        int usuarioCodigo;
        int livroCodigo;
        int exemplarCodigo;
};

#endif