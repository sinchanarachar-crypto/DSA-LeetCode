class Solution
{
public:

    int getSum(int n)
    {
        int total = 0;
        while(n != 0)
        {
            total += (n % 10) * (n % 10);
            n /= 10;
        }

        return total;
    }

    bool isHappy(int n)
    {
        unordered_set<int> found;

        while(n != 1 && found.find(n) == found.end())
        {
            found.insert(n);
            n = getSum(n);
        }

        return n == 1;
    }
};