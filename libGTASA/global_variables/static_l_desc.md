# Global `static_l_desc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95bdc0` |
| **Type** | `static_tree_desc.conflict` |
| **Section** | `.data` |
| **Base Type** | `static_tree_desc_s.conflict` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** trees.c:129

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `4c 9a 81 00 00 00 00 00 44 9f 81 00 00 00 00 00 01 01 00 00 1e 01 00 00 0f 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: static_l_desc
// Address:  0x95bdc0
// Type:     static_tree_desc.conflict
// Base type: static_tree_desc_s.conflict
// Size:     32 bytes
// Section:  .data
// Initialized: Yes
// Comment:  trees.c:129

// Raw bytes (hex): 4c 9a 81 00 00 00 00 00 44 9f 81 00 00 00 00 00 01 01 00 00 1e 01 00 00 0f 00 00 00 00 00 00 00

static_tree_desc_s.conflict static_l_desc = 0x4c9a810000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3b4a54` | _tr_init | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x819a4c` | — | — | — | DATA | No |
