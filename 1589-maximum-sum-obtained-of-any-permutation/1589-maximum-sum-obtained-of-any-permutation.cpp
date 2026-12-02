class Solution {
public:
    const int m = (int)1e9+7;
    int maxSumRangeQuery(vector<int>& nums, vector<vector<int>>& req) 
    {
        // first we have to find the max sum 
        map<int,int>mp;

        for(auto &it : req)
        {
            mp[it[0]]++;
            mp[it[1]+1]--;
        }

        // now we have to find all index intersection points 
        int n=nums.size();
        vector<int>idx_count(n);
        int count =0;
        for(int line=0;line<n;line++)
        {
            if(mp.find(line)!=mp.end())
            {
                count+=mp[line];
            }
            idx_count[line]=count;
        }
        sort(idx_count.begin(),idx_count.end(),greater<int>());
        sort(nums.begin(),nums.end(),greater<int>());
        int i=0;
        int sum=0;
        for(auto &it : idx_count)
        {
            if(!it)
            {
                return sum;
            }

            sum=(1LL*sum+(it*1LL*nums[i])%m)%m;
            i++;
        }

        return sum;
    }
};