class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n=arr.size();
        vector<int> freq(n,0);
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(arr[i]==arr[j])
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
};