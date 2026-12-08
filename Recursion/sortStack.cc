#include <bits/stdc++.h>
using namespace std;

void print_stack(stack<int> st){
    while (!st.empty()){
        cout << st.top() << "\t";
        st.pop();
    }

    cout << endl;
}

void put_in_place(stack<int>& st, int key){
    // Base conditions, the comparison here (> makes the top() smallest and < makes the top() largest)
    if (st.empty() || st.top() >= key){
        st.push(key);
        return;
    }

    // Hypothesis, make the stack smaller, and try recursively to put the key
    int popped = st.top();
    st.pop();

    // Inductive step
    put_in_place(st, key);
    st.push(popped);
}

void sort_recursive (stack<int>& st){
    // Base condition
    if (st.empty() || st.size() == 1){
        return;
    }

    // Hypothesis
    int x = st.top();
    st.pop();
    // Assuming the substack now gets sorted through this call
    sort_recursive(st);

    // Induction Step for putting 'x' at the right place
    put_in_place(st, x);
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

    sort_recursive(st);

    print_stack(st);
    return EXIT_SUCCESS;
}