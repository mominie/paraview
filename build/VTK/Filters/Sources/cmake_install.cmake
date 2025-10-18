# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/vtk/hierarchy/ParaView" TYPE FILE RENAME "vtkFiltersSources-hierarchy.txt" FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/vtk/hierarchy/ParaView/vtkFiltersSources-hierarchy.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkFiltersSources-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkFiltersSources-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkFiltersSources-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkFiltersSources-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkFiltersSources-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkFiltersSources-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkFiltersSources-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkArcSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkArrowSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkButtonSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkCapsuleSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkCellTypeSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkConeSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkCubeSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkCylinderSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkDiagonalMatrixSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkDiskSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkEllipseArcSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkEllipticalButtonSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkFrustumSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkGlyphSource2D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkGraphToPolyData.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkHandleSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkHyperTreeGridPreConfiguredSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkHyperTreeGridSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkLineSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkOutlineCornerFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkOutlineCornerSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkOutlineSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkParametricFunctionSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkPartitionedDataSetSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkPartitionedDataSetCollectionSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkPlaneSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkPlatonicSolidSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkPointHandleSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkPointSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkPolyLineSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkPolyPointSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkProgrammableDataObjectSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkProgrammableSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkRandomHyperTreeGridSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkRectangularButtonSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkRegularPolygonSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkSelectionSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkSpatioTemporalHarmonicsSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkSphereSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkSuperquadricSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkTessellatedBoxSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkTextSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkTexturedSphereSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/vtkUniformHyperTreeGridSource.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/VTK/Filters/Sources/vtkFiltersSourcesModule.h")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "licenses" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/licenses/ParaView/vtkFiltersSources" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Sources/LICENSE")
endif()

