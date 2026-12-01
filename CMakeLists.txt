cmake_minimum_required(VERSION 3.11)

project(aterrizaje)

file(GLOB incCpp inc/*.cpp)
file(GLOB gameCpp game/*.cpp)
file(GLOB entityCpp entity/*.cpp)

find_package(SDL2 REQUIRED)

add_executable(${PROJECT_NAME}
	main.cpp
	${incCpp}
	${gameCpp}
	${entityCpp}
)

target_link_libraries(${PROJECT_NAME} PRIVATE
    SDL2::SDL2
)
