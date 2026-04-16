# Global `PlaybackSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa976a0` |
| **Type** | `float[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** record.h:110

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PlaybackSpeed
// Address:  0xa976a0
// Type:     float[16]
// Size:     64 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  record.h:110


float[16] PlaybackSpeed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d320` | — | — | DATA | No |
| `0x4eb600` | CVehicleRecording::SetPlaybackSpeed | CVehicleRecording | WRITE | No |
| `0x4eac60` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | WRITE | No |
| `0x4b99d8` | CCarCtrl::SteerAICarWithPhysicsFollowPreRecordedPath | CCarCtrl | DATA | No |
