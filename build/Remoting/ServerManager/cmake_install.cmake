# Install script for directory: /home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/vtk/hierarchy/ParaView" TYPE FILE RENAME "vtkRemotingServerManager-hierarchy.txt" FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/vtk/hierarchy/ParaView/vtkRemotingServerManager-hierarchy.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkRemotingServerManager-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkRemotingServerManager-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkRemotingServerManager-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkRemotingServerManager-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkRemotingServerManager-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkRemotingServerManager-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkRemotingServerManager-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSIVectorPropertyTemplate.txx"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMRangeDomainTemplate.txx"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMMessageMinimal.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkLoadStateOptions.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkRemoteWriterHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkPVCatalystChannelInformation.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkPVCatalystSessionCore.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkPVDataMover.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkPVFilePathEncodingHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkPVMultiClientsInformation.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkPVProxyDefinitionIterator.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkPVSessionBase.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkPVSessionCore.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkPVSessionCoreInterpreterHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkPVSessionServer.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSIArraySelectionProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSICollaborationManager.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSICompoundSourceProxy.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSIDataArrayProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSIDataArraySelectionProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSIDirectoryProxy.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSIDoubleMapProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSIDoubleVectorProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSIIdTypeVectorProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSIIndexSelectionProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSIInputProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSIIntVectorProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSIMetaReaderProxy.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSIMultiplexerSourceProxy.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSIObject.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSIProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSIProxy.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSIProxyDefinitionManager.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSIProxyProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSISourceProxy.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSIStringVectorProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSITimeLabelProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSITimeRangeProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSITimeStepsProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSIVectorProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSIWriterProxy.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMAMRLevelsDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMArrayListDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMArrayRangeDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMArraySelectionDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMBooleanDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMBoundsDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMCollaborationManager.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMCompositeTreeDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMCompoundProxyDefinitionLoader.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMCompoundSourceProxy.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMCompoundSourceProxyDefinitionBuilder.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMCoreUtilities.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMDataAssemblyDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMDataAssemblyListDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMDataExtractWriterProxy.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMDataSourceProxy.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMDataTypeDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMDataTypeQueryDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMDeserializer.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMDeserializerProtobuf.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMDeserializerXML.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMDeserializerXMLCache.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMDimensionsDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMDirectoryProxy.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMDiscreteDoubleDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMDocumentation.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMDomainIterator.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMDoubleMapProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMDoubleMapPropertyIterator.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMDoubleRangeDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMDoubleVectorProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMEnumerationDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMExtentDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMExtractsController.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMExtractTriggerProxy.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMExtractWriterProxy.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMFieldDataDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMFileListDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMFileUtilities.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMFixedTypeDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMIdTypeVectorProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMIndexSelectionDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMInputArrayDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMInputFileNameDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMInputProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMIntRangeDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMIntVectorProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMLink.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMLoadStateOptionsProxy.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMMapProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMMessage.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMMultiplexerSourceProxy.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMMultiplexerInputDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMNamedPropertyIterator.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMNullProxy.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMNumberOfComponentsDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMObject.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMOrderedPropertyIterator.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMOutputPort.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMParaViewPipelineController.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMPipelineState.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMPluginLoaderProxy.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMPluginManager.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMPropertyGroup.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMPropertyHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMPropertyIterator.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMPropertyLink.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMPropertyModificationUndoElement.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMProxy.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMProxyDefinitionManager.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMProxyGroupDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMProxyInitializationHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMProxyIterator.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMProxyLink.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMProxyListDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMProxyLocator.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMProxyManager.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMProxyManagerUtilities.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMProxyProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMProxySelectionModel.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMPSWriterProxy.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMPWriterProxy.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMReaderFactory.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMReaderReloadHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMRegistrationNamesDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMRemoteObject.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMRemoteObjectUpdateUndoElement.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMSelectionQueryDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMSelfGeneratingSourceProxy.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMServerStateLocator.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMSession.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMSessionClient.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMSessionObject.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMSessionProxyManager.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMSettings.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMSettingsProxy.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMSourceProxy.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMStateLoader.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMStateLocator.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMStateVersionController.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMStringListDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMStringVectorProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMTimeKeeper.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMTimeKeeperProxy.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMTimeStepIndexDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMTimeStepsDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMTrace.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMUncheckedPropertyHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMUndoElement.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMUndoStack.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMUndoStackBuilder.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMVectorProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMWriterFactory.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMWriterProxy.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSIVectorPropertyTemplate.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/ServerManager/vtkSMRangeDomainTemplate.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/Remoting/ServerManager/vtkRemotingServerManagerModule.h")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/Remoting/ServerManager/vtkPVMessage.pb.h")
endif()

