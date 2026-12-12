class Solution {
public:

void dfs(int node, int parent, vector<vector<pair<int,int>>>& adj, int& ans){

    for(auto it : adj[node]) {

    int neighbour = it.first;
    int cost = it.second;

    if(neighbour == parent) {
    continue;
    }

    if(cost == 1) {
    ans++;
    }

    dfs(neighbour, node, adj, ans);


    }


         }

    int minReorder(int n, vector<vector<int>>& connections) {
        vector<vector<pair<int,int>>> adj(n);

        int ans = 0;

       for(int i = 0; i < connections.size(); i++) {
    int u = connections[i][0];
    int v = connections[i][1];

      adj[u].push_back({v, 1});
      adj[v].push_back({u, 0});
      }

     dfs(0, -1, adj, ans);

        return ans;


        
    }
};