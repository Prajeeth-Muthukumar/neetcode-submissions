class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        int E = flights.size();
        unordered_map<int, vector<pair<int, int>>> adjL;
        for(int i = 0; i < E; i++) adjL[flights[i][0]].push_back({flights[i][1], flights[i][2]});

        vector<int> dist(n, INT_MAX);
        queue<pair<int, pair<int, int>>> pq;
        pq.push({0, {src, 0}});
        dist[src] = 0;

        while(!pq.empty()){
            auto top = pq.front();
            pq.pop();

            int stops = top.first;
            int node = top.second.first;
            int cost = top.second.second;
            if(stops > k) continue;

            for(auto [adj, edge]: adjL[node]){
                if(cost+edge < dist[adj]){
                    dist[adj] = cost+edge;
                    pq.push({stops+1, {adj, dist[adj]}});
                }
            }
        }

        if(dist[dst] == INT_MAX) return -1;
        return dist[dst];
    }
};