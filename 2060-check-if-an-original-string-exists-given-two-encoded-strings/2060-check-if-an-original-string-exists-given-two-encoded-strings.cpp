#include <string>
#include <unordered_map>
#include <cctype>

using namespace std;

class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        int n1 = static_cast<int>(s1.size());
        int n2 = static_cast<int>(s2.size());
        constexpr int OFFSET = 1000;
        unordered_map<long long, bool> memo;

        auto dfs = [&](auto& self, int i, int j, int diff) -> bool 
        {
            if(i == n1 && j == n2) 
            {
                return diff == 0;
            }

            long long key = (static_cast<long long>(i) << 28) |
                            (static_cast<long long>(j) << 14) |
                            static_cast<long long>(diff + OFFSET);
            if(auto it = memo.find(key); it != memo.end()) 
            {
                return it->second;
            }

            bool ans = false;

            if(i < n1 && isdigit(static_cast<unsigned char>(s1[i]))) 
            {
                int val = 0;
                for(int k = 0; k < 3 && i + k < n1 && isdigit(static_cast<unsigned char>(s1[i + k])); ++k) 
                {
                    val = val * 10 + (s1[i + k] - '0');
                    if (self(self, i + k + 1, j, diff + val)) 
                    {
                        ans = true;
                        break;
                    }
                }
            }

            if(!ans && j < n2 && isdigit(static_cast<unsigned char>(s2[j]))) 
            {
                int val = 0;
                for(int k = 0; k < 3 && j + k < n2 && isdigit(static_cast<unsigned char>(s2[j + k])); ++k) 
                {
                    val = val * 10 + (s2[j + k] - '0');
                    if(self(self, i, j + k + 1, diff - val))
                    {
                        ans = true;
                        break;
                    }
                }
            }

            if(!ans) 
            {
                if(diff == 0) 
                {
                    if(i < n1 && j < n2 && s1[i] == s2[j]) 
                    {
                        ans = self(self, i + 1, j + 1, 0);
                    }
                } 
                else if(diff > 0) 
                {
                    if(j < n2 && isalpha(static_cast<unsigned char>(s2[j]))) 
                    {
                        ans = self(self, i, j + 1, diff - 1);
                    }
                } 
                else 
                {
                    if(i < n1 && isalpha(static_cast<unsigned char>(s1[i]))) 
                    {
                        ans = self(self, i + 1, j, diff + 1);
                    }
                }
            }

            return memo[key] = ans;
        };

        return dfs(dfs, 0, 0, 0);
    }
};