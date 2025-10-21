#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main(){
    int T;
    scanf("%d", &T);

    string cadeia;
    stack <char> q;
    while(T--){
        cin >> cadeia;
        
        for(int i = 0; i < cadeia.size(); i++){
            if(cadeia[i] == '{' || cadeia[i] == '[' || cadeia[i] == '('){
                q.push(cadeia[i]);
            } else if(cadeia[i] == '}' || cadeia[i] == ']' || cadeia[i] == ')'){
                if(q.empty()){
                    q.push(cadeia[i]);
                    break;
                }
                if(cadeia[i] == '}'){
                    if(q.top() == '{'){
                        q.pop();
                    } else{
                        break;
                    }
                } else if(cadeia[i] == ']'){
                    if(q.top() == '['){
                        q.pop();
                    } else{
                        break;
                    }
                } else if(cadeia[i] == ')'){
                    if(q.top() == '('){
                        q.pop();
                    } else{
                        break;
                    }
                }
            }
        }
        if(q.empty()){
            printf("S\n");
        } else{
            printf("N\n");
            while(!q.empty()){
                q.pop();
            }
        }
    }

    return 0;
}