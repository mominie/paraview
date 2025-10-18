#----------------------------------------------------------------
# Generated CMake target import file for configuration "Release".
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "ParaView::Catalyst" for configuration "Release"
set_property(TARGET ParaView::Catalyst APPEND PROPERTY IMPORTED_CONFIGURATIONS RELEASE)
set_target_properties(ParaView::Catalyst PROPERTIES
  IMPORTED_LINK_DEPENDENT_LIBRARIES_RELEASE "ParaView::RemotingApplication;VTK::FiltersGeneral;VTK::FiltersHybrid;VTK::vtksys"
  IMPORTED_LOCATION_RELEASE "${_IMPORT_PREFIX}/lib/libvtkPVCatalyst-pv5.13.so.5.13"
  IMPORTED_SONAME_RELEASE "libvtkPVCatalyst-pv5.13.so.1"
  )

list(APPEND _cmake_import_check_targets ParaView::Catalyst )
list(APPEND _cmake_import_check_files_for_ParaView::Catalyst "${_IMPORT_PREFIX}/lib/libvtkPVCatalyst-pv5.13.so.5.13" )

# Import target "ParaView::AdaptorsPhasta" for configuration "Release"
set_property(TARGET ParaView::AdaptorsPhasta APPEND PROPERTY IMPORTED_CONFIGURATIONS RELEASE)
set_target_properties(ParaView::AdaptorsPhasta PROPERTIES
  IMPORTED_LOCATION_RELEASE "${_IMPORT_PREFIX}/lib/libvtkPVAdaptorsPhasta-pv5.13.so.5.13"
  IMPORTED_SONAME_RELEASE "libvtkPVAdaptorsPhasta-pv5.13.so.1"
  )

list(APPEND _cmake_import_check_targets ParaView::AdaptorsPhasta )
list(APPEND _cmake_import_check_files_for_ParaView::AdaptorsPhasta "${_IMPORT_PREFIX}/lib/libvtkPVAdaptorsPhasta-pv5.13.so.5.13" )

# Import target "ParaView::PythonCatalyst" for configuration "Release"
set_property(TARGET ParaView::PythonCatalyst APPEND PROPERTY IMPORTED_CONFIGURATIONS RELEASE)
set_target_properties(ParaView::PythonCatalyst PROPERTIES
  IMPORTED_LINK_DEPENDENT_LIBRARIES_RELEASE "ParaView::PythonInitializer;ParaView::RemotingServerManager;ParaView::VTKExtensionsCore;VTK::ParallelCore;VTK::WrappingPythonCore;ParaView::RemotingLive"
  IMPORTED_LOCATION_RELEASE "${_IMPORT_PREFIX}/lib/libvtkPVPythonCatalyst-pv5.13.so.5.13"
  IMPORTED_SONAME_RELEASE "libvtkPVPythonCatalyst-pv5.13.so.1"
  )

list(APPEND _cmake_import_check_targets ParaView::PythonCatalyst )
list(APPEND _cmake_import_check_files_for_ParaView::PythonCatalyst "${_IMPORT_PREFIX}/lib/libvtkPVPythonCatalyst-pv5.13.so.5.13" )

# Import target "ParaView::AdaptorsPagosa" for configuration "Release"
set_property(TARGET ParaView::AdaptorsPagosa APPEND PROPERTY IMPORTED_CONFIGURATIONS RELEASE)
set_target_properties(ParaView::AdaptorsPagosa PROPERTIES
  IMPORTED_LINK_DEPENDENT_LIBRARIES_RELEASE "ParaView::PythonCatalyst"
  IMPORTED_LOCATION_RELEASE "${_IMPORT_PREFIX}/lib/libvtkPVAdaptorsPagosa-pv5.13.so.5.13"
  IMPORTED_SONAME_RELEASE "libvtkPVAdaptorsPagosa-pv5.13.so.1"
  )

list(APPEND _cmake_import_check_targets ParaView::AdaptorsPagosa )
list(APPEND _cmake_import_check_files_for_ParaView::AdaptorsPagosa "${_IMPORT_PREFIX}/lib/libvtkPVAdaptorsPagosa-pv5.13.so.5.13" )

# Import target "ParaView::AdaptorsCam" for configuration "Release"
set_property(TARGET ParaView::AdaptorsCam APPEND PROPERTY IMPORTED_CONFIGURATIONS RELEASE)
set_target_properties(ParaView::AdaptorsCam PROPERTIES
  IMPORTED_LOCATION_RELEASE "${_IMPORT_PREFIX}/lib/libvtkPVAdaptorsCam-pv5.13.so.5.13"
  IMPORTED_SONAME_RELEASE "libvtkPVAdaptorsCam-pv5.13.so.1"
  )

list(APPEND _cmake_import_check_targets ParaView::AdaptorsCam )
list(APPEND _cmake_import_check_files_for_ParaView::AdaptorsCam "${_IMPORT_PREFIX}/lib/libvtkPVAdaptorsCam-pv5.13.so.5.13" )

# Import target "ParaView::ClientsWeb" for configuration "Release"
set_property(TARGET ParaView::ClientsWeb APPEND PROPERTY IMPORTED_CONFIGURATIONS RELEASE)
set_target_properties(ParaView::ClientsWeb PROPERTIES
  IMPORTED_LINK_DEPENDENT_LIBRARIES_RELEASE "ParaView::RemotingApplication;ParaView::RemotingViews;VTK::CommonSystem"
  IMPORTED_LOCATION_RELEASE "${_IMPORT_PREFIX}/lib/libvtkPVClientWeb-pv5.13.so.5.13"
  IMPORTED_SONAME_RELEASE "libvtkPVClientWeb-pv5.13.so.1"
  )

list(APPEND _cmake_import_check_targets ParaView::ClientsWeb )
list(APPEND _cmake_import_check_files_for_ParaView::ClientsWeb "${_IMPORT_PREFIX}/lib/libvtkPVClientWeb-pv5.13.so.5.13" )

# Import target "ParaView::InSitu" for configuration "Release"
set_property(TARGET ParaView::InSitu APPEND PROPERTY IMPORTED_CONFIGURATIONS RELEASE)
set_target_properties(ParaView::InSitu PROPERTIES
  IMPORTED_LINK_DEPENDENT_LIBRARIES_RELEASE "ParaView::Catalyst;ParaView::RemotingApplication;ParaView::RemotingLive;ParaView::VTKExtensionsCore;ParaView::PythonCatalyst;ParaView::PythonInitializer;VTK::WrappingPythonCore"
  IMPORTED_LOCATION_RELEASE "${_IMPORT_PREFIX}/lib/libvtkPVInSitu-pv5.13.so.5.13"
  IMPORTED_SONAME_RELEASE "libvtkPVInSitu-pv5.13.so.1"
  )

list(APPEND _cmake_import_check_targets ParaView::InSitu )
list(APPEND _cmake_import_check_files_for_ParaView::InSitu "${_IMPORT_PREFIX}/lib/libvtkPVInSitu-pv5.13.so.5.13" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
