#include <iostream>
#include <map>
using namespace std;

int main(){
    int n, v;
    scanf("%d", &n);

    map<int, int> mp;
    for(int i=0; i<n; i++){
        scanf("%d", &v);
        mp[v] = 1;
    }

    printf("%d\n", mp.size());

    return 0;
}