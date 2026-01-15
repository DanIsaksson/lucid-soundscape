cmake_minimum_required(VERSION 3.25)
project(SoundscapeGenesis LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

if(MSVC)
  set(CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreaded$<$<CONFIG:Debug>:Debug>" CACHE STRING "" FORCE)
endif()

include(FetchContent)

FetchContent_Declare(
  box2d
  GIT_REPOSITORY https://github.com/erincatto/box2d.git
  GIT_TAG v3.0.0
)

FetchContent_Declare(
  cinder
  GIT_REPOSITORY https://github.com/cinder/Cinder.git
  GIT_TAG v0.9.3
)

FetchContent_MakeAvailable(box2d)
FetchContent_MakeAvailable(cinder)

set(SSG_SIMDE_MATH "${box2d_SOURCE_DIR}/extern/simde/simde-math.h")
if(EXISTS "${SSG_SIMDE_MATH}")
  file(READ "${SSG_SIMDE_MATH}" SSG_SIMDE_CONTENT)
  string(REPLACE
    "0.680544246825f\n        -0.164441567910f"
    "0.680544246825f,\n        -0.164441567910f"
    SSG_SIMDE_CONTENT
    "${SSG_SIMDE_CONTENT}"
  )
  file(WRITE "${SSG_SIMDE_MATH}" "${SSG_SIMDE_CONTENT}")
endif()

add_executable(SoundscapeGenesis WIN32
  src/main.cpp
  src/core/Topology.cpp
  src/core/SceneManager.cpp
  src/sim/SimulationEngine.cpp
  src/audio/AudioEngine.cpp
  src/ui/UIController.cpp
)

target_include_directories(SoundscapeGenesis PRIVATE
  "${CMAKE_SOURCE_DIR}/vendor"
  "${CMAKE_SOURCE_DIR}/src"
  "${CMAKE_SOURCE_DIR}/src/core"
  "${CMAKE_SOURCE_DIR}/src/sim"
  "${CMAKE_SOURCE_DIR}/src/audio"
  "${CMAKE_SOURCE_DIR}/src/ui"
  "${CMAKE_SOURCE_DIR}/src/vis"
)

target_link_libraries(SoundscapeGenesis PRIVATE cinder box2d)

if(MSVC)
  set(SSG_FP_FLAGS /fp:strict)
else()
  set(SSG_FP_FLAGS -fno-fast-math)
endif()

foreach(target SoundscapeGenesis box2d)
  if(TARGET ${target})
    target_compile_options(${target} PRIVATE ${SSG_FP_FLAGS})
  endif()
endforeach()
