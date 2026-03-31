#include "Object3.3C.h"

unsigned int Object::count = 0;

Object::Object() {
    count++;
}

Object::Object(const Object& other) {
    count++;
}

Object::~Object() {
    count--;
}

unsigned int Object::GetCount() {
    return count;
}