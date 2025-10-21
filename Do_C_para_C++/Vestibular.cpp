#include <iostream>
#include <string>
using namespace std;

int main(){
    int N;
    scanf("%d", &N);

    string res, gab;
    cin >> res;
    cin >> gab;

    int pont = 0;
    for(int i = 0; i < N; i++){
        if(res[i] == gab[i]){
            pont += 1;
        }
    }

    printf("%d\n", pont);

    return 0;
}