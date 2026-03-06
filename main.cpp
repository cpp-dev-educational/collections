#include "ArrayList.h"
#include <iostream>

#include "ArrayLinkedList.h"


struct Persona {
    std::string name;
    int age{};

    bool operator==(const Persona &other) const {
       return other.age == age && other.name == name;
    }
};

std::ostream& operator<<(std::ostream& os, const Persona& p) {
    os << "[Nombre: " << p.name << "]" << "\n[Edad: " << p.age << "]";
    return os;
}

int main() {
    std::cout << "Hello, World!" << std::endl;
    Persona p("Alejandro Alejo",26);
    Persona p2("Victor Galvez",26);
    Persona p3("Juan Perez",32);
    Persona p4("Alexander Peluche",5);

    ArrayLinkedList<Persona> list(5);
    list.add(p);
    list.add(p2);

    ArrayList<Persona> list2(5);
    list2.add(p3);
    list2.add(p4);
    list2.add( Persona("Apolo del transito",5));

    for (const Persona& y : list2) {
        cout << y << endl;
    }

    return 0;
}


