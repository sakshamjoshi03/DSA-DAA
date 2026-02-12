#include<iostream>
#include<vector>
using namespace std;

void dfs(int start, vector<int> adjList[], vector<int>& visited) {
    visited[start] = 1;
    cout << start << " ";  

    for(int neighbor : adjList[start]) {
        if(visited[neighbor] == 0) {
            dfs(neighbor, adjList, visited);
        }
    }
}

int main() {
    int v, e;
    cout << "Enter vertices and edges: ";
    cin >> v >> e;
    
    vector<int> adjList[v];
    for(int i = 0; i < e; i++) {
        int x, y;
        cout << "Enter X->Y: ";
        cin >> x >> y;
        adjList[x].push_back(y);
        adjList[y].push_back(x);  
    }
    
    vector<int> visited(v, 0);
    int s, endNode;
    cout << "Enter Starting Point: ";
    cin >> s;
    cout << "Enter Ending point: ";
    cin >> endNode;
    
    dfs(s, adjList, visited);
    cout << "\n";
    
    if(visited[endNode] == 1) {
        cout << "Yes there is path to reach end" << endl;
    } else {
        cout << "No path exists" << endl;
    }
    
    return 0;
}
