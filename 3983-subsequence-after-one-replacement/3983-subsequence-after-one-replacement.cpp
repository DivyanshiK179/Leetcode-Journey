class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = static_cast<int>(s.size());
        int m = static_cast<int>(t.size());
        if(n > m) 
        {
            return false;
        }

        vector<int> prefix_end(n, m);
        int t_ptr = 0;
        for(int i = 0; i < n; ++i) 
        {
            while(t_ptr < m && t[t_ptr] != s[i]) 
            {
                ++t_ptr;
            }
            if (t_ptr == m) 
            {
                break;
            }
            prefix_end[i] = t_ptr;
            ++t_ptr;
        }

        if(prefix_end[n - 1] < m) 
        {
            return true;
        }

        vector<int> suffix_start(n, -1);
        t_ptr = m - 1;
        for(int i = n - 1; i >= 0; --i) 
        {
            while(t_ptr >= 0 && t[t_ptr] != s[i]) 
            {
                --t_ptr;
            }
            if (t_ptr < 0) 
            {
                break; 
            }
            suffix_start[i] = t_ptr;
            --t_ptr;
        }

        for(int i = 0; i < n; ++i) 
        {
            int left_end = (i == 0) ? -1 : prefix_end[i - 1];
            int right_start = (i == n - 1) ? m : suffix_start[i + 1];

            if(left_end == m || right_start == -1) 
            {
                continue;
            }

            if(right_start - left_end >= 2) 
            {
                return true;
            }
        }

        return false;
    }
};