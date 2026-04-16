# Function: `Shutdown`

> **Qualified Name:** `CEntryExitManager::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c9e38` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x4c9e38` .. `0x4c9f3f` |

## Function Metadata

**Comment:**

entryexits.cpp:126
DWARF DIE: 540839
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c9e38
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteItem @ 0x3226e0 | CQuadTreeNode
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * CALLEE: ~CQuadTreeNode @ 0x3266a0 | CQuadTreeNode
 * CALLEE: operator_delete @ 0x324ee0 | CQuadTreeNode
 * TYPE: int | int
 * TYPE: CEntryExitPool * | CEntryExitPool
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 * TYPE: CQuadTreeNode * | CQuadTreeNode
 */

/* entryexits.cpp:126
   DWARF DIE: 540839
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CEntryExitManager::Shutdown(void)

{
  uint8 *p_vData;
  long lVar1;
  CQuadTreeNode *pVoid;
  long lVar2;
  CEntryExitPool *pCVar3;
  int iVar4;
  
                    /* Unresolved local var: int32 i@[???] */
                    /* Begin: inline int32 GetSize(CPool<CEntryExit,_CEntryExit> * this) */
  iVar4 = mp_poolEntryExits->m_nSize;
  pCVar3 = mp_poolEntryExits;
  if (iVar4 != 0) {
    lVar2 = (long)iVar4;
    lVar1 = lVar2 * 0x40;
    do {
      lVar2 = lVar2 + -1;
                    /* Begin: lexical_block_1
                       Unresolved local var: CEntryExit * pEE@[???]
                       Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
      if ((-1 < (char)pCVar3->m_aFlags[lVar2]) &&
         (p_vData = pCVar3->m_aStorage[-1] + lVar1, p_vData != (uint8 *)0x0)) {
        CQuadTreeNode::DeleteItem(mp_QuadTree,p_vData);
        pCVar3 = mp_poolEntryExits;
      }
      iVar4 = iVar4 + -1;
      lVar1 = lVar1 + -0x40;
    } while (iVar4 != 0);
  }
  if (pCVar3 != (CEntryExitPool *)0x0) {
                    /* Begin: inline void ~CPool(CPool<CEntryExit,_CEntryExit> * this)
                       Begin: inline void Flush(CPool<CEntryExit,_CEntryExit> * this) */
    if (0 < pCVar3->m_nSize) {
      if (pCVar3->m_bOwnsArrays != false) {
        if (pCVar3->m_aStorage != (StorageType *)0x0) {
          operator_delete__(pCVar3->m_aStorage);
        }
        if (pCVar3->m_aFlags != (uint8 *)0x0) {
          operator_delete__(pCVar3->m_aFlags);
        }
      }
      pCVar3->m_aStorage = (StorageType *)0x0;
      pCVar3->m_aFlags = (uint8 *)0x0;
    }
    operator_delete(pCVar3);
  }
  pVoid = mp_QuadTree;
  mp_poolEntryExits = (CEntryExitPool *)0x0;
  if (mp_QuadTree != (CQuadTreeNode *)0x0) {
    CQuadTreeNode::~CQuadTreeNode(mp_QuadTree);
    CQuadTreeNode::operator_delete(pVoid);
  }
  mp_QuadTree = (CQuadTreeNode *)0x0;
  ms_entryExitStackPosn = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c9e58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4c9e58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81f80, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4c9e5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x4c9e5c` | **CBRANCH** | `` | `(ram, 0x4c9eac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4c9e5c` | **COPY** | `(unique, 0x100000fb, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 5 | `0x4c9e68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4c9e6c` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000062, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 7 | `0x4c9e70` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer multiplication |
| 8 | `0x4c9e74` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x1000006a, 8), (const, 0xffffffffffffffc0, 8)` | Integer addition |
| 9 | `0x4c9e74` | **COPY** | `(unique, 0x1000010b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 10 | `0x4c9e78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x4c9e78` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100000fb, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4c9e78` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4c9e78` | **MULTIEQUAL** | `(unique, 0x10000062, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4c9e78` | **MULTIEQUAL** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000010b, 8), (unique, 0x10000113, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4c9e78` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4c9e78` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4c9e78` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4c9e78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4c9e7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4c9e7c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x4c9e80` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000011b, 1)` | Signed integer less-than (<) |
| 22 | `0x4c9e80` | **CBRANCH** | `` | `(ram, 0x4c9e9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4c9e80` | **COPY** | `(unique, 0x100000e3, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 24 | `0x4c9e80` | **CAST** | `(unique, 0x1000011b, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 25 | `0x4c9e84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 26 | `0x4c9e84` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4c9e88` | **PTRADD** | `(unique, 0x100000c3, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4c9e88` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4c9e88` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000cb, 8), (unique, 0x1000006a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4c9e8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x4c9e8c` | **CBRANCH** | `` | `(ram, 0x4c9e9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4c9e8c` | **COPY** | `(unique, 0x100000eb, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 33 | `0x4c9e94` | **CALL** | `` | `(ram, 0x3226e0, 8), (ram, 0xa81f70, 8), (unique, 0x24100, 8)` | Direct function call |
| 34 | `0x4c9e94` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4c9e94` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4c9e94` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4c9e98` | **COPY** | `(unique, 0x100000f3, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 38 | `0x4c9e9c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100000e3, 8), (unique, 0x100000eb, 8), (unique, 0x100000f3...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4c9e9c` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4c9e9c` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4c9e9c` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4c9ea0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 43 | `0x4c9ea8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x4c9ea8` | **CBRANCH** | `` | `(ram, 0x4c9e78, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4c9ea8` | **COPY** | `(unique, 0x10000113, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 46 | `0x4c9eac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x4c9eac` | **CBRANCH** | `` | `(ram, 0x4c9ef8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4c9eac` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100000fb, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4c9eac` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4c9eac` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4c9eac` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4c9eb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x4c9eb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4c9eb8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 55 | `0x4c9eb8` | **CBRANCH** | `` | `(ram, 0x4c9ef0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4c9ebc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x4c9ebc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4c9ec0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 59 | `0x4c9ec0` | **CBRANCH** | `` | `(ram, 0x4c9ee4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4c9ec4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8)` | Load value from memory address |
| 61 | `0x4c9ec4` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4c9ec8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x4c9ec8` | **CBRANCH** | `` | `(ram, 0x4c9ed0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4c9ecc` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 65 | `0x4c9ecc` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4c9ecc` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4c9ecc` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4c9ed0` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4c9ed0` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4c9ed0` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4c9ed4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 72 | `0x4c9ed4` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4c9ed8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x4c9ed8` | **CBRANCH** | `` | `(ram, 0x4c9ee8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4c9edc` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 76 | `0x4c9edc` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4c9edc` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4c9edc` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4c9ee0` | **BRANCH** | `` | `(ram, 0x4c9ee8, 1)` | Unconditional jump to target address |
| 80 | `0x4c9ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 8)` | Store value to memory address |
| 81 | `0x4c9ee8` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4c9ee8` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4c9ee8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4c9ee8` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4c9ee8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4c9ee8` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4c9ee8` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4c9ee8` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4c9eec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 90 | `0x4c9eec` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4c9eec` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4c9eec` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4c9ef0` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4c9ef0` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4c9ef0` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4c9ef4` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4098, 8)` | Direct function call |
| 97 | `0x4c9ef4` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4c9ef4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4c9ef4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4c9ef8` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4c9ef8` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4c9ef8` | **COPY** | `(unique, 0x100000db, 8)` | `(ram, 0xa81f70, 8)` | Direct copy/assignment of a value |
| 103 | `0x4c9f00` | **COPY** | `(ram, 0xa81f80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 104 | `0x4c9f08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa81f70, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x4c9f08` | **CBRANCH** | `` | `(ram, 0x4c9f1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4c9f10` | **CALL** | `` | `(ram, 0x3266a0, 8), (ram, 0xa81f70, 8)` | Direct function call |
| 107 | `0x4c9f10` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4c9f10` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4c9f10` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4c9f18` | **CALL** | `` | `(ram, 0x324ee0, 8), (unique, 0x100000db, 8)` | Direct function call |
| 111 | `0x4c9f18` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4c9f18` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4c9f18` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4c9f1c` | **COPY** | `(ram, 0xa81f70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 115 | `0x4c9f1c` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4c9f34` | **COPY** | `(ram, 0xa820b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 117 | `0x4c9f3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 118 | `0x4c9f3c` | **COPY** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8)` | Direct copy/assignment of a value |
| 119 | `0x4c9f3c` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 120 | `0x4c9f3c` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 37 | 458 | 421 |
| iVar4 | (unique, 0x78c00, 4) | ? | — | 79 | 458 | 379 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 79 | 458 | 379 |
| pCVar3 | (unique, 0x100000e3, 8) | ? | — | 432 | 657 | 225 |
| pCVar3 | (unique, 0x100000eb, 8) | ? | — | 432 | 658 | 226 |
| pCVar3 | (unique, 0x100000f3, 8) | ? | — | 432 | 659 | 227 |
| pCVar3 | (unique, 0x100000fb, 8) | ? | — | 433 | 660 | 227 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 434 | 658 | 224 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 84 | 651 | 567 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 432 | 434 | 2 |
| lVar1 | (unique, 0x1000006a, 8) | ? | — | 47 | 655 | 608 |
| lVar1 | (unique, 0x1000010b, 8) | ? | — | 469 | 662 | 193 |
| lVar1 | (unique, 0x10000113, 8) | ? | — | 469 | 663 | 194 |
| p_vData | (unique, 0x24100, 8) | ? | — | 70 | 655 | 585 |
| lVar2 | (unique, 0x10000062, 8) | ? | — | 45 | 468 | 423 |
| lVar2 | (register, 0x4040, 8) | ? | — | 44 | 468 | 424 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 45 | 468 | 423 |
| pVoid | (unique, 0x100000db, 8) | ? | — | 144 | 656 | 512 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x40a8, 4) | 0x4c9e78 | INT_ADD@0x4c9ea0 |
| pCVar3 | (register, 0x4098, 8) | 0x4c9e78 | PTRSUB@0x4c9e78, COPY@0x4c9e80, PTRSUB@0x4c9e84, COPY@0x4c9e8c |
| pCVar3 | (register, 0x4098, 8) | 0x4c9eac | INT_NOTEQUAL@0x4c9eac, PTRSUB@0x4c9eb0, PTRSUB@0x4c9ebc, PTRSUB@0x4c9ec4, PTRSUB@0x4c9e... |
| pCVar3 | (register, 0x4098, 8) | 0x4c9e9c | MULTIEQUAL@0x4c9e78, MULTIEQUAL@0x4c9eac |
| lVar1 | (unique, 0x1000006a, 8) | 0x4c9e78 | INT_ADD@0x4c9e74, PTRADD@0x4c9e88 |
| lVar2 | (unique, 0x10000062, 8) | 0x4c9e78 | INT_ADD@0x4c9e6c |

### SSA Def-Use Graph

Nodes: 18 | Edges: 55

## Decompiler AST

Nodes: 261 | Edges: 260

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c9e38 | — |
| block_1 | BlockNode | B1 | 0x4c9e60 | — |
| block_2 | BlockNode | B2 | 0x4c9e78 | — |
| block_3 | BlockNode | B3 | 0x4c9e84 | — |
| block_4 | BlockNode | B4 | 0x4c9e90 | — |
| block_5 | BlockNode | B5 | 0x4c9e9c | — |
| block_6 | BlockNode | B6 | 0x4c9eac | — |
| block_7 | BlockNode | B7 | 0x4c9eb0 | — |
| block_8 | BlockNode | B8 | 0x4c9ebc | — |
| block_9 | BlockNode | B9 | 0x4c9ec4 | — |
| block_10 | BlockNode | B10 | 0x4c9ecc | — |
| block_11 | BlockNode | B11 | 0x4c9ed0 | — |
| block_12 | BlockNode | B12 | 0x4c9edc | — |
| block_13 | BlockNode | B13 | 0x4c9ee8 | — |
| block_14 | BlockNode | B14 | 0x4c9ef0 | — |
| block_15 | BlockNode | B15 | 0x4c9ef8 | — |
| block_16 | BlockNode | B16 | 0x4c9f0c | — |
| block_17 | BlockNode | B17 | 0x4c9f1c | — |
| stmt_0 | StmtNode | load | 0x4c9e58 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c9e58 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (ram, 0xa81f80, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c9e5c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4c9e5c | 3 |
| expr_7 | ExprNode | None (ram, 0x4c9eac, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c9e5c | 4 |
| expr_9 | ExprNode | (unique, 0x100000fb, 8) (ram, 0xa81f80, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c9e68 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c9e6c | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000062, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c9e70 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c9e74 | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000006a, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c9e74 | 9 |
| expr_19 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4c9e78 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c9e78 | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (unique, 0x100000fb, 8), (register, 0x4098, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c9e78 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c9e78 | 13 |
| expr_27 | ExprNode | (unique, 0x10000062, 8) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c9e78 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x1000010b, 8), (unique, 0x10000113, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c9e78 | 15 |
| expr_31 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c9e78 | 16 |
| expr_33 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c9e78 | 17 |
| expr_35 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c9e78 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c9e7c | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_40 | StmtNode | load | 0x4c9e7c | 20 |
| expr_41 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c9e80 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000011b, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x4c9e80 | 22 |
| expr_45 | ExprNode | None (ram, 0x4c9e9c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c9e80 | 23 |
| expr_47 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4098, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c9e80 | 24 |
| expr_49 | ExprNode | (unique, 0x1000011b, 1) (unique, 0x4b700, 1) | — | — |
| stmt_50 | StmtNode | load | 0x4c9e84 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c9e84 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c9e88 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_56 | StmtNode | assignment | 0x4c9e88 | 28 |
| expr_57 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c9e88 | 29 |
| expr_59 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000cb, 8), (unique, 0x1000006a, 8), (const... | — | — |
| stmt_60 | StmtNode | assignment | 0x4c9e8c | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x4c9e8c | 31 |
| expr_63 | ExprNode | None (ram, 0x4c9e9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c9e8c | 32 |
| expr_65 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4098, 8) | — | — |
| stmt_66 | StmtNode | call | 0x4c9e94 | 33 |
| expr_67 | ExprNode | None (ram, 0x3226e0, 8), (ram, 0xa81f70, 8), (unique, 0x24100, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c9e94 | 34 |
| expr_69 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x4b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c9e94 | 35 |
| expr_71 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x4b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c9e94 | 36 |
| expr_73 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x4b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c9e98 | 37 |
| expr_75 | ExprNode | (unique, 0x100000f3, 8) (ram, 0xa81f80, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c9e9c | 38 |
| expr_77 | ExprNode | (register, 0x4098, 8) (unique, 0x100000e3, 8), (unique, 0x100000eb, 8), (uniq... | — | — |
| stmt_78 | StmtNode | assignment | 0x4c9e9c | 39 |
| expr_79 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c9e9c | 40 |
| expr_81 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c9e9c | 41 |
| expr_83 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c9ea0 | 42 |
| expr_85 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c9ea8 | 43 |
| expr_87 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x4c9ea8 | 44 |
| expr_89 | ExprNode | None (ram, 0x4c9e78, 1), (unique, 0x31300, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c9ea8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000113, 8) (register, 0x40b8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c9eac | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x4c9eac | 47 |
| expr_95 | ExprNode | None (ram, 0x4c9ef8, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c9eac | 48 |
| expr_97 | ExprNode | (register, 0x4098, 8) (unique, 0x100000fb, 8), (register, 0x4098, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c9eac | 49 |
| expr_99 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c9eac | 50 |
| expr_101 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c9eac | 51 |
| expr_103 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | — | — |
| stmt_104 | StmtNode | load | 0x4c9eb0 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c9eb0 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c9eb8 | 54 |
| expr_109 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x4c9eb8 | 55 |
| expr_111 | ExprNode | None (ram, 0x4c9ef0, 1), (unique, 0x2400, 1) | — | — |
| stmt_112 | StmtNode | load | 0x4c9ebc | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c9ebc | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c9ec0 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x4c9ec0 | 59 |
| expr_119 | ExprNode | None (ram, 0x4c9ee4, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | load | 0x4c9ec4 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000a2, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c9ec4 | 61 |
| expr_123 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c9ec8 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x4c9ec8 | 63 |
| expr_127 | ExprNode | None (ram, 0x4c9ed0, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | call | 0x4c9ecc | 64 |
| expr_129 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c9ecc | 65 |
| expr_131 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x6f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c9ecc | 66 |
| expr_133 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x6f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c9ecc | 67 |
| expr_135 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x6f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c9ed0 | 68 |
| expr_137 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c9ed0 | 69 |
| expr_139 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c9ed0 | 70 |
| expr_141 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | — | — |
| stmt_142 | StmtNode | load | 0x4c9ed4 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c9ed4 | 72 |
| expr_145 | ExprNode | (register, 0x40a8, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c9ed8 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x4c9ed8 | 74 |
| expr_149 | ExprNode | None (ram, 0x4c9ee8, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | call | 0x4c9edc | 75 |
| expr_151 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c9edc | 76 |
| expr_153 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x76, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c9edc | 77 |
| expr_155 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x76, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c9edc | 78 |
| expr_157 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x76, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x4c9ee0 | 79 |
| expr_159 | ExprNode | None (ram, 0x4c9ee8, 1) | — | — |
| stmt_160 | StmtNode | store | 0x4c9ee8 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c9ee8 | 81 |
| expr_163 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x7a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c9ee8 | 82 |
| expr_165 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c9ee8 | 83 |
| expr_167 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x7a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c9ee8 | 84 |
| expr_169 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4c9ee8 | 85 |
| expr_171 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x7a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c9ee8 | 86 |
| expr_173 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c9ee8 | 87 |
| expr_175 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c9ee8 | 88 |
| expr_177 | ExprNode | (register, 0x40a8, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | store | 0x4c9eec | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c9eec | 90 |
| expr_181 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x7d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c9eec | 91 |
| expr_183 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x7d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c9eec | 92 |
| expr_185 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x7d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c9ef0 | 93 |
| expr_187 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c9ef0 | 94 |
| expr_189 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c9ef0 | 95 |
| expr_191 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | — | — |
| stmt_192 | StmtNode | call | 0x4c9ef4 | 96 |
| expr_193 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4098, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c9ef4 | 97 |
| expr_195 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x80, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c9ef4 | 98 |
| expr_197 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x80, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c9ef4 | 99 |
| expr_199 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x80, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c9ef8 | 100 |
| expr_201 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c9ef8 | 101 |
| expr_203 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c9ef8 | 102 |
| expr_205 | ExprNode | (unique, 0x100000db, 8) (ram, 0xa81f70, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c9f00 | 103 |
| expr_207 | ExprNode | (ram, 0xa81f80, 8) (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c9f08 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (ram, 0xa81f70, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x4c9f08 | 105 |
| expr_211 | ExprNode | None (ram, 0x4c9f1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | call | 0x4c9f10 | 106 |
| expr_213 | ExprNode | None (ram, 0x3266a0, 8), (ram, 0xa81f70, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c9f10 | 107 |
| expr_215 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x8d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c9f10 | 108 |
| expr_217 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x8d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c9f10 | 109 |
| expr_219 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x8d, 4) | — | — |
| stmt_220 | StmtNode | call | 0x4c9f18 | 110 |
| expr_221 | ExprNode | None (ram, 0x324ee0, 8), (unique, 0x100000db, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4c9f18 | 111 |
| expr_223 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x90, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c9f18 | 112 |
| expr_225 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x90, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c9f18 | 113 |
| expr_227 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x90, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c9f1c | 114 |
| expr_229 | ExprNode | (ram, 0xa81f70, 8) (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4c9f1c | 115 |
| expr_231 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c9f34 | 116 |
| expr_233 | ExprNode | (ram, 0xa820b8, 4) (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | return | 0x4c9f3c | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c9f3c | 118 |
| expr_237 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c9f3c | 119 |
| expr_239 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c9f3c | 120 |
| expr_241 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c9e58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4c9e58 | (unique, 0xc000, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xa81f80, 8), (const, 0x10, 8) | inferred |
| 2 | 0x4c9e5c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x4c9e5c | if ((unique, 0x31500, 1)) goto (ram, 0x4c9eac, 1) |  | (ram, 0x4c9eac, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x4c9e5c | (unique, 0x100000fb, 8) = copy((ram, 0xa81f80, 8)) | (unique, 0x100000fb, 8) | (ram, 0xa81f80, 8) | inferred |
| 5 | 0x4c9e68 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x4c9e6c | (register, 0x40b0, 8) = (unique, 0x10000062, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (unique, 0x10000062, 8), (const, 0xffffffffffffffff, 8) | exact |
| 7 | 0x4c9e70 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x40, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 8 | 0x4c9e74 | (register, 0x40b8, 8) = (unique, 0x1000006a, 8) + (const, 0xffffffffffffffc0, 8) | (register, 0x40b8, 8) | (unique, 0x1000006a, 8), (const, 0xffffffffffffffc0, 8) | exact |
| 9 | 0x4c9e74 | (unique, 0x1000010b, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000010b, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x4c9e78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x4c9e78 | (register, 0x4098, 8) = phi((unique, 0x100000fb, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x100000fb, 8), (register, 0x4098, 8) | inferred |
| 12 | 0x4c9e78 | (register, 0x40a8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 13 | 0x4c9e78 | (unique, 0x10000062, 8) = phi((register, 0x4040, 8), (register, 0x40b0, 8)) | (unique, 0x10000062, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 14 | 0x4c9e78 | (unique, 0x1000006a, 8) = phi((unique, 0x1000010b, 8), (unique, 0x10000113, 8)) | (unique, 0x1000006a, 8) | (unique, 0x1000010b, 8), (unique, 0x10000113, 8) | inferred |
| 15 | 0x4c9e78 | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 16 | 0x4c9e78 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 17 | 0x4c9e78 | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 18 | 0x4c9e78 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 19 | 0x4c9e7c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 20 | 0x4c9e7c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x4c9e80 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000011b, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000011b, 1) | inferred |
| 22 | 0x4c9e80 | if ((unique, 0x30c00, 1)) goto (ram, 0x4c9e9c, 1) |  | (ram, 0x4c9e9c, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x4c9e80 | (unique, 0x100000e3, 8) = copy((register, 0x4098, 8)) | (unique, 0x100000e3, 8) | (register, 0x4098, 8) | inferred |
| 24 | 0x4c9e80 | (unique, 0x1000011b, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000011b, 1) | (unique, 0x4b700, 1) | inferred |
| 25 | 0x4c9e84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 26 | 0x4c9e84 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4c9e88 | (unique, 0x100000c3, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x40, 8)) | (unique, 0x100000c3, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x40... | inferred |
| 28 | 0x4c9e88 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4c9e88 | (unique, 0x24100, 8) = ptradd((unique, 0x100000cb, 8), (unique, 0x1000006a, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000cb, 8), (unique, 0x1000006a, 8), (const, 0x1, 8) | inferred |
| 30 | 0x4c9e8c | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4c9e8c | if ((unique, 0x31600, 1)) goto (ram, 0x4c9e9c, 1) |  | (ram, 0x4c9e9c, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x4c9e8c | (unique, 0x100000eb, 8) = copy((register, 0x4098, 8)) | (unique, 0x100000eb, 8) | (register, 0x4098, 8) | inferred |
| 33 | 0x4c9e94 | (ram, 0x3226e0, 8)((ram, 0xa81f70, 8), (unique, 0x24100, 8)) |  | (ram, 0x3226e0, 8), (ram, 0xa81f70, 8), (unique, 0x24100, 8) | inferred |
| 34 | 0x4c9e94 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x4b, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x4b, 4) | inferred |
| 35 | 0x4c9e94 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x4b, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x4b, 4) | inferred |
| 36 | 0x4c9e94 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x4b, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x4b, 4) | inferred |
| 37 | 0x4c9e98 | (unique, 0x100000f3, 8) = copy((ram, 0xa81f80, 8)) | (unique, 0x100000f3, 8) | (ram, 0xa81f80, 8) | inferred |
| 38 | 0x4c9e9c | (register, 0x4098, 8) = phi((unique, 0x100000e3, 8), (unique, 0x100000eb, 8), (unique, 0x100000f3, 8)) | (register, 0x4098, 8) | (unique, 0x100000e3, 8), (unique, 0x100000eb, 8), (unique, 0x100000... | inferred |
| 39 | 0x4c9e9c | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 40 | 0x4c9e9c | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 41 | 0x4c9e9c | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 42 | 0x4c9ea0 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 43 | 0x4c9ea8 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 44 | 0x4c9ea8 | if ((unique, 0x31300, 1)) goto (ram, 0x4c9e78, 1) |  | (ram, 0x4c9e78, 1), (unique, 0x31300, 1) | inferred |
| 45 | 0x4c9ea8 | (unique, 0x10000113, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000113, 8) | (register, 0x40b8, 8) | inferred |
| 46 | 0x4c9eac | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4c9eac | if ((unique, 0x31600, 1)) goto (ram, 0x4c9ef8, 1) |  | (ram, 0x4c9ef8, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x4c9eac | (register, 0x4098, 8) = phi((unique, 0x100000fb, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x100000fb, 8), (register, 0x4098, 8) | inferred |
| 49 | 0x4c9eac | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 50 | 0x4c9eac | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 51 | 0x4c9eac | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 52 | 0x4c9eb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x4c9eb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 54 | 0x4c9eb8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 55 | 0x4c9eb8 | if ((unique, 0x2400, 1)) goto (ram, 0x4c9ef0, 1) |  | (ram, 0x4c9ef0, 1), (unique, 0x2400, 1) | inferred |
| 56 | 0x4c9ebc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x4c9ebc | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 58 | 0x4c9ec0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 59 | 0x4c9ec0 | if ((unique, 0x31500, 1)) goto (ram, 0x4c9ee4, 1) |  | (ram, 0x4c9ee4, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x4c9ec4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000a2, 8) | exact |
| 61 | 0x4c9ec4 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4c9ec8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4c9ec8 | if ((unique, 0x31600, 1)) goto (ram, 0x4c9ed0, 1) |  | (ram, 0x4c9ed0, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x4c9ecc | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x4c9ecc | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x6f, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x6f, 4) | inferred |
| 66 | 0x4c9ecc | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x6f, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x6f, 4) | inferred |
| 67 | 0x4c9ecc | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x6f, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x6f, 4) | inferred |
| 68 | 0x4c9ed0 | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 69 | 0x4c9ed0 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 70 | 0x4c9ed0 | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 71 | 0x4c9ed4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 72 | 0x4c9ed4 | (register, 0x40a8, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 73 | 0x4c9ed8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4c9ed8 | if ((unique, 0x31600, 1)) goto (ram, 0x4c9ee8, 1) |  | (ram, 0x4c9ee8, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x4c9edc | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x4c9edc | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x76, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x76, 4) | inferred |
| 77 | 0x4c9edc | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x76, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x76, 4) | inferred |
| 78 | 0x4c9edc | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x76, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x76, 4) | inferred |
| 79 | 0x4c9ee0 | branch((ram, 0x4c9ee8, 1)) |  | (ram, 0x4c9ee8, 1) | inferred |
| 80 | 0x4c9ee8 | *((unique, 0x100000b2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 8) | exact |
| 81 | 0x4c9ee8 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x7a, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x7a, 4) | inferred |
| 82 | 0x4c9ee8 | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 83 | 0x4c9ee8 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x7a, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x7a, 4) | inferred |
| 84 | 0x4c9ee8 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 85 | 0x4c9ee8 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x7a, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x7a, 4) | inferred |
| 86 | 0x4c9ee8 | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 87 | 0x4c9ee8 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4c9ee8 | (register, 0x40a8, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 89 | 0x4c9eec | *((register, 0x40a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | exact |
| 90 | 0x4c9eec | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x7d, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x7d, 4) | inferred |
| 91 | 0x4c9eec | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x7d, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x7d, 4) | inferred |
| 92 | 0x4c9eec | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x7d, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x7d, 4) | inferred |
| 93 | 0x4c9ef0 | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 94 | 0x4c9ef0 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 95 | 0x4c9ef0 | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 96 | 0x4c9ef4 | (ram, 0x3209a0, 8)((register, 0x4098, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4098, 8) | inferred |
| 97 | 0x4c9ef4 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x80, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x80, 4) | inferred |
| 98 | 0x4c9ef4 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x80, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x80, 4) | inferred |
| 99 | 0x4c9ef4 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x80, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x80, 4) | inferred |
| 100 | 0x4c9ef8 | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 101 | 0x4c9ef8 | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 102 | 0x4c9ef8 | (unique, 0x100000db, 8) = copy((ram, 0xa81f70, 8)) | (unique, 0x100000db, 8) | (ram, 0xa81f70, 8) | inferred |
| 103 | 0x4c9f00 | (ram, 0xa81f80, 8) = copy((const, 0x0, 8)) | (ram, 0xa81f80, 8) | (const, 0x0, 8) | inferred |
| 104 | 0x4c9f08 | (unique, 0x31600, 1) = int_notequal((ram, 0xa81f70, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa81f70, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4c9f08 | if ((unique, 0x31600, 1)) goto (ram, 0x4c9f1c, 1) |  | (ram, 0x4c9f1c, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x4c9f10 | (ram, 0x3266a0, 8)((ram, 0xa81f70, 8)) |  | (ram, 0x3266a0, 8), (ram, 0xa81f70, 8) | inferred |
| 107 | 0x4c9f10 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x8d, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x8d, 4) | inferred |
| 108 | 0x4c9f10 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x8d, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x8d, 4) | inferred |
| 109 | 0x4c9f10 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x8d, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x8d, 4) | inferred |
| 110 | 0x4c9f18 | (ram, 0x324ee0, 8)((unique, 0x100000db, 8)) |  | (ram, 0x324ee0, 8), (unique, 0x100000db, 8) | inferred |
| 111 | 0x4c9f18 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x90, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x90, 4) | inferred |
| 112 | 0x4c9f18 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x90, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x90, 4) | inferred |
| 113 | 0x4c9f18 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x90, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x90, 4) | inferred |
| 114 | 0x4c9f1c | (ram, 0xa81f70, 8) = copy((const, 0x0, 8)) | (ram, 0xa81f70, 8) | (const, 0x0, 8) | inferred |
| 115 | 0x4c9f1c | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 116 | 0x4c9f34 | (ram, 0xa820b8, 4) = copy((const, 0x0, 4)) | (ram, 0xa820b8, 4) | (const, 0x0, 4) | inferred |
| 117 | 0x4c9f3c | return  |  | (const, 0x0, 8) | inferred |
| 118 | 0x4c9f3c | (ram, 0xa81f70, 8) = copy((ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8) | inferred |
| 119 | 0x4c9f3c | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |
| 120 | 0x4c9f3c | (ram, 0xa820b8, 4) = copy((ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4c9e38\n0x4c9e5c"]
    BB1["Block 1\n0x4c9e60\n0x4c9e74"]
    BB2["Block 2\n0x4c9e78\n0x4c9e80"]
    BB3["Block 3\n0x4c9e84\n0x4c9e8c"]
    BB4["Block 4\n0x4c9e90\n0x4c9e98"]
    BB5["Block 5\n0x4c9e9c\n0x4c9ea8"]
    BB6["Block 6\n0x4c9eac\n0x4c9eac"]
    BB7["Block 7\n0x4c9eb0\n0x4c9eb8"]
    BB8["Block 8\n0x4c9ebc\n0x4c9ec0"]
    BB9["Block 9\n0x4c9ec4\n0x4c9ec8"]
    BB10["Block 10\n0x4c9ecc\n0x4c9ecc"]
    BB11["Block 11\n0x4c9ed0\n0x4c9ed8"]
    BB12["Block 12\n0x4c9edc\n0x4c9ee0"]
    BB13["Block 13\n0x4c9ee8\n0x4c9eec"]
    BB14["Block 14\n0x4c9ef0\n0x4c9ef4"]
    BB15["Block 15\n0x4c9ef8\n0x4c9f08"]
    BB16["Block 16\n0x4c9f0c\n0x4c9f18"]
    BB17["Block 17\n0x4c9f1c\n0x4c9f3c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c9e38 | 0x4c9e5c | 0 | 2 |
| 1 | 0x4c9e60 | 0x4c9e74 | 1 | 1 |
| 2 | 0x4c9e78 | 0x4c9e80 | 2 | 2 |
| 3 | 0x4c9e84 | 0x4c9e8c | 1 | 2 |
| 4 | 0x4c9e90 | 0x4c9e98 | 1 | 1 |
| 5 | 0x4c9e9c | 0x4c9ea8 | 3 | 2 |
| 6 | 0x4c9eac | 0x4c9eac | 2 | 2 |
| 7 | 0x4c9eb0 | 0x4c9eb8 | 1 | 2 |
| 8 | 0x4c9ebc | 0x4c9ec0 | 1 | 2 |
| 9 | 0x4c9ec4 | 0x4c9ec8 | 1 | 2 |
| 10 | 0x4c9ecc | 0x4c9ecc | 1 | 1 |
| 11 | 0x4c9ed0 | 0x4c9ed8 | 2 | 2 |
| 12 | 0x4c9edc | 0x4c9ee0 | 1 | 1 |
| 13 | 0x4c9ee8 | 0x4c9eec | 3 | 1 |
| 14 | 0x4c9ef0 | 0x4c9ef4 | 2 | 1 |
| 15 | 0x4c9ef8 | 0x4c9f08 | 2 | 2 |
| 16 | 0x4c9f0c | 0x4c9f18 | 1 | 1 |
| 17 | 0x4c9f1c | 0x4c9f3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x4c9e38\n0x4c9e5f"]
    BB1["Block 1\n0x4c9e60\n0x4c9e77"]
    BB2["Block 2\n0x4c9e78\n0x4c9e83"]
    BB3["Block 3\n0x4c9e84\n0x4c9e8f"]
    BB4["Block 4\n0x4c9e90\n0x4c9e9b"]
    BB5["Block 5\n0x4c9e9c\n0x4c9eab"]
    BB6["Block 6\n0x4c9eac\n0x4c9eaf"]
    BB7["Block 7\n0x4c9eb0\n0x4c9ebb"]
    BB8["Block 8\n0x4c9ebc\n0x4c9ec3"]
    BB9["Block 9\n0x4c9ec4\n0x4c9ecb"]
    BB10["Block 10\n0x4c9ecc\n0x4c9ecf"]
    BB11["Block 11\n0x4c9ed0\n0x4c9edb"]
    BB12["Block 12\n0x4c9edc\n0x4c9ee3"]
    BB13["Block 13\n0x4c9ee4\n0x4c9ee7"]
    BB14["Block 14\n0x4c9ee8\n0x4c9eef"]
    BB15["Block 15\n0x4c9ef0\n0x4c9ef7"]
    BB16["Block 16\n0x4c9ef8\n0x4c9f0b"]
    BB17["Block 17\n0x4c9f0c\n0x4c9f1b"]
    BB18["Block 18\n0x4c9f1c\n0x4c9f3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c9e38 | 0x4c9e5f | 10 |
| 1 | 0x4c9e60 | 0x4c9e77 | 6 |
| 2 | 0x4c9e78 | 0x4c9e83 | 3 |
| 3 | 0x4c9e84 | 0x4c9e8f | 3 |
| 4 | 0x4c9e90 | 0x4c9e9b | 3 |
| 5 | 0x4c9e9c | 0x4c9eab | 4 |
| 6 | 0x4c9eac | 0x4c9eaf | 1 |
| 7 | 0x4c9eb0 | 0x4c9ebb | 3 |
| 8 | 0x4c9ebc | 0x4c9ec3 | 2 |
| 9 | 0x4c9ec4 | 0x4c9ecb | 2 |
| 10 | 0x4c9ecc | 0x4c9ecf | 1 |
| 11 | 0x4c9ed0 | 0x4c9edb | 3 |
| 12 | 0x4c9edc | 0x4c9ee3 | 2 |
| 13 | 0x4c9ee4 | 0x4c9ee7 | 1 |
| 14 | 0x4c9ee8 | 0x4c9eef | 2 |
| 15 | 0x4c9ef0 | 0x4c9ef7 | 2 |
| 16 | 0x4c9ef8 | 0x4c9f0b | 5 |
| 17 | 0x4c9f0c | 0x4c9f1b | 4 |
| 18 | 0x4c9f1c | 0x4c9f3f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 8 | 13 |
| 7 | 14 |
| 6 | 15 |
| 15 | 16 |
| 15 | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3226e0, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x100000b2, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| call_arg | callee: (ram, 0x3266a0, 8) |
| call_arg | callee: (ram, 0x324ee0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    DeleteItem_callee["DeleteItem"]
    Shutdown -->|"call"| DeleteItem_callee
    operator_delete___callee["operator.delete[]"]
    Shutdown -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    Shutdown -->|"call"| operator_delete___callee
    operator_delete_callee["operator.delete"]
    Shutdown -->|"call"| operator_delete_callee
    _CQuadTreeNode_callee["~CQuadTreeNode"]
    Shutdown -->|"call"| _CQuadTreeNode_callee
    operator_delete_callee["operator_delete"]
    Shutdown -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CEntryExitManager` | `0x3214e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteItem` | `CQuadTreeNode` | `0x3226e0` | `0x4c9e94` | No | Yes | DeleteItem |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x4c9ecc` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x4c9edc` | No | Yes | operator.delete[] |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x4c9ef4` | No | Yes | operator.delete |
| `~CQuadTreeNode` | `CQuadTreeNode` | `0x3266a0` | `0x4c9f10` | No | Yes | ~CQuadTreeNode |
| `operator_delete` | `CQuadTreeNode` | `0x324ee0` | `0x4c9f18` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941b20` | — | — | DATA | No | Yes |
| `0x3214ec` | CEntryExitManager::Shutdown | CEntryExitManager | COMPUTED_CALL | Yes | Yes |
| `0x871b98` | — | — | INDIRECTION | No | Yes |
| `0x8b4ca0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CEntryExitManager::Shutdown | CEntryExitManager | WRITE | Yes | Yes |

## Class Context: `CEntryExitManager`

```mermaid
classDiagram
    class CEntryExitManager {
        undefined ?
        Update()
        ShutdownForRestart()
        SetEntryExitFlag()
        Shutdown()
        AddOne()
    }
    note "No inheritance relations found"
```

