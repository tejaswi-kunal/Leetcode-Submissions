class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) 
    {
        map<int,int>events;

        for(auto &it : trips)
        {
            events[it[1]]+=it[0];
            events[it[2]]-=it[0];
        }

        // now we have to itrate through all these events check if at any point we doesnt exceed the capacity 
        int count = 0;
        for(auto &it : events)
        {
            count+=it.second;

            if(count>capacity)
            {
                return 0;
            }
        }

        return 1;
        
    }
};