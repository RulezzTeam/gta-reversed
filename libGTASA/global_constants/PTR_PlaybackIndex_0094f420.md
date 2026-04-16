# Global `PTR_PlaybackIndex_0094f420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f420` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 75 a9 00 00 00 00 00`

**Decoded Value:** `00a975e0`

### C-like Declaration

```c
// Global Variable: PTR_PlaybackIndex_0094f420
// Address:  0x94f420
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 75 a9 00 00 00 00 00
// Decoded value:   00a975e0

pointer PTR_PlaybackIndex_0094f420 = 00a975e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ebd68` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x4eb760` | CVehicleRecording::ChangeCarPlaybackToUseAI | CVehicleRecording | READ | No |
| `0x4eabec` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4eae2c` | CVehicleRecording::SetRecordingToPointClosestToCoors | CVehicleRecording | READ | No |
| `0x4b97c4` | CCarCtrl::SteerAICarWithPhysicsFollowPreRecordedPath | CCarCtrl | READ | No |
| `0x4ec3fc` | CVehicleRecording::SkipForwardInRecording | CVehicleRecording | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa975e0` | — | — | — | DATA | No |
