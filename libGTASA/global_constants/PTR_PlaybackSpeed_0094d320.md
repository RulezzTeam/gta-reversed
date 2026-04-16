# Global `PTR_PlaybackSpeed_0094d320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d320` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 76 a9 00 00 00 00 00`

**Decoded Value:** `00a976a0`

### C-like Declaration

```c
// Global Variable: PTR_PlaybackSpeed_0094d320
// Address:  0x94d320
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 76 a9 00 00 00 00 00
// Decoded value:   00a976a0

pointer PTR_PlaybackSpeed_0094d320 = 00a976a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ebda0` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x4eb5fc` | CVehicleRecording::SetPlaybackSpeed | CVehicleRecording | READ | No |
| `0x4eabf0` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4b99b8` | CCarCtrl::SteerAICarWithPhysicsFollowPreRecordedPath | CCarCtrl | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa976a0` | — | — | — | DATA | No |
