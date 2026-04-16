# Global `bUseCarAI`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa97710` |
| **Type** | `bool[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** record.h:114

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bUseCarAI
// Address:  0xa97710
// Type:     bool[16]
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  record.h:114


bool[16] bUseCarAI;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d840` | — | — | DATA | No |
| `0x4ebfb0` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x4eb710` | CVehicleRecording::ChangeCarPlaybackToUseAI | CVehicleRecording | DATA | No |
| `0x4eac64` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | WRITE | No |
| `0x7782c8` | CAutomobile::ProcessAI | CAutomobile | DATA | No |
| `0x7875a4` | CBike::ProcessControlInputs | CBike | DATA | No |
| `0x4a6e08` | CCarAI::UpdateCarAI | CCarAI | DATA | No |
| `0x79de0c` | CQuadBike::ProcessAI | CQuadBike | DATA | No |
| `0x4b5fa0` | CCarCtrl::SteerAICarWithPhysics | CCarCtrl | DATA | No |
| `0x785704` | CBike::ProcessAI | CBike | DATA | No |
| `0x4ec4bc` | CVehicleRecording::SkipForwardInRecording | CVehicleRecording | DATA | No |
