class MyCalendarThree {
public:
    map<int,int>events;    
    MyCalendarThree() {
        
    }
    
    int book(int startTime, int endTime) {
        events[startTime]++;
        events[endTime]--;

        // now we have to find the k event
        int count=0,ans=0;
        for(auto &it : events)
        {
            count+=it.second;
            ans=max(ans,count);
        }
        return ans;
    }
};

/**
 * Your MyCalendarThree object will be instantiated and called as such:
 * MyCalendarThree* obj = new MyCalendarThree();
 * int param_1 = obj->book(startTime,endTime);
 */