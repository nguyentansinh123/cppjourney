#include <iostream>

using namespace std;


class Book {
    private:
        string title;
        string author;
        int pages;

    public:
        
        Book(string title, string author, int pages){
            this->title = title;
            this->author = author;
            this->pages = pages;
        }
        
        Book(){
            this->title = "No Title";
            this->author = "No author";
            this->pages = 0;
        }
        
        bool hasHonours(){
            if (pages > 8){
                return true;
            }
            return false;
        }
        
        void setTitle(string newTitle){
            this->title = newTitle;
        }
        
        void getTitle(){
            cout << this->title << endl;
        }
};

int main()
{
    
    Book myBook("aa", "bb", 10);
    myBook.hasHonours();

    
    return 0;
}
