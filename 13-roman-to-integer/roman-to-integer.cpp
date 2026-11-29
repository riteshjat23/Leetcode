class Solution {
public:
    int romanToInt(string s)
    {
          char arr[7] = {'I', 'V', 'X', 'L', 'C', 'D', 'M'  };
        
           int value[7] = {1, 5, 10, 50, 100, 500, 1000};
           int sum=0;
           int store=-1;
           for(int i=s.size()-1;i>=0;i--)
           {
                for(int j=0;j<7;j++)
                {
                    if(s[i]==arr[j])
                    {
                        if(value[j]>=store)
                        {
                            sum=sum+value[j];
                             store=value[j];
                        }
                        else
                        {
                            sum=sum-value[j];
                             store=value[j];
                        }
                        break;
                    }
                    

                }
           }
           return sum;
    }
    
};