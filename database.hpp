#pragma once
#ifndef SAGE_DATABASE_HPP
#define SAGE_DATBASE_HPP
#include <utility>
#include <string>
#include <variant>
#include <vector>
#include <fstream>
#include <iostream>
#include <memory>
#include <filesystem>

typedef std::pair<std::string, DataType> *arguments;
using cellValue = std::variant<int, std::string, char, bool>;
// arguments for the parameters of creating table
// we give the colum name and datatype

enum class DataType
{
	INTERGER,
	BOOL,
	CHAR,
	STRING
};
struct ColumnDefinition
{
	std::string table_name;
	DataType type;
};
// Create TABLE SAGE(...arguments..(column_names & data_type)

class DB
{

public:
	// for now we keep it simple and assume the columns will have 2 arguments , no unique constraints
	//  Create TABLE X(
	//  int name,
	//  int age,
	//)
	//
	bool create_table(std::string &table_name, std::vector<ColumnDefinition> &columns);
	void print_table(const std::string table_name) const;
};

// io file reader
// to write the contentents of a file and read_them
class DatabaseIO
{
private:
	std::fstream database;
	const uint64_t page_size;

public:
	bool open_database(const std::filesystem::path &db_path);

	// read raw bytes from the database into a buffer
	bool read_at(int offset, std::byte *destination, std::size_t length);
	bool write_at(int offset, const std::byte *source, std::size_t length);
};

#endif