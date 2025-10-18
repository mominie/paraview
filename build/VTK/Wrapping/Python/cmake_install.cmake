# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/Wrapping/Python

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

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/generate_pyi.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtk.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/__init__.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/all.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/gtk" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/gtk/GtkGLExtVTKRenderWindow.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/gtk" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/gtk/GtkGLExtVTKRenderWindowInteractor.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/gtk" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/gtk/GtkVTKRenderWindow.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/gtk" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/gtk/GtkVTKRenderWindowInteractor.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/gtk" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/gtk/__init__.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/numpy_interface" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/numpy_interface/__init__.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/numpy_interface" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/numpy_interface/algorithms.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/numpy_interface" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/numpy_interface/dataset_adapter.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/numpy_interface" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/numpy_interface/internal_algorithms.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/qt" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/qt/QVTKRenderWindowInteractor.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/qt" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/qt/__init__.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/test" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/test/BlackBox.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/test" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/test/ErrorObserver.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/test" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/test/Testing.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/test" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/test/rtImageTest.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/test" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/test/__init__.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/tk" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/tk/__init__.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/tk" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/tk/vtkLoadPythonTkWidgets.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/tk" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/tk/vtkTkImageViewerWidget.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/tk" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/tk/vtkTkPhotoImage.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/tk" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/tk/vtkTkRenderWidget.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/tk" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/tk/vtkTkRenderWindowInteractor.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/util" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/util/__init__.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/util" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/util/colors.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/util" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/util/data_model.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/util" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/util/execution_model.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/util" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/util/keys.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/util" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/util/misc.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/util" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/util/numpy_support.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/util" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/util/pickle_support.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/util" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/util/vtkAlgorithm.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/util" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/util/vtkConstants.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/util" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/util/vtkImageExportToArray.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/util" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/util/vtkImageImportFromArray.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/util" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/util/vtkMethodParser.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/util" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/util/vtkVariant.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/wx" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/wx/__init__.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/wx" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/wx/wxVTKRenderWindow.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/vtkmodules/wx" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/python3.12/site-packages/vtkmodules/wx/wxVTKRenderWindowInteractor.py")
endif()

