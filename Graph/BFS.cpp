vl BFS(vl2 &G,ll start){
  vl dist(G.size(),-1);
  queue<ll> bfs;
  bfs.emplace(start);
  dist[start] = 0;
  while(bfs.size() > 0){
    ll u = bfs.front();
    bfs.pop();
    for(auto v : G[u]){
      if(dist[v] == -1){
        bfs.emplace(v);
        dist[v] = dist[u] + 1;
      }
    }
  }
  return dist;
}
