# Global `PlaybackBufferSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa97620` |
| **Type** | `Int32[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** record.h:108

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PlaybackBufferSize
// Address:  0xa97620
// Type:     Int32[16]
// Size:     64 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  record.h:108


Int32[16] PlaybackBufferSize;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951668` | — | — | DATA | No |
| `0x4ebde8` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x4ebe78` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x4eb260` | CVehicleRecording::StopPlaybackWithIndex | CVehicleRecording | DATA | No |
| `0x4eb72c` | CVehicleRecording::ChangeCarPlaybackToUseAI | CVehicleRecording | DATA | No |
| `0x4ebab4` | CVehicleRecording::SkipToEndAndStopPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4eac70` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | WRITE | No |
| `0x4ead0c` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | WRITE | No |
| `0x4eae04` | CVehicleRecording::SetRecordingToPointClosestToCoors | CVehicleRecording | DATA | No |
| `0x4b9850` | CCarCtrl::SteerAICarWithPhysicsFollowPreRecordedPath | CCarCtrl | DATA | No |
| `0x4ec424` | CVehicleRecording::SkipForwardInRecording | CVehicleRecording | DATA | No |
