//C03EX4F.CPP

#include <iostream>
#include <print>
#include <cstdint>
using namespace std;

int main(void)

{ 
    int16_t a, b, x;

    println("Informe o valor para variavel a: ");
    cin >> a;
    cin.ignore(80, '\n');
    println("Informe o valor para variavel b: ");
    cin >> b;
    cin.ignore(80, '\n');

    x = a;
    a = b;
    b = x;

    println("O valor de a agora é: {}", a);
    println("O valor de b agora é: {}", b);
    println("\n");

    println("Pressione <Enter> para encerrar o programa...");
    cin.get();
    return 0;
}   
