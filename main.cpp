#include <iostream>
#include <cmath>
#include <vector>
#include <algorithm>
#include "receiveInput.h" // Include header file for input validation functions
#include "greeting.h" // Include header file for greeting functions

int main() 
{
    // Variable Declarations & Initializations
    unsigned int total_course_points = 0;
    
    float A_points = 0.00;
    float B_points = 0.00;
    float C_points = 0.00;
    float D_points = 0.00;
    
    float A_percentage = 0.00;
    float B_percentage = 0.00;
    float C_percentage = 0.00;
    float D_percentage = 0.00;

    float total_points_earned = 0.00;
    float total_percentage_earned = 0.00;

    float assignment_score = 0.00;
    char earned_grade;

    std::vector<float> assignment_scores;

    // Program Code Ahead

    displayGreeting(); // Call the function to display the greeting
    
    std::cout << "Welcome to Johnathan Nguyen's Grade Calculator for COSC 1436!" << "\n\n\n";

    //Grading Scheme Input
    std::cout << "=== Grading Scheme ===" << "\n\n";
    std::cout << "Please Input The Total Points Possible: ";
    total_course_points = receiveUnsignedInt();
    
    for (char grade = 'A'; grade <= 'D'; grade++)
    {
        std::cout << "Please input the Minimum Points for a '" << grade << "': ";
        
        if (grade == 'A')
        {
            A_points = receivePositiveFloat();
        } 
        else if (grade == 'B') 
        {
            B_points = receivePositiveFloat();
        } 
        else if (grade == 'C')
        {
            C_points = receivePositiveFloat();
        }
        else if (grade == 'D') 
        {
            D_points = receivePositiveFloat();
        }
    }

    // Assign percentage from total points
    A_percentage = (A_points / total_course_points) * 100;
    B_percentage = (B_points / total_course_points) * 100;
    C_percentage = (C_points / total_course_points) * 100;
    D_percentage = (D_points / total_course_points) * 100;

    // Grading Scheme Receipt
    std::cout << "\n\n";
    std::cout << "=== The Grading Scheme You Input ===" << "\n\n";
    std::cout << "Total Points Possible in the Course: " << total_course_points << '\n';
    std::cout << "Points needed for an 'A' : " << A_points << " or " << A_percentage << '%' << '\n';
    std::cout << "Points needed for a  'B' : " << B_points << " or " << B_percentage << '%' << '\n';
    std::cout << "Points needed for a  'C' : " << C_points << " or " << C_percentage << '%' << '\n';
    std::cout << "Points needed for a  'D' : " << D_points << " or " << D_percentage << '%' << "\n\n\n";
    
    // Calculate total points earned
    std::cout << "=== Grade Calculation ===" << "\n\n";
    std::cout << "You will be prompted to input scores for all assignments." << '\n'
              << "(Input a negative number to cease input and calculate letter grade.)" << "\n\n";
    
    bool score_input = true;
    int assignment = 1;
    
    do 
    {
        std::cout << "Please input the points earned for Assignment " << assignment << ": ";
        assignment_score = receiveFloat();
        
        if (assignment_score > 0)
        {
            assignment_scores.push_back(assignment_score); // Add the score to the vector
            total_points_earned += assignment_score;
            assignment++;
        }
        else
        {
            score_input = false;
        }
    }
    while (score_input);

    // Display scores entered receipt
    std::cout << "\n\n" << "=== Scores Entered ===" << "\n\n";
    for (size_t i = 0; i < assignment_scores.size(); ++i)
    {
        std::cout << "Assignment " << (i + 1) << ": " << assignment_scores[i] << "\n";
    }

    // Find and output the highest and lowest scores
    std::cout << "\n\n" << "=== Statistics ===" << '\n';
    if (!assignment_scores.empty())
    {
        auto min_it = std::min_element(assignment_scores.begin(), assignment_scores.end());
        auto max_it = std::max_element(assignment_scores.begin(), assignment_scores.end());
        std::cout << '\n' << "Highest score: " << *max_it << '\n';
        std::cout << "Lowest score: " << *min_it << '\n';
    } 
    else
    {
        std::cout << '\n' << "No scores were entered." << '\n';
    }

    // Assign letter grade
    if (total_points_earned >= A_points)
    {
        earned_grade = 'A';
    }
    else if (total_points_earned >= B_points)
    {
        earned_grade = 'B';
    }
    else if (total_points_earned >= C_points)
    {
        earned_grade = 'C';
    }
    else if (total_points_earned >= D_points)
    {
        earned_grade = 'D';
    }
    else
    {
        earned_grade = 'F';
    }

    // Output final results
    total_percentage_earned = (total_points_earned / total_course_points) * 100;
    std::cout << "\n\n";
    std::cout << "=== Summary ===" << "\n\n";
    std::cout << "Total Points Earned: " << total_points_earned << '\n'
              << "Total Points Possible: " << total_course_points << '\n'
              << "Total Percentage: " << total_percentage_earned << '%' << '\n'
              << "Total Percentage (rounded): " << round(total_percentage_earned) << '%' << '\n'
              << "Final Letter Grade: " << earned_grade << '\n';
    
    return 0;
}