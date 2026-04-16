# Global `PTR_ms_fPedNominalRadius_0094b9a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b9a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 c1 98 00 00 00 00 00`

**Decoded Value:** `0098c1b0`

### C-like Declaration

```c
// Global Variable: PTR_ms_fPedNominalRadius_0094b9a8
// Address:  0x94b9a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 c1 98 00 00 00 00 00
// Decoded value:   0098c1b0

pointer PTR_ms_fPedNominalRadius_0094b9a8 = 0098c1b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6aa658` | CPedGeometryAnalyser::ComputeClearTarget | CPedGeometryAnalyser | READ | No |
| `0x6a994c` | CPedGeometryAnalyser::GetIsLineOfSightClear | CPedGeometryAnalyser | READ | No |
| `0x6a8118` | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | READ | No |
| `0x71f37c` | CTaskComplexWalkRoundObject::CreateFirstSubTask | CTaskComplexWalkRoundObject | READ | No |
| `0x6a7890` | CPedGeometryAnalyser::ComputeEntityBoundingBoxCornersUncached | CPedGeometryAnalyser | READ | No |
| `0x71f67c` | CTaskComplexWalkRoundObject::ComputeRoute | CTaskComplexWalkRoundObject | READ | No |
| `0x71d84c` | CTaskComplexWalkRoundCar::ComputeRouteRoundBigCar | CTaskComplexWalkRoundCar | READ | No |
| `0x71d8c0` | CTaskComplexWalkRoundCar::ComputeRouteRoundBigCar | CTaskComplexWalkRoundCar | READ | No |
| `0x62c7d0` | Interior_c::GetBoundingBox | Interior_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98c1b0` | — | — | — | DATA | No |
