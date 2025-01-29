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
const vector<vector<int>> grade_thresholds = {
    {5, 5, 4, 4, 4, 4, 4, 4, 3, 3, 3},    // Projects
    {11, 11, 10, 10, 10, 9, 9, 8, 8, 8, 7}, // Exercises
    {13, 13, 12, 12, 11, 11, 10, 10, 9, 9, 8}, // Blogs
    {13, 13, 12, 12, 11, 11, 10, 10, 9, 9, 8}, // Papers
    {39, 38, 37, 35, 34, 32, 31, 29, 28, 27, 25} // Quizzes
};

string grades_eval (const vector<vector<int>>& v_v_scores) {
    assert(&v_v_scores);

}

#endif // Grades_hpp
