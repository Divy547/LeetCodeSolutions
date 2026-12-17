// Last updated: 12/17/2026, 4:23:33 PM
1// The API isBadVersion is defined for you.
2// bool isBadVersion(int version);
3
4class Solution {
5public:
6    int firstBadVersion(int n) {
7        int low = 0;
8        int high = n - 1;
9        int mid = low + (high - low) / 2;
10
11        while (low <= high) {
12            int mid = low + (high - low) / 2;
13            cout<<"mid: "<<mid<<endl;
14            if (isBadVersion(mid)) {
15                cout<<mid<<": "<<isBadVersion(mid)<<endl;
16                high = mid - 1;
17                
18            } else{
19                low = mid + 1;
20            }
21        }
22        cout<<low<<" "<<high<<" "<<mid;
23        return low;
24    }
25};