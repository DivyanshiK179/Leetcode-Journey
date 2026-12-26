/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* toggleLightBulbs(int* bulbs, int bulbsSize, int* returnSize) {
        int arr[101]={0};
        for(int i=0;i<bulbsSize;i++)
        {
            arr[bulbs[i]]=1-arr[bulbs[i]];
        }
        int* ans=(int*)malloc(101*sizeof(int));
        int count=0;
        for(int i=1;i<=100;i++)
        {
            if(arr[i]==1)
            {
                ans[count++]=i;
            }
        }
        *returnSize=count;
        return ans;
}