class MyCalendarTwo {
public:
    map<int,int>events;
    MyCalendarTwo() {}
    
    bool book(int startTime, int endTime) 
    {
        events[startTime]++;
        events[endTime]--;

        // now we have to check if at any point number of overlapping events is larger than 2
        int count=0; 
        for(auto &it : events)
        {
            count+=it.second;

            if(count==3)
            {
                events[startTime]--;
                events[endTime]++;
                return false;
            }
        }

        return true;
    }
};

/**
 * Your MyCalendarTwo object will be instantiated and called as such:
 * MyCalendarTwo* obj = new MyCalendarTwo();
 * bool param_1 = obj->book(startTime,endTime);
 */