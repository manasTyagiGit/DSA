#include <bits/stdc++.h>
using namespace std;

bool comp (pair<int, int> x, pair<int, int> y){
    if (x.second < y.second)        return true;
    if (x.second > y.second)        return false;

    return x.first < y.first;
}

int main (void){

    vector <int> arr1 = {1, 2, 3, 4, 5, 6, 7, 8, 9, 0};
    int maxi = *max_element(arr1.begin(), arr1.end());
    int mini = *min_element(arr1.begin(), arr1.end());

    cout << maxi << '\t' << mini << endl;

    // vector <pair<int, int>> arr = {{2, 1}, {4, 44}, {1, 69}, {0, 69}, {-69, 68}};

    // vector<int> :: iterator x = arr.begin();
    // vector<int> :: reverse_iterator y = arr.rbegin();
    // int z = arr.back() - 1;
    // vector<int> :: reverse_iterator za = arr.rend();

    // sort(arr.begin(), arr.end(), comp);

    // for (auto x : arr){
    //     cout << "{" << x.first << ", " << x.second << "}, ";
    // }

    // cout << endl;

    // cout << arr[2];

    /**This is a min heap, i.e., lowest element at the top() */
    // priority_queue<int, vector<int>, greater<int>> q;

    // q.push(5);
    // q.push(7);
    

    // cout << q.top() << endl;
    // q.push(77);
    // cout << q.top() << endl;

    // q.pop();

    // cout << q.top() << endl;

    // q.push(51);
    // q.push(-72);

    // cout << q.top();

    // cout << endl;

    /** This is a set, stored sorted order, unique elements, not linear DS, it is based on a tree */
    // set <int> st;
    // st.insert(5);
    // st.insert(26);

    // st.insert(-1);
    // st.insert(5);

    // /** {-1, 5, 26} */
    // for (auto x : st){
    //     cout << x << '\t';
    // }

    // /** Number not present, gives our size of set instead of crashing */
    // cout << *(st.find(2212));

    // multiset<int> mst = {1, 1, 1, 2, 2, 3};

    // mst.erase(mst.find(1));

    // for (auto i : mst){
    //     cout << i << '\t';
    // }
    // cout << endl;

    /** This is a map which stores key-value pairs, unique keys, map is sorted based on keys, unordered is not but fastern */
    // unordered_map <int, pair<int, int>> mp = {{2, {2, 4}}, {1, {1,1}}};

    // mp.insert({0, {0, 1}});

    // for (auto const& [key, value] : mp){
    //     cout << key << " => " << value.first  << ", " << value.second << endl;
    // }

    /** Getting number of set bits in a int, for long long => __builtin_popcountll(num) */
    // int x = 7, y = 8;

    // cout << __builtin_popcount(x) << "\t" << __builtin_popcount(y) << endl;

    /** Dictionary order next permutation >= current string only, not all, use sort -> next_permutation for all */
    // string s = "3214";

    // do{
    //     cout << s << endl;
    // }while(next_permutation(s.begin(), s.end()));

    return 0;
}