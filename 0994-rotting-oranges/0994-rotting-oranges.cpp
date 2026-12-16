class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        queue<pair<int,int>> q;

        int fresh = 0;

        // 4 directions: up, right, down, left
        int drow[] = {-1, 0, 1, 0};
        int dcol[] = {0, 1, 0, -1};

        // Step 1: Push all rotten oranges into queue
        // Count all fresh oranges

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                if(grid[i][j] == 2) {
                    q.push({i, j});
                }
                else if(grid[i][j] == 1) {
                    fresh++;
                }
            }
        }

        // Step 2: Apply BFS

        int time = 0;

        while(!q.empty() && fresh > 0) {

            int sz = q.size();

            for(int i = 0; i < sz; i++) {

                auto [r, c] = q.front();
                q.pop();

                for(int j = 0; j < 4; j++) {

                    int nr = r + drow[j];
                    int nc = c + dcol[j];

                    // Check boundaries and fresh orange

                    if(nr >= 0 && nc >= 0 &&
                       nr < n && nc < m &&
                       grid[nr][nc] == 1) {

                        grid[nr][nc] = 2;

                        fresh--;

                        q.push({nr, nc});
                    }
                }
            }

            time++;
        }

        // Step 3: Check if all oranges became rotten

        if(fresh > 0) {
            return -1;
        }

        return time;
    }
};