#include <iostream>
#include "classb.h"
#include "classa1.h"
#include "classa2.h"

using namespace std;

int main()
{
    int a = 5;

    cout << "a:n arvo on: " << a << " ja osoite on: " << &a << endl;

    int *pointerA=&a;
    cout << "Pointterin osoittama osoite on: " << pointerA << endl;
    cout << "Pointterin osoittaman muistipaikan arvo on: " << *pointerA << endl;

    cout << endl;

    int &refA =a;
    cout << "refA osoittaa osoitteeseen: " << &refA << endl;
    cout << "refA:n osoittaman muistipaikan arvo on: " << refA << endl;

    int b = 6;

    //int &refA = b; // Ei käänny: "redefinition of refA"
    //Referenssiä ei voi luoda uudelleen eikä vaihtaa osoittamaan toiseen muuttujaan.

    // refA = b; ei vaihda kohdetta, vaan kopioi b:n arvon a:han (a = 6).
    // &refA on edelleen a:n osoite.

    refA = b;
    cout << "refA a saa arvon: " << a << endl;
    cout << "refA:n arvo: " << refA << endl;
    cout << "&refA:n arvo " <<&refA << endl;

    //Osoittimen voi vaihtaa osoittamaan toiseen muuttujaan, referenssiä ei.

    cout << endl;

    pointerA = &b;
    cout << "PointerA osoittaa nyt osoitteeseen: " << pointerA << endl;
    cout << "b:n osoite: " << &b << endl;
    cout << "pointerA:n osoittaman muistipaikan arvo on: " << *pointerA << endl;

    cout << endl;

    // ClassA1 saa kopion objB:stä, joten sen muutokset eivät näy objB:ssä.

    ClassB objB;
    objB.setInfo("Olion B asettama info");

    ClassA1 objA1(objB);
    objA1.setBinfo("Olion objA1 asettama info");

    cout<<"objB: "<<objB.getInfo()<<endl;
    cout<<"objA1: "<<objA1.getBinfo()<<endl;

    // --- Referenssi argumenttina ---
    // ClassA2 saa referenssin alkuperäiseen objB:hen, joten sen muutokset näkyvät myös objB:ssä.
    cout << endl;

    ClassB &refB=objB;
    ClassA2 objA2(refB);
    objA2.setBinfo("Olion Agr asettama info");
    cout<<"objB: "<<objB.getInfo()<<endl;
    cout<<"objA2 "<<objA2.getBinfo()<<endl;
    cout<<endl;

    return 0;
}
