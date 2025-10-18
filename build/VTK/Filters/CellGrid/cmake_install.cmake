# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/vtk/hierarchy/ParaView" TYPE FILE RENAME "vtkFiltersCellGrid-hierarchy.txt" FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/vtk/hierarchy/ParaView/vtkFiltersCellGrid-hierarchy.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkFiltersCellGrid-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkFiltersCellGrid-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkFiltersCellGrid-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkFiltersCellGrid-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkFiltersCellGrid-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkFiltersCellGrid-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkFiltersCellGrid-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkFiltersCellGrid.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkCellGridComputeSides.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkCellGridElevation.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkCellGridPointProbe.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkUnstructuredGridToCellGrid.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkCellGridElevationQuery.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkDGBoundsResponder.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkDGCopyResponder.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkDGElevationResponder.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkDGEvaluator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkDGRangeResponder.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkDGSidesResponder.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkDGTranscribeUnstructuredCells.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkInterpolateCalculator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkCellAttributeInformation.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkDGInterpolateCalculator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkDGAttributeInformation.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkDGCell.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkDGEdge.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkDGHex.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkDGPyr.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkDGQuad.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkDGTet.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkDGTri.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkDGVert.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkDGWdg.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkDeRhamCell.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkDGConstantOperators.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkDGHGradOperators.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkDGHCurlOperators.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkDGHDivOperators.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkDGOperatorEntry.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/CellGrid/vtkDGInvokeOperator.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/VTK/Filters/CellGrid/vtkFiltersCellGridModule.h")
endif()

