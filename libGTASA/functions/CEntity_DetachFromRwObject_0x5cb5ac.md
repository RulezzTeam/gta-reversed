# Function: `DetachFromRwObject`

> **Qualified Name:** `CEntity::DetachFromRwObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cb5ac` |
| **Signature** | `void DetachFromRwObject(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x5cb5ac` .. `0x5cb697` |

## Function Metadata

**Comment:**

Entity.cpp:672
DWARF DIE: 9b0e78
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DetachFromRwObject(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cb5ac
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void DetachFromRwObject(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveRef @ 0x31e630 | CBaseModelInfo
 * CALLEE: RemoveEntity @ 0x328c40 | CStreaming
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_delete @ 0x330a10 | CPtrNodeDoubleLink
 * CALLEE: DestroyEffects @ 0x5cb0d0 | CEntity
 * TYPE: /DWARF/PtrList.h/CPtrList
pack()
Structure CPtrList {
   0   CPtrNode *   8   m_pHead   ""
}
Length: | /DWARF/PtrList.h/CPtrList
pack()
Structure CPtrList {
   0   CPtrNode *   8   m_pHead   ""
}
Length: 8 Alignment: 8
 * TYPE: uint | uint
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CEntity * | CEntity
 */

/* Entity.cpp:672
   DWARF DIE: 9b0e78
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DetachFromRwObject(CEntity * this) */

void __thiscall CEntity::DetachFromRwObject(CEntity *this)

{
  CPtrList pVoid;
  uint uVar1;
  CBaseModelInfo *pCVar2;
  
  if (this->m_pRwObject != (RwObject *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CBaseModelInfo * pModel@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    CBaseModelInfo::RemoveRef(CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]);
    CStreaming::RemoveEntity(this->m_pLastRenderedLink);
    this->m_pLastRenderedLink = (CLink<CEntity_*> *)0x0;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    pCVar2 = CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex];
    uVar1 = (*pCVar2->_vptr_CBaseModelInfo[5])(pCVar2);
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
    if ((((uVar1 & 0xff) == 5) && ((pCVar2->m_flags & 0x100) != 0)) &&
       (pVoid = CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead,
       ((byte)this->m_info & 7) != 4)) {
                    /* Begin: inline void Remove(CPtrListDoubleLink * this, void * pPtr)
                       Unresolved local var: CPtrNodeDoubleLink * pNode@[???] */
      for (; pVoid.m_pHead != (CPtrNode *)0x0; pVoid.m_pHead = (pVoid.m_pHead)->m_pNext) {
        if ((pVoid.m_pHead)->m_pVoid == this) {
                    /* Begin: inline void Remove(CPtrNodeDoubleLink * this, CPtrListDoubleLink *
                       list) */
          if (CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead == (CPtrList)pVoid.m_pHead) {
            CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead =
                 (CPtrList)(pVoid.m_pHead)->m_pNext;
          }
          if (pVoid.m_pHead[1].m_pVoid != (void *)0x0) {
            *(CPtrNode **)((long)pVoid.m_pHead[1].m_pVoid + 8) = (pVoid.m_pHead)->m_pNext;
          }
          if ((pVoid.m_pHead)->m_pNext != (CPtrNode *)0x0) {
            (pVoid.m_pHead)->m_pNext[1].m_pVoid = pVoid.m_pHead[1].m_pVoid;
          }
          CPtrNodeDoubleLink::operator_delete(pVoid.m_pHead);
          break;
        }
      }
    }
    DestroyEffects(this);
  }
  this->m_pRwObject = (RwObject *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cb5bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5cb5bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5cb5c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x5cb5c0` | **CBRANCH** | `` | `(ram, 0x5cb688, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5cb5c8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x5cb5c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x5cb5c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5cb5d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x5cb5d0` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5cb5d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000056, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5cb5d4` | **CALL** | `` | `(ram, 0x31e630, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x5cb5d4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5cb5d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x5cb5d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5cb5dc` | **CALL** | `` | `(ram, 0x328c40, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x5cb5dc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5cb5e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x5cb5e0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5cb5e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5cb5e4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 20 | `0x5cb5e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 21 | `0x5cb5e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5cb5e8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 23 | `0x5cb5e8` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5cb5e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005e, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5cb5ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8)` | Load value from memory address |
| 26 | `0x5cb5ec` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5cb5f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x5cb5f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5cb5f8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x5cb5f8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5cb5fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 32 | `0x5cb600` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 33 | `0x5cb604` | **CBRANCH** | `` | `(ram, 0x5cb680, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5cb608` | **LOAD** | `(unique, 0x1000012f, 2)` | `(const, 0x1b1, 4), (unique, 0x10000117, 8)` | Load value from memory address |
| 35 | `0x5cb608` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x40a0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5cb60c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004d, 1), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 37 | `0x5cb60c` | **CBRANCH** | `` | `(ram, 0x5cb680, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5cb60c` | **INT_AND** | `(unique, 0x1000004d, 1)` | `(unique, 0x1000012f, 2), (const, 0x100, 2)` | Bitwise AND |
| 39 | `0x5cb610` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x5cb610` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5cb614` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000141, 1), (const, 0x7, 1)` | Bitwise AND |
| 42 | `0x5cb614` | **CAST** | `(unique, 0x10000141, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 43 | `0x5cb618` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 44 | `0x5cb61c` | **CBRANCH** | `` | `(ram, 0x5cb680, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5cb61c` | **COPY** | `(unique, 0x10000139, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 46 | `0x5cb62c` | **INT_NOTEQUAL** | `(unique, 0x10000106, 1)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x5cb62c` | **CBRANCH** | `` | `(ram, 0x5cb680, 1), (unique, 0x10000106, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5cb62c` | **MULTIEQUAL** | `(unique, 0x10000107, 8)` | `(unique, 0x10000131, 8), (unique, 0x10000139, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5cb634` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8)` | Load value from memory address |
| 50 | `0x5cb634` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5cb638` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 52 | `0x5cb63c` | **CBRANCH** | `` | `(ram, 0x5cb64c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5cb640` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x5cb640` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000107, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5cb644` | **COPY** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 56 | `0x5cb64c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18340, 8), (unique, 0x10000142, 8)` | Integer equality comparison (==) |
| 57 | `0x5cb64c` | **CAST** | `(unique, 0x10000142, 8)` | `(unique, 0x10000107, 8)` | Type cast without changing bit representation |
| 58 | `0x5cb650` | **CBRANCH** | `` | `(ram, 0x5cb65c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5cb654` | **LOAD** | `(unique, 0x1000014a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x5cb654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000107, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5cb654` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 62 | `0x5cb65c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 63 | `0x5cb65c` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5cb65c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000107, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x5cb65c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5cb660` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x5cb660` | **CBRANCH** | `` | `(ram, 0x5cb66c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x5cb664` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x5cb664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000107, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5cb668` | **INT_ADD** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x8, 8)` | Integer addition |
| 71 | `0x5cb668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 72 | `0x5cb668` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5cb668` | **CAST** | `(unique, 0x10000152, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 74 | `0x5cb668` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 75 | `0x5cb66c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x5cb66c` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5cb66c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000107, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5cb670` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x5cb670` | **CBRANCH** | `` | `(ram, 0x5cb67c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x5cb674` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8)` | Load value from memory address |
| 81 | `0x5cb674` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000107, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x5cb674` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5cb678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8), (register, 0x4048, 8)` | Store value to memory address |
| 84 | `0x5cb678` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5cb678` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x5cb678` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5cb67c` | **CALL** | `` | `(ram, 0x330a10, 8), (unique, 0x10000107, 8)` | Direct function call |
| 88 | `0x5cb67c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5cb67c` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5cb680` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5cb684` | **CALL** | `` | `(ram, 0x5cb0d0, 8), (register, 0x4000, 8)` | Direct function call |
| 92 | `0x5cb684` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5cb688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 94 | `0x5cb688` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5cb688` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5cb688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5cb694` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 98 | `0x5cb694` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVoid | (unique, 0x10000107, 8) | ? | — | 103 | 445 | 342 |
| pVoid | (unique, 0x10000131, 8) | ? | — | 437 | 442 | 5 |
| pVoid | (unique, 0x10000139, 8) | ? | — | 437 | 443 | 6 |
| uVar1 | (register, 0x4000, 4) | ? | — | 59 | 60 | 1 |
| pCVar2 | (register, 0x40a0, 8) | ? | — | 51 | 439 | 388 |
| this | (register, 0x4000, 8) | ? | — | 112 | 435 | 323 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVoid | (unique, 0x10000107, 8) | 0x5cb62c | INT_NOTEQUAL@0x5cb62c, PTRSUB@0x5cb634, CAST@0x5cb64c, PTRSUB@0x5cb654, PTRADD@0x5cb65c... |

### SSA Def-Use Graph

Nodes: 6 | Edges: 30

## Decompiler AST

Nodes: 215 | Edges: 214

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cb5ac | — |
| block_1 | BlockNode | B1 | 0x5cb5c4 | — |
| block_2 | BlockNode | B2 | 0x5cb608 | — |
| block_3 | BlockNode | B3 | 0x5cb610 | — |
| block_4 | BlockNode | B4 | 0x5cb62c | — |
| block_5 | BlockNode | B5 | 0x5cb634 | — |
| block_6 | BlockNode | B6 | 0x5cb64c | — |
| block_7 | BlockNode | B7 | 0x5cb654 | — |
| block_8 | BlockNode | B8 | 0x5cb65c | — |
| block_9 | BlockNode | B9 | 0x5cb664 | — |
| block_10 | BlockNode | B10 | 0x5cb66c | — |
| block_11 | BlockNode | B11 | 0x5cb674 | — |
| block_12 | BlockNode | B12 | 0x5cb67c | — |
| block_13 | BlockNode | B13 | 0x5cb640 | — |
| block_14 | BlockNode | B14 | 0x5cb680 | — |
| block_15 | BlockNode | B15 | 0x5cb688 | — |
| stmt_0 | StmtNode | load | 0x5cb5bc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5cb5bc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5cb5c0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5cb5c0 | 3 |
| expr_7 | ExprNode | None (ram, 0x5cb688, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5cb5c8 | 4 |
| expr_9 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5cb5c8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x5cb5c8 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5cb5d0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5cb5d0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5cb5d0 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000056, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | call | 0x5cb5d4 | 10 |
| expr_21 | ExprNode | None (ram, 0x31e630, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5cb5d4 | 11 |
| expr_23 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x24, 4) | — | — |
| stmt_24 | StmtNode | load | 0x5cb5d8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5cb5d8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_28 | StmtNode | call | 0x5cb5dc | 14 |
| expr_29 | ExprNode | None (ram, 0x328c40, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5cb5dc | 15 |
| expr_31 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x28, 4) | — | — |
| stmt_32 | StmtNode | store | 0x5cb5e0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5cb5e0 | 17 |
| expr_35 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x2b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5cb5e0 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5cb5e4 | 19 |
| expr_39 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5cb5e4 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x5cb5e4 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5cb5e8 | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5cb5e8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005e, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5cb5e8 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | load | 0x5cb5ec | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000010f, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5cb5ec | 26 |
| expr_53 | ExprNode | (unique, 0x1000010f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x5cb5f4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5cb5f4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x5cb5f8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5cb5f8 | 30 |
| expr_61 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x3b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5cb5fc | 31 |
| expr_63 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5cb600 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x5, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x5cb604 | 33 |
| expr_67 | ExprNode | None (ram, 0x5cb680, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x5cb608 | 34 |
| expr_69 | ExprNode | (unique, 0x1000012f, 2) (const, 0x1b1, 4), (unique, 0x10000117, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5cb608 | 35 |
| expr_71 | ExprNode | (unique, 0x10000117, 8) (register, 0x40a0, 8), (const, 0x2c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5cb60c | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004d, 1), (const, 0x0, 2) | — | — |
| stmt_74 | StmtNode | branch | 0x5cb60c | 37 |
| expr_75 | ExprNode | None (ram, 0x5cb680, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5cb60c | 38 |
| expr_77 | ExprNode | (unique, 0x1000004d, 1) (unique, 0x1000012f, 2), (const, 0x100, 2) | — | — |
| stmt_78 | StmtNode | load | 0x5cb610 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5cb610 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5cb614 | 41 |
| expr_83 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000141, 1), (const, 0x7, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5cb614 | 42 |
| expr_85 | ExprNode | (unique, 0x10000141, 1) (unique, 0x4a100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5cb618 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x5cb61c | 44 |
| expr_89 | ExprNode | None (ram, 0x5cb680, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5cb61c | 45 |
| expr_91 | ExprNode | (unique, 0x10000139, 8) (ram, 0xd18340, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5cb62c | 46 |
| expr_93 | ExprNode | (unique, 0x10000106, 1) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x5cb62c | 47 |
| expr_95 | ExprNode | None (ram, 0x5cb680, 1), (unique, 0x10000106, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5cb62c | 48 |
| expr_97 | ExprNode | (unique, 0x10000107, 8) (unique, 0x10000131, 8), (unique, 0x10000139, 8) | — | — |
| stmt_98 | StmtNode | load | 0x5cb634 | 49 |
| expr_99 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100000a6, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5cb634 | 50 |
| expr_101 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5cb638 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x5cb63c | 52 |
| expr_105 | ExprNode | None (ram, 0x5cb64c, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x5cb640 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5cb640 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000107, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5cb644 | 55 |
| expr_111 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5cb64c | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (ram, 0xd18340, 8), (unique, 0x10000142, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5cb64c | 57 |
| expr_115 | ExprNode | (unique, 0x10000142, 8) (unique, 0x10000107, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x5cb650 | 58 |
| expr_117 | ExprNode | None (ram, 0x5cb65c, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x5cb654 | 59 |
| expr_119 | ExprNode | (unique, 0x1000014a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5cb654 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000107, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5cb654 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_124 | StmtNode | load | 0x5cb65c | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5cb65c | 63 |
| expr_127 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (register, 0x4048, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5cb65c | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000107, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5cb65c | 65 |
| expr_131 | ExprNode | (unique, 0x100000c6, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5cb660 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x5cb660 | 67 |
| expr_135 | ExprNode | None (ram, 0x5cb66c, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | load | 0x5cb664 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5cb664 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000107, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5cb668 | 70 |
| expr_141 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | store | 0x5cb668 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5cb668 | 72 |
| expr_145 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0xa6, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5cb668 | 73 |
| expr_147 | ExprNode | (unique, 0x10000152, 8) (register, 0x4040, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5cb668 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_150 | StmtNode | load | 0x5cb66c | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5cb66c | 76 |
| expr_153 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (ram, 0xd18340, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5cb66c | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000107, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5cb670 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x5cb670 | 79 |
| expr_159 | ExprNode | None (ram, 0x5cb67c, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | load | 0x5cb674 | 80 |
| expr_161 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000e6, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5cb674 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000107, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5cb674 | 82 |
| expr_165 | ExprNode | (unique, 0x100000e6, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | store | 0x5cb678 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f6, 8), (register, 0x4048, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5cb678 | 84 |
| expr_169 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0xae, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5cb678 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5cb678 | 86 |
| expr_173 | ExprNode | (unique, 0x100000f6, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | call | 0x5cb67c | 87 |
| expr_175 | ExprNode | None (ram, 0x330a10, 8), (unique, 0x10000107, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5cb67c | 88 |
| expr_177 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0xb0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5cb67c | 89 |
| expr_179 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (ram, 0xd18340, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5cb680 | 90 |
| expr_181 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)... | — | — |
| stmt_182 | StmtNode | call | 0x5cb684 | 91 |
| expr_183 | ExprNode | None (ram, 0x5cb0d0, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5cb684 | 92 |
| expr_185 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x7d, 4) | — | — |
| stmt_186 | StmtNode | store | 0x5cb688 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5cb688 | 94 |
| expr_189 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x80, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5cb688 | 95 |
| expr_191 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (ram, 0xd18340, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5cb688 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | return | 0x5cb694 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5cb694 | 98 |
| expr_197 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cb5bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5cb5bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x5cb5c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5cb5c0 | if ((unique, 0x31600, 1)) goto (ram, 0x5cb688, 1) |  | (ram, 0x5cb688, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5cb5c8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x5cb5c8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 6 | 0x5cb5c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 7 | 0x5cb5d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x5cb5d0 | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 9 | 0x5cb5d0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000056, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000056, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x5cb5d4 | (ram, 0x31e630, 8)((register, 0x4000, 8)) |  | (ram, 0x31e630, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x5cb5d4 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x24, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x24, 4) | inferred |
| 12 | 0x5cb5d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x5cb5d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 14 | 0x5cb5dc | (ram, 0x328c40, 8)((register, 0x4000, 8)) |  | (ram, 0x328c40, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x5cb5dc | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x28, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x28, 4) | inferred |
| 16 | 0x5cb5e0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 17 | 0x5cb5e0 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x2b, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x2b, 4) | inferred |
| 18 | 0x5cb5e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 19 | 0x5cb5e4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 20 | 0x5cb5e4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 21 | 0x5cb5e4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 22 | 0x5cb5e8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 23 | 0x5cb5e8 | (unique, 0x1000005e, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000005e, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 24 | 0x5cb5e8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005e, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005e, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 25 | 0x5cb5ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000010f, 8) | exact |
| 26 | 0x5cb5ec | (unique, 0x1000010f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5cb5f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x5cb5f4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x5cb5f8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 30 | 0x5cb5f8 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x3b, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x3b, 4) | inferred |
| 31 | 0x5cb5fc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 32 | 0x5cb600 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x5, 4) | inferred |
| 33 | 0x5cb604 | if ((register, 0x108, 1)) goto (ram, 0x5cb680, 1) |  | (ram, 0x5cb680, 1), (register, 0x108, 1) | inferred |
| 34 | 0x5cb608 | (unique, 0x1000012f, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000012f, 2) | (const, 0x1b1, 4), (unique, 0x10000117, 8) | exact |
| 35 | 0x5cb608 | (unique, 0x10000117, 8) = ptrsub((register, 0x40a0, 8), (const, 0x2c, 8)) | (unique, 0x10000117, 8) | (register, 0x40a0, 8), (const, 0x2c, 8) | inferred |
| 36 | 0x5cb60c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000004d, 1), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000004d, 1), (const, 0x0, 2) | inferred |
| 37 | 0x5cb60c | if ((unique, 0x30c00, 1)) goto (ram, 0x5cb680, 1) |  | (ram, 0x5cb680, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x5cb60c | (unique, 0x1000004d, 1) = int_and((unique, 0x1000012f, 2), (const, 0x100, 2)) | (unique, 0x1000004d, 1) | (unique, 0x1000012f, 2), (const, 0x100, 2) | inferred |
| 39 | 0x5cb610 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x5cb610 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 41 | 0x5cb614 | (unique, 0x24300, 1) = int_and((unique, 0x10000141, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000141, 1), (const, 0x7, 1) | inferred |
| 42 | 0x5cb614 | (unique, 0x10000141, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000141, 1) | (unique, 0x4a100, 1) | inferred |
| 43 | 0x5cb618 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 44 | 0x5cb61c | if ((register, 0x108, 1)) goto (ram, 0x5cb680, 1) |  | (ram, 0x5cb680, 1), (register, 0x108, 1) | inferred |
| 45 | 0x5cb61c | (unique, 0x10000139, 8) = copy((ram, 0xd18340, 8)) | (unique, 0x10000139, 8) | (ram, 0xd18340, 8) | inferred |
| 46 | 0x5cb62c | (unique, 0x10000106, 1) = int_notequal((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x10000106, 1) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5cb62c | if ((unique, 0x10000106, 1)) goto (ram, 0x5cb680, 1) |  | (ram, 0x5cb680, 1), (unique, 0x10000106, 1) | inferred |
| 48 | 0x5cb62c | (unique, 0x10000107, 8) = phi((unique, 0x10000131, 8), (unique, 0x10000139, 8)) | (unique, 0x10000107, 8) | (unique, 0x10000131, 8), (unique, 0x10000139, 8) | inferred |
| 49 | 0x5cb634 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100000a6, 8) | exact |
| 50 | 0x5cb634 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5cb638 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x5cb63c | if ((register, 0x108, 1)) goto (ram, 0x5cb64c, 1) |  | (ram, 0x5cb64c, 1), (register, 0x108, 1) | inferred |
| 53 | 0x5cb640 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x5cb640 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000107, 8), (const, 0x8, 8) | inferred |
| 55 | 0x5cb644 | (unique, 0x10000131, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x5cb64c | (register, 0x108, 1) = int_equal((ram, 0xd18340, 8), (unique, 0x10000142, 8)) | (register, 0x108, 1) | (ram, 0xd18340, 8), (unique, 0x10000142, 8) | inferred |
| 57 | 0x5cb64c | (unique, 0x10000142, 8) = cast((unique, 0x10000107, 8)) | (unique, 0x10000142, 8) | (unique, 0x10000107, 8) | inferred |
| 58 | 0x5cb650 | if ((register, 0x108, 1)) goto (ram, 0x5cb65c, 1) |  | (ram, 0x5cb65c, 1), (register, 0x108, 1) | inferred |
| 59 | 0x5cb654 | (unique, 0x1000014a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000014a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x5cb654 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000107, 8), (const, 0x8, 8) | inferred |
| 61 | 0x5cb654 | (register, 0x4048, 8) = cast((unique, 0x1000014a, 8)) | (register, 0x4048, 8) | (unique, 0x1000014a, 8) | inferred |
| 62 | 0x5cb65c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 63 | 0x5cb65c | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (register, 0x4048, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (register, 0x4048, 8) | inferred |
| 64 | 0x5cb65c | (unique, 0xc200, 8) = ptradd((unique, 0x10000107, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000107, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 65 | 0x5cb65c | (unique, 0x100000c6, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5cb660 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5cb660 | if ((unique, 0x31600, 1)) goto (ram, 0x5cb66c, 1) |  | (ram, 0x5cb66c, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x5cb664 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x5cb664 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000107, 8), (const, 0x8, 8) | inferred |
| 70 | 0x5cb668 | (unique, 0x1000015a, 8) = (unique, 0x10000152, 8) + (const, 0x8, 8) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (const, 0x8, 8) | exact |
| 71 | 0x5cb668 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 72 | 0x5cb668 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0xa6, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0xa6, 4) | inferred |
| 73 | 0x5cb668 | (unique, 0x10000152, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000152, 8) | (register, 0x4040, 8) | inferred |
| 74 | 0x5cb668 | (unique, 0xc200, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015a, 8) | inferred |
| 75 | 0x5cb66c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x5cb66c | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 77 | 0x5cb66c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000107, 8), (const, 0x8, 8) | inferred |
| 78 | 0x5cb670 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5cb670 | if ((unique, 0x31600, 1)) goto (ram, 0x5cb67c, 1) |  | (ram, 0x5cb67c, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x5cb674 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000e6, 8) | exact |
| 81 | 0x5cb674 | (unique, 0xc200, 8) = ptradd((unique, 0x10000107, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000107, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 82 | 0x5cb674 | (unique, 0x100000e6, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5cb678 | *((unique, 0x100000f6, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f6, 8), (register, 0x4048, 8) | exact |
| 84 | 0x5cb678 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0xae, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0xae, 4) | inferred |
| 85 | 0x5cb678 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 86 | 0x5cb678 | (unique, 0x100000f6, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5cb67c | (ram, 0x330a10, 8)((unique, 0x10000107, 8)) |  | (ram, 0x330a10, 8), (unique, 0x10000107, 8) | inferred |
| 88 | 0x5cb67c | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0xb0, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0xb0, 4) | inferred |
| 89 | 0x5cb67c | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 90 | 0x5cb680 | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0... | inferred |
| 91 | 0x5cb684 | (ram, 0x5cb0d0, 8)((register, 0x4000, 8)) |  | (ram, 0x5cb0d0, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x5cb684 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x7d, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x7d, 4) | inferred |
| 93 | 0x5cb688 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 94 | 0x5cb688 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x80, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x80, 4) | inferred |
| 95 | 0x5cb688 | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 96 | 0x5cb688 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 97 | 0x5cb694 | return  |  | (const, 0x0, 8) | inferred |
| 98 | 0x5cb694 | (ram, 0xd18340, 8) = copy((ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x5cb5ac\n0x5cb5c0"]
    BB1["Block 1\n0x5cb5c4\n0x5cb604"]
    BB2["Block 2\n0x5cb608\n0x5cb60c"]
    BB3["Block 3\n0x5cb610\n0x5cb61c"]
    BB4["Block 4\n0x5cb62c\n0x5cb62c"]
    BB5["Block 5\n0x5cb634\n0x5cb63c"]
    BB6["Block 6\n0x5cb64c\n0x5cb650"]
    BB7["Block 7\n0x5cb654\n0x5cb658"]
    BB8["Block 8\n0x5cb65c\n0x5cb660"]
    BB9["Block 9\n0x5cb664\n0x5cb668"]
    BB10["Block 10\n0x5cb66c\n0x5cb670"]
    BB11["Block 11\n0x5cb674\n0x5cb678"]
    BB12["Block 12\n0x5cb67c\n0x5cb67c"]
    BB13["Block 13\n0x5cb640\n0x5cb644"]
    BB14["Block 14\n0x5cb680\n0x5cb684"]
    BB15["Block 15\n0x5cb688\n0x5cb694"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB4
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cb5ac | 0x5cb5c0 | 0 | 2 |
| 1 | 0x5cb5c4 | 0x5cb604 | 1 | 2 |
| 2 | 0x5cb608 | 0x5cb60c | 1 | 2 |
| 3 | 0x5cb610 | 0x5cb61c | 1 | 2 |
| 4 | 0x5cb62c | 0x5cb62c | 2 | 2 |
| 5 | 0x5cb634 | 0x5cb63c | 1 | 2 |
| 6 | 0x5cb64c | 0x5cb650 | 1 | 2 |
| 7 | 0x5cb654 | 0x5cb658 | 1 | 1 |
| 8 | 0x5cb65c | 0x5cb660 | 2 | 2 |
| 9 | 0x5cb664 | 0x5cb668 | 1 | 1 |
| 10 | 0x5cb66c | 0x5cb670 | 2 | 2 |
| 11 | 0x5cb674 | 0x5cb678 | 1 | 1 |
| 12 | 0x5cb67c | 0x5cb67c | 2 | 1 |
| 13 | 0x5cb640 | 0x5cb644 | 1 | 1 |
| 14 | 0x5cb680 | 0x5cb684 | 5 | 1 |
| 15 | 0x5cb688 | 0x5cb694 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x5cb5ac\n0x5cb5c3"]
    BB1["Block 1\n0x5cb5c4\n0x5cb607"]
    BB2["Block 2\n0x5cb608\n0x5cb60f"]
    BB3["Block 3\n0x5cb610\n0x5cb61f"]
    BB4["Block 4\n0x5cb620\n0x5cb62f"]
    BB5["Block 5\n0x5cb630\n0x5cb633"]
    BB6["Block 6\n0x5cb634\n0x5cb63f"]
    BB7["Block 7\n0x5cb640\n0x5cb647"]
    BB8["Block 8\n0x5cb648\n0x5cb64b"]
    BB9["Block 9\n0x5cb64c\n0x5cb653"]
    BB10["Block 10\n0x5cb654\n0x5cb65b"]
    BB11["Block 11\n0x5cb65c\n0x5cb663"]
    BB12["Block 12\n0x5cb664\n0x5cb66b"]
    BB13["Block 13\n0x5cb66c\n0x5cb673"]
    BB14["Block 14\n0x5cb674\n0x5cb67b"]
    BB15["Block 15\n0x5cb67c\n0x5cb67f"]
    BB16["Block 16\n0x5cb680\n0x5cb687"]
    BB17["Block 17\n0x5cb688\n0x5cb697"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cb5ac | 0x5cb5c3 | 6 |
| 1 | 0x5cb5c4 | 0x5cb607 | 17 |
| 2 | 0x5cb608 | 0x5cb60f | 2 |
| 3 | 0x5cb610 | 0x5cb61f | 4 |
| 4 | 0x5cb620 | 0x5cb62f | 4 |
| 5 | 0x5cb630 | 0x5cb633 | 1 |
| 6 | 0x5cb634 | 0x5cb63f | 3 |
| 7 | 0x5cb640 | 0x5cb647 | 2 |
| 8 | 0x5cb648 | 0x5cb64b | 1 |
| 9 | 0x5cb64c | 0x5cb653 | 2 |
| 10 | 0x5cb654 | 0x5cb65b | 2 |
| 11 | 0x5cb65c | 0x5cb663 | 2 |
| 12 | 0x5cb664 | 0x5cb66b | 2 |
| 13 | 0x5cb66c | 0x5cb673 | 2 |
| 14 | 0x5cb674 | 0x5cb67b | 2 |
| 15 | 0x5cb67c | 0x5cb67f | 1 |
| 16 | 0x5cb680 | 0x5cb687 | 2 |
| 17 | 0x5cb688 | 0x5cb697 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 5 | 13 |
| 1 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e630, 8) |
| call_arg | callee: (ram, 0x328c40, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000f6, 8) |
| call_arg | callee: (ram, 0x330a10, 8) |
| call_arg | callee: (ram, 0x5cb0d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DetachFromRwObject["DetachFromRwObject"]
    DetachFromRwObject_caller["DetachFromRwObject"]
    DetachFromRwObject_caller --> DetachFromRwObject
    RemoveRef_callee["RemoveRef"]
    DetachFromRwObject -->|"call"| RemoveRef_callee
    RemoveEntity_callee["RemoveEntity"]
    DetachFromRwObject -->|"call"| RemoveEntity_callee
    None_callee[""]
    DetachFromRwObject --->|"indirect"| None_callee
    operator_delete_callee["operator_delete"]
    DetachFromRwObject -->|"call"| operator_delete_callee
    DestroyEffects_callee["DestroyEffects"]
    DetachFromRwObject -->|"call"| DestroyEffects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DetachFromRwObject` | `CEntity` | `0x32f3a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveRef` | `CBaseModelInfo` | `0x31e630` | `0x5cb5d4` | No | Yes | RemoveRef |
| `RemoveEntity` | `CStreaming` | `0x328c40` | `0x5cb5dc` | No | Yes | RemoveEntity |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5cb5f8` | Yes | No |  |
| `operator_delete` | `CPtrNodeDoubleLink` | `0x330a10` | `0x5cb67c` | No | Yes | operator_delete |
| `DestroyEffects` | `CEntity` | `0x5cb0d0` | `0x5cb684` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948a80` | — | — | DATA | No | Yes |
| `0x32f3ac` | CEntity::DetachFromRwObject | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x8782b0` | — | — | INDIRECTION | No | Yes |
| `0x8ceb58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEntity::DetachFromRwObject | CEntity | WRITE | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
