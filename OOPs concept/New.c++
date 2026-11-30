#include<iostream>
using namespace std;
void Sq(int *a)
{
    *a *= *a;
}
int main() {
//    int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 0};
//    int *p = &arr[0];
//    cout << *p << endl;
//    p++; // p now points to the second element of arr
//    cout << *p << endl;

    int b = 5;
    cout << b << endl;
    Sq(&b);
    cout << b << endl;
    return 0;

}