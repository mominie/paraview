#----------------------------------------------------------------
# Generated CMake target import file for configuration "Release".
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "ParaViewIncubator::Core" for configuration "Release"
set_property(TARGET ParaViewIncubator::Core APPEND PROPERTY IMPORTED_CONFIGURATIONS RELEASE)
set_target_properties(ParaViewIncubator::Core PROPERTIES
  IMPORTED_LOCATION_RELEASE "${_IMPORT_PREFIX}/lib/libvtkPVIncubatorCore-pv5.13.so.5.13"
  IMPORTED_SONAME_RELEASE "libvtkPVIncubatorCore-pv5.13.so.1"
  )

list(APPEND _cmake_import_check_targets ParaViewIncubator::Core )
list(APPEND _cmake_import_check_files_for_ParaViewIncubator::Core "${_IMPORT_PREFIX}/lib/libvtkPVIncubatorCore-pv5.13.so.5.13" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
