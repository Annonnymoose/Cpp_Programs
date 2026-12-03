#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    vector<int> nums = {-1, 0, 1, 2, -1, -4};
    vector<vector<int>> ans;
    sort(nums.begin(), nums.end());
    for (int i = 0; i < nums.size(); ++i)
    {
        if (i > 0 && nums[i] == nums[i - 1])
            continue;
        int target = nums[i];
        int j = i + 1, k = nums.size() - 1;
        while(j < k)
        {
            vector<int> tmp;
            if(target + nums[j] + nums[k] == 0)
            {
                tmp.push_back(target);
                tmp.push_back(nums[j]);
                tmp.push_back(nums[k]);
                sort(tmp.begin(), tmp.end());
                ans.push_back(tmp);
                j++;
                k--;

                while (j < k && nums[j] == nums[j - 1])
                    j++;
                while (j < k && nums[k] == nums[k + 1])
                    k--;
            }
            else if (target + nums[j] + nums[k] < 0)
            {
                j++;
            }
            else
            {
                k--;
            }
        }
    }
    for (const auto &it : ans)
    {
        for (const auto &ab : it)
        {
            cout << ab << " ";
        }
        cout << endl;
    }    
    return 0;
}