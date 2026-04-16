# Global `gRadioDJBanterWF`

| Property | Value |
| -------- | ----- |
| **Address** | `0x982710` |
| **Type** | `int[12][2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 96 bytes |

## Comments

**EOL Comment:** RadioLookup.h:169

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `82 07 00 00 82 07 00 00 d4 00 00 00 d6 00 00 00 5d 01 00 00 5e 01 00 00 f0 01 00 00 f1 01 00 00 2c 03 00 00 2e 03 00 00 82 07 00 00 82 07 00 00 44 04 00 00 45 04 00 00 d9 04 00 00 da 04 00 00 69 05 00 00 6a 05 00 00 f5 05 00 00 f6 05 00 00 9c 06 00 00 9e 06 00 00 82 07 00 00 82 07 00 00`

### C-like Declaration

```c
// Global Variable: gRadioDJBanterWF
// Address:  0x982710
// Type:     int[12][2]
// Size:     96 bytes
// Section:  .data
// Initialized: Yes
// Comment:  RadioLookup.h:169

// Raw bytes (hex): 82 07 00 00 82 07 00 00 d4 00 00 00 d6 00 00 00 5d 01 00 00 5e 01 00 00 f0 01 00 00 f1 01 00 00 2c 03 00 00 2e 03 00 00 82 07 00 00 82 07 00 00 44 04 00 00 45 04 00 00 d9 04 00 00 da 04 00 00 69 05 00 00 6a 05 00 00 f5 05 00 00 f6 05 00 00 9c 06 00 00 9e 06 00 00 82 07 00 00 82 07 00 00

int[12][2] gRadioDJBanterWF = 0x8207000082070000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950fb8` | — | — | DATA | No |
| `0x57fff8` | CAERadioTrackManager::ChooseDJBanterIndex | CAERadioTrackManager | PARAM | No |
