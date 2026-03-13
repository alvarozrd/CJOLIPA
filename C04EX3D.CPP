//C04EX3D.CPP

#include <iostream>
#include <iomanip>
using namespace std;

int main(void)
{
    float n1, n2, n3, n4, md1, ne, md2;

    cout << setprecision(2) << fixed << right;

    cout << "Informe a nota 1: "; cin >> n1;
    cin.ignore(80, '\n');
    cout << "Informe a nota 2: "; cin >> n2;
    cin.ignore(80, '\n');
    cout << "Informe a nota 3: "; cin >> n3;
    cin.ignore(80, '\n');
    cout << "Informe a nota 4: "; cin >> n4;
    cin.ignore(80, '\n');

    md1 = (n1 + n2 + n3 + n4) / 4;

    if(md1 >= 7)
    {
        cout << "Aprovado, sua media foi: " << md1 << setw(5) << endl;
    }
    else
    {
        cout << "Informe a nota do exame: "; cin >> ne;
        cin.ignore(80, '\n');

        md2 = (md1 + ne) / 2;

        if(md2 >= 5)
        {
            cout << "Aprovado no exame, sua media foi: " << md2 << setw(5) << endl;
        }
        else
        {
            cout << "Reprovado, sua media foi: " << md2 << setw(5) << endl;
        }
    }
    cout << endl; cout << endl;
    cout << "Pressione <Enter> para encerrar o programa...";
    cin.get();
    return 0;
}