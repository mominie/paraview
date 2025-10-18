#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkPVEnsembleDataReaderInformation_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPVMultiServerDataSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSMCameraConfigurationReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSMCameraConfigurationWriter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSMEnsembleDataReaderProxy_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSMExtractSelectionProxyInitializationHelper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSMInteractionUndoStackBuilder_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSMInteractiveSelectionPipeline_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSMMultiServerSourceProxy_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSMOMETIFFChannelCalculatorInitializationHelper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSMPLYWriterProxyInitializationHelper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSMPreselectionPipeline_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSMProxyClipboard_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSMProxyConfigurationReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSMProxyConfigurationWriter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSMTesting_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSMTooltipSelectionPipeline_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkRemotingMiscCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkPVEnsembleDataReaderInformation_Init(csi);
  vtkPVMultiServerDataSource_Init(csi);
  vtkSMCameraConfigurationReader_Init(csi);
  vtkSMCameraConfigurationWriter_Init(csi);
  vtkSMEnsembleDataReaderProxy_Init(csi);
  vtkSMExtractSelectionProxyInitializationHelper_Init(csi);
  vtkSMInteractionUndoStackBuilder_Init(csi);
  vtkSMInteractiveSelectionPipeline_Init(csi);
  vtkSMMultiServerSourceProxy_Init(csi);
  vtkSMOMETIFFChannelCalculatorInitializationHelper_Init(csi);
  vtkSMPLYWriterProxyInitializationHelper_Init(csi);
  vtkSMPreselectionPipeline_Init(csi);
  vtkSMProxyClipboard_Init(csi);
  vtkSMProxyConfigurationReader_Init(csi);
  vtkSMProxyConfigurationWriter_Init(csi);
  vtkSMTesting_Init(csi);
  vtkSMTooltipSelectionPipeline_Init(csi);
}
