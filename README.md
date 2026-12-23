*This project has been created as part of the 42 curriculum by rfoo.*

# C++ Module 01

## Description

C++ Module 01 explores object lifetimes, pointers, and references in C++98. The first four exercises use zombies, a string, and shared weapons to show when objects are destroyed and how different names can refer to the same object. The last two programs in this repository replace text in a file and use pointers to member functions to select Harl’s complaints.

## Instructions

Use Make and a C++ compiler that supports `-std=c++98`. Run these commands from the repository root.

### ex00 · BraiiiiiiinnnzzzZ

```sh
make -C ex00
./ex00/zombie
```

Watch the order in which the two zombies announce themselves and are destroyed.

### ex01 · Moar brainz!

```sh
make -C ex01
./ex01/zombie_horde 5
```

Pass a positive integer to set the size of the horde.

### ex02 · HI THIS IS BRAIN

```sh
make -C ex02
./ex02/string
```

Compare the addresses and values printed for the string, its pointer, and its reference.

### ex03 · Unnecessary violence

```sh
make -C ex03
./ex03/violence
```

Bob and Jim each attack twice. Between attacks, the type of their weapon changes.

### ex04 · Sed is for losers

```sh
make -C ex04
printf 'one fish, two fish\n' > ex04/example.txt
./ex04/replace ex04/example.txt fish zombie
cat ex04/example.txt.replace
```

Pass a filename, the text to find, and its replacement. The program writes `one zombie, two zombie` to `ex04/example.txt.replace` and leaves the input file unchanged.

Run the replacement tests with `make -C ex04 test`.

### ex05 · Harl 2.0

```sh
make -C ex05
./ex05/harl
```

Harl cycles through `DEBUG`, `INFO`, `WARNING`, and `ERROR`, then demonstrates how he handles an unknown level.

## Resources

- [cppreference on delete expressions](https://en.cppreference.com/w/cpp/language/delete.html) for destroying individual objects and arrays
- [cppreference on references](https://en.cppreference.com/w/cpp/language/reference.html) for referring to an existing object
- [cppreference on pointers to members](https://en.cppreference.com/w/cpp/language/pointer.html#Pointers_to_member_functions) for calling a member function through a pointer

## Lessons learned

- **Object lifetime** — The local zombie is destroyed when its scope ends. Dynamically allocated zombies need explicit clean-up. Match `new` with `delete` and `new[]` with `delete[]`.
- **Pointers and references** — A reference gives an existing object another name. A pointer can be reassigned or be null, which lets Jim start unarmed and pick up a weapon later.
- **String manipulation** — Advance past the entire match to avoid overlapping replacements. Preserve any unmatched text at the end of the file.
- **Testing** — Organise each test into three steps called Arrange, Act and Assert. A parameterised helper lets the same checks cover adjacent matches, overlapping matches and matches across lines.
- **Member function pointers** — Harl’s lookup table selects which member function to call. At the point of the call, `this` identifies the object the function acts on.
- **Static storage and const correctness** — A local `static` variable keeps its value between calls. Adding `const` prevents changes to the entries in Harl’s lookup tables.
- **Control flow and bounds checking** — `break` exits the loop, while `return` exits the function. Returning early for an unknown level keeps Harl from reading past the end of the array.
- **Debugging** — A bounds sanitiser caught an attempt to read index 4 from a four-element array. This kind of undefined behaviour can go unnoticed during an ordinary run.
- **Makefiles** — Compiler-generated dependency files tell Make which objects to rebuild when headers change. A separate test target lets the replacement program and its tests share `File.o`.
