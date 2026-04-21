#include<bits/stdc++.h>
#define int long long

using namespace std;

void solve()
{
    int n;
    string s;
    cin >> n >> s;
    int cnt[26];
    int smallest = 0,highest = 0;
    for(int i = 0; i < 26; ++i) cnt[i] = 0;
    for(int i = 0; i < n; ++i)
    {
        //cout << s[i] - 'a' << endl;
        cnt[s[i] - 'a']++;
        smallest = s[i] - 'a';
        highest = s[i] - 'a';
    }
    //cout << smallest <<' ' <<highest << endl;
    for(int i = 0; i < 26; ++i)
    {
        if(cnt[smallest] > cnt[i] && cnt[i] > 0) smallest = i;
    }
    for(int i = 0; i < 26; ++i)
    {
        if(cnt[highest] < cnt[i] && cnt[i] > 0) highest = i;
    }
    //cout << smallest <<' ' <<highest << endl;
    if(highest == smallest)
    {
        for(int i = 0; i < 26; ++i)
        {
            if(cnt[i] == cnt[highest] && i != highest && cnt[i] != 0)
            {
                smallest = i;
                break;
            }
        }
    }
    char h = 'a' + highest;
    char l = 'a' + smallest;
    //cout << l << ' ' << smallest << endl;
    for(int i = 0; i < n; ++i)
    {
        if(s[i] == l)
        {
            s[i] = h;
            break;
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