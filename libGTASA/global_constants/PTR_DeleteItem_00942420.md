# Global `PTR_DeleteItem_00942420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942420` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 36 5f 00 00 00 00 00`

**Decoded Value:** `005f36b0`

### C-like Declaration

```c
// Global Variable: PTR_DeleteItem_00942420
// Address:  0x942420
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 36 5f 00 00 00 00 00
// Decoded value:   005f36b0

pointer PTR_DeleteItem_00942420 = 005f36b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3226e4` | CQuadTreeNode::DeleteItem | CQuadTreeNode | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f36b0` | CQuadTreeNode::DeleteItem | — | — | DATA | No |
