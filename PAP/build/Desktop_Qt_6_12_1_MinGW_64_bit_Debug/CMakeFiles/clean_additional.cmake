# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\PAP_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\PAP_autogen.dir\\ParseCache.txt"
  "PAP_autogen"
  )
endif()
