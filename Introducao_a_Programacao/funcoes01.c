#include <stdio.h>
/*
    retorno nome(parâmetros){
        códigos;
    }
*/

int soma_int(int a, int b){
    int s = a+b;
    return s;
}

float soma_float(float a, float b){
    float s = a+b;
    return s;
}

int menor(int a, int b){
    if(a<=b){
        return a;
    }else{
        return b;
    }
}

float media(float a, float b){
    float s = (a+b)/2.0;
    return s;
}

int main(){
    int x,y;
    scanf("%d %d", &x, &y);
    printf("%d\n", soma_int(x,y));

    printf("Menor: %d\n", menor(x,y));

    float i,j;
    scanf("%f %f", &i, &j);
    printf("%.4f\n", soma_float(i,j));

    printf("Media: %.4f\n", media(i,j));
}
