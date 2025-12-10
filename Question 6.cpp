void pattern(int n) {
    for (int i = 1; i <= n; i++){
        for (int o = 1; o <= n - i; o++) {
            cout << ". ";
        }
        for (int p = 1; p <= n - i; p++) {
            cout << "* ";
        }
        cout << endl;
    }
}