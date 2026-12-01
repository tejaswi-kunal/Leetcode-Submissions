class Solution {
public:
    int removeCoveredIntervals(vector<vector<int>>& inter) 
    {
        // first we have to sort with the start time 
        sort(inter.begin(),inter.end(),[](vector<int>&a,vector<int>&b){
            if(a[0]==b[0])
            return a[1]>b[1];
            
            return a[0]<b[0];
        });

        int i=0,count=0,n=inter.size();
        while(i<n)
        {
            int end=inter[i][1];
            i++;
            while(i<n && inter[i][1]<=end)
            {
                i++;
            }
            count++;
        }

        return count;

        
    }
};