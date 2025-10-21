#include <iostream>
#include <map>
using namespace std;

int main(){
    int c, n, p, v;
    scanf("%d %d", &c, &n);
    map<int, int> mp_ini, mp_fim;

    for(int i=0; i<c; i++){
        scanf("%d %d", &p, &v);
        mp_ini[p] = v;
        mp_fim[p] = v;
    }

    for(int i=0; i<n; i++){
        scanf("%d %d", &p, &v);
        if(mp_ini.find(p) != mp_ini.end()){
            if(mp_fim[p] < v){
                mp_fim[p] = v;
            }
        } else{
            mp_ini[p] = -1;
            mp_fim[p] = v;
        }
    }

    for(auto ptr = mp_fim.begin(); ptr != mp_fim.end(); ptr++){
        if(ptr == mp_fim.end())continue;
        if(ptr->second != mp_ini[ptr->first]){
            printf("%d %d\n", ptr->first, ptr->second);
        }
    }

    return 0;
}