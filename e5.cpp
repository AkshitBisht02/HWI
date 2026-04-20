#include<bits/stdc++.h>
using namespace std;

int main(){
    int n, m;
    cin >> n >> m;

    vector<vector<char>> q(n, vector<char>(m));
    queue<pair<int,int>> qe;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> q[i][j];
            if(q[i][j] == 'A') qe.push({i,j});
        }
    }

    vector<pair<int,int>> dir = {{0,1},{0,-1},{1,0},{-1,0}};
    int time = 0;

    while(!qe.empty()){
        int sz = qe.size();
        bool spread = false;

        while(sz--){
            auto [i, j] = qe.front();
            qe.pop();

            for(auto [dx, dy] : dir){
                int ni = i + dx;
                int nj = j + dy;

                if(ni >= 0 && nj >= 0 && ni < n && nj < m && q[ni][nj] == 'E'){
                    q[ni][nj] = 'A';
                    qe.push({ni, nj});
                    spread = true;
                }
            }
        }

        if(spread) time++;  
    }

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(q[i][j] == 'E'){
                cout << -1 << endl;
                return 0;
            }
        }
    }

    cout << time << endl;
}