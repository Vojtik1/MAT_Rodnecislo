//
// Created by student on 07.02.2024.
//

#ifndef RODNECISLO_RODNE_CISLO_H
#define RODNECISLO_RODNE_CISLO_H

#include <string>
#include <ostream>

using std::string, std::ostream;
const string defaultRC = "5401017919";

class rodne_cislo {
public:
    rodne_cislo();

    rodne_cislo(string);

    rodne_cislo(const rodne_cislo &);

    string getRC() const;

    bool setRC(string);

    virtual ~rodne_cislo();

    string datumNarozeni() const;

    int rokNar() const;

    int denNar() const;

    int mesicNar() const;

    bool pohlavi() const;

    int vek() const;

    friend ostream &operator<<(ostream &, const rodne_cislo &);

private:
    bool kontrola(string) const;

    string rodneCislo;
};


#endif //RODNECISLO_RODNE_CISLO_H
