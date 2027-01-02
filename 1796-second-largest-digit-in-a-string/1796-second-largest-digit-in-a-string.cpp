class Solution {
public:
    int secondHighest(string s) {
        vector<int> dig;
        for(char i:s)
        {
            if(i>='0' && i<='9')
            {
                dig.push_back(i-'0');
            }
        }
        int max_dig=-1;
        int sec_max=-1;
        for(int i=0;i<dig.size();i++)
        {
            if(dig[i]>max_dig)
            {
                sec_max=max_dig;
                max_dig=dig[i];
            }
            else if(dig[i]>sec_max && dig[i]<max_dig)
            {
                sec_max=dig[i];
            }
        }
        return sec_max;
    }
};