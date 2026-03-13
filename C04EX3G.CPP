//C04EX3G.CPP

#include <iostream>

using namespace std;

int main(void)
{
    int16_t a, b, c, d, r1, r2;

    cout << "Informe o valor para <A>: "; cin >> a;
    cin.ignore(80, '\n');
    cout << "Informe o valor para <B>: "; cin >> b;
    cin.ignore(80, '\n');
    cout << "Informe o valor para <C>: "; cin >> c;
    cin.ignore(80, '\n');
    cout << "Informe o valor para <D>: "; cin >> d;
    cin.ignore(80, '\n');

    r1 = a - 2 * (a/2);
    r2 = a - 3 * (a/3);

    if(r1 and r2 == 0)
        {
        cout << a << " E multiplo de 2 e 3.";
        }

    r1 = b - 2 * (b/2);
    r2 = b - 3 * (b/3);

    if(r1 and r2 == 0)
        {
        cout << b << " E multiplo de 2 e 3.";
        }

    r1 = c - 2 * (c/2);
    r2 = c - 3 * (c/3);

    if(r1 and r2 == 0)
        {
        cout << c << " E multiplo de 2 e 3.";
        }
        
    r1 = d - 2 * (d/2);
    r2 = d - 3 * (d/3);

     if(r1 and r2 == 0)
        {
        cout << d << " E multiplo de 2 e 3.";
        }   

    cout << endl << endl;
    cout << " Tecle <Enter> para encerrar... ";
    cin.get();
    return 0;

}