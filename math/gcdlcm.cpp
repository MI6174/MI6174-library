ll gcd(ll a,ll b){
  while(a != 0 && b != 0){
    if(a >= b){
      a = a % b;
    }
    else{
      b = b % a;
    }
  }
  return max(a,b);
}

ll lcm(ll a,ll b){
  ll g = gcd(a,b);
  b/=g;
  if(a > INF / b){
    return -1;
  }
  return a * b;
}
