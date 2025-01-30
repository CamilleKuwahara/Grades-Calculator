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

// Create grading categories
const vector<vector<int>> grades = {
    {5, 5, 4, 4, 4, 4, 4, 4, 3, 3, 3},     // Projects
    {11, 11, 10, 10, 10, 9, 9, 8, 8, 8, 7}, // Exercises
    {13, 13, 12, 12, 11, 11, 10, 10, 9, 9, 8}, // Blogs
    {13, 13, 12, 12, 11, 11, 10, 10, 9, 9, 8}, // Papers
    {39, 38, 37, 35, 34, 32, 31, 29, 28, 27, 25} // Quizzes
};
//Grade Letters
static string grade_letters[11] = {"A", "A-", "B+", "B", "B-", "C+", "C",
                                    "C-", "D+", "D", "D-"};
// --------
// Helper Method
// --------
// Helper function to determine the index of lowest grade
// Used AI tools to help with iteration through the grade list
int calculate_lowest(int cur_total, const vector<int>& grade_list) {
       for (int i = 0; i < (int)grade_list.size(); i++) {
        if (cur_total >= grade_list[i]) 
            return i;
    }
    return grade_list.size();
}
// -----------
// grades_eval
// -----------
string grades_eval(const vector<vector<int>>& v_v_scores) {
    // Check to make sure input is valid
    assert(!v_v_scores.empty());

    string failed_grade = "F";
    int letters = 11;
    int final_grade = 0;  // Final grade
    int category = (int)v_v_scores.size();

    // Go through each category to count completion grades
    //Used AI tools to help with template to iterate through the v_v_scores
    for (int i = 0; i < category; i++) {
        int completion_count[2] = {0, 0}; // Array to count occurrences of 1 and 3
        int per_category_size = (int)v_v_scores[i].size();
        int completion = 0;
        // Check the scores in the category
        for (int j = 0; j < per_category_size; j++) {
            switch (v_v_scores[i][j]) {
                case 1:
                    completion_count[0]++;
                    break;
                case 2:
                    completion++;
                    break;
                case 3:
                    completion_count[1]++;
                    completion++; 
                    break; 
            }
        }
        // Two 3s will make up 1 -
        int make_ups;
        int two_3s = completion_count[1] / 2;
        if (completion_count[0] < two_3s) {
            make_ups = completion_count[0];
        } else {
            make_ups = (two_3s);
        }
        // Total completion for the current category
        int cur_total = completion + make_ups;

        // Keep track of the lowest grade
        int lowest_index = calculate_lowest(cur_total, grades[i]);
        // Store the max grade
        if (final_grade < lowest_index) {
            final_grade = lowest_index;
        }
    }
    // Check if it's greater than 0 and return letter grade
   return (final_grade < letters) ? grade_letters[final_grade] : failed_grade;
}

#endif // Grades_hpp