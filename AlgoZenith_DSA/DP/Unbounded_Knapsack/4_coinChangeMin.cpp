
#include<bits/stdc++.h>
using namespace std;

int coinChange(vector<int>& coins, int amount) {
         int n= coins.size();
        int t[n+1][amount+1];

        for(int i=0;i<n+1;i++){
            for(int j=0;j<amount+1;j++){
                if(i==0){
                    t[i][j] = 1e9;
                }

                if(j==0){
                    t[i][j]=0;
                }
            }
        }
        t[0][0] =0;

        // //2nd row
        int j=1;
        for(int i=1 ; j< amount+1 ;j++){
            if(j%coins[0] ==0){
                t[i][j] = j/coins[0];
            }
            else{
                t[i][j] = 1e9;
            }
        }

        // applying unbounded kanpsack
        
        for(int i=2;i<n+1;i++){
            for(int j=1;j<amount+1;j++){
                if(coins[i-1] <=j)
                t[i][j] = min(1+t[i][j-coins[i-1]] , t[i-1][j]);
                else
                t[i][j] = t[i-1][j];
            
        }
        }

       if(t[n][amount]==1e9){
        return -1;
       }
       else{
        return t[n][amount];
       }

        
    }
int main(){
        int n;
        cin>>n;
        vector<int> coins;

        for(int i=0;i<n;i++){
                int x;
                cin>>x;
                coins.push_back(x);
        }
        int w;
        cin>>w;
        cout<<coinChange(coins, w );
}