class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& book, int n) 
    {
        vector<int>ans(n);
        for(auto &it : book)
        {
            ans[it[0]-1]+=it[2];

            if(it[1]<n)
            {
                ans[it[1]]-=it[2];
            }
        }

        // now we have to find the cumalative sum 
        int sum=0;
        for(int i=0;i<n;i++)
        {
            sum+=ans[i];
            ans[i]=sum;
        }

        return ans;
        
    }
};