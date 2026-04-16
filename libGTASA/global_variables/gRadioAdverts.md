# Global `gRadioAdverts`

| Property | Value |
| -------- | ----- |
| **Address** | `0x982348` |
| **Type** | `int[2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** RadioLookup.h:4

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `42 00 00 00 86 00 00 00`

### C-like Declaration

```c
// Global Variable: gRadioAdverts
// Address:  0x982348
// Type:     int[2]
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  RadioLookup.h:4

// Raw bytes (hex): 42 00 00 00 86 00 00 00

int[2] gRadioAdverts = 0x4200000086000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ee08` | — | — | DATA | No |
| `0x57fa8c` | CAERadioTrackManager::ChooseAdvertIndex | CAERadioTrackManager | READ | No |
