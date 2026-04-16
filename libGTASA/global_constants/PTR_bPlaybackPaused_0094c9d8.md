# Global `PTR_bPlaybackPaused_0094c9d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c9d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 77 a9 00 00 00 00 00`

**Decoded Value:** `00a97700`

### C-like Declaration

```c
// Global Variable: PTR_bPlaybackPaused_0094c9d8
// Address:  0x94c9d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 77 a9 00 00 00 00 00
// Decoded value:   00a97700

pointer PTR_bPlaybackPaused_0094c9d8 = 00a97700;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ebfbc` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x4eb6a0` | CVehicleRecording::UnpausePlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4eb64c` | CVehicleRecording::PausePlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4ea8e4` | CVehicleRecording::InitAtStartOfGame | CVehicleRecording | READ | No |
| `0x4ea954` | CVehicleRecording::Init | CVehicleRecording | READ | No |
| `0x4eac40` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | READ | No |
| `0x4b977c` | CCarCtrl::SteerAICarWithPhysicsFollowPreRecordedPath | CCarCtrl | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa97700` | — | — | — | DATA | No |
