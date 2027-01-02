class Solution {
    public int secondHighest(String s) {
        List<Integer> dig=new ArrayList<>();;
        for(char i:s.toCharArray())
        {
            if(i>='0' && i<='9')
            {
                dig.add(i-'0');
            }
        }
        int max_dig=-1;
        int sec_max=-1;
        for(int i=0;i<dig.size();i++)
        {
            int cur=dig.get(i);
            if(cur>max_dig)
            {
                sec_max=max_dig;
                max_dig=cur;
            }
            else if(cur>sec_max && cur<max_dig)
            {
                sec_max=cur;
            }
        }
        return sec_max;
    }
}