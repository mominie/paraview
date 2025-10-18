# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/internal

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13/vtkvtkm/vtk-m/vtkm/internal" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/include/vtkm/internal/Configure.h")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13/vtkvtkm/vtk-m/vtkm/internal" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/internal/ArrayPortalBasic.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/internal/ArrayPortalDummy.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/internal/ArrayPortalHelpers.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/internal/ArrayPortalUniformPointCoordinates.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/internal/ArrayPortalValueReference.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/internal/Assume.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/internal/ConfigureFor32.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/internal/ConfigureFor64.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/internal/ConnectivityStructuredInternals.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/internal/DecayHelpers.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/internal/ExportMacros.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/internal/FunctionInterface.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/internal/FunctionInterfaceDetailPost.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/internal/FunctionInterfaceDetailPre.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/internal/IndexTag.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/internal/IndicesExtrude.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/internal/Instantiations.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/internal/Invocation.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/internal/Meta.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/internal/Unreachable.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/internal/VariantImpl.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/internal/VariantImplDetail.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/internal/VecOperators.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/internal/Windows.h"
    )
endif()

