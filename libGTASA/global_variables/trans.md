# Global `trans`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98f648` |
| **Type** | `RwV3d` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** VisibilityPlugins.cpp:611

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `0a d7 23 3d cd cc 4c bd 00 00 00 00`

### C-like Declaration

```c
// Global Variable: trans
// Address:  0x98f648
// Type:     RwV3d
// Size:     12 bytes
// Section:  .data
// Initialized: Yes
// Comment:  VisibilityPlugins.cpp:611

// Raw bytes (hex): 0a d7 23 3d cd cc 4c bd 00 00 00 00

RwV3d trans = 0x0ad7233dcdcc4cbd;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f9c00` | CVisibilityPlugins::RenderWeaponPedsForPC | CVisibilityPlugins | PARAM | No |
