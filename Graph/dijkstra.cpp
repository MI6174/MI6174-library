vl dijk(vector<vector<pll>> &G,ll start){
  vl dist(G.size(),INF);
  pq<pll> bfs;
  bfs.emplace(0,start);
  dist[start] = 0;
  while(bfs.size() > 0){
    ll u,now;
    tie(now,u) = bfs.top();
    bfs.pop();
    if(now > dist[u]){
      continue;
    }
    for(auto p : G[u]){
      ll v,c;
      tie(v,c) = p;
      if(chmin(dist[v],now + c)){
        bfs.emplace(dist[v],v);
      }
    }
  }
  return dist;
}
