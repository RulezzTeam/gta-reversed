# Global `gRadioDJBanterGN`

| Property | Value |
| -------- | ----- |
| **Address** | `0x982470` |
| **Type** | `int[12][2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 96 bytes |

## Comments

**EOL Comment:** RadioLookup.h:57

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 26 00 00 00 bc 00 00 00 cd 00 00 00 3e 01 00 00 53 01 00 00 d9 01 00 00 e4 01 00 00 02 03 00 00 22 03 00 00 b5 03 00 00 cb 03 00 00 28 04 00 00 39 04 00 00 c0 04 00 00 ce 04 00 00 53 05 00 00 60 05 00 00 d5 05 00 00 ea 05 00 00 76 06 00 00 90 06 00 00 82 07 00 00 82 07 00 00`

### C-like Declaration

```c
// Global Variable: gRadioDJBanterGN
// Address:  0x982470
// Type:     int[12][2]
// Size:     96 bytes
// Section:  .data
// Initialized: Yes
// Comment:  RadioLookup.h:57

// Raw bytes (hex): 00 00 00 00 26 00 00 00 bc 00 00 00 cd 00 00 00 3e 01 00 00 53 01 00 00 d9 01 00 00 e4 01 00 00 02 03 00 00 22 03 00 00 b5 03 00 00 cb 03 00 00 28 04 00 00 39 04 00 00 c0 04 00 00 ce 04 00 00 53 05 00 00 60 05 00 00 d5 05 00 00 ea 05 00 00 76 06 00 00 90 06 00 00 82 07 00 00 82 07 00 00

int[12][2] gRadioDJBanterGN = 0x0000000026000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a188` | — | — | DATA | No |
| `0x580764` | CAERadioTrackManager::ChooseDJBanterIndexFromList | CAERadioTrackManager | DATA | No |
| `0x5800a0` | CAERadioTrackManager::ChooseDJBanterIndex | CAERadioTrackManager | PARAM | No |
