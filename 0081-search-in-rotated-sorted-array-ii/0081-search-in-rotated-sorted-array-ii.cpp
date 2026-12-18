class Solution {
private:
    bool solve(vector<int>& a, int target, int n) {
        int l = 0, h = n - 1;

        while (l <= h) {
            int m = l + (h - l) / 2;

            if (a[m] == target)
                return true;

            // Edge case with duplicates: cannot decide which half is sorted, shrink both ends
            if (a[l] == a[m] && a[l] == a[h]) {
                l++;
                h--;
                continue;
            }

            // Left half [l..m] is sorted
            if (a[l] <= a[m]) {
                if (a[l] <= target && a[m] >= target)
                    h = m - 1;
                else
                    l = m + 1;
            } 
            // Right half [m..h] is sorted
            else {
                if (a[m] <= target && a[h] >= target)
                    l = m + 1;
                else
                    h = m - 1;
            }
        }

        return false;
    }

public:
    bool search(vector<int>& nums, int target) {
        int n = nums.size();
        return solve(nums, target, n);
    }
};