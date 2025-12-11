#include <bits/stdc++.h>
using namespace std;
int main() 
{
    string s;
    getline(cin,s);
    string str;
    stringstream ss(s);
    while (ss >> str) 
    {
        if (str == "Jessica")
        {
            cout << "YES" << endl;
            return 0;  
        }
    }
    cout << "NO" << endl;
    return 0;
}
