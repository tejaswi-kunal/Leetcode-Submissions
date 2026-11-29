class Solution {
public:
    using ll = long long;
    long long maximumSubarraySum(vector<int>& nums, int k) 
    {
        ll ans = -1e18;

        // value ->index
        unordered_map<int,int>mp;
        vector<ll>pref(nums.size());

        for(int i=0;i<nums.size();i++)
        {
            if(i>0)
            {
                pref[i]=pref[i-1]+nums[i];
            }
            else
            {
                pref[i]=nums[i];
            }

            // now we have to check for the respective nums[l]
            if(mp.find(nums[i]-k)!=mp.end())
            {
                int j=mp[nums[i]-k];
                
                if(j>0)
                ans=max(ans,pref[i]-pref[j-1]);

                else
                ans=max(ans,pref[i]);
            }
            if(mp.find(nums[i]+k)!=mp.end())
            {
                int j=mp[nums[i]+k];

                if(j>0)
                ans=max(ans,pref[i]-pref[j-1]);

                else
                ans=max(ans,pref[i]);
            }

            // now we have to update the map
            if(mp.find(nums[i])!=mp.end())
            {
                int j=mp[nums[i]];
                int p=0;

                if(j>0)
                p=pref[j-1];

                if(p>pref[i-1])
                mp[nums[i]]=i;
            }
            else
            mp[nums[i]]=i;
        }

        if(ans!=-1e18)
        return ans;

        return 0;
    }
};