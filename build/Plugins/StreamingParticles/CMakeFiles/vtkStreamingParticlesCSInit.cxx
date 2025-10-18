#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkPVRandomPointsStreamingSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkStreamingParticlesPriorityQueue_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkStreamingParticlesRepresentation_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkStreamingParticlesCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkPVRandomPointsStreamingSource_Init(csi);
  vtkStreamingParticlesPriorityQueue_Init(csi);
  vtkStreamingParticlesRepresentation_Init(csi);
}
