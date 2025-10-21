#include<iostream>
using namespace std;

int main(){
    int n;
    scanf("%d", &n);

    long long int v[n+1];
    for(int i=0; i<n; i++){
        scanf("%lld", &v[i]);
    }

    if(v[n-1] < 0){
        printf("%lld\n", v[0]*v[1]*v[2]);
    } else{
        if(v[0]*v[1] > v[n-2]*v[n-3]){
            printf("%lld\n", v[0]*v[1]*v[n-1]);
        } else{
            printf("%lld\n", v[n-1]*v[n-2]*v[n-3]);
        }
    }

    return 0;
}