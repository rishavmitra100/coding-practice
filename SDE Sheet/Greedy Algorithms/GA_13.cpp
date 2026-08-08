// fractional knapsack problem
#include <bits/stdc++.h>
using namespace std;
struct Item
{
    double value, weight;
};
bool comp(Item val1, Item val2)
{
    return ((val1.value / val1.weight) >= (val2.value / val2.weight));
}
double fracknap(Item a[], double w, int n)
{
    sort(a, a + n, comp);
    double totalval = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i].weight <= w)
        {
            totalval = totalval + a[i].value;
            w = w - a[i].weight;
        }
        else
        {
            totalval += w * (double)(a[i].value / a[i].weight);
            break;
        }
    }
    return totalval;
}