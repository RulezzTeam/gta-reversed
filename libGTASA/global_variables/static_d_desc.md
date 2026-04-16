# Global `static_d_desc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95bde0` |
| **Type** | `static_tree_desc.conflict` |
| **Section** | `.data` |
| **Base Type** | `static_tree_desc_s.conflict` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** trees.c:132

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cc 9e 81 00 00 00 00 00 b8 9f 81 00 00 00 00 00 00 00 00 00 1e 00 00 00 0f 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: static_d_desc
// Address:  0x95bde0
// Type:     static_tree_desc.conflict
// Base type: static_tree_desc_s.conflict
// Size:     32 bytes
// Section:  .data
// Initialized: Yes
// Comment:  trees.c:132

// Raw bytes (hex): cc 9e 81 00 00 00 00 00 b8 9f 81 00 00 00 00 00 00 00 00 00 1e 00 00 00 0f 00 00 00 00 00 00 00

static_tree_desc_s.conflict static_d_desc = 0xcc9e810000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3b4a68` | _tr_init | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x819ecc` | — | — | — | DATA | No |
