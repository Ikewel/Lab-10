void switchbinary (int n){
    if ( n == 0){
        cout << "0";
        return;
    }
    string binary = "";
    while (n > 0) {
        binary = char('0'+ (n % 2)) + binary;
        n /= 2;
    }
    cout << binary;
}