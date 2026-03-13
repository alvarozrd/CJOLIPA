//C03EX4E.CPP

#include <iostream>

int main(void)

{
    float valor, taxa, tempo, prestacao;

    std::cout << "Qual o valor do bem? ";
    std::cin >> valor; std::cin.ignore(80, '\n');
    std::cout << "Qual o tempo do atraso?";
    std::cin >> tempo; std::cin.ignore(80, '\n');
    std::cout << "Qual a taxa pre-estipulada? ";
    std::cin >> taxa; std::cin.ignore(80, '\n');
    std::cout << std::endl << std::endl;

    prestacao = valor + (valor * taxa * tempo);
    std::cout << "O valor da prestacao fica em R$ ";
    std::cout << prestacao;
    std::cout << std::endl << std::endl;

    std::cout << "Pressione <Enter> para encerrar o programa...";
    std::cin.get();
    return 0;   
}