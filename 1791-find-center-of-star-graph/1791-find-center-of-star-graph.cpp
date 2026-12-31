class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        int a=edges[0][0];
        int b=edges[0][1];
        for(int i=1;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(edges[i][j]==a)
                {
                    return a;
                }
                else if(edges[i][j]==b)
                {
                    return b;
                }
            }
        }
        return -1;
    }
};