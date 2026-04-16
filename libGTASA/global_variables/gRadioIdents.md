# Global `gRadioIdents`

| Property | Value |
| -------- | ----- |
| **Address** | `0x982770` |
| **Type** | `int[12][2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 96 bytes |

## Comments

**EOL Comment:** RadioLookup.h:185

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `82 07 00 00 82 07 00 00 dc 00 00 00 e6 00 00 00 64 01 00 00 6c 01 00 00 f6 01 00 00 00 02 00 00 33 03 00 00 3a 03 00 00 82 07 00 00 82 07 00 00 4c 04 00 00 56 04 00 00 e0 04 00 00 ea 04 00 00 6f 05 00 00 76 05 00 00 fc 05 00 00 05 06 00 00 a2 06 00 00 a9 06 00 00 1d 07 00 00 24 07 00 00`

### C-like Declaration

```c
// Global Variable: gRadioIdents
// Address:  0x982770
// Type:     int[12][2]
// Size:     96 bytes
// Section:  .data
// Initialized: Yes
// Comment:  RadioLookup.h:185

// Raw bytes (hex): 82 07 00 00 82 07 00 00 dc 00 00 00 e6 00 00 00 64 01 00 00 6c 01 00 00 f6 01 00 00 00 02 00 00 33 03 00 00 3a 03 00 00 82 07 00 00 82 07 00 00 4c 04 00 00 56 04 00 00 e0 04 00 00 ea 04 00 00 6f 05 00 00 76 05 00 00 fc 05 00 00 05 06 00 00 a2 06 00 00 a9 06 00 00 1d 07 00 00 24 07 00 00

int[12][2] gRadioIdents = 0x8207000082070000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bfe8` | — | — | DATA | No |
| `0x57f774` | CAERadioTrackManager::ChooseIdentIndex | CAERadioTrackManager | DATA | No |
| `0x57f7f0` | CAERadioTrackManager::ChooseIdentIndex | CAERadioTrackManager | DATA | No |
| `0x57f7b8` | CAERadioTrackManager::ChooseIdentIndex | CAERadioTrackManager | DATA | No |
