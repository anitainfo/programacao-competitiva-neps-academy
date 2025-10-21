#include <iostream>
#include <queue>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int N, T;
    scanf("%d %d", &N, &T);
    
    string nome;
    int H;
    priority_queue <pair<int, string>> pq;
    for(int i = 0; i < N; i++){
        cin >> nome >> H;
        pq.push(make_pair(H,nome));
    }

    vector <string> div[T+1];
    int time = 1;
    while(!pq.empty()){
        if(time > T){
            time = 1;
        }
        div[time].push_back(pq.top().second);
        time += 1;
        pq.pop();
    }


    for(int i = 1; i <= T; i++){
        printf("Time %d\n", i);
        sort(div[i].begin(), div[i].end());
        for(int j = 0; j < div[i].size(); j++){
            cout << div[i][j] << endl;
        }
        printf("\n");
    }

    return 0;
}