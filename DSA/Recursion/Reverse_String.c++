#include<iostream>
#include<string>
using namespace std;

void reverse(string& st)
{
    int s = 0, end = st.length()-1;
    while (s < end)
    {
        swap(st[s], st[end]);
        s++; end --;
    }
}

void Reverse(string& st, int s, int e)
{
    if(s<e)
        swap(st[s], st[e]);
        s++; e--;

    if(s>e)
        return;

    else
        return Reverse(st, s, e);
}

int main()
{
    string st = "Karan";
    cout << "Original String: " << st << endl;
    int s = 0, end = st.length() -1;
    Reverse(st, s, end);
    cout << "Reversed String: " << st << endl;
    return 0;
}