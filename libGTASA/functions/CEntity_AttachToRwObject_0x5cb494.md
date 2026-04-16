# Function: `AttachToRwObject`

> **Qualified Name:** `CEntity::AttachToRwObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cb494` |
| **Signature** | `void AttachToRwObject(CEntity * this, RwObject * pObj, bool bUpdateMatrix)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x5cb494` .. `0x5cb5ab` |

## Function Metadata

**Comment:**

Entity.cpp:601
DWARF DIE: 9b0cba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AttachToRwObject(CEntity * this, RwObject * pObj, bool bUpdateMatrix)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cb494
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void AttachToRwObject(CEntity * this, RwObject * pObj, bool bUpdateMatrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: UpdateMatrix @ 0x31eca0 | CMatrix
 * CALLEE: AddToMovingList @ 0x31b310 | CPhysical
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32fea0 | CPtrNodeDoubleLink
 * CALLEE: AddRef @ 0x3314b0 | CBaseModelInfo
 * CALLEE: AddEntity @ 0x31b6f0 | CStreaming
 * CALLEE: CreateEffects @ 0x5caaf0 | CEntity
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: CLink<CEntity_*> * | CLink<CEntity_*>
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: RwObject * | RwObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Entity.cpp:601
   DWARF DIE: 9b0cba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AttachToRwObject(CEntity * this, RwObject * pObj, bool
   bUpdateMatrix) */

void __thiscall CEntity::AttachToRwObject(CEntity *this,RwObject *pObj,bool bUpdateMatrix)

{
  CMatrix *this_00;
  CPtrList CVar1;
  CLink<CEntity_*> *pCVar2;
  
  if ((*(char *)&this->m_nFlags < '\0') && (this->m_pRwObject = pObj, pObj != (RwObject *)0x0)) {
    if (bUpdateMatrix) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      this_00 = (this->super_CPlaceable).m_pMat;
      if (this_00 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&this->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
        this_00 = (this->super_CPlaceable).m_pMat;
        pObj = this->m_pRwObject;
      }
      CMatrix::UpdateMatrix(this_00,(RwMatrix *)((long)pObj->parent + 0x20));
      pObj = this->m_pRwObject;
    }
    CVar1 = CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CClumpModelInfo * pModel@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    if ((pObj->type == '\x02') &&
       ((CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_flags & 0x100) != 0)) {
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
      if (((byte)this->m_info & 7) == 4) {
        if (this[2].m_pRwObject == (RwObject *)0x0) {
          CPhysical::AddToMovingList((CPhysical *)this);
        }
        (*(this->super_CPlaceable)._vptr_CPlaceable[5])(this,0);
        CVar1 = CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead;
      }
      else {
                    /* Begin: lexical_block_1_2
                       Unresolved local var: CPtrNodeDoubleLink * pMovingListNode@[???] */
        CVar1.m_pHead = CPtrNodeDoubleLink::operator_new(0x18);
        (CVar1.m_pHead)->m_pVoid = this;
                    /* Begin: inline void Add(CPtrNodeDoubleLink * this, CPtrListDoubleLink * list)
                        */
        CVar1.m_pHead[1].m_pVoid = (void *)0x0;
        (CVar1.m_pHead)->m_pNext =
             (CPtrNode *)CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead;
        if (CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead != (CPtrNode *)0x0) {
          *(CPtrNode **)((long)CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead + 0x10) =
               CVar1.m_pHead;
        }
      }
    }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead = (CPtrList)(CPtrList)CVar1.m_pHead;
    CBaseModelInfo::AddRef(CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]);
    pCVar2 = CStreaming::AddEntity(this);
    this->m_pLastRenderedLink = pCVar2;
    CreateEffects(this);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cb4a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001cf, 8)` | Load value from memory address |
| 1 | `0x5cb4a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5cb4a4` | **CAST** | `(unique, 0x100001cf, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 3 | `0x5cb4a8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 4 | `0x5cb4a8` | **CBRANCH** | `` | `(ram, 0x5cb544, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5cb4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 6 | `0x5cb4ac` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5cb4ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5cb4b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x5cb4b0` | **CBRANCH** | `` | `(ram, 0x5cb544, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5cb4b4` | **CBRANCH** | `` | `(ram, 0x5cb4e8, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5cb4b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x5cb4b8` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5cb4b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000095, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5cb4bc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x5cb4bc` | **CBRANCH** | `` | `(ram, 0x5cb4d8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5cb4c4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100001d7, 8)` | Direct function call |
| 17 | `0x5cb4c4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5cb4c4` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x5cb4c8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x5cb4c8` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5cb4c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5cb4cc` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5cb4cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5cb4d0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 25 | `0x5cb4d0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5cb4d4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 27 | `0x5cb4d4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 28 | `0x5cb4d4` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5cb4d4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5cb4d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5cb4d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x5cb4d8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5cb4d8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5cb4d8` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5cb4d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5cb4dc` | **INT_ADD** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001df, 8), (const, 0x20, 8)` | Integer addition |
| 37 | `0x5cb4dc` | **CAST** | `(unique, 0x100001df, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 38 | `0x5cb4dc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001e7, 8)` | Type cast without changing bit representation |
| 39 | `0x5cb4e0` | **CALL** | `` | `(ram, 0x31eca0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 40 | `0x5cb4e0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5cb4e4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x5cb4e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5cb4e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8)` | Load value from memory address |
| 44 | `0x5cb4e8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5cb4e8` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5cb4e8` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5cb4ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 48 | `0x5cb4f0` | **CBRANCH** | `` | `(ram, 0x5cb57c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x5cb4f0` | **COPY** | `(unique, 0x1000019f, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 50 | `0x5cb4f8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 51 | `0x5cb4f8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 52 | `0x5cb4f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5cb500` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 54 | `0x5cb500` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5cb500` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x5cb504` | **LOAD** | `(unique, 0x1000019d, 2)` | `(const, 0x1b1, 4), (unique, 0x1000017d, 8)` | Load value from memory address |
| 57 | `0x5cb504` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5cb508` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006c, 1), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 59 | `0x5cb508` | **CBRANCH** | `` | `(ram, 0x5cb57c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5cb508` | **INT_AND** | `(unique, 0x1000006c, 1)` | `(unique, 0x1000019d, 2), (const, 0x100, 2)` | Bitwise AND |
| 61 | `0x5cb50c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x5cb50c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5cb510` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100001ef, 1), (const, 0x7, 1)` | Bitwise AND |
| 64 | `0x5cb510` | **CAST** | `(unique, 0x100001ef, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 65 | `0x5cb514` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 66 | `0x5cb518` | **CBRANCH** | `` | `(ram, 0x5cb550, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x5cb51c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x5cb51c` | **PTRADD** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x5cb51c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5cb520` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 71 | `0x5cb520` | **CBRANCH** | `` | `(ram, 0x5cb52c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5cb528` | **CALL** | `` | `(ram, 0x31b310, 8), (unique, 0x10000208, 8)` | Direct function call |
| 73 | `0x5cb528` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5cb528` | **CAST** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 75 | `0x5cb52c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018d, 8)` | Load value from memory address |
| 76 | `0x5cb52c` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5cb52c` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5cb52c` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5cb538` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x5cb538` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x5cb53c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 82 | `0x5cb53c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5cb540` | **BRANCH** | `` | `(ram, 0x5cb57c, 1)` | Unconditional jump to target address |
| 84 | `0x5cb540` | **COPY** | `(unique, 0x100001af, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 85 | `0x5cb544` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5cb54c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x5cb54c` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 88 | `0x5cb554` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fea0, 8), (const, 0x18, 8)` | Direct function call |
| 89 | `0x5cb554` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5cb558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000125, 8), (register, 0x4000, 8)` | Store value to memory address |
| 91 | `0x5cb558` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5cb558` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5cb55c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000135, 8), (const, 0x0, 8)` | Store value to memory address |
| 94 | `0x5cb55c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5cb55c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x5cb55c` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5cb56c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001f0, 8)` | Store value to memory address |
| 98 | `0x5cb56c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5cb56c` | **CAST** | `(unique, 0x100001f0, 8)` | `(ram, 0xd18340, 8)` | Type cast without changing bit representation |
| 100 | `0x5cb570` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd18340, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 101 | `0x5cb570` | **CBRANCH** | `` | `(ram, 0x5cb578, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x5cb570` | **COPY** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 103 | `0x5cb574` | **INT_ADD** | `(unique, 0x10000200, 8)` | `(unique, 0x100001f8, 8), (const, 0x10, 8)` | Integer addition |
| 104 | `0x5cb574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 105 | `0x5cb574` | **COPY** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 106 | `0x5cb574` | **CAST** | `(unique, 0x100001f8, 8)` | `(ram, 0xd18340, 8)` | Type cast without changing bit representation |
| 107 | `0x5cb574` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000200, 8)` | Type cast without changing bit representation |
| 108 | `0x5cb57c` | **MULTIEQUAL** | `(unique, 0x100001c7, 8)` | `(unique, 0x1000019f, 8), (unique, 0x1000019f, 8), (unique, 0x100001af...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5cb57c` | **COPY** | `(unique, 0x10000218, 8)` | `(unique, 0x10000210, 8)` | Direct copy/assignment of a value |
| 110 | `0x5cb57c` | **CAST** | `(unique, 0x10000210, 8)` | `(unique, 0x100001c7, 8)` | Type cast without changing bit representation |
| 111 | `0x5cb57c` | **CAST** | `(ram, 0xd18340, 8)` | `(unique, 0x10000218, 8)` | Type cast without changing bit representation |
| 112 | `0x5cb580` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 113 | `0x5cb580` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 114 | `0x5cb580` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5cb588` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 116 | `0x5cb588` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5cb588` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007d, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x5cb58c` | **CALL** | `` | `(ram, 0x3314b0, 8), (register, 0x4000, 8)` | Direct function call |
| 119 | `0x5cb58c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5cb594` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 121 | `0x5cb594` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5cb598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 123 | `0x5cb598` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5cb598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5cb5a8` | **CALL** | `` | `(ram, 0x5caaf0, 8), (register, 0x4000, 8)` | Direct function call |
| 126 | `0x5cb5a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 127 | `0x5cb5a8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5cb5a8` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (unique, 0x48400, 8) | ? | — | 53 | 395 | 342 |
| this_00 | (register, 0x4000, 8) | ? | — | 68 | 395 | 327 |
| this_00 | (register, 0x4000, 8) | ? | — | 35 | 395 | 360 |
| CVar1 | (unique, 0x1000019f, 8) | ? | — | 539 | 581 | 42 |
| CVar1 | (unique, 0x100001af, 8) | ? | — | 539 | 583 | 44 |
| CVar1 | (unique, 0x100001b7, 8) | ? | — | 539 | 584 | 45 |
| CVar1 | (unique, 0x100001bf, 8) | ? | — | 539 | 585 | 46 |
| CVar1 | (unique, 0x100001c7, 8) | ? | — | 539 | 596 | 57 |
| CVar1 | (register, 0x4000, 8) | ? | — | 174 | 585 | 411 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 155 | 157 | 2 |
| this | (register, 0x4000, 8) | ? | — | 138 | 595 | 457 |
| bUpdateMatrix | (register, 0x4010, 1) | ? | — | 33 | 33 | 0 |
| pObj | (unique, 0x48700, 8) | ? | — | 55 | 408 | 353 |
| pObj | (register, 0x4008, 8) | ? | — | 408 | 557 | 149 |
| pObj | (register, 0x4008, 8) | ? | — | 407 | 559 | 152 |
| pObj | (register, 0x4008, 8) | ? | — | 26 | 408 | 382 |
| pObj | (register, 0x4008, 8) | ? | — | 70 | 407 | 337 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |
| bUpdateMatrix | bool | 1 |
| pObj | RwObject * | 5 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x5cb4d8 | CALL@0x5cb4e0 |
| CVar1 | (unique, 0x100001c7, 8) | 0x5cb57c | CAST@0x5cb57c |
| pObj | (register, 0x4008, 8) | 0x5cb4d8 | PTRSUB@0x5cb4d8 |
| pObj | (register, 0x4008, 8) | 0x5cb4e8 | PTRSUB@0x5cb4e8 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 60

## Decompiler AST

Nodes: 275 | Edges: 274

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cb494 | — |
| block_1 | BlockNode | B1 | 0x5cb4ac | — |
| block_2 | BlockNode | B2 | 0x5cb4b4 | — |
| block_3 | BlockNode | B3 | 0x5cb4b8 | — |
| block_4 | BlockNode | B4 | 0x5cb4c0 | — |
| block_5 | BlockNode | B5 | 0x5cb4d8 | — |
| block_6 | BlockNode | B6 | 0x5cb4e8 | — |
| block_7 | BlockNode | B7 | 0x5cb4f4 | — |
| block_8 | BlockNode | B8 | 0x5cb50c | — |
| block_9 | BlockNode | B9 | 0x5cb550 | — |
| block_10 | BlockNode | B10 | 0x5cb574 | — |
| block_11 | BlockNode | B11 | 0x5cb51c | — |
| block_12 | BlockNode | B12 | 0x5cb524 | — |
| block_13 | BlockNode | B13 | 0x5cb52c | — |
| block_14 | BlockNode | B14 | 0x5cb57c | — |
| block_15 | BlockNode | B15 | 0x5cb544 | — |
| stmt_0 | StmtNode | load | 0x5cb4a4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001cf, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5cb4a4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5cb4a4 | 2 |
| expr_5 | ExprNode | (unique, 0x100001cf, 8) (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5cb4a8 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x5cb4a8 | 4 |
| expr_9 | ExprNode | None (ram, 0x5cb544, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | store | 0x5cb4ac | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5cb4ac | 6 |
| expr_13 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5cb4ac | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5cb4b0 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x5cb4b0 | 9 |
| expr_19 | ExprNode | None (ram, 0x5cb544, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5cb4b4 | 10 |
| expr_21 | ExprNode | None (ram, 0x5cb4e8, 1), (register, 0x4010, 1) | — | — |
| stmt_22 | StmtNode | load | 0x5cb4b8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5cb4b8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5cb4b8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000095, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5cb4bc | 14 |
| expr_29 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5cb4bc | 15 |
| expr_31 | ExprNode | None (ram, 0x5cb4d8, 1), (unique, 0x31400, 1) | — | — |
| stmt_32 | StmtNode | call | 0x5cb4c4 | 16 |
| expr_33 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100001d7, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5cb4c4 | 17 |
| expr_35 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x28, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5cb4c4 | 18 |
| expr_37 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | load | 0x5cb4c8 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5cb4c8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5cb4c8 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a5, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5cb4cc | 22 |
| expr_45 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5cb4cc | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b5, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x5cb4d0 | 24 |
| expr_49 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5cb4d0 | 25 |
| expr_51 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x33, 4) | — | — |
| stmt_52 | StmtNode | load | 0x5cb4d4 | 26 |
| expr_53 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_54 | StmtNode | load | 0x5cb4d4 | 27 |
| expr_55 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5cb4d4 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5cb4d4 | 29 |
| expr_59 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5cb4d4 | 30 |
| expr_61 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000c5, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | load | 0x5cb4d8 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5cb4d8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x48400, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5cb4d8 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x48700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5cb4d8 | 34 |
| expr_69 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (ram, 0xd18340, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5cb4d8 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5cb4dc | 36 |
| expr_73 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001df, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5cb4dc | 37 |
| expr_75 | ExprNode | (unique, 0x100001df, 8) (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5cb4dc | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e7, 8) | — | — |
| stmt_78 | StmtNode | call | 0x5cb4e0 | 39 |
| expr_79 | ExprNode | None (ram, 0x31eca0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5cb4e0 | 40 |
| expr_81 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x44, 4) | — | — |
| stmt_82 | StmtNode | load | 0x5cb4e4 | 41 |
| expr_83 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5cb4e4 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | load | 0x5cb4e8 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000ed, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5cb4e8 | 44 |
| expr_89 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5cb4e8 | 45 |
| expr_91 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (ram, 0xd18340, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5cb4e8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5cb4ec | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x5cb4f0 | 48 |
| expr_97 | ExprNode | None (ram, 0x5cb57c, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5cb4f0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000019f, 8) (ram, 0xd18340, 8) | — | — |
| stmt_100 | StmtNode | load | 0x5cb4f8 | 50 |
| expr_101 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5cb4f8 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x5cb4f8 | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_106 | StmtNode | load | 0x5cb500 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5cb500 | 54 |
| expr_109 | ExprNode | (unique, 0x10000075, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5cb500 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_112 | StmtNode | load | 0x5cb504 | 56 |
| expr_113 | ExprNode | (unique, 0x1000019d, 2) (const, 0x1b1, 4), (unique, 0x1000017d, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5cb504 | 57 |
| expr_115 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5cb508 | 58 |
| expr_117 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006c, 1), (const, 0x0, 2) | — | — |
| stmt_118 | StmtNode | branch | 0x5cb508 | 59 |
| expr_119 | ExprNode | None (ram, 0x5cb57c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5cb508 | 60 |
| expr_121 | ExprNode | (unique, 0x1000006c, 1) (unique, 0x1000019d, 2), (const, 0x100, 2) | — | — |
| stmt_122 | StmtNode | load | 0x5cb50c | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5cb50c | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5cb510 | 63 |
| expr_127 | ExprNode | (unique, 0x24300, 1) (unique, 0x100001ef, 1), (const, 0x7, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5cb510 | 64 |
| expr_129 | ExprNode | (unique, 0x100001ef, 1) (unique, 0x4a100, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5cb514 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x5cb518 | 66 |
| expr_133 | ExprNode | None (ram, 0x5cb550, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | load | 0x5cb51c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5cb51c | 68 |
| expr_137 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x60, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5cb51c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010d, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5cb520 | 70 |
| expr_141 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x5cb520 | 71 |
| expr_143 | ExprNode | None (ram, 0x5cb52c, 1), (unique, 0x31400, 1) | — | — |
| stmt_144 | StmtNode | call | 0x5cb528 | 72 |
| expr_145 | ExprNode | None (ram, 0x31b310, 8), (unique, 0x10000208, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5cb528 | 73 |
| expr_147 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x80, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5cb528 | 74 |
| expr_149 | ExprNode | (unique, 0x10000208, 8) (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | load | 0x5cb52c | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000018d, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5cb52c | 76 |
| expr_153 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (ram, 0xd18340, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5cb52c | 77 |
| expr_155 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5cb52c | 78 |
| expr_157 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | load | 0x5cb538 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5cb538 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | call | 0x5cb53c | 81 |
| expr_163 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5cb53c | 82 |
| expr_165 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x8a, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x5cb540 | 83 |
| expr_167 | ExprNode | None (ram, 0x5cb57c, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5cb540 | 84 |
| expr_169 | ExprNode | (unique, 0x100001af, 8) (ram, 0xd18340, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5cb544 | 85 |
| expr_171 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (ram, 0xd18340, 8) | — | — |
| stmt_172 | StmtNode | return | 0x5cb54c | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5cb54c | 87 |
| expr_175 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8) | — | — |
| stmt_176 | StmtNode | call | 0x5cb554 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x32fea0, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5cb554 | 89 |
| expr_179 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0xae, 4) | — | — |
| stmt_180 | StmtNode | store | 0x5cb558 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000125, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5cb558 | 91 |
| expr_183 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0xb0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5cb558 | 92 |
| expr_185 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | store | 0x5cb55c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5cb55c | 94 |
| expr_189 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0xb3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5cb55c | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5cb55c | 96 |
| expr_193 | ExprNode | (unique, 0x10000135, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | store | 0x5cb56c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001f0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5cb56c | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5cb56c | 99 |
| expr_199 | ExprNode | (unique, 0x100001f0, 8) (ram, 0xd18340, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5cb570 | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (ram, 0xd18340, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x5cb570 | 101 |
| expr_203 | ExprNode | None (ram, 0x5cb578, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x5cb570 | 102 |
| expr_205 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5cb574 | 103 |
| expr_207 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001f8, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | store | 0x5cb574 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5cb574 | 105 |
| expr_211 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5cb574 | 106 |
| expr_213 | ExprNode | (unique, 0x100001f8, 8) (ram, 0xd18340, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5cb574 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5cb57c | 108 |
| expr_217 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x1000019f, 8), (unique, 0x1000019f, 8), (un... | — | — |
| stmt_218 | StmtNode | assignment | 0x5cb57c | 109 |
| expr_219 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000210, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5cb57c | 110 |
| expr_221 | ExprNode | (unique, 0x10000210, 8) (unique, 0x100001c7, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5cb57c | 111 |
| expr_223 | ExprNode | (ram, 0xd18340, 8) (unique, 0x10000218, 8) | — | — |
| stmt_224 | StmtNode | load | 0x5cb580 | 112 |
| expr_225 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5cb580 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x5cb580 | 114 |
| expr_229 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_230 | StmtNode | load | 0x5cb588 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5cb588 | 116 |
| expr_233 | ExprNode | (unique, 0x1000007d, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5cb588 | 117 |
| expr_235 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_236 | StmtNode | call | 0x5cb58c | 118 |
| expr_237 | ExprNode | None (ram, 0x3314b0, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5cb58c | 119 |
| expr_239 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x98, 4) | — | — |
| stmt_240 | StmtNode | call | 0x5cb594 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (ram, 0x31b6f0, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5cb594 | 121 |
| expr_243 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x9b, 4) | — | — |
| stmt_244 | StmtNode | store | 0x5cb598 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5cb598 | 123 |
| expr_247 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x9d, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5cb598 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_250 | StmtNode | call | 0x5cb5a8 | 125 |
| expr_251 | ExprNode | None (ram, 0x5caaf0, 8), (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | return | 0x5cb5a8 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5cb5a8 | 127 |
| expr_255 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0xa8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5cb5a8 | 128 |
| expr_257 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cb4a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001cf, 8) | exact |
| 1 | 0x5cb4a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x5cb4a4 | (unique, 0x100001cf, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100001cf, 8) | (unique, 0xbc00, 8) | inferred |
| 3 | 0x5cb4a8 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x5cb4a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5cb544, 1) |  | (ram, 0x5cb544, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x5cb4ac | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 6 | 0x5cb4ac | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x1a, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x1a, 4) | inferred |
| 7 | 0x5cb4ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x5cb4b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5cb4b0 | if ((unique, 0x31600, 1)) goto (ram, 0x5cb544, 1) |  | (ram, 0x5cb544, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x5cb4b4 | if ((register, 0x4010, 1)) goto (ram, 0x5cb4e8, 1) |  | (ram, 0x5cb4e8, 1), (register, 0x4010, 1) | inferred |
| 11 | 0x5cb4b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x5cb4b8 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5cb4b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000095, 8), (const, 0x18, 8) | inferred |
| 14 | 0x5cb4bc | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5cb4bc | if ((unique, 0x31400, 1)) goto (ram, 0x5cb4d8, 1) |  | (ram, 0x5cb4d8, 1), (unique, 0x31400, 1) | inferred |
| 16 | 0x5cb4c4 | (ram, 0x325610, 8)((unique, 0x100001d7, 8)) |  | (ram, 0x325610, 8), (unique, 0x100001d7, 8) | inferred |
| 17 | 0x5cb4c4 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x28, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x28, 4) | inferred |
| 18 | 0x5cb4c4 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 19 | 0x5cb4c8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x5cb4c8 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5cb4c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a5, 8), (const, 0x18, 8) | inferred |
| 22 | 0x5cb4cc | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5cb4cc | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b5, 8), (const, 0x8, 8) | inferred |
| 24 | 0x5cb4d0 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 25 | 0x5cb4d0 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x33, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x33, 4) | inferred |
| 26 | 0x5cb4d4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 27 | 0x5cb4d4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 28 | 0x5cb4d4 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5cb4d4 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 30 | 0x5cb4d4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x100000c5, 8), (const, 0x18, 8) | inferred |
| 31 | 0x5cb4d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x5cb4d8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x48400, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x48400, 8) | inferred |
| 33 | 0x5cb4d8 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x48700, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x48700, 8) | inferred |
| 34 | 0x5cb4d8 | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 35 | 0x5cb4d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 36 | 0x5cb4dc | (unique, 0x100001e7, 8) = (unique, 0x100001df, 8) + (const, 0x20, 8) | (unique, 0x100001e7, 8) | (unique, 0x100001df, 8), (const, 0x20, 8) | exact |
| 37 | 0x5cb4dc | (unique, 0x100001df, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001df, 8) | (register, 0x4040, 8) | inferred |
| 38 | 0x5cb4dc | (unique, 0x23700, 8) = cast((unique, 0x100001e7, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e7, 8) | inferred |
| 39 | 0x5cb4e0 | (ram, 0x31eca0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x31eca0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x5cb4e0 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x44, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x44, 4) | inferred |
| 41 | 0x5cb4e4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x5cb4e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 43 | 0x5cb4e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000ed, 8) | exact |
| 44 | 0x5cb4e8 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 45 | 0x5cb4e8 | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 46 | 0x5cb4e8 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5cb4ec | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 48 | 0x5cb4f0 | if ((register, 0x108, 1)) goto (ram, 0x5cb57c, 1) |  | (ram, 0x5cb57c, 1), (register, 0x108, 1) | inferred |
| 49 | 0x5cb4f0 | (unique, 0x1000019f, 8) = copy((ram, 0xd18340, 8)) | (unique, 0x1000019f, 8) | (ram, 0xd18340, 8) | inferred |
| 50 | 0x5cb4f8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 51 | 0x5cb4f8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 52 | 0x5cb4f8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 53 | 0x5cb500 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 54 | 0x5cb500 | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 55 | 0x5cb500 | (unique, 0xe300, 8) = ptradd((unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 56 | 0x5cb504 | (unique, 0x1000019d, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000019d, 2) | (const, 0x1b1, 4), (unique, 0x1000017d, 8) | exact |
| 57 | 0x5cb504 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x1000017d, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 58 | 0x5cb508 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000006c, 1), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000006c, 1), (const, 0x0, 2) | inferred |
| 59 | 0x5cb508 | if ((unique, 0x30c00, 1)) goto (ram, 0x5cb57c, 1) |  | (ram, 0x5cb57c, 1), (unique, 0x30c00, 1) | inferred |
| 60 | 0x5cb508 | (unique, 0x1000006c, 1) = int_and((unique, 0x1000019d, 2), (const, 0x100, 2)) | (unique, 0x1000006c, 1) | (unique, 0x1000019d, 2), (const, 0x100, 2) | inferred |
| 61 | 0x5cb50c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x5cb50c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 63 | 0x5cb510 | (unique, 0x24300, 1) = int_and((unique, 0x100001ef, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100001ef, 1), (const, 0x7, 1) | inferred |
| 64 | 0x5cb510 | (unique, 0x100001ef, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001ef, 1) | (unique, 0x4a100, 1) | inferred |
| 65 | 0x5cb514 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 66 | 0x5cb518 | if ((register, 0x108, 1)) goto (ram, 0x5cb550, 1) |  | (ram, 0x5cb550, 1), (register, 0x108, 1) | inferred |
| 67 | 0x5cb51c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x5cb51c | (unique, 0x1000010d, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 69 | 0x5cb51c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010d, 8), (const, 0x20, 8) | inferred |
| 70 | 0x5cb520 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5cb520 | if ((unique, 0x31400, 1)) goto (ram, 0x5cb52c, 1) |  | (ram, 0x5cb52c, 1), (unique, 0x31400, 1) | inferred |
| 72 | 0x5cb528 | (ram, 0x31b310, 8)((unique, 0x10000208, 8)) |  | (ram, 0x31b310, 8), (unique, 0x10000208, 8) | inferred |
| 73 | 0x5cb528 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x80, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x80, 4) | inferred |
| 74 | 0x5cb528 | (unique, 0x10000208, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8) | inferred |
| 75 | 0x5cb52c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000018d, 8) | exact |
| 76 | 0x5cb52c | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 77 | 0x5cb52c | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5cb52c | (unique, 0x1000018d, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5cb538 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x5cb538 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 81 | 0x5cb53c | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5cb53c | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x8a, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x8a, 4) | inferred |
| 83 | 0x5cb540 | branch((ram, 0x5cb57c, 1)) |  | (ram, 0x5cb57c, 1) | inferred |
| 84 | 0x5cb540 | (unique, 0x100001af, 8) = copy((ram, 0xd18340, 8)) | (unique, 0x100001af, 8) | (ram, 0xd18340, 8) | inferred |
| 85 | 0x5cb544 | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 86 | 0x5cb54c | return  |  | (const, 0x0, 8) | inferred |
| 87 | 0x5cb54c | (ram, 0xd18340, 8) = copy((ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8) | inferred |
| 88 | 0x5cb554 | (register, 0x4000, 8) = (ram, 0x32fea0, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32fea0, 8), (const, 0x18, 8) | inferred |
| 89 | 0x5cb554 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0xae, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0xae, 4) | inferred |
| 90 | 0x5cb558 | *((unique, 0x10000125, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000125, 8), (register, 0x4000, 8) | exact |
| 91 | 0x5cb558 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0xb0, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0xb0, 4) | inferred |
| 92 | 0x5cb558 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5cb55c | *((unique, 0x10000135, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000135, 8), (const, 0x0, 8) | exact |
| 94 | 0x5cb55c | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0xb3, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0xb3, 4) | inferred |
| 95 | 0x5cb55c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 96 | 0x5cb55c | (unique, 0x10000135, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5cb56c | *((unique, 0xc200, 8)) = (unique, 0x100001f0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001f0, 8) | exact |
| 98 | 0x5cb56c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 99 | 0x5cb56c | (unique, 0x100001f0, 8) = cast((ram, 0xd18340, 8)) | (unique, 0x100001f0, 8) | (ram, 0xd18340, 8) | inferred |
| 100 | 0x5cb570 | (unique, 0x31600, 1) = int_notequal((ram, 0xd18340, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd18340, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5cb570 | if ((unique, 0x31600, 1)) goto (ram, 0x5cb578, 1) |  | (ram, 0x5cb578, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x5cb570 | (unique, 0x100001b7, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x5cb574 | (unique, 0x10000200, 8) = (unique, 0x100001f8, 8) + (const, 0x10, 8) | (unique, 0x10000200, 8) | (unique, 0x100001f8, 8), (const, 0x10, 8) | exact |
| 104 | 0x5cb574 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 105 | 0x5cb574 | (unique, 0x100001bf, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8) | inferred |
| 106 | 0x5cb574 | (unique, 0x100001f8, 8) = cast((ram, 0xd18340, 8)) | (unique, 0x100001f8, 8) | (ram, 0xd18340, 8) | inferred |
| 107 | 0x5cb574 | (unique, 0xc200, 8) = cast((unique, 0x10000200, 8)) | (unique, 0xc200, 8) | (unique, 0x10000200, 8) | inferred |
| 108 | 0x5cb57c | (unique, 0x100001c7, 8) = phi((unique, 0x1000019f, 8), (unique, 0x1000019f, 8), (unique, 0x100001af, 8), (unique, 0x100001b7, 8), (unique, 0x100001bf, 8)) | (unique, 0x100001c7, 8) | (unique, 0x1000019f, 8), (unique, 0x1000019f, 8), (unique, 0x100001... | inferred |
| 109 | 0x5cb57c | (unique, 0x10000218, 8) = copy((unique, 0x10000210, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000210, 8) | inferred |
| 110 | 0x5cb57c | (unique, 0x10000210, 8) = cast((unique, 0x100001c7, 8)) | (unique, 0x10000210, 8) | (unique, 0x100001c7, 8) | inferred |
| 111 | 0x5cb57c | (ram, 0xd18340, 8) = cast((unique, 0x10000218, 8)) | (ram, 0xd18340, 8) | (unique, 0x10000218, 8) | inferred |
| 112 | 0x5cb580 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 113 | 0x5cb580 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 114 | 0x5cb580 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 115 | 0x5cb588 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 116 | 0x5cb588 | (unique, 0x1000007d, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000007d, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 117 | 0x5cb588 | (unique, 0xe300, 8) = ptradd((unique, 0x1000007d, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007d, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 118 | 0x5cb58c | (ram, 0x3314b0, 8)((register, 0x4000, 8)) |  | (ram, 0x3314b0, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x5cb58c | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x98, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x98, 4) | inferred |
| 120 | 0x5cb594 | (register, 0x4000, 8) = (ram, 0x31b6f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31b6f0, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x5cb594 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x9b, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x9b, 4) | inferred |
| 122 | 0x5cb598 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 123 | 0x5cb598 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x9d, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x9d, 4) | inferred |
| 124 | 0x5cb598 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 125 | 0x5cb5a8 | (ram, 0x5caaf0, 8)((register, 0x4000, 8)) |  | (ram, 0x5caaf0, 8), (register, 0x4000, 8) | inferred |
| 126 | 0x5cb5a8 | return  |  | (const, 0x0, 8) | inferred |
| 127 | 0x5cb5a8 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0xa8, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0xa8, 4) | inferred |
| 128 | 0x5cb5a8 | (ram, 0xd18340, 8) = copy((ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x5cb494\n0x5cb4a8"]
    BB1["Block 1\n0x5cb4ac\n0x5cb4b0"]
    BB2["Block 2\n0x5cb4b4\n0x5cb4b4"]
    BB3["Block 3\n0x5cb4b8\n0x5cb4bc"]
    BB4["Block 4\n0x5cb4c0\n0x5cb4d4"]
    BB5["Block 5\n0x5cb4d8\n0x5cb4e4"]
    BB6["Block 6\n0x5cb4e8\n0x5cb4f0"]
    BB7["Block 7\n0x5cb4f4\n0x5cb508"]
    BB8["Block 8\n0x5cb50c\n0x5cb518"]
    BB9["Block 9\n0x5cb550\n0x5cb570"]
    BB10["Block 10\n0x5cb574\n0x5cb574"]
    BB11["Block 11\n0x5cb51c\n0x5cb520"]
    BB12["Block 12\n0x5cb524\n0x5cb528"]
    BB13["Block 13\n0x5cb52c\n0x5cb540"]
    BB14["Block 14\n0x5cb57c\n0x5cb5a8"]
    BB15["Block 15\n0x5cb544\n0x5cb54c"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cb494 | 0x5cb4a8 | 0 | 2 |
| 1 | 0x5cb4ac | 0x5cb4b0 | 1 | 2 |
| 2 | 0x5cb4b4 | 0x5cb4b4 | 1 | 2 |
| 3 | 0x5cb4b8 | 0x5cb4bc | 1 | 2 |
| 4 | 0x5cb4c0 | 0x5cb4d4 | 1 | 1 |
| 5 | 0x5cb4d8 | 0x5cb4e4 | 2 | 1 |
| 6 | 0x5cb4e8 | 0x5cb4f0 | 2 | 2 |
| 7 | 0x5cb4f4 | 0x5cb508 | 1 | 2 |
| 8 | 0x5cb50c | 0x5cb518 | 1 | 2 |
| 9 | 0x5cb550 | 0x5cb570 | 1 | 2 |
| 10 | 0x5cb574 | 0x5cb574 | 1 | 1 |
| 11 | 0x5cb51c | 0x5cb520 | 1 | 2 |
| 12 | 0x5cb524 | 0x5cb528 | 1 | 1 |
| 13 | 0x5cb52c | 0x5cb540 | 2 | 1 |
| 14 | 0x5cb57c | 0x5cb5a8 | 5 | 0 |
| 15 | 0x5cb544 | 0x5cb54c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x5cb494\n0x5cb4ab"]
    BB1["Block 1\n0x5cb4ac\n0x5cb4b3"]
    BB2["Block 2\n0x5cb4b4\n0x5cb4b7"]
    BB3["Block 3\n0x5cb4b8\n0x5cb4bf"]
    BB4["Block 4\n0x5cb4c0\n0x5cb4d7"]
    BB5["Block 5\n0x5cb4d8\n0x5cb4e7"]
    BB6["Block 6\n0x5cb4e8\n0x5cb4f3"]
    BB7["Block 7\n0x5cb4f4\n0x5cb50b"]
    BB8["Block 8\n0x5cb50c\n0x5cb51b"]
    BB9["Block 9\n0x5cb51c\n0x5cb523"]
    BB10["Block 10\n0x5cb524\n0x5cb52b"]
    BB11["Block 11\n0x5cb52c\n0x5cb543"]
    BB12["Block 12\n0x5cb544\n0x5cb54f"]
    BB13["Block 13\n0x5cb550\n0x5cb573"]
    BB14["Block 14\n0x5cb574\n0x5cb577"]
    BB15["Block 15\n0x5cb578\n0x5cb57b"]
    BB16["Block 16\n0x5cb57c\n0x5cb5ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cb494 | 0x5cb4ab | 6 |
| 1 | 0x5cb4ac | 0x5cb4b3 | 2 |
| 2 | 0x5cb4b4 | 0x5cb4b7 | 1 |
| 3 | 0x5cb4b8 | 0x5cb4bf | 2 |
| 4 | 0x5cb4c0 | 0x5cb4d7 | 6 |
| 5 | 0x5cb4d8 | 0x5cb4e7 | 4 |
| 6 | 0x5cb4e8 | 0x5cb4f3 | 3 |
| 7 | 0x5cb4f4 | 0x5cb50b | 6 |
| 8 | 0x5cb50c | 0x5cb51b | 4 |
| 9 | 0x5cb51c | 0x5cb523 | 2 |
| 10 | 0x5cb524 | 0x5cb52b | 2 |
| 11 | 0x5cb52c | 0x5cb543 | 6 |
| 12 | 0x5cb544 | 0x5cb54f | 3 |
| 13 | 0x5cb550 | 0x5cb573 | 9 |
| 14 | 0x5cb574 | 0x5cb577 | 1 |
| 15 | 0x5cb578 | 0x5cb57b | 1 |
| 16 | 0x5cb57c | 0x5cb5ab | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 6 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |
| parameter | bUpdateMatrix | bool |
| parameter | pObj | RwObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x31eca0, 8) |
| call_arg | callee: (ram, 0x31b310, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32fea0, 8) |
| global_write | addr: (unique, 0x10000125, 8) |
| global_write | addr: (unique, 0x10000135, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3314b0, 8) |
| call_arg | callee: (ram, 0x31b6f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x5caaf0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AttachToRwObject["AttachToRwObject"]
    AttachToRwObject_caller["AttachToRwObject"]
    AttachToRwObject_caller --> AttachToRwObject
    AllocateMatrix_callee["AllocateMatrix"]
    AttachToRwObject -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    AttachToRwObject -->|"call"| UpdateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    AttachToRwObject -->|"call"| UpdateMatrix_callee
    AddToMovingList_callee["AddToMovingList"]
    AttachToRwObject -->|"call"| AddToMovingList_callee
    None_callee[""]
    AttachToRwObject --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    AttachToRwObject -->|"call"| operator_new_callee
    AddRef_callee["AddRef"]
    AttachToRwObject -->|"call"| AddRef_callee
    AddEntity_callee["AddEntity"]
    AttachToRwObject -->|"call"| AddEntity_callee
    CreateEffects_callee["CreateEffects"]
    AttachToRwObject -->|"call"| CreateEffects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AttachToRwObject` | `CEntity` | `0x32c540` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5cb4c4` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5cb4d0` | No | Yes | UpdateMatrix |
| `UpdateMatrix` | `CMatrix` | `0x31eca0` | `0x5cb4e0` | No | Yes | UpdateMatrix |
| `AddToMovingList` | `CPhysical` | `0x31b310` | `0x5cb528` | No | Yes | AddToMovingList |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5cb53c` | Yes | No |  |
| `operator_new` | `CPtrNodeDoubleLink` | `0x32fea0` | `0x5cb554` | No | Yes | operator_new |
| `AddRef` | `CBaseModelInfo` | `0x3314b0` | `0x5cb58c` | No | Yes | AddRef |
| `AddEntity` | `CStreaming` | `0x31b6f0` | `0x5cb594` | No | Yes | AddEntity |
| `CreateEffects` | `CEntity` | `0x5caaf0` | `0x5cb5a8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947350` | — | — | DATA | No | Yes |
| `0x32c54c` | CEntity::AttachToRwObject | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x8782a8` | — | — | INDIRECTION | No | Yes |
| `0x8ceb38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEntity::AttachToRwObject | CEntity | WRITE | Yes | Yes |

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
