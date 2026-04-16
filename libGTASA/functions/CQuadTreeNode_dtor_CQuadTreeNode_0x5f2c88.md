# Function: `~CQuadTreeNode`

> **Qualified Name:** `CQuadTreeNode::~CQuadTreeNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f2c88` |
| **Signature** | `void ~CQuadTreeNode(CQuadTreeNode * this)` |
| **Return Type** | `void` |
| **Namespace** | `CQuadTreeNode` |
| **Class** | `CQuadTreeNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x5f2c88` .. `0x5f2dc7` |

## Function Metadata

**Comment:**

QuadTree.cpp:48
DWARF DIE: a689ea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CQuadTreeNode(CQuadTreeNode * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f2c88
 * Qualified namespace: CQuadTreeNode
 * Class / struct (namespace): CQuadTreeNode
 * Signature: void ~CQuadTreeNode(CQuadTreeNode * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CQuadTreeNode @ 0x5f2c88 | CQuadTreeNode
 * CALLEE: Flush @ 0x32f930 | CPtrListSingleLink
 * TYPE: CPool<CQuadTreeNode,_CQuadTreeNode> * | CPool<CQuadTreeNode,_CQuadTreeNode>
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CQuadTreeNode * | CQuadTreeNode
 * TYPE: ulong | ulong
 */

/* QuadTree.cpp:48
   DWARF DIE: a689ea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CQuadTreeNode(CQuadTreeNode * this) */

void __thiscall CQuadTreeNode::~CQuadTreeNode(CQuadTreeNode *this)

{
  long lVar1;
  CPool<CQuadTreeNode,_CQuadTreeNode> *pCVar2;
  int iVar3;
  ulong uVar4;
  CQuadTreeNode *pCVar5;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 i@[???] */
  pCVar5 = this->mp_Children[0];
  if (pCVar5 != (CQuadTreeNode *)0x0) {
    ~CQuadTreeNode(pCVar5);
    pCVar2 = ms_pQuadTreeNodePool;
                    /* Begin: inline void operator_delete(void * pVoid) */
                    /* Begin: inline void Delete(CPool<CQuadTreeNode,_CQuadTreeNode> * this,
                       CQuadTreeNode * pT)
                       Unresolved local var: int32 index@[???] */
    uVar4 = (long)pCVar5 - (long)ms_pQuadTreeNodePool->m_aStorage;
    lVar1 = (long)(uVar4 * 0x4000000) >> 0x20;
                    /* Begin: inline void SetIsFree(CPool<CQuadTreeNode,_CQuadTreeNode> * this,
                       int32 index, bool bIsFree) */
    ms_pQuadTreeNodePool->m_aFlags[lVar1] = ms_pQuadTreeNodePool->m_aFlags[lVar1] | 0x80;
    iVar3 = (int)(uVar4 >> 6);
    if (iVar3 < pCVar2->m_nFreeIndex) {
      pCVar2->m_nFreeIndex = iVar3;
    }
  }
  pCVar5 = this->mp_Children[1];
  if (pCVar5 != (CQuadTreeNode *)0x0) {
    ~CQuadTreeNode(pCVar5);
    pCVar2 = ms_pQuadTreeNodePool;
    uVar4 = (long)pCVar5 - (long)ms_pQuadTreeNodePool->m_aStorage;
    lVar1 = (long)(uVar4 * 0x4000000) >> 0x20;
    ms_pQuadTreeNodePool->m_aFlags[lVar1] = ms_pQuadTreeNodePool->m_aFlags[lVar1] | 0x80;
    iVar3 = (int)(uVar4 >> 6);
    if (iVar3 < pCVar2->m_nFreeIndex) {
      pCVar2->m_nFreeIndex = iVar3;
    }
  }
  pCVar5 = this->mp_Children[2];
  if (pCVar5 != (CQuadTreeNode *)0x0) {
    ~CQuadTreeNode(pCVar5);
    pCVar2 = ms_pQuadTreeNodePool;
    uVar4 = (long)pCVar5 - (long)ms_pQuadTreeNodePool->m_aStorage;
    lVar1 = (long)(uVar4 * 0x4000000) >> 0x20;
    ms_pQuadTreeNodePool->m_aFlags[lVar1] = ms_pQuadTreeNodePool->m_aFlags[lVar1] | 0x80;
    iVar3 = (int)(uVar4 >> 6);
    if (iVar3 < pCVar2->m_nFreeIndex) {
      pCVar2->m_nFreeIndex = iVar3;
    }
  }
  pCVar5 = this->mp_Children[3];
  if (pCVar5 != (CQuadTreeNode *)0x0) {
    ~CQuadTreeNode(pCVar5);
    pCVar2 = ms_pQuadTreeNodePool;
    uVar4 = (long)pCVar5 - (long)ms_pQuadTreeNodePool->m_aStorage;
    lVar1 = (long)(uVar4 * 0x4000000) >> 0x20;
    ms_pQuadTreeNodePool->m_aFlags[lVar1] = ms_pQuadTreeNodePool->m_aFlags[lVar1] | 0x80;
    iVar3 = (int)(uVar4 >> 6);
    if (iVar3 < pCVar2->m_nFreeIndex) {
      pCVar2->m_nFreeIndex = iVar3;
    }
  }
                    /* Begin: inline void ~CPtrListSingleLink(CPtrListSingleLink * this) */
  CPtrListSingleLink::Flush(&this->m_DataItems);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f2c98` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5f2c98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f2c9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x5f2c9c` | **CBRANCH** | `` | `(ram, 0x5f2ce0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5f2ca4` | **CALL** | `` | `(ram, 0x5f2c88, 8), (register, 0x40a0, 8)` | Direct function call |
| 5 | `0x5f2ca4` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5f2ca4` | **COPY** | `(unique, 0x1000019d, 8)` | `(ram, 0xcc3d10, 8)` | Direct copy/assignment of a value |
| 7 | `0x5f2cb4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8)` | Load value from memory address |
| 8 | `0x5f2cb4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 9 | `0x5f2cb4` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(ram, 0xcc3d10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5f2cb4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3d10, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f2cb8` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100001bd, 8), (unique, 0x100001c5, 8)` | Integer subtraction |
| 12 | `0x5f2cb8` | **CAST** | `(unique, 0x100001bd, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 13 | `0x5f2cb8` | **CAST** | `(unique, 0x100001c5, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 14 | `0x5f2cbc` | **INT_MULT** | `(unique, 0x6bc00, 8)` | `(register, 0x4048, 8), (const, 0x4000000, 8)` | Integer multiplication |
| 15 | `0x5f2cbc` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x100001cd, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 16 | `0x5f2cbc` | **CAST** | `(unique, 0x100001cd, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 17 | `0x5f2cc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5f2cc0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x5f2cc4` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Unsigned (logical) right bit shift |
| 20 | `0x5f2cc8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 21 | `0x5f2ccc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5f2ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 23 | `0x5f2ccc` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5f2cd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x5f2cd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5f2cd4` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x5f2cd8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 28 | `0x5f2cd8` | **CBRANCH** | `` | `(ram, 0x5f2ce0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5f2cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 30 | `0x5f2cdc` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5f2cdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5f2ce0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x5f2ce0` | **MULTIEQUAL** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5f2ce0` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5f2ce0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ed, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x5f2ce4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x5f2ce4` | **CBRANCH** | `` | `(ram, 0x5f2d28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5f2cec` | **CALL** | `` | `(ram, 0x5f2c88, 8), (register, 0x40a0, 8)` | Direct function call |
| 39 | `0x5f2cec` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5f2cec` | **COPY** | `(unique, 0x100001a5, 8)` | `(ram, 0xcc3d10, 8)` | Direct copy/assignment of a value |
| 41 | `0x5f2cfc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8)` | Load value from memory address |
| 42 | `0x5f2cfc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 43 | `0x5f2cfc` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(ram, 0xcc3d10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5f2cfc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3d10, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5f2d00` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100001d5, 8), (unique, 0x100001dd, 8)` | Integer subtraction |
| 46 | `0x5f2d00` | **CAST** | `(unique, 0x100001d5, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 47 | `0x5f2d00` | **CAST** | `(unique, 0x100001dd, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 48 | `0x5f2d04` | **INT_MULT** | `(unique, 0x6bc00, 8)` | `(register, 0x4048, 8), (const, 0x4000000, 8)` | Integer multiplication |
| 49 | `0x5f2d04` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x100001e5, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 50 | `0x5f2d04` | **CAST** | `(unique, 0x100001e5, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 51 | `0x5f2d08` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5f2d08` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 53 | `0x5f2d0c` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Unsigned (logical) right bit shift |
| 54 | `0x5f2d10` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 55 | `0x5f2d14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x5f2d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 57 | `0x5f2d14` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5f2d18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x5f2d18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5f2d1c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x5f2d20` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 62 | `0x5f2d20` | **CBRANCH** | `` | `(ram, 0x5f2d28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x5f2d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 64 | `0x5f2d24` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5f2d24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5f2d28` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x5f2d28` | **MULTIEQUAL** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5f2d28` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5f2d28` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000011d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x5f2d2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x5f2d2c` | **CBRANCH** | `` | `(ram, 0x5f2d70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5f2d34` | **CALL** | `` | `(ram, 0x5f2c88, 8), (register, 0x40a0, 8)` | Direct function call |
| 73 | `0x5f2d34` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5f2d34` | **COPY** | `(unique, 0x100001ad, 8)` | `(ram, 0xcc3d10, 8)` | Direct copy/assignment of a value |
| 75 | `0x5f2d44` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012d, 8)` | Load value from memory address |
| 76 | `0x5f2d44` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 77 | `0x5f2d44` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(ram, 0xcc3d10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5f2d44` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3d10, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5f2d48` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100001ed, 8), (unique, 0x100001f5, 8)` | Integer subtraction |
| 80 | `0x5f2d48` | **CAST** | `(unique, 0x100001ed, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 81 | `0x5f2d48` | **CAST** | `(unique, 0x100001f5, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 82 | `0x5f2d4c` | **INT_MULT** | `(unique, 0x6bc00, 8)` | `(register, 0x4048, 8), (const, 0x4000000, 8)` | Integer multiplication |
| 83 | `0x5f2d4c` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x100001fd, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 84 | `0x5f2d4c` | **CAST** | `(unique, 0x100001fd, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 85 | `0x5f2d50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x5f2d50` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 87 | `0x5f2d54` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Unsigned (logical) right bit shift |
| 88 | `0x5f2d58` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 89 | `0x5f2d5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x5f2d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 91 | `0x5f2d5c` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5f2d60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x5f2d60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ad, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5f2d64` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x5f2d68` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 96 | `0x5f2d68` | **CBRANCH** | `` | `(ram, 0x5f2d70, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x5f2d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 98 | `0x5f2d6c` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5f2d6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ad, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5f2d70` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x5f2d70` | **MULTIEQUAL** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5f2d70` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5f2d70` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000014d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x5f2d74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x5f2d74` | **CBRANCH** | `` | `(ram, 0x5f2db8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x5f2d7c` | **CALL** | `` | `(ram, 0x5f2c88, 8), (register, 0x40a0, 8)` | Direct function call |
| 107 | `0x5f2d7c` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5f2d7c` | **COPY** | `(unique, 0x100001b5, 8)` | `(ram, 0xcc3d10, 8)` | Direct copy/assignment of a value |
| 109 | `0x5f2d8c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015d, 8)` | Load value from memory address |
| 110 | `0x5f2d8c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 111 | `0x5f2d8c` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(ram, 0xcc3d10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5f2d8c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3d10, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5f2d90` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000205, 8), (unique, 0x1000020d, 8)` | Integer subtraction |
| 114 | `0x5f2d90` | **CAST** | `(unique, 0x10000205, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 115 | `0x5f2d90` | **CAST** | `(unique, 0x1000020d, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 116 | `0x5f2d94` | **INT_MULT** | `(unique, 0x6bc00, 8)` | `(register, 0x4048, 8), (const, 0x4000000, 8)` | Integer multiplication |
| 117 | `0x5f2d94` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x10000215, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 118 | `0x5f2d94` | **CAST** | `(unique, 0x10000215, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 119 | `0x5f2d98` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x5f2d98` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 121 | `0x5f2d9c` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Unsigned (logical) right bit shift |
| 122 | `0x5f2da0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 123 | `0x5f2da4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x5f2da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 125 | `0x5f2da4` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5f2da8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x5f2da8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5f2dac` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 129 | `0x5f2db0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 130 | `0x5f2db0` | **CBRANCH** | `` | `(ram, 0x5f2db8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 131 | `0x5f2db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 132 | `0x5f2db4` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5f2db4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5f2db8` | **MULTIEQUAL** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5f2dbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5f2dc4` | **CALL** | `` | `(ram, 0x32f930, 8), (unique, 0x23700, 8)` | Direct function call |
| 137 | `0x5f2dc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 138 | `0x5f2dc4` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5f2dc4` | **COPY** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x1000019d, 8) | ? | — | 659 | 683 | 24 |
| pCVar2 | (unique, 0x100001a5, 8) | ? | — | 665 | 684 | 19 |
| pCVar2 | (unique, 0x100001ad, 8) | ? | — | 671 | 685 | 14 |
| pCVar2 | (unique, 0x100001b5, 8) | ? | — | 677 | 686 | 9 |
| iVar3 | (register, 0x4048, 4) | ? | — | 74 | 467 | 393 |
| iVar3 | (register, 0x4048, 4) | ? | — | 132 | 471 | 339 |
| iVar3 | (register, 0x4048, 4) | ? | — | 190 | 475 | 285 |
| iVar3 | (register, 0x4048, 4) | ? | — | 248 | 479 | 231 |
| lVar1 | (unique, 0x6bc00, 8) | ? | — | 44 | 59 | 15 |
| lVar1 | (unique, 0x6bc00, 8) | ? | — | 102 | 117 | 15 |
| lVar1 | (unique, 0x6bc00, 8) | ? | — | 160 | 175 | 15 |
| lVar1 | (unique, 0x6bc00, 8) | ? | — | 218 | 233 | 15 |
| this | (register, 0x4000, 8) | ? | — | 656 | 679 | 23 |
| uVar4 | (register, 0x4048, 8) | ? | — | 38 | 52 | 14 |
| uVar4 | (register, 0x4048, 8) | ? | — | 96 | 110 | 14 |
| uVar4 | (register, 0x4048, 8) | ? | — | 154 | 168 | 14 |
| uVar4 | (register, 0x4048, 8) | ? | — | 212 | 226 | 14 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 21 | 687 | 666 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 79 | 690 | 611 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 137 | 693 | 556 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 195 | 696 | 501 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CQuadTreeNode * | 1 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 69

## Decompiler AST

Nodes: 294 | Edges: 293

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f2c88 | — |
| block_1 | BlockNode | B1 | 0x5f2ca0 | — |
| block_2 | BlockNode | B2 | 0x5f2cdc | — |
| block_3 | BlockNode | B3 | 0x5f2ce0 | — |
| block_4 | BlockNode | B4 | 0x5f2ce8 | — |
| block_5 | BlockNode | B5 | 0x5f2d24 | — |
| block_6 | BlockNode | B6 | 0x5f2d28 | — |
| block_7 | BlockNode | B7 | 0x5f2d30 | — |
| block_8 | BlockNode | B8 | 0x5f2d6c | — |
| block_9 | BlockNode | B9 | 0x5f2d70 | — |
| block_10 | BlockNode | B10 | 0x5f2d78 | — |
| block_11 | BlockNode | B11 | 0x5f2db4 | — |
| block_12 | BlockNode | B12 | 0x5f2db8 | — |
| stmt_0 | StmtNode | load | 0x5f2c98 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f2c98 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f2c9c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5f2c9c | 3 |
| expr_7 | ExprNode | None (ram, 0x5f2ce0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x5f2ca4 | 4 |
| expr_9 | ExprNode | None (ram, 0x5f2c88, 8), (register, 0x40a0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f2ca4 | 5 |
| expr_11 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f2ca4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000019d, 8) (ram, 0xcc3d10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5f2cb4 | 7 |
| expr_15 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000cd, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5f2cb4 | 8 |
| expr_17 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f2cb4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000cd, 8) (ram, 0xcc3d10, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f2cb4 | 10 |
| expr_21 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3d10, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f2cb8 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (unique, 0x100001bd, 8), (unique, 0x100001c5, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f2cb8 | 12 |
| expr_25 | ExprNode | (unique, 0x100001bd, 8) (register, 0x40a0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f2cb8 | 13 |
| expr_27 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x48400, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f2cbc | 14 |
| expr_29 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4048, 8), (const, 0x4000000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f2cbc | 15 |
| expr_31 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x100001cd, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f2cbc | 16 |
| expr_33 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f2cc0 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5f2cc0 | 18 |
| expr_37 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f2cc4 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x6, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f2cc8 | 20 |
| expr_41 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f2ccc | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | store | 0x5f2ccc | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f2ccc | 23 |
| expr_47 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0x3c, 4) | — | — |
| stmt_48 | StmtNode | load | 0x5f2cd0 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f2cd0 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019d, 8), (const, 0x14, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f2cd4 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f2cd8 | 27 |
| expr_55 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x5f2cd8 | 28 |
| expr_57 | ExprNode | None (ram, 0x5f2ce0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_58 | StmtNode | store | 0x5f2cdc | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f2cdc | 30 |
| expr_61 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0x4d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f2cdc | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019d, 8), (const, 0x14, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5f2ce0 | 32 |
| expr_65 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f2ce0 | 33 |
| expr_67 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f2ce0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f2ce0 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ed, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f2ce4 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x5f2ce4 | 37 |
| expr_75 | ExprNode | None (ram, 0x5f2d28, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | call | 0x5f2cec | 38 |
| expr_77 | ExprNode | None (ram, 0x5f2c88, 8), (register, 0x40a0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f2cec | 39 |
| expr_79 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0x54, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f2cec | 40 |
| expr_81 | ExprNode | (unique, 0x100001a5, 8) (ram, 0xcc3d10, 8) | — | — |
| stmt_82 | StmtNode | load | 0x5f2cfc | 41 |
| expr_83 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000fd, 8) | — | — |
| stmt_84 | StmtNode | load | 0x5f2cfc | 42 |
| expr_85 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f2cfc | 43 |
| expr_87 | ExprNode | (unique, 0x100000fd, 8) (ram, 0xcc3d10, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f2cfc | 44 |
| expr_89 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3d10, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f2d00 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (unique, 0x100001d5, 8), (unique, 0x100001dd, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f2d00 | 46 |
| expr_93 | ExprNode | (unique, 0x100001d5, 8) (register, 0x40a0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f2d00 | 47 |
| expr_95 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x48400, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f2d04 | 48 |
| expr_97 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4048, 8), (const, 0x4000000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f2d04 | 49 |
| expr_99 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x100001e5, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f2d04 | 50 |
| expr_101 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f2d08 | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | load | 0x5f2d08 | 52 |
| expr_105 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f2d0c | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x6, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f2d10 | 54 |
| expr_109 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f2d14 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | store | 0x5f2d14 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f2d14 | 57 |
| expr_115 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0x76, 4) | — | — |
| stmt_116 | StmtNode | load | 0x5f2d18 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f2d18 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a5, 8), (const, 0x14, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f2d1c | 60 |
| expr_121 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f2d20 | 61 |
| expr_123 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x5f2d20 | 62 |
| expr_125 | ExprNode | None (ram, 0x5f2d28, 1), (unique, 0x2b00, 1) | — | — |
| stmt_126 | StmtNode | store | 0x5f2d24 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f2d24 | 64 |
| expr_129 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0x87, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f2d24 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a5, 8), (const, 0x14, 8) | — | — |
| stmt_132 | StmtNode | load | 0x5f2d28 | 66 |
| expr_133 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f2d28 | 67 |
| expr_135 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f2d28 | 68 |
| expr_137 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f2d28 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011d, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f2d2c | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x5f2d2c | 71 |
| expr_143 | ExprNode | None (ram, 0x5f2d70, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | call | 0x5f2d34 | 72 |
| expr_145 | ExprNode | None (ram, 0x5f2c88, 8), (register, 0x40a0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f2d34 | 73 |
| expr_147 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0x8e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f2d34 | 74 |
| expr_149 | ExprNode | (unique, 0x100001ad, 8) (ram, 0xcc3d10, 8) | — | — |
| stmt_150 | StmtNode | load | 0x5f2d44 | 75 |
| expr_151 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000012d, 8) | — | — |
| stmt_152 | StmtNode | load | 0x5f2d44 | 76 |
| expr_153 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f2d44 | 77 |
| expr_155 | ExprNode | (unique, 0x1000012d, 8) (ram, 0xcc3d10, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f2d44 | 78 |
| expr_157 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3d10, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f2d48 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (unique, 0x100001ed, 8), (unique, 0x100001f5, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f2d48 | 80 |
| expr_161 | ExprNode | (unique, 0x100001ed, 8) (register, 0x40a0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f2d48 | 81 |
| expr_163 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x48400, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f2d4c | 82 |
| expr_165 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4048, 8), (const, 0x4000000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f2d4c | 83 |
| expr_167 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x100001fd, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f2d4c | 84 |
| expr_169 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f2d50 | 85 |
| expr_171 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | load | 0x5f2d50 | 86 |
| expr_173 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f2d54 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x6, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f2d58 | 88 |
| expr_177 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f2d5c | 89 |
| expr_179 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | store | 0x5f2d5c | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f2d5c | 91 |
| expr_183 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0xb0, 4) | — | — |
| stmt_184 | StmtNode | load | 0x5f2d60 | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f2d60 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ad, 8), (const, 0x14, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f2d64 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f2d68 | 95 |
| expr_191 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x5f2d68 | 96 |
| expr_193 | ExprNode | None (ram, 0x5f2d70, 1), (unique, 0x2b00, 1) | — | — |
| stmt_194 | StmtNode | store | 0x5f2d6c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f2d6c | 98 |
| expr_197 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0xc1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f2d6c | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ad, 8), (const, 0x14, 8) | — | — |
| stmt_200 | StmtNode | load | 0x5f2d70 | 100 |
| expr_201 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f2d70 | 101 |
| expr_203 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f2d70 | 102 |
| expr_205 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f2d70 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014d, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f2d74 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x5f2d74 | 105 |
| expr_211 | ExprNode | None (ram, 0x5f2db8, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | call | 0x5f2d7c | 106 |
| expr_213 | ExprNode | None (ram, 0x5f2c88, 8), (register, 0x40a0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f2d7c | 107 |
| expr_215 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0xc8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f2d7c | 108 |
| expr_217 | ExprNode | (unique, 0x100001b5, 8) (ram, 0xcc3d10, 8) | — | — |
| stmt_218 | StmtNode | load | 0x5f2d8c | 109 |
| expr_219 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000015d, 8) | — | — |
| stmt_220 | StmtNode | load | 0x5f2d8c | 110 |
| expr_221 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f2d8c | 111 |
| expr_223 | ExprNode | (unique, 0x1000015d, 8) (ram, 0xcc3d10, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5f2d8c | 112 |
| expr_225 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3d10, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f2d90 | 113 |
| expr_227 | ExprNode | (register, 0x4048, 8) (unique, 0x10000205, 8), (unique, 0x1000020d, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5f2d90 | 114 |
| expr_229 | ExprNode | (unique, 0x10000205, 8) (register, 0x40a0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5f2d90 | 115 |
| expr_231 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x48400, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f2d94 | 116 |
| expr_233 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4048, 8), (const, 0x4000000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5f2d94 | 117 |
| expr_235 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x10000215, 8), (const, 0x20, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5f2d94 | 118 |
| expr_237 | ExprNode | (unique, 0x10000215, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5f2d98 | 119 |
| expr_239 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | load | 0x5f2d98 | 120 |
| expr_241 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5f2d9c | 121 |
| expr_243 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x6, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5f2da0 | 122 |
| expr_245 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f2da4 | 123 |
| expr_247 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | store | 0x5f2da4 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x5f2da4 | 125 |
| expr_251 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0xea, 4) | — | — |
| stmt_252 | StmtNode | load | 0x5f2da8 | 126 |
| expr_253 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5f2da8 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b5, 8), (const, 0x14, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5f2dac | 128 |
| expr_257 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5f2db0 | 129 |
| expr_259 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x5f2db0 | 130 |
| expr_261 | ExprNode | None (ram, 0x5f2db8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_262 | StmtNode | store | 0x5f2db4 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5f2db4 | 132 |
| expr_265 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0xfb, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5f2db4 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b5, 8), (const, 0x14, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5f2db8 | 134 |
| expr_269 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5f2dbc | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_272 | StmtNode | call | 0x5f2dc4 | 136 |
| expr_273 | ExprNode | None (ram, 0x32f930, 8), (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | return | 0x5f2dc4 | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5f2dc4 | 138 |
| expr_277 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0x110, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5f2dc4 | 139 |
| expr_279 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f2c98 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5f2c98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x5f2c9c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5f2c9c | if ((unique, 0x31600, 1)) goto (ram, 0x5f2ce0, 1) |  | (ram, 0x5f2ce0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5f2ca4 | (ram, 0x5f2c88, 8)((register, 0x40a0, 8)) |  | (ram, 0x5f2c88, 8), (register, 0x40a0, 8) | inferred |
| 5 | 0x5f2ca4 | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x1a, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x1a, 4) | inferred |
| 6 | 0x5f2ca4 | (unique, 0x1000019d, 8) = copy((ram, 0xcc3d10, 8)) | (unique, 0x1000019d, 8) | (ram, 0xcc3d10, 8) | inferred |
| 7 | 0x5f2cb4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000cd, 8) | exact |
| 8 | 0x5f2cb4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 9 | 0x5f2cb4 | (unique, 0x100000cd, 8) = ptrsub((ram, 0xcc3d10, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (ram, 0xcc3d10, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5f2cb4 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3d10, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3d10, 8), (const, 0x8, 8) | inferred |
| 11 | 0x5f2cb8 | (register, 0x4048, 8) = (unique, 0x100001bd, 8) - (unique, 0x100001c5, 8) | (register, 0x4048, 8) | (unique, 0x100001bd, 8), (unique, 0x100001c5, 8) | exact |
| 12 | 0x5f2cb8 | (unique, 0x100001bd, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001bd, 8) | (register, 0x40a0, 8) | inferred |
| 13 | 0x5f2cb8 | (unique, 0x100001c5, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100001c5, 8) | (unique, 0x48400, 8) | inferred |
| 14 | 0x5f2cbc | (unique, 0x6bc00, 8) = int_mult((register, 0x4048, 8), (const, 0x4000000, 8)) | (unique, 0x6bc00, 8) | (register, 0x4048, 8), (const, 0x4000000, 8) | inferred |
| 15 | 0x5f2cbc | (unique, 0x6bc00, 8) = int_sright((unique, 0x100001cd, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (unique, 0x100001cd, 8), (const, 0x20, 8) | inferred |
| 16 | 0x5f2cbc | (unique, 0x100001cd, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x100001cd, 8) | (unique, 0x6bc00, 8) | inferred |
| 17 | 0x5f2cc0 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 18 | 0x5f2cc0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x5f2cc4 | (register, 0x4048, 8) = int_right((register, 0x4048, 8), (const, 0x6, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x6, 8) | inferred |
| 20 | 0x5f2cc8 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 21 | 0x5f2ccc | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 22 | 0x5f2ccc | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 23 | 0x5f2ccc | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x3c, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x3c, 4) | inferred |
| 24 | 0x5f2cd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x5f2cd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019d, 8), (const, 0x14, 8) | inferred |
| 26 | 0x5f2cd4 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 27 | 0x5f2cd8 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 28 | 0x5f2cd8 | if ((unique, 0x2b00, 1)) goto (ram, 0x5f2ce0, 1) |  | (ram, 0x5f2ce0, 1), (unique, 0x2b00, 1) | inferred |
| 29 | 0x5f2cdc | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 30 | 0x5f2cdc | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x4d, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x4d, 4) | inferred |
| 31 | 0x5f2cdc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019d, 8), (const, 0x14, 8) | inferred |
| 32 | 0x5f2ce0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x5f2ce0 | (ram, 0xcc3d10, 8) = phi((ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8) | inferred |
| 34 | 0x5f2ce0 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 35 | 0x5f2ce0 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ed, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ed, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 36 | 0x5f2ce4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5f2ce4 | if ((unique, 0x31600, 1)) goto (ram, 0x5f2d28, 1) |  | (ram, 0x5f2d28, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x5f2cec | (ram, 0x5f2c88, 8)((register, 0x40a0, 8)) |  | (ram, 0x5f2c88, 8), (register, 0x40a0, 8) | inferred |
| 39 | 0x5f2cec | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x54, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x54, 4) | inferred |
| 40 | 0x5f2cec | (unique, 0x100001a5, 8) = copy((ram, 0xcc3d10, 8)) | (unique, 0x100001a5, 8) | (ram, 0xcc3d10, 8) | inferred |
| 41 | 0x5f2cfc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000fd, 8) | exact |
| 42 | 0x5f2cfc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 43 | 0x5f2cfc | (unique, 0x100000fd, 8) = ptrsub((ram, 0xcc3d10, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (ram, 0xcc3d10, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5f2cfc | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3d10, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3d10, 8), (const, 0x8, 8) | inferred |
| 45 | 0x5f2d00 | (register, 0x4048, 8) = (unique, 0x100001d5, 8) - (unique, 0x100001dd, 8) | (register, 0x4048, 8) | (unique, 0x100001d5, 8), (unique, 0x100001dd, 8) | exact |
| 46 | 0x5f2d00 | (unique, 0x100001d5, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001d5, 8) | (register, 0x40a0, 8) | inferred |
| 47 | 0x5f2d00 | (unique, 0x100001dd, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100001dd, 8) | (unique, 0x48400, 8) | inferred |
| 48 | 0x5f2d04 | (unique, 0x6bc00, 8) = int_mult((register, 0x4048, 8), (const, 0x4000000, 8)) | (unique, 0x6bc00, 8) | (register, 0x4048, 8), (const, 0x4000000, 8) | inferred |
| 49 | 0x5f2d04 | (unique, 0x6bc00, 8) = int_sright((unique, 0x100001e5, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (unique, 0x100001e5, 8), (const, 0x20, 8) | inferred |
| 50 | 0x5f2d04 | (unique, 0x100001e5, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x100001e5, 8) | (unique, 0x6bc00, 8) | inferred |
| 51 | 0x5f2d08 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 52 | 0x5f2d08 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 53 | 0x5f2d0c | (register, 0x4048, 8) = int_right((register, 0x4048, 8), (const, 0x6, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x6, 8) | inferred |
| 54 | 0x5f2d10 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 55 | 0x5f2d14 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 56 | 0x5f2d14 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 57 | 0x5f2d14 | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x76, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x76, 4) | inferred |
| 58 | 0x5f2d18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x5f2d18 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a5, 8), (const, 0x14, 8) | inferred |
| 60 | 0x5f2d1c | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 61 | 0x5f2d20 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 62 | 0x5f2d20 | if ((unique, 0x2b00, 1)) goto (ram, 0x5f2d28, 1) |  | (ram, 0x5f2d28, 1), (unique, 0x2b00, 1) | inferred |
| 63 | 0x5f2d24 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 64 | 0x5f2d24 | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x87, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x87, 4) | inferred |
| 65 | 0x5f2d24 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a5, 8), (const, 0x14, 8) | inferred |
| 66 | 0x5f2d28 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x5f2d28 | (ram, 0xcc3d10, 8) = phi((ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8) | inferred |
| 68 | 0x5f2d28 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 69 | 0x5f2d28 | (unique, 0xc200, 8) = ptradd((unique, 0x1000011d, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011d, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 70 | 0x5f2d2c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5f2d2c | if ((unique, 0x31600, 1)) goto (ram, 0x5f2d70, 1) |  | (ram, 0x5f2d70, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x5f2d34 | (ram, 0x5f2c88, 8)((register, 0x40a0, 8)) |  | (ram, 0x5f2c88, 8), (register, 0x40a0, 8) | inferred |
| 73 | 0x5f2d34 | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x8e, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x8e, 4) | inferred |
| 74 | 0x5f2d34 | (unique, 0x100001ad, 8) = copy((ram, 0xcc3d10, 8)) | (unique, 0x100001ad, 8) | (ram, 0xcc3d10, 8) | inferred |
| 75 | 0x5f2d44 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000012d, 8) | exact |
| 76 | 0x5f2d44 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 77 | 0x5f2d44 | (unique, 0x1000012d, 8) = ptrsub((ram, 0xcc3d10, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (ram, 0xcc3d10, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5f2d44 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3d10, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3d10, 8), (const, 0x8, 8) | inferred |
| 79 | 0x5f2d48 | (register, 0x4048, 8) = (unique, 0x100001ed, 8) - (unique, 0x100001f5, 8) | (register, 0x4048, 8) | (unique, 0x100001ed, 8), (unique, 0x100001f5, 8) | exact |
| 80 | 0x5f2d48 | (unique, 0x100001ed, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001ed, 8) | (register, 0x40a0, 8) | inferred |
| 81 | 0x5f2d48 | (unique, 0x100001f5, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100001f5, 8) | (unique, 0x48400, 8) | inferred |
| 82 | 0x5f2d4c | (unique, 0x6bc00, 8) = int_mult((register, 0x4048, 8), (const, 0x4000000, 8)) | (unique, 0x6bc00, 8) | (register, 0x4048, 8), (const, 0x4000000, 8) | inferred |
| 83 | 0x5f2d4c | (unique, 0x6bc00, 8) = int_sright((unique, 0x100001fd, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (unique, 0x100001fd, 8), (const, 0x20, 8) | inferred |
| 84 | 0x5f2d4c | (unique, 0x100001fd, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x100001fd, 8) | (unique, 0x6bc00, 8) | inferred |
| 85 | 0x5f2d50 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 86 | 0x5f2d50 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 87 | 0x5f2d54 | (register, 0x4048, 8) = int_right((register, 0x4048, 8), (const, 0x6, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x6, 8) | inferred |
| 88 | 0x5f2d58 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 89 | 0x5f2d5c | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 90 | 0x5f2d5c | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 91 | 0x5f2d5c | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0xb0, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0xb0, 4) | inferred |
| 92 | 0x5f2d60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x5f2d60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ad, 8), (const, 0x14, 8) | inferred |
| 94 | 0x5f2d64 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 95 | 0x5f2d68 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 96 | 0x5f2d68 | if ((unique, 0x2b00, 1)) goto (ram, 0x5f2d70, 1) |  | (ram, 0x5f2d70, 1), (unique, 0x2b00, 1) | inferred |
| 97 | 0x5f2d6c | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 98 | 0x5f2d6c | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0xc1, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0xc1, 4) | inferred |
| 99 | 0x5f2d6c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ad, 8), (const, 0x14, 8) | inferred |
| 100 | 0x5f2d70 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x5f2d70 | (ram, 0xcc3d10, 8) = phi((ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8) | inferred |
| 102 | 0x5f2d70 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 103 | 0x5f2d70 | (unique, 0xc200, 8) = ptradd((unique, 0x1000014d, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014d, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 104 | 0x5f2d74 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5f2d74 | if ((unique, 0x31600, 1)) goto (ram, 0x5f2db8, 1) |  | (ram, 0x5f2db8, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x5f2d7c | (ram, 0x5f2c88, 8)((register, 0x40a0, 8)) |  | (ram, 0x5f2c88, 8), (register, 0x40a0, 8) | inferred |
| 107 | 0x5f2d7c | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0xc8, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0xc8, 4) | inferred |
| 108 | 0x5f2d7c | (unique, 0x100001b5, 8) = copy((ram, 0xcc3d10, 8)) | (unique, 0x100001b5, 8) | (ram, 0xcc3d10, 8) | inferred |
| 109 | 0x5f2d8c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000015d, 8) | exact |
| 110 | 0x5f2d8c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 111 | 0x5f2d8c | (unique, 0x1000015d, 8) = ptrsub((ram, 0xcc3d10, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (ram, 0xcc3d10, 8), (const, 0x0, 8) | inferred |
| 112 | 0x5f2d8c | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3d10, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3d10, 8), (const, 0x8, 8) | inferred |
| 113 | 0x5f2d90 | (register, 0x4048, 8) = (unique, 0x10000205, 8) - (unique, 0x1000020d, 8) | (register, 0x4048, 8) | (unique, 0x10000205, 8), (unique, 0x1000020d, 8) | exact |
| 114 | 0x5f2d90 | (unique, 0x10000205, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000205, 8) | (register, 0x40a0, 8) | inferred |
| 115 | 0x5f2d90 | (unique, 0x1000020d, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000020d, 8) | (unique, 0x48400, 8) | inferred |
| 116 | 0x5f2d94 | (unique, 0x6bc00, 8) = int_mult((register, 0x4048, 8), (const, 0x4000000, 8)) | (unique, 0x6bc00, 8) | (register, 0x4048, 8), (const, 0x4000000, 8) | inferred |
| 117 | 0x5f2d94 | (unique, 0x6bc00, 8) = int_sright((unique, 0x10000215, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (unique, 0x10000215, 8), (const, 0x20, 8) | inferred |
| 118 | 0x5f2d94 | (unique, 0x10000215, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x10000215, 8) | (unique, 0x6bc00, 8) | inferred |
| 119 | 0x5f2d98 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 120 | 0x5f2d98 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 121 | 0x5f2d9c | (register, 0x4048, 8) = int_right((register, 0x4048, 8), (const, 0x6, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x6, 8) | inferred |
| 122 | 0x5f2da0 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 123 | 0x5f2da4 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 124 | 0x5f2da4 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 125 | 0x5f2da4 | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0xea, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0xea, 4) | inferred |
| 126 | 0x5f2da8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x5f2da8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b5, 8), (const, 0x14, 8) | inferred |
| 128 | 0x5f2dac | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 129 | 0x5f2db0 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 130 | 0x5f2db0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5f2db8, 1) |  | (ram, 0x5f2db8, 1), (unique, 0x2b00, 1) | inferred |
| 131 | 0x5f2db4 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 132 | 0x5f2db4 | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0xfb, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0xfb, 4) | inferred |
| 133 | 0x5f2db4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b5, 8), (const, 0x14, 8) | inferred |
| 134 | 0x5f2db8 | (ram, 0xcc3d10, 8) = phi((ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8) | inferred |
| 135 | 0x5f2dbc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 136 | 0x5f2dc4 | (ram, 0x32f930, 8)((unique, 0x23700, 8)) |  | (ram, 0x32f930, 8), (unique, 0x23700, 8) | inferred |
| 137 | 0x5f2dc4 | return  |  | (const, 0x0, 8) | inferred |
| 138 | 0x5f2dc4 | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x110, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x110, 4) | inferred |
| 139 | 0x5f2dc4 | (ram, 0xcc3d10, 8) = copy((ram, 0xcc3d10, 8)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2c88\n0x5f2c9c"]
    BB1["Block 1\n0x5f2ca0\n0x5f2cd8"]
    BB2["Block 2\n0x5f2cdc\n0x5f2cdc"]
    BB3["Block 3\n0x5f2ce0\n0x5f2ce4"]
    BB4["Block 4\n0x5f2ce8\n0x5f2d20"]
    BB5["Block 5\n0x5f2d24\n0x5f2d24"]
    BB6["Block 6\n0x5f2d28\n0x5f2d2c"]
    BB7["Block 7\n0x5f2d30\n0x5f2d68"]
    BB8["Block 8\n0x5f2d6c\n0x5f2d6c"]
    BB9["Block 9\n0x5f2d70\n0x5f2d74"]
    BB10["Block 10\n0x5f2d78\n0x5f2db0"]
    BB11["Block 11\n0x5f2db4\n0x5f2db4"]
    BB12["Block 12\n0x5f2db8\n0x5f2dc4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f2c88 | 0x5f2c9c | 0 | 2 |
| 1 | 0x5f2ca0 | 0x5f2cd8 | 1 | 2 |
| 2 | 0x5f2cdc | 0x5f2cdc | 1 | 1 |
| 3 | 0x5f2ce0 | 0x5f2ce4 | 3 | 2 |
| 4 | 0x5f2ce8 | 0x5f2d20 | 1 | 2 |
| 5 | 0x5f2d24 | 0x5f2d24 | 1 | 1 |
| 6 | 0x5f2d28 | 0x5f2d2c | 3 | 2 |
| 7 | 0x5f2d30 | 0x5f2d68 | 1 | 2 |
| 8 | 0x5f2d6c | 0x5f2d6c | 1 | 1 |
| 9 | 0x5f2d70 | 0x5f2d74 | 3 | 2 |
| 10 | 0x5f2d78 | 0x5f2db0 | 1 | 2 |
| 11 | 0x5f2db4 | 0x5f2db4 | 1 | 1 |
| 12 | 0x5f2db8 | 0x5f2dc4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2c88\n0x5f2c9f"]
    BB1["Block 1\n0x5f2ca0\n0x5f2cdb"]
    BB2["Block 2\n0x5f2cdc\n0x5f2cdf"]
    BB3["Block 3\n0x5f2ce0\n0x5f2ce7"]
    BB4["Block 4\n0x5f2ce8\n0x5f2d23"]
    BB5["Block 5\n0x5f2d24\n0x5f2d27"]
    BB6["Block 6\n0x5f2d28\n0x5f2d2f"]
    BB7["Block 7\n0x5f2d30\n0x5f2d6b"]
    BB8["Block 8\n0x5f2d6c\n0x5f2d6f"]
    BB9["Block 9\n0x5f2d70\n0x5f2d77"]
    BB10["Block 10\n0x5f2d78\n0x5f2db3"]
    BB11["Block 11\n0x5f2db4\n0x5f2db7"]
    BB12["Block 12\n0x5f2db8\n0x5f2dc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL CALL"| BB0
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL CALL"| BB0
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL CALL"| BB0
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL CALL"| BB0
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f2c88 | 0x5f2c9f | 6 |
| 1 | 0x5f2ca0 | 0x5f2cdb | 15 |
| 2 | 0x5f2cdc | 0x5f2cdf | 1 |
| 3 | 0x5f2ce0 | 0x5f2ce7 | 2 |
| 4 | 0x5f2ce8 | 0x5f2d23 | 15 |
| 5 | 0x5f2d24 | 0x5f2d27 | 1 |
| 6 | 0x5f2d28 | 0x5f2d2f | 2 |
| 7 | 0x5f2d30 | 0x5f2d6b | 15 |
| 8 | 0x5f2d6c | 0x5f2d6f | 1 |
| 9 | 0x5f2d70 | 0x5f2d77 | 2 |
| 10 | 0x5f2d78 | 0x5f2db3 | 15 |
| 11 | 0x5f2db4 | 0x5f2db7 | 1 |
| 12 | 0x5f2db8 | 0x5f2dc7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CQuadTreeNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f2c88, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5f2c88, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5f2c88, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5f2c88, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f930, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CQuadTreeNode["~CQuadTreeNode"]
    _CQuadTreeNode_caller["~CQuadTreeNode"]
    _CQuadTreeNode_caller --> _CQuadTreeNode
    _CQuadTreeNode_caller["~CQuadTreeNode"]
    _CQuadTreeNode_caller --> _CQuadTreeNode
    _CQuadTreeNode_callee["~CQuadTreeNode"]
    _CQuadTreeNode -->|"call"| _CQuadTreeNode_callee
    _CQuadTreeNode_callee["~CQuadTreeNode"]
    _CQuadTreeNode -->|"call"| _CQuadTreeNode_callee
    _CQuadTreeNode_callee["~CQuadTreeNode"]
    _CQuadTreeNode -->|"call"| _CQuadTreeNode_callee
    _CQuadTreeNode_callee["~CQuadTreeNode"]
    _CQuadTreeNode -->|"call"| _CQuadTreeNode_callee
    Flush_callee["Flush"]
    _CQuadTreeNode -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CQuadTreeNode` | `CQuadTreeNode` | `0x3266a0` |
| `~CQuadTreeNode` | `CQuadTreeNode` | `0x5f2c88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CQuadTreeNode` | `CQuadTreeNode` | `0x5f2c88` | `0x5f2ca4` | No | No |  |
| `~CQuadTreeNode` | `CQuadTreeNode` | `0x5f2c88` | `0x5f2cec` | No | No |  |
| `~CQuadTreeNode` | `CQuadTreeNode` | `0x5f2c88` | `0x5f2d34` | No | No |  |
| `~CQuadTreeNode` | `CQuadTreeNode` | `0x5f2c88` | `0x5f2d7c` | No | No |  |
| `Flush` | `CPtrListSingleLink` | `0x32f930` | `0x5f2dc4` | No | Yes | Flush |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944400` | — | — | DATA | No | Yes |
| `0x3266ac` | CQuadTreeNode::~CQuadTreeNode | CQuadTreeNode | COMPUTED_CALL | Yes | Yes |
| `0x8792c0` | — | — | INDIRECTION | No | Yes |
| `0x8d2d70` | — | — | DATA | No | Yes |
| `0x5f2ca4` | CQuadTreeNode::~CQuadTreeNode | CQuadTreeNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f2cec` | CQuadTreeNode::~CQuadTreeNode | CQuadTreeNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f2d34` | CQuadTreeNode::~CQuadTreeNode | CQuadTreeNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f2d7c` | CQuadTreeNode::~CQuadTreeNode | CQuadTreeNode | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CQuadTreeNode::~CQuadTreeNode | CQuadTreeNode | WRITE | Yes | Yes |

## Class Context: `CQuadTreeNode`

```mermaid
classDiagram
    class CQuadTreeNode {
        CRect m_rect
        CPtrListSingleLink m_DataItems
        CQuadTreeNode *[4] mp_Children
        Int32 m_Depth
        GetAllMatching()
        AddItem()
        DeleteItem()
        operator_new()
        operator_delete()
    }
    note "No inheritance relations found"
```

