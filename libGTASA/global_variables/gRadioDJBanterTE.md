# Global `gRadioDJBanterTE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x982530` |
| **Type** | `int[12][2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 96 bytes |

## Comments

**EOL Comment:** RadioLookup.h:89

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `82 07 00 00 82 07 00 00 ce 00 00 00 cf 00 00 00 82 07 00 00 82 07 00 00 e8 01 00 00 e9 01 00 00 25 03 00 00 26 03 00 00 cc 03 00 00 ce 03 00 00 3e 04 00 00 3f 04 00 00 d3 04 00 00 d4 04 00 00 64 05 00 00 64 05 00 00 ef 05 00 00 f0 05 00 00 96 06 00 00 97 06 00 00 82 07 00 00 82 07 00 00`

### C-like Declaration

```c
// Global Variable: gRadioDJBanterTE
// Address:  0x982530
// Type:     int[12][2]
// Size:     96 bytes
// Section:  .data
// Initialized: Yes
// Comment:  RadioLookup.h:89

// Raw bytes (hex): 82 07 00 00 82 07 00 00 ce 00 00 00 cf 00 00 00 82 07 00 00 82 07 00 00 e8 01 00 00 e9 01 00 00 25 03 00 00 26 03 00 00 cc 03 00 00 ce 03 00 00 3e 04 00 00 3f 04 00 00 d3 04 00 00 d4 04 00 00 64 05 00 00 64 05 00 00 ef 05 00 00 f0 05 00 00 96 06 00 00 97 06 00 00 82 07 00 00 82 07 00 00

int[12][2] gRadioDJBanterTE = 0x8207000082070000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c6a8` | — | — | DATA | No |
| `0x580050` | CAERadioTrackManager::ChooseDJBanterIndex | CAERadioTrackManager | PARAM | No |
