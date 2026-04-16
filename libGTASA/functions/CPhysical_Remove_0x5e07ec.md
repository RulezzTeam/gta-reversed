# Function: `Remove`

> **Qualified Name:** `CPhysical::Remove`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e07ec` |
| **Signature** | `void Remove(CPhysical * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x5e07ec` .. `0x5e08cf` |

## Function Metadata

**Comment:**

Physical.cpp:290
DWARF DIE: a27b78
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Remove(CPhysical * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e07ec
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void Remove(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_delete @ 0x330a10 | CPtrNodeDoubleLink
 * CALLEE: operator_delete @ 0x31ff50 | CEntryInfoNode
 * CALLEE: Remove @ 0x31d550 | CEntity
 * TYPE: CEntryInfoNode * | CEntryInfoNode
 * TYPE: CPtrNodeDoubleLink * | CPtrNodeDoubleLink
 * TYPE: CPhysical * | CPhysical
 * TYPE: CPtrNode * | CPtrNode
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:290
   DWARF DIE: a27b78
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Remove(CPhysical * this) */

void __thiscall CPhysical::Remove(CPhysical *this)

{
  CPtrNodeDoubleLink *pVoid;
  CEntryInfoNode *pVoid_00;
  CPtrNodeDoubleLink *pCVar1;
  CPtrNode *pCVar2;
  CEntryInfoNode *pCVar3;
  CEntryInfoNode *pCVar4;
  
                    /* Unresolved local var: CEntryInfoNode * pInfoNode@[???] */
  if (((this->super_CEntity).m_nFlags.field_0x1 & 1) == 0) {
    pVoid_00 = (this->m_listEntryInfo).m_pHead;
    while (pVoid_00 != (CEntryInfoNode *)0x0) {
      pVoid = pVoid_00->m_pNode;
      if ((CPtrNodeDoubleLink *)(pVoid_00->m_pList->super_CPtrList).m_pHead == pVoid) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CPtrNodeDoubleLink * pNode@[???]
                       Unresolved local var: CPtrListDoubleLink * pList@[???]
                       Unresolved local var: CEntryInfoNode * pOldInfoNode@[???]
                       Begin: inline void Remove(CPtrNodeDoubleLink * this, CPtrListDoubleLink *
                       list) */
        (pVoid_00->m_pList->super_CPtrList).m_pHead = (pVoid->super_CPtrNode).m_pNext;
        pCVar1 = pVoid->m_pPrevious;
      }
      else {
        pCVar1 = pVoid->m_pPrevious;
      }
      if (pCVar1 != (CPtrNodeDoubleLink *)0x0) {
        (pCVar1->super_CPtrNode).m_pNext = (pVoid->super_CPtrNode).m_pNext;
      }
      pCVar2 = (pVoid->super_CPtrNode).m_pNext;
      if (pCVar2 != (CPtrNode *)0x0) {
        pCVar2[1].m_pVoid = pVoid->m_pPrevious;
      }
      CPtrNodeDoubleLink::operator_delete(pVoid);
      pCVar4 = pVoid_00->m_pNext;
      if ((this->m_listEntryInfo).m_pHead == pVoid_00) {
                    /* Begin: inline void Remove(CEntryInfoNode * this, CEntryInfoList * list) */
        (this->m_listEntryInfo).m_pHead = pCVar4;
        pCVar3 = pVoid_00->m_pPrevious;
      }
      else {
        pCVar3 = pVoid_00->m_pPrevious;
      }
      if (pCVar3 != (CEntryInfoNode *)0x0) {
        pCVar3->m_pNext = pVoid_00->m_pNext;
      }
      if (pVoid_00->m_pNext != (CEntryInfoNode *)0x0) {
        pVoid_00->m_pNext->m_pPrevious = pVoid_00->m_pPrevious;
      }
      CEntryInfoNode::operator_delete(pVoid_00);
      pVoid_00 = pCVar4;
    }
    return;
  }
  CEntity::Remove(&this->super_CEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e0800` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5e0800` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e0800` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000038, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5e0800` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5e0804` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000033, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x5e0804` | **CBRANCH** | `` | `(ram, 0x5e08bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5e0804` | **INT_AND** | `(unique, 0x10000033, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x5e0808` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 8 | `0x5e0808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5e0808` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5e080c` | **INT_NOTEQUAL** | `(unique, 0x10000138, 1)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x5e080c` | **CBRANCH** | `` | `(ram, 0x5e0838, 1), (unique, 0x10000138, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5e080c` | **MULTIEQUAL** | `(unique, 0x10000130, 8)` | `(unique, 0x100001a4, 8), (unique, 0x100001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5e080c` | **COPY** | `(unique, 0x100001a4, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 14 | `0x5e0814` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x5e0814` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5e0814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5e0818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000194, 8), (register, 0x4048, 8)` | Store value to memory address |
| 18 | `0x5e0818` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5e0818` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5e081c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x5e081c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5e0820` | **INT_NOTEQUAL** | `(unique, 0x10000141, 1)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x5e0820` | **CBRANCH** | `` | `(ram, 0x5e0850, 1), (unique, 0x10000141, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5e0820` | **MULTIEQUAL** | `(unique, 0x10000139, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5e0828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 26 | `0x5e0828` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5e0828` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5e082c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x5e082c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000130, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5e0830` | **INT_NOTEQUAL** | `(unique, 0x1000014a, 1)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x5e0830` | **CBRANCH** | `` | `(ram, 0x5e0884, 1), (unique, 0x1000014a, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5e0830` | **MULTIEQUAL** | `(unique, 0x10000142, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5e0838` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 34 | `0x5e0838` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 35 | `0x5e0838` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5e0838` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000130, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5e083c` | **LOAD** | `(unique, 0x100001bc, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8)` | Load value from memory address |
| 38 | `0x5e083c` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5e083c` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5e083c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100001bc, 8)` | Type cast without changing bit representation |
| 41 | `0x5e0840` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x48700, 8)` | Integer equality comparison (==) |
| 42 | `0x5e0844` | **CBRANCH** | `` | `(ram, 0x5e0814, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5e0848` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x5e0848` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5e0850` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x5e0850` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5e0850` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5e0854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 49 | `0x5e0854` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5e0854` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5e0858` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x5e0858` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5e0858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5e085c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x5e085c` | **CBRANCH** | `` | `(ram, 0x5e0868, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x5e0860` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x5e0860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5e0864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (register, 0x4048, 8)` | Store value to memory address |
| 59 | `0x5e0864` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x5e0864` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5e0868` | **CALL** | `` | `(ram, 0x330a10, 8), (unique, 0x48700, 8)` | Direct function call |
| 62 | `0x5e086c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 63 | `0x5e086c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5e086c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5e0870` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x5e0870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000130, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5e0874` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000130, 8)` | Integer equality comparison (==) |
| 68 | `0x5e0878` | **CBRANCH** | `` | `(ram, 0x5e0828, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5e087c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x5e087c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000130, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5e0884` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x5e0884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000130, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5e0888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 74 | `0x5e0888` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000142, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5e088c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x5e088c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000130, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5e0890` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x5e0890` | **CBRANCH** | `` | `(ram, 0x5e089c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x5e0894` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x5e0894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000130, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5e0898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 82 | `0x5e0898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5e08a0` | **CALL** | `` | `(ram, 0x31ff50, 8), (unique, 0x10000130, 8)` | Direct function call |
| 84 | `0x5e08a8` | **COPY** | `(unique, 0x100001ac, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 85 | `0x5e08b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 86 | `0x5e08cc` | **CALL** | `` | `(ram, 0x31d550, 8), (unique, 0x100001b4, 8)` | Direct function call |
| 87 | `0x5e08cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 88 | `0x5e08cc` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVoid_00 | (unique, 0x10000130, 8) | ? | — | 33 | 339 | 306 |
| pVoid_00 | (unique, 0x100001a4, 8) | ? | — | 339 | 357 | 18 |
| pVoid_00 | (unique, 0x100001ac, 8) | ? | — | 339 | 358 | 19 |
| pVoid | (unique, 0x48700, 8) | ? | — | 56 | 327 | 271 |
| this | (register, 0x4000, 8) | ? | — | 308 | 359 | 51 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 80 | 328 | 248 |
| pCVar1 | (unique, 0x10000139, 8) | ? | — | 138 | 341 | 203 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 137 | 341 | 204 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 72 | 341 | 269 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 92 | 358 | 266 |
| pCVar3 | (unique, 0x10000142, 8) | ? | — | 129 | 343 | 214 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 128 | 343 | 215 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 104 | 343 | 239 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVoid_00 | (unique, 0x10000130, 8) | 0x5e080c | INT_NOTEQUAL@0x5e080c, PTRSUB@0x5e0838, PTRSUB@0x5e0838, PTRSUB@0x5e0870, INT_EQUAL@0x5... |
| pCVar1 | (unique, 0x10000139, 8) | 0x5e0820 | INT_NOTEQUAL@0x5e0820, PTRSUB@0x5e0854 |
| pCVar3 | (unique, 0x10000142, 8) | 0x5e0830 | INT_NOTEQUAL@0x5e0830, PTRSUB@0x5e0888 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 50

## Decompiler AST

Nodes: 199 | Edges: 198

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e07ec | — |
| block_1 | BlockNode | B1 | 0x5e08bc | — |
| block_2 | BlockNode | B2 | 0x5e0808 | — |
| block_3 | BlockNode | B3 | 0x5e080c | — |
| block_4 | BlockNode | B4 | 0x5e0838 | — |
| block_5 | BlockNode | B5 | 0x5e0814 | — |
| block_6 | BlockNode | B6 | 0x5e0848 | — |
| block_7 | BlockNode | B7 | 0x5e0820 | — |
| block_8 | BlockNode | B8 | 0x5e0850 | — |
| block_9 | BlockNode | B9 | 0x5e0858 | — |
| block_10 | BlockNode | B10 | 0x5e0860 | — |
| block_11 | BlockNode | B11 | 0x5e0868 | — |
| block_12 | BlockNode | B12 | 0x5e0828 | — |
| block_13 | BlockNode | B13 | 0x5e087c | — |
| block_14 | BlockNode | B14 | 0x5e0830 | — |
| block_15 | BlockNode | B15 | 0x5e0884 | — |
| block_16 | BlockNode | B16 | 0x5e088c | — |
| block_17 | BlockNode | B17 | 0x5e0894 | — |
| block_18 | BlockNode | B18 | 0x5e089c | — |
| block_19 | BlockNode | B19 | 0x5e08ac | — |
| stmt_0 | StmtNode | load | 0x5e0800 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e0800 | 1 |
| expr_3 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e0800 | 2 |
| expr_5 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000038, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e0800 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014b, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e0804 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000033, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x5e0804 | 5 |
| expr_11 | ExprNode | None (ram, 0x5e08bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e0804 | 6 |
| expr_13 | ExprNode | (unique, 0x10000033, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | load | 0x5e0808 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e0808 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e0808 | 9 |
| expr_19 | ExprNode | (unique, 0x10000050, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e080c | 10 |
| expr_21 | ExprNode | (unique, 0x10000138, 1) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x5e080c | 11 |
| expr_23 | ExprNode | None (ram, 0x5e0838, 1), (unique, 0x10000138, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e080c | 12 |
| expr_25 | ExprNode | (unique, 0x10000130, 8) (unique, 0x100001a4, 8), (unique, 0x100001ac, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e080c | 13 |
| expr_27 | ExprNode | (unique, 0x100001a4, 8) (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5e0814 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e0814 | 15 |
| expr_31 | ExprNode | (unique, 0x10000058, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e0814 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000058, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x5e0818 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000194, 8), (register, 0x4048, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e0818 | 18 |
| expr_37 | ExprNode | (unique, 0x10000163, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e0818 | 19 |
| expr_39 | ExprNode | (unique, 0x10000194, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5e081c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e081c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e0820 | 22 |
| expr_45 | ExprNode | (unique, 0x10000141, 1) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x5e0820 | 23 |
| expr_47 | ExprNode | None (ram, 0x5e0850, 1), (unique, 0x10000141, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e0820 | 24 |
| expr_49 | ExprNode | (unique, 0x10000139, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | store | 0x5e0828 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x40a8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e0828 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e0828 | 27 |
| expr_55 | ExprNode | (unique, 0x10000078, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x5e082c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e082c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000130, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e0830 | 30 |
| expr_61 | ExprNode | (unique, 0x1000014a, 1) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x5e0830 | 31 |
| expr_63 | ExprNode | None (ram, 0x5e0884, 1), (unique, 0x1000014a, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e0830 | 32 |
| expr_65 | ExprNode | (unique, 0x10000142, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | load | 0x5e0838 | 33 |
| expr_67 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_68 | StmtNode | load | 0x5e0838 | 34 |
| expr_69 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e0838 | 35 |
| expr_71 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e0838 | 36 |
| expr_73 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000130, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x5e083c | 37 |
| expr_75 | ExprNode | (unique, 0x100001bc, 8) (const, 0x1b1, 4), (unique, 0x1000019c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e083c | 38 |
| expr_77 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e083c | 39 |
| expr_79 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e083c | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (unique, 0x100001bc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e0840 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x48700, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x5e0844 | 42 |
| expr_85 | ExprNode | None (ram, 0x5e0814, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | load | 0x5e0848 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e0848 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5e0850 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e0850 | 46 |
| expr_93 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e0850 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a0, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | store | 0x5e0854 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5e0854 | 49 |
| expr_99 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e0854 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b0, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | load | 0x5e0858 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e0858 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e0858 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c0, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e085c | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x5e085c | 55 |
| expr_111 | ExprNode | None (ram, 0x5e0868, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | load | 0x5e0860 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e0860 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | store | 0x5e0864 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e0, 8), (register, 0x4048, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5e0864 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e0864 | 60 |
| expr_121 | ExprNode | (unique, 0x100000e0, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | call | 0x5e0868 | 61 |
| expr_123 | ExprNode | None (ram, 0x330a10, 8), (unique, 0x48700, 8) | — | — |
| stmt_124 | StmtNode | load | 0x5e086c | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5e086c | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e086c | 64 |
| expr_129 | ExprNode | (unique, 0x100000f0, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x5e0870 | 65 |
| expr_131 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5e0870 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000130, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5e0874 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000130, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x5e0878 | 68 |
| expr_137 | ExprNode | None (ram, 0x5e0828, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | load | 0x5e087c | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5e087c | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000130, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | load | 0x5e0884 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5e0884 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000130, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | store | 0x5e0888 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5e0888 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000142, 8), (const, 0x20, 8) | — | — |
| stmt_150 | StmtNode | load | 0x5e088c | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e088c | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000130, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5e0890 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x5e0890 | 78 |
| expr_157 | ExprNode | None (ram, 0x5e089c, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | load | 0x5e0894 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5e0894 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000130, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | store | 0x5e0898 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5e0898 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | call | 0x5e08a0 | 83 |
| expr_167 | ExprNode | None (ram, 0x31ff50, 8), (unique, 0x10000130, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5e08a8 | 84 |
| expr_169 | ExprNode | (unique, 0x100001ac, 8) (register, 0x40a8, 8) | — | — |
| stmt_170 | StmtNode | return | 0x5e08b8 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | call | 0x5e08cc | 86 |
| expr_173 | ExprNode | None (ram, 0x31d550, 8), (unique, 0x100001b4, 8) | — | — |
| stmt_174 | StmtNode | return | 0x5e08cc | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e08cc | 88 |
| expr_177 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e0800 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5e0800 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5e0800 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x28, 8)) | (unique, 0x1000014b, 8) | (unique, 0x10000038, 8), (const, 0x28, 8) | inferred |
| 3 | 0x5e0800 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014b, 8), (const, 0x1, 8) | inferred |
| 4 | 0x5e0804 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000033, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000033, 1), (const, 0x0, 1) | inferred |
| 5 | 0x5e0804 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e08bc, 1) |  | (ram, 0x5e08bc, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x5e0804 | (unique, 0x10000033, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000033, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 7 | 0x5e0808 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 8 | 0x5e0808 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 9 | 0x5e0808 | (unique, 0x10000050, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5e080c | (unique, 0x10000138, 1) = int_notequal((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000138, 1) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5e080c | if ((unique, 0x10000138, 1)) goto (ram, 0x5e0838, 1) |  | (ram, 0x5e0838, 1), (unique, 0x10000138, 1) | inferred |
| 12 | 0x5e080c | (unique, 0x10000130, 8) = phi((unique, 0x100001a4, 8), (unique, 0x100001ac, 8)) | (unique, 0x10000130, 8) | (unique, 0x100001a4, 8), (unique, 0x100001ac, 8) | inferred |
| 13 | 0x5e080c | (unique, 0x100001a4, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100001a4, 8) | (register, 0x40a0, 8) | inferred |
| 14 | 0x5e0814 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x5e0814 | (unique, 0x10000058, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5e0814 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000058, 8), (const, 0x8, 8) | inferred |
| 17 | 0x5e0818 | *((unique, 0x10000194, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000194, 8), (register, 0x4048, 8) | exact |
| 18 | 0x5e0818 | (unique, 0x10000163, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5e0818 | (unique, 0x10000194, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5e081c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x5e081c | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x10, 8) | inferred |
| 22 | 0x5e0820 | (unique, 0x10000141, 1) = int_notequal((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000141, 1) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5e0820 | if ((unique, 0x10000141, 1)) goto (ram, 0x5e0850, 1) |  | (ram, 0x5e0850, 1), (unique, 0x10000141, 1) | inferred |
| 24 | 0x5e0820 | (unique, 0x10000139, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000139, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 25 | 0x5e0828 | *((unique, 0x10000078, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x40a8, 8) | exact |
| 26 | 0x5e0828 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 27 | 0x5e0828 | (unique, 0x10000078, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5e082c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x5e082c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000130, 8), (const, 0x18, 8) | inferred |
| 30 | 0x5e0830 | (unique, 0x1000014a, 1) = int_notequal((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 1) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5e0830 | if ((unique, 0x1000014a, 1)) goto (ram, 0x5e0884, 1) |  | (ram, 0x5e0884, 1), (unique, 0x1000014a, 1) | inferred |
| 32 | 0x5e0830 | (unique, 0x10000142, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000142, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 33 | 0x5e0838 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 34 | 0x5e0838 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 35 | 0x5e0838 | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5e0838 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000130, 8), (const, 0x8, 8) | inferred |
| 37 | 0x5e083c | (unique, 0x100001bc, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001bc, 8) | (const, 0x1b1, 4), (unique, 0x1000019c, 8) | exact |
| 38 | 0x5e083c | (unique, 0x1000016b, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5e083c | (unique, 0x1000019c, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5e083c | (register, 0x4048, 8) = cast((unique, 0x100001bc, 8)) | (register, 0x4048, 8) | (unique, 0x100001bc, 8) | inferred |
| 41 | 0x5e0840 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (unique, 0x48700, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x48700, 8) | inferred |
| 42 | 0x5e0844 | if ((register, 0x108, 1)) goto (ram, 0x5e0814, 1) |  | (ram, 0x5e0814, 1), (register, 0x108, 1) | inferred |
| 43 | 0x5e0848 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x5e0848 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x10, 8) | inferred |
| 45 | 0x5e0850 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x5e0850 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5e0850 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a0, 8), (const, 0x8, 8) | inferred |
| 48 | 0x5e0854 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 49 | 0x5e0854 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5e0854 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b0, 8), (const, 0x8, 8) | inferred |
| 51 | 0x5e0858 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x5e0858 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5e0858 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c0, 8), (const, 0x8, 8) | inferred |
| 54 | 0x5e085c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5e085c | if ((unique, 0x31600, 1)) goto (ram, 0x5e0868, 1) |  | (ram, 0x5e0868, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x5e0860 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x5e0860 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x10, 8) | inferred |
| 58 | 0x5e0864 | *((unique, 0x100000e0, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (register, 0x4048, 8) | exact |
| 59 | 0x5e0864 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 60 | 0x5e0864 | (unique, 0x100000e0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5e0868 | (ram, 0x330a10, 8)((unique, 0x48700, 8)) |  | (ram, 0x330a10, 8), (unique, 0x48700, 8) | inferred |
| 62 | 0x5e086c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 63 | 0x5e086c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 64 | 0x5e086c | (unique, 0x100000f0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5e0870 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x5e0870 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000130, 8), (const, 0x20, 8) | inferred |
| 67 | 0x5e0874 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x10000130, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000130, 8) | inferred |
| 68 | 0x5e0878 | if ((register, 0x108, 1)) goto (ram, 0x5e0828, 1) |  | (ram, 0x5e0828, 1), (register, 0x108, 1) | inferred |
| 69 | 0x5e087c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x5e087c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000130, 8), (const, 0x18, 8) | inferred |
| 71 | 0x5e0884 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x5e0884 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000130, 8), (const, 0x20, 8) | inferred |
| 73 | 0x5e0888 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 74 | 0x5e0888 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000142, 8), (const, 0x20, 8) | inferred |
| 75 | 0x5e088c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x5e088c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000130, 8), (const, 0x20, 8) | inferred |
| 77 | 0x5e0890 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5e0890 | if ((unique, 0x31600, 1)) goto (ram, 0x5e089c, 1) |  | (ram, 0x5e089c, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x5e0894 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x5e0894 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000130, 8), (const, 0x18, 8) | inferred |
| 81 | 0x5e0898 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 82 | 0x5e0898 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 83 | 0x5e08a0 | (ram, 0x31ff50, 8)((unique, 0x10000130, 8)) |  | (ram, 0x31ff50, 8), (unique, 0x10000130, 8) | inferred |
| 84 | 0x5e08a8 | (unique, 0x100001ac, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100001ac, 8) | (register, 0x40a8, 8) | inferred |
| 85 | 0x5e08b8 | return  |  | (const, 0x0, 8) | inferred |
| 86 | 0x5e08cc | (ram, 0x31d550, 8)((unique, 0x100001b4, 8)) |  | (ram, 0x31d550, 8), (unique, 0x100001b4, 8) | inferred |
| 87 | 0x5e08cc | return  |  | (const, 0x0, 8) | inferred |
| 88 | 0x5e08cc | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x5e07ec\n0x5e0804"]
    BB1["Block 1\n0x5e08bc\n0x5e08cc"]
    BB2["Block 2\n0x5e0808\n0x5e080c"]
    BB3["Block 3\n0x5e080c\n0x5e080c"]
    BB4["Block 4\n0x5e0838\n0x5e0844"]
    BB5["Block 5\n0x5e0814\n0x5e0820"]
    BB6["Block 6\n0x5e0848\n0x5e084c"]
    BB7["Block 7\n0x5e0820\n0x5e0820"]
    BB8["Block 8\n0x5e0850\n0x5e0854"]
    BB9["Block 9\n0x5e0858\n0x5e085c"]
    BB10["Block 10\n0x5e0860\n0x5e0864"]
    BB11["Block 11\n0x5e0868\n0x5e0878"]
    BB12["Block 12\n0x5e0828\n0x5e0830"]
    BB13["Block 13\n0x5e087c\n0x5e0880"]
    BB14["Block 14\n0x5e0830\n0x5e0830"]
    BB15["Block 15\n0x5e0884\n0x5e0888"]
    BB16["Block 16\n0x5e088c\n0x5e0890"]
    BB17["Block 17\n0x5e0894\n0x5e0898"]
    BB18["Block 18\n0x5e089c\n0x5e08a8"]
    BB19["Block 19\n0x5e08ac\n0x5e08b8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e07ec | 0x5e0804 | 0 | 2 |
| 1 | 0x5e08bc | 0x5e08cc | 1 | 0 |
| 2 | 0x5e0808 | 0x5e080c | 1 | 1 |
| 3 | 0x5e080c | 0x5e080c | 2 | 2 |
| 4 | 0x5e0838 | 0x5e0844 | 1 | 2 |
| 5 | 0x5e0814 | 0x5e0820 | 1 | 1 |
| 6 | 0x5e0848 | 0x5e084c | 1 | 1 |
| 7 | 0x5e0820 | 0x5e0820 | 2 | 2 |
| 8 | 0x5e0850 | 0x5e0854 | 1 | 1 |
| 9 | 0x5e0858 | 0x5e085c | 2 | 2 |
| 10 | 0x5e0860 | 0x5e0864 | 1 | 1 |
| 11 | 0x5e0868 | 0x5e0878 | 2 | 2 |
| 12 | 0x5e0828 | 0x5e0830 | 1 | 1 |
| 13 | 0x5e087c | 0x5e0880 | 1 | 1 |
| 14 | 0x5e0830 | 0x5e0830 | 2 | 2 |
| 15 | 0x5e0884 | 0x5e0888 | 1 | 1 |
| 16 | 0x5e088c | 0x5e0890 | 2 | 2 |
| 17 | 0x5e0894 | 0x5e0898 | 1 | 1 |
| 18 | 0x5e089c | 0x5e08a8 | 2 | 1 |
| 19 | 0x5e08ac | 0x5e08b8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x5e07ec\n0x5e0807"]
    BB1["Block 1\n0x5e0808\n0x5e080f"]
    BB2["Block 2\n0x5e0810\n0x5e0813"]
    BB3["Block 3\n0x5e0814\n0x5e0823"]
    BB4["Block 4\n0x5e0824\n0x5e0827"]
    BB5["Block 5\n0x5e0828\n0x5e0833"]
    BB6["Block 6\n0x5e0834\n0x5e0837"]
    BB7["Block 7\n0x5e0838\n0x5e0847"]
    BB8["Block 8\n0x5e0848\n0x5e084f"]
    BB9["Block 9\n0x5e0850\n0x5e0857"]
    BB10["Block 10\n0x5e0858\n0x5e085f"]
    BB11["Block 11\n0x5e0860\n0x5e0867"]
    BB12["Block 12\n0x5e0868\n0x5e087b"]
    BB13["Block 13\n0x5e087c\n0x5e0883"]
    BB14["Block 14\n0x5e0884\n0x5e088b"]
    BB15["Block 15\n0x5e088c\n0x5e0893"]
    BB16["Block 16\n0x5e0894\n0x5e089b"]
    BB17["Block 17\n0x5e089c\n0x5e08ab"]
    BB18["Block 18\n0x5e08ac\n0x5e08bb"]
    BB19["Block 19\n0x5e08bc\n0x5e08cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB18
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB15
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB5
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB7
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e07ec | 0x5e0807 | 7 |
| 1 | 0x5e0808 | 0x5e080f | 2 |
| 2 | 0x5e0810 | 0x5e0813 | 1 |
| 3 | 0x5e0814 | 0x5e0823 | 4 |
| 4 | 0x5e0824 | 0x5e0827 | 1 |
| 5 | 0x5e0828 | 0x5e0833 | 3 |
| 6 | 0x5e0834 | 0x5e0837 | 1 |
| 7 | 0x5e0838 | 0x5e0847 | 4 |
| 8 | 0x5e0848 | 0x5e084f | 2 |
| 9 | 0x5e0850 | 0x5e0857 | 2 |
| 10 | 0x5e0858 | 0x5e085f | 2 |
| 11 | 0x5e0860 | 0x5e0867 | 2 |
| 12 | 0x5e0868 | 0x5e087b | 5 |
| 13 | 0x5e087c | 0x5e0883 | 2 |
| 14 | 0x5e0884 | 0x5e088b | 2 |
| 15 | 0x5e088c | 0x5e0893 | 2 |
| 16 | 0x5e0894 | 0x5e089b | 2 |
| 17 | 0x5e089c | 0x5e08ab | 4 |
| 18 | 0x5e08ac | 0x5e08bb | 4 |
| 19 | 0x5e08bc | 0x5e08cf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 3 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000194, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000e0, 8) |
| call_arg | callee: (ram, 0x330a10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31ff50, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31d550, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Remove["Remove"]
    operator_delete_callee["operator_delete"]
    Remove -->|"call"| operator_delete_callee
    operator_delete_callee["operator_delete"]
    Remove -->|"call"| operator_delete_callee
    Remove_callee["Remove"]
    Remove -->|"call"| Remove_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_delete` | `CPtrNodeDoubleLink` | `0x330a10` | `0x5e0868` | No | Yes | operator_delete |
| `operator_delete` | `CEntryInfoNode` | `0x31ff50` | `0x5e08a0` | No | Yes | operator_delete |
| `Remove` | `CEntity` | `0x31d550` | `0x5e08cc` | No | Yes | Remove |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878d80` | — | — | INDIRECTION | No | Yes |
| `0x8d1698` | — | — | DATA | No | Yes |
| `0x92ffe8` | — | — | DATA | No | Yes |
| `0x930300` | — | — | DATA | No | Yes |
| `0x9303d0` | — | — | DATA | No | Yes |
| `0x9304a0` | — | — | DATA | No | Yes |
| `0x930f30` | — | — | DATA | No | Yes |
| `0x931bc8` | — | — | DATA | No | Yes |
| `0x931cb0` | — | — | DATA | No | Yes |
| `0x931e60` | — | — | DATA | No | Yes |
| `0x931f50` | — | — | DATA | No | Yes |
| `0x933118` | — | — | DATA | No | Yes |
| `0x93bb70` | — | — | DATA | No | Yes |
| `0x93be60` | — | — | DATA | No | Yes |
| `0x93c090` | — | — | DATA | No | Yes |
| `0x93c2c0` | — | — | DATA | No | Yes |
| `0x93c4e8` | — | — | DATA | No | Yes |
| `0x93c738` | — | — | DATA | No | Yes |
| `0x93c988` | — | — | DATA | No | Yes |
| `0x93cbd8` | — | — | DATA | No | Yes |
| `0x93ce28` | — | — | DATA | No | Yes |
| `0x93d078` | — | — | DATA | No | Yes |
| `0x93d2a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPhysical::Remove | CPhysical | WRITE | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
