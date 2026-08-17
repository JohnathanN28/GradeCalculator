# Introduction

Hello and thank you for using Johnathan Nguyen's Grade Calculator for COSC 1436!  

This is a simple grade calculator to calculate your grade percentage and your letter grade, complete with input validation to protect against typos.

## 1. Starting The Application

The application begins with a specialized greeting depending on what time of day it is. Here is a helpful time chart to see the specialized greetings:  

|    Time Of Day   | Specialized Message |
|:----------------:|:-------------------:|
| 12 AM - 11:59 AM |    Good Morning!    |
|  12 PM - 5:59 PM |   Good Afternoon!   |
|  6 PM - 11:59 PM |    Good Evening!    |

The application will also display the title of the calulator.

## 2. Inputting the Total Number of Points

After seeing `=== Grading Scheme ===`, you will be prompted to enter the total points possible. Enter the **total** amount of points possible in the course, given in the course rubric.

> Notice: It is imperative that you enter a **positive whole number**. If you enter a decimal number, letters, symbols, or a negative number, you will be prompted to enter the number of total points again.

## 3. Inputting the Grade Thresholds

Next, you will be prompted to the total points for an A, B, C, and D respectively. These will be the point thresholds to achieve that letter grade specified by your course rubric. Afterwards, you will receive a receipt of the grading threshold you entered. Make sure this is correct before moving on. If not, restart the program.

> Helpful Note: Each letter threshold has *including* behavior, meaning if the final point calculated is equal to that threshold, you recieve that letter grade. For example, if the final point calculated is `900` and the threshold for an `A` is `900`, you will recieve a `A`.

> Notice: It is imperative that you enter a **positive decimal or whole number**. If you enter letters, symbols, or a negative number, you will be prompted to enter the letter grade threshold again for that letter.


## 4. Inputting Individual Assignment Scores

After seeing `=== Grade Calculation ===`, you will be prompted to enter grades for all assignments. The program will start by asking you to input the points received for `Assignment 1`. The program **will automatically ask for another assignment until you enter a negative number**, eg. `-1`.  

> Notice: It is imperative that you enter a **decimal or whole number**. If you enter letters or symbols, you will be prompted to enter the assignment point value again.

After inputting all assignments, each assignment score will be listed again for receipt purposes. Additionally, you will recieve a `statistics` outline listing your *highest* and *lowest* assignment score, if assignments were inputted.  

## 5. Summary

Lastly, you will receive a grade summary. You will receive the following statistics:  

|          Statistic         |                     Explanation                    |                  Calculated By:                 |
|:--------------------------:|:--------------------------------------------------:|:-----------------------------------------------:|
|     Total Points Earned    |          The Sum of All Assignment Scores          |                ∑Assignment Scores               |
|    Total Points Possible   |               The Total Course Points              |                    User Input                   |
|      Total Percentage      |        Your Course Grade In Percentage Form        |    (Total Points Earned) / (Total Percentage)   |
| Total Percentage (Rounded) | Same As Above, Rounded To the Nearest Whole Number |          Round To Nearest Whole Number          |
|     Final Letter Grade     |               Your Final Letter Grade              | Determined By Your Grading Scheme *(inclusive)* |  

# Bugs and Feedback

Found a bug or concern? Have a comment on something?

Post issues and comments [here](https://github.com/JohnathanN28/GradeCalculator/issues).