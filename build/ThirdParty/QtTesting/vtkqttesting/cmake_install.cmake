# Install script for directory: /home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting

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
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkqttesting-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkqttesting-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkqttesting-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkqttesting-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkqttesting-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkqttesting-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHANGE
           FILE "${file}"
           OLD_RPATH ":::::::"
           NEW_RPATH "\$ORIGIN")
      if(CMAKE_INSTALL_DO_STRIP)
        execute_process(COMMAND "/usr/bin/strip" "${file}")
      endif()
    endif()
  endforeach()
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkqttesting-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13/vtkqttesting" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/QtTestingExport.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pq3DViewEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pq3DViewEventTranslator.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqAbstractActivateEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqAbstractBooleanEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqAbstractButtonEventTranslator.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqAbstractDoubleEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqAbstractIntEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqAbstractItemViewEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqAbstractItemViewEventPlayerBase.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqAbstractItemViewEventTranslator.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqAbstractItemViewEventTranslatorBase.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqAbstractMiscellaneousEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqAbstractSliderEventTranslator.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqAbstractStringEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqBasicWidgetEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqBasicWidgetEventTranslator.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqCheckEventOverlay.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqComboBoxEventTranslator.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqComboBoxEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqCommentEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqDoubleSpinBoxEventTranslator.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqEventComment.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqEventDispatcher.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqEventObserver.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqEventRecorder.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqEventSource.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqEventTranslator.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqEventTypes.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqLineEditEventTranslator.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqListViewEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqListViewEventTranslator.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqMenuEventTranslator.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqNativeFileDialogEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqNativeFileDialogEventTranslator.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqObjectNaming.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqPlayBackEventsDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqRecordEventsDialog.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqSpinBoxEventTranslator.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqStdoutEventObserver.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqTabBarEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqTabBarEventTranslator.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqTableViewEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqTableViewEventTranslator.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqTestUtility.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqThreadedEventSource.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqTimer.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqTreeViewEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqTreeViewEventTranslator.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqWidgetEventPlayer.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting/pqWidgetEventTranslator.h"
    "/home/ahmetd/BachelorThesis/paraview/build/ThirdParty/QtTesting/vtkqttesting/QtTestingConfigure.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

