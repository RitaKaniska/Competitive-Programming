    #include<bits/stdc++.h>
    #define int long long

    using namespace std;

    const int maxn = 2e5 + 10;

    int n;
    int k;
    vector<int> back;
    vector<int> front;

    void solve()
    {
        back.clear();
        front.clear();
        cin >> n >> k;
        if(n <= 60 && (1LL << (n - 1) < k))
        {
            cout << -1 << endl;
            return;
        }
        int temp = k - 1;
        for(int i = 1; i <= n; ++i)
        {
            if(temp & (1LL << (n - i - 1))) back.push_back(i);
            else front.push_back(i);
        }
        if(!front.empty())for(int i = 0; i < front.size();++i) cout << front[i] <<' ';
        if(!back.empty())for(int i = back.size() - 1; i >= 0;i--) cout << back[i] << ' ';
        cout << endl;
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