class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();

        for (int i = 0; i <= n; i++) {
            bool found = false;

            for (int j = 0; j < n; j++) {
                if (nums[j] == i) {
                    found = true;
                    break;
                }
            }

            if (!found) {
                return i;
            }
        }

        return -1;
    }
};

/*
//sorting way
class Solution {
public:
    int missingNumber(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != i) {
                return i;
            }
        }

        return nums.size();
    }
};


//hashset 
class Solution {
public:
    int missingNumber(vector<int>& nums) {
        unordered_set<int> st;

        for (int num : nums) {
            st.insert(num);
        }

        int n = nums.size();

        for (int i = 0; i <= n; i++) {
            if (st.find(i) == st.end()) {
                return i;
            }
        }

        return -1;
    }
};

//inline formula 
class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();

        int expected = n * (n + 1) / 2;

        int actual = 0;

        for (int num : nums) {
            actual += num;
        }

        return expected - actual;
    }
};

*/
