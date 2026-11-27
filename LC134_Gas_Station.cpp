class Solution
{
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost)
    {
        int n = gas.size();

        int totalGas = accumulate(gas.begin(), gas.end(), 0);
        int totalCost = accumulate(cost.begin(), cost.end(), 0);

        if(totalCost > totalGas) return -1;

        int result = 0;
        int total = 0;

        for(int i = 0; i < n; i++)
        {
            total += gas[i] - cost[i];

            if(total < 0)
            {
                total = 0;
                result = i + 1;
            }
        }

        return result;
    }
};

//BRUTE FORCE APPROACH 
/*
class Solution
{
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost)
    {
        int n = gas.size();

        for(int i = 0; i < n; i++)
        {
            if(gas[i] < cost[i]) continue;

            int j = (i + 1) % n;

            int costofMovingFromThis = cost[i];

            int gasInNextStation = gas[j];

            int currGas = gas[i] - costofMovingFromThis + gasInNextStation;

            while(j != i)
            {
                if(currGas < cost[j]) break;

                int costOfMovingFromThisJ = cost[j];
                j = (j + 1) % n;
                int gasEarnedInNextStation = gas[j];

                currGas = currGas - costOfMovingFromThisJ + gasEarnedInNextStation;
            }

            if(j == i) return i;
        }    

        return -1;
    }
};
*/



//MY APPROACH
/*
class Solution 
{
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost)
    {
        int n = gas.size();
        int totalSum = 0;
        int minSum = INT_MAX;
        int result = 0;

        for(int i = 0; i < n; i++)
        {
            totalSum += gas[i] - cost[i];

            if(totalSum < minSum)
            {
                minSum = totalSum;
                result = i + 1;
            }
        }

        if(totalSum < 0) return -1;

        result %= n;

        return result;

    }
};
*/