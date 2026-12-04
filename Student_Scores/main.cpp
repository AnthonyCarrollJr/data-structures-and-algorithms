# include <iostream>
# include <vector>

using namespace std;




void analyzeScores(){

    string Scorez;
    vector<int> ScoreTracker;

    int ScoreCounter = 0;

    getline(cin, Scorez);

    int Scores = stoi(Scorez); 

    while(Scores != -1){

        ScoreCounter++; 

        ScoreTracker.push_back(Scores);

        getline(cin, Scorez);
        Scores = stoi(Scorez);

    }

    double addedScores = 0.0;

    for(int i = 0; i < ScoreCounter; i++){

        addedScores += ScoreTracker.at(i);
    }

    int averageScores = addedScores / ScoreCounter;

    cout << "Total Scores entered: " << ScoreCounter << endl;

    cout << "Average Score: "<< averageScores << endl;

    

    for(int j = ScoreTracker.size() - 1; j >=0; j--){

        if((ScoreTracker.at(j)) < averageScores){
            ScoreTracker.erase(ScoreTracker.begin() + j);
            
        }
    }

    for(int k = 0; k < (ScoreTracker.size()); k++){

        cout << ScoreTracker.at(k) << endl; 
    }
    
}

int main (){
analyzeScores ();
return 0;
}


