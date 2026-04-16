# Global `Yaxis`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cd3c` |
| **Type** | `RwV3d` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** skeleton.cpp:157

**Plate Comment:** Yaxis

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 80 3f 00 00 00 00`

### C-like Declaration

```c
// Global Variable: Yaxis
// Address:  0x98cd3c
// Type:     RwV3d
// Size:     12 bytes
// Section:  .data
// Initialized: Yes
// Comment:  skeleton.cpp:157

// Raw bytes (hex): 00 00 00 00 00 00 80 3f 00 00 00 00

RwV3d Yaxis = 0x000000000000803f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6d534c` | RsSavePresetView | — | READ | No |
| `0x6d4e18` | RsSetPresetView | — | PARAM | No |
