# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/Common/ComputationalGeometry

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/vtk/hierarchy/ParaView" TYPE FILE RENAME "vtkCommonComputationalGeometry-hierarchy.txt" FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/vtk/hierarchy/ParaView/vtkCommonComputationalGeometry-hierarchy.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkCommonComputationalGeometry-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkCommonComputationalGeometry-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkCommonComputationalGeometry-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkCommonComputationalGeometry-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkCommonComputationalGeometry-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkCommonComputationalGeometry-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkCommonComputationalGeometry-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/Common/ComputationalGeometry/vtkBilinearQuadIntersection.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Common/ComputationalGeometry/vtkCardinalSpline.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Common/ComputationalGeometry/vtkKochanekSpline.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Common/ComputationalGeometry/vtkParametricBohemianDome.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Common/ComputationalGeometry/vtkParametricBour.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Common/ComputationalGeometry/vtkParametricBoy.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Common/ComputationalGeometry/vtkParametricCatalanMinimal.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Common/ComputationalGeometry/vtkParametricConicSpiral.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Common/ComputationalGeometry/vtkParametricCrossCap.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Common/ComputationalGeometry/vtkParametricDini.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Common/ComputationalGeometry/vtkParametricEllipsoid.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Common/ComputationalGeometry/vtkParametricEnneper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Common/ComputationalGeometry/vtkParametricFigure8Klein.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Common/ComputationalGeometry/vtkParametricFunction.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Common/ComputationalGeometry/vtkParametricHenneberg.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Common/ComputationalGeometry/vtkParametricKlein.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Common/ComputationalGeometry/vtkParametricKuen.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Common/ComputationalGeometry/vtkParametricMobius.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Common/ComputationalGeometry/vtkParametricPluckerConoid.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Common/ComputationalGeometry/vtkParametricPseudosphere.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Common/ComputationalGeometry/vtkParametricRandomHills.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Common/ComputationalGeometry/vtkParametricRoman.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Common/ComputationalGeometry/vtkParametricSpline.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Common/ComputationalGeometry/vtkParametricSuperEllipsoid.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Common/ComputationalGeometry/vtkParametricSuperToroid.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Common/ComputationalGeometry/vtkParametricTorus.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/VTK/Common/ComputationalGeometry/vtkCommonComputationalGeometryModule.h")
endif()

