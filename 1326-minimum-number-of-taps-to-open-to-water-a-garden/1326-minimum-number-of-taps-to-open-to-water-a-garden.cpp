class Solution {
public:
    int minTaps(int n, vector<int>& ranges) 
    {
        //first we have to create the interval 
        vector<vector<int>>points;

        for(int i=0;i<n+1;i++)
        {
            points.push_back({i-ranges[i],i+ranges[i]});
        }

        // now we sort the intervals on the basis of the start time 
        sort(points.begin(),points.end(),[](vector<int>&a,vector<int>&b){
            return a[0]<b[0];
        });

        // now we have to find the min no intervals req to cover the range 
        int L=0,R=n;
        int i=0,curr=L;
        int farthest=L;
        int count = 0;
        while(i<n+1)
        {
            while(i<n+1 && points[i][0]<=curr)
            {
                farthest=max(farthest,points[i][1]);
                i++;
            }

            if(farthest==curr)
            return -1;

            curr=farthest;
            count++;

            if(curr>=R)
            {
                return count;
            }
        }
        return count;
    }
};