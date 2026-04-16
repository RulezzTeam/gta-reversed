# Global `PTR_NumPlayBackFiles_0094f2b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f2b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 a3 a9 00 00 00 00 00`

**Decoded Value:** `00a9a3f8`

### C-like Declaration

```c
// Global Variable: PTR_NumPlayBackFiles_0094f2b8
// Address:  0x94f2b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 a3 a9 00 00 00 00 00
// Decoded value:   00a9a3f8

pointer PTR_NumPlayBackFiles_0094f2b8 = 00a9a3f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4eaa04` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4ead68` | CVehicleRecording::FindIndexWithFileNameNumber | CVehicleRecording | READ | No |
| `0x4eadb0` | CVehicleRecording::RequestRecordingFile | CVehicleRecording | READ | No |
| `0x4ec5e0` | CVehicleRecording::RegisterRecordingFile | CVehicleRecording | READ | No |
| `0x4ec620` | CVehicleRecording::HasRecordingFileBeenLoaded | CVehicleRecording | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa9a3f8` | — | — | — | DATA | No |
