# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersMaterialInterface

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/vtk/hierarchy/ParaView" TYPE FILE RENAME "vtkPVVTKExtensionsFiltersMaterialInterface-hierarchy.txt" FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/vtk/hierarchy/ParaView/vtkPVVTKExtensionsFiltersMaterialInterface-hierarchy.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkPVVTKExtensionsFiltersMaterialInterface-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkPVVTKExtensionsFiltersMaterialInterface-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkPVVTKExtensionsFiltersMaterialInterface-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkPVVTKExtensionsFiltersMaterialInterface-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkPVVTKExtensionsFiltersMaterialInterface-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkPVVTKExtensionsFiltersMaterialInterface-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkPVVTKExtensionsFiltersMaterialInterface-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersMaterialInterface/vtkMaterialInterfaceIdListItem.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersMaterialInterface/vtkMaterialInterfaceUtilities.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersMaterialInterface/vtkIntersectFragments.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersMaterialInterface/vtkMaterialInterfaceCommBuffer.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersMaterialInterface/vtkMaterialInterfaceFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersMaterialInterface/vtkMaterialInterfaceIdList.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersMaterialInterface/vtkMaterialInterfacePieceLoading.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersMaterialInterface/vtkMaterialInterfacePieceTransaction.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersMaterialInterface/vtkMaterialInterfacePieceTransactionMatrix.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersMaterialInterface/vtkMaterialInterfaceProcessLoading.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersMaterialInterface/vtkMaterialInterfaceProcessRing.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/FiltersMaterialInterface/vtkMaterialInterfaceToProcMap.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/VTKExtensions/FiltersMaterialInterface/vtkPVVTKExtensionsFiltersMaterialInterfaceModule.h")
endif()

