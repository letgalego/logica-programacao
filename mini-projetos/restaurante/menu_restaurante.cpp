#include <iostream>
using namespace std;

int main () {

    int op1, op2, op3;
    float ali1, beb1, sob1, precofinal;

    
    do {
        cout << "Escolha um prato principal:" << endl;
        cout << "1. Hamburger R$14.50" << endl;
        cout << "2. Cheeseburger R$15.50" << endl;
        cout << "3. Cachorro quente R$10.00" << endl;
        cout << "4. Sanduiche Natural R$13.50" << endl;
        cin >> op1;
        if (op1 != 1 && op1 != 2 && op1 != 3 && op1 != 4) {
            cout << "Opcao Invalida! Tente novamente!" << endl;
        }
    } while (op1 != 1 && op1 != 2 && op1 != 3 && op1 != 4);

    switch(op1) {
        case 1:
            ali1 = 14.50;
            cout << "Voce escolheu o Hamburger!" << endl;
            break;
        case 2:
            ali1 = 15.50;
            cout << "Voce escolheu o Cheeseburger!" << endl;
            break;
        case 3:
            ali1 = 10.00;
            cout << "Voce escolheu o Cachorro quente!" << endl;
            break;
        case 4:
            ali1 = 13.50;
            cout << "Voce escolheu o Sanduiche Natural!" << endl;
            break;
    }

    do {
        cout << "Escolha uma bebida:" << endl;
        cout << "5. Refrigerante R$5.00" << endl;
        cout << "6. Suco de Laranja R$6.00" << endl;
        cout << "7. Milkshake R$10.50" << endl;
        cin >> op2;
        if (op2 != 5 && op2 != 6 && op2 != 7) {
            cout << "Opcao Invalida! Tente novamente!" << endl;
        }
    } while (op2 != 5 && op2 != 6 && op2 != 7);    

    switch(op2) {
        case 5:
            beb1 = 5.00;
            cout << "Voce escolheu o Refrigerante!" << endl;
            break;
        case 6:
            beb1 = 6.00;
            cout << "Voce escolheu o Suco de Laranja!" << endl;
            break;
        case 7:
            beb1 = 10.50;
            cout << "Voce escolheu o Milkshake!" << endl;
            break;
    }

    do {
        cout << "Escolha uma sobremesa:" << endl;
        cout << "8. Sundae R$13.00" << endl;
        cout << "9. Casquinha R$10.00" << endl;
        cin >> op3;
        if (op3 != 8 && op3 != 9) {
            cout << "Opcao Invalida! Tente novamente!" << endl;
        }
    } while (op3 != 8 && op3 != 9);

    switch(op3) {
        case 8:
            sob1 = 13.00;
            cout << "Voce escolheu o Sundae!" << endl;
            break;
        case 9:
            sob1 = 10.00;
            cout << "Voce escolheu a Casquinha!" << endl;
            break;
    }

    precofinal = ali1 + beb1 + sob1;

    cout << "O preco final foi: R$ " << precofinal;


}