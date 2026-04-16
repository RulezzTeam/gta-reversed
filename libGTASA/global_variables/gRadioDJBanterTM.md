# Global `gRadioDJBanterTM`

| Property | Value |
| -------- | ----- |
| **Address** | `0x982590` |
| **Type** | `int[12][2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 96 bytes |

## Comments

**EOL Comment:** RadioLookup.h:105

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `82 07 00 00 82 07 00 00 d0 00 00 00 d1 00 00 00 59 01 00 00 5a 01 00 00 ea 01 00 00 ec 01 00 00 27 03 00 00 29 03 00 00 cf 03 00 00 d1 03 00 00 40 04 00 00 41 04 00 00 d5 04 00 00 d6 04 00 00 65 05 00 00 66 05 00 00 f1 05 00 00 f2 05 00 00 98 06 00 00 99 06 00 00 82 07 00 00 82 07 00 00`

### C-like Declaration

```c
// Global Variable: gRadioDJBanterTM
// Address:  0x982590
// Type:     int[12][2]
// Size:     96 bytes
// Section:  .data
// Initialized: Yes
// Comment:  RadioLookup.h:105

// Raw bytes (hex): 82 07 00 00 82 07 00 00 d0 00 00 00 d1 00 00 00 59 01 00 00 5a 01 00 00 ea 01 00 00 ec 01 00 00 27 03 00 00 29 03 00 00 cf 03 00 00 d1 03 00 00 40 04 00 00 41 04 00 00 d5 04 00 00 d6 04 00 00 65 05 00 00 66 05 00 00 f1 05 00 00 f2 05 00 00 98 06 00 00 99 06 00 00 82 07 00 00 82 07 00 00

int[12][2] gRadioDJBanterTM = 0x8207000082070000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c758` | — | — | DATA | No |
| `0x580024` | CAERadioTrackManager::ChooseDJBanterIndex | CAERadioTrackManager | PARAM | No |
