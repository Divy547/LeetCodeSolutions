// Last updated: 12/17/2026, 4:25:24 PM
1// The API isBadVersion is defined for you.
2// bool isBadVersion(int version);
3
4class Solution {
5public:
6    int firstBadVersion(int n) {
7        int low = 1;
8        int high = n;
9        while (low <= high) {
10            int mid = low + (high - low) / 2;
11            cout<<"mid: "<<mid<<endl;
12            if (isBadVersion(mid)) {
13                high = mid - 1;
14                
15            } else{
16                low = mid + 1;
17            }
18        }
19        return low;
20    }
21};