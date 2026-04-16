# Global `PTR_GetRadioStationName_00944e00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944e00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 f1 57 00 00 00 00 00`

**Decoded Value:** `0057f1a4`

### C-like Declaration

```c
// Global Variable: PTR_GetRadioStationName_00944e00
// Address:  0x944e00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 f1 57 00 00 00 00 00
// Decoded value:   0057f1a4

pointer PTR_GetRadioStationName_00944e00 = 0057f1a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327aa4` | CAERadioTrackManager::GetRadioStationName | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x57f1a4` | CAERadioTrackManager::GetRadioStationName | — | — | DATA | No |
