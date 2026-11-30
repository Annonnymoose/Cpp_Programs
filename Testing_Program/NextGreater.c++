#include<bits/stdc++.h>
#include<string>
using namespace std;
int evaluate(vector<string>& arr) {
    int ans = 0;
    stack<int> st;
    for(int i = 0; i<arr.size(); i++)
    {

        if(arr[i] != "+" and arr[i] != "*" and arr[i] != "/" and arr[i] != "-")
        {
            int a = stoi(arr[i]);
            st.push(a);
        }
        else
        {
            int b = st.top();  st.pop();
            int a = st.top();  st.pop();
            string s = arr[i];
            if(s == "+")
            {
                ans = a + b;
                st.push(ans);
            }
            else if(s == "*")
            {
                ans = a * b;
                st.push(ans);
            }
            else if(s == "-")
            {
                ans = a - b;
                st.push(ans);
            }
            else if(s == "/")
            {
                ans = a / b;
                st.push(ans);
            }
        }
    }
    return ans;
}
int main()
{
    vector<string> arr;
    arr = {"5", "3", "4", "*", "+"};
    for(int i = 0 ; i<arr.size(); i++)
    {
        if(i != 0)
        {
            cout << ", ";
        }
        cout << arr[i];
    }
    cout << endl;
    cout << arr[0] << endl;

    int ans = evaluate(arr);
    cout << ans << endl;

//    cout << stoi(arr[0]) + 5;
//    int ans = evaluate(arr);


//    cout << ans << endl;
//    stack<int> st;
//    stack<int> ans;
//    int arr[] = {6,3,4,13,2,5,20,25,14};
//    int n = sizeof(arr) / sizeof(arr[0]);
//    cout << n << endl;
//    for(int i = n-1; i>=0; i--)
//    {
//        if(st.empty())
//        {
//            ans.push(-1);
//            st.push(arr[i]);
//        }
//        else
//        {
//            while(!st.empty() && st.top() < arr[i])
//            {
//                st.pop();
//            }
//            if(st.empty())
//            {
//                ans.push(-1);
//            }
//            else
//            {
//                ans.push(st.top());
//            }
//            st.push(arr[i]);
//        }
//    } // end of for loop
//    while(!st.empty())
//    {
//        cout << st.top() << endl;
//        st.pop();
//    }



    return 0;
}