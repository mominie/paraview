
if(NOT QtTesting_EXPORTS_INCLUDED)
  include("/home/ahmetd/BachelorThesis/paraview/build/ThirdParty/QtTesting/vtkqttesting/QtTestingExports.cmake")
  set(QtTesting_EXPORTS_INCLUDED 1)
endif()

set(QtTesting_INCLUDE_DIRS "/home/ahmetd/BachelorThesis/paraview/ThirdParty/QtTesting/vtkqttesting;/home/ahmetd/BachelorThesis/paraview/build/ThirdParty/QtTesting/vtkqttesting")
set(QtTesting_LIBRARY_DIR "/home/ahmetd/BachelorThesis/paraview/build/ThirdParty/QtTesting/vtkqttesting")
set(QtTesting_LIBRARIES QtTesting)
include("${CMAKE_CURRENT_LIST_DIR}/QtTestingExports.cmake")
