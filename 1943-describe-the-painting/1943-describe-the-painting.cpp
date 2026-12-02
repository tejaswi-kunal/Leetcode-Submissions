class Solution {
public:
    using ll = long long;
    vector<vector<long long>> splitPainting(vector<vector<int>>& segments) 
    {
        vector<vector<ll>>ans;

        map<ll,ll>mp;
        for(auto &it : segments)
        {
            mp[it[0]]+=it[2];
            mp[it[1]]-=it[2];
        }

        ll count=0,start=0;
        for(auto &it : mp)
        {
            ll newCount=it.second+count;

            // now we have to find the intervals 
            if(start)
            {
                ans.push_back({start,it.first,count});
            }

            if(newCount)
            {
                start=it.first;
            }
            else
            {
                start=0;
            }
            count=newCount;
        }

        return ans;
        
    }
};