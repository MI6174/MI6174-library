struct trie{
  vl2 tree;
  trie(){
    tree = vl2(1,vl(26,-1));
  }
  void insert(string S){
    ll now = 0,next;
    rep(i,S.size()){
      next = tree[now][S[i] - 'a'];
      if(next == -1){
        tree[now][S[i] - 'a'] = tree.size();
        tree.emplace_back(vl(26,-1));
      }
      now = tree[now][S[i] - 'a'];
    }
    return;
  }
};
