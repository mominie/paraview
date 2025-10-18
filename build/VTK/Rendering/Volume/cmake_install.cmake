# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/vtk/hierarchy/ParaView" TYPE FILE RENAME "vtkRenderingVolume-hierarchy.txt" FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/vtk/hierarchy/ParaView/vtkRenderingVolume-hierarchy.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkRenderingVolume-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkRenderingVolume-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkRenderingVolume-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkRenderingVolume-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkRenderingVolume-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkRenderingVolume-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkRenderingVolume-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkBlockSortHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkDirectionEncoder.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkEncodedGradientEstimator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkEncodedGradientShader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkFiniteDifferenceGradientEstimator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkFixedPointRayCastImage.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkFixedPointVolumeRayCastCompositeGOHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkFixedPointVolumeRayCastCompositeGOShadeHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkFixedPointVolumeRayCastCompositeHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkFixedPointVolumeRayCastCompositeShadeHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkFixedPointVolumeRayCastHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkFixedPointVolumeRayCastMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkFixedPointVolumeRayCastMIPHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkGPUVolumeRayCastMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkMultiVolume.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkOSPRayVolumeInterface.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkAnariVolumeInterface.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkProjectedTetrahedraMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkRayCastImageDisplayHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkRecursiveSphereDirectionEncoder.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkSphericalDirectionEncoder.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkUnstructuredGridBunykRayCastFunction.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkUnstructuredGridHomogeneousRayIntegrator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkUnstructuredGridLinearRayIntegrator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkUnstructuredGridPartialPreIntegration.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkUnstructuredGridPreIntegration.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkUnstructuredGridVolumeMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkUnstructuredGridVolumeRayCastFunction.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkUnstructuredGridVolumeRayCastIterator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkUnstructuredGridVolumeRayCastMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkUnstructuredGridVolumeRayIntegrator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkUnstructuredGridVolumeZSweepMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkVolumeMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkVolumeOutlineSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkVolumePicker.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/vtkVolumeRayCastSpaceLeapingImageFilter.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/VTK/Rendering/Volume/vtkRenderingVolumeModule.h")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "licenses" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/licenses/ParaView/vtkRenderingVolume" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Volume/LICENSE")
endif()

