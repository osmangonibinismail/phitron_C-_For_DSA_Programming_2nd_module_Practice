// #include<bits/stdc++.h>
// using namespace std;

// int* p;
// void fun()
// {
//     int x = 10;
//     p = &x;
//     cout << "Fun function => "<< *p <<endl;
//     return;
// }

// int main()
// {
//     fun();
//     cout << "Main function => "<< *p <<endl;
//     return 0;
// }
#include<bits/stdc++.h>
using namespace std;

int* p;
void fun()
{
    int* x = new int;
    *x = 10;
    p = x;
    cout << "Fun function => "<< *p <<endl;
    return;
}

int main()
{
    fun();
    cout << "Main function => "<< *p <<endl;
    return 0;
}