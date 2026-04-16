# Function: `Shutdown`

> **Qualified Name:** `CColStore::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a544c` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CColStore` |
| **Class** | `CColStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x4a544c` .. `0x4a552b` |

## Function Metadata

**Comment:**

ColStore.cpp:56
DWARF DIE: 4b9b7d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a544c
 * Qualified namespace: CColStore
 * Class / struct (namespace): CColStore
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveColSlot @ 0x4a552c | CColStore
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * CALLEE: ~CQuadTreeNode @ 0x3266a0 | CQuadTreeNode
 * CALLEE: operator_delete @ 0x324ee0 | CQuadTreeNode
 * TYPE: CPool<ColDef,_ColDef> * | CPool<ColDef,_ColDef>
 * TYPE: CQuadTreeNode * | CQuadTreeNode
 * TYPE: StorageType * | StorageType
 * TYPE: long | long
 */

/* ColStore.cpp:56
   DWARF DIE: 4b9b7d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CColStore::Shutdown(void)

{
  CQuadTreeNode *pVoid;
  CPool<ColDef,_ColDef> *pCVar1;
  long lVar2;
  StorageType *pauVar3;
  
  pauVar3 = (StorageType *)0x0;
  lVar2 = 0;
  pCVar1 = ms_pColPool;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???]
                       Begin: inline bool IsValidSlot(int32 index)
                       Begin: inline anon_struct_44_9_a495ec7f * GetSlot(CPool<ColDef,_ColDef> *
                       this, int32 index) */
    if ((-1 < (char)pCVar1->m_aFlags[lVar2]) && (pCVar1->m_aStorage != pauVar3)) {
      RemoveColSlot((int32)lVar2);
      pCVar1 = ms_pColPool;
    }
    lVar2 = lVar2 + 1;
    pauVar3 = pauVar3 + -1;
  } while (lVar2 != 0xff);
  if (pCVar1 != (CPool<ColDef,_ColDef> *)0x0) {
                    /* Begin: inline void ~CPool(CPool<ColDef,_ColDef> * this)
                       Begin: inline void Flush(CPool<ColDef,_ColDef> * this) */
    if (0 < pCVar1->m_nSize) {
      if (pCVar1->m_bOwnsArrays != false) {
        if (pCVar1->m_aStorage != (StorageType *)0x0) {
          operator_delete__(pCVar1->m_aStorage);
        }
        if (pCVar1->m_aFlags != (uint8 *)0x0) {
          operator_delete__(pCVar1->m_aFlags);
        }
      }
      pCVar1->m_aStorage = (StorageType *)0x0;
      pCVar1->m_aFlags = (uint8 *)0x0;
      pCVar1->m_nSize = 0;
      pCVar1->m_nFreeIndex = 0;
    }
    operator_delete(pCVar1);
  }
  pVoid = ms_pQuadTree;
  ms_pColPool = (CPool<ColDef,_ColDef> *)0x0;
  if (ms_pQuadTree != (CQuadTreeNode *)0x0) {
    CQuadTreeNode::~CQuadTreeNode(ms_pQuadTree);
    CQuadTreeNode::operator_delete(pVoid);
  }
  ms_pQuadTree = (CQuadTreeNode *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a5464` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4a5468` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x4a546c` | **COPY** | `(unique, 0x100000e6, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 3 | `0x4a5470` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x4a5470` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100000e6, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4a5470` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4a5470` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4a5470` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4a5470` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4a5470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a5474` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4a5474` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x4a5478` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000ee, 1)` | Signed integer less-than (<) |
| 13 | `0x4a5478` | **CBRANCH** | `` | `(ram, 0x4a5494, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4a5478` | **COPY** | `(unique, 0x100000ce, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 15 | `0x4a5478` | **CAST** | `(unique, 0x100000ee, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 16 | `0x4a547c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 17 | `0x4a547c` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a5480` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x4a5484` | **CBRANCH** | `` | `(ram, 0x4a5494, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4a5484` | **COPY** | `(unique, 0x100000d6, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 21 | `0x4a548c` | **CALL** | `` | `(ram, 0x4a552c, 8), (unique, 0x1000003e, 4)` | Direct function call |
| 22 | `0x4a548c` | **SUBPIECE** | `(unique, 0x1000003e, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x4a548c` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4a548c` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4a5490` | **COPY** | `(unique, 0x100000de, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 26 | `0x4a5494` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 27 | `0x4a5494` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100000ce, 8), (unique, 0x100000d6, 8), (unique, 0x100000de...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4a5494` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4a5494` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4a5498` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xff, 8)` | Integer inequality comparison (!=) |
| 31 | `0x4a549c` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4a54a0` | **CBRANCH** | `` | `(ram, 0x4a5470, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4a54a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x4a54a4` | **CBRANCH** | `` | `(ram, 0x4a54f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4a54a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x4a54a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4a54b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 38 | `0x4a54b0` | **CBRANCH** | `` | `(ram, 0x4a54ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4a54b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x4a54b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4a54b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x4a54b8` | **CBRANCH** | `` | `(ram, 0x4a54dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4a54bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000085, 8)` | Load value from memory address |
| 44 | `0x4a54bc` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4a54c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x4a54c0` | **CBRANCH** | `` | `(ram, 0x4a54c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4a54c4` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 48 | `0x4a54c4` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4a54c4` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4a54c8` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4a54c8` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4a54cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 53 | `0x4a54cc` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4a54d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x4a54d0` | **CBRANCH** | `` | `(ram, 0x4a54e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4a54d4` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 57 | `0x4a54d4` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4a54d4` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4a54d8` | **BRANCH** | `` | `(ram, 0x4a54e0, 1)` | Unconditional jump to target address |
| 60 | `0x4a54e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000095, 8), (const, 0x0, 8)` | Store value to memory address |
| 61 | `0x4a54e0` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4a54e0` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4a54e0` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4a54e0` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4a54e0` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4a54e0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4a54e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 68 | `0x4a54e4` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4a54e4` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4a54e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8), (const, 0x0, 4)` | Store value to memory address |
| 71 | `0x4a54e8` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4a54e8` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4a54e8` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4a54e8` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4098, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4a54e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x4a54ec` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x4a54ec` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4a54f0` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4098, 8)` | Direct function call |
| 79 | `0x4a54f0` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4a54f0` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4a54f4` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4a54f4` | **COPY** | `(unique, 0x100000c6, 8)` | `(ram, 0xa760a0, 8)` | Direct copy/assignment of a value |
| 83 | `0x4a54fc` | **COPY** | `(ram, 0xa76090, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 84 | `0x4a5504` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa760a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x4a5504` | **CBRANCH** | `` | `(ram, 0x4a5518, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x4a550c` | **CALL** | `` | `(ram, 0x3266a0, 8), (ram, 0xa760a0, 8)` | Direct function call |
| 87 | `0x4a550c` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4a550c` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4a5514` | **CALL** | `` | `(ram, 0x324ee0, 8), (unique, 0x100000c6, 8)` | Direct function call |
| 90 | `0x4a5514` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4a5514` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4a5518` | **COPY** | `(ram, 0xa760a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 93 | `0x4a5518` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4a5528` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 95 | `0x4a5528` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 96 | `0x4a5528` | **COPY** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x100000ce, 8) | ? | — | 383 | 542 | 159 |
| pCVar1 | (unique, 0x100000d6, 8) | ? | — | 383 | 543 | 160 |
| pCVar1 | (unique, 0x100000de, 8) | ? | — | 383 | 544 | 161 |
| pCVar1 | (unique, 0x100000e6, 8) | ? | — | 384 | 545 | 161 |
| pCVar1 | (register, 0x4098, 8) | ? | — | 384 | 543 | 159 |
| pCVar1 | (register, 0x4098, 8) | ? | — | 82 | 539 | 457 |
| pVoid | (unique, 0x100000c6, 8) | ? | — | 145 | 541 | 396 |
| pauVar3 | (register, 0x40b0, 8) | ? | — | 51 | 537 | 486 |
| pauVar3 | (register, 0x40b0, 8) | ? | — | 28 | 390 | 362 |
| pauVar3 | (register, 0x40b0, 8) | ? | — | 390 | 537 | 147 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 65 | 389 | 324 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 37 | 399 | 362 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 29 | 389 | 360 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4098, 8) | 0x4a5470 | PTRSUB@0x4a5470, COPY@0x4a5478, PTRSUB@0x4a547c, COPY@0x4a5484 |
| pCVar1 | (register, 0x4098, 8) | 0x4a5494 | MULTIEQUAL@0x4a5470, INT_NOTEQUAL@0x4a54a4, PTRSUB@0x4a54a8, PTRSUB@0x4a54b4, PTRSUB@0x... |
| pauVar3 | (register, 0x40b0, 8) | 0x4a5470 | INT_NOTEQUAL@0x4a5480, PTRADD@0x4a549c |
| lVar2 | (register, 0x40a0, 8) | 0x4a5470 | PTRADD@0x4a5474, SUBPIECE@0x4a548c, INT_ADD@0x4a5494 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 43

## Decompiler AST

Nodes: 212 | Edges: 211

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a544c | — |
| block_1 | BlockNode | B1 | 0x4a5470 | — |
| block_2 | BlockNode | B2 | 0x4a547c | — |
| block_3 | BlockNode | B3 | 0x4a5488 | — |
| block_4 | BlockNode | B4 | 0x4a5494 | — |
| block_5 | BlockNode | B5 | 0x4a54a4 | — |
| block_6 | BlockNode | B6 | 0x4a54a8 | — |
| block_7 | BlockNode | B7 | 0x4a54b4 | — |
| block_8 | BlockNode | B8 | 0x4a54bc | — |
| block_9 | BlockNode | B9 | 0x4a54c4 | — |
| block_10 | BlockNode | B10 | 0x4a54c8 | — |
| block_11 | BlockNode | B11 | 0x4a54d4 | — |
| block_12 | BlockNode | B12 | 0x4a54e0 | — |
| block_13 | BlockNode | B13 | 0x4a54ec | — |
| block_14 | BlockNode | B14 | 0x4a54f4 | — |
| block_15 | BlockNode | B15 | 0x4a5508 | — |
| block_16 | BlockNode | B16 | 0x4a5518 | — |
| stmt_0 | StmtNode | assignment | 0x4a5464 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a5468 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a546c | 2 |
| expr_5 | ExprNode | (unique, 0x100000e6, 8) (ram, 0xa76090, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4a5470 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a5470 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (unique, 0x100000e6, 8), (register, 0x4098, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a5470 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a5470 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a5470 | 7 |
| expr_15 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a5470 | 8 |
| expr_17 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a5470 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a5474 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1... | — | — |
| stmt_22 | StmtNode | load | 0x4a5474 | 11 |
| expr_23 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a5478 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000ee, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x4a5478 | 13 |
| expr_27 | ExprNode | None (ram, 0x4a5494, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a5478 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4098, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a5478 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ee, 1) (unique, 0x4b700, 1) | — | — |
| stmt_32 | StmtNode | load | 0x4a547c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a547c | 17 |
| expr_35 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a5480 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x4a5484 | 19 |
| expr_39 | ExprNode | None (ram, 0x4a5494, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a5484 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4098, 8) | — | — |
| stmt_42 | StmtNode | call | 0x4a548c | 21 |
| expr_43 | ExprNode | None (ram, 0x4a552c, 8), (unique, 0x1000003e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a548c | 22 |
| expr_45 | ExprNode | (unique, 0x1000003e, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a548c | 23 |
| expr_47 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x3b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a548c | 24 |
| expr_49 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x3b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a5490 | 25 |
| expr_51 | ExprNode | (unique, 0x100000de, 8) (ram, 0xa76090, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a5494 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a5494 | 27 |
| expr_55 | ExprNode | (register, 0x4098, 8) (unique, 0x100000ce, 8), (unique, 0x100000d6, 8), (uniq... | — | — |
| stmt_56 | StmtNode | assignment | 0x4a5494 | 28 |
| expr_57 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a5494 | 29 |
| expr_59 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a5498 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xff, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a549c | 31 |
| expr_63 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_64 | StmtNode | branch | 0x4a54a0 | 32 |
| expr_65 | ExprNode | None (ram, 0x4a5470, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a54a4 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x4a54a4 | 34 |
| expr_69 | ExprNode | None (ram, 0x4a54f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x4a54a8 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a54a8 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a54b0 | 37 |
| expr_75 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x4a54b0 | 38 |
| expr_77 | ExprNode | None (ram, 0x4a54ec, 1), (unique, 0x2400, 1) | — | — |
| stmt_78 | StmtNode | load | 0x4a54b4 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a54b4 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a54b8 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x4a54b8 | 42 |
| expr_85 | ExprNode | None (ram, 0x4a54dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | load | 0x4a54bc | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000085, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a54bc | 44 |
| expr_89 | ExprNode | (unique, 0x10000085, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a54c0 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x4a54c0 | 46 |
| expr_93 | ExprNode | None (ram, 0x4a54c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | call | 0x4a54c4 | 47 |
| expr_95 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a54c4 | 48 |
| expr_97 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x6d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a54c4 | 49 |
| expr_99 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x6d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a54c8 | 50 |
| expr_101 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a54c8 | 51 |
| expr_103 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x4a54cc | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a54cc | 53 |
| expr_107 | ExprNode | (register, 0x40a0, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a54d0 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x4a54d0 | 55 |
| expr_111 | ExprNode | None (ram, 0x4a54e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | call | 0x4a54d4 | 56 |
| expr_113 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a54d4 | 57 |
| expr_115 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x74, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a54d4 | 58 |
| expr_117 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x74, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x4a54d8 | 59 |
| expr_119 | ExprNode | None (ram, 0x4a54e0, 1) | — | — |
| stmt_120 | StmtNode | store | 0x4a54e0 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a54e0 | 61 |
| expr_123 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x78, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a54e0 | 62 |
| expr_125 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a54e0 | 63 |
| expr_127 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x78, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a54e0 | 64 |
| expr_129 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a54e0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000095, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a54e0 | 66 |
| expr_133 | ExprNode | (register, 0x40a0, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | store | 0x4a54e4 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a54e4 | 68 |
| expr_137 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x7b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a54e4 | 69 |
| expr_139 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x7b, 4) | — | — |
| stmt_140 | StmtNode | store | 0x4a54e8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b6, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a54e8 | 71 |
| expr_143 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x7e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a54e8 | 72 |
| expr_145 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x7e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a54e8 | 73 |
| expr_147 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a54e8 | 74 |
| expr_149 | ExprNode | (unique, 0x100000be, 8) (register, 0x4098, 8), (const, 0x14, 8) | — | — |
| stmt_150 | StmtNode | store | 0x4a54e8 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a54ec | 76 |
| expr_153 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a54ec | 77 |
| expr_155 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_156 | StmtNode | call | 0x4a54f0 | 78 |
| expr_157 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4098, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a54f0 | 79 |
| expr_159 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x81, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a54f0 | 80 |
| expr_161 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x81, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a54f4 | 81 |
| expr_163 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a54f4 | 82 |
| expr_165 | ExprNode | (unique, 0x100000c6, 8) (ram, 0xa760a0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a54fc | 83 |
| expr_167 | ExprNode | (ram, 0xa76090, 8) (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4a5504 | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (ram, 0xa760a0, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x4a5504 | 85 |
| expr_171 | ExprNode | None (ram, 0x4a5518, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | call | 0x4a550c | 86 |
| expr_173 | ExprNode | None (ram, 0x3266a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a550c | 87 |
| expr_175 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x8e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4a550c | 88 |
| expr_177 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x8e, 4) | — | — |
| stmt_178 | StmtNode | call | 0x4a5514 | 89 |
| expr_179 | ExprNode | None (ram, 0x324ee0, 8), (unique, 0x100000c6, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a5514 | 90 |
| expr_181 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x91, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a5514 | 91 |
| expr_183 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x91, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a5518 | 92 |
| expr_185 | ExprNode | (ram, 0xa760a0, 8) (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a5518 | 93 |
| expr_187 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_188 | StmtNode | return | 0x4a5528 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a5528 | 95 |
| expr_191 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4a5528 | 96 |
| expr_193 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a5464 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4a5468 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x4a546c | (unique, 0x100000e6, 8) = copy((ram, 0xa76090, 8)) | (unique, 0x100000e6, 8) | (ram, 0xa76090, 8) | inferred |
| 3 | 0x4a5470 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x4a5470 | (register, 0x4098, 8) = phi((unique, 0x100000e6, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x100000e6, 8), (register, 0x4098, 8) | inferred |
| 5 | 0x4a5470 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4a5470 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 7 | 0x4a5470 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 8 | 0x4a5470 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 9 | 0x4a5470 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4a5474 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 11 | 0x4a5474 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x4a5478 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000ee, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000ee, 1) | inferred |
| 13 | 0x4a5478 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a5494, 1) |  | (ram, 0x4a5494, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x4a5478 | (unique, 0x100000ce, 8) = copy((register, 0x4098, 8)) | (unique, 0x100000ce, 8) | (register, 0x4098, 8) | inferred |
| 15 | 0x4a5478 | (unique, 0x100000ee, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000ee, 1) | (unique, 0x4b700, 1) | inferred |
| 16 | 0x4a547c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 17 | 0x4a547c | (unique, 0x1000006d, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4a5480 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x40b0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 19 | 0x4a5484 | if ((register, 0x108, 1)) goto (ram, 0x4a5494, 1) |  | (ram, 0x4a5494, 1), (register, 0x108, 1) | inferred |
| 20 | 0x4a5484 | (unique, 0x100000d6, 8) = copy((register, 0x4098, 8)) | (unique, 0x100000d6, 8) | (register, 0x4098, 8) | inferred |
| 21 | 0x4a548c | (ram, 0x4a552c, 8)((unique, 0x1000003e, 4)) |  | (ram, 0x4a552c, 8), (unique, 0x1000003e, 4) | inferred |
| 22 | 0x4a548c | (unique, 0x1000003e, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x1000003e, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 23 | 0x4a548c | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x3b, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x3b, 4) | inferred |
| 24 | 0x4a548c | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x3b, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x3b, 4) | inferred |
| 25 | 0x4a5490 | (unique, 0x100000de, 8) = copy((ram, 0xa76090, 8)) | (unique, 0x100000de, 8) | (ram, 0xa76090, 8) | inferred |
| 26 | 0x4a5494 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 27 | 0x4a5494 | (register, 0x4098, 8) = phi((unique, 0x100000ce, 8), (unique, 0x100000d6, 8), (unique, 0x100000de, 8)) | (register, 0x4098, 8) | (unique, 0x100000ce, 8), (unique, 0x100000d6, 8), (unique, 0x100000... | inferred |
| 28 | 0x4a5494 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 29 | 0x4a5494 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 30 | 0x4a5498 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xff, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xff, 8) | inferred |
| 31 | 0x4a549c | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2c, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2c... | inferred |
| 32 | 0x4a54a0 | if ((register, 0x108, 1)) goto (ram, 0x4a5470, 1) |  | (ram, 0x4a5470, 1), (register, 0x108, 1) | inferred |
| 33 | 0x4a54a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4a54a4 | if ((unique, 0x31600, 1)) goto (ram, 0x4a54f4, 1) |  | (ram, 0x4a54f4, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x4a54a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x4a54a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 37 | 0x4a54b0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 38 | 0x4a54b0 | if ((unique, 0x2400, 1)) goto (ram, 0x4a54ec, 1) |  | (ram, 0x4a54ec, 1), (unique, 0x2400, 1) | inferred |
| 39 | 0x4a54b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x4a54b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 41 | 0x4a54b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 42 | 0x4a54b8 | if ((unique, 0x31500, 1)) goto (ram, 0x4a54dc, 1) |  | (ram, 0x4a54dc, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x4a54bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000085, 8) | exact |
| 44 | 0x4a54bc | (unique, 0x10000085, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4a54c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4a54c0 | if ((unique, 0x31600, 1)) goto (ram, 0x4a54c8, 1) |  | (ram, 0x4a54c8, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x4a54c4 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x4a54c4 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x6d, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x6d, 4) | inferred |
| 49 | 0x4a54c4 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x6d, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x6d, 4) | inferred |
| 50 | 0x4a54c8 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 51 | 0x4a54c8 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 52 | 0x4a54cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 53 | 0x4a54cc | (register, 0x40a0, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 54 | 0x4a54d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4a54d0 | if ((unique, 0x31600, 1)) goto (ram, 0x4a54e0, 1) |  | (ram, 0x4a54e0, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x4a54d4 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x4a54d4 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x74, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x74, 4) | inferred |
| 58 | 0x4a54d4 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x74, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x74, 4) | inferred |
| 59 | 0x4a54d8 | branch((ram, 0x4a54e0, 1)) |  | (ram, 0x4a54e0, 1) | inferred |
| 60 | 0x4a54e0 | *((unique, 0x10000095, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000095, 8), (const, 0x0, 8) | exact |
| 61 | 0x4a54e0 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x78, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x78, 4) | inferred |
| 62 | 0x4a54e0 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 63 | 0x4a54e0 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x78, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x78, 4) | inferred |
| 64 | 0x4a54e0 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 65 | 0x4a54e0 | (unique, 0x10000095, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4a54e0 | (register, 0x40a0, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 67 | 0x4a54e4 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 68 | 0x4a54e4 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x7b, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x7b, 4) | inferred |
| 69 | 0x4a54e4 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x7b, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x7b, 4) | inferred |
| 70 | 0x4a54e8 | *((unique, 0x100000b6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b6, 8), (const, 0x0, 4) | exact |
| 71 | 0x4a54e8 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x7e, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x7e, 4) | inferred |
| 72 | 0x4a54e8 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x7e, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x7e, 4) | inferred |
| 73 | 0x4a54e8 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0x100000b6, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 74 | 0x4a54e8 | (unique, 0x100000be, 8) = ptrsub((register, 0x4098, 8), (const, 0x14, 8)) | (unique, 0x100000be, 8) | (register, 0x4098, 8), (const, 0x14, 8) | inferred |
| 75 | 0x4a54e8 | *((unique, 0x100000be, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0x0, 4) | exact |
| 76 | 0x4a54ec | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 77 | 0x4a54ec | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 78 | 0x4a54f0 | (ram, 0x3209a0, 8)((register, 0x4098, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4098, 8) | inferred |
| 79 | 0x4a54f0 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x81, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x81, 4) | inferred |
| 80 | 0x4a54f0 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x81, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x81, 4) | inferred |
| 81 | 0x4a54f4 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 82 | 0x4a54f4 | (unique, 0x100000c6, 8) = copy((ram, 0xa760a0, 8)) | (unique, 0x100000c6, 8) | (ram, 0xa760a0, 8) | inferred |
| 83 | 0x4a54fc | (ram, 0xa76090, 8) = copy((const, 0x0, 8)) | (ram, 0xa76090, 8) | (const, 0x0, 8) | inferred |
| 84 | 0x4a5504 | (unique, 0x31600, 1) = int_notequal((ram, 0xa760a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa760a0, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4a5504 | if ((unique, 0x31600, 1)) goto (ram, 0x4a5518, 1) |  | (ram, 0x4a5518, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x4a550c | (ram, 0x3266a0, 8)((ram, 0xa760a0, 8)) |  | (ram, 0x3266a0, 8), (ram, 0xa760a0, 8) | inferred |
| 87 | 0x4a550c | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x8e, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x8e, 4) | inferred |
| 88 | 0x4a550c | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x8e, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x8e, 4) | inferred |
| 89 | 0x4a5514 | (ram, 0x324ee0, 8)((unique, 0x100000c6, 8)) |  | (ram, 0x324ee0, 8), (unique, 0x100000c6, 8) | inferred |
| 90 | 0x4a5514 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x91, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x91, 4) | inferred |
| 91 | 0x4a5514 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x91, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x91, 4) | inferred |
| 92 | 0x4a5518 | (ram, 0xa760a0, 8) = copy((const, 0x0, 8)) | (ram, 0xa760a0, 8) | (const, 0x0, 8) | inferred |
| 93 | 0x4a5518 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 94 | 0x4a5528 | return  |  | (const, 0x0, 8) | inferred |
| 95 | 0x4a5528 | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |
| 96 | 0x4a5528 | (ram, 0xa760a0, 8) = copy((ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x4a544c\n0x4a546c"]
    BB1["Block 1\n0x4a5470\n0x4a5478"]
    BB2["Block 2\n0x4a547c\n0x4a5484"]
    BB3["Block 3\n0x4a5488\n0x4a5490"]
    BB4["Block 4\n0x4a5494\n0x4a54a0"]
    BB5["Block 5\n0x4a54a4\n0x4a54a4"]
    BB6["Block 6\n0x4a54a8\n0x4a54b0"]
    BB7["Block 7\n0x4a54b4\n0x4a54b8"]
    BB8["Block 8\n0x4a54bc\n0x4a54c0"]
    BB9["Block 9\n0x4a54c4\n0x4a54c4"]
    BB10["Block 10\n0x4a54c8\n0x4a54d0"]
    BB11["Block 11\n0x4a54d4\n0x4a54d8"]
    BB12["Block 12\n0x4a54e0\n0x4a54e8"]
    BB13["Block 13\n0x4a54ec\n0x4a54f0"]
    BB14["Block 14\n0x4a54f4\n0x4a5504"]
    BB15["Block 15\n0x4a5508\n0x4a5514"]
    BB16["Block 16\n0x4a5518\n0x4a5528"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a544c | 0x4a546c | 0 | 1 |
| 1 | 0x4a5470 | 0x4a5478 | 2 | 2 |
| 2 | 0x4a547c | 0x4a5484 | 1 | 2 |
| 3 | 0x4a5488 | 0x4a5490 | 1 | 1 |
| 4 | 0x4a5494 | 0x4a54a0 | 3 | 2 |
| 5 | 0x4a54a4 | 0x4a54a4 | 1 | 2 |
| 6 | 0x4a54a8 | 0x4a54b0 | 1 | 2 |
| 7 | 0x4a54b4 | 0x4a54b8 | 1 | 2 |
| 8 | 0x4a54bc | 0x4a54c0 | 1 | 2 |
| 9 | 0x4a54c4 | 0x4a54c4 | 1 | 1 |
| 10 | 0x4a54c8 | 0x4a54d0 | 2 | 2 |
| 11 | 0x4a54d4 | 0x4a54d8 | 1 | 1 |
| 12 | 0x4a54e0 | 0x4a54e8 | 3 | 1 |
| 13 | 0x4a54ec | 0x4a54f0 | 2 | 1 |
| 14 | 0x4a54f4 | 0x4a5504 | 2 | 2 |
| 15 | 0x4a5508 | 0x4a5514 | 1 | 1 |
| 16 | 0x4a5518 | 0x4a5528 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4a544c\n0x4a546f"]
    BB1["Block 1\n0x4a5470\n0x4a547b"]
    BB2["Block 2\n0x4a547c\n0x4a5487"]
    BB3["Block 3\n0x4a5488\n0x4a5493"]
    BB4["Block 4\n0x4a5494\n0x4a54a3"]
    BB5["Block 5\n0x4a54a4\n0x4a54a7"]
    BB6["Block 6\n0x4a54a8\n0x4a54b3"]
    BB7["Block 7\n0x4a54b4\n0x4a54bb"]
    BB8["Block 8\n0x4a54bc\n0x4a54c3"]
    BB9["Block 9\n0x4a54c4\n0x4a54c7"]
    BB10["Block 10\n0x4a54c8\n0x4a54d3"]
    BB11["Block 11\n0x4a54d4\n0x4a54db"]
    BB12["Block 12\n0x4a54dc\n0x4a54df"]
    BB13["Block 13\n0x4a54e0\n0x4a54eb"]
    BB14["Block 14\n0x4a54ec\n0x4a54f3"]
    BB15["Block 15\n0x4a54f4\n0x4a5507"]
    BB16["Block 16\n0x4a5508\n0x4a5517"]
    BB17["Block 17\n0x4a5518\n0x4a552b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a544c | 0x4a546f | 9 |
| 1 | 0x4a5470 | 0x4a547b | 3 |
| 2 | 0x4a547c | 0x4a5487 | 3 |
| 3 | 0x4a5488 | 0x4a5493 | 3 |
| 4 | 0x4a5494 | 0x4a54a3 | 4 |
| 5 | 0x4a54a4 | 0x4a54a7 | 1 |
| 6 | 0x4a54a8 | 0x4a54b3 | 3 |
| 7 | 0x4a54b4 | 0x4a54bb | 2 |
| 8 | 0x4a54bc | 0x4a54c3 | 2 |
| 9 | 0x4a54c4 | 0x4a54c7 | 1 |
| 10 | 0x4a54c8 | 0x4a54d3 | 3 |
| 11 | 0x4a54d4 | 0x4a54db | 2 |
| 12 | 0x4a54dc | 0x4a54df | 1 |
| 13 | 0x4a54e0 | 0x4a54eb | 3 |
| 14 | 0x4a54ec | 0x4a54f3 | 2 |
| 15 | 0x4a54f4 | 0x4a5507 | 5 |
| 16 | 0x4a5508 | 0x4a5517 | 4 |
| 17 | 0x4a5518 | 0x4a552b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 7 | 12 |
| 6 | 13 |
| 5 | 14 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a552c, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x10000095, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0x100000b6, 8) |
| global_write | addr: (unique, 0x100000be, 8) |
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
    RemoveColSlot_callee["RemoveColSlot"]
    Shutdown -->|"call"| RemoveColSlot_callee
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
| `Shutdown` | `CColStore` | `0x3238d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveColSlot` | `CColStore` | `0x4a552c` | `0x4a548c` | No | No |  |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x4a54c4` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x4a54d4` | No | Yes | operator.delete[] |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x4a54f0` | No | Yes | operator.delete |
| `~CQuadTreeNode` | `CQuadTreeNode` | `0x3266a0` | `0x4a550c` | No | Yes | ~CQuadTreeNode |
| `operator_delete` | `CQuadTreeNode` | `0x324ee0` | `0x4a5514` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942d18` | — | — | DATA | No | Yes |
| `0x3238dc` | CColStore::Shutdown | CColStore | COMPUTED_CALL | Yes | Yes |
| `0x871080` | — | — | INDIRECTION | No | Yes |
| `0x8b1ac0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CColStore::Shutdown | CColStore | WRITE | Yes | Yes |

## Class Context: `CColStore`

```mermaid
classDiagram
    class CColStore {
        undefined ?
        FindColSlot()
        HasCollisionLoaded()
        LoadAllBoundingBoxes()
        RequestCollision()
        Initialise()
    }
    note "No inheritance relations found"
```

