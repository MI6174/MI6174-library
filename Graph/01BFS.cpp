vl BFS01(vector<vector<pll>> &G,ll start){
  vl dist(G.size(),INF);
  deque<ll> bfs;
  bfs.emplace_back(start);
  dist[start] = 0;
  while(bfs.size() > 0){
    ll u = bfs.front();
    bfs.pop_front();
    for(auto p : G[u]){
      ll v,c;
      tie(v,c) = p;
      if(chmin(dist[v],dist[u] + c)){
        if(c == 0){
          bfs.emplace_front(v);
        }
        else{
          bfs.emplace_back(v);
        }
      }
    }
  }
  return dist;
}
