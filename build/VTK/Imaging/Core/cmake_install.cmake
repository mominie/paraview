# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/vtk/hierarchy/ParaView" TYPE FILE RENAME "vtkImagingCore-hierarchy.txt" FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/vtk/hierarchy/ParaView/vtkImagingCore-hierarchy.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkImagingCore-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkImagingCore-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkImagingCore-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkImagingCore-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkImagingCore-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkImagingCore-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkImagingCore-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkAbstractImageInterpolator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkExtractVOI.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkGenericImageInterpolator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageAppendComponents.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageBlend.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageBSplineCoefficients.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageBSplineInternals.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageBSplineInterpolator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageCacheFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageCast.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageChangeInformation.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageClip.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageConstantPad.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageDataStreamer.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageDecomposeFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageDifference.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageExtractComponents.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageFlip.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageInterpolator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageIterateFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageMagnify.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageMapToColors.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageMask.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageMirrorPad.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImagePadFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImagePermute.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImagePointDataIterator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImagePointIterator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageProbeFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageResample.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageResize.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageReslice.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageResliceToColors.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageShiftScale.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageShrink3D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageSincInterpolator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageStencilAlgorithm.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageStencilData.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageStencilIterator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageStencilSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageSSIM.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageThreshold.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageTranslateExtent.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkImageWrapPad.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/vtkRTAnalyticSource.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/VTK/Imaging/Core/vtkImagingCoreModule.h")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "licenses" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/licenses/ParaView/vtkImagingCore" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/VTK/Imaging/Core/LICENSE")
endif()

