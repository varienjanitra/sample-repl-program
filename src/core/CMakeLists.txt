set(
  CORE_SOURCES
  app.cc
)

add_executable(app ${CORE_SOURCES})

target_link_libraries(app PRIVATE ui_module)

target_include_directories(
  app PRIVATE
  ${PROJECT_SOURCE_DIR}/src/include
  ${PROJECT_BINARY_DIR}/src/include
)
