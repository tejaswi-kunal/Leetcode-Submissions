class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) 
    {
        // first we have to sort the intervals on the basis of the start time 
        sort(intervals.begin(),intervals.end(),[](vector<int>&a,vector<int>&b){
            if(a[0]<b[0])
            return true;

            else
            return false;
        });

        int i=0,n=intervals.size();
        vector<vector<int>>ans;

        while(i<n)
        {
            int starti=intervals[i][0];
            int endi=intervals[i][1];
            i++;

            while(i<n && intervals[i][0]<=endi)
            {
                endi=max(intervals[i][1],endi);
                i++;
            }

            // now we have to update the ans
            ans.push_back({starti,endi});
        }

        return ans;
        
    }
};