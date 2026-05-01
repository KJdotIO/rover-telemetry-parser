#include <exception>
#include <iostream>
#include <optional>
#include <sstream>
#include <string>
#include <vector>

enum class Mode { IDLE, AUTO, MANUAL, FAULT };

struct ParsedTelemetry {
  std::string vehicleId;
  int timestamp;
  double positionX;
  double positionY;
  double batteryFraction;
  Mode mode;
};

std::optional<Mode> stringToMode(const std::string &str) {
  if (str == "IDLE")
    return Mode::IDLE;
  if (str == "AUTO")
    return Mode::AUTO;
  if (str == "MANUAL")
    return Mode::MANUAL;
  if (str == "FAULT")
    return Mode::FAULT;

  return std::nullopt;
}

std::optional<ParsedTelemetry> parseTelemetry(std::string telemetry) {
  std::vector<std::string> tokens;
  std::string token;
  std::istringstream tokenStream(telemetry);
  char delimiter{','};

  while (std::getline(tokenStream, token, delimiter)) {
    tokens.push_back(token);
  }

  if (tokens.size() != 6) {
    std::cout << "Input does not contain 6 fields.";
    return std::nullopt;
  }

  if (tokens[0] != "ROVER") {
    std::cout << "Invalid vehicle id.";
    return std::nullopt;
  }

  auto mode = stringToMode(tokens[5]);

  if (!mode) {
    std::cout << "Invalid mode.";
    return std::nullopt;
  }

  try {
    int timestamp = std::stoi(tokens[1]);

    if (timestamp <= 0) {
      std::cout << "Invalid timestamp.";
      return std::nullopt;
    }

    double positionX = std::stod(tokens[2]);
    double positionY = std::stod(tokens[3]);
    double batteryFraction = std::stod(tokens[4]);

    if (batteryFraction < 0.0 || batteryFraction > 1.0) {
      std::cout << "Invalid battery.";
      return std::nullopt;
    }

    ParsedTelemetry data{tokens[0], timestamp,       positionX,
                         positionY, batteryFraction, *mode};

    return data;

  } catch (const std::exception &error) {
    std::cout << "Invalid number.";
    return std::nullopt;
  }
}

int main() {
  auto result = parseTelemetry("ROVER,1714489200,12.4,8.1,0.98,AUTO");

  if (!result) {
    return 1;
  }

  std::cout << result->vehicleId << '\n';
  std::cout << result->timestamp << '\n';
  std::cout << result->positionX << '\n';
  std::cout << result->positionY << '\n';
  std::cout << result->batteryFraction << '\n';

  return 0;
}
