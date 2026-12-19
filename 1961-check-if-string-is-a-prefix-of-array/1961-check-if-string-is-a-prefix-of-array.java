class Solution {
    public boolean isPrefixString(String s, String[] words) {
        StringBuilder str=new StringBuilder();
        for(String w:words)
        {
            str.append(w);
            if(str.length()==s.length() && str.toString().equals(s))
            {

                return true;
            }
            if(str.length()>=s.length())
            {
                return false;
            }
        }
        return false;
    }
}