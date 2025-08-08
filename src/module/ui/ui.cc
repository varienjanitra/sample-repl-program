#include "ui.h"

#include <iostream>
#include <print>
#include <ranges>
#include <string>
#include <vector>

namespace ui_module {

void HandleHelpCommand([[maybe_unused]] const std::vector<std::string>& args)
{
  std::println("Here are some commands you can use:");
  std::println("  solve <equation>  - Solves a given equation.");
  std::println("  config <option>   - Configure program settings.");
  std::println("  exit              - Exit the program.");
}

void HandleSolveCommand(const std::vector<std::string>& args)
{
  if (args.size() > 1) {
    std::println("Solving for: {} ", args[1]);
  } else {
    std::println("Please provide an equation to solve.");
  }
}

void StartInteractiveShell() {
  std::println("Engineering Solver");
  std::println("Version {}.{}.{}", VersionInfo.kMajor, VersionInfo.kMinor, VersionInfo.kPatch);
  std::println("Hello, {}. Type \"help\" for command line options.", kUserName);

  InitializeCommands();
  StartShellLoop();
}

void StartShellLoop() {
  std::string user_input{};

  while (true) {
    std::print("ENGSOLVER >>> ");
    std::getline(std::cin, user_input);

    if (user_input == "exit") {
      std::println("Exit command received. Exiting Engineering Solver");
      break;
    }

    std::vector<std::string> user_input_tokenized = TokenizeInput(user_input);

    if (user_input_tokenized.empty()) {
      continue;
    }

    ParseUserInput(user_input_tokenized);
  }
}

void InitializeCommands()
{
  command_dispatcher["help"] = HandleHelpCommand;
  command_dispatcher["solve"] = HandleSolveCommand;
}

void ParseUserInput(std::vector<std::string>& user_input_tokenized) {
  const std::string& command = user_input_tokenized[0];

  auto it = command_dispatcher.find(command);

  if (it != command_dispatcher.end()) {
    it->second(user_input_tokenized);
  } else {
    std::println("Unknown command: {}", command);
  }
}

std::vector<std::string> TokenizeInput(const std::string& input) {
  std::vector<std::string> tokens{};
  auto split_view = input | std::views::split(' ');
  for (const auto& word_range : split_view) {
      tokens.emplace_back(word_range.begin(), word_range.end());
  }
  return tokens;
}

}
