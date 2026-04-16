# Global `gRadioDJBanterBC`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9823b0` |
| **Type** | `int[12][2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 96 bytes |

## Comments

**EOL Comment:** RadioLookup.h:25

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `82 07 00 00 82 07 00 00 b9 00 00 00 b9 00 00 00 3b 01 00 00 3b 01 00 00 d6 01 00 00 d6 01 00 00 ff 02 00 00 ff 02 00 00 b2 03 00 00 b2 03 00 00 25 04 00 00 25 04 00 00 bd 04 00 00 bd 04 00 00 50 05 00 00 50 05 00 00 d2 05 00 00 d2 05 00 00 73 06 00 00 73 06 00 00 82 07 00 00 82 07 00 00`

### C-like Declaration

```c
// Global Variable: gRadioDJBanterBC
// Address:  0x9823b0
// Type:     int[12][2]
// Size:     96 bytes
// Section:  .data
// Initialized: Yes
// Comment:  RadioLookup.h:25

// Raw bytes (hex): 82 07 00 00 82 07 00 00 b9 00 00 00 b9 00 00 00 3b 01 00 00 3b 01 00 00 d6 01 00 00 d6 01 00 00 ff 02 00 00 ff 02 00 00 b2 03 00 00 b2 03 00 00 25 04 00 00 25 04 00 00 bd 04 00 00 bd 04 00 00 50 05 00 00 50 05 00 00 d2 05 00 00 d2 05 00 00 73 06 00 00 73 06 00 00 82 07 00 00 82 07 00 00

int[12][2] gRadioDJBanterBC = 0x8207000082070000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950000` | — | — | DATA | No |
| `0x57fcf8` | CAERadioTrackManager::ChooseDJBanterIndex | CAERadioTrackManager | DATA | No |
