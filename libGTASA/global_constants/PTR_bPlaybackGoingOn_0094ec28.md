# Global `PTR_bPlaybackGoingOn_0094ec28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ec28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 76 a9 00 00 00 00 00`

**Decoded Value:** `00a976e0`

### C-like Declaration

```c
// Global Variable: PTR_bPlaybackGoingOn_0094ec28
// Address:  0x94ec28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 76 a9 00 00 00 00 00
// Decoded value:   00a976e0

pointer PTR_bPlaybackGoingOn_0094ec28 = 00a976e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ebd50` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x4eb274` | CVehicleRecording::StopPlaybackWithIndex | CVehicleRecording | READ | No |
| `0x4eb2c4` | CVehicleRecording::IsPlaybackGoingOnForCar | CVehicleRecording | READ | No |
| `0x4eb430` | CVehicleRecording::SetPlaybackSpeed | CVehicleRecording | READ | No |
| `0x4eb664` | CVehicleRecording::UnpausePlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4eb610` | CVehicleRecording::PausePlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4eb6c0` | CVehicleRecording::ChangeCarPlaybackToUseAI | CVehicleRecording | READ | No |
| `0x4eb804` | CVehicleRecording::SkipToEndAndStopPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4eb9dc` | CVehicleRecording::SkipToEndAndStopPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4ea8dc` | CVehicleRecording::InitAtStartOfGame | CVehicleRecording | READ | No |
| `0x4ea950` | CVehicleRecording::Init | CVehicleRecording | READ | No |
| `0x4eaa48` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4eac44` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4eae8c` | CVehicleRecording::StopPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4eb064` | CVehicleRecording::StopPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4ec3b8` | CVehicleRecording::SkipForwardInRecording | CVehicleRecording | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa976e0` | — | — | — | DATA | No |
