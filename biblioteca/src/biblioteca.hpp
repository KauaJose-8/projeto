#ifndef BIBLIOTECA_HPP
#define BIBLIOTECA_HPP

#include <iostream>
#include <string>

#include "livro.hpp"

class Biblioteca
{
    private:
        Livro livros[100];
        int quantidade;

    public:
        Biblioteca();
        void cadastrarLivro();
        void buscarTitulo();
        void listarLivros();
        
};

#endif 
