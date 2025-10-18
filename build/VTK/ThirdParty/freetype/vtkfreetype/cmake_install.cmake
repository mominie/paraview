# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype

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
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkfreetype-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkfreetype-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkfreetype-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkfreetype-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkfreetype-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkfreetype-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkfreetype-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13/vtkfreetype/include" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/ft2build.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/vtk_freetype_mangle.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13/vtkfreetype/include/freetype" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/freetype.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftadvanc.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftbbox.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftbdf.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftbitmap.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftbzip2.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftcache.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftcid.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftcolor.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftdriver.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/fterrdef.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/fterrors.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftfntfmt.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftgasp.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftglyph.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftgxval.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftgzip.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftimage.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftincrem.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftlcdfil.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftlist.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftlogging.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftlzw.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftmac.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftmm.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftmodapi.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftmoderr.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftotval.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftoutln.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftparams.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftpfr.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftrender.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftsizes.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftsnames.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftstroke.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftsynth.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftsystem.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/fttrigon.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/fttypes.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ftwinfnt.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/t1tables.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/ttnameid.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/tttables.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/tttags.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13/vtkfreetype/include/freetype/config" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/config/ftconfig.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/config/ftheader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/config/ftmodule.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/config/ftoption.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/config/ftstdlib.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/config/integer-types.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/config/mac-support.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/freetype/vtkfreetype/include/freetype/config/public-macros.h"
    )
endif()

