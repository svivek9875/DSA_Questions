

#include<iostream>
using namespace std;
#include<climits>

int x[20] , y[20] , ans , n;


int abs(int i){
        return (i>=0) ? i : -1*i;
}
int dist(int i , int j){
        int x1 = x[i] , x2 = x[j];
        int y1 = y[i] , y2 = y[j];

        return abs(x1 - x2 ) + abs(y1 - y2);

}


void optimalpath(int current , bool visited[] , int nodes_visited , int current_dis){

        // base case -> if all node visited
        if(nodes_visited == n){
                ans = min(ans , current_dis + dist(current , n+1));
                return ;
        }

        // visit nodes
        for(int i =1 ; i<= n ;i++){
                if(!visited[i]){
                        visited[i] = true;
                        optimalpath(i , visited , nodes_visited+1 , current_dis +dist(current , i));
                        visited[i] = false;
                }


        }
}
int main(){
        int t;
        cin>>t;
        
        for(int test = 0 ; test < t ; test++){

                cin>>n;
                ans = INT_MAX;

                cin>>x[n+1] >> y[n+1] >> x[0] >> y[0];

                for(int i=1 ; i<= n ;i++){
                        cin>>x[i]>> y[i];
                }

                bool visited[n+2] = {false};


                optimalpath( 0 , visited , 0 , 0);

                cout<<"# "<<test+1<<" "<<ans<<endl;
        }
}