# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
<<<<<<< HEAD
  "CMakeFiles\\ii6666_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\ii6666_autogen.dir\\ParseCache.txt"
  "ii6666_autogen"
=======
  "CMakeFiles\\pr2_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\pr2_autogen.dir\\ParseCache.txt"
  "pr2_autogen"
>>>>>>> 66c7398 (Initial commit)
  )
endif()
