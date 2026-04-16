# Global `JETPACK_ROT_AXIS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ce60` |
| **Type** | `RwV3d` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** TaskJumpFall.cpp:4093

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 80 3f 00 00 00 00`

### C-like Declaration

```c
// Global Variable: JETPACK_ROT_AXIS
// Address:  0x98ce60
// Type:     RwV3d
// Size:     12 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskJumpFall.cpp:4093

// Raw bytes (hex): 00 00 00 00 00 00 80 3f 00 00 00 00

RwV3d JETPACK_ROT_AXIS = 0x000000000000803f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950680` | — | — | DATA | No |
| `0x74becc` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | PARAM | No |
