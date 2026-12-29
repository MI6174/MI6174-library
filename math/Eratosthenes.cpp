struct S_erato{
  vl P,A;//素数リスト，最小素因数
};

S_erato erato(ll N){
  vl P,A(N + 1,-1);
  rep2(i,2,N + 1){
    if(A[i] == -1){
      P.emplace_back(i);
      for(ll j = 1;i * j <= N;j++){
        A[i * j] = i;
      }
    }
  }
  return {P,A};
}
