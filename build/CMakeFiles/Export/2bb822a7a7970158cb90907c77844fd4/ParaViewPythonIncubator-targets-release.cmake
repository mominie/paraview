#----------------------------------------------------------------
# Generated CMake target import file for configuration "Release".
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "ParaView::vtkPVIncubatorCorePython" for configuration "Release"
set_property(TARGET ParaView::vtkPVIncubatorCorePython APPEND PROPERTY IMPORTED_CONFIGURATIONS RELEASE)
set_target_properties(ParaView::vtkPVIncubatorCorePython PROPERTIES
  IMPORTED_COMMON_LANGUAGE_RUNTIME_RELEASE ""
  IMPORTED_LOCATION_RELEASE "${_IMPORT_PREFIX}/lib/python3.12/site-packages/paraview/incubator/vtkPVIncubatorCore.so"
  IMPORTED_NO_SONAME_RELEASE "TRUE"
  )

list(APPEND _cmake_import_check_targets ParaView::vtkPVIncubatorCorePython )
list(APPEND _cmake_import_check_files_for_ParaView::vtkPVIncubatorCorePython "${_IMPORT_PREFIX}/lib/python3.12/site-packages/paraview/incubator/vtkPVIncubatorCore.so" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
