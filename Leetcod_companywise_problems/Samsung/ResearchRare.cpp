#include <iostream>
using namespace std;

int N, C, Answer;
int region[22][22], visited[22][22];
int location[5][2];
int rear, front;
struct { int row, col; } Q[10000];

// Initialize queue and visited array
void init() {
    rear = front = -1;
    for (int i = 0; i < 22; i++)
        for (int j = 0; j < 22; j++)
            visited[i][j] = 0;
}

// Enqueue function for BFS
void enqueue(int row, int col, int val) {
    visited[row][col] = val;
    Q[++rear] = {row, col};
}

// Perform BFS from the given start point
void bfs(int row, int col) {
    init();
    enqueue(row, col, 1);
    
    while (front < rear) {
        int r = Q[++front].row, c = Q[front].col, dist = visited[r][c];
        
        for (int d = 0; d < 4; d++) {
            int nr = r + "1201"[d] - '1', nc = c + "2110"[d] - '1';  // Up, Down, Left, Right
            if (nr >= 1 && nr <= N && nc >= 1 && nc <= N && !visited[nr][nc] && region[nr][nc] == 1)
                enqueue(nr, nc, dist + 1);
        }
    }
}

// Find the minimal longest distance to any rare-element location
void findMinDistance() {
    Answer = 9999;
    for (int i = 1; i <= N; i++)
        for (int j = 1; j <= N; j++)
            if (region[i][j] == 1) {
                bfs(i, j);
                int maxDist = 0;
                for (int k = 0; k < C; k++) 
                    maxDist = maxDist < visited[location[k][0]][location[k][1]] ? visited[location[k][0]][location[k][1]] : maxDist;
                if (maxDist < Answer) Answer = maxDist;
            }
}

int main() {
    ios::sync_with_stdio(false);
    int T; cin >> T;
    for (int t = 0; t < T; t++) {
        cin >> N >> C;
        for (int i = 0; i < C; i++) cin >> location[i][0] >> location[i][1];
        for (int i = 1; i <= N; i++) for (int j = 1; j <= N; j++) cin >> region[i][j];
        findMinDistance();
        cout << "Case #" << t + 1 << ": " << Answer - 1 << endl;
    }
    return 0;
}
