// Print the power set of a string
#include <bits/stdc++.h>
using namespace std;
class Power
{
public:
    void powerSet(string s)
    {
        int n = s.length();
        for (int i = 0; i < (1 << n); i++)
        {
            string sub = "";
            for (int j = 0; j < n; j++)
            {
                if (i & (1 << j))
                {
                    sub = sub + s[j];
                }
            }
            cout << sub << " ";
        }
        cout << endl;
    }
};
int main()
{
    Power power;
    string s;
    cout << "Enter a string: ";
    cin >> s;
    power.powerSet(s);
}