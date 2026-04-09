# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\pr2_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\pr2_autogen.dir\\ParseCache.txt"
  "pr2_autogen"
  )
endif()
