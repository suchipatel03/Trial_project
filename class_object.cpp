#include<iostream>
using namespace std;

class book{
    public:
        string title;
        string author;
        int pages;

        book(){
            title="No Title";
            author="No Author";
            pages=0;
        }

        book(string aTitle, string aAuthor, int aPages){
            title=aTitle;
            author=aAuthor;
            pages=aPages;
        }
};

int main(){
    book book1("Naruto", "Kishimoto", 500);
        book1.title ="Naruto Shippuden";
    book book2("Harry Potter", "JK Rowling", 600);

    book book3;

    // cout<<book1.title;
    cout<< "Book: " <<book1.title<< "\n" << "Author: " << book1.author<< "\n" << "Pages: "  << book1.pages<< "\n\n" <<endl;
    cout<< "Book: " <<book2.title<< "\n" << "Author: " << book2.author<< "\n" << "Pages: "  << book2.pages<< "\n\n" <<endl;
    cout<< "Book: " <<book3.title<< "\n" << "Author: " << book3.author<< "\n" << "Pages: "  << book3.pages<< "\n\n" <<endl;

    return 0;
} 