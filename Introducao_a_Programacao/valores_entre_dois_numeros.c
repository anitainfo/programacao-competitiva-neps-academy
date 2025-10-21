#include <stdio.h>

int main(){
    int a,b;
    scanf("%d %d", &a, &b);
    if(b<a){
        int aux = a;
        a = b;
        b = aux;
    }
    for(int i=a; i<b; i++){
        printf("%d ", i);
    }
    printf("%d\n", b);
}
