# Global `PTR_PlaybackBufferSize_00951668`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951668` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 76 a9 00 00 00 00 00`

**Decoded Value:** `00a97620`

### C-like Declaration

```c
// Global Variable: PTR_PlaybackBufferSize_00951668
// Address:  0x951668
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 76 a9 00 00 00 00 00
// Decoded value:   00a97620

pointer PTR_PlaybackBufferSize_00951668 = 00a97620;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ebd5c` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x4eb254` | CVehicleRecording::StopPlaybackWithIndex | CVehicleRecording | READ | No |
| `0x4eb71c` | CVehicleRecording::ChangeCarPlaybackToUseAI | CVehicleRecording | READ | No |
| `0x4eba9c` | CVehicleRecording::SkipToEndAndStopPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4eac3c` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4eae00` | CVehicleRecording::SetRecordingToPointClosestToCoors | CVehicleRecording | READ | No |
| `0x4eb0a8` | CVehicleRecording::StopPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4b9848` | CCarCtrl::SteerAICarWithPhysicsFollowPreRecordedPath | CCarCtrl | READ | No |
| `0x4ec40c` | CVehicleRecording::SkipForwardInRecording | CVehicleRecording | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa97620` | — | — | — | DATA | No |
