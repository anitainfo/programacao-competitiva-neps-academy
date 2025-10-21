#include<iostream>
using namespace std;

int main(){
    int n,m;
    scanf("%d %d", &n, &m);

    int v[n+1][m+1];
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            scanf("%d", &v[i][j]);
        }
    }

    int esq = -1, linha = -1, zero = 0;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(v[i][j] != 0){
                if(j <= esq || zero == 1){
                    printf("N\n");
                    return 0;
                } else{
                    if(linha != i){
                        linha = i;
                        esq = j;
                    }
                }
            } 
        }
        if(linha != i){
            zero = 1;
        }
    }
    printf("S\n");
    return 0;
}