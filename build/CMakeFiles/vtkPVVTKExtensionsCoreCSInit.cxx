#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkMemberFunctionCommand_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkCLIOptions_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkCommunicationErrorCatcher_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkDistributedTrivialProducer_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkEmulatedTimeAlgorithm_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkFileSequenceParser_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkLogRecorder_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkMultiProcessControllerHelper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVCompositeDataPipeline_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVDataUtilities_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVInformationKeys_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVLogger_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVNullSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVPostFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVPostFilterExecutive_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVTestUtilities_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVTrivialProducer_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVXMLElement_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVXMLParser_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkStringList_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkUndoElement_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkUndoSet_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkUndoStack_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkPVVTKExtensionsCoreCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkMemberFunctionCommand_Init(csi);
  vtkCLIOptions_Init(csi);
  vtkCommunicationErrorCatcher_Init(csi);
  vtkDistributedTrivialProducer_Init(csi);
  vtkEmulatedTimeAlgorithm_Init(csi);
  vtkFileSequenceParser_Init(csi);
  vtkLogRecorder_Init(csi);
  vtkMultiProcessControllerHelper_Init(csi);
  vtkPVCompositeDataPipeline_Init(csi);
  vtkPVDataUtilities_Init(csi);
  vtkPVInformationKeys_Init(csi);
  vtkPVLogger_Init(csi);
  vtkPVNullSource_Init(csi);
  vtkPVPostFilter_Init(csi);
  vtkPVPostFilterExecutive_Init(csi);
  vtkPVTestUtilities_Init(csi);
  vtkPVTrivialProducer_Init(csi);
  vtkPVXMLElement_Init(csi);
  vtkPVXMLParser_Init(csi);
  vtkStringList_Init(csi);
  vtkUndoElement_Init(csi);
  vtkUndoSet_Init(csi);
  vtkUndoStack_Init(csi);
}
