#include <iostream>
using namespace std;
int main(){
    float hour;
    cout << "how many hours: ";
    cin >> hour;
    float second = hour *3600.0;
    int result = second + 0.5;
    cout << "seconds: " << result << endl;
    
    return 0;
}