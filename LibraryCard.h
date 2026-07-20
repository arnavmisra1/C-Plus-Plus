#ifndef Library_Card_H
#define Library_Card_H

#include <string>

class LibraryCard{
    public:
        LibraryCard(const std::string& cardholdername);
        void checkoutbook();
        void returnbook();
        std::string getCardHoldername() const; 
        int getbookscheckedout() const;

    
    private:
        std::string cardholdername;
        int bookscheckedout;
};

#endif




