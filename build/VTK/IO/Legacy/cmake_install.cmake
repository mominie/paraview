# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/vtk/hierarchy/ParaView" TYPE FILE RENAME "vtkIOLegacy-hierarchy.txt" FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/vtk/hierarchy/ParaView/vtkIOLegacy-hierarchy.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkIOLegacy-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkIOLegacy-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkIOLegacy-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkIOLegacy-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkIOLegacy-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkIOLegacy-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkIOLegacy-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkCompositeDataReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkCompositeDataWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkDataObjectReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkDataObjectWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkDataReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkDataSetReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkDataSetWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkDataWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkGenericDataObjectReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkGenericDataObjectWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkGraphReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkGraphWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkLegacyCellGridReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkLegacyCellGridWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkPixelExtentIO.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkPolyDataReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkPolyDataWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkRectilinearGridReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkRectilinearGridWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkSimplePointsReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkSimplePointsWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkStructuredGridReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkStructuredGridWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkStructuredPointsReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkStructuredPointsWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkTableReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkTableWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkTreeReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkTreeWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkUnstructuredGridReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Legacy/vtkUnstructuredGridWriter.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/VTK/IO/Legacy/vtkIOLegacyModule.h")
endif()

