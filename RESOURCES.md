# Resources

This list is deliberately short. The goal is to give you enough to get unstuck, not to bury you in reading.

## How to use these

Do not read everything before building.

Use this rhythm:

1. Try to build the next tiny bit.
2. Hit a specific problem.
3. Read the smallest useful resource.
4. Go back to the code.

If you spend the whole evening reading, you probably dodged the useful struggle.

## C++ project setup

### CMake

- [CMake tutorial: Step 1](https://cmake.org/cmake/help/latest/guide/tutorial/A%20Basic%20Starting%20Point.html)  
  The official starting point. It is a bit dry, but it shows the real tool rather than someone’s wrapper around it.

- [Modern CMake: Introduction](https://cliutils.gitlab.io/modern-cmake/)  
  Better when you want a clearer explanation of what modern CMake is trying to do.

Search terms if stuck:

```text
minimal CMake C++ project
CMake add_executable C++20
CMake build directory
```

## C++ language features likely to matter

Use references as lookups, not as textbooks.

- [cppreference: std::string](https://en.cppreference.com/w/cpp/string/basic_string)  
  Useful for normal string handling.

- [cppreference: std::vector](https://en.cppreference.com/w/cpp/container/vector)  
  Useful if you store split fields or lines.

- [cppreference: std::optional](https://en.cppreference.com/w/cpp/utility/optional)  
  Useful for “this might return a value, or it might fail”.

- [cppreference: enum](https://en.cppreference.com/w/cpp/language/enum)  
  Useful for representing rover modes and error types cleanly.

- [cppreference: std::getline](https://en.cppreference.com/w/cpp/string/basic_string/getline)  
  Useful for reading one line at a time.

- [cppreference: std::from_chars](https://en.cppreference.com/w/cpp/utility/from_chars)  
  Worth knowing about for parsing numbers. If it feels too awkward at first, use something simpler and revisit this later.

Friendlier references:

- [hacking C++ cheat sheets](https://hackingcpp.com/cpp/cheat_sheets.html)  
  Good when you want quick visual reminders rather than long explanations.

- [Modern C++ Features cheatsheet](https://github.com/AnthonyCalandra/modern-cpp-features)  
  Handy once you see C++11/14/17/20 features mentioned and want a short explanation.

Search terms if stuck:

```text
C++ split string by comma
C++ parse double from string
C++ enum class example
C++ optional return error
C++ read file line by line
```

## Error handling

You want errors to be boring and clear.

- [C++ Core Guidelines: Error handling](https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines#e-error-handling)  
  This is not beginner-friendly bedtime reading. Skim it only when you start wondering how C++ code should report failure.

Search terms:

```text
C++ error handling enum optional
C++ result type parser error
C++ exceptions vs optional
```

## Testing

You do not need a huge testing setup, but you should have repeatable checks.

- [Catch2 official docs](https://catch2.org/)  
  Good lightweight C++ testing framework.

- [Catch2 tutorial](https://github.com/catchorg/Catch2/blob/devel/docs/tutorial.md)  
  Use this when you are ready to add tests.

Search terms:

```text
Catch2 CMake simple example
C++ unit test parser function
```

## Telemetry context

Do not go deep here yet. Just understand the basic idea.

- [NASA: What is telemetry?](https://www.nasa.gov/directorates/somd/space-communications-navigation-program/what-is-telemetry/)  
  Good plain-English context for why machines send status data back.

For this project, you only need the idea: telemetry is machine status data sent somewhere else.

## Suggested build order

This is not an implementation guide. It is just a way to stop the task feeling too big.

1. Make a programme that runs.
2. Accept one hardcoded telemetry line.
3. Split it into fields.
4. Decide what a valid record means.
5. Reject one bad case.
6. Add the rest of the bad cases.
7. Read several lines from somewhere.
8. Add tests or repeatable checks.
