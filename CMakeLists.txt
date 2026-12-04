cmake_minimum_required(VERSION 3.20)
project(cpp_playground LANGUAGES CXX)

set(CPP_PLAYGROUND_CXX_STANDARD 20 CACHE STRING "C++ standard for the playground")
set(CMAKE_CXX_STANDARD "${CPP_PLAYGROUND_CXX_STANDARD}")
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

function(add_example target directory)
    list(TRANSFORM ARGN PREPEND "${directory}/")
    add_executable("${target}" ${ARGN})
    target_include_directories("${target}" PRIVATE "${PROJECT_SOURCE_DIR}/include")
    target_compile_options("${target}" PRIVATE
        "$<$<CXX_COMPILER_ID:AppleClang,Clang,GNU>:-Wall;-Wextra;-Wpedantic>"
    )
    set_target_properties("${target}" PROPERTIES
        RUNTIME_OUTPUT_DIRECTORY "${PROJECT_BINARY_DIR}/${directory}"
    )
endfunction()

# Each .cpp in these directories is a standalone program unless listed after the directory.
function(add_examples directory)
    file(GLOB sources CONFIGURE_DEPENDS
        RELATIVE "${CMAKE_CURRENT_SOURCE_DIR}/${directory}"
        "${directory}/*.cpp"
    )
    list(REMOVE_ITEM sources ${ARGN})

    foreach(source IN LISTS sources)
        get_filename_component(target "${source}" NAME_WLE)
        add_example("${target}" "${directory}" "${source}")
    endforeach()
endfunction()

add_examples(playground)
add_examples(playground/arrays)
add_examples(playground/arrays_of_arrays)
add_examples(playground/c-string)
add_examples(playground/compound_types)
add_examples(playground/const)
add_examples(playground/conversions)
add_examples(playground/expressions)
add_examples(playground/literals)
add_examples(playground/loops)
add_examples(playground/representation)
add_examples(playground/strings)
add_examples(playground/strings/examples)
add_examples(playground/type_aliases)
add_examples(playground/type_deduction)
add_examples(playground/variables
    external_definition.cpp
    var_declaration_vs_definition.cpp
    var_define_near_use.cpp
    var_init_vs_assign.cpp
)
add_examples(playground/vector)
add_examples(playground/vector/iterators opposite_pair_sums.cpp)

add_example(var_declaration_vs_definition playground/variables
    var_declaration_vs_definition.cpp
    external_definition.cpp
)
add_example(namespaces playground/namespaces
    main.cpp
    bar.cpp
    constants.cpp
    foo.cpp
    physix.cpp
)
