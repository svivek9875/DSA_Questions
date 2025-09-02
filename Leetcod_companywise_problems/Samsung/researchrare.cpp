#include<iostream>
using namespace std;

int N , C , Answer;
int rear , front;

int grid[22][22] , visited[22][22];
int locations[5][2];

struct queue{
        int row , col;
} Q[10000];


void enqueue(int row , int col , int val){

        visited[row][col] = val;
        Q[++rear] = {row , col};
}

void init(){
        rear = front  = -1;

        for(int i= 0; i<22 ; i++){
                for(int j =0 ; j<22 ;j++){
                        visited[i][j] = 0;
                }
        }
}


void bfs(int row , int col){

        init();
        enqueue(row , col , 1);

        while(front < rear){

                int r = Q[++front].row , c = Q[front].col , dist = visited[r][c];


        for(int d =0 ; d<4 ;d++){

                int nr = r +"1201"[d] -1 , nc = c+ "2210"[d] -1;

                if(nr>=1 and nr<=N and nc>=1 and nc<= N and !visited[nr][nc] and grid[nr][nc]==1 ){
                        enqueue(nr , nc , dist +1);
                }


        }
        }
        


}


void findmindistane(){
        Answer = 9999;
        for(int i =1 ; i<=N ;i++){
                for(int j=1 ; j<=N ;j++){

                        if(grid[i][j] ==1){

                                bfs(i , j);

                                int maxdist =0;

                                for(int k =0 ; k<C ; k++){
                                        maxdist = maxdist < visited[locations[k][0]][locations[k][1]] ?visited[locations[k][0]][locations[k][1]] : maxdist;
                                }
                                if(maxdist < Answer) Answer = maxdist;
                        }
                }
        }
}

int main(){
        int t;
        cin>>t;

        for(int test = 0 ; test < t ; test++){

                cin>>N>>C;

                for(int i =0 ; i<C ;i++){
                        cin>>locations[i][0]>>locations[i][1];
                }

                for(int i=1 ; i<=N ;i++){
                        for(int j=1 ; j<=N ;j++){
                                cin>>grid[i][j];
                        }
                }


                findmindistane();
                cout<<"Case #" << t + 1 << ": " << Answer - 1 << endl;
        }
        return 0;
}