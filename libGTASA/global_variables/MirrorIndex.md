# Global `MirrorIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98eda8` |
| **Type** | `RwImVertexIndex[6]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** specialfx.cpp:5397

**Plate Comment:** MirrorIndex

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 01 00 02 00 00 00 02 00 03 00`

### C-like Declaration

```c
// Global Variable: MirrorIndex
// Address:  0x98eda8
// Type:     RwImVertexIndex[6]
// Size:     12 bytes
// Section:  .data
// Initialized: Yes
// Comment:  specialfx.cpp:5397

// Raw bytes (hex): 00 00 01 00 02 00 00 00 02 00 03 00

RwImVertexIndex[6] MirrorIndex = 0x0000010002000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e98d0` | CMirrors::RenderMirrorBuffer | CMirrors | PARAM | No |
| `0x7e9b6c` | CMirrors::RenderMirrorBuffer | CMirrors | READ | No |
| `0x7e998c` | CMirrors::RenderMirrorBuffer | CMirrors | READ | No |
| `0x7e9a50` | CMirrors::RenderMirrorBuffer | CMirrors | READ | No |
