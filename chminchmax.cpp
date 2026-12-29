bool chmin(ll &a,ll b){
  if(a > b){
    a = b;
    return 1;
  }
  else{
    return 0;
  }
}

bool chmax(ll &a,ll b){
  if(a < b){
    a = b;
    return 1;
  }
  else{
    return 0;
  }
}
