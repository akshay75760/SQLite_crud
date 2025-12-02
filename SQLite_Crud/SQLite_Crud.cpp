// SQLite_Crud.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include"sqlite3.h"
#include"Database.h"
#include "User.h"
#include "UserEntity.h"

int main()
{
    Database db;
    string s = "table.db";
    db.open(s);
    User u;
    u.createTable(db.getDB());
    string name = "User";
    string name2 = "Alice";
    string name3 = "Alice";
    int age = 23;
    string sub = "Maths";
    UserEntity entity1(name,age,sub);
    UserEntity entity2(name2,age,sub);
    UserEntity entity3(name3,age,sub);
    u.insertUser(db.getDB(), entity1);/*
    u.insertUser(db.getDB(), entity2);
    u.insertUser(db.getDB(), entity3);*/
    u.getAllUsers(db.getDB());
    u.updateUser(db.getDB(), 5, 25, "Physics");
    u.getAllUsers(db.getDB());
    u.deleteUser(db.getDB(), 3);


    return 0;
}


