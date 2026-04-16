# Global `CurrentPresetView`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cd2c` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** skeleton.cpp:164

**Plate Comment:** CurrentPresetView

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: CurrentPresetView
// Address:  0x98cd2c
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  skeleton.cpp:164

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

sdword CurrentPresetView = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6d5280` | RsGetPresetViewDescription | — | READ | No |
| `0x6d4dc0` | RsSetPresetView | — | WRITE | No |
| `0x6d4e8c` | RsSetNextPresetView | — | READ | No |
| `0x6d4e9c` | RsSetNextPresetView | — | WRITE | No |
| `0x6d4ed8` | RsSetPreviousPresetView | — | READ | No |
| `0x6d4ee8` | RsSetPreviousPresetView | — | WRITE | No |
| `0x6d4fc8` | RsLoadPresetViews | — | WRITE | No |
