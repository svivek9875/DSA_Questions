/*
Ninja has found his new passion for photography. He has clicked some really good photos but in one of his images, he doesn’t like the color of a particular region. So, he decides to change the color of that region. Can you help him with this task?

The image is represented in the form of a 2D array of size M * N. Each pixel in the image is a positive integer. Ninja has given you the coordinates (row and column) of a certain pixel and the new color value. You need to replace the color of the given pixel and all adjacent same-colored pixels with the new color.

Note:
Two pixels are adjacent if they are connected to each other in any of the four directions: up, down, left, or right.

Diagonal pixels are not considered adjacent.
Example:
Consider the image of size 4*4, shown below (left). Let the coordinates of the starting pixel are (1, 2) and the new color is 8. The starting pixel, highlighted with red color, has a pixel value of 3. 

On replacing the given pixel and all adjacent same-colored pixels with the new color we get the new image, shown below (right). The modified pixels are highlighted with green color.

Detailed explanation ( Input/output format, Notes, Images )
Constraints:
1 <= T <= 100 
1 <= M, N <= 50
0 <= X < M
0 <= Y < N
1 <= Image[i][j], C <= 10^5    

Time Limit: 1 sec
Sample Input 1:
2
4 4
1 1 7 5
1 3 3 3
6 5 5 3
2 2 3 3
1 2 8
5 6
1 2 1 2 3 5
1 2 2 4 3 4
1 2 4 4 5 4
6 2 2 2 3 4
7 6 1 3 3 3
3 2 4
Sample Output 1:
1 1 7 5
1 8 8 8
6 5 5 8
2 2 8 8
1 4 1 2 3 5
1 4 4 4 3 4
1 4 4 4 5 4
6 4 4 4 3 4
7 6 1 3 3 3
Explanation For Sample Input 1:
For the first test case, refer to the example explained before.

For the second test case, we are given an image of size 5*6, shown below (left). The coordinates of the starting pixel are (3, 2) and the new color is 4. The starting pixel, highlighted with red color, has a pixel value of 2. 

On replacing the given pixel and all adjacent same colored pixels with the new color we get the new image, shown below (right). The modified pixels are highlighted with green color.

Sample Input 2:
2
1 1
5
0 0 6
2 2
1 3
3 3
1 1 5
Sample Output 2:
6
1 5
5 5
C++ (g++ 11)
12345678910111213141516171819202122232425262728293031323334353637
#include<bits/stdc++.h>

vector<vector<int>> floodFill(vector<vector<int>> &image, int x, int y, int newColor)
{
    // Write your code here.

    int n = image.size() , m = image[0].size();

    int startColor = image[x][y];



*/

#include <bits/stdc++.h>
using namespace std;


vector<vector<int>> floodFill(vector<vector<int>> &image, int x, int y, int newColor)
{
    // Write your code here.

    int n = image.size() , m = image[0].size();

    int startColor = image[x][y];

    // if start color is new Color no need to change image

    if(startColor == newColor){
        return image;
    }

    queue<pair<int , int>> q;
    q.push({x , y});
    image[x][y] = newColor;

    vector<vector<int>> visited(n , vector<int>( m , 0));

    visited[x][y] =1;

    vector<pair<int , int>> dirs = {{1, 0} , {-1 , 0} , {0 ,1 } , {0,-1}};
  
    while(!q.empty()){

        auto [x , y] = q.front();
        q.pop();

        for(auto [dx , dy] : dirs){

            int i = x+dx;
            int j = y+dy;

            // check

            if(i>=0 and i < n and j>=0 and j<m and visited[i][j] ==0 and image[i][j] == startColor){
                q.push({i , j});
                visited[i][j] =1;
                image[i][j] = newColor;
            }
        }



    }

    return image;
}