class Solution
{
public:
    int lengthOfLastWord(string s)
    /*{
        int n = s.length();

        int i = n - 1;
        int length = 0;

        while(i >= 0 && s[i] == ' ')
        {
            i--;
        }

            length = 0;
            while(i >= 0 && s[i] != ' ')
            {
                length++;
                i--;
            }

        return length; 
    }*/

    {
        int idx = s.find_last_not_of(' ') + 1;

        s.erase(idx);

        int lastSpace = s.find_last_of(' ');

        return lastSpace == string::npos ? s.length() : s.length() - lastSpace - 1;
    }
};