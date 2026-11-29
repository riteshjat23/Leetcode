class Solution {
public:
    string defangIPaddr(string address)
    {
        for(int i=0;i<address.size();)
        {
            if(address[i]=='.')
            {
                address.replace(i,1,"[.]");
                i=i+2;
            }
            else
            {
                i++;
            }
        }
        return address;
        
    }
};