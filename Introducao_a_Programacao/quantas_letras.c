#include <stdio.h>
#include <stdlib.h>

int main(){
    int cont = 0;
    char S[50], C;
    scanf("%s", S);
    scanf("\n%c", &C);
    for(int i = 0; i < strlen(S); i++){
        if(S[i] == C){
            cont += 1;
        }
    }
    printf("%d\n", cont);
    return 0;
}