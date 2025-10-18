# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/vtk/hierarchy/ParaView" TYPE FILE RENAME "vtkFiltersPoints-hierarchy.txt" FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/vtk/hierarchy/ParaView/vtkFiltersPoints-hierarchy.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkFiltersPoints-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkFiltersPoints-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkFiltersPoints-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkFiltersPoints-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkFiltersPoints-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkFiltersPoints-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkFiltersPoints-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkBoundedPointSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkConnectedPointsFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkConvertToPointCloud.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkDensifyPointCloudFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkEllipsoidalGaussianKernel.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkEuclideanClusterExtraction.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkExtractEnclosedPoints.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkExtractHierarchicalBins.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkExtractPointCloudPiece.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkExtractPoints.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkExtractSurface.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkFitImplicitFunction.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkGaussianKernel.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkGeneralizedKernel.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkHierarchicalBinningFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkInterpolationKernel.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkLinearKernel.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkMaskPointsFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkPCACurvatureEstimation.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkPCANormalEstimation.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkPointCloudFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkPointDensityFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkPointInterpolator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkPointInterpolator2D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkPointOccupancyFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkPointSmoothingFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkPoissonDiskSampler.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkProbabilisticVoronoiKernel.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkProjectPointsToPlane.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkRadiusOutlierRemoval.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkSPHCubicKernel.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkSPHInterpolator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkSPHKernel.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkSPHQuarticKernel.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkSPHQuinticKernel.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkShepardKernel.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkSignedDistance.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkStatisticalOutlierRemoval.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkUnsignedDistance.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkVoronoiKernel.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkVoxelGrid.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Points/vtkWendlandQuinticKernel.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/VTK/Filters/Points/vtkFiltersPointsModule.h")
endif()

