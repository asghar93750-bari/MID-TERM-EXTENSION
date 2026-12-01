
#include "prob3.h"
name::name()
{
    firstname = nullptr;
    middlename = '\0';
    lastname = nullptr;
}
name::name(const char *f, char m, const char *l)
{
    int size = 0;
    while (f[size] != '\0')
        size++;
    firstname = new char[size + 1];
    for (int i = 0; i <= size; i++)
        firstname[i] = f[i];
    middlename = m;
    size = 0;
    while (l[size] != '\0')
        size++;
    lastname = new char[size + 1];
    for (int i = 0; i <= size; i++)
        lastname[i] = l[i];
}
name::name(const name &other)
{
    firstname = nullptr;
    lastname = nullptr;
    if (other.firstname != nullptr)
    {
        int size = 0;
        while (other.firstname[size] != '\0')
            size++;
        firstname = new char[size + 1];
        for (int i = 0; i <= size; i++)
            firstname[i] = other.firstname[i];
    }
    middlename = other.middlename;
    if (other.lastname != nullptr)
    {
        int size = 0;
        while (other.lastname[size] != '\0')
            size++;
        lastname = new char[size + 1];
        for (int i = 0; i <= size; i++)
            lastname[i] = other.lastname[i];
    }
}
name::~name()
{
    delete[] firstname;
    delete[] lastname;
}
name &name::operator=(const name &other)
{
    if (this != &other)
    {
        char *newFirst = nullptr;
        char *newLast = nullptr;
        if (other.firstname != nullptr)
        {
            int size = 0;
            while (other.firstname[size] != '\0')
                size++;
            newFirst = new char[size + 1];
            for (int i = 0; i <= size; i++)
                newFirst[i] = other.firstname[i];
        }
        if (other.lastname != nullptr)
        {
            int size = 0;
            while (other.lastname[size] != '\0')
                size++;
            newLast = new char[size + 1];
            for (int i = 0; i <= size; i++)
                newLast[i] = other.lastname[i];
        }
        delete[] firstname;
        delete[] lastname;
        firstname = newFirst;
        lastname = newLast;
        middlename = other.middlename;
    }
    return *this;
}
void name::print() const
{
    if (firstname != nullptr)
        cout << firstname;
    cout << " ";
    if (middlename != '\0')
        cout << middlename;
    cout << " ";
    if (lastname != nullptr)
        cout << lastname;
}
titledname::titledname()
{
    title = nullptr;
}
titledname::titledname(const char *t, const char *f,
                       char m, const char *l)
    : name(f, m, l)
{
    int size = 0;
    while (t[size] != '\0')
        size++;
    title = new char[size + 1];
    for (int i = 0; i <= size; i++)
        title[i] = t[i];
}
titledname::titledname(const titledname &other)
    : name(other)
{
    title = nullptr;
    if (other.title != nullptr)
    {
        int size = 0;
        while (other.title[size] != '\0')
            size++;
        title = new char[size + 1];
        for (int i = 0; i <= size; i++)
            title[i] = other.title[i];
    }
}
titledname::~titledname()
{
    delete[] title;
}
void titledname::settitle(const char *t)
{
    int size = 0;
    while (t[size] != '\0')
        size++;
    char *temp = new char[size + 1];
    for (int i = 0; i <= size; i++)
        temp[i] = t[i];
    delete[] title;
    title = temp;
}
void titledname::print() const
{
    if (title != nullptr)
        cout << title << " ";
    name::print();
}
fullname::fullname()
{
    honour = nullptr;
}
fullname::fullname(const char *t, const char *f,
                   char m, const char *l, const char *h)
    : titledname(t, f, m, l)
{
    int size = 0;

    while (h[size] != '\0')
        size++;
    honour = new char[size + 1];
    for (int i = 0; i <= size; i++)
        honour[i] = h[i];
}
fullname::fullname(const fullname &other)
    : titledname(other)
{
    honour = nullptr;
    if (other.honour != nullptr)
    {
        int size = 0;
        while (other.honour[size] != '\0')
            size++;
        honour = new char[size + 1];
        for (int i = 0; i <= size; i++)
            honour[i] = other.honour[i];
    }
}
fullname::~fullname()
{
    delete[] honour;
}
void fullname::sethonour(const char *h)
{
    int size = 0;
    while (h[size] != '\0')
        size++;
    char *temp = new char[size + 1];
    for (int i = 0; i <= size; i++)
        temp[i] = h[i];
    delete[] honour;
    honour = temp;
}
void fullname::print() const
{
    if (honour != nullptr)
        cout << honour << " ";
    titledname::print();
}
ostream &operator<<(ostream &out, const fullname &n)
{
    if (n.title != nullptr)
        out << n.title << " ";
    if (n.firstname != nullptr)
        out << n.firstname;
    out << " ";
    if (n.middlename != '\0')
        out << n.middlename;
    out << " ";

    if (n.lastname != nullptr)
        out << n.lastname;

    if (n.honour != nullptr)
        out << " " << n.honour;

    return out;
}
