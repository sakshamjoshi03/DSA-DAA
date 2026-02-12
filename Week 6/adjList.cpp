#include<bits/stdc++.h>
using namespace std;
int main(){
    int v,e;
    cout<<"Enter number of vertices, number of edges : ";
    cin>>v>>e;

    vector<int>adjList[v];

    for(int i=0;i<e;i++){
        int x,y;
        cout<<"Enter X -> Y "<<"\n";
        cin>> x >> y;
        adjList[x].push_back(y);
        adjList[y].push_back(x);
    }

    for(int i=0;i<v;i++){
        cout<<v<<" -> ";
        for(int j=0;j<adjList[i].size();j++){
            cout<<adjList[i][j]<<" "<<endl;
        }
        cout<<endl;
    }

    
    return 0;
}
