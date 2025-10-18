# Install script for directory: /home/ahmetd/BachelorThesis/paraview/ThirdParty/cinema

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinema_python/adaptors" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinema/paraview/tpl/cinema_python/adaptors/explorers.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinema_python/adaptors" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinema/paraview/tpl/cinema_python/adaptors/__init__.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinema_python/adaptors/paraview" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinema/paraview/tpl/cinema_python/adaptors/paraview/cinemareader.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinema_python/adaptors/paraview" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinema/paraview/tpl/cinema_python/adaptors/paraview/__init__.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinema_python/adaptors/paraview" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinema/paraview/tpl/cinema_python/adaptors/paraview/progress.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinema_python/adaptors/paraview" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinema/paraview/tpl/cinema_python/adaptors/paraview/pv_explorers.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinema_python/adaptors/paraview" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinema/paraview/tpl/cinema_python/adaptors/paraview/pv_introspect.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinema_python/database" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinema/paraview/tpl/cinema_python/database/file_store.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinema_python/database" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinema/paraview/tpl/cinema_python/database/__init__.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinema_python/database" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinema/paraview/tpl/cinema_python/database/oexr_helper.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinema_python/database" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinema/paraview/tpl/cinema_python/database/raster_wrangler.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinema_python/database" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinema/paraview/tpl/cinema_python/database/store.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinema_python/database" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinema/paraview/tpl/cinema_python/database/vti_store.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinema_python/images" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinema/paraview/tpl/cinema_python/images/camera_utils.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinema_python/images" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinema/paraview/tpl/cinema_python/images/compositor.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinema_python/images" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinema/paraview/tpl/cinema_python/images/__init__.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinema_python/images" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinema/paraview/tpl/cinema_python/images/layer_rasters.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinema_python/images" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinema/paraview/tpl/cinema_python/images/lookup_tables.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinema_python/images" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinema/paraview/tpl/cinema_python/images/querymaker.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinema_python/images" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinema/paraview/tpl/cinema_python/images/querymaker_specb.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinema_python" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinema/paraview/tpl/cinema_python/__init__.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "licenses" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/licenses/ParaView/CinemaPython" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinema/paraview/tpl/LICENSE")
endif()

