# Global `PTR_PlayBackStreamingIndex_0094dbb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dbb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 77 a9 00 00 00 00 00`

**Decoded Value:** `00a97730`

### C-like Declaration

```c
// Global Variable: PTR_PlayBackStreamingIndex_0094dbb0
// Address:  0x94dbb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 77 a9 00 00 00 00 00
// Decoded value:   00a97730

pointer PTR_PlayBackStreamingIndex_0094dbb0 = 00a97730;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ebd60` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x4ec048` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x4eb234` | CVehicleRecording::StopPlaybackWithIndex | CVehicleRecording | READ | No |
| `0x4ebafc` | CVehicleRecording::SkipToEndAndStopPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4eac24` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4eb090` | CVehicleRecording::StopPlaybackRecordedCar | CVehicleRecording | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa97730` | — | — | — | DATA | No |
