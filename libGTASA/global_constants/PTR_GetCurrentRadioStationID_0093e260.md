# Global `PTR_GetCurrentRadioStationID_0093e260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e260` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 f5 57 00 00 00 00 00`

**Decoded Value:** `0057f5a0`

### C-like Declaration

```c
// Global Variable: PTR_GetCurrentRadioStationID_0093e260
// Address:  0x93e260
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 f5 57 00 00 00 00 00
// Decoded value:   0057f5a0

pointer PTR_GetCurrentRadioStationID_0093e260 = 0057f5a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31a364` | CAERadioTrackManager::GetCurrentRadioStationID | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x57f5a0` | CAERadioTrackManager::GetCurrentRadioStationID | — | — | DATA | No |
