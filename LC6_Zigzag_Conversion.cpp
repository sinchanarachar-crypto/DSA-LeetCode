class Solution
{
public:
    string convert(string s, int numRows)
    {
        if (numRows == 1 || s.size() <= numRows) return s;

        string result = "";

        int jump = (numRows - 1) * 2;

        for(int i = 0; i < numRows; i++)
        {
            for(int j = i; j < s.size(); j += jump)
            {
                result += s[j];

                int diagonal_idx = j + jump - 2 * i;

                if(i > 0 && i < numRows - 1 && diagonal_idx < s.size())
                    result += s[diagonal_idx];
            }
        }

        return result;

    }
};