#include <iostream>
#include <cmath>

using namespace std;

int main() {
    float width;
    float height;
    float radius;
    
    cout << "enter width: " << endl;
    cin >> width;
    cout << "enter height: " << endl;
    cin >> height;
    cout << "enter radius: " << endl;
    cin >> radius;
    
    float diagonal = sqrt((width*width) + (height*height));
    float diameter = 2* radius;
    bool fits = (diagonal <= diameter);

    cout << "Rectangle fits in circle: " << (fits ? "true" : "false") << endl;
    return 0;
}