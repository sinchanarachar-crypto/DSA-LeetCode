class Solution
{
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2)
    {
        unordered_map<int, int> mp;
        stack<int> st;

        for(int num : nums2)
        {
            while(!st.empty() && num > st.top())
            {
                mp[st.top()] = num;
                st.pop();
            }
            st.push(num);
        }

        vector<int> ans(nums1.size());

        for(int i = 0; i < nums1.size(); i++)
        {
            if(mp.count(nums1[i]))
                ans[i] = mp[nums1[i]];
            else
                ans[i] = -1;
        }


        return ans;
    }
};