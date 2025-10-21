#include<iostream>
using namespace std;

int main(){
    int n;
    scanf("%d", &n);

    int v[n+1][n+1];
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            scanf("%d", &v[i][j]);
        }
    }

    for(int i=1; i<n; i++){
        for(int j=1; j<n; j++){
            int soma = v[i][j-1] + v[i-1][j-1] + v[i-1][j];
            if(soma > 1){
                v[i][j] = 0;
            } else{
                v[i][j] = 1;
            }
        }
    }

    printf("%d\n", v[n-1][n-1]);
    return 0;
}