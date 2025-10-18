# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/vtk/hierarchy/ParaView" TYPE FILE RENAME "vtkChartsCore-hierarchy.txt" FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/vtk/hierarchy/ParaView/vtkChartsCore-hierarchy.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkChartsCore-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkChartsCore-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkChartsCore-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkChartsCore-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkChartsCore-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkChartsCore-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkChartsCore-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkAxis.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkAxisExtended.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkCategoryLegend.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkChart.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkChartBox.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkChartHistogram2D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkChartLegend.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkChartMatrix.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkChartParallelCoordinates.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkChartPie.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkChartXY.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkChartXYZ.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkColorLegend.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkColorTransferControlPointsItem.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkColorTransferFunctionItem.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkCompositeControlPointsItem.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkCompositeTransferFunctionItem.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkContextArea.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkContextPolygon.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkControlPointsItem.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkInteractiveArea.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkLookupTableItem.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkPiecewiseControlPointsItem.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkPiecewiseFunctionItem.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkPiecewisePointHandleItem.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkPlot.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkPlot3D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkPlotArea.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkPlotBag.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkPlotBar.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkPlotBarRangeHandlesItem.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkPlotBox.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkPlotFunctionalBag.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkPlotGrid.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkPlotHistogram2D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkPlotLine.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkPlotLine3D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkPlotParallelCoordinates.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkPlotPie.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkPlotPoints.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkPlotPoints3D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkPlotRangeHandlesItem.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkPlotStacked.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkPlotSurface.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkRangeHandlesItem.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkScalarsToColorsItem.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Charts/Core/vtkScatterPlotMatrix.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/VTK/Charts/Core/vtkChartsCoreModule.h")
endif()

