#include <algorithm>
#include <vector>

using namespace std;

class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = static_cast<int>(grid.size());
        int n = static_cast<int>(grid[0].size());
        if(m < 2 || n < 2) 
        {
            return 0;
        }

        int total = 0;

        vector<int> next_row(n, 0);
        for(int r = m - 1; r >= 0; --r) 
        {
            vector<int> curr_row(n, 0);
            for(int c = 0; c < n; ++c) 
            {
                if(grid[r][c] == 1) 
                {
                    int left = (c > 0) ? next_row[c - 1] : 0;
                    int mid = next_row[c];
                    int right = (c + 1 < n) ? next_row[c + 1] : 0;
                    int h = 1 + min({left, mid, right});
                    curr_row[c] = h;
                    if(h > 1) 
                    {
                        total += h - 1;
                    }
                }
            }
            next_row = move(curr_row);
        }

        vector<int> prev_row(n, 0);
        for(int r = 0; r < m; ++r) 
        {
            vector<int> curr_row(n, 0);
            for (int c = 0; c < n; ++c) 
            {
                if(grid[r][c] == 1) 
                {
                    int left = (c > 0) ? prev_row[c - 1] : 0;
                    int mid = prev_row[c];
                    int right = (c + 1 < n) ? prev_row[c + 1] : 0;
                    int h = 1 + min({left, mid, right});
                    curr_row[c] = h;
                    if (h > 1) 
                    {
                        total += h - 1;
                    }
                }
            }
            prev_row = move(curr_row);
        }

        return total;
    }
};