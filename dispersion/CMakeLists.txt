add_executable(disp_mapper mapper.cpp)
add_executable(disp_reducer reducer.cpp)

install(TARGETS disp_mapper disp_reducer RUNTIME DESTINATION bin)