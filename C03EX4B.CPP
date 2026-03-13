//C03EX4B.CPP

#include <iostream>

using namespace std;

int main(void)

{
    float F, C;
    cout << "Temperatura em Fahrenheit: "; 

    cin >> F;
    cin.ignore(80, '\n');

    C = (F - 32) * 5 / 9;

    cout << "Temperatura em Celsius: " << C << endl;
    cout << endl << endl;
    
    cout << "Pressione <Enter> para encerrar o programa...";
    cin.get();  
    return 0;
}