class Solution {
public:
    int countSubarrays(vector<int>& nums, int k) 
    {
        int pref=0,ans=0;
        // pref-->count
        unordered_map<int,int>mp;

        mp[0]=1;
        bool found=0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]==k)
            found=1;

            // update the prefix 
            if(nums[i]<=k)
            pref--;

            else
            pref++;

            if(found)
            {
                int c1=pref;
                int c2=pref+1;
                if(mp.find(c1)!=mp.end())
                {
                    ans+=mp[c1];
                }
                if(mp.find(c2)!=mp.end())
                {
                    ans+=mp[c2];
                }
            }

            // now we have to update the map
            if(!found)
            mp[pref]++;
        }

        return ans;
    }
};