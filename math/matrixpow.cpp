template <typename T>
vector<vector<T>> matrixpow(vector<vector<T>> &X,ll &m){
  ll N = X.size();
  vector<vector<vector<T>>> dp(60,vector<vector<T>>(N,vector<T>(N)));
  dp[0] = X;
  for(ll i = 0;i < 59;i++){
    for(ll j = 0;j < N;j++){
      for(ll k = 0;k < N;k++){
        for(ll l = 0;l < N;l++){
          dp[i + 1][j][k]+=dp[i][j][l] * dp[i][l][k];
        }
      }
    }
  }
  vector<vector<T>> ans(N,vector<T>(N));
  for(ll i = 0;i < N;i++){
    ans[i][i] = 1;
  }
  bitset<60> B = m;
  for(ll i = 0;i < 60;i++){
    if(!B.test(i)){
      continue;
    }
    vector<vector<T>> next(N,vector<T>(N));
    for(ll j = 0;j < N;j++){
      for(ll k = 0;k < N;k++){
        for(ll l = 0;l < N;l++){
          next[j][k]+=ans[j][l] * dp[i][l][k];
        }
      }
    }
    ans = next;
  }
  return ans;
}
