
#include<bits/stdc++.h>
using namespace std;
void expvector(){
    vector<int> a;
    a.push_back(1);
    a.emplace_back(2); //similar to push back
    vector<pair<int, int>> v;
    v.push_back({1,2});
    v.emplace_back(1,2);
    vector<int>k(5,100);
    vector<int>l(5);
    vector<int>kj(k);
    vector<int>::iterator it = a.begin();/*a.begin() points to the memory address
    so to access the value we do *(it)*/
    vector<int>::iterator it = a.end();/*a.end() points to memory location
    right after the last element */
    for(auto it = v.begin(); it != v.end(); it++){}
    /*auto a = 5 or int a = 5*/
    for(auto it : v){} 
    a.erase(a.begin()+1);
    a.erase(a.begin()+1, a.begin()+3);/*.erase=[) it deletes 2nd 
    element and 3rd elemennt {10,20,30,40,50}*/
    //suppose a = {10, 30 ,40}
    a.insert(a.begin(),20);//{20, 10, 30, 40}
    a.insert(a.begin()+1,2,2);//{20, 2,2,10,30,40}
    a.insert(a.begin(),v.begin(),v.end());//copies a vector into anothaer
    a.swap(l);
    a.clear();
    a.empty();

}
//list is exactly similar to vector except that it allows front operations
/*insertion in vector is costlier than list because the former
maintains a single linked list whereas the latter a doubly linked
list. DQ is similar to list and vector.
Every operation in stack and queue havef time complexity of O(1 )*/
void expPR(){
    priority_queue<int>pq;
    priority_queue<int, vector<int>, greater<int>>pq;
    /*first stores maximum value at top whereas the second one
    stores the minimum value at top
    also known as
    first = max heap
    second = min heap*/
}
/*set stores in a sorted order and only unique elements
unordered set = unique but not sorted, O(1) but in worst case
it has O(N); multi set, DQ*/
void expmap(){
    map<int, int> a;
    /*key, value pair; each of them can be of any datatype, even pair
    a[1]= 2 means store 2 on key 1 = {1,2}
    everything is stored in sorted order of key. Key is unique
    multimap stores duplicate keys
    unordered map stores unique keys but not in a sorted manner
    map works in O(n) and unordered map works in O(1)*/
}
bool comp(pair<int,int>p1, pair<int,int>p2){
    if(p1.second<p2.second) return true;
    if(p1.second>p2.second) return false;
    if(p1.first>p2.first) return true;
    return false;
}
void extra(){
    sort(a, a+n);
    sort(v.begin(), v.end());
    sort(a, a+n, greater<int>); //descending order
    pair<int, int>b[]={{1,2},{2,1},{4,1}};
    sort(b, b+n, comp);
    /*my way sorting
    sort it according to second element
    if second element is same, then sort it 
    according to first element but in descending*/
    int num = 7;
    int cnt = __builtin_popcount();
    //counts 1s in binary
    long long num = 22344800232434;
    int cnt = __builtin_popcountll();

    string s = "123";//alwas\ys start in a sorted way
    do
    {
        cout<<s<<endl;
    } while (next_permutation(s.begin(), s.end()));
    //all permutations
    int maxi = max_element(a,a+n);
    int min = min_element(a,a+n); 
    
int main(){
    // cout << "Hey you!" << "\n";
    // cout << "sfs" << std::endl;
    // cout << "sf";
    //
    // int x;
    // cin >> x;
    // cout << "Value of X is " << x;
    //
    // int x, y;
    // cin >> x >> y;
    // cout << "X is " << x << " Y is " << y;
    //int, long, long long
    //float, double
    //
    // string sfsf;
    // getline(cin, sfsf);
    // cout << sfsf;
    // char ch;
    // cin>>ch;
    // cout << ch;
    //
    // int age;
    // cin >> age;
    // if (age >= 18)
    // {
    //     cout<<"Adult";
    // }
    // else{
    //     cout<<"Not adult";
    // }
    // switch (day)
    // {
    // case constant expression:
    //     /* code */
    //     break;
    // case :
    //     break;

    
    // default:
    //     break;
    // }f
    //
    // int arr[5]={0};
    // cin >> arr[0] >> arr[2];
    // cout << arr[0] << arr[1] << arr[2] << arr[3] << arr[4];
    // // int arr[3][5];
    // string s = "sffs";
    // int len = s.size();
    // cout<< s[2];
    // cout<< s[len - 1];
    // s[len - 1] = 't';
    //s[len - 1] = "f"; It will give error 
    
    
    
    return 0;
}
