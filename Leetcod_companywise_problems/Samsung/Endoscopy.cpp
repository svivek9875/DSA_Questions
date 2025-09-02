/*
Problem
Anurag, a CSE student from MANIT developed an endoscope to explore inner part of ruined water pipes. It is possible explore the inner part of the pipes putting the endoscope into a certain part of the pipe. The endoscope can be moved in the pipes only. Meanwhile, when the pipes are connected to each other, if the length of the endoscope is long enough to explore, it is able to inspect the connected pipe. However, we cannot observe every pipe because the length of the endoscope is limited.

When the map of the ground water pipe, the location where the endoscope to out in, and the length of the endoscope is given, calculate the number of pipe which are available to explore. Length of endoscope means the range upto which endoscope can explore. There are seven kind of pipes, and description for each pipe are shown below

enter image description here - 1 enter image description here - 2 enter image description here - 3 enter image description here - 4 enter image description here - 5 enter image description here - 6 enter image description here - 7

Fig 1 Shows an example of a map of ground water pipes. In this case, the height of the map is 5, and the width is 6 If a certain point where the endoscope to put in is given as (2,1), it means the vertical location will be 2, and the horizontal location will be 1, shown as a red highlighted pipe in fig 2. If the length of the endoscope is 1, we can explore only one water pipe which is at the intersection point If the length of the endoscope is 2, we can explore 3 water pipes including a blue highlighted pipe and a red marked pipe with the endoscope Fig-3 . If the length of the endoscope is 3, we can explore 5 water pipes total Fig-4

enter image description here ::Fig-1

enter image description here ::Fig-2

enter image description here ::Fig-3

enter image description here/*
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




#include <iostream>
using namespace std;

int row , col , X , Y , L;
int map[1000][1000]  , visited[1000][1000];


struct node{
	int x , y, l;

};

node q[1000000];

int front , back;

void init(){
	front  =0;
	back =0;

}

void push(node temp){
	q[back] = temp;
	back++;

}

node pop(){
	return q[front++];
}

bool empty(){
	return front == back;
}

bool valid(int x , int y  ){
	return (x<row && x>=0 and y<col && y>=0);
}

bool left(int x , int y){
	return (map[x][y] ==1 or map[x][y] ==3 or map[x][y] ==6 or map[x][y] ==7 );

}
bool right(int x , int y){
	return (map[x][y] ==1 or map[x][y] ==3 or map[x][y] ==4 or map[x][y] ==5 );

}
bool up(int x , int y){
	return (map[x][y] ==1 or map[x][y] ==2 or map[x][y] ==4 or map[x][y] ==7 );

}
bool down(int x , int y){
	return (map[x][y] ==1 or map[x][y] ==2 or map[x][y] ==5 or map[x][y] ==6 );

}
int solve(int x , int y , int l){

	int ans = 0;

	push({x , y, l});
	visited[x][y] =1;

	while(!empty()){
		node cur = pop();

		int x = cur.x;
		int y = cur.y;

		int l = cur.l;

		if(l ==0)
		continue;

		ans++;
        // moving left , then right of other should be open
		if(valid(x , y-1) && left(x, y) && right(x , y-1) && visited[x][y-1] ==0){
			push({x, y-1, l-1});
			visited[x][y-1] =1;

		}

		 // moving right , then left of other should be open
		if(valid(x , y+1) && right(x, y) && left(x , y+1) && visited[x][y+1] ==0){
			push({x, y+1, l-1});
			visited[x][y+1] =1;

		}

			 // moving up , then down of other should be open
		if(valid(x-1 , y) && up(x, y) && down(x-1 , y) && visited[x-1][y] ==0){
			push({x-1, y, l-1});
			visited[x-1][y] =1;

		}

			 // moving down , then up of other should be open
		if(valid(x+1 , y) && down(x, y) && up(x+1 , y) && visited[x+1][y] ==0){
			push({x+1, y, l-1});
			visited[x+1][y] =1;

		}

		



	}

	return ans;


}

int main() {
	int t ;
	cin>>t;

	while(t--){
		cin>>row>>col>>X>>Y>>L;

		for(int i =0 ;i <row ;i++){
			for(int j =0 ;j<col ;j++){
				cin>>map[i][j];
				visited[i][j] = 0;

			}
		}

		if(map[X][Y] >0){
			cout<<solve(X, Y , L)<<endl;
		}
		else{
			cout<<0<<endl;
		}

	}
}