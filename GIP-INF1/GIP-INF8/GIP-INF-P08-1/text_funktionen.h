#pragma once
#include <string>

void spalte_ab_erstem(char trennzeichen, std::string s,
                      std::string& teil1, std::string& teil2);

std::string trimme(std::string s); 
std::string ersetze(std::string s, char ersatz_zu, std::string ersatztext);
std::string b(std::string s);
std::string br(std::string s);
