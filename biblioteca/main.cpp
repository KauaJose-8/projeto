#include <iostream>

#include "src\biblioteca.hpp"

int main() {
    Biblioteca b;
    int opcao2;

    do {
        std::cout << "\n--- MENU ---" << std::endl;
        std::cout << "1. Cadastrar livro" << std::endl;
        std::cout << "2. Buscar livro" << std::endl;
        std::cout << "3. Listar livros" << std::endl;
        std::cout << "0. Sair" << std::endl;
        std::cout << "Escolha uma opcao: ";
        std::cin >> opcao2;
        std::cin.ignore();

        switch (opcao2) {
        case 1:
            b.cadastrarLivro();
            break;
        case 2:
            b.buscarTitulo();
            break;
        case 3:
            b.listarLivros();
            break;
        }
    } while (opcao2 != 0);

    std::cout << "Encerrando o sistema..." << std::endl;
    return 0;
}