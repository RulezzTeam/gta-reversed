# Global `gRadioDJBanterTN`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9825f0` |
| **Type** | `int[12][2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 96 bytes |

## Comments

**EOL Comment:** RadioLookup.h:121

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `27 00 00 00 3b 00 00 00 d2 00 00 00 d3 00 00 00 5b 01 00 00 5c 01 00 00 ed 01 00 00 ef 01 00 00 2a 03 00 00 2b 03 00 00 d2 03 00 00 d4 03 00 00 42 04 00 00 43 04 00 00 d7 04 00 00 d8 04 00 00 67 05 00 00 68 05 00 00 f3 05 00 00 f4 05 00 00 9a 06 00 00 9b 06 00 00 82 07 00 00 82 07 00 00`

### C-like Declaration

```c
// Global Variable: gRadioDJBanterTN
// Address:  0x9825f0
// Type:     int[12][2]
// Size:     96 bytes
// Section:  .data
// Initialized: Yes
// Comment:  RadioLookup.h:121

// Raw bytes (hex): 27 00 00 00 3b 00 00 00 d2 00 00 00 d3 00 00 00 5b 01 00 00 5c 01 00 00 ed 01 00 00 ef 01 00 00 2a 03 00 00 2b 03 00 00 d2 03 00 00 d4 03 00 00 42 04 00 00 43 04 00 00 d7 04 00 00 d8 04 00 00 67 05 00 00 68 05 00 00 f3 05 00 00 f4 05 00 00 9a 06 00 00 9b 06 00 00 82 07 00 00 82 07 00 00

int[12][2] gRadioDJBanterTN = 0x270000003b000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d748` | — | — | DATA | No |
| `0x58007c` | CAERadioTrackManager::ChooseDJBanterIndex | CAERadioTrackManager | PARAM | No |
| `0x57ff60` | CAERadioTrackManager::ChooseDJBanterIndex | CAERadioTrackManager | PARAM | No |
