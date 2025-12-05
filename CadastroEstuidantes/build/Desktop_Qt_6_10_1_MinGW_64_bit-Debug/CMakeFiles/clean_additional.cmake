# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\CadastroEstuidantes_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\CadastroEstuidantes_autogen.dir\\ParseCache.txt"
  "CadastroEstuidantes_autogen"
  )
endif()
