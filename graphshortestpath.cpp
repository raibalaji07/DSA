#include<iostream>
#include<list>
#include<unordered_map>
#include<stack>
#include <set>
using namespace std;

class graph {
    public: 
        unordered_map<int, list<pair<int, int>>> adj;

        void addedge(int u, int v, int wt, int dir){
            if(dir == 1){
                adj[u].push_back({v, wt});
            }
            else{
                adj[u].push_back({v, wt});
                adj[v].push_back({u, wt});
            }
        }

        void printadjlist(){
            for(auto i: adj){
                cout << i.first << " : ";
                for(auto j: i.second){
                    cout << " ( " << j.first << " , " << j.second << " ), ";
                }
                cout<<endl;
            }
        }

        void topoorderdfs(int src, stack<int>& topo, unordered_map<int, bool>& vis){
            vis[src] = true;
            for(auto nbrpair: adj[src]){
                int nbrnode = nbrpair.first;
                int nbrdist = nbrpair.second;

                if(!vis[nbrnode]){
                    topoorderdfs(nbrnode, topo, vis);
                }
            }

            topo.push(src);
        }

        void shortestpath(stack<int>& topo, int n){

            vector<int> dist(n, INT_MAX);

            int src = topo.top();
            topo.pop();
            dist[src] = 0;

            for(auto nbrpair: adj[src]){
                int nbrnode = nbrpair.first;
                int nbrdist = nbrpair.second;
                
                if(dist[src] + nbrdist < dist[nbrnode]){
                    dist[nbrnode] = dist[src] + nbrdist;
                }
            }

            while(!topo.empty()){
                int src = topo.top();
                topo.pop();

                for(auto nbrpair: adj[src]){
                    int nbrnode = nbrpair.first;
                    int nbrdist = nbrpair.second;
                
                    if(dist[src] + nbrdist < dist[nbrnode]){
                        dist[nbrnode] = dist[src] + nbrdist;
                    }
                }
            }

            cout << "Printing the distance array"<<endl;

            for(auto i: dist){
                cout << i << " ";
            }
        }

        void dijikstra(int n, int src, int dest){
            vector<int> dist(n+1, INT_MAX);
            set<pair<int, int>> st;

            st.insert({0,src});
            dist[src] = 0;

            while(!st.empty()){
                auto topelement = st.begin();
                pair<int, int> toppair = *topelement;
                int topdist = toppair.first;
                int topnode = toppair.second;

                st.erase(st.begin());

                for(auto nbrpair: adj[topnode]){
                    int nbrnode = nbrpair.first;
                    int nbrdist = nbrpair.second;

                    if(topnode + nbrdist < dist[nbrnode]){
                        auto preventry = st.find({dist[nbrnode], nbrnode});
                        if(preventry != st.end()){
                            st.erase(preventry);
                        }
                        dist[nbrnode] = topnode + nbrdist;

                        st.insert({dist[nbrnode], nbrnode});
                    }
                }
            }


        }
};

int main(){
    graph g;

    g.addedge(0,1,5,1);
    g.addedge(0,2,3,1);
    g.addedge(2,1,2,1);
    g.addedge(1,3,3,1);
    g.addedge(2,3,5,1);
    g.addedge(2,4,6,1);
    g.addedge(4,3,1,1);

    g.printadjlist();

    int src = 0;
    stack<int> st;
    unordered_map<int, bool> vis;

    g.topoorderdfs(src, st, vis);

    // while(!st.empty()){
    //     cout << st.top() << endl;
    //     st.pop();
    // }

    int n = 5;
    g.shortestpath(st, n);
}