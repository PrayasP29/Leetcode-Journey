class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
         sort(intervals.begin(),intervals.end());
         priority_queue<int,vector<int>,greater<int>> pq;
         pq.push(intervals[0][1]);
         int count=0;
         for(int i=1;i<intervals.size();i++){
            int start=intervals[i][0];
            int end=intervals[i][1];
            if(pq.top()<=start){
                pq.pop();
                pq.push(end);
            }
            else {
                count++;
                if(end<pq.top()){
                    pq.pop();
                    pq.push(end);
                }
            }
         }
         return count;
    }
};