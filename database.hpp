#pragma once
#ifndef SAGE_DATABASE_HPP
#define SAGE_DATBASE_HPP
#include <utility>
#include <string>
#include <variant>
#include <vector>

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

#endif