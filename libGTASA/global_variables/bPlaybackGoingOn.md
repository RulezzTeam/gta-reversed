# Global `bPlaybackGoingOn`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa976e0` |
| **Type** | `bool[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** record.h:111

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bPlaybackGoingOn
// Address:  0xa976e0
// Type:     bool[16]
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  record.h:111


bool[16] bPlaybackGoingOn;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ec28` | — | — | DATA | No |
| `0x4ebf90` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x4eb278` | CVehicleRecording::StopPlaybackWithIndex | CVehicleRecording | DATA | No |
| `0x4eb2cc` | CVehicleRecording::IsPlaybackGoingOnForCar | CVehicleRecording | READ | No |
| `0x4eb438` | CVehicleRecording::SetPlaybackSpeed | CVehicleRecording | READ | No |
| `0x4eb670` | CVehicleRecording::UnpausePlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4eb61c` | CVehicleRecording::PausePlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4eb6d0` | CVehicleRecording::ChangeCarPlaybackToUseAI | CVehicleRecording | READ | No |
| `0x4eb80c` | CVehicleRecording::SkipToEndAndStopPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4ea8ec` | CVehicleRecording::InitAtStartOfGame | CVehicleRecording | WRITE | No |
| `0x4ea95c` | CVehicleRecording::Init | CVehicleRecording | WRITE | No |
| `0x4eaa58` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4eac00` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | WRITE | No |
| `0x4eae90` | CVehicleRecording::StopPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4eb0b8` | CVehicleRecording::StopPlaybackRecordedCar | CVehicleRecording | WRITE | No |
| `0x4ec3c4` | CVehicleRecording::SkipForwardInRecording | CVehicleRecording | READ | No |
