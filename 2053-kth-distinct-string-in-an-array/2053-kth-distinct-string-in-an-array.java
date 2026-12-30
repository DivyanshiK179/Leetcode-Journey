class Solution {
    public String kthDistinct(String[] arr, int k) {
        int n=arr.length;
        int freq[]=new int[n];
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(arr[i].equals(arr[j]))
                {
                    freq[i]++;
                }
            }
        }
        for(int i=0;i<n;i++)
        {
            if(freq[i]==1)
            {
                k--;
                if(k==0)
                {
                    return arr[i];
                }   
            } 
        }
        return "";
    }
}