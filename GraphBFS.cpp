#include<iostream>
#include<list>
#include<queue>
#include<vector>
using namespace std;


class Graph {
    public:
    unordered_map<int, list<int> > adjList;

    void creategraph(int u, int v, int directed){
        if(directed == 1) {
            adjList[u].push_back(v);
        }
        else {
            adjList[u].push_back(v);
            adjList[v].push_back(u);
        }
    }

    void bfstrav(){
        
    }

    void printgraph() {
        for(auto it: adjList) {
            cout << it.first << "->" << "{ ";

            for(auto itr: it.second) {
                cout << itr << ", ";
            }

            cout << "}" << endl;
        }
    }

    bool cycledetectionusingbfs(int src, unordered_map<int, bool>& vis) {
        queue<int> q;
        unordered_map<int, int> parent;
        
        q.push(src);
        parent[src] = -1;
        vis[src] = true;

        while(!q.empty()){
            int frontNode = q.front();
            q.pop();

            for(auto nbr: adjList[frontNode]) {
                if(vis[nbr] == false) {
                    q.push(nbr);
                    vis[nbr] = true;
                    parent[nbr] = frontNode;
                }
                else if(vis[nbr] == true && nbr != parent[frontNode]){
                    return true;
                }
            }
        }

        return false;
    }
};  


int main() {
    Graph g;
    unordered_map<int, bool> vis;


    g.creategraph(0, 1, 0);
    g.creategraph(0, 2, 0);
    g.creategraph(1, 2, 0);
    g.creategraph(2, 3, 0);
    int n = 4;

    g.printgraph();

    for(int i=0; i<n; i++) {
        if(!vis[i]) {
            bool ans = g.cycledetectionusingbfs(i, vis);
            if(ans == true) {
                cout << "Cycle Present" << endl;
                break;
            }
        }
    }


}