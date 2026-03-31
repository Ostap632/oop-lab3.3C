#pragma once

class Object {
    static unsigned int count;
public:
    Object();
    Object(const Object& other);
    virtual ~Object();
    static unsigned int GetCount();
};