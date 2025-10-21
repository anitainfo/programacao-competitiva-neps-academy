#include<stdio.h>

int main(){
    int x = 5;
    int *p;
    p = &x;
    printf("%d\n", *p);
    x = 7;
    printf("%d\n", *p);
    *p = 1;
    printf("%d\n", *p);
    printf("int = %d\n", sizeof(int));
    printf("%d\n", p);
    printf("%d\n", p+1);
}
