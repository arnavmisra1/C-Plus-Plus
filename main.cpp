#include <iostream>
#include "LibraryCard.h"

using namespace std;

void printlibrarycarddetails(const LibraryCard& card);

int main(){

    LibraryCard alicecard("Alice Johnson");
    LibraryCard bobcard("Bob Smith");
    alicecard.checkoutbook();
    bobcard.checkoutbook();

    printlibrarycarddetails(alicecard);
    printlibrarycarddetails(bobcard);

    cout << "Alice returns a book.... " << endl;
    alicecard.returnbook();
    printlibrarycarddetails(alicecard);



    return 0;
}

void printlibrarycarddetails(const LibraryCard& card){
    cout << card.getCardHoldername() << " has " << card.getbookscheckedout() << " books checked out." << endl;
}
