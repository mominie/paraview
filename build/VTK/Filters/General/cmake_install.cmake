# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/Filters/General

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/vtk/hierarchy/ParaView" TYPE FILE RENAME "vtkFiltersGeneral-hierarchy.txt" FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/vtk/hierarchy/ParaView/vtkFiltersGeneral-hierarchy.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkFiltersGeneral-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkFiltersGeneral-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkFiltersGeneral-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkFiltersGeneral-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkFiltersGeneral-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkFiltersGeneral-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkFiltersGeneral-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkJoinTables.txx")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkAnimateModes.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkAnnotationLink.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkAppendLocationAttributes.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkAppendPoints.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkApproximatingSubdivisionFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkAreaContourSpectrumFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkAxes.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkBlankStructuredGrid.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkBlankStructuredGridWithImage.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkBlockIdScalars.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkBooleanOperationPolyDataFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkBoxClipDataSet.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkBrownianPoints.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkCellDerivatives.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkCellValidator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkCleanUnstructuredGrid.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkCleanUnstructuredGridCells.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkClipClosedSurface.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkClipConvexPolyData.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkClipDataSet.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkClipVolume.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkCoincidentPoints.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkContourTriangulator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkCountFaces.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkCountVertices.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkCursor2D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkCursor3D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkCurvatures.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkDataSetGradient.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkDataSetGradientPrecompute.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkDataSetTriangleFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkDateToNumeric.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkDeflectNormals.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkDeformPointSet.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkDensifyPolyData.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkDicer.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkDiscreteFlyingEdges2D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkDiscreteFlyingEdges3D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkDiscreteFlyingEdgesClipper2D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkDiscreteMarchingCubes.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkDistancePolyDataFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkEdgePoints.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkEqualizerFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkExtractArray.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkExtractGhostCells.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkExtractSelectedFrustum.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkExtractSelectionBase.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkFiniteElementFieldDistributor.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkGradientFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkGraphLayoutFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkGraphToPoints.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkGraphWeightEuclideanDistanceFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkGraphWeightFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkGroupDataSetsFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkGroupTimeStepsFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkHierarchicalDataLevelFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkHyperStreamline.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkIconGlyphFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkImageDataToPointSet.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkImageMarchingCubes.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkInterpolateDataSetAttributes.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkInterpolatingSubdivisionFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkIntersectionPolyDataFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkJoinTables.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkLevelIdScalars.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkLinkEdgels.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkLoopBooleanPolyDataFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkMarchingContourFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkMatricizeArray.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkMergeArrays.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkMergeCells.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkMergeTimeFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkMergeVectorComponents.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkMultiBlockDataGroupFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkMultiBlockMergeFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkMultiThreshold.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkNormalizeMatrixVectors.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkOBBDicer.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkOBBTree.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkOverlappingAMRLevelIdScalars.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkPassArrays.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkPassSelectedArrays.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkPointConnectivityFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkPolyDataStreamer.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkPolyDataToReebGraphFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkProbePolyhedron.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkQuadraturePointInterpolator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkQuadraturePointsGenerator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkQuadratureSchemeDictionaryGenerator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkQuantizePolyDataPoints.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkRandomAttributeGenerator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkRectilinearGridClip.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkRectilinearGridToPointSet.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkRectilinearGridToTetrahedra.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkRecursiveDividingCubes.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkReflectionFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkRemovePolyData.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkRotationFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkSampleImplicitFunctionFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkShrinkFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkShrinkPolyData.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkSpatialRepresentationFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkSpatioTemporalHarmonicsAttribute.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkSphericalHarmonics.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkSplineFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkSplitByCellScalarFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkSplitColumnComponents.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkSplitField.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkStructuredGridClip.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkSubPixelPositionEdgels.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkSubdivisionFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkSynchronizeTimeFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkTableBasedClipCases.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkTableBasedClipDataSet.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkTableFFT.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkTableToPolyData.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkTableToStructuredGrid.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkTemporalPathLineFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkTemporalStatistics.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkTessellatorFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkTimeSourceExample.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkTransformFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkTransformPolyDataFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkUncertaintyTubeFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkVertexGlyphFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkVolumeContourSpectrumFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkVoxelContoursToSurfaceFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkWarpLens.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkWarpScalar.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkWarpTo.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkWarpVector.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/vtkYoungsMaterialInterface.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/VTK/Filters/General/vtkFiltersGeneralModule.h")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "licenses" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/licenses/ParaView/vtkFiltersGeneral" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/General/LICENSE")
endif()

