#include <bits/stdc++.h>
using namespace std;

void print_array (vector<int> arr){
    int len = arr.size();

    for (int i = 0; i < len; i++){
        cout << arr[i] << "\t";
    }

    cout << endl;
}

void put_at_place(vector<int>& arr, int popped){
    if ((arr.size() == 0) || (arr.back() <= popped)){
        arr.push_back(popped);
        return;
    }

    int last = arr[arr.size() - 1];
    arr.pop_back();

    put_at_place(arr, popped);

    arr.push_back(last);
}

void sort_recursive (vector<int>& arr){
    if (arr.size() <= 1)                return;

    int popped = arr[arr.size() - 1];
    arr.pop_back(); 

    sort_recursive(arr);

    put_at_place(arr, popped);
}

int main (void){
    int n = 0;
    cin >> n;

    vector<int> arr;
    int x = 0;

    for (int i = 0; i < n; i++){
        cin >> x;

        arr.push_back(x);
    }

    print_array(arr);

    sort_recursive(arr);

    print_array(arr);
    return EXIT_SUCCESS;
}