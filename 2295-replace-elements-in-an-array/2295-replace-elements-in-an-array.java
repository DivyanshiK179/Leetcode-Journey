class Solution {
    public int[] arrayChange(int[] nums, int[][] operations) {
        int n=nums.length;
        int m=operations.length;
        Map<Integer,Integer> map=new HashMap<>();
        for(int i=0;i<n;i++)
        {
            map.put(nums[i],i);
        }
        for(int j=0;j<m;j++)
        {
            int i=map.get(operations[j][0]);
            nums[i]=operations[j][1];
            map.put(operations[j][1],i);
        }
        return nums;
    }
}