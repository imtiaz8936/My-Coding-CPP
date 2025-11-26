
// Problem-Link: https://codeforces.com/group/MWSDmqGsZm/contest/223339/problem/D

#include <bits/stdc++.h>
using namespace std;

vector<int> numToSingleDigit(int num)
{
    if (num < 10)
    {
        return {num};
    }
    int remainder = num % 10;
    num = num / 10;
    vector<int> v = numToSingleDigit(num);
    v.push_back(remainder);

    return v;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int num;
        cin >> num;

        vector<int> v = numToSingleDigit(num);

        for (int x : v)
        {
            cout << x << " ";
        }
        cout << endl;
    }

    return 0;
}