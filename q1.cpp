#include<iostream>
#include <bits/stdc++.h>

using namespace std;
int main()
{
    int n;
    cin>>n;
    while(n--){
        int s;
        cin>>s;
        
        vector<int> v;
        int maxi = INT_MIN;
        int mini = INT_MAX;
        for(int i=0;i<s;i++){
            int x;
            cin>>x;
            v.push_back(x);
            maxi = max(maxi,x);
            mini = min(mini,x);
        }
        cout<<maxi-mini+ 1<<endl;

        
    }
  
    return 0;
}