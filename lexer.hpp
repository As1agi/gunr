#pragma once
#ifndef ASSEMBLER_H
#define ASSEMBLER_H
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

typedef std::vector<std::string> str_vec;
typedef std::string string;
str_vec tokenize(string line);
str_vec tokenize(string line);

bool isInteger(const std::string &val);
#endif