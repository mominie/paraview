# Install script for directory: /home/ahmetd/BachelorThesis/paraview/Qt/Core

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

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libpqCore-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libpqCore-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libpqCore-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libpqCore-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libpqCore-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libpqCore-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libpqCore-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqQVTKWidgetBase.h"
    "/home/ahmetd/BachelorThesis/paraview/build/Qt/Core/pqQtConfig.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqAnimationCue.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqAnimationScene.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqAnnotationsModel.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqApplicationCore.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqAutoStartInterface.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqBoxChartView.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqCameraWidgetViewLink.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqCheckBoxDelegate.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqCollaborationEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqCollaborationManager.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqComparativeContextView.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqComparativeRenderView.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqComparativeXYBarChartView.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqComparativeXYChartView.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqContextView.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqCoreConfiguration.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqCoreInit.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqCoreTestUtility.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqCoreUtilities.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqDataRepresentation.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqExtractor.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqFileDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqFileDialogEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqFileDialogEventTranslator.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqFileDialogFavoriteModel.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqFileDialogFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqFileDialogLocationModel.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqFileDialogModel.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqFileDialogRecentDirsModel.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqFileUtilitiesEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqFlatTreeViewEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqFlatTreeViewEventTranslator.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqGraphLayoutStrategyInterface.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqIconListModel.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqIconSettings.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqImageUtil.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqInteractiveViewLink.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqInterfaceTracker.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqKeyEventFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqKeySequences.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqLinkedObjectInterface.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqLinkedObjectQTextEdit.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqLinkViewWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqLinksModel.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqLogViewerWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqMainWindowEventManager.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqMenuReactionUtils.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqModalShortcut.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqMultiSliceAxisWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqMultiSliceView.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqNonEditableStyledItemDelegate.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqObjectBuilder.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqOutputPort.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqOutputWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqParallelCoordinatesChartView.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqPipelineFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqPipelineRepresentation.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqPipelineSource.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqPlotMatrixView.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqPluginLocationInterface.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqPluginManager.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqProgressManager.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqPropertyLinks.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqPropertyLinksConnection.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqPropertyManager.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqProxy.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqProxyModifiedStateUndoElement.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqProxySelection.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqQVTKWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqQVTKWidgetEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqQVTKWidgetEventTranslator.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqRecentlyUsedResourceLoaderInterface.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqRecentlyUsedResourcesList.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqRenderView.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqRenderViewBase.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqRepresentation.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqSMAdaptor.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqSMProxy.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqScalarBarRepresentation.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqScalarsToColors.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqServer.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqServerConfiguration.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqServerConfigurationCollection.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqServerManagerModel.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqServerManagerModelInterface.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqServerManagerModelItem.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqServerManagerObserver.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqServerResource.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqSettings.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqSignalsBlocker.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqSpreadSheetView.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqSpreadSheetViewModel.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqSpreadSheetViewSelectionModel.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqSpreadSheetViewWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqStandardServerManagerModelInterface.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqTextLinker.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqTimeKeeper.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqTreeLayoutStrategyInterface.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqUndoStack.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqView.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqXMLEventObserver.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqXMLEventSource.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqXMLUtil.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqXYBarChartView.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqXYChartView.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqXYHistogramChartView.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/vtkPVGUIPluginInterface.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Core/pqPythonView.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/Qt/Core/pqCoreModule.h")
endif()

