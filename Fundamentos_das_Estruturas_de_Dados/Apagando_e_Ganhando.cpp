#include <iostream>
#include <string>
#include <stack>
using namespace std;

int main(){
    int N, D;
    scanf("%d %d", &N, &D);

    while(N != 0 || D != 0){
        string num;
        cin >> num;

        stack <int> q;
        int cont = 0;
        for(int i = 0; i < num.size(); i++){
            int aux = int(num[i])-48;
            while(q.size() > 0 && aux > q.top() && cont < D){
                q.pop();
                cont += 1;
            }

            if(q.size() < N-D){
                q.push(aux);
            }            
        }

        stack <int> res;
        while(!q.empty()){
            res.push(q.top());
            q.pop();
        }
        while(!res.empty()){
            printf("%d", res.top());
            res.pop();
        }    
        printf("\n");
        scanf("%d %d", &N, &D);
    }

    return 0;
}