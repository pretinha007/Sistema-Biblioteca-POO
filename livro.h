#ifndef LIVRO_H
#define LIVRO_H

#include <string>
#include <vector>

using namespace std;

class Livro{
    public:
        //Construtor
        Livro(string titulo, string autor, int identificador, int numeroPaginas);

        // Métodos
        
        //Getters
        string getTitulo();
        string getAutor();
        int getIdentificador();
        int getNumeroPaginas();
        bool getDisponivel();

        //Setters
        void setTitulo(string titulo);
        void setAutor(string autor);
        void setIdentificador(int idLivro);
        void setNumeroPaginas(int numeroPaginas);
        void setDisponivel(bool status);

        //Impressão
        void imprimirLivros();

    private:
        string titulo, autor;
        int identificador, numeroPaginas;
        bool disponivel;
};

class Usuario{
    private:
        int idUsuario;
        string nome;
        string email;
        double multaAcumulada;
        vector<int> idlivroemprestado;
        int limiteLivros = 4;
    
    public:
        //Construtor
        Usuario(int idUsuario, string nome, string email);

        // Gets
        int getIdUsuario();
        string getNome();
        string getEmail();
        double getMulta();

        // Sets
        void setNome(string nome);
        void setEmail(string email);
        void setMulta(double multa); 

        //metodos verificação
        bool temPendencias();    
        void registrarEmprestimo(int idLivro);
        void registrarDevolucao(int idLivro);
        
        // Metodo para financeiro
        void aplicarMulta(double valor);
        void pagarMulta(double valor);

         // Exibição e Controle
        void exibirRelatorio();
        void adicionarLivro(int idLivro);
        void removerLivro(int idLivro);
        bool podePegarLivro();
};

class ItemEmprestimo {
    private:
        int idLivro;
        string dataDevolucaoEfetiva;
        double multaAplicada;
        string observacao;

    public:
        //Construtor
        ItemEmprestimo(int idLivro);

        //Gets
        int getIdLivro();
        string getDataDevolucaoEfetiva();
        double getMultaAplicada();
        string getObservacao();

        //Sets
        void setDataDevolucaoEfetiva(string data);
        void setMultaAplicada(double valor);
        void setObservacao(string obs);

        void imprimirItemEmprestimo();
};

class Emprestimo {
    private:
        int idEmprestimo;
        int idUsuario;    //quem pegou o livro
        vector<ItemEmprestimo> itens; // o livro que foi pego
        string dataInicio;
        string dataDevolucaoPrevista;
        bool ativo;       //diz se o livro ainda está com o usuário

    public:
        // Construtor
        Emprestimo(int idEmprestimo, int idUsuario, string dataInicio, string datadev);

        // Gets
        int getIdEmprestimo();
        int getIdUsuario();
        string getDataInicio();
        string getDataDevolucaoPrevista();
        bool getAtivo();

        // Sets
        void setDataDevolucaoPrevista(string novaDataDevolucao);
        void setAtivo(bool status);

        // Métodos
        void finalizarEmprestimo(); 
        void imprimirDetalhesEmprestimo();
        void adicionarItem(ItemEmprestimo novoItem);
};

#endif
