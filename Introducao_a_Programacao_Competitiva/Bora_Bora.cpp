#include<iostream>
#include<vector>
#include<utility>
#include<algorithm>
using namespace std;

bool comp(pair<int, char> a, pair<int, char> b){
    if(a.first != b.first) return a > b;
    else return a.second > b.second;
}

int main(){
    int p,m,n;
    scanf("%d %d %d", &p, &m, &n);

    pair<int, char> v[n+1];
    vector<pair<int,char>> jog[p+1];
    while(p != 0 || m != 0 || n!= 0){
        for(int i=0; i<n; i++){
            scanf("%d %c", &v[i].first, &v[i].second);
        }

        for(int i=0; i<p; i++){
            for(int j=0; j<m; j++){
                jog[i].push_back(v[(i*m)+j]);
            }
            sort(jog[i].begin(), jog[i].end(), comp);
        }

        for(int i=0; i<p; i++){
            printf("JOGADOR %d\n", i+1);
            for(int j=0; j<m; j++){
                printf("%d %c\n", jog[i][j].first, jog[i][j].second);
            }
        }

        printf("primeira do descarte: %d %c\n", v[p*m].first, v[p*m].second);
        printf("primeira do saque: %d %c\n", v[(p*m)+1].first, v[(p*m)+1].second);
        printf("ultima do saque: %d %c\n", v[n-1].first, v[n-1].second);

        int vez = 0, dir = 1, cont_s = 1;
        pair<int, char> descarte = v[p*m];
        pair<int, char> saque = v[(p*m)+1];
        while(true){
            if(descarte.first == 12){ // Dama inverte direcao
                dir *= (-1);
            }
            if(descarte.first == 7){ // +2
                jog[vez].push_back(saque);
                saque = v[(p*m)+1+cont_s];
                cont_s++;
                jog[vez].push_back(saque);
                saque = v[(p*m)+1+cont_s];
                cont_s++;
                // adicionar logica de direcao
                continue;
            }
            if(descarte.first == 1){ // +1
                jog[vez].push_back(saque);
                saque = v[(p*m)+1+cont_s];
                cont_s++;
                // adicionar logica de direcao
                continue;
            }
            if(descarte.first == 11){ // perde a vez
                // adicionar logica de direcao
                continue;
            }
            for(int i=0; i<jog[vez].size(); i++){
                
            }
        }

        scanf("%d %d %d", &p, &m, &n);
    }

    return 0;
}