# Install script for directory: /home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/__init__.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/cdb" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/cdb/__init__.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/cis/convert" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/cis/convert/__init__.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/cis/convert" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/cis/convert/ascent.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/cis" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/cis/__init__.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/cis" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/cis/channel.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/cis" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/cis/cisview.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/cis" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/cis/colormap.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/cis" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/cis/imageview.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/cis" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/cis/layer.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/cis" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/cis/renderer.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/pynb/cis" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/pynb/cis/__init__.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/server" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/server/__init__.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/server" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/server/__main__.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/server" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/server/cinema_test.html")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/server" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/server/error_no-database.html")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers/cinema/explorer/2.2/css" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/cinema/explorer/2.2/css/viewer.css")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers/cinema/explorer/2.2/js" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/cinema/explorer/2.2/js/main.js")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers/cinema/explorer/2.2" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/cinema/explorer/2.2/databases.json")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers/cinema/lib/2.2" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/cinema/lib/2.2/common.css")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers/cinema/lib/2.2" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/cinema/lib/2.2/databases.js")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers/cinema/lib" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/cinema/lib/cinemacomponents.license.md")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers/cinema/lib" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/cinema/lib/CinemaComponents.v2.7.1.min.css")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers/cinema/lib" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/cinema/lib/CinemaComponents.v2.7.1.min.js")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers/cinema/lib" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/cinema/lib/d3.license.md")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers/cinema/lib" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/cinema/lib/d3.v4.min.js")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers/cinema/lib" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/cinema/lib/d3.v5.min.js")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers/cinema/lib/2.2/img" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/cinema/lib/2.2/img/empty.png")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers/cinema/lib/2.2/img" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/cinema/lib/2.2/img/cinema_logo_filmreel_named_100px_white.png")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers/cinema/simple/2.2/css" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/cinema/simple/2.2/css/compare.css")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers/cinema/view/2.2/css" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/cinema/view/2.2/css/range-css.css")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers/cinema/view/2.2/css" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/cinema/view/2.2/css/range-css.textClipping")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers/cinema/view/2.2/css" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/cinema/view/2.2/css/select-css.css")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers/cinema/view/2.2" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/cinema/view/2.2/cinema_attributes_example.json")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers/cinema/view/2.2" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/cinema/view/2.2/copyright.md")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers/cinema/view/2.2" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/cinema/view/2.2/databases.json")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers/cinema/view/2.2" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/cinema/view/2.2/license.md")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers/cinema/view/2.2" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/cinema/view/2.2/main.js")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/__init__.py")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/cinema_explorer.html")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/cinema_simple.html")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/cinema_view.html")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/license.md")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/readme.md")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/testplan_explorer.html")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/testplan_view.html")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "python" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/python3.12/site-packages/paraview/tpl/cinemasci/viewers" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/cinemasci/viewers/version.md")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "licenses" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/licenses/ParaView/CinemaSci" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/ThirdParty/cinemasci/paraview/tpl/license.md")
endif()

