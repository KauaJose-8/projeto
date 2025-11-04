#include <iostream>
#include <string>

#include "biblioteca.hpp"

Biblioteca::Biblioteca(){
    quantidade = 0;
}

void Biblioteca::cadastrarLivro(){
    if(quantidade >= 100){
        std::cout << "Vocé atingiu o limite de livros mano!" << std::endl;
        return;
    }

    std::string titulo, autor, isnb, genero, editora;
    int ano, numpags;

    std::cout << "Titulo: ";
    getline(std::cin, titulo);
    std::cout << "Autor: ";
    getline(std::cin, autor);
    std::cout << "ISNB: ";
    getline(std::cin, isnb);
    std::cout << "Genero: ";
    getline(std::cin, genero);
    std::cout << "Editora: ";
    getline(std::cin, editora);

    std::cout << "Ano de publicacao: ";
    std::cin >> ano;

    std::cout << "Numero de paginas: ";
    std::cin >> numpags;


    livros[quantidade] = Livro(titulo, autor, isnb, genero, editora, ano, numpags);
    quantidade++;

    std::cout << "Livro cadastrado mano!!" << std::endl;
}

void Biblioteca::buscarTitulo(){
    if(quantidade == 0){
        std::cout << "sem livros registrados mano!" << std::endl;
        return;
    }
    int opcao;
    std::cout << "\n ---Buscar Livro---" << std::endl;
    std::cout << "1-Buscar por titulo" << std::endl;
    std::cout << "2-Buscar por genero" << std::endl;
    std::cout << "escolha: ";
    std::cin >> opcao;
    std::cin.ignore();

    std::string termo;
    bool encontrado = false;

    if(opcao == 1){
        std::cout << "digite o titulo do livro que voce quer mano: ";
        getline(std::cin, termo);

        for(int l = 0; l < quantidade; l++){
            if(livros[l].getTitulo() == termo){
                livros[l].mostrarInfo();
                encontrado = true;
            }
        }
    }

    else if(opcao == 2){
        std::cout << "digite o genero do livro que esta procurando: ";
        getline(std::cin, termo);

        for(int o = 0; o < quantidade; o++){
            if(livros[o].getGenero() == termo){
                livros[o].mostrarInfo();
                encontrado = true;
            }
        }
    }

    if(!encontrado){
        std::cout << "a gente não encontrou nenhum livro assim =/" << std::endl;
    }
}

void Biblioteca::listarLivros(){
    if(quantidade == 0){
        std::cout << "nenhum livro foi cadastrado mano!" << std::endl;
        return;
    }

    for(int i = 0; i < quantidade; i++){
        livros[i].mostrarInfo();
    }
}