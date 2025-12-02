#include "Database.h"
#include<iostream>
using namespace std;

Database::Database() {
	db = nullptr;
}
bool Database::open(const string& file) {
	try {
		int conn = sqlite3_open(file.c_str(), &db);
		if (conn !=-1) 
			cout << "SQLite Connected Successfully! "<<conn<<endl;
		return true;
	}
	catch (exception e) {
		cerr << e.what() << " Failed to connect";
		return false;
	}
}

void Database::close() {
	sqlite3_close(db);
}

sqlite3* Database::getDB() {
	return db;
}