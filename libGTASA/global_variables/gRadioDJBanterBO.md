# Global `gRadioDJBanterBO`

| Property | Value |
| -------- | ----- |
| **Address** | `0x982410` |
| **Type** | `int[12][2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 96 bytes |

## Comments

**EOL Comment:** RadioLookup.h:41

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `82 07 00 00 82 07 00 00 ba 00 00 00 bb 00 00 00 3c 01 00 00 3d 01 00 00 d7 01 00 00 d8 01 00 00 00 03 00 00 01 03 00 00 b3 03 00 00 b4 03 00 00 26 04 00 00 27 04 00 00 be 04 00 00 bf 04 00 00 51 05 00 00 52 05 00 00 d3 05 00 00 d4 05 00 00 74 06 00 00 75 06 00 00 82 07 00 00 82 07 00 00`

### C-like Declaration

```c
// Global Variable: gRadioDJBanterBO
// Address:  0x982410
// Type:     int[12][2]
// Size:     96 bytes
// Section:  .data
// Initialized: Yes
// Comment:  RadioLookup.h:41

// Raw bytes (hex): 82 07 00 00 82 07 00 00 ba 00 00 00 bb 00 00 00 3c 01 00 00 3d 01 00 00 d7 01 00 00 d8 01 00 00 00 03 00 00 01 03 00 00 b3 03 00 00 b4 03 00 00 26 04 00 00 27 04 00 00 be 04 00 00 bf 04 00 00 51 05 00 00 52 05 00 00 d3 05 00 00 d4 05 00 00 74 06 00 00 75 06 00 00 82 07 00 00 82 07 00 00

int[12][2] gRadioDJBanterBO = 0x8207000082070000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cd68` | — | — | DATA | No |
| `0x57fd6c` | CAERadioTrackManager::ChooseDJBanterIndex | CAERadioTrackManager | DATA | No |
