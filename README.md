# cpp-playground

Forever Growing Knowledge off C++

## Build and run

Use CMake 3.20 or newer and a C++20 compiler. Run these commands from the repository root.

```sh
cmake -S . -B build -DCMAKE_BUILD_TYPE=Debug
cmake --build build --parallel
```

To work on one example, build its target by name. Executables follow the source directory layout under `build/`.

```sh
cmake --build build --target binary_search
./build/playground/vector/iterators/binary_search
```

Run `cmake --build build --target help` to list targets. The default build also writes `build/compile_commands.json` for clangd. To try a different C++ standard, pass `-DCPP_PLAYGROUND_CXX_STANDARD=23` when configuring.

## Add an example

- In a directory registered with `add_examples` in `CMakeLists.txt`, add a `.cpp` with `main()`. The filename without `.cpp` becomes the target name. Use a unique name across the playground.
- Register a new topic directory with `add_examples(playground/your_topic)` in the root `CMakeLists.txt`.
- List unfinished files after the directory in `add_examples` to skip them. For a program made of multiple `.cpp` files, list its sources in `add_example`, as shown by `namespaces`.
- Headers in `include/` are available by filename, for example `#include "pch.h"`.
