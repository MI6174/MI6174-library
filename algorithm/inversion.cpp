ll INV(vl &P){
  ll ans;
  fenwick_tree<ll> fw(P.size());
  for(ll i : P){
    ans+=fw.sum(i + 1,P.size());
    fw.add(i,1);
  }
  return ans;
}
