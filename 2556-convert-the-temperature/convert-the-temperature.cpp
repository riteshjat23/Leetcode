class Solution {
public:
    vector<double> convertTemperature(double celsius)
    { double x=celsius;
        vector<double>store(2);
        long double ans = x + 273.15;
        store[0]=ans;
         ans= x * 1.80 + 32.00;
         store[1]=ans;
        return store;     
    }
};