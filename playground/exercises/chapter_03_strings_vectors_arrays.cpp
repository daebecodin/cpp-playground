// These TODOs are for Chapters 3–7 of C++ Primer (5th ed.).
//
// #### Chapter 3: Strings, Vectors, and Arrays
//
// **TODO 1: String utilities – read a whole line**
// - **What to implement:** Write std::string frame_line(const std::string& line). Enclose the
//   entire line in square brackets. Preserve every space, including leading and trailing spaces.
// - **How `main` should test it:** Use std::getline to read lines until end of input. Enter `red
//   fox`, a blank line, and `  blue`. Print each result on its own line. Expect `[red fox]`,
//   `[]`, and `[  blue]`.
// - **Concepts practiced:** std::string, concatenation, line input, empty strings
//
// **TODO 2: String utilities – count adjacent matches**
// - **What to implement:** Write std::string::size_type adjacent_matches(const std::string&
//   word). Count neighboring positions containing equal characters. Count overlapping matches,
//   so a run of three equal letters contributes two. Handle strings shorter than two safely.
// - **How `main` should test it:** Predict the counts for `book`, `aaa`, and `A` before reading
//   them as whitespace-separated words with >>. Print the word and its count. Expect 1, 2, and
//   0. Call the function directly with an empty string and expect 0.
// - **Concepts practiced:** word input, indexing, string size, loop bounds
//
// **TODO 3: Vector statistics – collect the above-average scores**
// - **What to implement:** Write std::vector<int> above_average(const std::vector<int>& scores).
//   Scores range from 0 through 100, with at most 100 entries. Return an empty vector for empty
//   input. Otherwise compute the mean using floating-point division, then append each score
//   strictly above it to a new vector in input order. Keep duplicates.
// - **How `main` should test it:** Print each result between brackets. For {2, 5, 5, 4}, expect
//   [5 5] because the mean is 4. For {1, 2}, expect [2]. For {7, 7} and {}, expect [].
// - **Concepts practiced:** std::vector, push_back, range-for, accumulation, size
//
// **TODO 4: Arrays – count quiz ratings**
// - **What to implement:** Write void print_ratings(const std::vector<int>& ratings). Inputs are
//   integers from 1 through 5. Use a local built-in array of five zero-initialized counters. Map
//   each rating to a valid index, count it, then print the five counts in rating order.
// - **How `main` should test it:** Call with {5, 1, 5, 3} and print 1 0 1 0 2. Call with {} and
//   print five zeros. Predict which array element a rating of 5 changes.
// - **Concepts practiced:** built-in arrays, value initialization, indexing, iteration
