#include <iostream>
#include <queue>
using namespace std;

int main(){
    int n, c, t, d;
    scanf("%d %d", &c, &n);

    priority_queue<int, vector<int>, greater<int>> pq_caixas;
    for(int i=0; i<c; i++){
        pq_caixas.push(0); 
    }

    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq_clientes;
    for(int i=0; i<n; i++){
        scanf("%d %d", &t, &d);
        pq_clientes.push(make_pair(t,d));
    }

    long long int tempo = 0;
    int res = 0;
    while(!pq_clientes.empty()){
        pair<int, int> cliente_atual = pq_clientes.top();
        int caixa_livre = pq_caixas.top();
        tempo = max(caixa_livre, cliente_atual.first);
        if(tempo - cliente_atual.first > 20){
            res++;
        } 
        pq_caixas.pop();
        pq_caixas.push(tempo + cliente_atual.second);
        pq_clientes.pop();
    }

    printf("%d\n", res);

    return 0;
}