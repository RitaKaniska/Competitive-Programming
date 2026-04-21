#include<bits/stdc++.h>
#define int long long

using namespace std;

int n;
string t;
void solve()
{
    cin >> n >> t;
    if(n == 2)
    {
        if(t == "AB")
        {
            cout << "Alice" << endl;
            return;
        }
        else
        {
            cout << "Bob" << endl;
            return;
        }
    }
    else if(t[0] == t[n - 1])
    {
        if(t[0] == 'A')
        {
            cout << "Alice" << endl;
        }
        else
        {
            cout << "Bob" << endl;
        }
        return;
    }
    else if(t[n - 2] == t[n - 1])
    {
        if(t[n - 2] == 'A')
        {
            cout << "Alice" << endl;
        }
        else
        {
            cout << "Bob" << endl;
        }
        return;
    }
    else
    {
        if(t[0] == 'A')
        {
            int a = 0, b = 0;
            for(int i = 0; i < n; ++i)
            {
                if(t[i] == 'A')
                {
                    a++;
                }
                else
                {
                    b++;
                }
            }
            if(b > 1)
            {
                cout << "Bob" << endl;
            }
            else
            {
                cout << "Alice" << endl;
            }
            return;
        }
        else
        {
            cout << "Bob" << endl;
            return;
        }
    }
}

signed main()
{
    int t;
    cin >> t;
    while(t--)
    {
        solve();
    }
}