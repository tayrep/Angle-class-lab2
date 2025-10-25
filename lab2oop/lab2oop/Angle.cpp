#include "Angle.h"

void Angle::normalize()
{
    if (*min >= 60) {
        *deg += *min / 60;
        *min %= 60;
    }
    else if (*min < 0) {
        int tmp = (-*min + 59) / 60;
        *deg -= tmp;
        *min += tmp * 60;
    }

    *deg = (*deg % 360 + 360) % 360;
}

Angle::Angle()
{
    min = new int(0);
    deg = new int(0);
}

Angle::Angle(int _deg, int _min)
{
    min = new int(_min);
    deg = new int(_deg);
}

Angle::Angle(const Angle& second)
{
    min = new int(*second.min);
    deg = new int(*second.deg);
}

Angle::~Angle()
{
    delete deg;
    delete min;
}

Angle& Angle::operator=(const Angle& second)
{
    if (this != &second) {
        *deg = *second.deg;
        *min = *second.min;
    }

    return *this;
}

Angle Angle::operator+(const Angle& second)
{
    Angle res(*deg + *second.deg, *min + *second.min);
    res.normalize();
    return res;
}

Angle& Angle::operator+=(const Angle& second)
{
    *deg += *second.deg;
    *min += *second.min;
    normalize();
    return *this;
}

Angle Angle::operator-(const Angle& second)
{
    Angle res(*deg - *second.deg, *min - *second.min);
    res.normalize();
    return res;
}

Angle& Angle::operator-=(const Angle& second)
{
    *deg -= *second.deg;
    *min -= *second.min;
    normalize();
    return *this;
}

bool Angle::operator==(const Angle& second)
{
    return *deg == *second.deg && *min == *second.min;
}

bool Angle::operator!=(const Angle& second)
{
    return !(*this == second);
}

bool Angle::operator<(const Angle& second)
{
    return *deg < *second.deg || *deg == *second.deg && *min < *second.min;
}

bool Angle::operator<=(const Angle& second)
{
    return *this < second || *this == second;
}

bool Angle::operator>(const Angle& second)
{
    return *deg > *second.deg || *deg == *second.deg && *min > *second.min;
}

bool Angle::operator>=(const Angle& second)
{
    return *this > second || *this == second;
}

ostream& operator<<(ostream& out, const Angle& obj)
{
    out << "(" << *obj.deg << " , " << *obj.min << ")\n";
    return out;
}

istream& operator>>(istream& in, Angle& obj)
{
    in >> *obj.deg >> *obj.min;
    obj.normalize();
    return in;
}