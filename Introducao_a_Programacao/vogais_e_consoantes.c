#include <stdio.h>
#include <stdlib.h>

int main(){
    char S[55];

    scanf("%s", S);

    printf("Vogais: ");
    for(int i = 0; i < strlen(S); i++){
        if(S[i] == 'a' || S[i] == 'e' || S[i] == 'i' || S[i] == 'o' || S[i] == 'u'){
            printf("%c", S[i]);
        }
    }
    printf("\n");

    printf("Consoantes: ");
    for(int i = 0; i < strlen(S); i++){
        if(S[i] != 'a' && S[i] != 'e' && S[i] != 'i' && S[i] != 'o' && S[i] != 'u'){
            printf("%c", S[i]);
        }
    }
    printf("\n");

    return 0;
}