#include <iostream>
#include <map>
#include <vector>
using namespace std;

int main(){
    int n, d, res = 0;
    scanf("%d %d", &n, &d);

    vector<int> v(n);
    for(int i=0; i<n; i++){
        cin >> v[i];
    }

    int l = 0, r = 0;
    long long int soma = 0;
    while(l < n){
        while(r < n && (soma + v[r]) <= d){
            soma += v[r];
            r += 1;
        }

        if(soma == d){
            res++;
        }

        soma -= v[l];
        l += 1;
    }

    vector<long long int> pref(n);
    soma = 0;
    for(int i=0; i<n; i++){
        soma += v[i];
        pref[i] = soma;
    }

    vector<long long int> suf(n);
    soma = 0;
    for(int i=n-1; i>=0; i--){
        soma += v[i];
        suf[i] = soma;
    }

    map<int, int> suf_count;
    for(int i=n-2; i>=0; i--){
        suf_count[suf[i+1]] += 1;
        if(pref[i] <= d){
            res += suf_count[d-pref[i]];
        }
    }

    printf("%d\n", res);

    return 0;
}