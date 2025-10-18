# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/vtk/hierarchy/ParaView" TYPE FILE RENAME "vtkIOGeometry-hierarchy.txt" FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/vtk/hierarchy/ParaView/vtkIOGeometry-hierarchy.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkIOGeometry-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkIOGeometry-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkIOGeometry-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkIOGeometry-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkIOGeometry-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkIOGeometry-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkIOGeometry-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry/GLTFSampler.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry/vtkAVSucdReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry/vtkBYUReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry/vtkBYUWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry/vtkChacoReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry/vtkFacetWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry/vtkFLUENTReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry/vtkGAMBITReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry/vtkGLTFDocumentLoader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry/vtkGLTFReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry/vtkGLTFTexture.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry/vtkGLTFWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry/vtkHoudiniPolyDataWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry/vtkIVWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry/vtkMCubesReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry/vtkMCubesWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry/vtkMFIXReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry/vtkOBJReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry/vtkOBJWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry/vtkOFFReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry/vtkOpenFOAMReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry/vtkParticleReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry/vtkProStarReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry/vtkPTSReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry/vtkSTLReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry/vtkSTLWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry/vtkTecplotReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Geometry/vtkWindBladeReader.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/VTK/IO/Geometry/vtkIOGeometryModule.h")
endif()

