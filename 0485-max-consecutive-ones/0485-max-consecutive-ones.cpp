class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxcount=0;
        int n=nums.size();
        int count=0;
        for(int i=0;i<n;i++)
        {
            while(i<n && nums[i]==1)
            {
                count++;
                i++;
            }
            maxcount=max(maxcount,count);
            count=0;
        }
        return maxcount;
    }
};