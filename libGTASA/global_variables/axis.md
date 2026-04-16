# Global `axis`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98f63c` |
| **Type** | `RwV3d` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** VisibilityPlugins.cpp:609

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: axis
// Address:  0x98f63c
// Type:     RwV3d
// Size:     12 bytes
// Section:  .data
// Initialized: Yes
// Comment:  VisibilityPlugins.cpp:609

// Raw bytes (hex): 00 00 80 3f 00 00 00 00 00 00 00 00

RwV3d axis = 0x0000803f00000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f9bd8` | CVisibilityPlugins::RenderWeaponPedsForPC | CVisibilityPlugins | PARAM | No |
