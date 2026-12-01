class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) 
    {
        // something chnages only at the events so we dont need to sweeep the line through the entire interval 
        vector<pair<int,int>>events;

        for(auto &it : logs)
        {
            events.push_back({it[0],1});
            events.push_back({it[1],-1});
        }

        // sort the event as we have to sweep line through the sorted eventrs 
        sort(events.begin(),events.end(),[](pair<int,int>a,pair<int,int>b){
            if(a.first==b.first)
            return a.second<b.second;
            
            return a.first<b.first;
        });

        // now we have top sweep through the events 
        int count=0;
        int ans=0;
        int max_count=0;
        for(auto it : events)
        {
            count+=it.second;

            if(count > max_count)
            {
                ans=it.first;
                max_count=count;
            }
        }

        return ans;
        
    }
};