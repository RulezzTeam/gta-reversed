# Global `PTR_InitialiseRadioStationID_009473b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9473b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 f1 57 00 00 00 00 00`

**Decoded Value:** `0057f190`

### C-like Declaration

```c
// Global Variable: PTR_InitialiseRadioStationID_009473b8
// Address:  0x9473b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 f1 57 00 00 00 00 00
// Decoded value:   0057f190

pointer PTR_InitialiseRadioStationID_009473b8 = 0057f190;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32c614` | CAERadioTrackManager::InitialiseRadioStationID | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x57f190` | CAERadioTrackManager::InitialiseRadioStationID | — | — | DATA | No |
