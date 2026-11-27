class Solution
{
public:
    bool binarySearch(const vector<int>& arr, int target)
    {
        int low = 0;
        int high = arr.size() - 1;
        
        while (low <= high)
        {
            int mid = low + (high - low) / 2;
            if (arr[mid] == target)
            {
                return true;
            }
            else if (arr[mid] < target)
            {
                low = mid + 1;
            }
            else
            {
                high = mid - 1;
            }
        }
        return false;
    }

    bool splitArraySameAverage(vector<int>& nums)
    {
        int N = nums.size();
        int S = accumulate(nums.begin(), nums.end(), 0);

        int n1 = N / 2;
        int n2 = N - n1;

        unordered_map<int, vector<int>> sumsLeft;
        unordered_map<int, vector<int>> sumsRight;

        for (int mask = 0; mask < (1 << n1); mask++)
        {
            int sum = 0;
            int count = 0;
            for (int i = 0; i < n1; i++)
            {
                if (mask & (1 << i))
                {
                    sum += nums[i];
                    count++;
                }
            }
            sumsLeft[count].push_back(sum);
        }

        for (int mask = 0; mask < (1 << n2); mask++)
        {
            int sum = 0;
            int count = 0;
            for (int i = 0; i < n2; i++)
            {
                if (mask & (1 << i))
                {
                    sum += nums[n1 + i];
                    count++;
                }
            }
            sumsRight[count].push_back(sum);
        }

        for (int count = 0; count <= n2; count++)
        {
            sort(sumsRight[count].begin(), sumsRight[count].end());
        }

        for (int k = 0; k <= n1; k++)
        {
            for (int leftSubSum : sumsLeft[k])
            {
                for (int m = 0; m <= n2; m++)
                {
                    int size = k + m;
                    
                    if (size == 0 || size == N)
                    {
                        continue;
                    }

                    if ((size * S) % N != 0)
                    {
                        continue;
                    }

                    int rightSubSum = (size * S) / N - leftSubSum;

                    if (binarySearch(sumsRight[m], rightSubSum))
                    {
                        return true;
                    }
                }
            }
        }

        return false;
    }
};
