cmake_minimum_required(VERSION 3.14)
project(maquetteFormation LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
  set(CMAKE_BUILD_TYPE Debug)
endif()

if(NOT MSVC)
  add_compile_options(-Wall -Wextra -Weffc++ -pedantic)
endif()

add_library(modele
  sources/volumeHoraire.cpp
  sources/descriptifUe.cpp
  sources/ue.cpp
  sources/ueSimple.cpp
  sources/matiere.cpp)
target_include_directories(modele PUBLIC headers)

add_executable(tests
  sources/testmain.cpp
  sources/volumeHoraireTest.cpp
  sources/descriptifUeTest.cpp
  sources/ueSimpleTest.cpp
  sources/matiereTest.cpp)
target_link_libraries(tests PRIVATE modele)
# doctest.h est une bibliothèque tierce : ses avertissements ne nous concernent pas.
set_source_files_properties(sources/testmain.cpp PROPERTIES COMPILE_OPTIONS "$<$<NOT:$<CXX_COMPILER_ID:MSVC>>:-w>")

enable_testing()
add_test(NAME tests COMMAND tests)
