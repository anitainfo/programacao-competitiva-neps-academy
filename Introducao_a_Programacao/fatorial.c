#include <stdio.h>

int main() {
    int n;
    long long int total = 1;
    scanf("%d", &n);
    if(n==0){
        printf("1\n");
        exit(0);
    }
    while(n>0){
        total*=n;
        n--;
    }
    printf("%lld\n", total);
    return 0;
}