class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newIntervals) 
    {
        vector<vector<int>>ans;

        int i=0,n=intervals.size();

        //jab tak overlapping n ho un intervals ko dalte rho
        while(i<n && newIntervals[0]>intervals[i][1])
        {
            ans.push_back(intervals[i]);
            i++;
        }

        if(i==n)
        {
            ans.push_back(newIntervals);
            return ans;
        }

        while(i<n && newIntervals[1]>=intervals[i][0])
        {
            newIntervals[0]=min(newIntervals[0],intervals[i][0]);
            newIntervals[1]=max(newIntervals[1],intervals[i][1]);
            i++;
        }

        ans.push_back(newIntervals);

        //now we have to manage the remaining ones
        while(i<n)
        {
            ans.push_back(intervals[i]);
            i++;
        }
        
        return ans;
    }
};