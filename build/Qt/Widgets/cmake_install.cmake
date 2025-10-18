# Install script for directory: /home/ahmetd/BachelorThesis/paraview/Qt/Widgets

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
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libpqWidgets-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libpqWidgets-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libpqWidgets-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libpqWidgets-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libpqWidgets-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libpqWidgets-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libpqWidgets-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/build/Qt/Widgets/pqQtWidgetsConfig.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqQtDeprecated.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqCheckBoxPixMaps.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqCheckBoxPixMaps.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqCheckableHeaderView.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqClickableLabel.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqCollapsedGroup.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqColorButtonEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqColorButtonEventTranslator.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqColorChooserButton.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqColorDialogEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqColorDialogEventTranslator.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqConnect.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqConsoleWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqConsoleWidgetEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqConsoleWidgetEventTranslator.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqDelimitedTextParser.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqDiscreteDoubleWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqDoubleLineEdit.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqDoubleRangeDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqDoubleRangeWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqDoubleSliderWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqDoubleSpinBox.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqExpandableTableView.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqExpanderButton.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqExtendedSortFilterProxyModel.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqFlatTreeView.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqHeaderView.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqHierarchicalGridLayout.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqHierarchicalGridWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqHighlightablePushButton.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqHighlightableToolButton.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqLineEdit.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqLineEditEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqListWidgetCheckHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqListWidgetItemObject.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqMultiColumnHeaderView.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqProgressWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqQuickLaunchDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqScaleByButton.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqScaledSpinBox.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqScopedOverrideCursor.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqSectionVisibilityContextMenu.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqSeriesGeneratorDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqSetData.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqSetName.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqSignalAdaptors.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqSpinBox.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqTableView.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqTextEdit.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqTreeView.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqTreeViewExpandState.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqTreeViewSelectionHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqTreeWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqTreeWidgetCheckHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqTreeWidgetItem.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqTreeWidgetItemObject.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqTreeWidgetSelectionHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqVectorWidget.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqWaitCursor.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqWidgetCompleter.h"
    "/home/ahmetd/BachelorThesis/paraview/Qt/Widgets/pqWidgetsInit.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/Qt/Widgets/pqWidgetsModule.h")
endif()

