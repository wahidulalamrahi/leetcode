class Solution {
public:

    int rob(vector<int>& nums) {

        // Base case: If there is only one house
        if (nums.size() < 2) {
            return nums[0];
        }

        // Create two new vectors
        vector<int> skipLastHouse(nums.size() - 1);
        vector<int> skipFirstHouse(nums.size() - 1);

        // Populate the vectors
        for (int i = 0; i < nums.size() - 1; i++) {
            skipLastHouse[i] = nums[i];
            skipFirstHouse[i] = nums[i + 1];
        }

        // Find the maximum loot in both cases
        int lootSkippingLastHouse = robHelper(skipLastHouse);
        int lootSkippingFirstHouse = robHelper(skipFirstHouse);

        // Return the maximum loot
        return max(lootSkippingLastHouse, lootSkippingFirstHouse);
    }

private:

    int robHelper(vector<int>& nums) {

        if (nums.empty())
            return 0;

        if (nums.size() == 1)
            return nums[0];

        // Maximum money robbed up to the previous house
        int maximumLootUntilPreviousHouse = nums[0];

        // Maximum money robbed up to two houses before
        int maximumLootUntilTwoHousesBefore = 0;

        for (int i = 1; i < nums.size(); i++) {

            // Rob the current house
            int lootIfCurrentHouseIsRobbed =
                maximumLootUntilTwoHousesBefore + nums[i];

            // Skip the current house
            int lootIfCurrentHouseIsSkipped =
                maximumLootUntilPreviousHouse;

            // Choose the better option
            int maximumLootAtCurrentHouse = max(
                lootIfCurrentHouseIsRobbed,
                lootIfCurrentHouseIsSkipped
            );

            // Update values for the next iteration
            maximumLootUntilTwoHousesBefore =
                maximumLootUntilPreviousHouse;

            maximumLootUntilPreviousHouse =
                maximumLootAtCurrentHouse;
        }

        return maximumLootUntilPreviousHouse;
    }
};