# Global `gRadioDJBanterWR`

| Property | Value |
| -------- | ----- |
| **Address** | `0x982650` |
| **Type** | `int[12][2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 96 bytes |

## Comments

**EOL Comment:** RadioLookup.h:137

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `82 07 00 00 82 07 00 00 d7 00 00 00 d9 00 00 00 5f 01 00 00 61 01 00 00 f2 01 00 00 f3 01 00 00 2f 03 00 00 30 03 00 00 82 07 00 00 82 07 00 00 46 04 00 00 49 04 00 00 db 04 00 00 dd 04 00 00 6b 05 00 00 6c 05 00 00 f7 05 00 00 f9 05 00 00 9f 06 00 00 a0 06 00 00 82 07 00 00 82 07 00 00`

### C-like Declaration

```c
// Global Variable: gRadioDJBanterWR
// Address:  0x982650
// Type:     int[12][2]
// Size:     96 bytes
// Section:  .data
// Initialized: Yes
// Comment:  RadioLookup.h:137

// Raw bytes (hex): 82 07 00 00 82 07 00 00 d7 00 00 00 d9 00 00 00 5f 01 00 00 61 01 00 00 f2 01 00 00 f3 01 00 00 2f 03 00 00 30 03 00 00 82 07 00 00 82 07 00 00 46 04 00 00 49 04 00 00 db 04 00 00 dd 04 00 00 6b 05 00 00 6c 05 00 00 f7 05 00 00 f9 05 00 00 9f 06 00 00 a0 06 00 00 82 07 00 00 82 07 00 00

int[12][2] gRadioDJBanterWR = 0x8207000082070000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951458` | — | — | DATA | No |
| `0x57ff3c` | CAERadioTrackManager::ChooseDJBanterIndex | CAERadioTrackManager | PARAM | No |
