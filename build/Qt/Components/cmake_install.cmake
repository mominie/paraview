# Install script for directory: /home/ahmetd/BachelorThesis/paraview/Qt/Components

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
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libpqComponents-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libpqComponents-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libpqComponents-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libpqComponents-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libpqComponents-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libpqComponents-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libpqComponents-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqPluginTreeWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqAboutDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqAbstractItemSelectionModel.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqActionGroupInterface.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqActiveObjects.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqAnimatablePropertiesComboBox.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqAnimatableProxyComboBox.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqAnimationManager.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqAnimationProgressDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqAnimationTimeWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqAnimationTrackEditor.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqArrayListDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqArrayListWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqArraySelectionWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqArraySelectorPropertyWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqArrayStatusPropertyWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqBlockProxyWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqCalculatorWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqCameraDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqCameraKeyFrameWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqChangeInputDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqCollaborationPanel.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqColorChooserButtonWithPalettes.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqColorOverlay.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqComboBoxDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqCommandPropertyWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqComparativeCueWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqComparativeVisPanel.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqComponentsInit.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqComponentsTestUtility.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqCompositePropertyWidgetDecorator.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqContextMenuInterface.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqCustomFilterDefinitionModel.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqCustomFilterDefinitionWizard.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqCustomFilterManager.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqCustomFilterManagerModel.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqCustomViewpointButtonDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqDataAssemblyTreeModel.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqDataInformationModel.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqDataInformationWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqDisplayColorWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqDisplayColor2Widget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqDisplayOpacityWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqDisplayPanel.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqDisplayPanelInterface.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqDisplayPanelPropertyWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqDisplayRepresentationWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqDockWindowInterface.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqDoubleVectorPropertyWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqExpressionChooserButton.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqExpressionsDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqExpressionsManager.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqExpressionsTableModel.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqExpressionsWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqFavoritesDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqFavoritesTreeWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqFileChooserWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqFindDataCurrentSelectionFrame.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqFindDataSelectionDisplayFrame.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqSpreadSheetColumnsVisibility.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqHighlightItemDelegate.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqIconBrowser.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqImageTip.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqIndexSelectionWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqInputSelectorWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqIntMaskPropertyWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqIntRangeWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqIntVectorPropertyWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqItemViewSearchWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqItemViewSearchWidgetEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqKeyFrameEditor.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqKeyFrameTimeValidator.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqKeyFrameTypeWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqLabel.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqLightsEditor.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqLightsInspector.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqLinksEditor.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqLinksManager.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqLiveInsituManager.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqLiveInsituVisualizationManager.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqLiveSourceItem.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqLiveSourceManager.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqLockViewSizeCustomDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqLogViewerDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqMemoryInspectorPanel.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqMultiBlockInspectorWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqMultiBlockPropertiesEditorWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqMultiBlockPropertiesStateWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqMultiViewWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqOneLinerTextEdit.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqOrbitCreatorDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqOutputPortComboBox.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqPipelineAnnotationFilterModel.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqPipelineBrowserWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqPipelineModel.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqPipelineModelSelectionAdaptor.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqPipelineTimeKeyFrameEditor.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqPluginDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqPluginTreeWidgetEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqPluginTreeWidgetEventTranslator.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqPopOutWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqPresetDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqPresetGroupsManager.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqPresetToPixmap.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqPropertiesPanel.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqPropertyGroupWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqPropertyWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqPropertyWidgetDecorator.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqPropertyWidgetInterface.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqProxiesWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqProxyAction.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqProxyEditorPropertyWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqProxyInformationWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqProxyPropertyWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqProxySelectionWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqProxyWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqProxyWidgetDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqRecentFilesMenu.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqRemoteCommandDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqRemoteCommandTemplateDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqRescaleScalarRangeToCustomDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqRescaleScalarRangeToDataOverTimeDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqSingleLogViewerWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqSMSignalAdaptors.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqScalarSetModel.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqScalarValueListPropertyWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqSearchBox.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqSelectReaderDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqSelectionAdaptor.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqSelectionInputWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqSelectionLinkDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqSelectionManager.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqServerConfigurationImporter.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqServerConnectDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqServerLauncher.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqSetBreakpointDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqSettingsDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqShaderReplacementsComboBox.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqShaderReplacementsSelectorPropertyWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqShortcutDecorator.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqSignalAdaptorKeyFrameType.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqSignalAdaptorSelectionTreeWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqSignalAdaptorTreeWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqReaderSelectionPropertyWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqStringVectorPropertyWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqTabbedMultiViewWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqTextureComboBox.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqTextureSelectorPropertyWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqTimerLogDisplay.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqToolBarInterface.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqToolTipTrapper.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqTransferFunctionWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqTransferFunction2DWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqTriggerOnIdleHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqUndoStackBuilder.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqVCRController.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqViewFrame.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqViewFrameActionsInterface.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqViewManager.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqWidgetRangeDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqXYChartViewBoundsPropertyWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/vtkPVColorTransferControlPointsItem.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Components/pqHelpWindow.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/Qt/Components/pqComponentsModule.h")
endif()

