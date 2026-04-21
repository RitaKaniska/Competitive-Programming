#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>

using namespace std;

// Function to get the first N primes
vector<long long> get_primes(int n)
{
    vector<long long> primes;
    if (n >= 1)
        primes.push_back(2);
    long long current = 3;
    while (primes.size() < n)
    {
        bool is_prime = true;
        for (long long p : primes)
        {
            if (p * p > current)
                break;
            if (current % p == 0)
            {
                is_prime = false;
                break;
            }
        }
        if (is_prime)
        {
            primes.push_back(current);
        }
        current += 2;
    }
    return primes;
}

void solve()
{
    int n;
    cin >> n;
    int m = 38;
    vector<long long> primes = get_primes(m);

    vector<long long> p_A, p_B;
    for (int i = 0; i < m; ++i)
    {
        if (i % 2 == 0)
            p_A.push_back(primes[i]);
        else
            p_B.push_back(primes[i]);
    }

    vector<long long> S_A;
    for (size_t i = 0; i < p_A.size(); ++i)
    {
        for (size_t j = i + 1; j < p_A.size(); ++j)
        {
            S_A.push_back(p_A[i] * p_A[j]);
        }
    }

    vector<long long> S_B;
    for (size_t i = 0; i < p_B.size(); ++i)
    {
        for (size_t j = i + 1; j < p_B.size(); ++j)
        {
            S_B.push_back(p_B[i] * p_B[j]);
        }
    }

    m = 54;
    primes = get_primes(m);
    p_A.clear();
    p_B.clear();
    for (int i = 0; i < m; ++i)
    {
        if (i % 2 == 0)
            p_A.push_back(primes[i]);
        else
            p_B.push_back(primes[i]);
    }

    S_A.clear();
    S_B.clear();
    for (size_t i = 0; i < p_A.size(); ++i)
    {
        for (size_t j = i + 1; j < p_A.size(); ++j)
        {
            S_A.push_back(p_A[i] * p_A[j]);
        }
    }
    for (size_t i = 0; i < p_B.size(); ++i)
    {
        for (size_t j = i + 1; j < p_B.size(); ++j)
        {
            S_B.push_back(p_B[i] * p_B[j]);
        }
    }

    vector<long long> g;
    for (size_t i = 0; i < S_A.size() && i < S_B.size(); ++i)
    {
        g.push_back(S_A[i]);
        g.push_back(S_B[i]);
    }
    if (g.size() < (size_t)n - 1)
    {
        for (size_t i = g.size() / 2; i < S_A.size(); ++i)
            g.push_back(S_A[i]);
        for (size_t i = g.size() / 2; i < S_B.size(); ++i)
            g.push_back(S_B[i]);
    }
    g.resize(n - 1);

    vector<long long> a(n);
    a[0] = g[0];
    for (int i = 1; i < n - 1; ++i)
    {
        a[i] = g[i - 1] * g[i];
    }
    a[n - 1] = g[n - 2];

    for (int i = 0; i < n; ++i)
    {
        cout << a[i] << (i == n - 1 ? "" : " ");
    }
    cout << endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}