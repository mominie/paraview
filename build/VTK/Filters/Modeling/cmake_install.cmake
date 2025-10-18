# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/vtk/hierarchy/ParaView" TYPE FILE RENAME "vtkFiltersModeling-hierarchy.txt" FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/vtk/hierarchy/ParaView/vtkFiltersModeling-hierarchy.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkFiltersModeling-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkFiltersModeling-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkFiltersModeling-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkFiltersModeling-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkFiltersModeling-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkFiltersModeling-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkFiltersModeling-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkAdaptiveSubdivisionFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkBandedPolyDataContourFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkButterflySubdivisionFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkCollisionDetectionFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkContourLoopExtraction.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkCookieCutter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkDijkstraGraphGeodesicPath.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkDijkstraImageGeodesicPath.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkFillHolesFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkFitToHeightMapFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkGeodesicPath.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkGraphGeodesicPath.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkHausdorffDistancePointSetFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkHyperTreeGridOutlineFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkImageDataOutlineFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkImprintFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkLinearCellExtrusionFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkLinearExtrusionFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkLinearSubdivisionFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkLoopSubdivisionFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkOutlineFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkPolyDataPointSampler.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkProjectedTexture.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkQuadRotationalExtrusionFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkRibbonFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkRotationalExtrusionFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkRuledSurfaceFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkSectorSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkSelectEnclosedPoints.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkSelectPolyData.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkSpherePuzzle.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkSpherePuzzleArrows.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkSubdivideTetra.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkTrimmedExtrusionFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Modeling/vtkVolumeOfRevolutionFilter.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/VTK/Filters/Modeling/vtkFiltersModelingModule.h")
endif()

