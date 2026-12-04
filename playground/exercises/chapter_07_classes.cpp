// These TODOs are for Chapters 3–7 of C++ Primer (5th ed.).
//
// #### Chapter 7: Classes and a Small Lending Shelf
//
// **TODO 15: Book – construct a valid object**
// - **What to implement:** Define class Book with private members for a title, total copies, and
//   available copies. Provide Book() and Book(const std::string& title, int copies). A default
//   book is `Untitled` with zero copies. The parameterized constructor substitutes `Untitled`
//   for an empty title and clamps a negative count to zero. All copies start available. Add
//   public const accessors named title(), total(), and available() returning std::string, int,
//   and int respectively.
// - **How `main` should test it:** Construct a default book, Book("Dune", 2), and Book("", -3).
//   Print the title, total, and available count for each. Expect Untitled 0 0, Dune 2 2, and
//   Untitled 0 0. Read at least one through a const Book.
// - **Concepts practiced:** private data, public interface, constructors, member initialization,
//   const member functions
//
// **TODO 16: Book – preserve inventory across transactions**
// - **What to implement:** Extend Book with public bool borrow(int count = 1) and bool
//   give_back(int count = 1). Reject nonpositive counts. Borrow only when enough copies are
//   available. Accept a return only when that many copies are currently on loan. A successful
//   call adjusts availability and returns true. A rejected call returns false and leaves both
//   counts intact. Total copies stay fixed.
// - **How `main` should test it:** Start with Book("Dune", 2). Try borrow(2), borrow(),
//   give_back(3), give_back(0), and give_back(). Print success and availability after each call.
//   Expect true 0, false 0, false 0, false 0, true 1. Print total() at the end and expect 2.
// - **Concepts practiced:** encapsulation, member functions, default arguments, class invariants
//
// **TODO 17: Shelf – lend a book by title**
// - **What to implement:** Define class Shelf with a private std::vector<Book>. Add public bool
//   add(const Book& book), bool borrow(const std::string& title), and int available(const
//   std::string& title) const. Store a copy on first insertion and reject duplicate titles
//   without changing inventory. Compare titles exactly. Borrow one copy through the matching
//   Book and report its success. An unknown title returns false for borrowing and -1 for
//   availability.
// - **How `main` should test it:** Add Book("Dune", 1), then Book("Dune", 5). Print the results
//   and expect true then false. Borrow `Dune` twice and expect true then false. Print
//   availability for `Dune` and `Missing` and expect 0 and -1. Borrow `Missing` and expect
//   false.
// - **Concepts practiced:** class composition, vector of objects, public interfaces, references,
//   const member functions
