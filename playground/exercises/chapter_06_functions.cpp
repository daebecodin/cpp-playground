// These TODOs are for Chapters 3–7 of C++ Primer (5th ed.).
//
// #### Chapter 6: Functions and Parameter Passing
//
// **TODO 12: Book loans – update the available count**
// - **What to implement:** Write bool borrow(int& available, int requested = 1). Starting
//   availability is nonnegative. Reject a nonpositive request or a request larger than the
//   available count. On rejection return false and preserve the count. On success deduct the
//   requested copies and return true.
// - **How `main` should test it:** Start with 3. Call borrow with the default amount, then
//   request 3, then 0, then 2. After each call print success and the caller's count. Expect true
//   2, false 2, false 2, true 0.
// - **Concepts practiced:** reference parameters, value parameters, default arguments, return
//   values
//
// **TODO 13: Book loans – overload a receipt formatter**
// - **What to implement:** Write two overloads named receipt returning std::string. One takes
//   const std::string& title and returns the title inside brackets. The other adds a second
//   const std::string& borrower parameter and appends a space followed by the borrower in
//   parentheses. Reuse the first overload inside the second. Preserve empty fields.
// - **How `main` should test it:** Print receipt("Dune"), receipt("Dune", "Lee"), and
//   receipt("", ""). Expect `[Dune]`, `[Dune] (Lee)`, and `[] ()`. Identify which overload each
//   call selects before running.
// - **Concepts practiced:** overloading, const references, value returns, function reuse
//
// **TODO 14: Shelf counts – compare recursion with iteration**
// - **What to implement:** Write int sum_recursive(const std::vector<int>& counts,
//   std::vector<int>::size_type n) to total the first n entries. Assume n is at most the vector
//   size, with at most 100 entries valued 0 through 100. Define the empty-prefix result before
//   accessing an element. Each recursive call must use a shorter prefix. Write sum_iterative
//   with the same parameters and return type using a loop.
// - **How `main` should test it:** For {2, 0, 5}, predict the sequence of prefix lengths for a
//   recursive call with n = 3. Print both functions' totals for n = 0, 1, and 3. Expect pairs 0
//   0, 2 2, and 7 7. Also test an empty vector with n = 0.
// - **Concepts practiced:** recursion, base case, iteration, const reference, by-value parameter
