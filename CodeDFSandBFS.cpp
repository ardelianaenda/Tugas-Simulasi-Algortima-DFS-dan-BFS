#include <iostream>
#include <queue>
using namespace std;

int graph[6][6] = {
    {0,1,1,0,0,0}, // A
    {0,0,0,1,1,0}, // B
    {0,0,0,0,0,1}, // C
    {0,0,0,0,0,0}, // D
    {0,0,0,0,0,0}, // E
    {0,0,0,0,0,0}  // F
};

char node[6] = {'A','B','C','D','E','F'};
bool visited[6];

void DFS(int n){
    visited[n] = true;
    cout << node[n] << " ";

    for(int i=0;i<6;i++){
        if(graph[n][i]==1 && !visited[i]){
            DFS(i);
        }
    }
}

void BFS(int start){
    queue<int> q;
    bool visit[6]={false};

    q.push(start);
    visit[start]=true;

    while(!q.empty()){
        int n=q.front();
        q.pop();

        cout<<node[n]<<" ";

        for(int i=0;i<6;i++){
            if(graph[n][i]==1 && !visit[i]){
                q.push(i);
                visit[i]=true;
            }
        }
    }
}

int main(){
    cout<<"DFS : ";
    DFS(0);   // mulai dari A
    cout<<endl;
    cout<<"BFS : ";
    BFS(0);  
}