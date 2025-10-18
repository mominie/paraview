# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/Interaction/Style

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/vtk/hierarchy/ParaView" TYPE FILE RENAME "vtkInteractionStyle-hierarchy.txt" FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/vtk/hierarchy/ParaView/vtkInteractionStyle-hierarchy.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkInteractionStyle-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkInteractionStyle-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkInteractionStyle-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkInteractionStyle-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkInteractionStyle-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkInteractionStyle-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkInteractionStyle-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/Interaction/Style/vtkInteractorStyleDrawPolygon.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Interaction/Style/vtkInteractorStyleFlight.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Interaction/Style/vtkInteractorStyleImage.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Interaction/Style/vtkInteractorStyleJoystickActor.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Interaction/Style/vtkInteractorStyleJoystickCamera.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Interaction/Style/vtkInteractorStyleMultiTouchCamera.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Interaction/Style/vtkInteractorStyleRubberBand2D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Interaction/Style/vtkInteractorStyleRubberBand3D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Interaction/Style/vtkInteractorStyleRubberBandPick.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Interaction/Style/vtkInteractorStyleRubberBandZoom.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Interaction/Style/vtkInteractorStyleTerrain.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Interaction/Style/vtkInteractorStyleTrackball.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Interaction/Style/vtkInteractorStyleTrackballActor.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Interaction/Style/vtkInteractorStyleTrackballCamera.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Interaction/Style/vtkInteractorStyleUnicam.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Interaction/Style/vtkInteractorStyleUser.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Interaction/Style/vtkInteractorStyleSwitch.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Interaction/Style/vtkParallelCoordinatesInteractorStyle.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/VTK/Interaction/Style/vtkInteractionStyleModule.h")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "licenses" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/licenses/ParaView/vtkInteractionStyle" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/VTK/Interaction/Style/LICENSE")
endif()

