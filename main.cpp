#include <iostream>
#include <cmath>
#include <functional>
#include <string>
#include <cstdlib>
#include "library.h"
#include "genre.h"
#include <fstream>
using namespace std;

class book {
public:
    string title;
    string author;
    int publication_year;
    string format; // web or printed

    void enter_info() {
        cin.ignore(); // clear leftover newline
        cout << "Title of the book: ";
        getline(cin, title);

        cout << "Author's name: ";
        getline(cin, author);

        cout << "Publication year: ";
        cin >> publication_year;
        cin.ignore();

        cout << "Format (Web/Printed): ";
        getline(cin, format);
    }

    void print_info() {
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Publication year: " << publication_year << endl;
        cout << "Format: " << format << "\n\n";
    }
};



struct lightandweb_novels {
    string Re_ZERO = "Re:Zero - Starting Life in Another World - Nagatsuki Tappei";
    string TEIS = "The Eminence in Shadow - Daisuke Aizawa";
    string Your_Name = "Your Name - Shinkai Makoto";
    string WEB = "Where Everything Begins - Unknown1200";
    string D_a_L = "Date a Live - Koshi Tachibana";
    string Another = "Another - Yukito Ayatsuji";
};

struct other_books_ {
    string Book_Thief = "";
    string Mountain_sings = "";
    string Lord_of_the_flies = "";

};

void Horror_other_books_storage();

void Fiction_other_books_storage();

void Non_Fiction_other_books_storage();

void fantasy_light_novels_storage() {
    cout << "1. Re:Zero - Starting Life in Another World\n";
    cout << "2. The Eminence in Shadow\n";
    cout << "3. Where Everything Begins\n";
}
void romance_light_novels_storage() {
    cout << "1. Your Name - Shinkai Makoto\n";
}

void horror_light_novels_storage() {
    cout << "1. Another - Yukito Ayatsuji\n";
}

void book_shelf1_lv() {
    cout << "0^to go back\n";
    cout << "1^to navigate to ISEKAI section" << "\n";
    cout << "2^to navigate to FANTASY section" << "\n";
    cout << "3^to navigate to ROMANCE section" << "\n";
    cout << "4^to navigate to HORROR section" << "\n";
}
void book_shelf2_OB() {
    cout << "0^to go back\n";
    cout << "1^to navigate to the HORROR section\n";
    cout << "2^to navigate to the FICTION NOVEL section\n";
    cout << "3^to navigate to the NON-FICTION NOVEL section\n";
}

void Another_chaps() {
    cout << "*Your content goes here*\n";
}

void Re_ZERO_chaps() {
    cout << "Enter: ";
    int chapter_pick;
    cin >> chapter_pick;
    

    if (chapter_pick == 1) {
       string read_file;
       ifstream Read_file("chap_1.txt");

       while(getline(Read_file, read_file)){
          cout << read_file << endl;
       }

       Read_file.close();
    }
    //---Prologue
    else if (chapter_pick == 2) {
        cout << "Hello World!\n";
    }
    else {
        cout << "Chapter doesn't exist\n";
    }
}

void TEIS_chaps() {
    cout << "Enter: ";
    int select_chap;
    cin >> select_chap;
    if (select_chap == 1) {
        

    }
    else {
        cout << "Chapter doesn't exist\n";
    }
}

void horror_lvs() {//Horror light novels
    cout << "0. Go back\n";
    horror_light_novels_storage();
    cout << "Enter 0 to go back\n";
    cout << "Enter the book you want to read: ";
    lightandweb_novels un;
    while (true) {
        int horror_sect;
        cin >> horror_sect;
        if (horror_sect == 0) {
            break;
        }
        else if (horror_sect == 1) {
            cout << "You've chosen " << un.Another << "\n\n";
            genre genre;
            cout << boolalpha;
            cout << "Horror: "; 
            genre.horror_check();
            cout << "\n";
            cout << "Tragedy: ";
            genre.tragedy_check();
            cout << endl;
            cout << "Supernatural: ";
            genre.supernatural_check();
            cout << endl;
            cout << "Hello World!";
        }
        else {
            cout << "The book doesn't exist\n";
        }
    }
}

void fantasy_lvs() {//fantasy light novels
    cout << "0. Go back\n";
    fantasy_light_novels_storage();
    cout << "Enter 0 to go back\n";
    cout << "Enter the book you want to read: ";
    lightandweb_novels in;
    while (true) {
        
        int fantasy_sect;
        cin >> fantasy_sect;
        if (fantasy_sect == 1) {
            cout << "You've chosen " << in.Re_ZERO << "\n\n";

            cout << "Arc 1: A Tumultuous First Day\n\n";

            cout << "1. Prologue: The Residual Heat of the Beginning\n";
            cout << "2. Chapter 1: Unusable Ridged 10\n";

            Re_ZERO_chaps();

        }
        else if (fantasy_sect == 2) {
            cout << "You've chosen " << in.TEIS << "\n\n";

            cout << "1. Prologue: Preparing the Perfect Stage!\n";

            TEIS_chaps();

        }
        else if (fantasy_sect == 3) {
            cout << "You've chosen " << in.WEB << "\n\n";
        }
        else if (fantasy_sect == 0) {
            break;
        }

        else {
            cout << "The book isn't available\n";

        }fantasy_light_novels_storage();
        cout << "Enter 0 to go back\n";
        cout << "Enter the book you want to read: ";
    }  
}

void isekai_lvs() {//Isekai light novel

    cout << "1. Re:Zero - Starting Life in Another World\n";
    cout << "2. The Eminence in Shadow\n";
    cout << "Enter the book you want to read: ";
}

void Romance_lvs() {
    
    romance_light_novels_storage();
    cout << "Enter the book you want to read: ";
    lightandweb_novels aka;
    int Romance_pick;
    cin >> Romance_pick;
    if (Romance_pick == 1) {
        cout << "You've chosen " << aka.Your_Name << "\n\n";

        cout << "1. Chapter 1: ";
    }
    else {
        cout << "The book isn't available\n";
    }
    
}

void Horror_ob() {
    
    void Horror_other_books_storage();
    cout << "Enter the book you want to read: ";
    other_books_ uj;
    int Horror_other;
    cin >> Horror_other;
}
void Fiction_Novel_ob() {
    
    void Fiction_other_books_storage();
    cout << "Enter the book you want to read: ";
    other_books_ ut;
    int Fiction_other;
    cin >> Fiction_other;
}
void NFiction_Novel_ob() {

    void Non_Fiction_other_books_storage();
    cout << "Enter the book you want to read: ";
    other_books_ uy;
    int Non_Fiction_other;
    cin >> Non_Fiction_other;
}



int main() {
    
    while (true) {
        cout << "Welcome to the Pileston Bibliothek, where you'll find the owner's bias favorite light novels on there\n";
        cout << "Also, there are other books. But, they don't come in many.\n";
        cout << "0*Exit the library\n";
        library introduction;
        introduction.output_library_order();
        cout << "3*Add books\n";
        cout << "Enter: ";
        int book_shelf;
        cin >> book_shelf;
        if (book_shelf == 1) {
            cout << "Welcome to the Light Novels shelf!\n";
            book_shelf1_lv();
            //User enters the number to navigate to the chosen section
            cout << "Enter(type 0 and press enter to go back): ";
            while (true) {
                int pick;

                cin >> pick;
                switch (pick) {
                case 1:
                    cout << "Welcome to ISEKAI section!\n";
                    fantasy_lvs();
                    break;
                case 2:
                    cout << "Welcome to FANTASY section!\n";
                    isekai_lvs();
                    break;
                case 3:
                    cout << "Welcome to ROMANCE section!\n";
                    Romance_lvs();
                case 4:
                    cout << "Welcome to HORROR section!\n";
                    horror_lvs();
                }
                if (pick == 0) {
                    break;
                }
                book_shelf1_lv();
                cout << "Enter(type 0 and press enter to go back): ";
                
            }
        }if (book_shelf == 2) {
            cout << "Welcome to the Other Books shelf!\n";
            book_shelf2_OB();
            //user enters the number to navigate to the genre.
            cout << "Enter: ";
            while (true) {
                int pick1;
                cin >> pick1;
                switch (pick1) {
                case 1:
                    Horror_ob();
                    break;
                case 2:
                    Fiction_Novel_ob();
                    break;
                case 3:
                    NFiction_Novel_ob();
                    break;
                }
                if (pick1 == 0) {
                    break;
                }
                book_shelf2_OB();
                cout << "Enter(type 0 and press enter to go back): ";
            }
            
        }if (book_shelf == 3){
            
                cout << "Welcome to the Add Books section\n";
                cout << "You'll need to enter necessary information to add a book\n";
                //Enter book's information
                
                vector<book> append_book;
                int choice;
                
                while(true){
                    cout << "1. Add book\n";
                    cout << "2. Book list(see your added book)\n";
                    cout << "3. to go back\n";
                    cout << "Enter: ";
                    
                    cin >> choice;
                    if(choice == 1){
                       
                        
                        book book_add;
                        book_add.enter_info();
                        append_book.push_back(book_add);
                        cout << "Book saved!\n";
                      
                    }    
                    else if (choice == 2){
                        cout << "Book list\n";
                        cout << "Enter the book you want to read: ";
                        int pick_book;
                        cin >> pick_book;
                        if(pick_book > 0 && pick_book <= append_book.size()){
                            append_book[pick_book - 1].print_info();
                        }
                        else{
                            cout << "No book on the index\n";
                            
                        }
                    }else if(choice == 3){
                        break;
                    }
                    


                }

                
        }
        if (book_shelf == 0) {
            
            return 0;
        }
        
    }
    return 0;
}
    


