cmake_minimum_required(VERSION 3.27)
project(BomberManGame)

set(CMAKE_CXX_STANDARD 20)
set(SOURCE_FILES main.cpp
        src/Animator.cpp
        include/Animator.h
        src/Bomb.cpp
        include/Bomb.h
        src/BombManager.cpp
        include/BombManager.h
        src/Button.cpp
        include/Button.h
        src/Game.cpp
        include/Game.h
        src/GUI.cpp
        include/GUI.h
        src/Level.cpp
        include/Level.h
        src/LevelView.cpp
        include/LevelView.h
        src/Menu.cpp
        include/Menu.h
        src/Option.cpp
        include/Option.h
        src/PhysicalBody.cpp
        include/PhysicalBody.h
        src/PhysicsEngine.cpp
        include/PhysicsEngine.h
        src/Player.cpp
        include/Player.h
        src/Ray.cpp
        include/Ray.h
        src/Slider.cpp
        include/Slider.h
        src/TextureAtlas.cpp
        include/TextureAtlas.h
        include/Types.h)

add_executable(BomberManGame ${SOURCE_FILES})

find_package(SFML 2.5 COMPONENTS system window graphics network audio REQUIRED)
include_directories(${SFML_INCLUDE_DIR})
target_link_libraries(BomberManGame sfml-graphics sfml-window sfml-system sfml-audio)
