vl2 warsh(vector<vector<pll>> &G){
  vl2 dist(G.size(),vl(G.size(),INF));
  rep(u,G.size()){
    dist[u][u] = 0;
    for(auto p : G[u]){
      ll v,c;
      tie(v,c) = p;
      chmin(dist[u][v],c);
    }
  }
  rep(k,G.size()){
    rep(i,G.size()){
      rep(j,G.size()){
        chmin(dist[i][j],dist[i][k] + dist[k][j]);
      }
    }
  }
  return dist;
}
