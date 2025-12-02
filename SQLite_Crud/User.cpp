#include "User.h"
#include<iostream>
#include"UserEntity.h"
using namespace std;
void User::createTable(sqlite3* db) {

    try {
        const char* sql = "CREATE TABLE IF NOT EXISTS users ("
      "id INTEGER PRIMARY KEY AUTOINCREMENT, "
       "name TEXT NOT NULL, "
      "age INTEGER NOT NULL, "
            "subject TEXT NOT NULL);";
        char* errMsg = nullptr;
        int rc = sqlite3_exec(db, sql, nullptr, nullptr, &errMsg);
        if (rc == SQLITE_OK) {
           cout << "Table created"<<endl;
        }

    }
 catch (exception e) {
        cerr << e.what() << " Table not created"<<endl;
    }

}
void User::insertUser(sqlite3* db,  UserEntity user) {
    try {
    const char* sql = "insert into users(name,age,subject) VALUES (?,?,?)";
        sqlite3_stmt* stmt;
        sqlite3_prepare_v2(db, sql, -1, &stmt, nullptr);
        sqlite3_bind_text(stmt, 1,user.getName().c_str(), -1, SQLITE_TRANSIENT);
        sqlite3_bind_int(stmt, 2, user.getAge());
        sqlite3_bind_text(stmt, 3, user.getSubject().c_str(), -1, SQLITE_TRANSIENT);

        int result = sqlite3_step(stmt);
        if (result == SQLITE_DONE) {
         cout << "Inserted" << endl;
        }
        sqlite3_finalize(stmt);
    }
    catch (exception e) {
        cerr << e.what() << " Insertion failed" << endl;
    }


}
void User::getAllUsers(sqlite3* db) {
    try {
      const char* sql = "SELECT id, name, age, subject FROM users";
      sqlite3_stmt* stmt;
      int rc = sqlite3_prepare_v2(db, sql, -1, &stmt, nullptr);
      if (rc == SQLITE_OK) {

          cout << "User List:\nID\tName\tAge\tSubject\n";
          while (sqlite3_step(stmt) == SQLITE_ROW) {
              int id = sqlite3_column_int(stmt, 0);
              string name = (const char*)sqlite3_column_text(stmt, 1);
              int age = sqlite3_column_int(stmt, 2);
              string subject = (const char*)sqlite3_column_text(stmt, 3);
              cout << id << "\t" << name << "\t" << age << "\t" << subject << endl;
          }
      }
        sqlite3_finalize(stmt);
    }
    catch (exception e) {
    }
    


}
void User::updateUser(sqlite3* db, int id, int newAge, string subject) {
    try {
  const char* sql = "UPDATE users SET age = ?, subject = ? WHERE id = ?";
        sqlite3_stmt* stmt;
        sqlite3_prepare_v2(db, sql, -1, &stmt, nullptr);
        sqlite3_bind_int(stmt, 1, newAge);
        sqlite3_bind_text(stmt, 2, subject.c_str(), -1, SQLITE_TRANSIENT);
        sqlite3_bind_int(stmt, 3, id);
        int rc = sqlite3_step(stmt);
        sqlite3_finalize(stmt);
        if (rc == SQLITE_DONE) {
            cout << "Updated Id " << id << "\n";
        }
    }
    catch (exception e) {
        cerr << e.what() << " Update failed"<<endl;
  }
    


}
void User::deleteUser(sqlite3* db, int id) {
    try {
        const char* sql = "DELETE FROM users WHERE id = ?";
   sqlite3_stmt* stmt;
        sqlite3_prepare_v2(db, sql, -1, &stmt, nullptr);
        sqlite3_bind_int(stmt, 1, id);
        int res = sqlite3_step(stmt);
        sqlite3_finalize(stmt);
        if (res == SQLITE_DONE) {
     cout << "Deleted user with id " << id << endl;
    }
  else {
   cerr << "Delete failed: " << sqlite3_errmsg(db) << endl;
        }
    }
    catch(exception e){
     cerr << e.what() << "Deletion failed" << endl;
    }
}
