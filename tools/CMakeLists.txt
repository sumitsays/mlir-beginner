# define your tool
add_mlir_tool(beginner-opt
  beginner-opt.cpp
)


message(STATUS "CMAKE_CURRENT_SOURCE_DIR:${CMAKE_CURRENT_SOURCE_DIR}")
message(STATUS "Value of PROJECT_SOURCE_DIR:${PROJECT_SOURCE_DIR}")
# add_dependencies(beginner-opt BeginnerUnrollLoop)
target_include_directories(beginner-opt PRIVATE 
    ${PROJECT_SOURCE_DIR}  # Add the root source directory
)

# get_property(mlir_all_libs GLOBAL PROPERTY MLIR_ALL_LIBS)

mlir_target_link_libraries(beginner-opt
  PRIVATE
    ${mlir_all_libs}
    BeginnerUnrollLoop
)

# mlir_check_all_link_libraries(beginner-opt)