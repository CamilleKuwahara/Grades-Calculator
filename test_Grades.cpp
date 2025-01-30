// ---------------
// test_Grades.cpp
// ---------------

// --------
// includes
// --------

#include <map>    // map
#include <string> // string
#include <vector> // vector

#include "gtest/gtest.h"

#include "Grades.hpp"

using namespace std;

// ----------------
// test_grades_eval
// ----------------

//Test 1
TEST(grades_eval, test_1) {
    const vector<vector<int>> v_v_scores = {
        {3, 3, 3, 3, 2},
        {2, 1, 2, 2, 2, 2, 2, 3, 1, 1, 1, 1},
        {2, 2, 2, 1, 2, 2, 3, 3, 3, 3, 3, 3, 1, 3},
        {3, 3, 1, 1, 1, 1, 2, 2, 2, 3, 2, 2, 2, 1},
        {2, 2, 1, 3, 3, 1, 2, 1, 2, 3, 1, 1, 1, 3, 3, 1, 1, 1, 1, 3, 1, 2, 2,
         2, 1, 2, 1, 3, 3, 1, 3, 3, 1, 2, 3, 2, 1, 3, 1, 1, 1, 1}
    };
    const string letter = grades_eval(v_v_scores);
    ASSERT_EQ(letter, "D-");
}

//Test 2
TEST(grades_eval, test_2) {
    const vector<vector<int>> v_v_scores = {
        {1, 2, 1, 3, 3},
        {2, 2, 3, 2, 3, 3, 1, 3, 1, 2, 2, 3},
        {1, 1, 1, 2, 3, 3, 3, 3, 3, 2, 2, 2, 1, 1},
        {3, 2, 2, 3, 3, 1, 2, 1, 3, 2, 1, 2, 3, 3},
        {1, 3, 1, 1, 2, 3, 3, 3, 2, 3, 2, 3, 1, 1, 3, 1, 3, 3, 1, 1, 1, 3, 1,
         3, 2, 3, 3, 3, 3, 1, 2, 2, 2, 2, 1, 1, 1, 2, 3, 3, 1, 1}
    };
    const string letter = grades_eval(v_v_scores);
    ASSERT_EQ(letter, "B-");
}

//Test 3
TEST(grades_eval, test_3) {
    const vector<vector<int>> v_v_scores = {
        {2, 1, 3, 1, 3},
        {3, 2, 2, 2, 1, 1, 1, 2, 2, 3, 2, 2},
        {3, 3, 2, 2, 3, 3, 3, 1, 2, 1, 1, 2, 2, 2},
        {2, 3, 2, 1, 1, 2, 2, 2, 1, 2, 2, 3, 2, 1},
        {2, 1, 1, 3, 2, 3, 1, 2, 3, 3, 1, 2, 1, 2, 2, 3, 3, 3, 3, 1, 2, 1, 1,
         3, 1, 2, 2, 3, 1, 3, 3, 3, 3, 3, 2, 3, 3, 3, 3, 2, 1, 2}
    };
    const string letter = grades_eval(v_v_scores);
    ASSERT_EQ(letter, "B-");
}

//Test 4
TEST(grades_eval, test_4) {
    const vector<vector<int>> v_v_scores = {
        {1, 1, 3, 1, 1},
        {2, 3, 1, 1, 2, 2, 3, 2, 2, 2, 2, 2},
        {3, 1, 1, 2, 3, 1, 2, 3, 1, 1, 1, 3, 2, 3},
        {1, 2, 2, 1, 3, 2, 2, 1, 3, 3, 3, 3, 1, 1},
        {2, 3, 1, 2, 1, 2, 3, 1, 2, 1, 2, 2, 3, 3, 2, 3, 2, 3, 2, 3, 1, 2, 3,
         1, 3, 2, 2, 3, 1, 1, 1, 1, 3, 3, 1, 1, 1, 1, 1, 1, 3, 2}
    };
    const string letter = grades_eval(v_v_scores);
    ASSERT_EQ(letter, "F");
}

//Test 5
TEST(grades_eval, test_5) {
    const vector<vector<int>> v_v_scores = {
        {3, 3, 2, 1, 1},
        {2, 2, 2, 1, 1, 2, 2, 2, 2, 2, 2, 3},
        {3, 1, 1, 1, 2, 1, 2, 2, 1, 2, 3, 3, 3, 2},
        {3, 1, 3, 2, 3, 2, 3, 3, 3, 3, 1, 1, 1, 2},
        {3, 1, 3, 1, 2, 2, 2, 2, 2, 2, 1, 1, 2, 2, 2, 3, 1, 2, 3, 3, 2, 3, 2,
         1, 3, 2, 1, 1, 3, 3, 2, 3, 2, 3, 3, 2, 1, 3, 3, 3, 1, 2}
    };
    const string letter = grades_eval(v_v_scores);
    ASSERT_EQ(letter, "B-");
}
TEST(grades_eval, test_6) {
    const vector<vector<int>> v_v_scores = {
        {3, 3, 3, 2, 1},
        {3, 3, 1, 3, 3, 2, 1, 1, 3, 2, 3, 1},
        {3, 1, 3, 3, 3, 3, 1, 1, 2, 2, 3, 3, 3, 3},
        {1, 3, 3, 2, 3, 3, 1, 2, 3, 1, 1, 3, 3, 2},
        {1, 2, 3, 1, 1, 3, 1, 1, 3, 1, 2, 2, 3, 1, 1, 2, 3, 2, 3, 3, 3, 2, 3,
         3, 1, 1, 3, 1, 2, 3, 3, 2, 2, 3, 2, 3, 2, 1, 2, 3, 3, 2}
    };
    const string letter = grades_eval(v_v_scores);
    ASSERT_EQ(letter, "A-");
}

TEST(grades_eval, test_7) {
    const vector<vector<int>> v_v_scores = {
        {3, 3, 3, 2, 2},
        {1, 1, 3, 3, 1, 3, 3, 3, 3, 3, 3, 3},
        {1, 2, 3, 2, 2, 3, 2, 3, 3, 3, 1, 1, 1, 3},
        {3, 3, 3, 1, 3, 1, 2, 1, 3, 3, 2, 3, 3, 3},
        {3, 3, 1, 3, 3, 2, 3, 3, 3, 3, 3, 1, 3, 2, 3, 3, 1, 1, 3, 3, 2, 3, 3,
         2, 2, 3, 3, 2, 3, 3, 3, 3, 2, 3, 1, 2, 1, 1, 3, 3, 3, 1}
    };
    const string letter = grades_eval(v_v_scores);
    ASSERT_EQ(letter, "A");
}

TEST(grades_eval, test_8) {
    const vector<vector<int>> v_v_scores = {
        {3, 3, 2, 1, 3},
        {1, 1, 1, 2, 1, 2, 2, 3, 3, 3, 3, 2},
        {3, 3, 2, 1, 1, 3, 3, 3, 3, 1, 1, 1, 3, 3},
        {3, 3, 1, 2, 1, 3, 1, 2, 2, 2, 2, 3, 3, 3},
        {3, 2, 1, 3, 2, 3, 3, 2, 3, 3, 2, 2, 3, 2, 1, 3, 1, 3, 1, 1, 1, 1, 2,
         1, 3, 3, 3, 3, 1, 2, 2, 2, 3, 3, 3, 2, 3, 1, 3, 1, 1, 3}
    };
    const string letter = grades_eval(v_v_scores);
    ASSERT_EQ(letter, "B+");
}

TEST(grades_eval, test_9) {
    const vector<vector<int>> v_v_scores = {
        {3, 3, 3, 3, 2},
        {2, 2, 2, 3, 3, 3, 2, 1, 1, 2, 3, 2},
        {1, 2, 2, 2, 3, 3, 3, 2, 3, 3, 3, 3, 1, 3},
        {3, 3, 3, 3, 3, 2, 3, 2, 2, 3, 3, 3, 3, 2},
        {3, 3, 2, 3, 3, 1, 1, 3, 1, 3, 3, 3, 2, 3, 1, 3, 3, 1, 1, 2, 3, 3, 2,
         3, 1, 1, 2, 3, 1, 3, 2, 3, 1, 3, 3, 1, 3, 3, 2, 1, 2, 2}
    };
    const string letter = grades_eval(v_v_scores);
    ASSERT_EQ(letter, "A");
}


TEST(grades_eval, test_10) {
    const vector<vector<int>> v_v_scores = {
        {1, 1, 1, 3, 3},
        {3, 2, 3, 2, 1, 2, 3, 1, 1, 3, 2, 3},
        {2, 3, 3, 1, 3, 3, 1, 3, 1, 2, 3, 3, 1, 3},
        {3, 3, 2, 3, 3, 3, 1, 1, 3, 1, 1, 3, 3, 1},
        {2, 1, 3, 3, 3, 1, 3, 1, 1, 3, 2, 1, 2, 3, 2, 1, 1, 1, 2, 1, 2, 3, 1,
         2, 3, 3, 1, 2, 1, 1, 3, 3, 1, 2, 3, 1, 1, 3, 3, 1, 3, 3}
    };
    const string letter = grades_eval(v_v_scores);
    ASSERT_EQ(letter, "D+");
}

//The  category is lacking
TEST(grades_eval, test_11) {
    const vector<vector<int>> v_v_scores = {
        {3, 3, 2, 3, 3},
        {3, 3, 1, 1, 1, 2, 2, 3, 2, 1, 1, 1, 2, 3},
        {3, 3, 1, 1, 2, 2, 1, 1, 3, 1, 2, 2, 1, 2},
        {3, 2, 1, 3, 1, 3, 3, 3, 3, 1, 3, 1, 1, 2},
        {3, 3, 3, 1, 2, 3, 2, 1, 1, 3, 3, 3, 3, 3}
    };
    const string letter = grades_eval(v_v_scores);
    ASSERT_EQ(letter, "F");
}

TEST(grades_eval, test_12) {
    const vector<vector<int>> v_v_scores = {{0, 0, 0, 0, 0}};
    const string              letter     = grades_eval(v_v_scores);
    ASSERT_EQ(letter, "F");}
