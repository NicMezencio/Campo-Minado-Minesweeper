#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    srand(time(0));
    
    int bomba , linha2, coluna2 ;
    char matriz [5][5] ;
    char visivel[5][5];
    bomba = 0 ;

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            matriz[i][j] = 'S' ;
            visivel[i][j] = '*';
            
        }
    }

    while(bomba <= 4) {
        int linha = rand() % 5;
        int coluna = rand() % 5;
        if (matriz[linha][coluna] = '*') {
        matriz[linha][coluna] = 'B' ;
        bomba++ ;
        }
    }
    
    cout << "\nTabuleiro:\n" << endl;
    cout << "0 1 2 3 4\n" ;
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            cout << visivel[i][j] << " ";
        }
        cout << endl;
    }
    bool jogo = true;

    while(jogo) {

    cout << "\nLinha: ";
    cin >> linha2;

    cout << "Coluna: ";
    cin >> coluna2;

    if(matriz[linha2][coluna2] == 'B') {

        cout << "\nBOOM!\n";
        cout << "Voce encontrou uma bomba.\n";

        jogo = false; 

    } else {

        visivel[linha2][coluna2] = 'S';

        cout << "\nCasa segura!\n";
    }

    cout << "\nTabuleiro:\n" << endl;
    cout << "0 1 2 3 4\n" ;

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            cout << visivel[i][j] << " ";
        }
        cout << endl;
    }
}
    return 0;
}
