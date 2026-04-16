# Global `PTR_bUseCarAI_0094d840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d840` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 77 a9 00 00 00 00 00`

**Decoded Value:** `00a97710`

### C-like Declaration

```c
// Global Variable: PTR_bUseCarAI_0094d840
// Address:  0x94d840
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 77 a9 00 00 00 00 00
// Decoded value:   00a97710

pointer PTR_bUseCarAI_0094d840 = 00a97710;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ebfac` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x4eb700` | CVehicleRecording::ChangeCarPlaybackToUseAI | CVehicleRecording | READ | No |
| `0x4eac5c` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x7782c4` | CAutomobile::ProcessAI | CAutomobile | READ | No |
| `0x7875a0` | CBike::ProcessControlInputs | CBike | READ | No |
| `0x4a6e04` | CCarAI::UpdateCarAI | CCarAI | READ | No |
| `0x79de08` | CQuadBike::ProcessAI | CQuadBike | READ | No |
| `0x4b5f9c` | CCarCtrl::SteerAICarWithPhysics | CCarCtrl | READ | No |
| `0x785700` | CBike::ProcessAI | CBike | READ | No |
| `0x4ec4b0` | CVehicleRecording::SkipForwardInRecording | CVehicleRecording | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa97710` | — | — | — | DATA | No |
