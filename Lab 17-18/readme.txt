Aim: Write a program to evaluate each of the following equations: 
(i) V = u + at, (ii) S = ut + 1/2at², (iii) T = 2*a + √b + 9c, (iv) H = √(b² + p²).
Concept Used:
Mathematical formulas are converted into C expressions using operators and the functions of <math.h>: sqrt() for square root and pow() for powers.
Operator precedence decides the order of evaluation, so brackets are used where required. 
Floating-point variables are used (0.5 instead of 1/2, as 1/2 would give 0 in integer division).
The program is compiled with the -lm option when required
