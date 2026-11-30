class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) 
    {
        sort(points.begin(),points .end(),[](vector<int>&a,vector<int>&b){
            return a[1]<b[1];
        });

        int i=0;
        int n=points.size();
        int ans=0;
        while(i<n)
        {
            // skip all the intervals overlapping with it 
            int end=points[i][1];
            i++;
            while(i<n && points[i][0]<=end)
            {
                i++;
            }
            ans++;
        }

        return ans;
        
    }
};