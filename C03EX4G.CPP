//C03EX4G.CPP

#include <iostream>
using namespace std;

int main(void) 
{ 
    int a, b, c, d, r1, r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, r12;

    cout << "Entre um valor para variavel a: ";
    cin >> a;
    cin.ignore(80, '\n');
    cout << "Entre um valor para variavel b: ";
    cin >> b;
    cin.ignore(80, '\n');
    cout << "Entre um valor para variavel c: ";
    cin >> c;
    cin.ignore(80, '\n');
    cout << "Entre um valor para variavel d: ";
    cin >> d;
    cin.ignore(80, '\n');

    cout << endl << endl;

    r1 = a + b;
    r2 = a + c;
    r3 = a + d;
    r4 = b + c;
    r5 = b + d;
    r6 = c + d;

    r7 = a * b;
    r8 = a * c;
    r9 = a * d;
    r10 = b * c;
    r11 = b * d;        
    r12 = c * d;

    cout << "Soma de a + b: " << r1 << endl;
    cout << "Soma de a + c: " << r2 << endl;
    cout << "Soma de a + d: " << r3 << endl;
    cout << "Soma de b + c: " << r4 << endl;
    cout << "Soma de b + d: " << r5 << endl;
    cout << "Soma de c + d: " << r6 << endl;

    cout << endl;

    cout << "Produto de a * b: " << r7 << endl;
    cout << "Produto de a * c: " << r8 << endl;
    cout << "Produto de a * d: " << r9 << endl;
    cout << "Produto de b * c: " << r10 << endl;
    cout << "Produto de b * d: " << r11 << endl;
    cout << "Produto de c * d: " << r12 << endl;   

    cout << "Pressione <Enter> para encerrar o programa. ";
    cin.get();
    return 0;

}