add_executable(aver_mapper mapper.cpp)
add_executable(aver_reducer reducer.cpp)

install(TARGETS aver_mapper aver_reducer RUNTIME DESTINATION bin)