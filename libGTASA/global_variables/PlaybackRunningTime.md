# Global `PlaybackRunningTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa97660` |
| **Type** | `float[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** record.h:109

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PlaybackRunningTime
// Address:  0xa97660
// Type:     float[16]
// Size:     64 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  record.h:109


float[16] PlaybackRunningTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f7c0` | — | — | DATA | No |
| `0x4ebfd0` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x4ebea4` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x4eac78` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | WRITE | No |
| `0x4eaca4` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4ec4c4` | CVehicleRecording::SkipForwardInRecording | CVehicleRecording | DATA | No |
