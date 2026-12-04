// These TODOs are for Chapters 3–7 of C++ Primer (5th ed.).
//
// #### Chapter 5: Statements and Input Validation
//
// **TODO 9: Validation – classify a score**
// - **What to implement:** Write std::string classify(int score). Return `invalid` outside 0
//   through 100, `pass` for 60 through 100, and `retry` for the remaining valid scores. Use an
//   if/else-if/else chain.
// - **How `main` should test it:** Use a range-for over {-1, 0, 59, 60, 100, 101}. Print each
//   score and label. Expect invalid, retry, retry, pass, pass, invalid in that order.
// - **Concepts practiced:** if, else-if, relational operators, boundary cases, range-for
//
// **TODO 10: Loops – find the first failing score**
// - **What to implement:** Write int first_failure(const std::vector<int>& scores). Assume at
//   most 100 valid scores from 0 through 100. Use an indexed for loop to find the first score
//   below 60. Return its zero-based position. Return -1 if the entire input passes or the vector
//   is empty.
// - **How `main` should test it:** Print the returned positions for {70, 59, 30}, {45}, {60,
//   100}, and {}. Expect 1, 0, -1, and -1.
// - **Concepts practiced:** for loop, early return, indexing, sentinel values
//
// **TODO 11: Menu loop – divide or quit**
// - **What to implement:** Write void run_menu(). Use a while loop to read a command character
//   and a switch to dispatch it. For `d`, read two doubles. If extraction fails, print `invalid
//   operands` and end. If the divisor is zero, print `zero divisor` and continue. Otherwise
//   print the quotient. For `q`, end immediately. For any other character print `unknown
//   choice`. End quietly at end of input while waiting for a command.
// - **How `main` should test it:** Have main call run_menu(). Enter `x d 8 0 d 9 2 q` and expect
//   unknown choice, zero divisor, and 4.5 on separate lines. In a second run enter `d 8 x` and
//   expect invalid operands. Also try ending input at the first prompt.
// - **Concepts practiced:** while, switch, break, stream state, conditional error handling
