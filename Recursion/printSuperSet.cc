#include <bits/stdc++.h>
using namespace std;

set <string> st;

void printRecursive(string ip, string op){
    // Base case when we get to leaf nodes of the recursive tree    
    if (ip.size() == 0){
        st.insert(op);
        return;
    }

    // Case 1/Branch 1 of not picking the current element
    string op1 = op;
    string op2 = op;

    // Case 2/Branch 2 of picking the current element
    op2.push_back(ip[0]);
    ip.erase(ip.begin() + 0);

    printRecursive(ip, op1);    //  
    printRecursive(ip, op2);    // ip = bc
}

void printSuperSet(string &s){
    string op = "";
    printRecursive(s, op);
}

int main(void){
    string s;
    cin >> s;

    printSuperSet(s);
    for (auto x : st){
        cout << x << ", ";
    }
    cout << endl;

    return EXIT_SUCCESS;
}