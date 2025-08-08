#pragma once

#include "core/app.h"

#include <functional>
#include <map>

// Function signature for command handlers
using CommandFunction = std::function<void(const std::vector<std::string>&)>;

// Dispatch table to map command strings to functions
std::map<std::string, CommandFunction> command_dispatcher;

namespace ui_module {

void StartInteractiveShell();
void StartShellLoop();
void ParseUserInput(std::vector<std::string>& user_input_tokenized);
std::vector<std::string> TokenizeInput(const std::string& input);
void InitializeCommands();

}
