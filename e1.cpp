#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for( int i=0;i<n;i++){
        cin>>arr[i];
    }

    int q;
    cin>>q;
    long long result=0;
    while(q--){
        int a,b,c;
        cin>>a>>b>>c;

        if(a==1){
            for(int j=b;j<=c;j++){
                arr[j]=(j-b+1)*arr[b];
            }
        }
        else{
            int currsum=0;
            for(int j=b;j<=c;j++){
                currsum+=arr[j];
            }
            result+=currsum;
        }
    }
    cout<<result%100000000;

}