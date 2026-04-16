# Function: `Shutdown`

> **Qualified Name:** `CIplStore::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43afc8` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 129 |
| **Body Range** | `0x43afc8` .. `0x43b1cb` |

## Function Metadata

**Comment:**

IplStore.cpp:137
DWARF DIE: 2721aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43afc8
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveModel @ 0x31c0b0 | CStreaming
 * CALLEE: RemoveIpl @ 0x43b320 | CIplStore
 * CALLEE: DeleteItem @ 0x3226e0 | CQuadTreeNode
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * CALLEE: ~CQuadTreeNode @ 0x3266a0 | CQuadTreeNode
 * CALLEE: operator_delete @ 0x324ee0 | CQuadTreeNode
 * TYPE: uint8 * | uint8
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPool<IplDef,_IplDef> * | CPool<IplDef,_IplDef>
 * TYPE: CQuadTreeNode * | CQuadTreeNode
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: StorageType * | StorageType
 */

/* IplStore.cpp:137
   DWARF DIE: 2721aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CIplStore::Shutdown(void)

{
  CPool<IplDef,_IplDef> *pCVar1;
  CQuadTreeNode *pVoid;
  uint8 *puVar2;
  int32 iVar3;
  int iVar4;
  StorageType *pauVar5;
  uint8 *puVar6;
  long lVar7;
  long lVar8;
  
  lVar7 = 1;
  puVar2 = &CStreaming::ms_aInfoForModel[0x62a8].m_flags;
  do {
                    /* Begin: inline void RemoveAllIpls(void)
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???]
                       Begin: inline bool IsValidSlot(int32 index) */
                    /* Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
    if ((-1 < (char)ms_pPool->m_aFlags[lVar7]) && ((*puVar2 & 6) == 0)) {
                    /* Begin: inline void RemoveIpl(int32 index) */
      CStreaming::RemoveModel((int)lVar7 + 0x62a7);
    }
    lVar7 = lVar7 + 1;
    puVar2 = puVar2 + 0x14;
  } while (lVar7 != 0x100);
  lVar8 = 0;
  lVar7 = 0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???]
                       Begin: inline bool IsValidSlot(int32 index)
                       Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
    if ((-1 < (char)ms_pPool->m_aFlags[lVar7]) &&
       (puVar2 = *ms_pPool->m_aStorage + lVar8, puVar2 != (uint8 *)0x0)) {
                    /* Begin: inline void RemoveIplSlot(int32 index) */
                    /* Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
      if ((puVar2[0x2d] == '\0') || (RemoveIpl((int32)lVar7), -1 < (char)ms_pPool->m_aFlags[lVar7]))
      {
        puVar2 = *ms_pPool->m_aStorage + lVar8;
      }
      else {
        puVar2 = (uint8 *)0x0;
      }
      CQuadTreeNode::DeleteItem(ms_pQuadTree,puVar2);
      pCVar1 = ms_pPool;
                    /* Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
      puVar2 = ms_pPool->m_aFlags;
      if ((char)puVar2[lVar7] < '\0') {
        pauVar5 = ms_pPool->m_aStorage;
        puVar6 = (uint8 *)0x0;
      }
      else {
        pauVar5 = ms_pPool->m_aStorage;
        puVar6 = *pauVar5 + lVar8;
      }
                    /* Begin: inline void Delete(CPool<IplDef,_IplDef> * this,
                       anon_struct_52_13_c852c97c * pT)
                       Unresolved local var: int32 index@[???] */
      iVar4 = (int)((long)puVar6 - (long)pauVar5 >> 2) * -0x3b13b13b;
                    /* Begin: inline void SetIsFree(CPool<IplDef,_IplDef> * this, int32 index, bool
                       bIsFree) */
      puVar2[iVar4] = puVar2[iVar4] | 0x80;
      if (iVar4 < pCVar1->m_nFreeIndex) {
        pCVar1->m_nFreeIndex = iVar4;
      }
    }
    pCVar1 = ms_pPool;
    lVar7 = lVar7 + 1;
    lVar8 = lVar8 + 0x34;
  } while (lVar7 != 0x100);
  if (ms_pPool != (CPool<IplDef,_IplDef> *)0x0) {
                    /* Begin: inline void ~CPool(CPool<IplDef,_IplDef> * this)
                       Begin: inline void Flush(CPool<IplDef,_IplDef> * this) */
    if (0 < ms_pPool->m_nSize) {
      if (ms_pPool->m_bOwnsArrays != false) {
        if (ms_pPool->m_aStorage != (StorageType *)0x0) {
          operator_delete__(ms_pPool->m_aStorage);
        }
        if (pCVar1->m_aFlags != (uint8 *)0x0) {
          operator_delete__(pCVar1->m_aFlags);
        }
      }
      pCVar1->m_aStorage = (StorageType *)0x0;
      pCVar1->m_aFlags = (uint8 *)0x0;
    }
    operator_delete(pCVar1);
  }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int32 i@[???] */
  ms_pPool = (CPool<IplDef,_IplDef> *)0x0;
  if (0 < numEntityIndexArrays) {
    lVar7 = 0;
    iVar3 = numEntityIndexArrays;
    do {
      if (ppEntityIndexArray[lVar7] != (CEntity **)0x0) {
        operator_delete__(ppEntityIndexArray[lVar7]);
        iVar3 = numEntityIndexArrays;
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 < iVar3);
  }
  pVoid = ms_pQuadTree;
  numEntityIndexArrays = 0;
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
| 0 | `0x43aff4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 1 | `0x43aff8` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x43aff8` | **PTRADD** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000b3, 8), (const, 0x62a8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x43aff8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100000bb, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x43b000` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x43b000` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x43b000` | **MULTIEQUAL** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x43b000` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x43b000` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x43b004` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x43b004` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x43b008` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x43b008` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x43b00c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100001a9, 1)` | Signed integer less-than (<) |
| 14 | `0x43b00c` | **CBRANCH** | `` | `(ram, 0x43b024, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x43b00c` | **CAST** | `(unique, 0x100001a9, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 16 | `0x43b010` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 17 | `0x43b014` | **INT_AND** | `(unique, 0x1000009d, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Bitwise AND |
| 18 | `0x43b018` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000009d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x43b018` | **CBRANCH** | `` | `(ram, 0x43b024, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x43b01c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (const, 0x62a7, 4)` | Integer addition |
| 21 | `0x43b01c` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x43b020` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 23 | `0x43b020` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x43b020` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x43b020` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x43b024` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 27 | `0x43b024` | **MULTIEQUAL** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x43b024` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x43b024` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x43b028` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 31 | `0x43b02c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x43b030` | **CBRANCH** | `` | `(ram, 0x43b000, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x43b04c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x43b050` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x43b058` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x43b058` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x43b058` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x43b058` | **MULTIEQUAL** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x43b058` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x43b058` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x43b058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x43b05c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x43b05c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 44 | `0x43b060` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100001aa, 1)` | Signed integer less-than (<) |
| 45 | `0x43b060` | **CBRANCH** | `` | `(ram, 0x43b0fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x43b060` | **CAST** | `(unique, 0x100001aa, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 47 | `0x43b064` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000db, 8)` | Load value from memory address |
| 48 | `0x43b064` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x43b068` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x43b068` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000155, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x43b06c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x43b06c` | **CBRANCH** | `` | `(ram, 0x43b0fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x43b070` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x43b070` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x43b074` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 56 | `0x43b074` | **CBRANCH** | `` | `(ram, 0x43b09c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x43b07c` | **CALL** | `` | `(ram, 0x43b320, 8), (unique, 0x10000059, 4)` | Direct function call |
| 58 | `0x43b07c` | **SUBPIECE** | `(unique, 0x10000059, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x43b07c` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x43b07c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x43b07c` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x43b088` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x43b088` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x43b08c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x43b08c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 66 | `0x43b090` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100001ab, 1)` | Signed integer less-than (<) |
| 67 | `0x43b090` | **CBRANCH** | `` | `(ram, 0x43b0a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x43b090` | **CAST** | `(unique, 0x100001ab, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 69 | `0x43b094` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x43b098` | **BRANCH** | `` | `(ram, 0x43b0a8, 1)` | Unconditional jump to target address |
| 71 | `0x43b0a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 72 | `0x43b0a0` | **MULTIEQUAL** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x43b0a0` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x43b0a0` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x43b0a0` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x43b0a4` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x43b0a4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000165, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x43b0a8` | **CALL** | `` | `(ram, 0x3226e0, 8), (ram, 0x9be3b8, 8), (register, 0x4008, 8)` | Direct function call |
| 79 | `0x43b0a8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x43b0a8` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x43b0a8` | **MULTIEQUAL** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x43b0a8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x43b0a8` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x43b0a8` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x43b0a8` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x43b0a8` | **COPY** | `(unique, 0x10000185, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 87 | `0x43b0b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x43b0b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x43b0b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x43b0b4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 91 | `0x43b0b8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100001ac, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 92 | `0x43b0b8` | **CBRANCH** | `` | `(ram, 0x43b0c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x43b0b8` | **CAST** | `(unique, 0x100001ac, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 94 | `0x43b0bc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8)` | Load value from memory address |
| 95 | `0x43b0bc` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x43b0c0` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x43b0c0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000175, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x43b0c4` | **BRANCH** | `` | `(ram, 0x43b0d0, 1)` | Unconditional jump to target address |
| 99 | `0x43b0c8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 100 | `0x43b0c8` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x43b0cc` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 102 | `0x43b0d0` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x100001ad, 8), (unique, 0x100001b5, 8)` | Integer subtraction |
| 103 | `0x43b0d0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x43b0d0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x43b0d0` | **CAST** | `(unique, 0x100001ad, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 106 | `0x43b0d0` | **CAST** | `(unique, 0x100001b5, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 107 | `0x43b0d4` | **INT_SRIGHT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Signed (arithmetic) right bit shift |
| 108 | `0x43b0d8` | **INT_MULT** | `(register, 0x4050, 4)` | `(unique, 0x10000095, 4), (const, 0xc4ec4ec5, 4)` | Integer multiplication |
| 109 | `0x43b0dc` | **SUBPIECE** | `(unique, 0x10000095, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x43b0dc` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 111 | `0x43b0dc` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 112 | `0x43b0e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x43b0e0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 114 | `0x43b0e4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 115 | `0x43b0e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x43b0e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 117 | `0x43b0e8` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x43b0e8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x43b0e8` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x43b0ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x43b0ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000185, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x43b0f4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 123 | `0x43b0f4` | **CBRANCH** | `` | `(ram, 0x43b0fc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 124 | `0x43b0f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 125 | `0x43b0f8` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x43b0f8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x43b0f8` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x43b0f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000185, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x43b0fc` | **MULTIEQUAL** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x43b0fc` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x43b0fc` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x43b0fc` | **COPY** | `(unique, 0x1000018d, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 133 | `0x43b100` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 134 | `0x43b104` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 135 | `0x43b108` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x34, 8)` | Integer addition |
| 136 | `0x43b10c` | **CBRANCH** | `` | `(ram, 0x43b058, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x43b110` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x43b110` | **CBRANCH** | `` | `(ram, 0x43b15c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 139 | `0x43b114` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x43b114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9be3a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x43b11c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 142 | `0x43b11c` | **CBRANCH** | `` | `(ram, 0x43b154, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 143 | `0x43b120` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 144 | `0x43b120` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9be3a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x43b124` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 146 | `0x43b124` | **CBRANCH** | `` | `(ram, 0x43b148, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 147 | `0x43b128` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8)` | Load value from memory address |
| 148 | `0x43b128` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x43b12c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 150 | `0x43b12c` | **CBRANCH** | `` | `(ram, 0x43b134, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 151 | `0x43b130` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 152 | `0x43b130` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x43b130` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x43b130` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x43b134` | **MULTIEQUAL** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x43b134` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x43b134` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x43b138` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 159 | `0x43b138` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x1000018d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x43b13c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 161 | `0x43b13c` | **CBRANCH** | `` | `(ram, 0x43b14c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 162 | `0x43b140` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 163 | `0x43b140` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x43b140` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x43b140` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x43b144` | **BRANCH** | `` | `(ram, 0x43b14c, 1)` | Unconditional jump to target address |
| 167 | `0x43b14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x0, 8)` | Store value to memory address |
| 168 | `0x43b14c` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x43b14c` | **MULTIEQUAL** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x43b14c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x43b14c` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x43b14c` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x43b14c` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x43b14c` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x43b14c` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x1000018d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x43b150` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 177 | `0x43b150` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x43b150` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x43b150` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x43b154` | **MULTIEQUAL** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x43b154` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x43b154` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x43b158` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x1000018d, 8)` | Direct function call |
| 184 | `0x43b158` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x43b158` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x43b158` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x43b15c` | **MULTIEQUAL** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x43b15c` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x43b164` | **COPY** | `(ram, 0x9be3a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 190 | `0x43b16c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x9be3d0, 4)` | Signed integer less-than (<) |
| 191 | `0x43b16c` | **CBRANCH** | `` | `(ram, 0x43b198, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 192 | `0x43b174` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 193 | `0x43b178` | **COPY** | `(unique, 0x1000019d, 4)` | `(ram, 0x9be3d0, 4)` | Direct copy/assignment of a value |
| 194 | `0x43b17c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 195 | `0x43b17c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x43b17c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000019d, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x43b17c` | **MULTIEQUAL** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x43b17c` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x43b17c` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x43b17c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(const, 0x0, 8), (const, 0x9be3e0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x43b17c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ab, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x43b180` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 203 | `0x43b180` | **CBRANCH** | `` | `(ram, 0x43b18c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 204 | `0x43b180` | **COPY** | `(unique, 0x100001a1, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 205 | `0x43b184` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 206 | `0x43b184` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x43b184` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x43b184` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x43b188` | **COPY** | `(unique, 0x100001a5, 4)` | `(ram, 0x9be3d0, 4)` | Direct copy/assignment of a value |
| 210 | `0x43b18c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 211 | `0x43b18c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100001a1, 4), (unique, 0x100001a5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x43b18c` | **MULTIEQUAL** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x43b18c` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x43b18c` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x43b190` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 216 | `0x43b194` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 217 | `0x43b194` | **CBRANCH** | `` | `(ram, 0x43b17c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 218 | `0x43b198` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x43b198` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x43b198` | **COPY** | `(unique, 0x10000195, 8)` | `(ram, 0x9be3b8, 8)` | Direct copy/assignment of a value |
| 221 | `0x43b19c` | **COPY** | `(ram, 0x9be3d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 222 | `0x43b1a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be3b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 223 | `0x43b1a0` | **CBRANCH** | `` | `(ram, 0x43b1b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 224 | `0x43b1a8` | **CALL** | `` | `(ram, 0x3266a0, 8), (ram, 0x9be3b8, 8)` | Direct function call |
| 225 | `0x43b1a8` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x43b1a8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x43b1a8` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x43b1b0` | **CALL** | `` | `(ram, 0x324ee0, 8), (unique, 0x10000195, 8)` | Direct function call |
| 229 | `0x43b1b0` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x43b1b0` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x43b1b0` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x43b1b4` | **COPY** | `(ram, 0x9be3b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 233 | `0x43b1b4` | **MULTIEQUAL** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x43b1b4` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x43b1c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 236 | `0x43b1c8` | **COPY** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4)` | Direct copy/assignment of a value |
| 237 | `0x43b1c8` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 238 | `0x43b1c8` | **COPY** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar2 | (unique, 0x23700, 8) | ? | — | 101 | 1024 | 923 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 1024 | 1367 | 343 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 143 | 1388 | 1245 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 860 | 1390 | 530 |
| puVar2 | (register, 0x4008, 8) | ? | — | 173 | 860 | 687 |
| puVar2 | (register, 0x4008, 8) | ? | — | 170 | 860 | 690 |
| puVar2 | (register, 0x4048, 8) | ? | — | 177 | 215 | 38 |
| puVar2 | (register, 0x40a0, 8) | ? | — | 66 | 1024 | 958 |
| iVar3 | (unique, 0x1000019d, 4) | ? | — | 1061 | 1398 | 337 |
| iVar3 | (unique, 0x100001a1, 4) | ? | — | 1062 | 1399 | 337 |
| iVar3 | (unique, 0x100001a5, 4) | ? | — | 1062 | 1400 | 338 |
| iVar3 | (register, 0x4040, 4) | ? | — | 1061 | 1399 | 338 |
| iVar3 | (register, 0x4040, 4) | ? | — | 354 | 1062 | 708 |
| pCVar1 | (unique, 0x10000185, 8) | ? | — | 1376 | 1395 | 19 |
| pCVar1 | (unique, 0x1000018d, 8) | ? | — | 306 | 1396 | 1090 |
| pVoid | (unique, 0x10000195, 8) | ? | — | 380 | 1397 | 1017 |
| puVar6 | (unique, 0x24100, 8) | ? | — | 978 | 1392 | 414 |
| puVar6 | (register, 0x4058, 8) | ? | — | 978 | 1405 | 427 |
| puVar6 | (register, 0x4058, 8) | ? | — | 420 | 978 | 558 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 84 | 1019 | 935 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 239 | 1018 | 779 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 350 | 1014 | 664 |
| lVar7 | (register, 0x4098, 8) | ? | — | 57 | 1019 | 962 |
| lVar7 | (register, 0x4098, 8) | ? | — | 41 | 1019 | 978 |
| lVar7 | (register, 0x4098, 8) | ? | — | 126 | 1045 | 919 |
| lVar7 | (register, 0x4098, 8) | ? | — | 118 | 1018 | 900 |
| lVar7 | (register, 0x4098, 8) | ? | — | 350 | 1384 | 1034 |
| lVar7 | (register, 0x4098, 8) | ? | — | 327 | 1014 | 687 |
| iVar4 | (register, 0x4050, 4) | ? | — | 201 | 1394 | 1193 |
| pauVar5 | (register, 0x4050, 8) | ? | — | 954 | 1406 | 452 |
| pauVar5 | (register, 0x4050, 8) | ? | — | 190 | 1391 | 1201 |
| pauVar5 | (register, 0x4050, 8) | ? | — | 419 | 954 | 535 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 256 | 1027 | 771 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 256 | 1392 | 1136 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 117 | 1027 | 910 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar2 | (register, 0x4008, 8) | 0x43b0a8 | CALL@0x43b0a8 |
| puVar2 | (register, 0x40a0, 8) | 0x43b000 | LOAD@0x43b010, PTRADD@0x43b02c |
| iVar3 | (register, 0x4040, 4) | 0x43b17c | COPY@0x43b180 |
| iVar3 | (register, 0x4040, 4) | 0x43b18c | MULTIEQUAL@0x43b17c, INT_SEXT@0x43b190 |
| puVar6 | (register, 0x4058, 8) | 0x43b0d0 | CAST@0x43b0d0 |
| lVar7 | (register, 0x4098, 8) | 0x43b000 | PTRADD@0x43b008, SUBPIECE@0x43b01c, INT_ADD@0x43b024 |
| lVar7 | (register, 0x4098, 8) | 0x43b058 | PTRADD@0x43b05c, SUBPIECE@0x43b07c, PTRADD@0x43b08c, PTRADD@0x43b0b4, INT_ADD@0x43b100 |
| lVar7 | (register, 0x4098, 8) | 0x43b17c | PTRADD@0x43b17c, INT_ADD@0x43b18c |
| pauVar5 | (register, 0x4050, 8) | 0x43b0d0 | CAST@0x43b0d0 |
| lVar8 | (register, 0x40b8, 8) | 0x43b058 | PTRADD@0x43b068, PTRADD@0x43b0a4, PTRADD@0x43b0c0, INT_ADD@0x43b108 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 96

## Decompiler AST

Nodes: 514 | Edges: 513

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43afc8 | — |
| block_1 | BlockNode | B1 | 0x43b000 | — |
| block_2 | BlockNode | B2 | 0x43b010 | — |
| block_3 | BlockNode | B3 | 0x43b01c | — |
| block_4 | BlockNode | B4 | 0x43b024 | — |
| block_5 | BlockNode | B5 | 0x43b034 | — |
| block_6 | BlockNode | B6 | 0x43b058 | — |
| block_7 | BlockNode | B7 | 0x43b064 | — |
| block_8 | BlockNode | B8 | 0x43b070 | — |
| block_9 | BlockNode | B9 | 0x43b078 | — |
| block_10 | BlockNode | B10 | 0x43b0a0 | — |
| block_11 | BlockNode | B11 | 0x43b094 | — |
| block_12 | BlockNode | B12 | 0x43b0a8 | — |
| block_13 | BlockNode | B13 | 0x43b0c8 | — |
| block_14 | BlockNode | B14 | 0x43b0bc | — |
| block_15 | BlockNode | B15 | 0x43b0d0 | — |
| block_16 | BlockNode | B16 | 0x43b0f8 | — |
| block_17 | BlockNode | B17 | 0x43b0fc | — |
| block_18 | BlockNode | B18 | 0x43b110 | — |
| block_19 | BlockNode | B19 | 0x43b114 | — |
| block_20 | BlockNode | B20 | 0x43b120 | — |
| block_21 | BlockNode | B21 | 0x43b128 | — |
| block_22 | BlockNode | B22 | 0x43b130 | — |
| block_23 | BlockNode | B23 | 0x43b134 | — |
| block_24 | BlockNode | B24 | 0x43b140 | — |
| block_25 | BlockNode | B25 | 0x43b14c | — |
| block_26 | BlockNode | B26 | 0x43b154 | — |
| block_27 | BlockNode | B27 | 0x43b15c | — |
| block_28 | BlockNode | B28 | 0x43b170 | — |
| block_29 | BlockNode | B29 | 0x43b17c | — |
| block_30 | BlockNode | B30 | 0x43b184 | — |
| block_31 | BlockNode | B31 | 0x43b18c | — |
| block_32 | BlockNode | B32 | 0x43b198 | — |
| block_33 | BlockNode | B33 | 0x43b1a4 | — |
| block_34 | BlockNode | B34 | 0x43b1b4 | — |
| stmt_0 | StmtNode | assignment | 0x43aff4 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43aff8 | 1 |
| expr_3 | ExprNode | (unique, 0x100000b3, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x43aff8 | 2 |
| expr_5 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000b3, 8), (const, 0x62a8, 8), (const, ... | — | — |
| stmt_6 | StmtNode | assignment | 0x43aff8 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000bb, 8), (const, 0x6, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43b000 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43b000 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43b000 | 6 |
| expr_13 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x43b000 | 7 |
| expr_15 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x43b000 | 8 |
| expr_17 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x43b004 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43b004 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (ram, 0x9be3a8, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x43b008 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4098, 8), (const, 0x1... | — | — |
| stmt_24 | StmtNode | load | 0x43b008 | 12 |
| expr_25 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x43b00c | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100001a9, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x43b00c | 14 |
| expr_29 | ExprNode | None (ram, 0x43b024, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x43b00c | 15 |
| expr_31 | ExprNode | (unique, 0x100001a9, 1) (unique, 0x4b700, 1) | — | — |
| stmt_32 | StmtNode | load | 0x43b010 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x43b014 | 17 |
| expr_35 | ExprNode | (unique, 0x1000009d, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x43b018 | 18 |
| expr_37 | ExprNode | (unique, 0x31300, 1) (unique, 0x1000009d, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x43b018 | 19 |
| expr_39 | ExprNode | None (ram, 0x43b024, 1), (unique, 0x31300, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x43b01c | 20 |
| expr_41 | ExprNode | (unique, 0x23d00, 4) (register, 0x4098, 4), (const, 0x62a7, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x43b01c | 21 |
| expr_43 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | call | 0x43b020 | 22 |
| expr_45 | ExprNode | None (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x43b020 | 23 |
| expr_47 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0x50, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x43b020 | 24 |
| expr_49 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x50, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x43b020 | 25 |
| expr_51 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x50, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x43b024 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x43b024 | 27 |
| expr_55 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x43b024 | 28 |
| expr_57 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x43b024 | 29 |
| expr_59 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x43b028 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x43b02c | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x43b030 | 32 |
| expr_65 | ExprNode | None (ram, 0x43b000, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x43b04c | 33 |
| expr_67 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x43b050 | 34 |
| expr_69 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x43b058 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x43b058 | 36 |
| expr_73 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x43b058 | 37 |
| expr_75 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x43b058 | 38 |
| expr_77 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x43b058 | 39 |
| expr_79 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x43b058 | 40 |
| expr_81 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x43b058 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (ram, 0x9be3a8, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x43b05c | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4098, 8), (const, 0x1... | — | — |
| stmt_86 | StmtNode | load | 0x43b05c | 43 |
| expr_87 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x43b060 | 44 |
| expr_89 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100001aa, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x43b060 | 45 |
| expr_91 | ExprNode | None (ram, 0x43b0fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x43b060 | 46 |
| expr_93 | ExprNode | (unique, 0x100001aa, 1) (unique, 0x4b700, 1) | — | — |
| stmt_94 | StmtNode | load | 0x43b064 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000db, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x43b064 | 48 |
| expr_97 | ExprNode | (unique, 0x100000db, 8) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x43b068 | 49 |
| expr_99 | ExprNode | (unique, 0x10000155, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x43b068 | 50 |
| expr_101 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000155, 8), (register, 0x40b8, 8), (const, ... | — | — |
| stmt_102 | StmtNode | assignment | 0x43b06c | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x43b06c | 52 |
| expr_105 | ExprNode | None (ram, 0x43b0fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x43b070 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x2d, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | load | 0x43b070 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x43b074 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x43b074 | 56 |
| expr_113 | ExprNode | None (ram, 0x43b09c, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | call | 0x43b07c | 57 |
| expr_115 | ExprNode | None (ram, 0x43b320, 8), (unique, 0x10000059, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x43b07c | 58 |
| expr_117 | ExprNode | (unique, 0x10000059, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x43b07c | 59 |
| expr_119 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0x98, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x43b07c | 60 |
| expr_121 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x98, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x43b07c | 61 |
| expr_123 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x98, 4) | — | — |
| stmt_124 | StmtNode | load | 0x43b088 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x43b088 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (ram, 0x9be3a8, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x43b08c | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4098, 8), (const, 0x1... | — | — |
| stmt_130 | StmtNode | load | 0x43b08c | 65 |
| expr_131 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x43b090 | 66 |
| expr_133 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100001ab, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x43b090 | 67 |
| expr_135 | ExprNode | None (ram, 0x43b0a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x43b090 | 68 |
| expr_137 | ExprNode | (unique, 0x100001ab, 1) (unique, 0x4b700, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x43b094 | 69 |
| expr_139 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x43b098 | 70 |
| expr_141 | ExprNode | None (ram, 0x43b0a8, 1) | — | — |
| stmt_142 | StmtNode | load | 0x43b0a0 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x43b0a0 | 72 |
| expr_145 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x43b0a0 | 73 |
| expr_147 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x43b0a0 | 74 |
| expr_149 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x43b0a0 | 75 |
| expr_151 | ExprNode | (unique, 0x100000eb, 8) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x43b0a4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000165, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x43b0a4 | 77 |
| expr_155 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000165, 8), (register, 0x40b8, 8), (const, ... | — | — |
| stmt_156 | StmtNode | call | 0x43b0a8 | 78 |
| expr_157 | ExprNode | None (ram, 0x3226e0, 8), (ram, 0x9be3b8, 8), (register, 0x4008, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x43b0a8 | 79 |
| expr_159 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x24100, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x43b0a8 | 80 |
| expr_161 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0xad, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x43b0a8 | 81 |
| expr_163 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x43b0a8 | 82 |
| expr_165 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0xad, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x43b0a8 | 83 |
| expr_167 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x43b0a8 | 84 |
| expr_169 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0xad, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x43b0a8 | 85 |
| expr_171 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x43b0a8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000185, 8) (ram, 0x9be3a8, 8) | — | — |
| stmt_174 | StmtNode | load | 0x43b0b0 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x43b0b0 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (ram, 0x9be3a8, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x43b0b4 | 89 |
| expr_179 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1... | — | — |
| stmt_180 | StmtNode | load | 0x43b0b4 | 90 |
| expr_181 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x43b0b8 | 91 |
| expr_183 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001ac, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x43b0b8 | 92 |
| expr_185 | ExprNode | None (ram, 0x43b0c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x43b0b8 | 93 |
| expr_187 | ExprNode | (unique, 0x100001ac, 1) (unique, 0x4b700, 1) | — | — |
| stmt_188 | StmtNode | load | 0x43b0bc | 94 |
| expr_189 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100000fb, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x43b0bc | 95 |
| expr_191 | ExprNode | (unique, 0x100000fb, 8) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x43b0c0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000175, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x43b0c0 | 97 |
| expr_195 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000175, 8), (register, 0x40b8, 8), (const, ... | — | — |
| stmt_196 | StmtNode | branch | 0x43b0c4 | 98 |
| expr_197 | ExprNode | None (ram, 0x43b0d0, 1) | — | — |
| stmt_198 | StmtNode | load | 0x43b0c8 | 99 |
| expr_199 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x43b0c8 | 100 |
| expr_201 | ExprNode | (unique, 0x10000103, 8) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x43b0cc | 101 |
| expr_203 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x43b0d0 | 102 |
| expr_205 | ExprNode | (register, 0x4050, 8) (unique, 0x100001ad, 8), (unique, 0x100001b5, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x43b0d0 | 103 |
| expr_207 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x43b0d0 | 104 |
| expr_209 | ExprNode | (register, 0x4058, 8) (unique, 0x24100, 8), (register, 0x4058, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x43b0d0 | 105 |
| expr_211 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4058, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x43b0d0 | 106 |
| expr_213 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4050, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x43b0d4 | 107 |
| expr_215 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x43b0d8 | 108 |
| expr_217 | ExprNode | (register, 0x4050, 4) (unique, 0x10000095, 4), (const, 0xc4ec4ec5, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x43b0dc | 109 |
| expr_219 | ExprNode | (unique, 0x10000095, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x43b0dc | 110 |
| expr_221 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x43b0dc | 111 |
| expr_223 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x43b0e0 | 112 |
| expr_225 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_226 | StmtNode | load | 0x43b0e0 | 113 |
| expr_227 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x43b0e4 | 114 |
| expr_229 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x43b0e8 | 115 |
| expr_231 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_232 | StmtNode | store | 0x43b0e8 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x43b0e8 | 117 |
| expr_235 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0xd8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x43b0e8 | 118 |
| expr_237 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0xd8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x43b0e8 | 119 |
| expr_239 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0xd8, 4) | — | — |
| stmt_240 | StmtNode | load | 0x43b0ec | 120 |
| expr_241 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x43b0ec | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000185, 8), (const, 0x14, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x43b0f4 | 122 |
| expr_245 | ExprNode | (unique, 0x2b00, 1) (register, 0x4050, 4), (unique, 0x48f00, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x43b0f4 | 123 |
| expr_247 | ExprNode | None (ram, 0x43b0fc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_248 | StmtNode | store | 0x43b0f8 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x43b0f8 | 125 |
| expr_251 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0xe9, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x43b0f8 | 126 |
| expr_253 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0xe9, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x43b0f8 | 127 |
| expr_255 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0xe9, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x43b0f8 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000185, 8), (const, 0x14, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x43b0fc | 129 |
| expr_259 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)... | — | — |
| stmt_260 | StmtNode | assignment | 0x43b0fc | 130 |
| expr_261 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)... | — | — |
| stmt_262 | StmtNode | assignment | 0x43b0fc | 131 |
| expr_263 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)... | — | — |
| stmt_264 | StmtNode | assignment | 0x43b0fc | 132 |
| expr_265 | ExprNode | (unique, 0x1000018d, 8) (ram, 0x9be3a8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x43b100 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x43b104 | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x43b108 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x34, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x43b10c | 136 |
| expr_273 | ExprNode | None (ram, 0x43b058, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x43b110 | 137 |
| expr_275 | ExprNode | (unique, 0x31600, 1) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x43b110 | 138 |
| expr_277 | ExprNode | None (ram, 0x43b15c, 1), (unique, 0x31600, 1) | — | — |
| stmt_278 | StmtNode | load | 0x43b114 | 139 |
| expr_279 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x43b114 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (ram, 0x9be3a8, 8), (const, 0x10, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x43b11c | 141 |
| expr_283 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x43b11c | 142 |
| expr_285 | ExprNode | None (ram, 0x43b154, 1), (unique, 0x2400, 1) | — | — |
| stmt_286 | StmtNode | load | 0x43b120 | 143 |
| expr_287 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x43b120 | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (ram, 0x9be3a8, 8), (const, 0x18, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x43b124 | 145 |
| expr_291 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x43b124 | 146 |
| expr_293 | ExprNode | None (ram, 0x43b148, 1), (unique, 0x31500, 1) | — | — |
| stmt_294 | StmtNode | load | 0x43b128 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000012b, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x43b128 | 148 |
| expr_297 | ExprNode | (unique, 0x1000012b, 8) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x43b12c | 149 |
| expr_299 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x43b12c | 150 |
| expr_301 | ExprNode | None (ram, 0x43b134, 1), (unique, 0x31600, 1) | — | — |
| stmt_302 | StmtNode | call | 0x43b130 | 151 |
| expr_303 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x43b130 | 152 |
| expr_305 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0x121, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x43b130 | 153 |
| expr_307 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x121, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x43b130 | 154 |
| expr_309 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x121, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x43b134 | 155 |
| expr_311 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x43b134 | 156 |
| expr_313 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x43b134 | 157 |
| expr_315 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | — | — |
| stmt_316 | StmtNode | load | 0x43b138 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x43b138 | 159 |
| expr_319 | ExprNode | (register, 0x4098, 8) (unique, 0x1000018d, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x43b13c | 160 |
| expr_321 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x43b13c | 161 |
| expr_323 | ExprNode | None (ram, 0x43b14c, 1), (unique, 0x31600, 1) | — | — |
| stmt_324 | StmtNode | call | 0x43b140 | 162 |
| expr_325 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x43b140 | 163 |
| expr_327 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0x128, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x43b140 | 164 |
| expr_329 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x128, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x43b140 | 165 |
| expr_331 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x128, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x43b144 | 166 |
| expr_333 | ExprNode | None (ram, 0x43b14c, 1) | — | — |
| stmt_334 | StmtNode | store | 0x43b14c | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x43b14c | 168 |
| expr_337 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0x12c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x43b14c | 169 |
| expr_339 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x43b14c | 170 |
| expr_341 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x12c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x43b14c | 171 |
| expr_343 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x43b14c | 172 |
| expr_345 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x12c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x43b14c | 173 |
| expr_347 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x43b14c | 174 |
| expr_349 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x43b14c | 175 |
| expr_351 | ExprNode | (register, 0x4098, 8) (unique, 0x1000018d, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | store | 0x43b150 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x43b150 | 177 |
| expr_355 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0x12f, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x43b150 | 178 |
| expr_357 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x12f, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x43b150 | 179 |
| expr_359 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x12f, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x43b154 | 180 |
| expr_361 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x43b154 | 181 |
| expr_363 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x43b154 | 182 |
| expr_365 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | — | — |
| stmt_366 | StmtNode | call | 0x43b158 | 183 |
| expr_367 | ExprNode | None (ram, 0x3209a0, 8), (unique, 0x1000018d, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x43b158 | 184 |
| expr_369 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0x132, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x43b158 | 185 |
| expr_371 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x132, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x43b158 | 186 |
| expr_373 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x132, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x43b15c | 187 |
| expr_375 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x43b15c | 188 |
| expr_377 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x43b164 | 189 |
| expr_379 | ExprNode | (ram, 0x9be3a8, 8) (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x43b16c | 190 |
| expr_381 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x9be3d0, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x43b16c | 191 |
| expr_383 | ExprNode | None (ram, 0x43b198, 1), (unique, 0x2400, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x43b174 | 192 |
| expr_385 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x43b178 | 193 |
| expr_387 | ExprNode | (unique, 0x1000019d, 4) (ram, 0x9be3d0, 4) | — | — |
| stmt_388 | StmtNode | load | 0x43b17c | 194 |
| expr_389 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x43b17c | 195 |
| expr_391 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x43b17c | 196 |
| expr_393 | ExprNode | (register, 0x4040, 4) (unique, 0x1000019d, 4), (register, 0x4040, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x43b17c | 197 |
| expr_395 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x43b17c | 198 |
| expr_397 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x43b17c | 199 |
| expr_399 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x43b17c | 200 |
| expr_401 | ExprNode | (unique, 0x100000ab, 8) (const, 0x0, 8), (const, 0x9be3e0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x43b17c | 201 |
| expr_403 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ab, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_404 | StmtNode | assignment | 0x43b180 | 202 |
| expr_405 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x43b180 | 203 |
| expr_407 | ExprNode | None (ram, 0x43b18c, 1), (unique, 0x31600, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x43b180 | 204 |
| expr_409 | ExprNode | (unique, 0x100001a1, 4) (register, 0x4040, 4) | — | — |
| stmt_410 | StmtNode | call | 0x43b184 | 205 |
| expr_411 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x43b184 | 206 |
| expr_413 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0x157, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x43b184 | 207 |
| expr_415 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x157, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x43b184 | 208 |
| expr_417 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x157, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x43b188 | 209 |
| expr_419 | ExprNode | (unique, 0x100001a5, 4) (ram, 0x9be3d0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x43b18c | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x43b18c | 211 |
| expr_423 | ExprNode | (register, 0x4040, 4) (unique, 0x100001a1, 4), (unique, 0x100001a5, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x43b18c | 212 |
| expr_425 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x43b18c | 213 |
| expr_427 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x43b18c | 214 |
| expr_429 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x43b190 | 215 |
| expr_431 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x43b194 | 216 |
| expr_433 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x43b194 | 217 |
| expr_435 | ExprNode | None (ram, 0x43b17c, 1), (unique, 0x2400, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x43b198 | 218 |
| expr_437 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x43b198 | 219 |
| expr_439 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x43b198 | 220 |
| expr_441 | ExprNode | (unique, 0x10000195, 8) (ram, 0x9be3b8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x43b19c | 221 |
| expr_443 | ExprNode | (ram, 0x9be3d0, 4) (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x43b1a0 | 222 |
| expr_445 | ExprNode | (unique, 0x31600, 1) (ram, 0x9be3b8, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | branch | 0x43b1a0 | 223 |
| expr_447 | ExprNode | None (ram, 0x43b1b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_448 | StmtNode | call | 0x43b1a8 | 224 |
| expr_449 | ExprNode | None (ram, 0x3266a0, 8), (ram, 0x9be3b8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x43b1a8 | 225 |
| expr_451 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0x179, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x43b1a8 | 226 |
| expr_453 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x179, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x43b1a8 | 227 |
| expr_455 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x179, 4) | — | — |
| stmt_456 | StmtNode | call | 0x43b1b0 | 228 |
| expr_457 | ExprNode | None (ram, 0x324ee0, 8), (unique, 0x10000195, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x43b1b0 | 229 |
| expr_459 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0x17c, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x43b1b0 | 230 |
| expr_461 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x17c, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x43b1b0 | 231 |
| expr_463 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x17c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43aff4 | (register, 0x4098, 8) = copy((const, 0x1, 8)) | (register, 0x4098, 8) | (const, 0x1, 8) | inferred |
| 1 | 0x43aff8 | (unique, 0x100000b3, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000b3, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 2 | 0x43aff8 | (unique, 0x100000bb, 8) = ptradd((unique, 0x100000b3, 8), (const, 0x62a8, 8), (const, 0x14, 8)) | (unique, 0x100000bb, 8) | (unique, 0x100000b3, 8), (const, 0x62a8, 8), (const, 0x14, 8) | inferred |
| 3 | 0x43aff8 | (unique, 0x24100, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x6, 8)) | (unique, 0x24100, 8) | (unique, 0x100000bb, 8), (const, 0x6, 8) | inferred |
| 4 | 0x43b000 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x43b000 | (register, 0x40a0, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x43b000 | (ram, 0x9be3d0, 4) = phi((ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4) | inferred |
| 7 | 0x43b000 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 8 | 0x43b000 | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 9 | 0x43b004 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x43b004 | (unique, 0xc200, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x9be3a8, 8), (const, 0x8, 8) | inferred |
| 11 | 0x43b008 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 12 | 0x43b008 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x43b00c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100001a9, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100001a9, 1) | inferred |
| 14 | 0x43b00c | if ((unique, 0x30c00, 1)) goto (ram, 0x43b024, 1) |  | (ram, 0x43b024, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x43b00c | (unique, 0x100001a9, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100001a9, 1) | (unique, 0x4b700, 1) | inferred |
| 16 | 0x43b010 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 17 | 0x43b014 | (unique, 0x1000009d, 1) = int_and((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x1000009d, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 18 | 0x43b018 | (unique, 0x31300, 1) = int_equal((unique, 0x1000009d, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x1000009d, 1), (const, 0x0, 1) | inferred |
| 19 | 0x43b018 | if ((unique, 0x31300, 1)) goto (ram, 0x43b024, 1) |  | (ram, 0x43b024, 1), (unique, 0x31300, 1) | inferred |
| 20 | 0x43b01c | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (const, 0x62a7, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (const, 0x62a7, 4) | exact |
| 21 | 0x43b01c | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 22 | 0x43b020 | (ram, 0x31c0b0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | inferred |
| 23 | 0x43b020 | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0x50, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0x50, 4) | inferred |
| 24 | 0x43b020 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x50, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x50, 4) | inferred |
| 25 | 0x43b020 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x50, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x50, 4) | inferred |
| 26 | 0x43b024 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 27 | 0x43b024 | (ram, 0x9be3d0, 4) = phi((ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4) | inferred |
| 28 | 0x43b024 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 29 | 0x43b024 | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 30 | 0x43b028 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 31 | 0x43b02c | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 32 | 0x43b030 | if ((register, 0x108, 1)) goto (ram, 0x43b000, 1) |  | (ram, 0x43b000, 1), (register, 0x108, 1) | inferred |
| 33 | 0x43b04c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x43b050 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x43b058 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x43b058 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x43b058 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x43b058 | (ram, 0x9be3d0, 4) = phi((ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4) | inferred |
| 39 | 0x43b058 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 40 | 0x43b058 | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 41 | 0x43b058 | (unique, 0xc200, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x9be3a8, 8), (const, 0x8, 8) | inferred |
| 42 | 0x43b05c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 43 | 0x43b05c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 44 | 0x43b060 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100001aa, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100001aa, 1) | inferred |
| 45 | 0x43b060 | if ((unique, 0x30c00, 1)) goto (ram, 0x43b0fc, 1) |  | (ram, 0x43b0fc, 1), (unique, 0x30c00, 1) | inferred |
| 46 | 0x43b060 | (unique, 0x100001aa, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100001aa, 1) | (unique, 0x4b700, 1) | inferred |
| 47 | 0x43b064 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000db, 8) | exact |
| 48 | 0x43b064 | (unique, 0x100000db, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 49 | 0x43b068 | (unique, 0x10000155, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x43b068 | (unique, 0x24100, 8) = ptradd((unique, 0x10000155, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000155, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 51 | 0x43b06c | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 52 | 0x43b06c | if ((unique, 0x31600, 1)) goto (ram, 0x43b0fc, 1) |  | (ram, 0x43b0fc, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x43b070 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2d, 8), (const, 0x1, 8) | inferred |
| 54 | 0x43b070 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x43b074 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 56 | 0x43b074 | if ((unique, 0x31500, 1)) goto (ram, 0x43b09c, 1) |  | (ram, 0x43b09c, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x43b07c | (ram, 0x43b320, 8)((unique, 0x10000059, 4)) |  | (ram, 0x43b320, 8), (unique, 0x10000059, 4) | inferred |
| 58 | 0x43b07c | (unique, 0x10000059, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x10000059, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 59 | 0x43b07c | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0x98, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0x98, 4) | inferred |
| 60 | 0x43b07c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x98, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x98, 4) | inferred |
| 61 | 0x43b07c | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x98, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x98, 4) | inferred |
| 62 | 0x43b088 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x43b088 | (unique, 0xc200, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x9be3a8, 8), (const, 0x8, 8) | inferred |
| 64 | 0x43b08c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 65 | 0x43b08c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 66 | 0x43b090 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100001ab, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100001ab, 1) | inferred |
| 67 | 0x43b090 | if ((unique, 0x30c00, 1)) goto (ram, 0x43b0a0, 1) |  | (ram, 0x43b0a0, 1), (unique, 0x30c00, 1) | inferred |
| 68 | 0x43b090 | (unique, 0x100001ab, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100001ab, 1) | (unique, 0x4b700, 1) | inferred |
| 69 | 0x43b094 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x43b098 | branch((ram, 0x43b0a8, 1)) |  | (ram, 0x43b0a8, 1) | inferred |
| 71 | 0x43b0a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 72 | 0x43b0a0 | (ram, 0x9be3d0, 4) = phi((ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4) | inferred |
| 73 | 0x43b0a0 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 74 | 0x43b0a0 | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 75 | 0x43b0a0 | (unique, 0x100000eb, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 76 | 0x43b0a4 | (unique, 0x10000165, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 77 | 0x43b0a4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000165, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000165, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 78 | 0x43b0a8 | (ram, 0x3226e0, 8)((ram, 0x9be3b8, 8), (register, 0x4008, 8)) |  | (ram, 0x3226e0, 8), (ram, 0x9be3b8, 8), (register, 0x4008, 8) | inferred |
| 79 | 0x43b0a8 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x24100, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x24100, 8) | inferred |
| 80 | 0x43b0a8 | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0xad, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0xad, 4) | inferred |
| 81 | 0x43b0a8 | (ram, 0x9be3d0, 4) = phi((ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4) | inferred |
| 82 | 0x43b0a8 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0xad, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0xad, 4) | inferred |
| 83 | 0x43b0a8 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 84 | 0x43b0a8 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0xad, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0xad, 4) | inferred |
| 85 | 0x43b0a8 | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 86 | 0x43b0a8 | (unique, 0x10000185, 8) = copy((ram, 0x9be3a8, 8)) | (unique, 0x10000185, 8) | (ram, 0x9be3a8, 8) | inferred |
| 87 | 0x43b0b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x43b0b0 | (unique, 0xc200, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x9be3a8, 8), (const, 0x8, 8) | inferred |
| 89 | 0x43b0b4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 90 | 0x43b0b4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 91 | 0x43b0b8 | (unique, 0x30c00, 1) = int_sless((unique, 0x100001ac, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001ac, 1), (const, 0x0, 1) | inferred |
| 92 | 0x43b0b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x43b0c8, 1) |  | (ram, 0x43b0c8, 1), (unique, 0x30c00, 1) | inferred |
| 93 | 0x43b0b8 | (unique, 0x100001ac, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100001ac, 1) | (unique, 0x4b700, 1) | inferred |
| 94 | 0x43b0bc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100000fb, 8) | exact |
| 95 | 0x43b0bc | (unique, 0x100000fb, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 96 | 0x43b0c0 | (unique, 0x10000175, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 97 | 0x43b0c0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000175, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000175, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 98 | 0x43b0c4 | branch((ram, 0x43b0d0, 1)) |  | (ram, 0x43b0d0, 1) | inferred |
| 99 | 0x43b0c8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 100 | 0x43b0c8 | (unique, 0x10000103, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 101 | 0x43b0cc | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 102 | 0x43b0d0 | (register, 0x4050, 8) = (unique, 0x100001ad, 8) - (unique, 0x100001b5, 8) | (register, 0x4050, 8) | (unique, 0x100001ad, 8), (unique, 0x100001b5, 8) | exact |
| 103 | 0x43b0d0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 104 | 0x43b0d0 | (register, 0x4058, 8) = phi((unique, 0x24100, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x24100, 8), (register, 0x4058, 8) | inferred |
| 105 | 0x43b0d0 | (unique, 0x100001ad, 8) = cast((register, 0x4058, 8)) | (unique, 0x100001ad, 8) | (register, 0x4058, 8) | inferred |
| 106 | 0x43b0d0 | (unique, 0x100001b5, 8) = cast((register, 0x4050, 8)) | (unique, 0x100001b5, 8) | (register, 0x4050, 8) | inferred |
| 107 | 0x43b0d4 | (register, 0x4050, 8) = int_sright((register, 0x4050, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 108 | 0x43b0d8 | (register, 0x4050, 4) = int_mult((unique, 0x10000095, 4), (const, 0xc4ec4ec5, 4)) | (register, 0x4050, 4) | (unique, 0x10000095, 4), (const, 0xc4ec4ec5, 4) | inferred |
| 109 | 0x43b0dc | (unique, 0x10000095, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (unique, 0x10000095, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 110 | 0x43b0dc | (register, 0x4058, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4058, 8) | (register, 0x4050, 4) | inferred |
| 111 | 0x43b0dc | (register, 0x4058, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4058, 8) | (register, 0x4050, 4) | inferred |
| 112 | 0x43b0e0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 113 | 0x43b0e0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 114 | 0x43b0e4 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 115 | 0x43b0e8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 116 | 0x43b0e8 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 117 | 0x43b0e8 | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0xd8, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0xd8, 4) | inferred |
| 118 | 0x43b0e8 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0xd8, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0xd8, 4) | inferred |
| 119 | 0x43b0e8 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0xd8, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0xd8, 4) | inferred |
| 120 | 0x43b0ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x43b0ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000185, 8), (const, 0x14, 8) | inferred |
| 122 | 0x43b0f4 | (unique, 0x2b00, 1) = int_sless((register, 0x4050, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4050, 4), (unique, 0x48f00, 4) | inferred |
| 123 | 0x43b0f4 | if ((unique, 0x2b00, 1)) goto (ram, 0x43b0fc, 1) |  | (ram, 0x43b0fc, 1), (unique, 0x2b00, 1) | inferred |
| 124 | 0x43b0f8 | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 125 | 0x43b0f8 | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0xe9, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0xe9, 4) | inferred |
| 126 | 0x43b0f8 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0xe9, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0xe9, 4) | inferred |
| 127 | 0x43b0f8 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0xe9, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0xe9, 4) | inferred |
| 128 | 0x43b0f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000185, 8), (const, 0x14, 8) | inferred |
| 129 | 0x43b0fc | (ram, 0x9be3d0, 4) = phi((ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4), (ram, 0... | inferred |
| 130 | 0x43b0fc | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0... | inferred |
| 131 | 0x43b0fc | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0... | inferred |
| 132 | 0x43b0fc | (unique, 0x1000018d, 8) = copy((ram, 0x9be3a8, 8)) | (unique, 0x1000018d, 8) | (ram, 0x9be3a8, 8) | inferred |
| 133 | 0x43b100 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 134 | 0x43b104 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 135 | 0x43b108 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x34, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x34, 8) | exact |
| 136 | 0x43b10c | if ((register, 0x108, 1)) goto (ram, 0x43b058, 1) |  | (ram, 0x43b058, 1), (register, 0x108, 1) | inferred |
| 137 | 0x43b110 | (unique, 0x31600, 1) = int_notequal((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 138 | 0x43b110 | if ((unique, 0x31600, 1)) goto (ram, 0x43b15c, 1) |  | (ram, 0x43b15c, 1), (unique, 0x31600, 1) | inferred |
| 139 | 0x43b114 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x43b114 | (unique, 0xc000, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0x9be3a8, 8), (const, 0x10, 8) | inferred |
| 141 | 0x43b11c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 142 | 0x43b11c | if ((unique, 0x2400, 1)) goto (ram, 0x43b154, 1) |  | (ram, 0x43b154, 1), (unique, 0x2400, 1) | inferred |
| 143 | 0x43b120 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 144 | 0x43b120 | (unique, 0xbc00, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (ram, 0x9be3a8, 8), (const, 0x18, 8) | inferred |
| 145 | 0x43b124 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 146 | 0x43b124 | if ((unique, 0x31500, 1)) goto (ram, 0x43b148, 1) |  | (ram, 0x43b148, 1), (unique, 0x31500, 1) | inferred |
| 147 | 0x43b128 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000012b, 8) | exact |
| 148 | 0x43b128 | (unique, 0x1000012b, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 149 | 0x43b12c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x43b12c | if ((unique, 0x31600, 1)) goto (ram, 0x43b134, 1) |  | (ram, 0x43b134, 1), (unique, 0x31600, 1) | inferred |
| 151 | 0x43b130 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 152 | 0x43b130 | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0x121, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0x121, 4) | inferred |
| 153 | 0x43b130 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x121, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x121, 4) | inferred |
| 154 | 0x43b130 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x121, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x121, 4) | inferred |
| 155 | 0x43b134 | (ram, 0x9be3d0, 4) = phi((ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4) | inferred |
| 156 | 0x43b134 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 157 | 0x43b134 | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 158 | 0x43b138 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 159 | 0x43b138 | (register, 0x4098, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x8, 8)) | (register, 0x4098, 8) | (unique, 0x1000018d, 8), (const, 0x8, 8) | inferred |
| 160 | 0x43b13c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x43b13c | if ((unique, 0x31600, 1)) goto (ram, 0x43b14c, 1) |  | (ram, 0x43b14c, 1), (unique, 0x31600, 1) | inferred |
| 162 | 0x43b140 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 163 | 0x43b140 | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0x128, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0x128, 4) | inferred |
| 164 | 0x43b140 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x128, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x128, 4) | inferred |
| 165 | 0x43b140 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x128, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x128, 4) | inferred |
| 166 | 0x43b144 | branch((ram, 0x43b14c, 1)) |  | (ram, 0x43b14c, 1) | inferred |
| 167 | 0x43b14c | *((unique, 0x1000013b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x0, 8) | exact |
| 168 | 0x43b14c | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0x12c, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0x12c, 4) | inferred |
| 169 | 0x43b14c | (ram, 0x9be3d0, 4) = phi((ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4) | inferred |
| 170 | 0x43b14c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x12c, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x12c, 4) | inferred |
| 171 | 0x43b14c | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 172 | 0x43b14c | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x12c, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x12c, 4) | inferred |
| 173 | 0x43b14c | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 174 | 0x43b14c | (unique, 0x1000013b, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 175 | 0x43b14c | (register, 0x4098, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x8, 8)) | (register, 0x4098, 8) | (unique, 0x1000018d, 8), (const, 0x8, 8) | inferred |
| 176 | 0x43b150 | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 177 | 0x43b150 | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0x12f, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0x12f, 4) | inferred |
| 178 | 0x43b150 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x12f, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x12f, 4) | inferred |
| 179 | 0x43b150 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x12f, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x12f, 4) | inferred |
| 180 | 0x43b154 | (ram, 0x9be3d0, 4) = phi((ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4) | inferred |
| 181 | 0x43b154 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 182 | 0x43b154 | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 183 | 0x43b158 | (ram, 0x3209a0, 8)((unique, 0x1000018d, 8)) |  | (ram, 0x3209a0, 8), (unique, 0x1000018d, 8) | inferred |
| 184 | 0x43b158 | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0x132, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0x132, 4) | inferred |
| 185 | 0x43b158 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x132, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x132, 4) | inferred |
| 186 | 0x43b158 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x132, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x132, 4) | inferred |
| 187 | 0x43b15c | (ram, 0x9be3d0, 4) = phi((ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4) | inferred |
| 188 | 0x43b15c | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 189 | 0x43b164 | (ram, 0x9be3a8, 8) = copy((const, 0x0, 8)) | (ram, 0x9be3a8, 8) | (const, 0x0, 8) | inferred |
| 190 | 0x43b16c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x9be3d0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x9be3d0, 4) | inferred |
| 191 | 0x43b16c | if ((unique, 0x2400, 1)) goto (ram, 0x43b198, 1) |  | (ram, 0x43b198, 1), (unique, 0x2400, 1) | inferred |
| 192 | 0x43b174 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 193 | 0x43b178 | (unique, 0x1000019d, 4) = copy((ram, 0x9be3d0, 4)) | (unique, 0x1000019d, 4) | (ram, 0x9be3d0, 4) | inferred |
| 194 | 0x43b17c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 195 | 0x43b17c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 196 | 0x43b17c | (register, 0x4040, 4) = phi((unique, 0x1000019d, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x1000019d, 4), (register, 0x4040, 4) | inferred |
| 197 | 0x43b17c | (ram, 0x9be3d0, 4) = phi((ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4) | inferred |
| 198 | 0x43b17c | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 199 | 0x43b17c | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 200 | 0x43b17c | (unique, 0x100000ab, 8) = ptrsub((const, 0x0, 8), (const, 0x9be3e0, 8)) | (unique, 0x100000ab, 8) | (const, 0x0, 8), (const, 0x9be3e0, 8) | inferred |
| 201 | 0x43b17c | (unique, 0xe300, 8) = ptradd((unique, 0x100000ab, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ab, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 202 | 0x43b180 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x43b180 | if ((unique, 0x31600, 1)) goto (ram, 0x43b18c, 1) |  | (ram, 0x43b18c, 1), (unique, 0x31600, 1) | inferred |
| 204 | 0x43b180 | (unique, 0x100001a1, 4) = copy((register, 0x4040, 4)) | (unique, 0x100001a1, 4) | (register, 0x4040, 4) | inferred |
| 205 | 0x43b184 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 206 | 0x43b184 | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0x157, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0x157, 4) | inferred |
| 207 | 0x43b184 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x157, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x157, 4) | inferred |
| 208 | 0x43b184 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x157, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x157, 4) | inferred |
| 209 | 0x43b188 | (unique, 0x100001a5, 4) = copy((ram, 0x9be3d0, 4)) | (unique, 0x100001a5, 4) | (ram, 0x9be3d0, 4) | inferred |
| 210 | 0x43b18c | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 211 | 0x43b18c | (register, 0x4040, 4) = phi((unique, 0x100001a1, 4), (unique, 0x100001a5, 4)) | (register, 0x4040, 4) | (unique, 0x100001a1, 4), (unique, 0x100001a5, 4) | inferred |
| 212 | 0x43b18c | (ram, 0x9be3d0, 4) = phi((ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4) | inferred |
| 213 | 0x43b18c | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 214 | 0x43b18c | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 215 | 0x43b190 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 216 | 0x43b194 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 217 | 0x43b194 | if ((unique, 0x2400, 1)) goto (ram, 0x43b17c, 1) |  | (ram, 0x43b17c, 1), (unique, 0x2400, 1) | inferred |
| 218 | 0x43b198 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 219 | 0x43b198 | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 220 | 0x43b198 | (unique, 0x10000195, 8) = copy((ram, 0x9be3b8, 8)) | (unique, 0x10000195, 8) | (ram, 0x9be3b8, 8) | inferred |
| 221 | 0x43b19c | (ram, 0x9be3d0, 4) = copy((const, 0x0, 4)) | (ram, 0x9be3d0, 4) | (const, 0x0, 4) | inferred |
| 222 | 0x43b1a0 | (unique, 0x31600, 1) = int_notequal((ram, 0x9be3b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be3b8, 8), (const, 0x0, 8) | inferred |
| 223 | 0x43b1a0 | if ((unique, 0x31600, 1)) goto (ram, 0x43b1b4, 1) |  | (ram, 0x43b1b4, 1), (unique, 0x31600, 1) | inferred |
| 224 | 0x43b1a8 | (ram, 0x3266a0, 8)((ram, 0x9be3b8, 8)) |  | (ram, 0x3266a0, 8), (ram, 0x9be3b8, 8) | inferred |
| 225 | 0x43b1a8 | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0x179, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0x179, 4) | inferred |
| 226 | 0x43b1a8 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x179, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x179, 4) | inferred |
| 227 | 0x43b1a8 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x179, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x179, 4) | inferred |
| 228 | 0x43b1b0 | (ram, 0x324ee0, 8)((unique, 0x10000195, 8)) |  | (ram, 0x324ee0, 8), (unique, 0x10000195, 8) | inferred |
| 229 | 0x43b1b0 | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0x17c, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0x17c, 4) | inferred |
| 230 | 0x43b1b0 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x17c, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x17c, 4) | inferred |
| 231 | 0x43b1b0 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x17c, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x17c, 4) | inferred |
| 232 | 0x43b1b4 | (ram, 0x9be3b8, 8) = copy((const, 0x0, 8)) | (ram, 0x9be3b8, 8) | (const, 0x0, 8) | inferred |
| 233 | 0x43b1b4 | (ram, 0x9be3d0, 4) = phi((ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (ram, 0x9be3d0, 4) | inferred |
| 234 | 0x43b1b4 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 235 | 0x43b1c8 | return  |  | (const, 0x0, 8) | inferred |
| 236 | 0x43b1c8 | (ram, 0x9be3d0, 4) = copy((ram, 0x9be3d0, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4) | inferred |
| 237 | 0x43b1c8 | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |
| 238 | 0x43b1c8 | (ram, 0x9be3b8, 8) = copy((ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x43afc8\n0x43affc"]
    BB1["Block 1\n0x43b000\n0x43b00c"]
    BB2["Block 2\n0x43b010\n0x43b018"]
    BB3["Block 3\n0x43b01c\n0x43b020"]
    BB4["Block 4\n0x43b024\n0x43b030"]
    BB5["Block 5\n0x43b034\n0x43b054"]
    BB6["Block 6\n0x43b058\n0x43b060"]
    BB7["Block 7\n0x43b064\n0x43b06c"]
    BB8["Block 8\n0x43b070\n0x43b074"]
    BB9["Block 9\n0x43b078\n0x43b090"]
    BB10["Block 10\n0x43b0a0\n0x43b0a4"]
    BB11["Block 11\n0x43b094\n0x43b098"]
    BB12["Block 12\n0x43b0a8\n0x43b0b8"]
    BB13["Block 13\n0x43b0c8\n0x43b0cc"]
    BB14["Block 14\n0x43b0bc\n0x43b0c4"]
    BB15["Block 15\n0x43b0d0\n0x43b0f4"]
    BB16["Block 16\n0x43b0f8\n0x43b0f8"]
    BB17["Block 17\n0x43b0fc\n0x43b10c"]
    BB18["Block 18\n0x43b110\n0x43b110"]
    BB19["Block 19\n0x43b114\n0x43b11c"]
    BB20["Block 20\n0x43b120\n0x43b124"]
    BB21["Block 21\n0x43b128\n0x43b12c"]
    BB22["Block 22\n0x43b130\n0x43b130"]
    BB23["Block 23\n0x43b134\n0x43b13c"]
    BB24["Block 24\n0x43b140\n0x43b144"]
    BB25["Block 25\n0x43b14c\n0x43b150"]
    BB26["Block 26\n0x43b154\n0x43b158"]
    BB27["Block 27\n0x43b15c\n0x43b16c"]
    BB28["Block 28\n0x43b170\n0x43b178"]
    BB29["Block 29\n0x43b17c\n0x43b180"]
    BB30["Block 30\n0x43b184\n0x43b188"]
    BB31["Block 31\n0x43b18c\n0x43b194"]
    BB32["Block 32\n0x43b198\n0x43b1a0"]
    BB33["Block 33\n0x43b1a4\n0x43b1b0"]
    BB34["Block 34\n0x43b1b4\n0x43b1c8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB6
    BB18 -->|"branch false"| BB27
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB29
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43afc8 | 0x43affc | 0 | 1 |
| 1 | 0x43b000 | 0x43b00c | 2 | 2 |
| 2 | 0x43b010 | 0x43b018 | 1 | 2 |
| 3 | 0x43b01c | 0x43b020 | 1 | 1 |
| 4 | 0x43b024 | 0x43b030 | 3 | 2 |
| 5 | 0x43b034 | 0x43b054 | 1 | 1 |
| 6 | 0x43b058 | 0x43b060 | 2 | 2 |
| 7 | 0x43b064 | 0x43b06c | 1 | 2 |
| 8 | 0x43b070 | 0x43b074 | 1 | 2 |
| 9 | 0x43b078 | 0x43b090 | 1 | 2 |
| 10 | 0x43b0a0 | 0x43b0a4 | 2 | 1 |
| 11 | 0x43b094 | 0x43b098 | 1 | 1 |
| 12 | 0x43b0a8 | 0x43b0b8 | 2 | 2 |
| 13 | 0x43b0c8 | 0x43b0cc | 1 | 1 |
| 14 | 0x43b0bc | 0x43b0c4 | 1 | 1 |
| 15 | 0x43b0d0 | 0x43b0f4 | 2 | 2 |
| 16 | 0x43b0f8 | 0x43b0f8 | 1 | 1 |
| 17 | 0x43b0fc | 0x43b10c | 4 | 2 |
| 18 | 0x43b110 | 0x43b110 | 1 | 2 |
| 19 | 0x43b114 | 0x43b11c | 1 | 2 |
| 20 | 0x43b120 | 0x43b124 | 1 | 2 |
| 21 | 0x43b128 | 0x43b12c | 1 | 2 |
| 22 | 0x43b130 | 0x43b130 | 1 | 1 |
| 23 | 0x43b134 | 0x43b13c | 2 | 2 |
| 24 | 0x43b140 | 0x43b144 | 1 | 1 |
| 25 | 0x43b14c | 0x43b150 | 3 | 1 |
| 26 | 0x43b154 | 0x43b158 | 2 | 1 |
| 27 | 0x43b15c | 0x43b16c | 2 | 2 |
| 28 | 0x43b170 | 0x43b178 | 1 | 1 |
| 29 | 0x43b17c | 0x43b180 | 2 | 2 |
| 30 | 0x43b184 | 0x43b188 | 1 | 1 |
| 31 | 0x43b18c | 0x43b194 | 2 | 2 |
| 32 | 0x43b198 | 0x43b1a0 | 2 | 2 |
| 33 | 0x43b1a4 | 0x43b1b0 | 1 | 1 |
| 34 | 0x43b1b4 | 0x43b1c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x43afc8\n0x43afff"]
    BB1["Block 1\n0x43b000\n0x43b00f"]
    BB2["Block 2\n0x43b010\n0x43b01b"]
    BB3["Block 3\n0x43b01c\n0x43b023"]
    BB4["Block 4\n0x43b024\n0x43b033"]
    BB5["Block 5\n0x43b034\n0x43b057"]
    BB6["Block 6\n0x43b058\n0x43b063"]
    BB7["Block 7\n0x43b064\n0x43b06f"]
    BB8["Block 8\n0x43b070\n0x43b077"]
    BB9["Block 9\n0x43b078\n0x43b093"]
    BB10["Block 10\n0x43b094\n0x43b09b"]
    BB11["Block 11\n0x43b09c\n0x43b09f"]
    BB12["Block 12\n0x43b0a0\n0x43b0a7"]
    BB13["Block 13\n0x43b0a8\n0x43b0bb"]
    BB14["Block 14\n0x43b0bc\n0x43b0c7"]
    BB15["Block 15\n0x43b0c8\n0x43b0cf"]
    BB16["Block 16\n0x43b0d0\n0x43b0f7"]
    BB17["Block 17\n0x43b0f8\n0x43b0fb"]
    BB18["Block 18\n0x43b0fc\n0x43b10f"]
    BB19["Block 19\n0x43b110\n0x43b113"]
    BB20["Block 20\n0x43b114\n0x43b11f"]
    BB21["Block 21\n0x43b120\n0x43b127"]
    BB22["Block 22\n0x43b128\n0x43b12f"]
    BB23["Block 23\n0x43b130\n0x43b133"]
    BB24["Block 24\n0x43b134\n0x43b13f"]
    BB25["Block 25\n0x43b140\n0x43b147"]
    BB26["Block 26\n0x43b148\n0x43b14b"]
    BB27["Block 27\n0x43b14c\n0x43b153"]
    BB28["Block 28\n0x43b154\n0x43b15b"]
    BB29["Block 29\n0x43b15c\n0x43b16f"]
    BB30["Block 30\n0x43b170\n0x43b17b"]
    BB31["Block 31\n0x43b17c\n0x43b183"]
    BB32["Block 32\n0x43b184\n0x43b18b"]
    BB33["Block 33\n0x43b18c\n0x43b197"]
    BB34["Block 34\n0x43b198\n0x43b1a3"]
    BB35["Block 35\n0x43b1a4\n0x43b1b3"]
    BB36["Block 36\n0x43b1b4\n0x43b1cb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB6
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB29
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB31
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43afc8 | 0x43afff | 14 |
| 1 | 0x43b000 | 0x43b00f | 4 |
| 2 | 0x43b010 | 0x43b01b | 3 |
| 3 | 0x43b01c | 0x43b023 | 2 |
| 4 | 0x43b024 | 0x43b033 | 4 |
| 5 | 0x43b034 | 0x43b057 | 9 |
| 6 | 0x43b058 | 0x43b063 | 3 |
| 7 | 0x43b064 | 0x43b06f | 3 |
| 8 | 0x43b070 | 0x43b077 | 2 |
| 9 | 0x43b078 | 0x43b093 | 7 |
| 10 | 0x43b094 | 0x43b09b | 2 |
| 11 | 0x43b09c | 0x43b09f | 1 |
| 12 | 0x43b0a0 | 0x43b0a7 | 2 |
| 13 | 0x43b0a8 | 0x43b0bb | 5 |
| 14 | 0x43b0bc | 0x43b0c7 | 3 |
| 15 | 0x43b0c8 | 0x43b0cf | 2 |
| 16 | 0x43b0d0 | 0x43b0f7 | 10 |
| 17 | 0x43b0f8 | 0x43b0fb | 1 |
| 18 | 0x43b0fc | 0x43b10f | 5 |
| 19 | 0x43b110 | 0x43b113 | 1 |
| 20 | 0x43b114 | 0x43b11f | 3 |
| 21 | 0x43b120 | 0x43b127 | 2 |
| 22 | 0x43b128 | 0x43b12f | 2 |
| 23 | 0x43b130 | 0x43b133 | 1 |
| 24 | 0x43b134 | 0x43b13f | 3 |
| 25 | 0x43b140 | 0x43b147 | 2 |
| 26 | 0x43b148 | 0x43b14b | 1 |
| 27 | 0x43b14c | 0x43b153 | 2 |
| 28 | 0x43b154 | 0x43b15b | 2 |
| 29 | 0x43b15c | 0x43b16f | 5 |
| 30 | 0x43b170 | 0x43b17b | 3 |
| 31 | 0x43b17c | 0x43b183 | 2 |
| 32 | 0x43b184 | 0x43b18b | 2 |
| 33 | 0x43b18c | 0x43b197 | 3 |
| 34 | 0x43b198 | 0x43b1a3 | 3 |
| 35 | 0x43b1a4 | 0x43b1b3 | 4 |
| 36 | 0x43b1b4 | 0x43b1cb | 6 |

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
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 15 | 16 |
| 6 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 20 | 25 |
| 19 | 26 |
| 18 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 27 | 32 |
| 32 | 33 |
| 32 | 34 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c0b0, 8) |
| call_arg | callee: (ram, 0x43b320, 8) |
| call_arg | callee: (ram, 0x3226e0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x1000013b, 8) |
| global_write | addr: (register, 0x4098, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x3266a0, 8) |
| call_arg | callee: (ram, 0x324ee0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    RemoveModel_callee["RemoveModel"]
    Shutdown -->|"call"| RemoveModel_callee
    RemoveIpl_callee["RemoveIpl"]
    Shutdown -->|"call"| RemoveIpl_callee
    DeleteItem_callee["DeleteItem"]
    Shutdown -->|"call"| DeleteItem_callee
    operator_delete___callee["operator.delete[]"]
    Shutdown -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    Shutdown -->|"call"| operator_delete___callee
    operator_delete_callee["operator.delete"]
    Shutdown -->|"call"| operator_delete_callee
    operator_delete___callee["operator.delete[]"]
    Shutdown -->|"call"| operator_delete___callee
    _CQuadTreeNode_callee["~CQuadTreeNode"]
    Shutdown -->|"call"| _CQuadTreeNode_callee
    operator_delete_callee["operator_delete"]
    Shutdown -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CIplStore` | `0x31ab80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x43b020` | No | Yes | RemoveModel |
| `RemoveIpl` | `CIplStore` | `0x43b320` | `0x43b07c` | No | No |  |
| `DeleteItem` | `CQuadTreeNode` | `0x3226e0` | `0x43b0a8` | No | Yes | DeleteItem |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x43b130` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x43b140` | No | Yes | operator.delete[] |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x43b158` | No | Yes | operator.delete |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x43b184` | No | Yes | operator.delete[] |
| `~CQuadTreeNode` | `CQuadTreeNode` | `0x3266a0` | `0x43b1a8` | No | Yes | ~CQuadTreeNode |
| `operator_delete` | `CQuadTreeNode` | `0x324ee0` | `0x43b1b0` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e670` | — | — | DATA | No | Yes |
| `0x31ab8c` | CIplStore::Shutdown | CIplStore | COMPUTED_CALL | Yes | Yes |
| `0x86e128` | — | — | INDIRECTION | No | Yes |
| `0x8a5640` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CIplStore::Shutdown | CIplStore | WRITE | Yes | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```

