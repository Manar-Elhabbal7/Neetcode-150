// Time Complexity : O(N ^2)
// Space Complexity : O(1)
// not optimal (TLE)

class Solution {
   public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int> ans;
        int n = numbers.size();

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                if (numbers[i] + numbers[j] == target) {
                    return {i + 1, j + 1};
                }
            }
        }
        return {};
    }
};



// Time Complexity : O(N)
// Space Complexity : O(1)
// Approach : two pointers
// sorted? two pointers, binary search


class Solution {
   public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int> ans;
        int n = numbers.size(), l = 0, r = n - 1;

        int num = numbers[l];

        while (l < r) {
            if (numbers[r] + numbers[l] == target) {
                ans.push_back(l + 1);
                ans.push_back(r + 1);
                break;
            } else if (numbers[r] + numbers[l] < target) {
                l++;
            } else {
                r--;
            }
        }
        return ans;
    }
};


// Time Complexity : O(n log n)
// Space Complexity : O(1)


class Solution {
   public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();

        for (int i = 0; i < n; i++) {
            int l = i + 1, r = n - 1;
            int tmp = target - numbers[i];
            while (l <= r) {
                int mid = l + (r - l) / 2;
                if (numbers[mid] == tmp) {
                    return {i + 1, mid + 1};
                } else if (numbers[mid] < tmp) {
                    l = mid + 1;
                } else {
                    r = mid - 1;
                }
            }
        }

        return {};
    }
};

// Time Complexity : O(N)
// Space Complexity : O(N)

class Solution {
   public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        unordered_map<int, int> mp;  // val -> index

        for (int i = 0; i < numbers.size(); i++) {
            int tmp = target - numbers[i];

            if (mp.count(tmp)) {
                return {mp[tmp], i + 1};
            }
            mp[numbers[i]] = i + 1;
        }

        return {};
    }
};

