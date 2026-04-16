# Global `bPlaybackPaused`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa97700` |
| **Type** | `bool[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** record.h:113

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bPlaybackPaused
// Address:  0xa97700
// Type:     bool[16]
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  record.h:113


bool[16] bPlaybackPaused;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c9d8` | — | — | DATA | No |
| `0x4ebfc0` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x4eb6a4` | CVehicleRecording::UnpausePlaybackRecordedCar | CVehicleRecording | DATA | No |
| `0x4eb654` | CVehicleRecording::PausePlaybackRecordedCar | CVehicleRecording | DATA | No |
| `0x4ea8f4` | CVehicleRecording::InitAtStartOfGame | CVehicleRecording | WRITE | No |
| `0x4ea960` | CVehicleRecording::Init | CVehicleRecording | WRITE | No |
| `0x4eac1c` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | WRITE | No |
| `0x4b9784` | CCarCtrl::SteerAICarWithPhysicsFollowPreRecordedPath | CCarCtrl | DATA | No |
