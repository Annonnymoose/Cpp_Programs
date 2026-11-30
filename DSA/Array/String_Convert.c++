#include<bits/stdc++.h>

using namespace std;


/*
    You are given a string 'STR'. You have to convert the first alphabet of each word in a string to UPPER CASE.

For example:

If the given string 'STR' = ”I am a student of the third year” so you have to transform this string to ”I Am A Student Of The Third Year"
Note:

'STR' will contains only space and alphabets both uppercase and lowercase. The words will be separated by space.
 */


int main()
{
    string name = "hello i am programmer.";

    cout << name.size() << endl;
    name[0] = toupper(name[0]);
    for(int i = 0; i<name.size(); i++)
    {
        if(name[i] == ' ')
        {
            name[i+1] = toupper(name[i+1]);
        }
    }
    cout << name << endl;
    return 0;
}