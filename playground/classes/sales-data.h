#include <string>
#include <iostream>

class sales_data {

    friend std::istream& read(std::istream& is, sales_data& item);
    friend std::ostream& print(std::ostream& os, sales_data& item);
    friend sales_data add(const sales_data& lhs, const sales_data& rhs);

    public: 

    // default constructor
    explicit sales_data() 
        : book_num{""}, units_sold{0}, revenue{0} {};

    // constructor that take sin the name as a string, n number units sold, p the units price
    sales_data(
            const std::string& s,
            unsigned int n,
            double p

) : book_num(s), units_sold(n), revenue(p*n) {}

    // constructor that is built with a book number
    explicit sales_data(
            const std::string& s
            ) : book_num(s) {}

    // constructor built with an input stream
    explicit sales_data(
            std::istream&
            );

    /*
     * copy constructor
     *
     * initialize an object with the data of an already created instance
     */
    sales_data(const sales_data& og);

    // getter function to return the isbn of a book
    std::string_view isbn() const 
    {
        return book_num;
    }

    // combine function to add the sales data of 2 sales, it takes in the other sale
    // we return the object that called the function
    sales_data& combine(const sales_data& rhs)
    {
        units_sold += rhs.units_sold;
        revenue += rhs.revenue;
        return *this;
    };

    /*
     * 
     */
    std::istream& read(std::istream& is, sales_data& item)
    {
        double price = 0;
        is >> item.book_num >> item.units_sold >> price;
        item.revenue = price * item.units_sold;
        return is;
    }

    /*
     * 
     */
    std::ostream& print(std::ostream& os, sales_data& item)
    {
        os <<
            "[" <<
            item.isbn() <<
            ", " << item.units_sold << 
            ", " << item.revenue << ", " << 
            item.avg_price() << 
            "]";
        return os;
    }

    /*
     * adds the data of two transactions
     * returns the sum as a new transaction object
     */
    sales_data add(const sales_data& lhs, const sales_data& rhs) 
    {
        sales_data sum {lhs};
        sum.combine(rhs);
        return sum;

    }

    private:
    double avg_price() const
    {
        return units_sold ? revenue / units_sold : 0;
    };

    std::string book_num;

    unsigned int units_sold = {};

    double revenue = {};
};

std::istream& read(std::istream& is, sales_data& item);
std::ostream& print(std::ostream& os, sales_data& item);
sales_data add(const sales_data& lhs, const sales_data& rhs);


/*
 * defining a sales data constructor to build a sales_data object read from another
 *
 * defined outside the class
 */
sales_data::sales_data(std::istream& is)
{
    read(is, *this);
}

/*
 *  copy constructor implementation
 */
sales_data::sales_data(const sales_data& og) :
    book_num(og.book_num),
    units_sold(og.units_sold),
    revenue(og.revenue) {}


