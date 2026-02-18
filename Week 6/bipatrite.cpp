#include<iostream>
#include<vector>
#include<queue>
using namespace std;
    bool bfs(int start,vector<vector<int>>&adjList,vector<int>color){
        queue<int> q;
        color[start]=0;
        q.push(start);
         while(!q.empty()){
            int first=q.front();
            q.pop();
            for(int val : adjList[first]){
                if(color[val]==-1)
                {
                    color[val]=!color[first]; //or u can use 1-color[first]
                    q.push(val);
                }
                else if(color[val]==color[first])
                {
                    return false;
                }
            }
        }
        return true;
        
    }
 

int main(){
    int V,E;
    cout<<"Enter Vertices and Edges";
    cin>>V>>E;
    cout<<"Enter Data "<<"\n";
    vector<vector<int>> adjList(V);
    for(int i=0;i<E;i++){
        int x,y;
        cout<<"Enter X -> Y";
        cin>>x>>y;
        adjList[x].push_back(y);
        adjList[y].push_back(x);
    }
    vector<int> color(V,-1);
    int s;
    cout<<"Enter Starting :";
    cin>>s;
    //////////////////// pending /////////////////////
    bool isBipartite = true;
    for (int i = 0; i < V; i++) {
        if (color[i] == -1) {
            if (!bfs(i, adjList, color)) {
                isBipartite = false;
                break;
            }
        }
    }
    
    if (isBipartite) {
        cout << "Path exists! All rishte formed (Bipartite)" << endl;
        cout << "Colors: ";
        for (int c : color) cout << c << " ";
        cout << endl;
    } else {
        cout << "The path doesn't exist (Not bipartite)" << endl;
    }
    
    return 0;
}