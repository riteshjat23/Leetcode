class Solution {
public:
    int majorityElement(vector<int>& nums) 
    {
        if(nums.size()==1)
        {
            return nums[0];
        }
        sort(nums.begin(),nums.end());
        int count=1;
        int max=-1;
        int store;
        for(int i=0;i<nums.size()-1;i++)
        {
            if(nums[i]==nums[i+1])
            {
                count++;
                if(count>max)
                {
                    max=count;
                    store=nums[i];
                }
            }
            else
            {
                count=1;
            }
        }
        return store;
        
    }
};