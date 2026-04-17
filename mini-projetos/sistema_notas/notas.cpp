#include <iostream>
#include <iomanip>
using namespace std;

int main () {
    int matricula;
    float nota1, nota2, nota3, me, aprv;
    char conceito;

    cout << "Digite a matricula do aluno: ";
    cin >> matricula;
    cout << "Digite a primeira nota: ";
    cin >> nota1;
    cout << "Digite a segunda nota: ";
    cin >> nota2;
    cout << "Digite a terceira nota: ";
    cin >> nota3;
    cout << "Digite a media dos exercicios: ";
    cin >> me;

    aprv = (nota1 + nota2*2 + nota3*3 + me) / 7;

    if (aprv >= 9.0) {
        conceito = 'A';
    }
    else if (aprv >= 7.5) {
        conceito = 'B';
    } else if (aprv >= 6) {
        conceito = 'C';
    } else if (aprv >= 4) {
        conceito = 'D';
    } else {
        conceito = 'E';
    }

    cout << "O aluno(a) da matricula: " << matricula << endl;
    cout << "Com as notas: " << nota1 << ", " << nota2 << ", " << nota3 << endl;
    cout << "Media de aproveitamento de: " << aprv << fixed << setprecision(2) << endl;

    if (conceito == 'D' || conceito == 'E') {
        cout << "Foi reprovado";
    } else {
        cout << "Foi aprovado";
    }

    return 0;
}