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

// -----------
// calculate_lowest
// -----------
// Helper function to determine the lowest grade
int calculate_lowest(int cur_total, const int grades[], int max_grade) {
    int new_lowest = 0;
    while (cur_total < grades[new_lowest] && new_lowest < max_grade) {
        new_lowest++;
    }
    return new_lowest;
}

// -----------
// grades_eval
// -----------
string grades_eval (const vector<vector<int>>& v_v_scores) {
    assert(&v_v_scores); //checks if it's not null
    assert(!v_v_scores.empty());

    string failed_grade = "F";
    int letters = 11;
    int final_grade = 0;
    int lowest = 0;
    int category_size = (int)v_v_scores.size();

    for(int i = 0; i < category_size; i++){
        //Grades of 1,2, and 3 occurences
        int completion_count[3] = {0,0,0};
        int per_category_size = (int)v_v_scores[i].size();

        for(int j = 0; j < per_category_size; j++){
                if (v_v_scores[i][j] == 1){ // If score is 1
                    completion_count[0]++;
                } else if (v_v_scores[i][j] == 2){ // If score is 2
                    completion_count[1]++;
                } else if (v_v_scores[i][j] == 3){ // If score is 3
                    completion_count[2]++;
                }
            }
            // 2 and 3 completion
            int completion = completion_count[1] + completion_count[2];
            // Two 3s will make up 1 -
            int make_ups;
            if (completion_count[0] < (completion_count[2] / 2)) {
                make_ups = completion_count[0];
            } else {
                make_ups = (completion_count[2] / 2);
            }
         // Total completion for the current category
        int cur_total = completion + make_ups;

        // Keep track of the lowest grade
        int lowest = calculate_lowest(cur_total, grades[i].data(), letters);

        // Store the max grade
        if (final_grade < lowest) {
            final_grade = lowest;
        }
    }
    return grade_letters[final_grade];


}

#endif // Grades_hpp
