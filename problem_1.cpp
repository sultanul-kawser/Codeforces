#include <bits/stdc++.h>
using namespace std;
int cnt = 1;
void ans()
{
    int n;
    cin >> n;
    vector<int> num;
    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        num.push_back(a);
    }
    vector<int> original = num;
    sort(num.begin(), num.end());
    for (int i = 0; i < n; i++)
    {
        if (original[i] == num[i])
        {
            if (i == 0 && (num[i] < num[i + 1]))
            {
                cout << "Case " << cnt << ": " << i + 1 << "\n";
                cnt++;
                return;
            }
            else if (i == n - 1 && (num[i - 1] < num[i]))
            {
                cout << "Case " << cnt << ": " << i + 1 << "\n";
                cnt++;
                return;
            }
            else
            {
                if (num[i - 1] < num[i] && num[i] < num[i + 1])
                {
                    cout << "Case " << cnt << ": " << i + 1 << "\n";
                    cnt++;
                    return;
                }
            }
        }
    }
    cout << "Case " << cnt << ": Humanity is doomed!\n";
    cnt++;
}
int main()
{
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
        ans();

    return 0;
}