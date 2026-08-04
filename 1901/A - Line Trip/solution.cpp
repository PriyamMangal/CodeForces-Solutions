#include <bits/stdc++.h>
using namespace std;
 
class solution {
    public:
    void p1(int n){
 
    }
   
};
int main(){
    int t,n,x, maxf;
   
    cin >> t;
    
    while (t--){
        
        cin >> n;
        cin >> x;
         vector <int> gas(n+2);
         vector <int> diff(n+1);
        gas[0] = 0;
        gas[n+1] = x;
        for(int i=1;i<=n;i++){
            cin >> gas[i];
        }
        for(int i=0; i<n;i++){
            diff[i] = gas[i+1]-gas[i];
        }
       diff[n] = 2*(gas[n+1]-gas[n]);
       maxf= *max_element(diff.begin(),diff.end());
       cout << maxf<< endl;
    }
 
   
    return 0;
}