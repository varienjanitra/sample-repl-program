set(
  MODULE_UI_SOURCES
  ui.cc
)

add_library(ui_module SHARED ${MODULE_UI_SOURCES})

target_include_directories(
  ui_module PUBLIC
  ${PROJECT_SOURCE_DIR}/src/include/
  ${PROJECT_SOURCE_DIR}/src/include/module/ui
  ${PROJECT_BINARY_DIR}/src/include
)
