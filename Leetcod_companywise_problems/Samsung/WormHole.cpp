/*
https://www.youtube.com/watch?v=ze8COJwx-KA
*/



/*
The wormhole function in this code finds the minimum distance for a spaceship to travel from a given source coordinate 
(
𝑠
𝑋
,
𝑠
𝑌
)
(sX,sY) to a destination coordinate 
(
𝑡
𝑋
,
𝑡
𝑌
)
(tX,tY) using any number of wormholes. Here’s a breakdown of how it works:

Key Components
Distance Calculation: The distance between any two coordinates 
(
𝑥
1
,
𝑦
1
)
(x 
1
​
 ,y 
1
​
 ) and 
(
𝑥
2
,
𝑦
2
)
(x 
2
​
 ,y 
2
​
 ) is calculated using the Manhattan distance formula:

cpp
Copy code
dist(sX, sY, tX, tY) = abs(sX - tX) + abs(sY - tY);
Recursive Exploration: The wormhole function recursively explores the possibility of traveling through each wormhole from the current position to reach the destination in the shortest distance.

Function Parameters
sX and sY: The current coordinates of the spaceship.
tX and tY: The destination coordinates.
value: The accumulated travel cost so far (starting with 0 when first called in main).
How wormhole Works
Direct Distance Calculation: Initially, it calculates the distance from the current position 
(
𝑠
𝑋
,
𝑠
𝑌
)
(sX,sY) directly to the destination 
(
𝑡
𝑋
,
𝑡
𝑌
)
(tX,tY) without using any wormhole. This distance is then added to the accumulated value:

cpp
Copy code
ANS = min(ANS, dist(sX, sY, tX, tY) + value);
This ensures ANS (which stores the minimum travel cost) is updated with the direct distance if it’s shorter than previously computed paths.

Loop Over Wormholes: The code then iterates over all wormholes to check if any of them can provide a shorter path:

cpp
Copy code
for (int i = 0; i < n; i++) {
    if (mask[i] == 0) {  // If the wormhole has not been used
        mask[i] = 1;     // Mark the wormhole as used
        ...
        mask[i] = 0;     // Unmark after recursion
    }
}
The mask[i] array is used to track whether a wormhole has been used to prevent revisiting the same wormhole during the current path exploration.
Using Wormhole Ends: Each wormhole has two ends, represented by coordinates 
(
𝑤
[
𝑖
]
[
0
]
,
𝑤
[
𝑖
]
[
1
]
)
(w[i][0],w[i][1]) and 
(
𝑤
[
𝑖
]
[
2
]
,
𝑤
[
𝑖
]
[
3
]
)
(w[i][2],w[i][3]). The cost to travel through the wormhole is 
𝑤
[
𝑖
]
[
4
]
w[i][4]. For each wormhole, the function explores two paths:

Path 1: Move from 
(
𝑠
𝑋
,
𝑠
𝑌
)
(sX,sY) to the first end of the wormhole, add the wormhole cost, and then continue from the other end of the wormhole to the destination:
cpp
Copy code
temp = dist(sX, sY, w[i][0], w[i][1]) + w[i][4] + value;
wormhole(w[i][2], w[i][3], tX, tY, temp);
Path 2: Move from 
(
𝑠
𝑋
,
𝑠
𝑌
)
(sX,sY) to the second end of the wormhole, add the wormhole cost, and then continue from the first end of the wormhole to the destination:
cpp
Copy code
temp = dist(sX, sY, w[i][2], w[i][3]) + w[i][4] + value;
wormhole(w[i][0], w[i][1], tX, tY, temp);
Recursive Call and Backtracking: For each path, the function makes a recursive call with updated coordinates and costs. After each recursive call, mask[i] is reset to 0 to backtrack, allowing other paths to reuse the wormhole.

Final Result
The recursion ultimately evaluates all possible paths, both direct and through various combinations of wormholes. The minimum distance is stored in ANS, which is printed for each test case after the recursion completes.

Summary
The function:

Calculates the minimum travel distance by considering both direct paths and paths using wormholes.
Uses recursion and backtracking to explore all possible routes, ensuring the minimum cost to the destination is computed.







*/
#include<iostream>
#include<climits>
using namespace std;


int ANS = INT_MAX , n , temp =0;

int w[35][5];
int mask[35];

// abs
int abs(int i){
        return (i>=0)? i : -1*i;
}

int min(int x , int y){
        return (x>=y) ? y : x;
}

int dist(int sX ,int sY ,int tX ,int tY){
        return abs(sX - tX) + abs(sY - tY); 
}



void wormhole(int sX , int sY , int tX , int tY , int value){
        ANS = min(ANS , dist(sX , sY , tX , tY) + value);


        for(int i =0 ;i<n ;i++){

                if(mask[i]==0){
                        mask[i]=1; // mark visited
                        
                        // starting of wormhole
                        temp = dist(sX , sY , w[i][0] , w[i][1]) + w[i][4] + value;
                        wormhole(w[i][2], w[i][3] , tX , tY , temp);

                        // ending of wormhole
                        temp = dist(sX , sY , w[i][2] , w[i][3]) + w[i][4] +value;
                        wormhole(w[i][0] , w[i][1] , tX , tY , temp);


                        mask[i]=0;
                }
        }
}


int main(){

        int t , sX , sY , tX , tY;

        cin>>t;

        while(t--){

                cin>>sX>>sY>>tX>>tY;

                cin>>n;

                ANS= INT_MAX;

                for(int i =0 ; i<n ;i++){
                        mask[i]= 0;

                        for(int j = 0 ; j<5 ;j++){
                                cin>>w[i][j];
                        }
                }

                wormhole(sX , sY , tX , tY , 0);
                cout<<ANS<<endl;
        }
}