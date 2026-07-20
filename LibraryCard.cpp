#include "LibraryCard.h"
#include <iostream>
using namespace std;

LibraryCard::LibraryCard(const string& cardholdername){
    this->cardholdername = cardholdername;
    bookscheckedout = 0;
}

void LibraryCard::checkoutbook(){
    bookscheckedout++;

}

void LibraryCard::returnbook(){
    if(bookscheckedout > 0){
        bookscheckedout--;
    }
    else{
        cout << "No books to return" << endl;
    }
}

string LibraryCard::getCardHoldername() const {
    return cardholdername;
}

int LibraryCard::getbookscheckedout() const {
    return bookscheckedout;
}