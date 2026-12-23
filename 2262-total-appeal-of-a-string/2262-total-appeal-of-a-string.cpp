#include <array>
#include <string>
using namespace std;

class Solution {
public:
    long long appealSum(string s) {
        array<int, 26> last_pos;
        last_pos.fill(-1);

        int n=static_cast<int>(s.size());
        long long total=0;

        for(int i=0;i<n;++i) 
        {
            int c=s[i]-'a';
            long long left_choices=i-last_pos[c];
            long long right_choices=n-i;
            total+=left_choices*right_choices;
            last_pos[c]=i;
        }

        return total;
    }
};