# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libproj/vtklibproj/data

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

if(CMAKE_INSTALL_COMPONENT STREQUAL "libproj-data" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/vtk-pv5.13/proj" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libproj/vtklibproj/data/proj.ini"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libproj/vtklibproj/data/world"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libproj/vtklibproj/data/other.extra"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libproj/vtklibproj/data/nad27"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libproj/vtklibproj/data/GL27"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libproj/vtklibproj/data/nad83"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libproj/vtklibproj/data/nad.lst"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libproj/vtklibproj/data/CH"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libproj/vtklibproj/data/ITRF2000"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libproj/vtklibproj/data/ITRF2008"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libproj/vtklibproj/data/ITRF2014"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/../share/vtk-pv5.13/proj/proj.db"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libproj/vtklibproj/data/deformation_model.schema.json"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libproj/vtklibproj/data/projjson.schema.json"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libproj/vtklibproj/data/triangulation.schema.json"
    )
endif()

