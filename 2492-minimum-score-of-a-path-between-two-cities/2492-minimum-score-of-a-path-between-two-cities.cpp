class Solution {
public:
    int minScore(int n, vector<vector<int>>& roads) {
        vector<vector<pair<int,int>>> adj(n+1);

        for(int i = 0; i < roads.size(); i++) {

            int u= roads[i][0];
            int v=roads[i][1];
            int d=roads[i][2];

            adj[u].push_back({v,d});
            adj[v].push_back({u,d});
        }

       queue<int> q;
       vector<bool> visited(n+1, false);
        int ans = INT_MAX;

        q.push(1);
       visited[1] = true;

       while(!q.empty()){
        int node=q.front();
        q.pop();

        for(auto it : adj[node]) {

        int neighbour = it.first;
        int distance = it.second;

        ans= min(ans,distance);

       if(!visited[neighbour]) {
          q.push(neighbour);
         visited[neighbour] = true;
       }


        }

       }
       return ans;


    }
};