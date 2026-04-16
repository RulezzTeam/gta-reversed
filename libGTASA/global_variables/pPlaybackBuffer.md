# Global `pPlaybackBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa97560` |
| **Type** | `UInt8 *[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 128 bytes |

## Comments

**EOL Comment:** record.h:106

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pPlaybackBuffer
// Address:  0xa97560
// Type:     UInt8 *[16]
// Size:     128 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  record.h:106


UInt8 *[16] pPlaybackBuffer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fc88` | — | — | DATA | No |
| `0x4ebdc8` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x4eb244` | CVehicleRecording::StopPlaybackWithIndex | CVehicleRecording | DATA | No |
| `0x4eb75c` | CVehicleRecording::ChangeCarPlaybackToUseAI | CVehicleRecording | DATA | No |
| `0x4ebab0` | CVehicleRecording::SkipToEndAndStopPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4ea8c8` | CVehicleRecording::InitAtStartOfGame | CVehicleRecording | PARAM | No |
| `0x4ea934` | CVehicleRecording::Init | CVehicleRecording | PARAM | No |
| `0x4eabdc` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | WRITE | No |
| `0x4eabd8` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | PARAM | No |
| `0x4eac74` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4ead3c` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4ead2c` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4eae28` | CVehicleRecording::SetRecordingToPointClosestToCoors | CVehicleRecording | DATA | No |
| `0x4eb098` | CVehicleRecording::StopPlaybackRecordedCar | CVehicleRecording | WRITE | No |
| `0x4b9770` | CCarCtrl::SteerAICarWithPhysicsFollowPreRecordedPath | CCarCtrl | DATA | No |
| `0x4ec404` | CVehicleRecording::SkipForwardInRecording | CVehicleRecording | DATA | No |
