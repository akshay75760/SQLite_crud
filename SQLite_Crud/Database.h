#pragma once
#include"sqlite3.h"
#include<string>
using namespace std;
class Database
{
private:
	sqlite3* db;
public:
	Database();
	bool open(const string& file);
	void close();
	sqlite3* getDB();
};

