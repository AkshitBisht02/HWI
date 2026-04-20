#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    vector<int> arr(n);
    for( int i=0;i<n;i++){
        cin>>arr[i];
    }

    int left=0;
    unordered_map<int,int> mp;
    int sum=0,maxsum=0;
    for(int right=0;right<n;right++){
        mp[arr[right]]++;
        sum+=arr[right];
        
        while(mp.size()>k){
            mp[arr[left]]--;
            sum-=arr[left];
            if(mp[arr[left]]==0) mp.erase(arr[left]);
            left++;
        }
        maxsum=max(sum,maxsum);
    }
    cout<<maxsum<<endl;

}