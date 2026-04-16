# Global `JETPACK_POS_OFFSET`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ce54` |
| **Type** | `RwV3d` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** TaskJumpFall.cpp:4092

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc cc 3d 0a d7 a3 3d 00 00 00 00`

### C-like Declaration

```c
// Global Variable: JETPACK_POS_OFFSET
// Address:  0x98ce54
// Type:     RwV3d
// Size:     12 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskJumpFall.cpp:4092

// Raw bytes (hex): cd cc cc 3d 0a d7 a3 3d 00 00 00 00

RwV3d JETPACK_POS_OFFSET = 0xcdcccc3d0ad7a33d;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950a08` | — | — | DATA | No |
| `0x74beb8` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | PARAM | No |
