cmake_minimum_required(VERSION 3.8)
project(rmw_wrapper)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# ------------------------------------------------------------------------------
# Dependencies
# ------------------------------------------------------------------------------
find_package(ament_cmake REQUIRED)
find_package(rmw REQUIRED)
find_package(rosidl_typesupport_c REQUIRED)
find_package(rosidl_typesupport_cpp REQUIRED)
find_package(rcutils REQUIRED)
find_package(rcpputils REQUIRED)

# ------------------------------------------------------------------------------
# Library
# ------------------------------------------------------------------------------
add_library(${PROJECT_NAME} SHARED
  src/loader.cpp
  src/rmw.cpp
  src/init.cpp
  src/node.cpp
  src/publisher.cpp
  src/subscription.cpp
  src/service.cpp
  src/client.cpp
  src/take.cpp
)

set_target_properties(${PROJECT_NAME} PROPERTIES
  CXX_VISIBILITY_PRESET "default"
  VISIBILITY_INLINES_HIDDEN OFF
)

# ------------------------------------------------------------------------------
# Includes
# ------------------------------------------------------------------------------
# PUBLIC so downstream users get the same headers (prevents ABI mismatch)
target_include_directories(${PROJECT_NAME}
  PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>
)

# ------------------------------------------------------------------------------
# Linking
# ------------------------------------------------------------------------------
target_link_libraries(${PROJECT_NAME} PUBLIC
  rmw::rmw
)

target_link_libraries(${PROJECT_NAME} PRIVATE
  rcutils::rcutils
  rcpputils::rcpputils
)

configure_rmw_library(${PROJECT_NAME})

register_rmw_implementation(
  "c:rosidl_typesupport_introspection_c"
  "cpp:rosidl_typesupport_introspection_cpp"
)
#ament_target_dependencies(${PROJECT_NAME}
#  rmw
#  rosidl_typesupport_c
#  rosidl_typesupport_cpp
#)

# ------------------------------------------------------------------------------
# Install headers and library
# ------------------------------------------------------------------------------
#install(
#  DIRECTORY include/
#  DESTINATION include
#)

install(
  TARGETS ${PROJECT_NAME}
  EXPORT export_${PROJECT_NAME}
  LIBRARY DESTINATION lib
  ARCHIVE DESTINATION lib
  RUNTIME DESTINATION bin
)


# ------------------------------------------------------------------------------
# Exports for downstream packages
# ------------------------------------------------------------------------------
ament_export_targets(export_${PROJECT_NAME})
#ament_export_include_directories(include)
#ament_export_libraries(${PROJECT_NAME})

#ament_export_dependencies(
#  rmw
#  rosidl_typesupport_c
#  rosidl_typesupport_cpp
#  rcutils
#  rcpputils
#)

#register_rmw_implementation(
#  "c:rosidl_typesupport_introspection_c"
#  "cpp:rosidl_typesupport_introspection_cpp"
#)
# ------------------------------------------------------------------------------
# Testing
# ------------------------------------------------------------------------------
if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  set(ament_cmake_copyright_FOUND TRUE)
  set(ament_cmake_cpplint_FOUND TRUE)
  ament_lint_auto_find_test_dependencies()
endif()

ament_package()
