char* kthDistinct(char** arr, int arrSize, int k) {
        int n=arrSize;
        int* freq=(int*)calloc(n,sizeof(int));
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(strcmp(arr[i],arr[j])==0)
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
                    free(freq);
                    return arr[i];
                }   
            } 
        }
        free(freq);
        return "";
    
}