#include <bits/stdc++.h>
using namespace std;
 
 
   
 
int main(){
    int t;
   
     
    cin >> t;
    
   
    while(t--){
        int n;
        bool found = false;
        cin >> n;
         string s;
         cin >> s;
         int count = 0;
    
   
    for(int i=0;i<n;i++){
        
        if(s[i] == '.') count++;
 
       if (i >= 2 &&
        s[i] == '.' &&
        s[i-1] == '.' &&
        s[i-2] == '.') {
        found = true;
        
        }
        
    }
    if(!found) cout <<count <<endl;
    else cout << "2"<<endl;
}
   
    return 0;
}