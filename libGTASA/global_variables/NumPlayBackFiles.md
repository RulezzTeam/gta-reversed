# Global `NumPlayBackFiles`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9a3f8` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** record.h:120

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumPlayBackFiles
// Address:  0xa9a3f8
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  record.h:120


sdword NumPlayBackFiles;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f2b8` | — | — | DATA | No |
| `0x4eaa0c` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4ead6c` | CVehicleRecording::FindIndexWithFileNameNumber | CVehicleRecording | READ | No |
| `0x4eadb4` | CVehicleRecording::RequestRecordingFile | CVehicleRecording | READ | No |
| `0x4ed06c` | CRestart::FindClosestHospitalRestartPoint | CRestart | READ | No |
| `0x4ec5f0` | CVehicleRecording::RegisterRecordingFile | CVehicleRecording | READ | No |
| `0x4ec610` | CVehicleRecording::RegisterRecordingFile | CVehicleRecording | WRITE | No |
| `0x4ec624` | CVehicleRecording::HasRecordingFileBeenLoaded | CVehicleRecording | READ | No |
