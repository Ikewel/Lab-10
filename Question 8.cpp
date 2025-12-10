float analyzetemps(const vector<float>& temps){
    float highest = temps[0];
    float lowest = temps[0];
    float sum = 0;
    
    for (int i = 0; i < temps.size(); i++){
        float t temps[i];
        
        if (t > highest){
            highest = t;
        }
        
        if (t < lowest) {
            lowest = t;
        }
        
        sum += t;
    }
    float average = sum/ temps.size();

    cout << "highest: " << highest << endl;
    cout << "Lowest: " << lowest << endl;
    cout << "average: " << average << endl;

    return average;
}