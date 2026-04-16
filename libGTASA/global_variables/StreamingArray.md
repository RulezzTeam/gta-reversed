# Global `StreamingArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa97770` |
| **Type** | `CVehicleRecordingStreaming[475]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 11400 bytes |

## Comments

**EOL Comment:** record.h:119

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: StreamingArray
// Address:  0xa97770
// Type:     CVehicleRecordingStreaming[475]
// Size:     11400 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  record.h:119


CVehicleRecordingStreaming[475] StreamingArray;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951700` | — | — | DATA | No |
| `0x4eaa24` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4eab88` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4eac34` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | WRITE | No |
| `0x4ead88` | CVehicleRecording::FindIndexWithFileNameNumber | CVehicleRecording | READ | No |
| `0x4eadcc` | CVehicleRecording::RequestRecordingFile | CVehicleRecording | READ | No |
| `0x4ec608` | CVehicleRecording::RegisterRecordingFile | CVehicleRecording | DATA | No |
| `0x4ec6a0` | CVehicleRecording::RemoveRecordingFile | CVehicleRecording | READ | No |
| `0x4ec63c` | CVehicleRecording::HasRecordingFileBeenLoaded | CVehicleRecording | READ | No |
