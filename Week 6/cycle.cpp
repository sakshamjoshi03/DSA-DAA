#include<iostream>
#include<vector>
using namespace std;

bool IsCycle(int start,vector<int>& visited,vector<int> &path, vector<vector<int>>& adj){
    visited[start]=1;
    path[start]=1;
    for(auto neighbour : adj[start]){
        if(visited[neighbour]==0){
            if(IsCycle(neighbour,visited,path,adj)==true){
                 return true;
            }
        }
        else{
            if(visited[neighbour]==1 && path[neighbour]==1){
                return true;
            }
        }
    }
    path[start]=0;
    return false;
}

int main(){
    int n,e;
    cout<<"Enter the no of vertices:";
    cin>>n;
    cout<<"Enter the total number of edges:";
    cin>>e;
    vector<vector<int>> adj(n);
    cout<<"Enter source and destination:";
    for(int i=0 ; i<e ; i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
    }
    vector<int> visited(n,0);
    vector<int> path(n,0);
    int start;
    cout<<"Enter the starting position:";
    cin>> start;
    if(IsCycle(start,visited,path,adj)){
        cout<<"Yes cycle exists!!!!!!";
    }
    else cout<<"NO cycle exists :( ";
    return 0;
}