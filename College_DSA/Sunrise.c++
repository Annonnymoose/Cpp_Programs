#include<bits/stdc++.h>
using namespace std;
int countBuildings(vector<int> &height) {
    // code here
    int cnt = 1;
    for(int i=1; i<height.size(); i++)
    {

        if(height[i] > height[i-1])
        {
            cnt++;
        }
        else if(height[i] == height[i-1])
        {
            continue;
        }
    }
    return cnt;
}
int main()
{
    vector<int> height;
    height = {7, 7, 8, 3, 2, 8, 9, 7};
    int ans = countBuildings(height);
    cout << ans << endl;
    return 0;
}