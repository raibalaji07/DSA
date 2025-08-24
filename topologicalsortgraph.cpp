#include<iostream>
#include<queue>
#include<list>
#include<algorithm>
#include<unordered_map>
#include<map>
#include<vector>
using namespace std;

class graph{
    public:
        unordered_map<int, list<int>> adj;

    void addedge(int u, int v, bool dir){
        //directed - 1
        //undirected - 0

        if(!dir){
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        else{
            adj[u].push_back(v);
        }
    }

    void printadjlist(){
        for(auto itr: adj){
            cout << itr.first << " : {";
            for(int i: itr.second){
                cout << i << ",";
            }
            cout<< " } " << endl;
        }
    }

    //with dfs
    void toposort(int src, unordered_map<int, bool>& vis, stack<int>& st){
        vis[src] = true;

        for(auto nbr: adj[src]){
            if(!vis[nbr]){
                toposort(nbr, vis, st);
            }
        }

        st.push(src);
    }

    void shortestpathbfs(int src, int dest){
        queue<int> q;
        unordered_map<int, bool> vis;
        unordered_map<int, int> parent;

        q.push(src);
        vis[src] = true;
        parent[src] = -1;

        while(!q.empty()){
            int frontNode = q.front();
            q.pop();

            for(auto nbr: adj[frontNode]){
                if(!vis[nbr]){
                    q.push(nbr);
                    parent[nbr] = frontNode;
                    vis[nbr] = true;
                }
            }
        }

        vector<int> ans;
        while(dest != -1){
            ans.push_back(dest);
            dest = parent[dest];
        }

        reverse(ans.begin(), ans.end());

        for(auto i: ans){
            cout << i << " ";
        }
    }
};

int main(){
    graph g;

    g.addedge(0,1,1);
    g.addedge(1,2,1);
    g.addedge(2,3,1);
    g.addedge(3,4,1);
    g.addedge(3,5,1);
    g.addedge(4,6,1);
    g.addedge(5,6,1);
    g.addedge(6,7,1);

    g.printadjlist();

    int n = 8;

    unordered_map<int, bool> visited;
    stack<int> st;

    for(int node = 0; node<n; node++){
        if(!visited[node]){
            g.toposort(node, visited, st);
        }
    }

    cout<<"Printing topological order: "<<endl;
    while(!st.empty()){
        cout<<st.top()<<endl;
        st.pop();
    }
}