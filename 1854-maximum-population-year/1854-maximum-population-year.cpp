class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) 
    {
        // okk so we have to use the line sweep algo
        vector<int>birth,death;

        for(auto &it : logs)
        {
            birth.push_back(it[0]);
            death.push_back(it[1]);
        }

        sort(birth.begin(),birth.end());
        sort(death.begin(),death.end());

        int start=*min_element(birth.begin(),birth.end());
        int end=*max_element(death.begin(),death.end());
        
        int line=start,i=0,j=0;
        int delta=1;
        int count=0,ans=0,max_count=0;
        while(line<=end)
        {
            while(i<birth.size() && line == birth[i])
            {
                count+=delta;
                i++;
            }

            while(j<death.size() && line == death[j])
            {
                count-=delta;
                j++;
            }
            if(count>max_count)
            {
                max_count=count;
                ans=line;
            }
            line++;
        }

        return ans;
        
    }
};