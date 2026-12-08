#include <bits/stdc++.h>
using namespace std;

void print_stack(stack<int> st){
    while (!st.empty()){
        cout << st.top() << "\t";
        st.pop();
    }

    cout << endl;
}

void put_at_place(stack<int>& st, int top){
    if(st.empty()){
        st.push(top);
        return;
    }

    int popped = st.top();
    st.pop();
    put_at_place(st, top);

    st.push(popped);
}

void reverse_stack(stack<int>& st){
    if (st.empty() || st.size() == 1)       return;

    int top = st.top();
    st.pop();

    reverse_stack(st);

    put_at_place(st, top);
}

int main (void){
    int n = 0;
    cin >> n;

    stack <int> st;
    int x = 0;

    for (int i = 0; i < n; i++){
        cin >> x;

        st.push(x);
    }

    print_stack(st);

    reverse_stack(st);

    print_stack(st);
    return EXIT_SUCCESS;
}