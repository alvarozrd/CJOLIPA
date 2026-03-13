//C04EX3B.CPP

#include <iostream>

using namespace std;

int main(void)
{
    int16_t n1, n2, n3, n4, md;

    cout << "Informe o valor da nota 1: "; cin >> n1;
    cin.ignore(80, '\n');
    cout << "Informe o valor da nota 2: "; cin >> n2;
    cin.ignore(80, '\n');
    cout << "Informe o valor da nota 3: "; cin >> n3;
    cin.ignore(80, '\n');
    cout << "Informe o valor da nota 4: "; cin >> n4;
    cin.ignore(80, '\n');

    md = (n1 + n2 + n3 + n4)/ 4;

    if(md >= 5)
        cout << "Aprovado, sua media foi:" << md << endl;
    else
        cout << "Reprovado, sua media foi:" << md << endl;
    
    cout << endl << endl;
    cout << "Tecle <Enter> para encerrar...";
    cin.get();
    return 0;
}