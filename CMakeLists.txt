cmake_minimum_required(VERSION 3.27)
project(SFML_Project)

set(CMAKE_CXX_STANDARD 20)
set(SOURCE_FILES main.cpp
        Animator.cpp
        Animator.h
        Bomb.cpp
        Bomb.h
        BombManager.cpp
        BombManager.h
        Button.cpp
        Button.h
        Game.cpp
        Game.h
        GUI.cpp
        GUI.h
        Level.cpp
        Level.h
        LevelView.cpp
        LevelView.h
        Menu.cpp
        Menu.h
        Option.cpp
        Option.h
        PhysicalBody.cpp
        PhysicalBody.h
        PhysicsEngine.cpp
        PhysicsEngine.h
        Player.cpp
        Player.h
        Ray.cpp
        Ray.h
        Slider.cpp
        Slider.h
        TextureAtlas.cpp
        TextureAtlas.h
        Types.h)

add_executable(SFML_Project ${SOURCE_FILES})

find_package(SFML 2.5 COMPONENTS system window graphics network audio REQUIRED)
include_directories(${SFML_INCLUDE_DIR})
target_link_libraries(SFML_Project sfml-graphics sfml-window sfml-system sfml-audio)
