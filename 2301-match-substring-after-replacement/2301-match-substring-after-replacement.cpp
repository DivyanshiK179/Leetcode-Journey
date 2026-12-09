#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = static_cast<int>(s.size());
        int m = static_cast<int>(sub.size());
        if(m > n) 
        {
            return false;
        }

        bool can_map[128][128] = {false};
        for(const auto& pair : mappings) 
        {
            unsigned char old_ch = static_cast<unsigned char>(pair[0]);
            unsigned char new_ch = static_cast<unsigned char>(pair[1]);
            can_map[old_ch][new_ch] = true;
        }

        for(int start = 0; start <= n - m; ++start) 
        {
            bool matched = true;
            for(int offset = 0; offset < m; ++offset) 
            {
                unsigned char src = static_cast<unsigned char>(sub[offset]);
                unsigned char dst = static_cast<unsigned char>(s[start + offset]);
                if(src != dst && !can_map[src][dst]) 
                {
                    matched = false;
                    break;
                }
            }
            if(matched) 
            {
                return true;
            }
        }

        return false;
    }
};
