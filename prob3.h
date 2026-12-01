
#ifndef PROB3_H
#define PROB3_H

#include <iostream>
using namespace std;
// Base class for name like parent 
class name
{
protected:
    char *firstname;
    char middlename;
    char *lastname;
public:
    name();
    name(const char *f, char m, const char *l);
    name(const name &other);
    ~name();
    name &operator=(const name &other);
    void print() const;
};
// Derived class for titledname
class titledname : public name
{
protected:
    char *title{};
public:
    titledname();
    titledname(const char *t, const char *f, char m, const char *l);
    titledname(const titledname &other);
    ~titledname();
    void settitle(const char *t);
    void print() const;
};
// Further derived class for the fullname class
class fullname : public titledname
{
private:
    char *honour{};
public:
    fullname();
    fullname(const char *t, const char *f, char m, const char *l, const char *h);
    fullname(const fullname &other);
    ~fullname();
    void sethonour(const char *h);
    void print() const;
    friend ostream &operator<<(ostream &out, const fullname &n);
};
#endif
