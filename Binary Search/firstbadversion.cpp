class Solution {
public:
    int firstBadVersion(int n) {
        
        int lo = 1, hi = n;
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;   // avoids overflow
            if (isBadVersion(mid))
                hi = mid;                   // mid may be the first bad one
            else
                lo = mid + 1;               // first bad is after mid
        }
        return lo;
    }
};
