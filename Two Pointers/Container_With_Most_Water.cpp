// Time Complexity : O(N^2)
// Space Compleixty : O(1)
// TLE
class Solution {
public:
    int maxArea(vector<int>& heights) {
        int mx = -1, n = heights.size();
        for(int i =0;i<n;i++){
            for(int j =i+1;j<n;j++){
                int area = (j-i) * min(heights[i],heights[j]);
                mx = max(mx,area);
            }
        }
        return mx;
    }
};

// Time Complexity : O(N)
// Space Compleixty : O(1)

class Solution {
   public:
    int maxArea(vector<int>& heights) {
        int mx = -1, n = heights.size();
        int l = 0, r = n - 1;
        while (l < r) {
            long long area = (r - l) * min(heights[l], heights[r]);
            mx = max(area, 1LL * mx);

            if (heights[r] > heights[l]) {
                l++;
            } else {
                r--;
            }
        }
        return mx;
    }
};
