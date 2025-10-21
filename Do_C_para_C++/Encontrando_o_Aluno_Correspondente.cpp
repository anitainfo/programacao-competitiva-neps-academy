#include <iostream>
#include <utility>
#include <string>
using namespace std;

int main(){
    int N;
    scanf("%d", &N);

    pair<string, int> Teste1[N+1];
    string nome;
    int nota;
    for(int i = 0; i < N; i++){
        cin >> nome >> nota;
        Teste1[i] = make_pair(nome, nota);
    }

    pair<string, int> Teste2[N+1];
    for(int i = 0; i < N; i++){
        cin >> nome >> nota;
        Teste2[i] = make_pair(nome, nota);
    }

    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            if(Teste1[j].first == Teste2[i].first && Teste1[j].second == Teste2[i].second){
                cout << Teste1[j].first << endl;
                return 0;
            } 
        }
    }

    printf("NONE\n");

    return 0;
}