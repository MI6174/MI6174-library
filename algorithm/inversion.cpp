ll INV(vl &P){
  ll ans,now;
  map<ll,ll> X;
  for(ll i : P){
    X[i] = -1;
  }
  for(auto p : X){
    X[p.first] = now;
    now++;
  }
  fenwick_tree<ll> fw(P.size());
  for(ll i : P){
    ans+=fw.sum(X[i] + 1,P.size());
    fw.add(X[i],1);
  }
  return ans;
}
