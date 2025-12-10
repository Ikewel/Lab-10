void petnamescounter (const vector <string>& pets, const string& findname){
    int count = 0;
    for(int i = 0; i < pets.size(); i++) {
        if (pets[i] == findname){
            count++;
        }
    } 
    cout << findname << "appears " << count << endl;
}    