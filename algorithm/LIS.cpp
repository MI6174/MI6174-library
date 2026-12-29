ll LIS(vl &P){
  ll L,R,half;
  vl lis(1);
  for(ll i : P){
    L = 0;
    R = lis.size() - 1;
    while(L != R){
      half = (L + R) / 2 + 1;
      if(lis[half] <= i){
        L = half;
      }
      else{
        R = half - 1;
      }
    }
    if(L == lis.size() - 1){
      lis.emplace_back(i);
    }
    else{
      lis[L + 1] = i;
    }
  }
  return lis.size() - 1;
}
