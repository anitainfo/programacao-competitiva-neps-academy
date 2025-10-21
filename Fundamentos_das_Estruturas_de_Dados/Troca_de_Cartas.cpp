#include <iostream>
#include <set>
using namespace std;

int main(){
    int a, b;
    scanf("%d %d", &a, &b);

    set<int> alice;
    int x;
    for(int i=0; i<a; i++){
        scanf("%d", &x);
        alice.insert(x);
    }

    set<int> beatriz;
    int y, cont = 0;
    for(int i=0; i<b; i++){
        scanf("%d", &y);
        if(alice.find(y) == alice.end() && beatriz.find(y) == beatriz.end()){
            cont++;
        }
        beatriz.insert(y);
    }

    int cont2 = 0;
    for(int elemento : alice){
        if(beatriz.find(elemento) == beatriz.end()){
            cont2++;
        }
    }

    printf("%d\n", min(cont, cont2));

    return 0;
}