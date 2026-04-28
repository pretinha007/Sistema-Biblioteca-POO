#ifndef ITEMEMPRESTIMO_H
#define ITEMEMPRESTIMO_H
using namespace std;

class ItemEmprestimo{
    public:
        ItemEmprestimo(int dataParaDevolucao, int dataQueFoiDevolvido);

        int getDataParaDevolucao() const;
        int getDataQueFoiDevolvido() const;

        void setDataParaDevolucao(const int dataParaDevolucao);
        void setDataQueFoiDevolvido(const int dataQueFoiDevolvido);

        void exibe() const;

    private:
        int dataParaDevolucao;
        int dataQueFoiDevolvido;
};

#endif