class Solution {
    public int minDeletion(String s, int k) {
        int[] freq=new int[26];
        for(char c:s.toCharArray())
        {
            freq[c-'a']++;
        }
        int dis=0;
        for(int f:freq)
        {
            if(f>0)
            {
                dis++;
            }
        }
        if (dis<=k)
        {
            return 0;
        }
        int[] counts=new int[dis];
        int ind=0;
        for(int f:freq)
        {
            if(f>0)
            {
                counts[ind++]=f;
            }
        }
        Arrays.sort(counts);
        int deletions=0;
        int to_rem=dis-k;
        for(int i=0;i<to_rem;i++)
        {
            deletions+=counts[i];
        }
        return deletions;
    }
}