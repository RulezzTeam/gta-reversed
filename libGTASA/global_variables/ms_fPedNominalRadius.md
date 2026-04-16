# Global `ms_fPedNominalRadius`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98c1b0` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PedGeometryAnalyser.h:332

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `33 33 b3 3e`

**Decoded Value:** `0.3500000`

### C-like Declaration

```c
// Global Variable: ms_fPedNominalRadius
// Address:  0x98c1b0
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PedGeometryAnalyser.h:332

// Raw bytes (hex): 33 33 b3 3e
// Decoded value:   0.3500000

float ms_fPedNominalRadius = 0.3500000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 26 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b9a8` | — | — | DATA | No |
| `0x6aa720` | CPedGeometryAnalyser::ComputeClearTarget | CPedGeometryAnalyser | READ | No |
| `0x6aa824` | CPedGeometryAnalyser::ComputeClearTarget | CPedGeometryAnalyser | READ | No |
| `0x6aa8a0` | CPedGeometryAnalyser::ComputeClearTarget | CPedGeometryAnalyser | READ | No |
| `0x6a995c` | CPedGeometryAnalyser::GetIsLineOfSightClear | CPedGeometryAnalyser | READ | No |
| `0x6a8128` | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | READ | No |
| `0x6a812c` | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | WRITE | No |
| `0x6a8194` | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | WRITE | No |
| `0x71f38c` | CTaskComplexWalkRoundObject::CreateFirstSubTask | CTaskComplexWalkRoundObject | READ | No |
| `0x71f390` | CTaskComplexWalkRoundObject::CreateFirstSubTask | CTaskComplexWalkRoundObject | WRITE | No |
| `0x71f3a8` | CTaskComplexWalkRoundObject::CreateFirstSubTask | CTaskComplexWalkRoundObject | WRITE | No |
| `0x6a78a0` | CPedGeometryAnalyser::ComputeEntityBoundingBoxCornersUncached | CPedGeometryAnalyser | READ | No |
| `0x71f68c` | CTaskComplexWalkRoundObject::ComputeRoute | CTaskComplexWalkRoundObject | READ | No |
| `0x71f690` | CTaskComplexWalkRoundObject::ComputeRoute | CTaskComplexWalkRoundObject | WRITE | No |
| `0x71f6ac` | CTaskComplexWalkRoundObject::ComputeRoute | CTaskComplexWalkRoundObject | WRITE | No |
| `0x71d85c` | CTaskComplexWalkRoundCar::ComputeRouteRoundBigCar | CTaskComplexWalkRoundCar | READ | No |
| `0x71d860` | CTaskComplexWalkRoundCar::ComputeRouteRoundBigCar | CTaskComplexWalkRoundCar | WRITE | No |
| `0x71d880` | CTaskComplexWalkRoundCar::ComputeRouteRoundBigCar | CTaskComplexWalkRoundCar | WRITE | No |
| `0x71d8d0` | CTaskComplexWalkRoundCar::ComputeRouteRoundBigCar | CTaskComplexWalkRoundCar | READ | No |
| `0x71d8d4` | CTaskComplexWalkRoundCar::ComputeRouteRoundBigCar | CTaskComplexWalkRoundCar | WRITE | No |
| `0x71d8f4` | CTaskComplexWalkRoundCar::ComputeRouteRoundBigCar | CTaskComplexWalkRoundCar | WRITE | No |
| `0x71da80` | CTaskComplexWalkRoundCar::ComputeRouteRoundBigCar | CTaskComplexWalkRoundCar | READ | No |
| `0x71da84` | CTaskComplexWalkRoundCar::ComputeRouteRoundBigCar | CTaskComplexWalkRoundCar | WRITE | No |
| `0x71da98` | CTaskComplexWalkRoundCar::ComputeRouteRoundBigCar | CTaskComplexWalkRoundCar | WRITE | No |
| `0x62c7e0` | Interior_c::GetBoundingBox | Interior_c | READ | No |
