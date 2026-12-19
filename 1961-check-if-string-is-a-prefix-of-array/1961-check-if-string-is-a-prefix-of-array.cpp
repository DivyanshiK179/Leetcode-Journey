class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string str="";
        for(const string& w:words)
        {
            str+=w;
            if(str==s)
            {
                return true;
            }
            if(str.size()>=s.size())
            {
                return false;
            }
        }
        return false;
    }
};