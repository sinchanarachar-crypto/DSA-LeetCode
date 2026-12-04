class Solution
{
public:
    bool isValid(string s)
    /*{
        stack<char> st;
        unordered_map<char,char> pairs = {{')','('},{'}','{'},{']','['}};

        for(char c : s)
        {
            if(c == '(' || c == '[' || c == '{')
                st.push(c);
            else
            {
                if (st.empty() || st.top() != pairs[c])
                    return false;
                st.pop();
            }
        }
        return st.empty();
    }*/
    {
        string st;

        for(char c : s)
        {
            if( c == '(' ||c == '[' || c == '{')
                st.push_back(c);
        
            else
            {
                if(st.empty())
                    return false;
                
                char top = st.back();
                st.pop_back();

                if (c == '}' && top != '{' ||
                    c == ')' && top != '(' ||
                    c == ']' && top != '['
                    )
                    return false;
            }
        }
        return st.empty();
    }
};

//MY OWN TRY
class Solution
{
public:
    bool isValid(string s)
    {
        if(s.length()%2 != 0 || s.length() == 0) return false;

        stack<char> st;

        for(int i = 0; s[i] != '\0'; i++)
        {
            if(s[i] == '(' || s[i] == '{' || s[i] == '[')
                st.push(s[i]);

            else
            {
                if( st.empty() ||
                    (s[i] == ')' && st.top() != '(') ||
                    (s[i] == ']' && st.top() != '[') ||
                    (s[i] == '}' && st.top() != '{'))
                    {
                        return false;
                    }
                else 
                    st.pop();
            }
        }
        
        return st.empty();

    }
};