# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral

# Set the install prefix
if(NOT DEFINED CMAKE_INSTALL_PREFIX)
  set(CMAKE_INSTALL_PREFIX "/opt/paraview-5.13.3")
endif()
string(REGEX REPLACE "/$" "" CMAKE_INSTALL_PREFIX "${CMAKE_INSTALL_PREFIX}")

# Set the install configuration name.
if(NOT DEFINED CMAKE_INSTALL_CONFIG_NAME)
  if(BUILD_TYPE)
    string(REGEX REPLACE "^[^A-Za-z0-9_]+" ""
           CMAKE_INSTALL_CONFIG_NAME "${BUILD_TYPE}")
  else()
    set(CMAKE_INSTALL_CONFIG_NAME "Release")
  endif()
  message(STATUS "Install configuration: \"${CMAKE_INSTALL_CONFIG_NAME}\"")
endif()

# Set the component getting installed.
if(NOT CMAKE_INSTALL_COMPONENT)
  if(COMPONENT)
    message(STATUS "Install component: \"${COMPONENT}\"")
    set(CMAKE_INSTALL_COMPONENT "${COMPONENT}")
  else()
    set(CMAKE_INSTALL_COMPONENT)
  endif()
endif()

# Install shared libraries without execute permission?
if(NOT DEFINED CMAKE_INSTALL_SO_NO_EXE)
  set(CMAKE_INSTALL_SO_NO_EXE "1")
endif()

# Is this installation the result of a crosscompile?
if(NOT DEFINED CMAKE_CROSSCOMPILING)
  set(CMAKE_CROSSCOMPILING "FALSE")
endif()

# Set default install directory permissions.
if(NOT DEFINED CMAKE_OBJDUMP)
  set(CMAKE_OBJDUMP "/usr/bin/objdump")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/vtk/hierarchy/ParaView" TYPE FILE RENAME "vtkPVVTKExtensionsFiltersGeneral-hierarchy.txt" FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/vtk/hierarchy/ParaView/vtkPVVTKExtensionsFiltersGeneral-hierarchy.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkPVVTKExtensionsFiltersGeneral-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkPVVTKExtensionsFiltersGeneral-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkPVVTKExtensionsFiltersGeneral-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkPVVTKExtensionsFiltersGeneral-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkPVVTKExtensionsFiltersGeneral-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkPVVTKExtensionsFiltersGeneral-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHANGE
           FILE "${file}"
           OLD_RPATH "\$ORIGIN:"
           NEW_RPATH "\$ORIGIN")
      if(CMAKE_INSTALL_DO_STRIP)
        execute_process(COMMAND "/usr/bin/strip" "${file}")
      endif()
    endif()
  endforeach()
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkPVVTKExtensionsFiltersGeneral-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkAnnotateGlobalDataFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkAnnotateSelectionFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkAxisAlignedCutter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkCellIntegrator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkConvertPolyhedraFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkEquivalenceSet.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkExtractScatterPlot.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkFlashContour.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkHierarchicalFractal.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkHybridProbeFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkImageSimpleSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkIntegrateFlowThroughSurface.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkIsoVolume.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkOMETIFFChannelCalculator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkPEquivalenceSet.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkPlotEdges.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkPVArrayCalculator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkPVClipClosedSurface.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkPVClipDataSet.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkPVConnectivityFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkPVContourFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkPVCutter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkPVDataSetAlgorithmSelectorFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkPVExtractComponent.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkPVExtractGhostCells.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkPVExtractVOI.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkPVGlyphFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkPVGradientFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkPVLinearExtrusionFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkPVMetaClipDataSet.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkPVMetaSliceDataSet.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkPVPlaneCutter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkPVTextSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkPVThreshold.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkPVTransposeTable.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkRectilinearGridConnectivity.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkRulerLineForInput.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkSliceAlongPolyPlane.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkSurfaceVectors.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkTimeStepProgressFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/vtkTimeToTextConvertor.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/VTKExtensions/FiltersGeneral/vtkPVVTKExtensionsFiltersGeneralModule.h")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "licenses" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/licenses/ParaView/vtkPVVTKExtensionsFiltersGeneral" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersGeneral/LICENSE")
endif()

