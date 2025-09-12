# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\CryptoSW-App2_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\CryptoSW-App2_autogen.dir\\ParseCache.txt"
  "CryptoSW-App2_autogen"
  )
endif()
