#include <iostream>
#include <string>
#include <vector>
using namespace std;
string s1, s2;
vector<int> _next;
void nnext()
{
    int len = 0;
    for (int i = 1; i < s2.size();)
    {
        if (s2[i] == s2[len])
        {
            i++;
            len++;
            _next.push_back(len);
        }
        else if (len == 0)
        {
            _next.push_back(0);
            i++;
        }
        else
        {
            len = _next[len - 1];
        }
    }
}
int main()
{
    _next.push_back(0);
    cin >> s1 >> s2;
    int i = 0, j = 0;
    int ans = 0;
    int start = 0;
    while (i < s1.size())
    {
        if (s1[i] == s2[j])
        {
            i++;
            j++;
        }
        else if (j > 0)
        {
            j = _next[j - 1];
        }
        else if (j == 0)
        {
            i++;
        }
        if (j == s2.size())
        {
            cout << i + 1 - s2.size() << endl;
            j = 0;
            i = start + 1;
            start++;
        }
    }
    return 0;
}