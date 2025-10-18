# Install script for directory: /home/ahmetd/BachelorThesis/paraview/Plugins/DSP/Filters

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/paraview-5.13/plugins/DigitalSignalProcessing/vtk/hierarchy/DigitalSignalProcessing" TYPE FILE RENAME "vtkDSPFiltersPlugin-hierarchy.txt" FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/paraview-5.13/plugins/DigitalSignalProcessing/vtk/hierarchy/DigitalSignalProcessing/vtkDSPFiltersPlugin-hierarchy.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "plugins" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/paraview-5.13/plugins/DigitalSignalProcessing" TYPE STATIC_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/paraview-5.13/plugins/DigitalSignalProcessing/libvtkDSPFiltersPlugin.a")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13/ParaView_paraview_plugins" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/Plugins/DSP/Filters/vtkAccousticUtilities.h"
    "/home/ahmetd/BachelorThesis/paraview/Plugins/DSP/Filters/vtkBandFiltering.h"
    "/home/ahmetd/BachelorThesis/paraview/Plugins/DSP/Filters/vtkDSPTableFFT.h"
    "/home/ahmetd/BachelorThesis/paraview/Plugins/DSP/Filters/vtkMeanPowerSpectralDensity.h"
    "/home/ahmetd/BachelorThesis/paraview/Plugins/DSP/Filters/vtkMergeReduceTables.h"
    "/home/ahmetd/BachelorThesis/paraview/Plugins/DSP/Filters/vtkMultiDimensionBrowser.h"
    "/home/ahmetd/BachelorThesis/paraview/Plugins/DSP/Filters/vtkProjectSpectrumMagnitude.h"
    "/home/ahmetd/BachelorThesis/paraview/Plugins/DSP/Filters/vtkSoundQuantitiesCalculator.h"
    "/home/ahmetd/BachelorThesis/paraview/Plugins/DSP/Filters/vtkSpectrogramFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/Plugins/DSP/Filters/vtkTemporalMultiplexing.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13/ParaView_paraview_plugins" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/Plugins/DSP/Filters/vtkDSPFiltersPluginModule.h")
endif()

