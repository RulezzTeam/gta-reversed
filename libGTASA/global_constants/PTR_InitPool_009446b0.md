# Global `PTR_InitPool_009446b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9446b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 2a 5f 00 00 00 00 00`

**Decoded Value:** `005f2af8`

### C-like Declaration

```c
// Global Variable: PTR_InitPool_009446b0
// Address:  0x9446b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 2a 5f 00 00 00 00 00
// Decoded value:   005f2af8

pointer PTR_InitPool_009446b0 = 005f2af8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326c04` | CQuadTreeNode::InitPool | CQuadTreeNode | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f2af8` | CQuadTreeNode::InitPool | — | — | DATA | No |
