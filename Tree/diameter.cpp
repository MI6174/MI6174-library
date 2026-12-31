vl dia(vl2 &Tree){
  ll now;
  vl dist(Tree.size(),-1),dist2(Tree.size(),-1),ans;
  queue<ll> bfs;
  bfs.emplace(0);
  dist[0] = 0;
  while(bfs.size() > 0){
    ll u = bfs.front();
    bfs.pop();
    for(auto v : Tree[u]){
      if(dist[v] == -1){
        bfs.emplace(v);
        dist[v] = dist[u] + 1;
        now = v;
      }
    }
  }
  bfs.emplace(now);
  dist2[now] = 0;
  while(bfs.size() > 0){
    ll u = bfs.front();
    bfs.pop();
    for(auto v : Tree[u]){
      if(dist2[v] == -1){
        bfs.emplace(v);
        dist2[v] = dist2[u] + 1;
        now = v;
      }
    }
  }
  ans.emplace_back(now);
  ll x = dist2[now];
  rep(i,x){
    for(auto j : Tree[now]){
      if(dist2[j] == dist2[now] - 1){
        now = j;
        ans.emplace_back(now);
        break;
      }
    }
  }
  return ans;
}
