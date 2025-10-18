# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/Domains/Chemistry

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/vtk/hierarchy/ParaView" TYPE FILE RENAME "vtkDomainsChemistry-hierarchy.txt" FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/vtk/hierarchy/ParaView/vtkDomainsChemistry-hierarchy.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkDomainsChemistry-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkDomainsChemistry-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkDomainsChemistry-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkDomainsChemistry-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkDomainsChemistry-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkDomainsChemistry-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkDomainsChemistry-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/Domains/Chemistry/vtkBlueObeliskData.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Domains/Chemistry/vtkBlueObeliskDataParser.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Domains/Chemistry/vtkMoleculeMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Domains/Chemistry/vtkMoleculeToAtomBallFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Domains/Chemistry/vtkMoleculeToBondStickFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Domains/Chemistry/vtkMoleculeToLinesFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Domains/Chemistry/vtkMoleculeToPolyDataFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Domains/Chemistry/vtkPeriodicTable.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Domains/Chemistry/vtkPointSetToMoleculeFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Domains/Chemistry/vtkProgrammableElectronicData.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Domains/Chemistry/vtkProteinRibbonFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Domains/Chemistry/vtkSimpleBondPerceiver.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/VTK/Domains/Chemistry/vtkDomainsChemistryModule.h")
endif()

