#include<iostream>
using namespace std;

int main(){
    int n;
    scanf("%d", &n);

    int v[n+1][n+1];
    int linha[n+1], coluna[n+1];
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            linha[i] = 0;
            coluna[j] = 0;
        }
    }
    
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            scanf("%d", &v[i][j]);
            linha[i] += v[i][j];
            coluna[j] += v[i][j];
        }
    }

    int res = 0;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            res = max(res, linha[i] + coluna[j] - (2*v[i][j]));
        }
    }

    printf("%d\n", res);

    return 0;
}