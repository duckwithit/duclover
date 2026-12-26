# DuClover — Coding Style

## 1. General

DuClover follows the [Google C++ Style Guide](https://google.github.io/styleguide/cppguide.html).

All project-owned C++ code must comply with this standard.

Formatting is enforced using `clang-format` and the repository's `.clang-format` configuration.

## 2. Language and Build System

- C++20 is the required language standard.
- CMake is used as the build system.
- Qt 6 is used for the graphical user interface and networking.

## 3. Naming

| Element | Convention | Example |
|---|---|---|
| Files | snake_case | `main_window.h` |
| Classes | PascalCase | `MainWindow` |
| Structs | PascalCase | `ThreadInfo` |
| Functions | PascalCase | `LoadThread()` |
| Variables | snake_case | `thread_count` |
| Parameters | snake_case | `parent_widget` |
| Class members | snake_case with trailing underscore | `thread_count_` |
| Constants | kPascalCase | `kDefaultTimeout` 
| Enumerations | PascalCase | `ConnectionState` |
| Enum values | kPascalCase | `kConnected` |
| Namespaces | snake_case | `duclover::ui` |
| Type aliases | PascalCase | `ThreadId` |
| Macros | UPPER_SNAKE_CASE | `DUCLOVER_VERSION` |

## 4. Formatting

- Indentation: 2 spaces.
- Tabs are forbidden.
- Maximum line length: 80 columns.
- Opening braces follow the attached-brace style.
- Pointer and reference symbols are left-aligned.
- Use spaces around binary operators.
- Do not use unnecessary blank lines.
- Do not omit braces around control statements.

## 5. Includes

- Use `.h` for headers and `.cc` for source files.
- Group includes according to Google C++ Style.
- Use quotes for project headers and angle brackets for external headers.
- Avoid unnecessary includes.
- Prefer forward declarations when appropriate.

## 6. Namespaces

- All project code belongs to the `duclover` namespace or one of its subnamespaces.
- Do not use `using namespace` directives.
- Namespace closing braces must include a namespace comment.

## 7. Qt

- Preserve original Qt API naming.
- Use Qt signals and slots where appropriate.
- Use RAII and Qt ownership conventions.
- Do not rename third-party API methods to match project naming conventions.

## 8. Code Quality

- Prefer clear and explicit code.
- Avoid unnecessary abstractions.
- Keep classes focused on a single responsibility.
- Use `const` wherever appropriate.
- Avoid raw owning pointers.
- Handle errors explicitly.

## 9. Formatting Checks

Check formatting:

```bash
clang-format --dry-run --Werror <files>
```

Format files:

```bash
clang-format -i <files>
```

The `.clang-format` file in the repository is the source of formatting configuration.
