#include<bits/stdc++.h>

using namespace std;

void solve()
{
    string s;
    cin >> s;
    if(s.size() <= 2)
    {
        cout << "No" << endl;
        return;
    }
    int check1 = 0;
    int check2 = 0;
    for(int i = 1; i < s.size(); ++i)
    {
        if(s[i] == s[i - 1]) check1 = 1;
        else check2 = 1;
    }
    if(check2 == 1)
    {
        int l = 1, r = 1;
        for(int i = 1; i < s.size();++i)
        {
            if(s[i] != s[i - 1])
            {
                l = i;
                if(i > 1)
                {
                    l = 1;
                    r = i + 1;
                }
                else
                {
                    l = 1;
                    r = 3;
                }
                cout << "Yes " << min(l,r) <<" " << max(l,r) << endl;
                return; 
            }
        }
    }
    else
    {
        cout << "No" << endl;
        return;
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