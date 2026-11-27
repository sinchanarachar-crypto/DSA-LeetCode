class Solution
{
public:

    bool isPallindrome(string s, int start, int end)
    {
        while(start <= end)
        {
            if(s[start] != s[end])
            {
                return false;
            }
            start++;
            end--;
        }
        return true;
    }

    bool checkPalindromeFormation(string a, string b)
    {
        bool result = isPallindrome(a, 0, a.length() - 1);
        if(result) return true;

        result = isPallindrome(b, 0, b.length() - 1);
        if(result) return true;

        int end = b.length() - 1;
        int i;
        for(i = 0; i < a.length() - 1; i++, end--)
        {
            if(a[i] != b[end]) break;
        }

        if(end == -1) return true;

        result = isPallindrome(b, i, end);
        if(result) return true;
        
        result = isPallindrome(a, i, end);
        if(result) return true;

        end = a.length() - 1;
        for(i = 0; i < b.length() - 1; i++, end--)
        {
            if(b[i] != a[end]) break;
        }

        if(end == -1) return true;

        result = isPallindrome(a, i, end);
        if(result) return true;
        
        result = isPallindrome(b, i, end);
        if(result) return true;


        return false;
    }
};