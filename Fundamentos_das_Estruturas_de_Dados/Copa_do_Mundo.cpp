#include <iostream>
#include <queue>
using namespace std;

int main(){
    queue <int> q;
    for(int i = 1; i <= 16; i++){
        q.push(i);
    }

    int a, b;
    for(int i = 0; i < 15; i++){
        scanf("%d %d", &a, &b);
        if(a > b){
            q.push(q.front());
            q.pop();
            q.pop();
        } else{
            q.pop();
            q.push(q.front());
            q.pop();
        }
    }
    printf("%c\n", char(64+q.front()));
    return 0;
}