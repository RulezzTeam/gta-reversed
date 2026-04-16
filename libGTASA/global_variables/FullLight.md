# Global `FullLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98f5f8` |
| **Type** | `RwRGBAReal` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** lights.cpp:59

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f 00 00 80 3f 00 00 80 3f 00 00 80 3f`

### C-like Declaration

```c
// Global Variable: FullLight
// Address:  0x98f5f8
// Type:     RwRGBAReal
// Size:     16 bytes
// Section:  .data
// Initialized: Yes
// Comment:  lights.cpp:59

// Raw bytes (hex): 00 00 80 3f 00 00 80 3f 00 00 80 3f 00 00 80 3f

RwRGBAReal FullLight = 0x0000803f0000803f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9511f0` | — | — | DATA | No |
| `0x7f6730` | SetFullAmbient | — | PARAM | No |
