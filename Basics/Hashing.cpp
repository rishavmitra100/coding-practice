#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0;i<n;i++){
        cin >> arr[i];
    }

    // int hash[13] = {0};
    // for (int j = 0; j < n; j++)
    // {
    //     /* code */
    //     hash[arr[j]] +=1;

    // }
     //using map
     map<int, int> mpp;
     for(int k = 0;k < n; k++){
        mpp[arr[k]]++;
     }

    int q;
    cin >> q;
    while (q--)
    {
        /* code */
        int number;
        cin >> number;
        // cout << hash[number] << endl;
        cout << mpp[number] << endl;
    }
    return 0;
    
    
}