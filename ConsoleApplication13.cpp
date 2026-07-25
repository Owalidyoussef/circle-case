#include <iostream>
#include<cstring>
using namespace std;
class book {
private:
    char title[30] = "";
    char author[20] = "";
    bool isavailable = 1;

public:
    void set_title(const char titl1[20]) {
        strcpy_s(title, sizeof(title), titl1);
    }
    void set_author(const char auth1[20]) {
        strcpy_s(author, sizeof(author), auth1);
    }
    void borrowing() {
        if (isavailable == 0)
        {
            cout << "Sorry the book is already borrowed";
            return;
        }
        else
        {
            cout << "Fine ... You got the book";
            isavailable = 0;
        }
    }
    void returning() {
        if (isavailable == 0)
        {
            cout << "Thanks for returning the book back .";
            isavailable = 1;
        }
        else
        {
            cout << "Are you sure ? .... We have only one version ... I think you missed something";
        }
    }
    void gettitle() {
        cout << title;
    }
    void getauthor() {
        cout << author;
    }
};
int main()
{
    book the_oop_forsoftware;
    the_oop_forsoftware.set_title("The OOP for software guys");
    the_oop_forsoftware.set_author("Eng.Malek");
    the_oop_forsoftware.gettitle();
    cout << endl;
    the_oop_forsoftware.getauthor();
    cout << endl;
    the_oop_forsoftware.returning();
    cout << endl;

    return 0;
}

