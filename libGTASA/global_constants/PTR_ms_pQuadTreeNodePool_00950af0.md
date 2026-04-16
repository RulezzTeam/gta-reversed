# Global `PTR_ms_pQuadTreeNodePool_00950af0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950af0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 3d cc 00 00 00 00 00`

**Decoded Value:** `00cc3d10`

### C-like Declaration

```c
// Global Variable: PTR_ms_pQuadTreeNodePool_00950af0
// Address:  0x950af0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 3d cc 00 00 00 00 00
// Decoded value:   00cc3d10

pointer PTR_ms_pQuadTreeNodePool_00950af0 = 00cc3d10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f3468` | CQuadTreeNode::AddItem | CQuadTreeNode | READ | No |
| `0x5f2b08` | CQuadTreeNode::InitPool | CQuadTreeNode | READ | No |
| `0x5f2bb0` | CQuadTreeNode::operator_new | CQuadTreeNode | READ | No |
| `0x5f2c30` | CQuadTreeNode::operator_delete | CQuadTreeNode | READ | No |
| `0x5f2cac` | CQuadTreeNode::~CQuadTreeNode | CQuadTreeNode | READ | No |
| `0x5f2cf4` | CQuadTreeNode::~CQuadTreeNode | CQuadTreeNode | READ | No |
| `0x5f2d3c` | CQuadTreeNode::~CQuadTreeNode | CQuadTreeNode | READ | No |
| `0x5f2d84` | CQuadTreeNode::~CQuadTreeNode | CQuadTreeNode | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3d10` | — | — | — | DATA | No |
