class Solution
{
public:
    vector<int> canSeePersonsCount(vector<int>& heights)
    {
        stack<int> st;
        int n = heights.size();
        vector<int> result(n, 0);

        for(int i = n - 1; i >= 0; i--)
        {
            while(!st.empty() && heights[st.top()] <= heights[i])
            {
                result[i]++;
                st.pop();
            }

            if(!st.empty()) result[i]++;

            st.push(i);
        }

        return result;  
    }
};