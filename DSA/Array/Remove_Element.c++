#include<iostream>
#include<vector>
using namespace std;

int removeElement(vector<int>& nums, int val) {
    int len = 0;
    for(int i = 0; i<nums.size(); i++)
    {
        if(nums[i] == val)
        {
            nums[i] = -1;         
            len++;
        }
    }
    int i = 0;
    for(int j = 0; j<nums.size(); j++)
    {
        if(nums[j] != -1)
        {
            swap(nums[j], nums[i]);
            i++;
        }
    }
    return nums.size() - len;
}

int main()
{
    vector<int> arr = {3,2,2,3};
    int val = 3;

    int len = removeElement(arr, val);
    cout << len << endl;

    for(int i = 0; i<arr.size(); i++)
    {
        cout << arr[i] <<"\t";
    }

    return 0;
}