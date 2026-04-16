# Global `PTR_bPlaybackLooped_00951360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951360` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 76 a9 00 00 00 00 00`

**Decoded Value:** `00a976f0`

### C-like Declaration

```c
// Global Variable: PTR_bPlaybackLooped_00951360
// Address:  0x951360
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 76 a9 00 00 00 00 00
// Decoded value:   00a976f0

pointer PTR_bPlaybackLooped_00951360 = 00a976f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ebf24` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x4eac0c` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa976f0` | — | — | — | DATA | No |
