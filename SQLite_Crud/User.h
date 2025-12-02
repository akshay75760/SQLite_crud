#pragma once

#include "sqlite3.h"
#include <string>
using namespace std;
#include "UserEntity.h"
class User
{
public:
    void createTable(sqlite3* db);
    void insertUser(sqlite3* db, const UserEntity user);
    void getAllUsers(sqlite3* db);
    void updateUser(sqlite3* db, int id, int newAge,string subject);
    void deleteUser(sqlite3* db, int id);

};

