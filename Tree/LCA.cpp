vl2 anc;

void LCA_mae(S_tree &s){
  vl d,parent;
  vl2 Depth,child;
  S_tree{d,parent,Depth,child} = s;
  anc = vl2(d.size(),vl(20,-1));
  rep(i,d.size()){
    for(ll j : Depth[i]){
      anc[j][0] = parent[j];
      rep2(k,1,20){
        if(anc[j][k - 1] != -1){
          anc[j][k] = anc[anc[j][k - 1]][k - 1];
        }
        else{
          break;
        }
      }
    }
  }
  return;
}

ll LCA(ll a,ll b,S_tree &s){
  vl d = s.d;
  if(d[a] > d[b]){
    swap(a,b);
  }
  bitset<20> bit = d[b] - d[a];
  rep(i,20){
    if(bit.test(i)){
      b = anc[b][i];
    }
  }
  if(a == b){
    return a;
  }
  for(ll i = 19;i >= 0;i--){
    if(anc[a][i] != anc[b][i]){
      a = anc[a][i];
      b = anc[b][i];
    }
  }
  return anc[a][0];
}
