#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define nl "\n"

int bitwise_leftshift(int x, int k){
   return x << k; /* let x = 58 and k = 3...Now
                  58 in binary is 111010. now
                  shifting left by 3 will result in
                  111010000 which is 464 in decimal
                  or 58 << 3 = 58*2^3. In general
                  x << k  = x*2^k */
}

int bitwise_rightshift(int x, int k){
  return x >> k; /*let x = 58 and k = 3..Now
                  58 = 111010 in binary and
                  shifting by 3 to the right will
                  result in 111 = 7 in decimal
                  More precisely 58 >> 3 = 
                  floor(58/2^3). In general
                  x >> k = floor(x/2^k) */
}

// convert decimal to binary
string dec_to_bin(int x){
  string s = "";
  for(int i = 0; x >= (1<<i);i++){
    if(x&(1<<i))s+='1';  // to check if ith bit is on from right to left use x & (1 << i)
    else s +='0';
  }
  reverse(s.begin(),s.end());
  return s;
}

//iterating over all subsets of a set and finding how many subsets have a target sum value say S
// Complexity is O((2^n)*n)
ll iterating_over_subsets(vector<int> &v,int n, ll s){
  ll cnt = 0;
  for(int mask = 0; mask < (1<<n); mask++){  // this loop basically iterates over all possible subets
    ll sum = 0;
    for(int i = 0; i<n;i++){ // checking all n bits
      if(mask & (1<<i)) sum+=v[i]; // if the ith bit is on then the ith element is on the subset and we add it to the subset sum
    } 
    if(sum==s) cnt++; 
  }
  return cnt;
}

bool even_odd(int x){
   if(x&1==0) return 1; //even
   else return 0; // odd
}

bool poweroftwo(int x){
   if(x&(x-1)==0)return 1; // power of two
   return 0; // not power of two
}

bool check_kthbit(int x,int k){
  return x&(1<<k);
}

int toggle_kthbit(int x, int k){
   int y = x^(1<<k);
   return y;
}

int set_kthbit(int x, int k){
   int y = x|(1<<k);
   return y;
}
int unset_kthbit(int x,int k){
  int y = x & ~(1<<k);
  return y;
}

int mod_2_to_k(int x,int k){
   return x&((1<<k)-1); // faster than %
}

void swap(int x,int y){
  x = x^y;
  y = x^y;
  x = x^y;
}

/* Property : 
 if number of set bits in X is a
    number of set bits in Y is b
    number of set bits in X^Y is c
    then c is even if a+b is even
    c is odd if a+b is odd
*/

void toggle_between_ab(int a,int b,int x){
    x = a^b^x; // if x is a then it will be changed to b and vice versa 
}

/* Property : 
   X+Y = (X^Y)+2(X&Y)
   X+Y = (X|Y) + (X&Y)
*/

int numofsetbits(int x){
  int ans = __builtin_popcount(x);
  return ans;
}
void solve(){
    int x = 58 , k = 3;
    vector<int> v = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};
    cout << bitwise_leftshift(x,k) << nl;
    cout << bitwise_rightshift(x,k) << nl;
    cout << dec_to_bin(x) << nl;
    cout << iterating_over_subsets(v,20,81);
    
}

int main() {
  ios_base::sync_with_stdio(false); cin.tie(NULL);
  solve();
}
