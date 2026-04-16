# Global `PTR_pPlaybackBuffer_0094fc88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fc88` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 75 a9 00 00 00 00 00`

**Decoded Value:** `00a97560`

### C-like Declaration

```c
// Global Variable: PTR_pPlaybackBuffer_0094fc88
// Address:  0x94fc88
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 75 a9 00 00 00 00 00
// Decoded value:   00a97560

pointer PTR_pPlaybackBuffer_0094fc88 = 00a97560;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ebd58` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x4eb22c` | CVehicleRecording::StopPlaybackWithIndex | CVehicleRecording | READ | No |
| `0x4eb74c` | CVehicleRecording::ChangeCarPlaybackToUseAI | CVehicleRecording | READ | No |
| `0x4eba98` | CVehicleRecording::SkipToEndAndStopPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4ea8c8` | CVehicleRecording::InitAtStartOfGame | CVehicleRecording | READ | No |
| `0x4ea934` | CVehicleRecording::Init | CVehicleRecording | READ | No |
| `0x4eac2c` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4eae14` | CVehicleRecording::SetRecordingToPointClosestToCoors | CVehicleRecording | READ | No |
| `0x4eb088` | CVehicleRecording::StopPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4b976c` | CCarCtrl::SteerAICarWithPhysicsFollowPreRecordedPath | CCarCtrl | READ | No |
| `0x4ec3f8` | CVehicleRecording::SkipForwardInRecording | CVehicleRecording | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa97560` | — | — | — | DATA | No |
