# Global `PTR_StreamingArray_00951700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951700` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 77 a9 00 00 00 00 00`

**Decoded Value:** `00a97770`

### C-like Declaration

```c
// Global Variable: PTR_StreamingArray_00951700
// Address:  0x951700
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 77 a9 00 00 00 00 00
// Decoded value:   00a97770

pointer PTR_StreamingArray_00951700 = 00a97770;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ebd64` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x4eb258` | CVehicleRecording::StopPlaybackWithIndex | CVehicleRecording | READ | No |
| `0x4ebb0c` | CVehicleRecording::SkipToEndAndStopPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4ea890` | CVehicleRecording::InitAtStartOfGame | CVehicleRecording | READ | No |
| `0x4ea958` | CVehicleRecording::Init | CVehicleRecording | READ | No |
| `0x4eaa1c` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4eab5c` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4eab80` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4ea998` | CVehicleRecording::ShutDown | CVehicleRecording | READ | No |
| `0x4ead80` | CVehicleRecording::FindIndexWithFileNameNumber | CVehicleRecording | READ | No |
| `0x4eadc4` | CVehicleRecording::RequestRecordingFile | CVehicleRecording | READ | No |
| `0x4eb0ac` | CVehicleRecording::StopPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4ec864` | CVehicleRecording::RemoveAllRecordingsThatArentUsed | CVehicleRecording | READ | No |
| `0x4ec5f4` | CVehicleRecording::RegisterRecordingFile | CVehicleRecording | READ | No |
| `0x4ec690` | CVehicleRecording::RemoveRecordingFile | CVehicleRecording | READ | No |
| `0x4ec634` | CVehicleRecording::HasRecordingFileBeenLoaded | CVehicleRecording | READ | No |
| `0x4ec660` | CVehicleRecording::HasRecordingFileBeenLoaded | CVehicleRecording | READ | No |
| `0x4ec710` | CVehicleRecording::Load | CVehicleRecording | READ | No |
| `0x4ec7ec` | CVehicleRecording::SmoothRecording | CVehicleRecording | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa97770` | — | — | — | DATA | No |
