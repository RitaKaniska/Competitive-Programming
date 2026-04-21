#include<bits/stdc++.h>
using namespace std;

int a[110][100010],k[100010],tmp[100010];

int main()
{
    int n;
    cin>>n;
    for(int i =1; i <= n; i ++)
    {
        cin>>k[i];
        for(int j = 1; j <= k[i]; j ++)
        {
            cin>>a[i][j];
        }
    }
    double ans = 0;
    for(int i = 1; i <=n; i ++)
    {
        memset(tmp,0 ,sizeof tmp);
        for(int j = 1; j <=k[i]; j++)tmp[a[i][j]]++;
        for(int j = 1; j < i ; j ++)
        {
            double sum = 0;
            for(int jj = 1; jj <=k[j]; jj++)sum+=tmp[a[j][jj]];
            ans = max(ans , 1.0*sum/k[i]/k[j]);
        }
    }
    printf("%.10lf\n",ans);
    return 0;
}