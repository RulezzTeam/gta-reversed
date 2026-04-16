# Global `PTR_PopulateFavoriteRadioStationList_00945b18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945b18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 aa 5f 00 00 00 00 00`

**Decoded Value:** `005faa80`

### C-like Declaration

```c
// Global Variable: PTR_PopulateFavoriteRadioStationList_00945b18
// Address:  0x945b18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 aa 5f 00 00 00 00 00
// Decoded value:   005faa80

pointer PTR_PopulateFavoriteRadioStationList_00945b18 = 005faa80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3294d4` | CStats::PopulateFavoriteRadioStationList | CStats | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5faa80` | CStats::PopulateFavoriteRadioStationList | — | — | DATA | No |
