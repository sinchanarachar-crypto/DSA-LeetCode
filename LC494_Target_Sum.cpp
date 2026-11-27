//APPROACH 1
/*
class Solution
{
public:

    int solve(vector<int> &nums, int target, int i, int currSum)
    {
        if(i == nums.size())
            if(currSum == target) return 1;
            else return 0;

        int plus = solve(nums, target, i + 1, currSum + nums[i]);
        int minus = solve(nums, target, i + 1, currSum - nums[i]);


        return plus + minus;
    }

    int findTargetSumWays(vector<int>& nums, int target)
    {
        return solve(nums, target, 0, 0);    
    }
};
*/

//APPROACH 2
/*
class Solution
{
public:

    int solve(vector<int> &nums, int target, int i, int currSum, unordered_map<string, int> &mp)
    {
        if(i == nums.size())
            if(currSum == target) return 1;
            else return 0;

        string key = to_string(i) + "_" + to_string(currSum);

        if(mp.count(key)) return mp[key];

        int plus = solve(nums, target, i + 1, currSum + nums[i], mp);
        int minus = solve(nums, target, i + 1, currSum - nums[i], mp);


        return mp[key] = plus + minus;
    }

    int findTargetSumWays(vector<int>& nums, int target)
    {
        unordered_map<string, int> mp;
        return solve(nums, target, 0, 0, mp);    
    }
};
*/

//APPROACH 3
class Solution
{
public:

    int S;

    int solve(vector<int> &nums, int target, int i, int currSum, vector<vector<int>> &t)
    {
        if(i == nums.size())
            if(currSum == target) return 1;
            else return 0;

        if(t[i][currSum + S] != -1) return t[i][currSum + S];

        int plus = solve(nums, target, i + 1, currSum + nums[i], t);
        int minus = solve(nums, target, i + 1, currSum - nums[i], t);


        return t[i][currSum + S] = plus + minus;
    }

    int findTargetSumWays(vector<int>& nums, int target)
    {
        S = accumulate(nums.begin(), nums.end(), 0);

        if(abs(target) > S) return 0;
        
        vector<vector<int>> t(nums.size() + 1, vector<int>(2 * S + 1, -1));
        return solve(nums, target, 0, 0, t);    
    }
};
