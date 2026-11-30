class Solution {
public:
    int findLongestChain(vector<vector<int>>& pairs) 
    {
        // first we have to sort on the basis of the end time
        sort(pairs.begin(),pairs.end(),[](vector<int>&a,vector<int>&b){
            return a[1]<b[1];
        });

        // now we have to select the non overalpping intervals 
        int i=0;
        int n=pairs.size();
        int count =0;
        while(i<n)
        {
            int end=pairs[i][1];
            // skip all the overlapping ones 
            i++;
            while(i<n && pairs[i][0]<=end)
            {
                i++;
            }
            count++;
        }

        return count;
        
    }
};