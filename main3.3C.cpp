#include <iostream>
#include "Real3.3C.h"

#pragma pack(push, 1)
struct RealPacked {
    float value;
};
#pragma pack(pop)

int main() {
    cout << "Object count: " << Object::GetCount() << endl;

    Real r1;
    cout << "Input r1:" << endl;
    cin >> r1;

    Real r2(2.5f);
    Real r3(r2);

    cout << "r1 = " << r1 << endl;
    cout << "r2 = " << r2 << endl;
    cout << "r3 = " << r3 << endl;

    cout << "Object count: " << Object::GetCount() << endl;

    Number n1 = r1 + r2;
    cout << "r1 + r2 = " << n1 << endl;

    Number n2 = r1 / r2;
    cout << "r1 / r2 = " << n2 << endl;

    Real p = r1.Power(3.0f);
    cout << "r1 ^ 3 = " << p << endl;

    Real l = r1.Logarithm();
    cout << "ln(r1) = " << l << endl;

    ++r1;
    cout << "++r1 = " << r1 << endl;

    r1++;
    cout << "r1++ = " << r1 << endl;

    --r1;
    cout << "--r1 = " << r1 << endl;

    r1--;
    cout << "r1-- = " << r1 << endl;

    cout << "Size without pack: " << sizeof(Real) << endl;
    cout << "Size with pack: " << sizeof(RealPacked) << endl;

    cout << "Object count: " << Object::GetCount() << endl;

    return 0;
}