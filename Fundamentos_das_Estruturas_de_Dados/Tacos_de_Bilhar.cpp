#include<iostream>
#include<set>
using namespace std;

int main(){
    int C;
    scanf("%d", &C);

    int x, cont = 0;
    set<int> s;
    for(int i=0; i<C; i++){
        scanf("%d", &x);
        if(s.find(x) == s.end()){
            cont+=2;
            s.insert(x);
        } else{
            s.erase(x);
        }
    }

    printf("%d\n", cont);

    return 0;
}