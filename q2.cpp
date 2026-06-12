#include<iostream>
#include <bits/stdc++.h>

using namespace std;
int main()
{
    int n;
    cin>>n;
    while(n--){
        int s,k;
        cin>>s>>k;
        
        string x;
        
        cin>>x;
        string ans = "YES";
        for(int i=0;i<k;i++){
            int count=0;
            for(int j=i;j<s;j+=k){
                if(x[j]=='1')count++;
                
            }
            if(count%2==1) {ans = "NO"; break;}
        }

        cout<<ans<<endl;
        

        
    }
  
    return 0;
}