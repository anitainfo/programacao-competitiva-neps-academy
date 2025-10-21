#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main(){
    char tab[15];

    tab[1] = '1';
    tab[2] = '2';
    tab[3] = '3';
    tab[4] = '4';
    tab[5] = '5';
    tab[6] = '6';
    tab[7] = '7';
    tab[8] = '8';
    tab[9] = '9';

    int jog = 1, pos, end = 0;

    cout << tab[1] << " | " << tab[2] << " | " << tab[3] << endl;
    cout << "-----------" << endl;
    cout << tab[4] << " | " << tab[5] << " | " << tab[6] << endl;
    cout << "-----------" << endl;
    cout << tab[7] << " | " << tab[8] << " | " << tab[9] << endl;

    while(true){
        if(jog == 1){
            int val = 0;
            while(val == 0){
                printf("Jogador 1 (X), escolhe uma posicao: ");
                scanf("%d", &pos);
                if(pos >= 1 && pos <= 9){
                    if(tab[pos] != 'X' && tab[pos] != 'O'){
                        break;
                    }
                }
                printf("Posicao invalida ou ja ocupada! Escolha outra posicao.\n");
            }
            tab[pos] = 'X';
            jog = 2;
        } else {
            int val = 0;
            while(val == 0){
                printf("Jogador 2 (O), escolhe uma posicao: ");
                scanf("%d", &pos);
                if(pos >= 1 && pos <= 9){
                    if(tab[pos] != 'X' && tab[pos] != 'O'){
                        break;
                    }
                }
                printf("Posicao invalida ou ja ocupada! Escolha outra posicao.\n");
            }
            tab[pos] = 'O';
            jog = 1;
        }

        cout << tab[1] << " | " << tab[2] << " | " << tab[3] << endl;
        cout << "-----------" << endl;
        cout << tab[4] << " | " << tab[5] << " | " << tab[6] << endl;
        cout << "-----------" << endl;
        cout << tab[7] << " | " << tab[8] << " | " << tab[9] << endl;
        
        end = 1;
        if(tab[1] == tab[5] && tab[5] == tab[9]){
            if(tab[1] == 'X'){
                printf("Parabens! Jogador 1 venceu!\n");
            } else {
                printf("Parabens! Jogador 2 venceu!\n");
            }
        } else if(tab[3] == tab[5] && tab[5] == tab[7]){
            if(tab[3] == 'X'){
                printf("Parabens! Jogador 1 venceu!\n");
            } else {
                printf("Parabens! Jogador 2 venceu!\n");
            }
        } else if(tab[1] == tab[2] && tab[2] == tab[3]){
            if(tab[1] == 'X'){
                printf("Parabens! Jogador 1 venceu!\n");
            } else {
                printf("Parabens! Jogador 2 venceu!\n");
            }
        } else if(tab[4] == tab[5] && tab[5] == tab[6]){
            if(tab[4] == 'X'){
                printf("Parabens! Jogador 1 venceu!\n");
            } else {
                printf("Parabens! Jogador 2 venceu!\n");
            }
        } else if(tab[7] == tab[8] && tab[8] == tab[9]){
            if(tab[7] == 'X'){
                printf("Parabens! Jogador 1 venceu!\n");
            } else {
                printf("Parabens! Jogador 2 venceu!\n");
            }
        } else if(tab[1] == tab[4] && tab[4] == tab[7]){
            if(tab[1] == 'X'){
                printf("Parabens! Jogador 1 venceu!\n");
            } else {
                printf("Parabens! Jogador 2 venceu!\n");
            }
        } else if(tab[2] == tab[5] && tab[5] == tab[8]){
            if(tab[2] == 'X'){
                printf("Parabens! Jogador 1 venceu!\n");
            } else {
                printf("Parabens! Jogador 2 venceu!\n");
            }
        } else if(tab[3] == tab[6] && tab[6] == tab[9]){
            if(tab[3] == 'X'){
                printf("Parabens! Jogador 1 venceu!\n");
            } else {
                printf("Parabens! Jogador 2 venceu!\n");
            }
        } else if((tab[1] == 'X' || tab[1] == 'O') && (tab[2] == 'X' || tab[2] == 'O') &&
            (tab[3] == 'X' || tab[3] == 'O') &&  (tab[4] == 'X' || tab[4] == 'O') &&
            (tab[5] == 'X' || tab[5] == 'O') &&  (tab[6] == 'X' || tab[6] == 'O') &&
            (tab[7] == 'X' || tab[7] == 'O') &&  (tab[8] == 'X' || tab[8] == 'O') &&
            (tab[9] == 'X' || tab[9] == 'O')){
            printf("Empate! Nenhum jogador venceu.\n");
        } else{
            end = 0;
        }

        if(end == 1){
            char c;
            printf("Deseja reiniciar o jogo? (S/N):");
            cin >> c;
            if(c == 'S'){
                tab[1] = '1';
                tab[2] = '2';
                tab[3] = '3';
                tab[4] = '4';
                tab[5] = '5';
                tab[6] = '6';
                tab[7] = '7';
                tab[8] = '8';
                tab[9] = '9';

                jog = 1;
                end = 0;

                cout << tab[1] << " | " << tab[2] << " | " << tab[3] << endl;
                cout << "-----------" << endl;
                cout << tab[4] << " | " << tab[5] << " | " << tab[6] << endl;
                cout << "-----------" << endl;
                cout << tab[7] << " | " << tab[8] << " | " << tab[9] << endl;
            } else{
                break;
            }
        }
    }
    
    return 0;
}