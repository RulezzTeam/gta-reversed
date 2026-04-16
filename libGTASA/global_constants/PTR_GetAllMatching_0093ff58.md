# Global `PTR_GetAllMatching_0093ff58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ff58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 30 5f 00 00 00 00 00`

**Decoded Value:** `005f30a0`

### C-like Declaration

```c
// Global Variable: PTR_GetAllMatching_0093ff58
// Address:  0x93ff58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 30 5f 00 00 00 00 00
// Decoded value:   005f30a0

pointer PTR_GetAllMatching_0093ff58 = 005f30a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31dd54` | CQuadTreeNode::GetAllMatching | CQuadTreeNode | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f30a0` | CQuadTreeNode::GetAllMatching | — | — | DATA | No |
