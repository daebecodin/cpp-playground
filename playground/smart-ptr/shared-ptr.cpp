/*
 * 
 */

#include <memory>
#include <string>
#include <vector>
using namespace std;

int main() 
{
    /*
     * shared pointer pointing to an int of value 42
     *
     * currently is managed by one shared_ptr
     */
    shared_ptr<int> p1 = make_shared<int>(67);

    /*
     * shared pointer pointing to an int of value 42
     *
     * currently is managed by one shared_ptr
     */
    shared_ptr<string> p2 = make_shared<string>(3, 9);

    /*
     * shared pointer pointing to an int value initialized to 0
     *
     * currently managed by one shared_ptr
     * 
     */
    shared_ptr<int> p3 = make_shared<int>();

    /*
     * defining a shared pointer using auto keyword
     *
     * currently managed by one shared_ptr
     */    
    auto p4 = make_shared<vector<string>>();

    /*
     * p1 and p5 now point to the same object
     *
     * the object now has 2 managers
     */
    auto p5(p1);

    /*
     * p6 is creates as a shared_ptr to an int valued at 46
     * p6 is assigned to point to p5 (new address)
     *
     * increase reference count for the for the object p5 points to
     * reduce the reference count for the object p6 points to
     *
     * since the object that p6 pointed to no longer has managers, it is freed from memory
     */
    auto p6 = make_shared<int>(67);
    p6 = p5;


    return 0;

}
