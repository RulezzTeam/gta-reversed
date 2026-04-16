# Global `PlaybackIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa975e0` |
| **Type** | `Int32[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** record.h:107

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PlaybackIndex
// Address:  0xa975e0
// Type:     Int32[16]
// Size:     64 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  record.h:107


Int32[16] PlaybackIndex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f420` | — | — | DATA | No |
| `0x4ebdcc` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x4ebe10` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | WRITE | No |
| `0x4ebe5c` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | WRITE | No |
| `0x4eb79c` | CVehicleRecording::ChangeCarPlaybackToUseAI | CVehicleRecording | DATA | No |
| `0x4eac88` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | WRITE | No |
| `0x4eaccc` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4eae68` | CVehicleRecording::SetRecordingToPointClosestToCoors | CVehicleRecording | DATA | No |
| `0x4b97d0` | CCarCtrl::SteerAICarWithPhysicsFollowPreRecordedPath | CCarCtrl | DATA | No |
| `0x4b9860` | CCarCtrl::SteerAICarWithPhysicsFollowPreRecordedPath | CCarCtrl | DATA | No |
| `0x4b99f0` | CCarCtrl::SteerAICarWithPhysicsFollowPreRecordedPath | CCarCtrl | DATA | No |
| `0x4ec408` | CVehicleRecording::SkipForwardInRecording | CVehicleRecording | DATA | No |
| `0x4ec43c` | CVehicleRecording::SkipForwardInRecording | CVehicleRecording | DATA | No |
| `0x4ec47c` | CVehicleRecording::SkipForwardInRecording | CVehicleRecording | DATA | No |
