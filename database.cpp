#include "database.hpp"

bool DatabaseIO::open_database(
	const std::filesystem::path &db_path)
{
	if (database.is_open())
		database.close();

	database.clear();

	database.open(
		db_path,
		std::ios::binary |
			std::ios::in |
			std::ios::out);

	if (!database.is_open())
	{
		std::cerr << "Error opening database\n";
		return false;
	}

	return true;
}

bool read_at(std::byte *destination, std::size_t length)
{

	return false;
}

bool write_at(int offset, const std::byte *source, std::size_t length)
{
	return false;
}