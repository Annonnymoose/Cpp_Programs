#include<bits/stdc++.h>
using namespace std;

bool findRedundantBrackets(string &s)
{
    stack<char> st;
    for(int i=0; i<s.length(); i++) {
        char ch =s[i];

        if(ch == '(' || ch == '+' ||ch == '-' || ch == '*' || ch == '/') {
            st.push(ch);
        }
        else
        {
            //ch ya toh ')' hai or lowercase letter

            if(ch == ')') {
                bool isRedundant = true;

                while(st.top() != '(') {
                    char top = st.top();
                    if(top == '+' ||top == '-' || top == '*' || top == '/') {
                        isRedundant = false;
                    }
                    st.pop();
                }

                if(isRedundant == true)
                    return true;
                st.pop();
            }

        }
    }
    return false;
}

int main()
{
    string st = "((a+b))";
    if(findRedundantBrackets(st))
    {
        cout << "Redundant brackets are present " << endl;
    }
    else
    {
        cout << "Redundant brackets are not present" << endl;
    }

    return 0;
}