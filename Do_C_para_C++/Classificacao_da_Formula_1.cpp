#include <iostream>
#include <string>
#include <utility>
#include <algorithm>
using namespace std;

bool cmp(pair<string, int> a, pair<string, int> b){
    if(a.second != b.second) return a.second > b.second;
    else return a.first < b.first;
}

int main(){
    int N;
    scanf("%d", &N);

    pair<string, int> pilotos[N+1];

    string nome;
    int posicao;
    for(int i = 0; i < N; i++){
        cin >> nome >> posicao;
        pilotos[i] = make_pair(nome, posicao);
    }

    sort(pilotos, pilotos + N, cmp);

    for(int i = 0; i < N; i++){
        cout << pilotos[i].first << endl;
    }

    return 0;
}