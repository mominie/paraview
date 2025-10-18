# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal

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

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13/vtkvtkm/vtk-m/vtkm/cont/internal" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/ArrayCopyUnknown.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/ArrayHandleExecutionManager.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/ArrayPortalFromIterators.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/ArrayRangeComputeUtils.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/ArrayTransfer.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/Buffer.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/CastInvalidValue.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/CellLocatorBase.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/ConnectivityExplicitInternals.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/ConvertNumComponentsToOffsetsTemplate.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/DeviceAdapterAlgorithmGeneral.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/DeviceAdapterMemoryManager.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/DeviceAdapterMemoryManagerShared.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/DeviceAdapterListHelpers.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/FieldCollection.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/FunctorsGeneral.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/Hints.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/IteratorFromArrayPortal.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/KXSort.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/MapArrayPermutation.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/OptionParser.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/OptionParserArguments.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/ParallelRadixSort.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/ParallelRadixSortInterface.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/PointLocatorBase.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/ReverseConnectivityBuilder.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/RuntimeDeviceConfiguration.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/RuntimeDeviceConfigurationOptions.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/RuntimeDeviceOption.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/cont/internal/StorageError.h"
    )
endif()

