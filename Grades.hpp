// ----------
// Grades.hpp
// ----------

#ifndef Grades_hpp
#define Grades_hpp

// --------
// includes
// --------

#include <algorithm> // count, min_element, transform
#include <cassert>   // assert
#include <map>       // map
#include <string>    // string
#include <vector>    // vector

using namespace std;

// -----------
// grades_eval
// -----------

// Grade Categories
const vector<vector<int>> grades = {
    {5, 5, 4, 4, 4, 4, 4, 4, 3, 3, 3},    // Projects
    {11, 11, 10, 10, 10, 9, 9, 8, 8, 8, 7}, // Exercises
    {13, 13, 12, 12, 11, 11, 10, 10, 9, 9, 8}, // Blogs
    {13, 13, 12, 12, 11, 11, 10, 10, 9, 9, 8}, // Papers
    {39, 38, 37, 35, 34, 32, 31, 29, 28, 27, 25} // Quizzes
};

const vector<string> grade_letters = {"A+", "A", "A-", "B+", "B", "B-", "C+",
                                   "C", "C-", "D+", "D", "D-"};


string grades_eval (const vector<vector<int>>& v_v_scores) {
    assert(&v_v_scores); //checks if it's not null
    assert(!v_v_scores.empty());

    //track the lowest grade
    int lowest = 0;
    int grade_index = 0;

    int category_size = (int)v_v_scores.size();
    for(int i = 0; i < category_size; i++){
        //completed grades, 2s and 3s
        int completion = 0;

        for(int j = 0; j < v_v_scores[i].size(); j++){
            if(v_v_scores[i][j] == 2 || v_v_scores[i][j] ==3){
              completion++;
            }
        }

        //track lowest grade
        if(completion < lowest){
            lowest = completion;

        }
    }
    return grade_letters[lowest];

}

#endif // Grades_hpp
