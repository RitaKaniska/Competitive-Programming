#include<bits/stdc++.h>
#define int long long

using namespace std;

void solve()
{
    string s;
    cin >> s;
    for(int i = s.size() - 1; i >= 1; i--)
    {
        if(s[i] - s[i - 1] >= 2) 
        {
            s[i]--;
            swap(s[i],s[i - 1]);
        }
    }
    for(int i = 1; i < s.size(); ++i)
    {
        if(s[i] - s[i - 1] >= 2) 
        {
            s[i]--;
            swap(s[i],s[i - 1]);
        }
    }
    for(int i = s.size() - 1; i >= 1; i--)
    {
        if(s[i] - s[i - 1] >= 2) 
        {
            s[i]--;
            swap(s[i],s[i - 1]);
        }
    }
        for(int i = 1; i < s.size(); ++i)
    {
        if(s[i] - s[i - 1] >= 2) 
        {
            s[i]--;
            swap(s[i],s[i - 1]);
        }
    }
        for(int i = s.size() - 1; i >= 1; i--)
    {
        if(s[i] - s[i - 1] >= 2) 
        {
            s[i]--;
            swap(s[i],s[i - 1]);
        }
    }
    for(int i = 1; i < s.size(); ++i)
    {
        if(s[i] - s[i - 1] >= 2) 
        {
            s[i]--;
            swap(s[i],s[i - 1]);
        }
    }
    for(int i = s.size() - 1; i >= 1; i--)
    {
        if(s[i] - s[i - 1] >= 2) 
        {
            s[i]--;
            swap(s[i],s[i - 1]);
        }
    }
        for(int i = 1; i < s.size(); ++i)
    {
        if(s[i] - s[i - 1] >= 2) 
        {
            s[i]--;
            swap(s[i],s[i - 1]);
        }
    }
        for(int i = s.size() - 1; i >= 1; i--)
    {
        if(s[i] - s[i - 1] >= 2) 
        {
            s[i]--;
            swap(s[i],s[i - 1]);
        }
    }
    for(int i = 1; i < s.size(); ++i)
    {
        if(s[i] - s[i - 1] >= 2) 
        {
            s[i]--;
            swap(s[i],s[i - 1]);
        }
    }
    for(int i = s.size() - 1; i >= 1; i--)
    {
        if(s[i] - s[i - 1] >= 2) 
        {
            s[i]--;
            swap(s[i],s[i - 1]);
        }
    }
        for(int i = 1; i < s.size(); ++i)
    {
        if(s[i] - s[i - 1] >= 2) 
        {
            s[i]--;
            swap(s[i],s[i - 1]);
        }
    }
        for(int i = s.size() - 1; i >= 1; i--)
    {
        if(s[i] - s[i - 1] >= 2) 
        {
            s[i]--;
            swap(s[i],s[i - 1]);
        }
    }
    for(int i = 1; i < s.size(); ++i)
    {
        if(s[i] - s[i - 1] >= 2) 
        {
            s[i]--;
            swap(s[i],s[i - 1]);
        }
    }
    for(int i = s.size() - 1; i >= 1; i--)
    {
        if(s[i] - s[i - 1] >= 2) 
        {
            s[i]--;
            swap(s[i],s[i - 1]);
        }
    }
        for(int i = 1; i < s.size(); ++i)
    {
        if(s[i] - s[i - 1] >= 2) 
        {
            s[i]--;
            swap(s[i],s[i - 1]);
        }
    }
    cout << s << endl;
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