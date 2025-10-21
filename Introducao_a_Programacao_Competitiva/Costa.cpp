#include<iostream>
using namespace std;

int main(){
    int m,n;
    scanf("%d %d\n", &m, &n);

    char v[m+1][n+1];
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            scanf("%c", &v[i][j]);
        }
        if(i!=m-1)scanf("\n");
    }

    int costa = 0;
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            if(v[i][j] == '#'){
                int ok = 0;
                if(i-1 >= 0){
                    if(v[i-1][j] == '.') ok = 1;
                } else ok = 1;
                if(i+1 < m){
                    if(v[i+1][j] == '.') ok = 1;
                } else ok = 1;
                if(j-1 >= 0){
                    if(v[i][j-1] == '.') ok = 1;
                } else ok = 1;
                if(j+1 < n){
                    if(v[i][j+1] == '.') ok = 1;
                } else ok = 1;
                if(ok == 1)costa++;
            }
        }
    }
    printf("%d\n", costa);
    return 0;
}