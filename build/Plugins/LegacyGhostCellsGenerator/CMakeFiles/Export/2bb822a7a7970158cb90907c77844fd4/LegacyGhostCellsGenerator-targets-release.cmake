#----------------------------------------------------------------
# Generated CMake target import file for configuration "Release".
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "LegacyGhostCellsGeneratorFilters" for configuration "Release"
set_property(TARGET LegacyGhostCellsGeneratorFilters APPEND PROPERTY IMPORTED_CONFIGURATIONS RELEASE)
set_target_properties(LegacyGhostCellsGeneratorFilters PROPERTIES
  IMPORTED_LINK_DEPENDENT_LIBRARIES_RELEASE "VTK::CommonCore;VTK::CommonDataModel;VTK::CommonMisc;VTK::ParallelCore"
  IMPORTED_LOCATION_RELEASE "${_IMPORT_PREFIX}/lib/paraview-5.13/plugins/LegacyGhostCellsGenerator/libLegacyGhostCellsGeneratorFilters.so"
  IMPORTED_SONAME_RELEASE "libLegacyGhostCellsGeneratorFilters.so"
  )

list(APPEND _cmake_import_check_targets LegacyGhostCellsGeneratorFilters )
list(APPEND _cmake_import_check_files_for_LegacyGhostCellsGeneratorFilters "${_IMPORT_PREFIX}/lib/paraview-5.13/plugins/LegacyGhostCellsGenerator/libLegacyGhostCellsGeneratorFilters.so" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
