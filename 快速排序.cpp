#include <iostream>
using namespace std;
int n;
void sort(int *a, int l, int r)
{
    if (l > r)
        return;
    if (l == r)
    {
        cout << a[l] << " " << l + 1 << endl;
        return;
    }
    int p = a[l];
    int x = l + 1, y = r;
    int t = l;
    while (x <= y)
    {
        while (x <= y)
        {
            if (a[y] >= p)
            {
                y--;
            }
            else
            {
                a[t] = a[y];
                t = y;
                y--;
                break;
            }
        }
        while (x <= y)
        {
            if (a[x] < p)
            {
                x++;
            }
            else
            {
                a[t] = a[x];
                t = x;
                x++;
                break;
            }
        }
    }
    a[t] = p;
    cout << p << " " << t + 1 << endl;
    sort(a, l, t - 1);
    sort(a, t + 1, r);
}
int main()
{
    int T;
    cin >> T;
    while (T--)
    {
        cin >> n;
        int *a = new int[n];
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        sort(a, 0, n - 1);
        cout << endl;
    }
    return 0;
}