class Solution {
public:
    const int m=(int)1e9+7;
    int maxSumRangeQuery(vector<int>& nums, vector<vector<int>>& req) 
    {
        int n=nums.size();
        vector<int>count_idx(n+1);

        // now we have to apply the range updates to find what is the count of each index 
        for(auto &it : req)
        {
            count_idx[it[0]]++;
            count_idx[it[1]+1]--;
        }

        int sum=0;
        for(int i=0;i<=n;i++)
        {
            sum=count_idx[i]+sum;
            count_idx[i]=sum;
        }

        sort(count_idx.begin(),count_idx.end(),greater<int>());
        sort(nums.begin(),nums.end(),greater<int>());

        int ans=0;
        for(int i=0;i<n;i++)
        {
            if(count_idx[i]==0)
            {
                return ans;
            }
            ans=(1LL*ans+(1LL*nums[i]*count_idx[i])%m)%m;
        }

        return ans;
        
    }
};