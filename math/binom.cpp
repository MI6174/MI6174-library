vector<mint> fact,inv,factinv;

void binom_mae(ll N){
  ll p = 998244353;
  fact = vector<mint>(N + 1);
  inv = vector<mint>(N + 1);
  factinv = vector<mint>(N + 1);
  fact[0] = 1;
  fact[1] = 1;
  inv[1] = 1;
  factinv[0] = 1;
  factinv[1] = 1;
  rep2(i,2,N + 1){
    fact[i] = fact[i - 1] * i;
    inv[i] = -inv[p % i] * (p / i);
    factinv[i] = factinv[i - 1] * inv[i];
  }
}

mint binom(ll n,ll k){
  if(n < k || k < 0){
    return (mint)0;
  }
  return fact[n] * factinv[k] * factinv[n - k];
}
