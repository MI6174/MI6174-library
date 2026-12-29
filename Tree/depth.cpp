struct S_tree{
  vl d,parent;//深さ，親
  vl2 Depth,child;//深さiの頂点，子
};

S_tree tree(vl2 &Tree){
  ll N = Tree.size();
  vl d(N,-1),parent(N);
  vl2 Depth(N),child(N);
  queue<ll> bfs;
  bfs.emplace(0);
  d[0] = 0;
  Depth[0].emplace_back(0);
  parent[0] = -1;
  while(bfs.size() > 0){
    ll u = bfs.front();
    bfs.pop();
    for(auto v : Tree[u]){
      if(d[v] == -1){
        bfs.emplace(v);
        d[v] = d[u] + 1;
        Depth[d[v]].emplace_back(v);
        parent[v] = u;
        child[u].emplace_back(v);
      }
    }
  }
  return {d,parent,Depth,child};
}
