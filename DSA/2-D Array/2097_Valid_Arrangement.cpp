#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector<vector<int >> pairs = {{5, 1}, {4, 5}, {11, 9}, {9, 4}};
    vector<vector<int >> ans;
    vector<int> tmp;
    for (int i = 0; i < pairs.size(); ++i)
    {
        for (int j = 0; j < pairs[i].size(); ++j)
        {
            tmp.push_back(pairs[i][j]);
        }
    }

    // Flatten out the 2d array
    for(auto it : tmp)
    {
        cout << it << " ";
    }

    vector<pair<int, int>> p;
    for (int i = 0; i < tmp.size(); ++i)
    {
        if(i % 2 == 0)
        {
            continue;
        }
        else if((i+3 < tmp.size()) && tmp[i] == tmp[i+3])
        {
            pair<int, int> pair1 = make_pair(tmp[i + 2], tmp[i + 3]);
            p.push_back(pair1);
            pair<int, int> pair2 = make_pair(tmp[i], tmp[i + 1]);
            p.push_back(pair2);
        }
        else if((i+1 < tmp.size()) &&tmp[i+1] == tmp[i+2])
        {
            pair<int, int> pair2 = make_pair(tmp[i], tmp[i + 1]);
            p.push_back(pair2);
            pair<int, int> pair1 = make_pair(tmp[i + 2], tmp[i + 3]);
            p.push_back(pair1);
        }
    }

    for(const auto&[first, second]: p)
    {
        cout << first << " " << second << endl;
    }
    cout << endl;

    return 0;
}