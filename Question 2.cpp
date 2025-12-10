void (int age, string citezenship){
    if (age < 18){
        cout << "not allowed into resort" << endl;
        return;
    }
    
    bool isamerican = (citizenship) == "American");
    
    if (isamerican){
        if (age >= 21){
            cout << "All amenities + casino" << endl;
        }
        else {
            cout << "Amenities except casino" << endl;
        }
    }
    else{
        if (age >= 21){
            cout << "All amenities + casino + $15 fee" << endl;
        }
        else {
            cout << "Amenities except casino" << endl;
        }
    }
    
}