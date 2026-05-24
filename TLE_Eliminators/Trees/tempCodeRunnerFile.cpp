    for(int i = 1; i <= n; i++) {
        cout << i << " : ";
        for(int child : tree[i]) {
            cout << child << ", ";
        }
        cout << endl;
    }