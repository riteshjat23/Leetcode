class Solution {
public:
    int maxArea(vector<int>& height) 
    {
        int start=0;
        int end=height.size()-1;
        int value=0;
        int maxarea=-1;
        while(start<end)
        {
            
            if(height[start]<=height[end])
            {  
                value=height[start]*(end-start);
                
                if(value>maxarea)
                {
                    maxarea=value;
                }
                start++;
            }
            else
            {
                value=height[end]*(end-start);
                 if(value>maxarea)
                 {
                    maxarea=value;
                 }
                 end--;

            }

        }
        return maxarea;
        
    }
};