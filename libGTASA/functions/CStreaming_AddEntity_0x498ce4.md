# Function: `AddEntity`

> **Qualified Name:** `CStreaming::AddEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x498ce4` |
| **Signature** | `CLink<CEntity_*> * AddEntity(CEntity * pEntity)` |
| **Return Type** | `CLink<CEntity_*> *` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x498ce4` .. `0x498dcb` |

## Function Metadata

**Comment:**

streaming.cpp:4125
DWARF DIE: 48d065
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x498ce4
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: CLink<CEntity_*> * AddEntity(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CLink<CEntity_*> * | CLink<CEntity_*>
 * TYPE: CEntity * | CEntity
 * TYPE: CLinkList<CEntity_*> * | CLinkList<CEntity_*>
 */

/* WARNING: Type propagation algorithm not settling */
/* streaming.cpp:4125
   DWARF DIE: 48d065
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CLink<CEntity_*> * CStreaming::AddEntity(CEntity *pEntity)

{
  CLink<CEntity_*> **ppCVar1;
  CLink<CEntity_*> **ppCVar2;
  CLink<CEntity_*> *pCVar3;
  CEntity *pCVar4;
  CLinkList<CEntity_*> *pCVar5;
  
                    /* Unresolved local var: CLink<CEntity_*> * pLink@[???] */
  pCVar3 = ms_rwObjectInstances.m_firstFreeLink.m_pNext;
  if (((byte)pEntity->m_info & 6) != 2) {
                    /* Begin: inline CLink<CEntity_*> * Insert(CLinkList<CEntity_*> * this, CEntity
                       * * item)
                       Unresolved local var: CLink<CEntity_*> * pNewLink@[???] */
    if (ms_rwObjectInstances.m_firstFreeLink.m_pNext != &ms_rwObjectInstances.m_lastFreeLink) {
      ppCVar1 = &(ms_rwObjectInstances.m_firstFreeLink.m_pNext)->m_pPrev;
                    /* Begin: inline void Remove(CLink<CEntity_*> * this) */
      ppCVar2 = &(ms_rwObjectInstances.m_firstFreeLink.m_pNext)->m_pNext;
      (ms_rwObjectInstances.m_firstFreeLink.m_pNext)->item = pEntity;
      (*ppCVar2)->m_pPrev = *ppCVar1;
      pCVar3->m_pPrev->m_pNext = pCVar3->m_pNext;
                    /* Begin: inline void Insert(CLink<CEntity_*> * this, CLink<CEntity_*> * pLink)
                        */
      pCVar3->m_pNext = ms_rwObjectInstances.m_firstLink.m_pNext;
      (ms_rwObjectInstances.m_firstLink.m_pNext)->m_pPrev = pCVar3;
      pCVar3->m_pPrev = &ms_rwObjectInstances.m_firstLink;
      ms_rwObjectInstances.m_firstLink.m_pNext = pCVar3;
      if (pCVar3 != (CLink<CEntity_*> *)0x0) {
        return pCVar3;
      }
    }
    pCVar5 = (CLinkList<CEntity_*> *)&ms_rwObjectInstances.m_lastLink;
    do {
                    /* Begin: lexical_block_2
                       Unresolved local var: CLink<CEntity_*> * pLastLink@[???] */
      pCVar5 = (CLinkList<CEntity_*> *)(pCVar5->m_firstLink).m_pPrev;
      if (pCVar5 == &ms_rwObjectInstances) goto LAB_00498d84;
      pCVar4 = (pCVar5->m_firstLink).item;
    } while (((pCVar4->m_nFlags).field_0x1 & 0x24) != 0);
    (*(pCVar4->super_CPlaceable)._vptr_CPlaceable[9])();
LAB_00498d84:
                    /* Begin: inline CLink<CEntity_*> * Insert(CLinkList<CEntity_*> * this, CEntity
                       * * item)
                       Unresolved local var: CLink<CEntity_*> * pNewLink@[???] */
    pCVar3 = ms_rwObjectInstances.m_firstFreeLink.m_pNext;
    if (ms_rwObjectInstances.m_firstFreeLink.m_pNext != &ms_rwObjectInstances.m_lastFreeLink) {
      ppCVar1 = &(ms_rwObjectInstances.m_firstFreeLink.m_pNext)->m_pPrev;
                    /* Begin: inline void Remove(CLink<CEntity_*> * this) */
      ppCVar2 = &(ms_rwObjectInstances.m_firstFreeLink.m_pNext)->m_pNext;
      (ms_rwObjectInstances.m_firstFreeLink.m_pNext)->item = pEntity;
      (*ppCVar2)->m_pPrev = *ppCVar1;
      pCVar3->m_pPrev->m_pNext = pCVar3->m_pNext;
                    /* Begin: inline void Insert(CLink<CEntity_*> * this, CLink<CEntity_*> * pLink)
                        */
      pCVar3->m_pNext = ms_rwObjectInstances.m_firstLink.m_pNext;
      (ms_rwObjectInstances.m_firstLink.m_pNext)->m_pPrev = pCVar3;
      pCVar3->m_pPrev = &ms_rwObjectInstances.m_firstLink;
      ms_rwObjectInstances.m_firstLink.m_pNext = pCVar3;
      return pCVar3;
    }
  }
  return (CLink<CEntity_*> *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x498ce4` | **COPY** | `(unique, 0x10000188, 8)` | `(ram, 0xa72db8, 8)` | Direct copy/assignment of a value |
| 1 | `0x498cf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x498cf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x498cf8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000198, 1), (const, 0x6, 1)` | Bitwise AND |
| 4 | `0x498cf8` | **CAST** | `(unique, 0x10000198, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 5 | `0x498cfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 6 | `0x498d00` | **CBRANCH** | `` | `(ram, 0x498d0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x498d04` | **MULTIEQUAL** | `(ram, 0xa72d88, 8)` | `(ram, 0xa72d88, 8), (ram, 0xa72d88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x498d04` | **MULTIEQUAL** | `(ram, 0xa72db8, 8)` | `(ram, 0xa72db8, 8), (ram, 0xa72db8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x498d1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72db8, 8), (unique, 0x10000050, 8)` | Integer inequality comparison (!=) |
| 10 | `0x498d1c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xa72d78, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x498d1c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000048, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x498d20` | **CBRANCH** | `` | `(ram, 0x498d54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x498d24` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14 | `0x498d24` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 15 | `0x498d24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xa72db8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x498d24` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xa72db8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x498d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (register, 0x4000, 8)` | Store value to memory address |
| 18 | `0x498d28` | **INDIRECT** | `(ram, 0xa72d88, 8)` | `(ram, 0xa72d88, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x498d28` | **INDIRECT** | `(ram, 0xa72db8, 8)` | `(ram, 0xa72db8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x498d28` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(ram, 0xa72db8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x498d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 22 | `0x498d2c` | **INDIRECT** | `(ram, 0xa72d88, 8)` | `(ram, 0xa72d88, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x498d2c` | **INDIRECT** | `(ram, 0xa72db8, 8)` | `(ram, 0xa72db8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x498d2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x498d30` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 26 | `0x498d30` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 27 | `0x498d30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000188, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x498d30` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000188, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x498d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 30 | `0x498d34` | **INDIRECT** | `(ram, 0xa72d88, 8)` | `(ram, 0xa72d88, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x498d34` | **INDIRECT** | `(ram, 0xa72db8, 8)` | `(ram, 0xa72db8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x498d34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x498d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72d88, 8)` | Store value to memory address |
| 34 | `0x498d3c` | **INDIRECT** | `(ram, 0xa72d88, 8)` | `(ram, 0xa72d88, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x498d3c` | **INDIRECT** | `(ram, 0xa72db8, 8)` | `(ram, 0xa72db8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x498d3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000188, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x498d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000188, 8)` | Store value to memory address |
| 38 | `0x498d44` | **INDIRECT** | `(ram, 0xa72db8, 8)` | `(ram, 0xa72db8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x498d44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa72d88, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x498d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000199, 8)` | Store value to memory address |
| 41 | `0x498d48` | **INDIRECT** | `(ram, 0xa72db8, 8)` | `(ram, 0xa72db8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x498d48` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xa72d78, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x498d48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000188, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x498d48` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x498d4c` | **COPY** | `(ram, 0xa72d88, 8)` | `(unique, 0x10000188, 8)` | Direct copy/assignment of a value |
| 46 | `0x498d50` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x498d50` | **CBRANCH** | `` | `(ram, 0x498dc0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x498d54` | **MULTIEQUAL** | `(ram, 0xa72d88, 8)` | `(ram, 0xa72d88, 8), (ram, 0xa72d88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x498d54` | **MULTIEQUAL** | `(ram, 0xa72db8, 8)` | `(ram, 0xa72db8, 8), (ram, 0xa72db8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x498d54` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xa72d78, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x498d54` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x498d54` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001a1, 8)` | Type cast without changing bit representation |
| 53 | `0x498d5c` | **LOAD** | `(unique, 0x100001a9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x498d5c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x498d5c` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x498d5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000130, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x498d5c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100001a9, 8)` | Type cast without changing bit representation |
| 58 | `0x498d60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000030, 8)` | Integer equality comparison (==) |
| 59 | `0x498d60` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xa72d78, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x498d64` | **CBRANCH** | `` | `(ram, 0x498d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x498d68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000150, 8)` | Load value from memory address |
| 62 | `0x498d68` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x498d68` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x498d6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x498d6c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x498d6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000158, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x498d70` | **INT_AND** | `(unique, 0x10000025, 1)` | `(unique, 0x4a100, 1), (const, 0x24, 1)` | Bitwise AND |
| 68 | `0x498d74` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000025, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 69 | `0x498d74` | **CBRANCH** | `` | `(ram, 0x498d5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 70 | `0x498d78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000178, 8)` | Load value from memory address |
| 71 | `0x498d78` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x498d78` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x498d7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x498d7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x498d80` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 76 | `0x498d80` | **INDIRECT** | `(ram, 0xa72d88, 8)` | `(ram, 0xa72d88, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x498d80` | **INDIRECT** | `(ram, 0xa72db8, 8)` | `(ram, 0xa72db8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x498d84` | **MULTIEQUAL** | `(ram, 0xa72d88, 8)` | `(ram, 0xa72d88, 8), (ram, 0xa72d88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x498d84` | **MULTIEQUAL** | `(ram, 0xa72db8, 8)` | `(ram, 0xa72db8, 8), (ram, 0xa72db8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x498d84` | **COPY** | `(unique, 0x10000190, 8)` | `(ram, 0xa72db8, 8)` | Direct copy/assignment of a value |
| 81 | `0x498d8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72db8, 8), (unique, 0x10000060, 8)` | Integer inequality comparison (!=) |
| 82 | `0x498d8c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0xa72d78, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x498d8c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x498d90` | **CBRANCH** | `` | `(ram, 0x498d04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x498d94` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 86 | `0x498d94` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 87 | `0x498d94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xa72db8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x498d94` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xa72db8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x498d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (register, 0x4000, 8)` | Store value to memory address |
| 90 | `0x498d98` | **INDIRECT** | `(ram, 0xa72d88, 8)` | `(ram, 0xa72d88, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x498d98` | **INDIRECT** | `(ram, 0xa72db8, 8)` | `(ram, 0xa72db8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x498d98` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(ram, 0xa72db8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x498d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 94 | `0x498d9c` | **INDIRECT** | `(ram, 0xa72d88, 8)` | `(ram, 0xa72d88, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x498d9c` | **INDIRECT** | `(ram, 0xa72db8, 8)` | `(ram, 0xa72db8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x498d9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x498da0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 98 | `0x498da0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 99 | `0x498da0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000190, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x498da0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000190, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x498da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 102 | `0x498da4` | **INDIRECT** | `(ram, 0xa72d88, 8)` | `(ram, 0xa72d88, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x498da4` | **INDIRECT** | `(ram, 0xa72db8, 8)` | `(ram, 0xa72db8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x498da4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x498dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72d88, 8)` | Store value to memory address |
| 106 | `0x498dac` | **INDIRECT** | `(ram, 0xa72d88, 8)` | `(ram, 0xa72d88, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x498dac` | **INDIRECT** | `(ram, 0xa72db8, 8)` | `(ram, 0xa72db8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x498dac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000190, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x498db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000190, 8)` | Store value to memory address |
| 110 | `0x498db4` | **INDIRECT** | `(ram, 0xa72db8, 8)` | `(ram, 0xa72db8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x498db4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa72d88, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x498db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001b1, 8)` | Store value to memory address |
| 113 | `0x498db8` | **INDIRECT** | `(ram, 0xa72db8, 8)` | `(ram, 0xa72db8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x498db8` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xa72d78, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x498db8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000190, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x498db8` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x498dc0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 118 | `0x498dc0` | **COPY** | `(ram, 0xa72d88, 8)` | `(ram, 0xa72d88, 8)` | Direct copy/assignment of a value |
| 119 | `0x498dc0` | **COPY** | `(ram, 0xa72db8, 8)` | `(ram, 0xa72db8, 8)` | Direct copy/assignment of a value |
| 120 | `0x498dc0` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000190, 8)` | Direct copy/assignment of a value |
| 121 | `0x498dc0` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000188, 8)` | Direct copy/assignment of a value |
| 122 | `0x498dc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 123 | `0x498dc8` | **COPY** | `(ram, 0xa72d88, 8)` | `(ram, 0xa72d88, 8)` | Direct copy/assignment of a value |
| 124 | `0x498dc8` | **COPY** | `(ram, 0xa72db8, 8)` | `(ram, 0xa72db8, 8)` | Direct copy/assignment of a value |
| 125 | `0x498dc8` | **COPY** | `(ram, 0xa72d88, 8)` | `(unique, 0x10000190, 8)` | Direct copy/assignment of a value |
| 126 | `0x498dc8` | **COPY** | `(ram, 0xa72db8, 8)` | `(ram, 0xa72db8, 8)` | Direct copy/assignment of a value |
| 127 | `0x498dc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 128 | `0x498dc8` | **COPY** | `(ram, 0xa72d88, 8)` | `(unique, 0x10000188, 8)` | Direct copy/assignment of a value |
| 129 | `0x498dc8` | **COPY** | `(ram, 0xa72db8, 8)` | `(ram, 0xa72db8, 8)` | Direct copy/assignment of a value |
| 130 | `0x498dc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (unique, 0x10000188, 8) | ? | — | 101 | 443 | 342 |
| pCVar3 | (unique, 0x10000190, 8) | ? | — | 188 | 444 | 256 |
| pEntity | (register, 0x4000, 8) | ? | — | 83 | 407 | 324 |
| ppCVar2 | (unique, 0x48500, 8) | ? | — | 79 | 410 | 331 |
| ppCVar2 | (unique, 0x48500, 8) | ? | — | 166 | 423 | 257 |
| ppCVar1 | (unique, 0xef00, 8) | ? | — | 77 | 409 | 332 |
| ppCVar1 | (unique, 0xef00, 8) | ? | — | 164 | 422 | 258 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 304 | 447 | 143 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 304 | 432 | 128 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 122 | 448 | 326 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 129 | 440 | 311 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pEntity | CEntity * | (register, 0x4000, 8) |
| pCVar4 | CEntity * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (register, 0x4040, 8) | 0x498d5c | PTRSUB@0x498d5c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 40

## Decompiler AST

Nodes: 274 | Edges: 273

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x498ce4 | — |
| block_1 | BlockNode | B1 | 0x498d0c | — |
| block_2 | BlockNode | B2 | 0x498d24 | — |
| block_3 | BlockNode | B3 | 0x498dc0 | — |
| block_4 | BlockNode | B4 | 0x498d54 | — |
| block_5 | BlockNode | B5 | 0x498d5c | — |
| block_6 | BlockNode | B6 | 0x498d68 | — |
| block_7 | BlockNode | B7 | 0x498d78 | — |
| block_8 | BlockNode | B8 | 0x498d84 | — |
| block_9 | BlockNode | B9 | 0x498d94 | — |
| block_10 | BlockNode | B10 | 0x498d04 | — |
| stmt_0 | StmtNode | assignment | 0x498ce4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000188, 8) (ram, 0xa72db8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x498cf4 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x498cf4 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x498cf8 | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000198, 1), (const, 0x6, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x498cf8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000198, 1) (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x498cfc | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x498d00 | 6 |
| expr_13 | ExprNode | None (ram, 0x498d0c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x498d04 | 7 |
| expr_15 | ExprNode | (ram, 0xa72d88, 8) (ram, 0xa72d88, 8), (ram, 0xa72d88, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x498d04 | 8 |
| expr_17 | ExprNode | (ram, 0xa72db8, 8) (ram, 0xa72db8, 8), (ram, 0xa72db8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x498d1c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (ram, 0xa72db8, 8), (unique, 0x10000050, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x498d1c | 10 |
| expr_21 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xa72d78, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x498d1c | 11 |
| expr_23 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000048, 8), (const, 0x48, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x498d20 | 12 |
| expr_25 | ExprNode | None (ram, 0x498d54, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x498d24 | 13 |
| expr_27 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_28 | StmtNode | load | 0x498d24 | 14 |
| expr_29 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x498d24 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (ram, 0xa72db8, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x498d24 | 16 |
| expr_33 | ExprNode | (unique, 0x48500, 8) (ram, 0xa72db8, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | store | 0x498d28 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x498d28 | 18 |
| expr_37 | ExprNode | (ram, 0xa72d88, 8) (ram, 0xa72d88, 8), (const, 0x53, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x498d28 | 19 |
| expr_39 | ExprNode | (ram, 0xa72db8, 8) (ram, 0xa72db8, 8), (const, 0x53, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x498d28 | 20 |
| expr_41 | ExprNode | (unique, 0x10000088, 8) (ram, 0xa72db8, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x498d2c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x498d2c | 22 |
| expr_45 | ExprNode | (ram, 0xa72d88, 8) (ram, 0xa72d88, 8), (const, 0x55, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x498d2c | 23 |
| expr_47 | ExprNode | (ram, 0xa72db8, 8) (ram, 0xa72db8, 8), (const, 0x55, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x498d2c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x498d30 | 25 |
| expr_51 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_52 | StmtNode | load | 0x498d30 | 26 |
| expr_53 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x498d30 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000188, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x498d30 | 28 |
| expr_57 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000188, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | store | 0x498d34 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x498d34 | 30 |
| expr_61 | ExprNode | (ram, 0xa72d88, 8) (ram, 0xa72d88, 8), (const, 0x5d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x498d34 | 31 |
| expr_63 | ExprNode | (ram, 0xa72db8, 8) (ram, 0xa72db8, 8), (const, 0x5d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x498d34 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | store | 0x498d3c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72d88, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x498d3c | 34 |
| expr_69 | ExprNode | (ram, 0xa72d88, 8) (ram, 0xa72d88, 8), (const, 0x61, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x498d3c | 35 |
| expr_71 | ExprNode | (ram, 0xa72db8, 8) (ram, 0xa72db8, 8), (const, 0x61, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x498d3c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000188, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | store | 0x498d44 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000188, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x498d44 | 38 |
| expr_77 | ExprNode | (ram, 0xa72db8, 8) (ram, 0xa72db8, 8), (const, 0x65, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x498d44 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (ram, 0xa72d88, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | store | 0x498d48 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000199, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x498d48 | 41 |
| expr_83 | ExprNode | (ram, 0xa72db8, 8) (ram, 0xa72db8, 8), (const, 0x67, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x498d48 | 42 |
| expr_85 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xa72d78, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x498d48 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000188, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x498d48 | 44 |
| expr_89 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000028, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x498d4c | 45 |
| expr_91 | ExprNode | (ram, 0xa72d88, 8) (unique, 0x10000188, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x498d50 | 46 |
| expr_93 | ExprNode | (unique, 0x31400, 1) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x498d50 | 47 |
| expr_95 | ExprNode | None (ram, 0x498dc0, 1), (unique, 0x31400, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x498d54 | 48 |
| expr_97 | ExprNode | (ram, 0xa72d88, 8) (ram, 0xa72d88, 8), (ram, 0xa72d88, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x498d54 | 49 |
| expr_99 | ExprNode | (ram, 0xa72db8, 8) (ram, 0xa72db8, 8), (ram, 0xa72db8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x498d54 | 50 |
| expr_101 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xa72d78, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x498d54 | 51 |
| expr_103 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000040, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x498d54 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a1, 8) | — | — |
| stmt_106 | StmtNode | load | 0x498d5c | 53 |
| expr_107 | ExprNode | (unique, 0x100001a9, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x498d5c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x498d5c | 55 |
| expr_111 | ExprNode | (unique, 0x10000130, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x498d5c | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000130, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x498d5c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (unique, 0x100001a9, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x498d60 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000030, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x498d60 | 59 |
| expr_119 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xa72d78, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x498d64 | 60 |
| expr_121 | ExprNode | None (ram, 0x498d84, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | load | 0x498d68 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000150, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x498d68 | 62 |
| expr_125 | ExprNode | (unique, 0x10000148, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x498d68 | 63 |
| expr_127 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | load | 0x498d6c | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x498d6c | 65 |
| expr_131 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x498d6c | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000158, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x498d70 | 67 |
| expr_135 | ExprNode | (unique, 0x10000025, 1) (unique, 0x4a100, 1), (const, 0x24, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x498d74 | 68 |
| expr_137 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000025, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x498d74 | 69 |
| expr_139 | ExprNode | None (ram, 0x498d5c, 1), (unique, 0x31300, 1) | — | — |
| stmt_140 | StmtNode | load | 0x498d78 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000178, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x498d78 | 71 |
| expr_143 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x498d78 | 72 |
| expr_145 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x498d7c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x498d7c | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x498d80 | 75 |
| expr_151 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x498d80 | 76 |
| expr_153 | ExprNode | (ram, 0xa72d88, 8) (ram, 0xa72d88, 8), (const, 0x8f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x498d80 | 77 |
| expr_155 | ExprNode | (ram, 0xa72db8, 8) (ram, 0xa72db8, 8), (const, 0x8f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x498d84 | 78 |
| expr_157 | ExprNode | (ram, 0xa72d88, 8) (ram, 0xa72d88, 8), (ram, 0xa72d88, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x498d84 | 79 |
| expr_159 | ExprNode | (ram, 0xa72db8, 8) (ram, 0xa72db8, 8), (ram, 0xa72db8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x498d84 | 80 |
| expr_161 | ExprNode | (unique, 0x10000190, 8) (ram, 0xa72db8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x498d8c | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (ram, 0xa72db8, 8), (unique, 0x10000060, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x498d8c | 82 |
| expr_165 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0xa72d78, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x498d8c | 83 |
| expr_167 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x48, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x498d90 | 84 |
| expr_169 | ExprNode | None (ram, 0x498d04, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | load | 0x498d94 | 85 |
| expr_171 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_172 | StmtNode | load | 0x498d94 | 86 |
| expr_173 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x498d94 | 87 |
| expr_175 | ExprNode | (unique, 0xef00, 8) (ram, 0xa72db8, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x498d94 | 88 |
| expr_177 | ExprNode | (unique, 0x48500, 8) (ram, 0xa72db8, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | store | 0x498d98 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f0, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x498d98 | 90 |
| expr_181 | ExprNode | (ram, 0xa72d88, 8) (ram, 0xa72d88, 8), (const, 0xaa, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x498d98 | 91 |
| expr_183 | ExprNode | (ram, 0xa72db8, 8) (ram, 0xa72db8, 8), (const, 0xaa, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x498d98 | 92 |
| expr_185 | ExprNode | (unique, 0x100000f0, 8) (ram, 0xa72db8, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | store | 0x498d9c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x498d9c | 94 |
| expr_189 | ExprNode | (ram, 0xa72d88, 8) (ram, 0xa72d88, 8), (const, 0xac, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x498d9c | 95 |
| expr_191 | ExprNode | (ram, 0xa72db8, 8) (ram, 0xa72db8, 8), (const, 0xac, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x498d9c | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | load | 0x498da0 | 97 |
| expr_195 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_196 | StmtNode | load | 0x498da0 | 98 |
| expr_197 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x498da0 | 99 |
| expr_199 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000190, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x498da0 | 100 |
| expr_201 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000190, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | store | 0x498da4 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x498da4 | 102 |
| expr_205 | ExprNode | (ram, 0xa72d88, 8) (ram, 0xa72d88, 8), (const, 0xb4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x498da4 | 103 |
| expr_207 | ExprNode | (ram, 0xa72db8, 8) (ram, 0xa72db8, 8), (const, 0xb4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x498da4 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | store | 0x498dac | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72d88, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x498dac | 106 |
| expr_213 | ExprNode | (ram, 0xa72d88, 8) (ram, 0xa72d88, 8), (const, 0xb8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x498dac | 107 |
| expr_215 | ExprNode | (ram, 0xa72db8, 8) (ram, 0xa72db8, 8), (const, 0xb8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x498dac | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000190, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | store | 0x498db4 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000190, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x498db4 | 110 |
| expr_221 | ExprNode | (ram, 0xa72db8, 8) (ram, 0xa72db8, 8), (const, 0xbc, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x498db4 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (ram, 0xa72d88, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | store | 0x498db8 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001b1, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x498db8 | 113 |
| expr_227 | ExprNode | (ram, 0xa72db8, 8) (ram, 0xa72db8, 8), (const, 0xbe, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x498db8 | 114 |
| expr_229 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xa72d78, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x498db8 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000190, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x498db8 | 116 |
| expr_233 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x10000038, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x498dc0 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x498dc0 | 118 |
| expr_237 | ExprNode | (ram, 0xa72d88, 8) (ram, 0xa72d88, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x498dc0 | 119 |
| expr_239 | ExprNode | (ram, 0xa72db8, 8) (ram, 0xa72db8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x498dc0 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (unique, 0x10000190, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x498dc0 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (unique, 0x10000188, 8) | — | — |
| stmt_244 | StmtNode | return | 0x498dc8 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x498dc8 | 123 |
| expr_247 | ExprNode | (ram, 0xa72d88, 8) (ram, 0xa72d88, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x498dc8 | 124 |
| expr_249 | ExprNode | (ram, 0xa72db8, 8) (ram, 0xa72db8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x498dc8 | 125 |
| expr_251 | ExprNode | (ram, 0xa72d88, 8) (unique, 0x10000190, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x498dc8 | 126 |
| expr_253 | ExprNode | (ram, 0xa72db8, 8) (ram, 0xa72db8, 8) | — | — |
| stmt_254 | StmtNode | return | 0x498dc8 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x498dc8 | 128 |
| expr_257 | ExprNode | (ram, 0xa72d88, 8) (unique, 0x10000188, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x498dc8 | 129 |
| expr_259 | ExprNode | (ram, 0xa72db8, 8) (ram, 0xa72db8, 8) | — | — |
| stmt_260 | StmtNode | return | 0x498dc8 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x498ce4 | (unique, 0x10000188, 8) = copy((ram, 0xa72db8, 8)) | (unique, 0x10000188, 8) | (ram, 0xa72db8, 8) | inferred |
| 1 | 0x498cf4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x498cf4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 3 | 0x498cf8 | (unique, 0x24300, 1) = int_and((unique, 0x10000198, 1), (const, 0x6, 1)) | (unique, 0x24300, 1) | (unique, 0x10000198, 1), (const, 0x6, 1) | inferred |
| 4 | 0x498cf8 | (unique, 0x10000198, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000198, 1) | (unique, 0x4a100, 1) | inferred |
| 5 | 0x498cfc | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 6 | 0x498d00 | if ((register, 0x108, 1)) goto (ram, 0x498d0c, 1) |  | (ram, 0x498d0c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x498d04 | (ram, 0xa72d88, 8) = phi((ram, 0xa72d88, 8), (ram, 0xa72d88, 8)) | (ram, 0xa72d88, 8) | (ram, 0xa72d88, 8), (ram, 0xa72d88, 8) | inferred |
| 8 | 0x498d04 | (ram, 0xa72db8, 8) = phi((ram, 0xa72db8, 8), (ram, 0xa72db8, 8)) | (ram, 0xa72db8, 8) | (ram, 0xa72db8, 8), (ram, 0xa72db8, 8) | inferred |
| 9 | 0x498d1c | (register, 0x108, 1) = int_notequal((ram, 0xa72db8, 8), (unique, 0x10000050, 8)) | (register, 0x108, 1) | (ram, 0xa72db8, 8), (unique, 0x10000050, 8) | inferred |
| 10 | 0x498d1c | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xa72d78, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xa72d78, 8) | inferred |
| 11 | 0x498d1c | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x48, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000048, 8), (const, 0x48, 8) | inferred |
| 12 | 0x498d20 | if ((register, 0x108, 1)) goto (ram, 0x498d54, 1) |  | (ram, 0x498d54, 1), (register, 0x108, 1) | inferred |
| 13 | 0x498d24 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 14 | 0x498d24 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 15 | 0x498d24 | (unique, 0xef00, 8) = ptrsub((ram, 0xa72db8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (ram, 0xa72db8, 8), (const, 0x8, 8) | inferred |
| 16 | 0x498d24 | (unique, 0x48500, 8) = ptrsub((ram, 0xa72db8, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (ram, 0xa72db8, 8), (const, 0x10, 8) | inferred |
| 17 | 0x498d28 | *((unique, 0x10000088, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (register, 0x4000, 8) | exact |
| 18 | 0x498d28 | (ram, 0xa72d88, 8) = indirect((ram, 0xa72d88, 8), (const, 0x53, 4)) | (ram, 0xa72d88, 8) | (ram, 0xa72d88, 8), (const, 0x53, 4) | inferred |
| 19 | 0x498d28 | (ram, 0xa72db8, 8) = indirect((ram, 0xa72db8, 8), (const, 0x53, 4)) | (ram, 0xa72db8, 8) | (ram, 0xa72db8, 8), (const, 0x53, 4) | inferred |
| 20 | 0x498d28 | (unique, 0x10000088, 8) = ptrsub((ram, 0xa72db8, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (ram, 0xa72db8, 8), (const, 0x0, 8) | inferred |
| 21 | 0x498d2c | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 22 | 0x498d2c | (ram, 0xa72d88, 8) = indirect((ram, 0xa72d88, 8), (const, 0x55, 4)) | (ram, 0xa72d88, 8) | (ram, 0xa72d88, 8), (const, 0x55, 4) | inferred |
| 23 | 0x498d2c | (ram, 0xa72db8, 8) = indirect((ram, 0xa72db8, 8), (const, 0x55, 4)) | (ram, 0xa72db8, 8) | (ram, 0xa72db8, 8), (const, 0x55, 4) | inferred |
| 24 | 0x498d2c | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x8, 8) | inferred |
| 25 | 0x498d30 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 26 | 0x498d30 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 27 | 0x498d30 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000188, 8), (const, 0x8, 8) | inferred |
| 28 | 0x498d30 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (unique, 0x10000188, 8), (const, 0x10, 8) | inferred |
| 29 | 0x498d34 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 30 | 0x498d34 | (ram, 0xa72d88, 8) = indirect((ram, 0xa72d88, 8), (const, 0x5d, 4)) | (ram, 0xa72d88, 8) | (ram, 0xa72d88, 8), (const, 0x5d, 4) | inferred |
| 31 | 0x498d34 | (ram, 0xa72db8, 8) = indirect((ram, 0xa72db8, 8), (const, 0x5d, 4)) | (ram, 0xa72db8, 8) | (ram, 0xa72db8, 8), (const, 0x5d, 4) | inferred |
| 32 | 0x498d34 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 33 | 0x498d3c | *((unique, 0xc200, 8)) = (ram, 0xa72d88, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72d88, 8) | exact |
| 34 | 0x498d3c | (ram, 0xa72d88, 8) = indirect((ram, 0xa72d88, 8), (const, 0x61, 4)) | (ram, 0xa72d88, 8) | (ram, 0xa72d88, 8), (const, 0x61, 4) | inferred |
| 35 | 0x498d3c | (ram, 0xa72db8, 8) = indirect((ram, 0xa72db8, 8), (const, 0x61, 4)) | (ram, 0xa72db8, 8) | (ram, 0xa72db8, 8), (const, 0x61, 4) | inferred |
| 36 | 0x498d3c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000188, 8), (const, 0x10, 8) | inferred |
| 37 | 0x498d44 | *((unique, 0xc200, 8)) = (unique, 0x10000188, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000188, 8) | exact |
| 38 | 0x498d44 | (ram, 0xa72db8, 8) = indirect((ram, 0xa72db8, 8), (const, 0x65, 4)) | (ram, 0xa72db8, 8) | (ram, 0xa72db8, 8), (const, 0x65, 4) | inferred |
| 39 | 0x498d44 | (unique, 0xc200, 8) = ptrsub((ram, 0xa72d88, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa72d88, 8), (const, 0x8, 8) | inferred |
| 40 | 0x498d48 | *((unique, 0xc200, 8)) = (unique, 0x10000199, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000199, 8) | exact |
| 41 | 0x498d48 | (ram, 0xa72db8, 8) = indirect((ram, 0xa72db8, 8), (const, 0x67, 4)) | (ram, 0xa72db8, 8) | (ram, 0xa72db8, 8), (const, 0x67, 4) | inferred |
| 42 | 0x498d48 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xa72d78, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xa72d78, 8) | inferred |
| 43 | 0x498d48 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000188, 8), (const, 0x8, 8) | inferred |
| 44 | 0x498d48 | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 4)) | (unique, 0x10000199, 8) | (unique, 0x10000028, 8), (const, 0x0, 4) | inferred |
| 45 | 0x498d4c | (ram, 0xa72d88, 8) = copy((unique, 0x10000188, 8)) | (ram, 0xa72d88, 8) | (unique, 0x10000188, 8) | inferred |
| 46 | 0x498d50 | (unique, 0x31400, 1) = int_notequal((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 47 | 0x498d50 | if ((unique, 0x31400, 1)) goto (ram, 0x498dc0, 1) |  | (ram, 0x498dc0, 1), (unique, 0x31400, 1) | inferred |
| 48 | 0x498d54 | (ram, 0xa72d88, 8) = phi((ram, 0xa72d88, 8), (ram, 0xa72d88, 8)) | (ram, 0xa72d88, 8) | (ram, 0xa72d88, 8), (ram, 0xa72d88, 8) | inferred |
| 49 | 0x498d54 | (ram, 0xa72db8, 8) = phi((ram, 0xa72db8, 8), (ram, 0xa72db8, 8)) | (ram, 0xa72db8, 8) | (ram, 0xa72db8, 8), (ram, 0xa72db8, 8) | inferred |
| 50 | 0x498d54 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xa72d78, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xa72d78, 8) | inferred |
| 51 | 0x498d54 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x18, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000040, 8), (const, 0x18, 8) | inferred |
| 52 | 0x498d54 | (unique, 0x23700, 8) = cast((unique, 0x100001a1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a1, 8) | inferred |
| 53 | 0x498d5c | (unique, 0x100001a9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001a9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x498d5c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 55 | 0x498d5c | (unique, 0x10000130, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 56 | 0x498d5c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000130, 8), (const, 0x8, 8) | inferred |
| 57 | 0x498d5c | (register, 0x4040, 8) = cast((unique, 0x100001a9, 8)) | (register, 0x4040, 8) | (unique, 0x100001a9, 8) | inferred |
| 58 | 0x498d60 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x10000030, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000030, 8) | inferred |
| 59 | 0x498d60 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xa72d78, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xa72d78, 8) | inferred |
| 60 | 0x498d64 | if ((register, 0x108, 1)) goto (ram, 0x498d84, 1) |  | (ram, 0x498d84, 1), (register, 0x108, 1) | inferred |
| 61 | 0x498d68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000150, 8) | exact |
| 62 | 0x498d68 | (unique, 0x10000148, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 63 | 0x498d68 | (unique, 0x10000150, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 64 | 0x498d6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x498d6c | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 66 | 0x498d6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000158, 8), (const, 0x1, 8) | inferred |
| 67 | 0x498d70 | (unique, 0x10000025, 1) = int_and((unique, 0x4a100, 1), (const, 0x24, 1)) | (unique, 0x10000025, 1) | (unique, 0x4a100, 1), (const, 0x24, 1) | inferred |
| 68 | 0x498d74 | (unique, 0x31300, 1) = int_notequal((unique, 0x10000025, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000025, 1), (const, 0x0, 1) | inferred |
| 69 | 0x498d74 | if ((unique, 0x31300, 1)) goto (ram, 0x498d5c, 1) |  | (ram, 0x498d5c, 1), (unique, 0x31300, 1) | inferred |
| 70 | 0x498d78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000178, 8) | exact |
| 71 | 0x498d78 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x498d78 | (unique, 0x10000178, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 73 | 0x498d7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x498d7c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 75 | 0x498d80 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 76 | 0x498d80 | (ram, 0xa72d88, 8) = indirect((ram, 0xa72d88, 8), (const, 0x8f, 4)) | (ram, 0xa72d88, 8) | (ram, 0xa72d88, 8), (const, 0x8f, 4) | inferred |
| 77 | 0x498d80 | (ram, 0xa72db8, 8) = indirect((ram, 0xa72db8, 8), (const, 0x8f, 4)) | (ram, 0xa72db8, 8) | (ram, 0xa72db8, 8), (const, 0x8f, 4) | inferred |
| 78 | 0x498d84 | (ram, 0xa72d88, 8) = phi((ram, 0xa72d88, 8), (ram, 0xa72d88, 8)) | (ram, 0xa72d88, 8) | (ram, 0xa72d88, 8), (ram, 0xa72d88, 8) | inferred |
| 79 | 0x498d84 | (ram, 0xa72db8, 8) = phi((ram, 0xa72db8, 8), (ram, 0xa72db8, 8)) | (ram, 0xa72db8, 8) | (ram, 0xa72db8, 8), (ram, 0xa72db8, 8) | inferred |
| 80 | 0x498d84 | (unique, 0x10000190, 8) = copy((ram, 0xa72db8, 8)) | (unique, 0x10000190, 8) | (ram, 0xa72db8, 8) | inferred |
| 81 | 0x498d8c | (register, 0x108, 1) = int_notequal((ram, 0xa72db8, 8), (unique, 0x10000060, 8)) | (register, 0x108, 1) | (ram, 0xa72db8, 8), (unique, 0x10000060, 8) | inferred |
| 82 | 0x498d8c | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0xa72d78, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0xa72d78, 8) | inferred |
| 83 | 0x498d8c | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x48, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x48, 8) | inferred |
| 84 | 0x498d90 | if ((register, 0x108, 1)) goto (ram, 0x498d04, 1) |  | (ram, 0x498d04, 1), (register, 0x108, 1) | inferred |
| 85 | 0x498d94 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 86 | 0x498d94 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 87 | 0x498d94 | (unique, 0xef00, 8) = ptrsub((ram, 0xa72db8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (ram, 0xa72db8, 8), (const, 0x8, 8) | inferred |
| 88 | 0x498d94 | (unique, 0x48500, 8) = ptrsub((ram, 0xa72db8, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (ram, 0xa72db8, 8), (const, 0x10, 8) | inferred |
| 89 | 0x498d98 | *((unique, 0x100000f0, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f0, 8), (register, 0x4000, 8) | exact |
| 90 | 0x498d98 | (ram, 0xa72d88, 8) = indirect((ram, 0xa72d88, 8), (const, 0xaa, 4)) | (ram, 0xa72d88, 8) | (ram, 0xa72d88, 8), (const, 0xaa, 4) | inferred |
| 91 | 0x498d98 | (ram, 0xa72db8, 8) = indirect((ram, 0xa72db8, 8), (const, 0xaa, 4)) | (ram, 0xa72db8, 8) | (ram, 0xa72db8, 8), (const, 0xaa, 4) | inferred |
| 92 | 0x498d98 | (unique, 0x100000f0, 8) = ptrsub((ram, 0xa72db8, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (ram, 0xa72db8, 8), (const, 0x0, 8) | inferred |
| 93 | 0x498d9c | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 94 | 0x498d9c | (ram, 0xa72d88, 8) = indirect((ram, 0xa72d88, 8), (const, 0xac, 4)) | (ram, 0xa72d88, 8) | (ram, 0xa72d88, 8), (const, 0xac, 4) | inferred |
| 95 | 0x498d9c | (ram, 0xa72db8, 8) = indirect((ram, 0xa72db8, 8), (const, 0xac, 4)) | (ram, 0xa72db8, 8) | (ram, 0xa72db8, 8), (const, 0xac, 4) | inferred |
| 96 | 0x498d9c | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x8, 8) | inferred |
| 97 | 0x498da0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 98 | 0x498da0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 99 | 0x498da0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000190, 8), (const, 0x8, 8) | inferred |
| 100 | 0x498da0 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (unique, 0x10000190, 8), (const, 0x10, 8) | inferred |
| 101 | 0x498da4 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 102 | 0x498da4 | (ram, 0xa72d88, 8) = indirect((ram, 0xa72d88, 8), (const, 0xb4, 4)) | (ram, 0xa72d88, 8) | (ram, 0xa72d88, 8), (const, 0xb4, 4) | inferred |
| 103 | 0x498da4 | (ram, 0xa72db8, 8) = indirect((ram, 0xa72db8, 8), (const, 0xb4, 4)) | (ram, 0xa72db8, 8) | (ram, 0xa72db8, 8), (const, 0xb4, 4) | inferred |
| 104 | 0x498da4 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 105 | 0x498dac | *((unique, 0xc200, 8)) = (ram, 0xa72d88, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72d88, 8) | exact |
| 106 | 0x498dac | (ram, 0xa72d88, 8) = indirect((ram, 0xa72d88, 8), (const, 0xb8, 4)) | (ram, 0xa72d88, 8) | (ram, 0xa72d88, 8), (const, 0xb8, 4) | inferred |
| 107 | 0x498dac | (ram, 0xa72db8, 8) = indirect((ram, 0xa72db8, 8), (const, 0xb8, 4)) | (ram, 0xa72db8, 8) | (ram, 0xa72db8, 8), (const, 0xb8, 4) | inferred |
| 108 | 0x498dac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000190, 8), (const, 0x10, 8) | inferred |
| 109 | 0x498db4 | *((unique, 0xc200, 8)) = (unique, 0x10000190, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000190, 8) | exact |
| 110 | 0x498db4 | (ram, 0xa72db8, 8) = indirect((ram, 0xa72db8, 8), (const, 0xbc, 4)) | (ram, 0xa72db8, 8) | (ram, 0xa72db8, 8), (const, 0xbc, 4) | inferred |
| 111 | 0x498db4 | (unique, 0xc200, 8) = ptrsub((ram, 0xa72d88, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa72d88, 8), (const, 0x8, 8) | inferred |
| 112 | 0x498db8 | *((unique, 0xc200, 8)) = (unique, 0x100001b1, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001b1, 8) | exact |
| 113 | 0x498db8 | (ram, 0xa72db8, 8) = indirect((ram, 0xa72db8, 8), (const, 0xbe, 4)) | (ram, 0xa72db8, 8) | (ram, 0xa72db8, 8), (const, 0xbe, 4) | inferred |
| 114 | 0x498db8 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xa72d78, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xa72d78, 8) | inferred |
| 115 | 0x498db8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000190, 8), (const, 0x8, 8) | inferred |
| 116 | 0x498db8 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 4)) | (unique, 0x100001b1, 8) | (unique, 0x10000038, 8), (const, 0x0, 4) | inferred |
| 117 | 0x498dc0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 118 | 0x498dc0 | (ram, 0xa72d88, 8) = copy((ram, 0xa72d88, 8)) | (ram, 0xa72d88, 8) | (ram, 0xa72d88, 8) | inferred |
| 119 | 0x498dc0 | (ram, 0xa72db8, 8) = copy((ram, 0xa72db8, 8)) | (ram, 0xa72db8, 8) | (ram, 0xa72db8, 8) | inferred |
| 120 | 0x498dc0 | (register, 0x4000, 8) = copy((unique, 0x10000190, 8)) | (register, 0x4000, 8) | (unique, 0x10000190, 8) | inferred |
| 121 | 0x498dc0 | (register, 0x4000, 8) = copy((unique, 0x10000188, 8)) | (register, 0x4000, 8) | (unique, 0x10000188, 8) | inferred |
| 122 | 0x498dc8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 123 | 0x498dc8 | (ram, 0xa72d88, 8) = copy((ram, 0xa72d88, 8)) | (ram, 0xa72d88, 8) | (ram, 0xa72d88, 8) | inferred |
| 124 | 0x498dc8 | (ram, 0xa72db8, 8) = copy((ram, 0xa72db8, 8)) | (ram, 0xa72db8, 8) | (ram, 0xa72db8, 8) | inferred |
| 125 | 0x498dc8 | (ram, 0xa72d88, 8) = copy((unique, 0x10000190, 8)) | (ram, 0xa72d88, 8) | (unique, 0x10000190, 8) | inferred |
| 126 | 0x498dc8 | (ram, 0xa72db8, 8) = copy((ram, 0xa72db8, 8)) | (ram, 0xa72db8, 8) | (ram, 0xa72db8, 8) | inferred |
| 127 | 0x498dc8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x498dc8 | (ram, 0xa72d88, 8) = copy((unique, 0x10000188, 8)) | (ram, 0xa72d88, 8) | (unique, 0x10000188, 8) | inferred |
| 129 | 0x498dc8 | (ram, 0xa72db8, 8) = copy((ram, 0xa72db8, 8)) | (ram, 0xa72db8, 8) | (ram, 0xa72db8, 8) | inferred |
| 130 | 0x498dc8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x498ce4\n0x498d00"]
    BB1["Block 1\n0x498d0c\n0x498d20"]
    BB2["Block 2\n0x498d24\n0x498d50"]
    BB3["Block 3\n0x498dc0\n0x498dc8"]
    BB4["Block 4\n0x498d54\n0x498d58"]
    BB5["Block 5\n0x498d5c\n0x498d64"]
    BB6["Block 6\n0x498d68\n0x498d74"]
    BB7["Block 7\n0x498d78\n0x498d80"]
    BB8["Block 8\n0x498d84\n0x498d90"]
    BB9["Block 9\n0x498d94\n0x498dc8"]
    BB10["Block 10\n0x498d04\n0x498dc8"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB5
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x498ce4 | 0x498d00 | 0 | 2 |
| 1 | 0x498d0c | 0x498d20 | 1 | 2 |
| 2 | 0x498d24 | 0x498d50 | 1 | 2 |
| 3 | 0x498dc0 | 0x498dc8 | 1 | 0 |
| 4 | 0x498d54 | 0x498d58 | 2 | 1 |
| 5 | 0x498d5c | 0x498d64 | 2 | 2 |
| 6 | 0x498d68 | 0x498d74 | 1 | 2 |
| 7 | 0x498d78 | 0x498d80 | 1 | 1 |
| 8 | 0x498d84 | 0x498d90 | 2 | 2 |
| 9 | 0x498d94 | 0x498dc8 | 1 | 0 |
| 10 | 0x498d04 | 0x498dc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x498ce4\n0x498d03"]
    BB1["Block 1\n0x498d04\n0x498d0b"]
    BB2["Block 2\n0x498d0c\n0x498d23"]
    BB3["Block 3\n0x498d24\n0x498d53"]
    BB4["Block 4\n0x498d54\n0x498d5b"]
    BB5["Block 5\n0x498d5c\n0x498d67"]
    BB6["Block 6\n0x498d68\n0x498d77"]
    BB7["Block 7\n0x498d78\n0x498d83"]
    BB8["Block 8\n0x498d84\n0x498d93"]
    BB9["Block 9\n0x498d94\n0x498dbf"]
    BB10["Block 10\n0x498dc0\n0x498dcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB10
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x498ce4 | 0x498d03 | 8 |
| 1 | 0x498d04 | 0x498d0b | 2 |
| 2 | 0x498d0c | 0x498d23 | 6 |
| 3 | 0x498d24 | 0x498d53 | 12 |
| 4 | 0x498d54 | 0x498d5b | 2 |
| 5 | 0x498d5c | 0x498d67 | 3 |
| 6 | 0x498d68 | 0x498d77 | 4 |
| 7 | 0x498d78 | 0x498d83 | 3 |
| 8 | 0x498d84 | 0x498d93 | 4 |
| 9 | 0x498d94 | 0x498dbf | 11 |
| 10 | 0x498dc0 | 0x498dcb | 3 |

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
| 5 | 8 |
| 8 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000088, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddEntity["AddEntity"]
    AddEntity_caller["AddEntity"]
    AddEntity_caller --> AddEntity
    None_callee[""]
    AddEntity --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddEntity` | `CStreaming` | `0x31b6f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x498d80` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ec28` | — | — | DATA | No | Yes |
| `0x31b6fc` | CStreaming::AddEntity | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870b98` | — | — | INDIRECTION | No | Yes |
| `0x8b06c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CStreaming::AddEntity | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

