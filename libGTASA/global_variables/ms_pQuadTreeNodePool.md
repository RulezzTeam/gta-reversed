# Global `ms_pQuadTreeNodePool`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3d10` |
| **Type** | `CPool<CQuadTreeNode,_CQuadTreeNode> *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** QuadTree.h:53

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pQuadTreeNodePool
// Address:  0xcc3d10
// Type:     CPool<CQuadTreeNode,_CQuadTreeNode> *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  QuadTree.h:53


CPool<CQuadTreeNode,_CQuadTreeNode> * ms_pQuadTreeNodePool;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950af0` | — | — | DATA | No |
| `0x5f3638` | CQuadTreeNode::AddItem | CQuadTreeNode | READ | No |
| `0x5f2b0c` | CQuadTreeNode::InitPool | CQuadTreeNode | READ | No |
| `0x5f2b9c` | CQuadTreeNode::InitPool | CQuadTreeNode | WRITE | No |
| `0x5f2bb8` | CQuadTreeNode::operator_new | CQuadTreeNode | READ | No |
| `0x5f2c34` | CQuadTreeNode::operator_delete | CQuadTreeNode | READ | No |
| `0x5f2cb0` | CQuadTreeNode::~CQuadTreeNode | CQuadTreeNode | READ | No |
| `0x5f2cf8` | CQuadTreeNode::~CQuadTreeNode | CQuadTreeNode | READ | No |
| `0x5f2d40` | CQuadTreeNode::~CQuadTreeNode | CQuadTreeNode | READ | No |
| `0x5f2d88` | CQuadTreeNode::~CQuadTreeNode | CQuadTreeNode | READ | No |
