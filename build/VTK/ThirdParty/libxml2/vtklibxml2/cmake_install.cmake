# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2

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
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtklibxml2-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtklibxml2-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtklibxml2-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtklibxml2-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtklibxml2-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtklibxml2-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtklibxml2-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13/vtklibxml2/include/libxml" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/c14n.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/catalog.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/chvalid.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/debugXML.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/dict.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/encoding.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/entities.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/globals.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/hash.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/HTMLparser.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/HTMLtree.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/list.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/nanoftp.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/nanohttp.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/parser.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/parserInternals.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/pattern.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/relaxng.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/SAX.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/SAX2.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/schemasInternals.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/schematron.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/threads.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/tree.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/uri.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/valid.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/vtk_libxml2_mangle.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/xinclude.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/xlink.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/xmlIO.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/xmlautomata.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/xmlerror.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/xmlexports.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/xmlmemory.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/xmlmodule.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/xmlreader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/xmlregexp.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/xmlsave.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/xmlschemas.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/xmlschemastypes.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/xmlstring.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/xmlunicode.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/xmlwriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/xpath.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/xpathInternals.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/xpointer.h"
    "/home/ahmetd/BachelorThesis/paraview/build/VTK/ThirdParty/libxml2/vtklibxml2/include/libxml/xmlversion.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

