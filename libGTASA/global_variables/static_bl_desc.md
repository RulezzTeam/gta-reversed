# Global `static_bl_desc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95be00` |
| **Type** | `static_tree_desc.conflict` |
| **Section** | `.data` |
| **Base Type** | `static_tree_desc_s.conflict` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** trees.c:135

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 00 00 30 a0 81 00 00 00 00 00 00 00 00 00 13 00 00 00 07 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: static_bl_desc
// Address:  0x95be00
// Type:     static_tree_desc.conflict
// Base type: static_tree_desc_s.conflict
// Size:     32 bytes
// Section:  .data
// Initialized: Yes
// Comment:  trees.c:135

// Raw bytes (hex): 00 00 00 00 00 00 00 00 30 a0 81 00 00 00 00 00 00 00 00 00 13 00 00 00 07 00 00 00 00 00 00 00

static_tree_desc_s.conflict static_bl_desc = 0x0000000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3b4a7c` | _tr_init | — | DATA | No |
