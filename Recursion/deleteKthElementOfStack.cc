#include <bits/stdc++.h>
using namespace std;

void print_stack(stack<int> st){
    while (!st.empty()){
        cout << st.top() << "\t";
        st.pop();
    }

    cout << endl;
}


void delete_middle (stack<int>& st, int k){
    // Base condition 1
    if (st.empty() || k < 1 || k > st.size()){
        return;
    }
    // Base condition 2
    if (k == 1){
        st.pop();
        return;
    }

    int popped = st.top();
    st.pop();

    delete_middle(st, --k);
    
    st.push(popped);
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
    int middle = st.size() / 2 + 1;

    cin >> middle;

    delete_middle(st, middle);

    print_stack(st);
    return EXIT_SUCCESS;
}