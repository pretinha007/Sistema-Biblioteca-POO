#ifndef RESERVA_H
#define RESERVA_H
using namespace std;

class Reserva{
    public:
        Reserva(int id, int dataRealizacao, int usuarioCodigo, int livroCodigo);

        int getId() const;
        int getDataRealizacao() const;
        int getUsuarioCodigo() const;
        int getLivroCodigo() const;

        void setID(const int id);
        void setDataRealizacao(const int dataRealizacao);

        void exibe() const;

    private:
        int id;
        int dataRealizacao;
        int usuarioCodigo;
        int livroCodigo;
};

#endif