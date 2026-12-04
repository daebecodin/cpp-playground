// These TODOs are for Chapters 3–7 of C++ Primer (5th ed.).
//
// #### Chapter 4: Expressions
//
// **TODO 5: Arithmetic grouping – average two readings**
// - **What to implement:** Write double grouped_mean(int a, int b) and double
//   ungrouped_result(int a, int b). Limit inputs to integers from 0 through 100. In the first,
//   group the sum before dividing by 2.0. In the second, omit those grouping parentheses but
//   keep the operands and operators in the same order.
// - **How `main` should test it:** Predict both results for (5, 8), then print them side by
//   side. Expect 6.5 and 9. Repeat with (0, 8) to see a case where both print 4.
// - **Concepts practiced:** operator precedence, parentheses, arithmetic conversions
//
// **TODO 6: Logical grouping – predict who gets in**
// - **What to implement:** Write two bool functions named policy_a and policy_b, each taking
//   bool member, bool guest, bool open in that order. For A, admit members anytime and guests
//   only when open. For B, the room must be open for everyone and visitors must be members or
//   guests. Use the operands in parameter order with || and &&. Mark the grouping that changes
//   the policy.
// - **How `main` should test it:** Predict both decisions before running. Print results with
//   std::boolalpha. For (true, false, false) expect true false. For (false, true, true) expect
//   true true. For (false, false, true) expect false false.
// - **Concepts practiced:** logical operators, precedence, grouping, Boolean expressions
//
// **TODO 7: Integer arithmetic – pack full boxes**
// - **What to implement:** Write void print_packing(int items, int capacity). Assume nonnegative
//   items and positive capacity, both at most 100. Print the number of full boxes and the
//   remaining items. Use a local copy of the item count and compound subtraction to remove the
//   packed items. Check that your remainder agrees with the % operator.
// - **How `main` should test it:** Print full boxes, leftovers, and the equality check. Predict
//   the three fields for (17, 5), (10, 5), and (0, 5). Expect 3 2 true, 2 0 true, and 0 0 true.
// - **Concepts practiced:** integer division, remainder, compound assignment, equality
//
// **TODO 8: Increment and decrement – capture a counter**
// - **What to implement:** Write void trace_counter(int start) for inputs from 1 through 100.
//   Make a local counter. Capture the value of a postfix increment, then print the captured
//   value and current counter. Next capture the value of a prefix decrement and again print
//   both. Give each update its own statement.
// - **How `main` should test it:** Call with 7. Predict all four printed values before running,
//   then compare the two output lines with `7 8` and `7 7`.
// - **Concepts practiced:** prefix decrement, postfix increment, expression values, side effects
