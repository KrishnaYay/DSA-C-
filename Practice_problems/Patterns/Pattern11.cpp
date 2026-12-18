#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    int n;
    cout << "Enter n:" << '\n';
    cin >> n;
    int x;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            if ((i + j) % 2 == 0)
                cout << 1;
            if ((i % 2 == 0 && j % 2 != 0) || i % 2 != 0 && j % 2 == 0)
                cout << 0;
        }
        cout << endl;
    }
}