# Function: `PickUpObject`

> **Qualified Name:** `CRope::PickUpObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fa508` |
| **Signature** | `void PickUpObject(CRope * this, CEntity * pToBePickedUp)` |
| **Return Type** | `void` |
| **Namespace** | `CRope` |
| **Class** | `CRope` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 92 |
| **Body Range** | `0x5fa508` .. `0x5fa677` |

## Function Metadata

**Comment:**

Ropes.cpp:1186
DWARF DIE: a90c30
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PickUpObject(CRope * this, CEntity * pToBePickedUp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fa508
 * Qualified namespace: CRope
 * Class / struct (namespace): CRope
 * Signature: void PickUpObject(CRope * this, CEntity * pToBePickedUp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddToMovingList @ 0x31b310 | CPhysical
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: CPhysical * | CPhysical
 * TYPE: byte | byte
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CRope * | CRope
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Ropes.cpp:1186
   DWARF DIE: a90c30
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PickUpObject(CRope * this, CEntity * pToBePickedUp) */

void __thiscall CRope::PickUpObject(CRope *this,CEntity *pToBePickedUp)

{
  CPhysical **ppAddress;
  byte bVar1;
  CPhysical *pCVar2;
  CMatrix *pCVar3;
  CObject *pCVar4;
  CVector CVar5;
  RwV3d local_40;
  
  pCVar2 = this->m_pWinchCarriedObject;
  if (pCVar2 != (CPhysical *)pToBePickedUp) {
    ppAddress = &this->m_pWinchCarriedObject;
    if (pCVar2 != (CPhysical *)0x0) {
                    /* Begin: inline void ReleasePickedUpObject(CRope * this)
                       Begin: inline void SetNeverGoStatic(CPhysical * this, bool bArg) */
      pCVar2->m_nPhysicalFlags = (CPhysicalFlags)((uint)pCVar2->m_nPhysicalFlags & 0xfdffffff);
      this->m_pWinchCarriedObject->m_nPhysicalFlags =
           (CPhysicalFlags)((uint)this->m_pWinchCarriedObject->m_nPhysicalFlags & 0x7fffffff);
      this->m_pWinchCarriedObject = (CPhysical *)0x0;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
      (this->m_pWinchHookObject->super_CPhysical).super_CEntity.m_nFlags =
           (CFlags)((ulong)(this->m_pWinchHookObject->super_CPhysical).super_CEntity.m_nFlags | 1);
      this->m_WinchDisabled = '<';
    }
    *ppAddress = (CPhysical *)pToBePickedUp;
    CEntity::RegisterReference(pToBePickedUp,(CEntity **)ppAddress);
                    /* Begin: inline float FindPickUpHeight(CEntity * pCarried)
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    pCVar4 = this->m_pWinchHookObject;
    local_40.z = (CModelInfo::ms_modelInfoPtrs[pToBePickedUp->m_nModelIndex]->m_pColModel->
                 super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
    local_40.x = 0.0;
    local_40.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CVar5 = operator*(((*ppAddress)->super_CEntity).super_CPlaceable.m_pMat,(CVector *)&local_40);
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar3 = (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar3 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x
           = CVar5.super_RwV3d.x;
      (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y
           = CVar5.super_RwV3d.y;
      (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z
           = CVar5.super_RwV3d.z;
    }
    else {
      pCVar3->tx = CVar5.super_RwV3d.x;
      ((pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = CVar5.super_RwV3d.y;
      ((pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = CVar5.super_RwV3d.z;
    }
    pCVar4 = this->m_pWinchHookObject;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
    (pCVar4->super_CPhysical).super_CEntity.m_nFlags =
         (CFlags)((ulong)(pCVar4->super_CPhysical).super_CEntity.m_nFlags & 0xfffffffffffffffe);
                    /* Begin: inline void SetNeverGoStatic(CPhysical * this, bool bArg) */
    (*ppAddress)->m_nPhysicalFlags =
         (CPhysicalFlags)((uint)(*ppAddress)->m_nPhysicalFlags | 0x2000000);
    bVar1 = (byte)pToBePickedUp->m_info & 7;
    if (bVar1 == 4) {
      pCVar2 = *ppAddress;
      if (((ulong)(pCVar2->super_CEntity).m_nFlags & 0x40004) != 0) {
        (*(pCVar2->super_CEntity).super_CPlaceable._vptr_CPlaceable[5])(pCVar2,0);
        CPhysical::AddToMovingList(*ppAddress);
        (*ppAddress)->m_nNoOfStaticFrames = '\0';
      }
    }
    else {
                    /* Begin: lexical_block_8
                       Unresolved local var: CVehicle * pVeh@[???] */
      if ((bVar1 == 2) && (((byte)pToBePickedUp->m_info & 0xf8) == 0x10)) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
        pToBePickedUp->m_info = (CEntityInfo)0x1a;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fa508` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5fa51c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x5fa51c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5fa524` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000427, 8)` | Integer inequality comparison (!=) |
| 4 | `0x5fa524` | **CAST** | `(unique, 0x10000427, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 5 | `0x5fa528` | **CBRANCH** | `` | `(ram, 0x5fa664, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5fa52c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5fa530` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x5fa530` | **CBRANCH** | `` | `(ram, 0x5fa574, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5fa534` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x5fa534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5fa538` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5fa540` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000042f, 4), (const, 0xfdffffff, 4)` | Bitwise AND |
| 13 | `0x5fa540` | **CAST** | `(unique, 0x1000042f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 14 | `0x5fa544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000433, 4)` | Store value to memory address |
| 15 | `0x5fa544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5fa544` | **CAST** | `(unique, 0x10000433, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 17 | `0x5fa548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x5fa548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5fa54c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x5fa54c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5fa550` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000437, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| 22 | `0x5fa550` | **CAST** | `(unique, 0x10000437, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 23 | `0x5fa554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000043b, 4)` | Store value to memory address |
| 24 | `0x5fa554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5fa554` | **CAST** | `(unique, 0x1000043b, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 26 | `0x5fa558` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x5fa558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5fa55c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x5fa55c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5fa560` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x5fa560` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5fa560` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5fa560` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000be, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5fa564` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x1000043f, 8), (const, 0x1, 8)` | Bitwise OR |
| 35 | `0x5fa564` | **CAST** | `(unique, 0x1000043f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 36 | `0x5fa568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000447, 8)` | Store value to memory address |
| 37 | `0x5fa568` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5fa568` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5fa568` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e6, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5fa568` | **CAST** | `(unique, 0x10000447, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 41 | `0x5fa56c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3c, 1)` | Store value to memory address |
| 42 | `0x5fa56c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x33a, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5fa570` | **BRANCH** | `` | `(ram, 0x5fa578, 1)` | Unconditional jump to target address |
| 44 | `0x5fa580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000044f, 8)` | Store value to memory address |
| 45 | `0x5fa580` | **CAST** | `(unique, 0x1000044f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 46 | `0x5fa584` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x10000457, 8)` | Direct function call |
| 47 | `0x5fa584` | **CAST** | `(unique, 0x10000457, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 48 | `0x5fa58c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 49 | `0x5fa58c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 50 | `0x5fa58c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5fa594` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 52 | `0x5fa59c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 53 | `0x5fa59c` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5fa59c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004e, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5fa5a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 56 | `0x5fa5a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x5fa5a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5fa5a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x5fa5a8` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5fa5a8` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5fa5a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000126, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5fa5ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x5fa5ac` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5fa5ac` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(unique, 0x100003af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5fa5ac` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(unique, 0x100003bf, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5fa5ac` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0x100003cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5fa5ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5fa5b0` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 69 | `0x5fa5b0` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x5fa5b0` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x5fa5b8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x1000045f, 8)` | Direct function call |
| 72 | `0x5fa5b8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x5fa5b8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x5fa5b8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x5fa5b8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5fa5b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5fa5b8` | **CAST** | `(unique, 0x1000045f, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 78 | `0x5fa5bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x5fa5bc` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5fa5bc` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5fa5bc` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5fa5bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5fa5c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 84 | `0x5fa5c0` | **CBRANCH** | `` | `(ram, 0x5fa5dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x5fa5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 86 | `0x5fa5c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5fa5c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x5fa5c8` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5fa5c8` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5fa5c8` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5fa5c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5fa5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 93 | `0x5fa5cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5fa5d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x5fa5d0` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5fa5d0` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5fa5d0` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5fa5d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001de, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5fa5d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 100 | `0x5fa5d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5fa5d8` | **BRANCH** | `` | `(ram, 0x5fa5e4, 1)` | Unconditional jump to target address |
| 102 | `0x5fa5dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000407, 8), (register, 0x5000, 4)` | Store value to memory address |
| 103 | `0x5fa5dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 104 | `0x5fa5dc` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5fa5dc` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5fa5dc` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5fa5dc` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5fa5dc` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5fa5dc` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5fa5dc` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5fa5dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000246, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5fa5dc` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x10000256, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5fa5dc` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x1000026e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5fa5dc` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x1000027e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5fa5dc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000028e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5fa5dc` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5fa5dc` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0x100003f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5fa5e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 119 | `0x5fa5e0` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5fa5e0` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x100002a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5fa5e0` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x100002b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5fa5e0` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x100002c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5fa5e0` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5fa5e0` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x100002e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5fa5e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5fa5e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 127 | `0x5fa5e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x5fa5e8` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5fa5e8` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5fa5e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031e, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5fa5ec` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000467, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 132 | `0x5fa5ec` | **CAST** | `(unique, 0x10000467, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 133 | `0x5fa5f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000046f, 8)` | Store value to memory address |
| 134 | `0x5fa5f0` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5fa5f0` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x10000336, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5fa5f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000346, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5fa5f0` | **CAST** | `(unique, 0x1000046f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 138 | `0x5fa5f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 139 | `0x5fa5f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x5fa5f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5fa5fc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000477, 4), (const, 0x2000000, 4)` | Bitwise OR |
| 142 | `0x5fa5fc` | **CAST** | `(unique, 0x10000477, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 143 | `0x5fa600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000047b, 4)` | Store value to memory address |
| 144 | `0x5fa600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5fa600` | **CAST** | `(unique, 0x1000047b, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 146 | `0x5fa604` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 147 | `0x5fa604` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5fa608` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000047f, 1), (const, 0x7, 1)` | Bitwise AND |
| 149 | `0x5fa608` | **CAST** | `(unique, 0x1000047f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 150 | `0x5fa60c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 151 | `0x5fa610` | **CBRANCH** | `` | `(ram, 0x5fa634, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x5fa614` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 153 | `0x5fa618` | **CBRANCH** | `` | `(ram, 0x5fa664, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x5fa61c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000488, 1), (const, 0xf8, 1)` | Bitwise AND |
| 155 | `0x5fa61c` | **CAST** | `(unique, 0x10000488, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 156 | `0x5fa620` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 157 | `0x5fa624` | **CBRANCH** | `` | `(ram, 0x5fa664, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 158 | `0x5fa62c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1a, 1)` | Store value to memory address |
| 159 | `0x5fa62c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5fa630` | **BRANCH** | `` | `(ram, 0x5fa664, 1)` | Unconditional jump to target address |
| 161 | `0x5fa634` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 162 | `0x5fa638` | **LOAD** | `(unique, 0x1000041f, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x5fa638` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5fa638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037e, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5fa63c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000480, 8), (const, 0x40004, 8)` | Bitwise AND |
| 166 | `0x5fa63c` | **CAST** | `(unique, 0x10000480, 8)` | `(unique, 0x1000041f, 8)` | Type cast without changing bit representation |
| 167 | `0x5fa640` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 168 | `0x5fa640` | **CBRANCH** | `` | `(ram, 0x5fa664, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 169 | `0x5fa644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000040f, 8)` | Load value from memory address |
| 170 | `0x5fa644` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5fa644` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5fa644` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(unique, 0x100003ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5fa64c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x5fa64c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x5fa650` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 176 | `0x5fa650` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5fa650` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5fa654` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 179 | `0x5fa658` | **CALL** | `` | `(ram, 0x31b310, 8), (register, 0x4000, 8)` | Direct function call |
| 180 | `0x5fa658` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5fa658` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5fa65c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 183 | `0x5fa660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 184 | `0x5fa660` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5fa674` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | ? | — | 125 | 557 | 432 |
| pToBePickedUp | (register, 0x4008, 8) | ? | — | 93 | 653 | 560 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 231 | 625 | 394 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 27 | 526 | 499 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 165 | 515 | 350 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 474 | 643 | 169 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 474 | 475 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 475 | 476 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 476 | 476 | 0 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 91 | 654 | 563 |
| this | (register, 0x4000, 8) | ? | — | 522 | 542 | 20 |
| CVar5 | (VARIABLE, 0x0, 12) | ? | — | 123 | 283 | 160 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 140 | 613 | 473 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 101 | 595 | 494 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pToBePickedUp | CEntity * | 1 |
| this | CRope * | 1 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 57

## Decompiler AST

Nodes: 386 | Edges: 385

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fa508 | — |
| block_1 | BlockNode | B1 | 0x5fa52c | — |
| block_2 | BlockNode | B2 | 0x5fa534 | — |
| block_3 | BlockNode | B3 | 0x5fa578 | — |
| block_4 | BlockNode | B4 | 0x5fa5dc | — |
| block_5 | BlockNode | B5 | 0x5fa5c4 | — |
| block_6 | BlockNode | B6 | 0x5fa5e4 | — |
| block_7 | BlockNode | B7 | 0x5fa634 | — |
| block_8 | BlockNode | B8 | 0x5fa644 | — |
| block_9 | BlockNode | B9 | 0x5fa614 | — |
| block_10 | BlockNode | B10 | 0x5fa61c | — |
| block_11 | BlockNode | B11 | 0x5fa628 | — |
| block_12 | BlockNode | B12 | 0x5fa664 | — |
| stmt_0 | StmtNode | assignment | 0x5fa508 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5fa51c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fa51c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x328, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fa524 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000427, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5fa524 | 4 |
| expr_9 | ExprNode | (unique, 0x10000427, 8) (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5fa528 | 5 |
| expr_11 | ExprNode | None (ram, 0x5fa664, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5fa52c | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x328, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fa530 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x5fa530 | 8 |
| expr_17 | ExprNode | None (ram, 0x5fa574, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x5fa534 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5fa534 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5fa538 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x320, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5fa540 | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000042f, 4), (const, 0xfdffffff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5fa540 | 13 |
| expr_27 | ExprNode | (unique, 0x1000042f, 4) (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | store | 0x5fa544 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000433, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5fa544 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5fa544 | 16 |
| expr_33 | ExprNode | (unique, 0x10000433, 4) (unique, 0x24300, 4) | — | — |
| stmt_34 | StmtNode | load | 0x5fa548 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5fa548 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x328, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5fa54c | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5fa54c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5fa550 | 21 |
| expr_43 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000437, 4), (const, 0x7fffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5fa550 | 22 |
| expr_45 | ExprNode | (unique, 0x10000437, 4) (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | store | 0x5fa554 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000043b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5fa554 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5fa554 | 25 |
| expr_51 | ExprNode | (unique, 0x1000043b, 4) (unique, 0x24300, 4) | — | — |
| stmt_52 | StmtNode | load | 0x5fa558 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5fa558 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x320, 8) | — | — |
| stmt_56 | StmtNode | store | 0x5fa55c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5fa55c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x328, 8) | — | — |
| stmt_60 | StmtNode | load | 0x5fa560 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5fa560 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5fa560 | 32 |
| expr_65 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5fa560 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000be, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5fa564 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (unique, 0x1000043f, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5fa564 | 35 |
| expr_71 | ExprNode | (unique, 0x1000043f, 8) (register, 0x4048, 8) | — | — |
| stmt_72 | StmtNode | store | 0x5fa568 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000447, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5fa568 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5fa568 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5fa568 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e6, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5fa568 | 40 |
| expr_81 | ExprNode | (unique, 0x10000447, 8) (register, 0x4048, 8) | — | — |
| stmt_82 | StmtNode | store | 0x5fa56c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3c, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5fa56c | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x33a, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x5fa570 | 43 |
| expr_87 | ExprNode | None (ram, 0x5fa578, 1) | — | — |
| stmt_88 | StmtNode | store | 0x5fa580 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000044f, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5fa580 | 45 |
| expr_91 | ExprNode | (unique, 0x1000044f, 8) (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | call | 0x5fa584 | 46 |
| expr_93 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x10000457, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5fa584 | 47 |
| expr_95 | ExprNode | (unique, 0x10000457, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | load | 0x5fa58c | 48 |
| expr_97 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5fa58c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x5fa58c | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x32, 8) | — | — |
| stmt_102 | StmtNode | load | 0x5fa594 | 51 |
| expr_103 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_104 | StmtNode | load | 0x5fa59c | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5fa59c | 53 |
| expr_107 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5fa59c | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_110 | StmtNode | load | 0x5fa5a0 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | load | 0x5fa5a4 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5fa5a4 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_116 | StmtNode | load | 0x5fa5a8 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5fa5a8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000116, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5fa5a8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000126, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5fa5a8 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000126, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | load | 0x5fa5ac | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5fa5ac | 63 |
| expr_127 | ExprNode | (unique, 0x100003af, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5fa5ac | 64 |
| expr_129 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x100003af, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5fa5ac | 65 |
| expr_131 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x100003bf, 8), (const, 0xc, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5fa5ac | 66 |
| expr_133 | ExprNode | (unique, 0x100003df, 8) (unique, 0x100003cf, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5fa5ac | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003df, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5fa5b0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x5fa5b0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5fa5b0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | call | 0x5fa5b8 | 71 |
| expr_143 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_144 | StmtNode | assignment | 0x5fa5b8 | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5fa5b8 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5fa5b8 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5fa5b8 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x7b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5fa5b8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x7b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5fa5b8 | 77 |
| expr_155 | ExprNode | (unique, 0x1000045f, 8) (register, 0x8, 8) | — | — |
| stmt_156 | StmtNode | load | 0x5fa5bc | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5fa5bc | 79 |
| expr_159 | ExprNode | (unique, 0x1000013e, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5fa5bc | 80 |
| expr_161 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5fa5bc | 81 |
| expr_163 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5fa5bc | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015e, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5fa5c0 | 83 |
| expr_167 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x5fa5c0 | 84 |
| expr_169 | ExprNode | None (ram, 0x5fa5dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_170 | StmtNode | store | 0x5fa5c4 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5fa5c4 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_174 | StmtNode | load | 0x5fa5c8 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5fa5c8 | 88 |
| expr_177 | ExprNode | (unique, 0x1000017e, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5fa5c8 | 89 |
| expr_179 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5fa5c8 | 90 |
| expr_181 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5fa5c8 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019e, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | store | 0x5fa5cc | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5fa5cc | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_188 | StmtNode | load | 0x5fa5d0 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5fa5d0 | 95 |
| expr_191 | ExprNode | (unique, 0x100001be, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5fa5d0 | 96 |
| expr_193 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5fa5d0 | 97 |
| expr_195 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5fa5d0 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001de, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | store | 0x5fa5d4 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5fa5d4 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x5fa5d8 | 101 |
| expr_203 | ExprNode | None (ram, 0x5fa5e4, 1) | — | — |
| stmt_204 | StmtNode | store | 0x5fa5dc | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000407, 8), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | store | 0x5fa5dc | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5fa5dc | 104 |
| expr_209 | ExprNode | (unique, 0x100001fe, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5fa5dc | 105 |
| expr_211 | ExprNode | (unique, 0x1000020e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5fa5dc | 106 |
| expr_213 | ExprNode | (unique, 0x10000216, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5fa5dc | 107 |
| expr_215 | ExprNode | (unique, 0x10000226, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5fa5dc | 108 |
| expr_217 | ExprNode | (unique, 0x10000236, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5fa5dc | 109 |
| expr_219 | ExprNode | (unique, 0x10000246, 8) (unique, 0x10000226, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5fa5dc | 110 |
| expr_221 | ExprNode | (unique, 0x10000256, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5fa5dc | 111 |
| expr_223 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000246, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5fa5dc | 112 |
| expr_225 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x10000256, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5fa5dc | 113 |
| expr_227 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x1000026e, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5fa5dc | 114 |
| expr_229 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x1000027e, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5fa5dc | 115 |
| expr_231 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000028e, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5fa5dc | 116 |
| expr_233 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5fa5dc | 117 |
| expr_235 | ExprNode | (unique, 0x10000407, 8) (unique, 0x100003f7, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | store | 0x5fa5e0 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5fa5e0 | 119 |
| expr_239 | ExprNode | (unique, 0x100002a6, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5fa5e0 | 120 |
| expr_241 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x100002a6, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5fa5e0 | 121 |
| expr_243 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x100002b6, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5fa5e0 | 122 |
| expr_245 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100002c6, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5fa5e0 | 123 |
| expr_247 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5fa5e0 | 124 |
| expr_249 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100002e6, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5fa5e0 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f6, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | load | 0x5fa5e4 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_254 | StmtNode | load | 0x5fa5e8 | 127 |
| expr_255 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5fa5e8 | 128 |
| expr_257 | ExprNode | (unique, 0x1000030e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5fa5e8 | 129 |
| expr_259 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x1000030e, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5fa5e8 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031e, 8), (const, 0x28, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5fa5ec | 131 |
| expr_263 | ExprNode | (register, 0x4048, 8) (unique, 0x10000467, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5fa5ec | 132 |
| expr_265 | ExprNode | (unique, 0x10000467, 8) (register, 0x4048, 8) | — | — |
| stmt_266 | StmtNode | store | 0x5fa5f0 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000046f, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5fa5f0 | 134 |
| expr_269 | ExprNode | (unique, 0x10000336, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5fa5f0 | 135 |
| expr_271 | ExprNode | (unique, 0x10000346, 8) (unique, 0x10000336, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5fa5f0 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000346, 8), (const, 0x28, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5fa5f0 | 137 |
| expr_275 | ExprNode | (unique, 0x1000046f, 8) (register, 0x4048, 8) | — | — |
| stmt_276 | StmtNode | load | 0x5fa5f4 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | load | 0x5fa5f8 | 139 |
| expr_279 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5fa5f8 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5fa5fc | 141 |
| expr_283 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10000477, 4), (const, 0x2000000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5fa5fc | 142 |
| expr_285 | ExprNode | (unique, 0x10000477, 4) (unique, 0x48f00, 4) | — | — |
| stmt_286 | StmtNode | store | 0x5fa600 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000047b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5fa600 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5fa600 | 145 |
| expr_291 | ExprNode | (unique, 0x1000047b, 4) (unique, 0x59b00, 4) | — | — |
| stmt_292 | StmtNode | load | 0x5fa604 | 146 |
| expr_293 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5fa604 | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5fa608 | 148 |
| expr_297 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000047f, 1), (const, 0x7, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x5fa608 | 149 |
| expr_299 | ExprNode | (unique, 0x1000047f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x5fa60c | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_302 | StmtNode | branch | 0x5fa610 | 151 |
| expr_303 | ExprNode | None (ram, 0x5fa634, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x5fa614 | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_306 | StmtNode | branch | 0x5fa618 | 153 |
| expr_307 | ExprNode | None (ram, 0x5fa664, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x5fa61c | 154 |
| expr_309 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000488, 1), (const, 0xf8, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x5fa61c | 155 |
| expr_311 | ExprNode | (unique, 0x10000488, 1) (unique, 0x4a100, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x5fa620 | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x10, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x5fa624 | 157 |
| expr_315 | ExprNode | None (ram, 0x5fa664, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | store | 0x5fa62c | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1a, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x5fa62c | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x5fa630 | 160 |
| expr_321 | ExprNode | None (ram, 0x5fa664, 1) | — | — |
| stmt_322 | StmtNode | load | 0x5fa634 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | load | 0x5fa638 | 162 |
| expr_325 | ExprNode | (unique, 0x1000041f, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5fa638 | 163 |
| expr_327 | ExprNode | (unique, 0x1000037e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5fa638 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000037e, 8), (const, 0x28, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5fa63c | 165 |
| expr_331 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000480, 8), (const, 0x40004, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5fa63c | 166 |
| expr_333 | ExprNode | (unique, 0x10000480, 8) (unique, 0x1000041f, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5fa640 | 167 |
| expr_335 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x5fa640 | 168 |
| expr_337 | ExprNode | None (ram, 0x5fa664, 1), (unique, 0x31500, 1) | — | — |
| stmt_338 | StmtNode | load | 0x5fa644 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000040f, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5fa644 | 170 |
| expr_341 | ExprNode | (unique, 0x10000396, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5fa644 | 171 |
| expr_343 | ExprNode | (unique, 0x100003ff, 8) (unique, 0x10000396, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5fa644 | 172 |
| expr_345 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x100003ff, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | load | 0x5fa64c | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5fa64c | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | call | 0x5fa650 | 175 |
| expr_351 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5fa650 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xf7, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5fa650 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xf7, 4) | — | — |
| stmt_356 | StmtNode | load | 0x5fa654 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | call | 0x5fa658 | 179 |
| expr_359 | ExprNode | None (ram, 0x31b310, 8), (register, 0x4000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5fa658 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xfb, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5fa658 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xfb, 4) | — | — |
| stmt_364 | StmtNode | load | 0x5fa65c | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_366 | StmtNode | store | 0x5fa660 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x5fa660 | 184 |
| expr_369 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xe8, 8) | — | — |
| stmt_370 | StmtNode | return | 0x5fa674 | 185 |
| expr_371 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fa508 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x5fa51c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x5fa51c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x328, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x328, 8) | inferred |
| 3 | 0x5fa524 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x10000427, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000427, 8) | inferred |
| 4 | 0x5fa524 | (unique, 0x10000427, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000427, 8) | (register, 0x4008, 8) | inferred |
| 5 | 0x5fa528 | if ((register, 0x108, 1)) goto (ram, 0x5fa664, 1) |  | (ram, 0x5fa664, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5fa52c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x328, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x328, 8) | inferred |
| 7 | 0x5fa530 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5fa530 | if ((unique, 0x31600, 1)) goto (ram, 0x5fa574, 1) |  | (ram, 0x5fa574, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x5fa534 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x5fa534 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 11 | 0x5fa538 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x320, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x320, 8) | inferred |
| 12 | 0x5fa540 | (unique, 0x24300, 4) = int_and((unique, 0x1000042f, 4), (const, 0xfdffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x1000042f, 4), (const, 0xfdffffff, 4) | inferred |
| 13 | 0x5fa540 | (unique, 0x1000042f, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000042f, 4) | (unique, 0x48f00, 4) | inferred |
| 14 | 0x5fa544 | *((unique, 0xc000, 8)) = (unique, 0x10000433, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000433, 4) | exact |
| 15 | 0x5fa544 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 16 | 0x5fa544 | (unique, 0x10000433, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000433, 4) | (unique, 0x24300, 4) | inferred |
| 17 | 0x5fa548 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x5fa548 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x328, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x328, 8) | inferred |
| 19 | 0x5fa54c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x5fa54c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 21 | 0x5fa550 | (unique, 0x24300, 4) = int_and((unique, 0x10000437, 4), (const, 0x7fffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000437, 4), (const, 0x7fffffff, 4) | inferred |
| 22 | 0x5fa550 | (unique, 0x10000437, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000437, 4) | (unique, 0x48f00, 4) | inferred |
| 23 | 0x5fa554 | *((unique, 0xc000, 8)) = (unique, 0x1000043b, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000043b, 4) | exact |
| 24 | 0x5fa554 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 25 | 0x5fa554 | (unique, 0x1000043b, 4) = cast((unique, 0x24300, 4)) | (unique, 0x1000043b, 4) | (unique, 0x24300, 4) | inferred |
| 26 | 0x5fa558 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x5fa558 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x320, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x320, 8) | inferred |
| 28 | 0x5fa55c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 29 | 0x5fa55c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x328, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x328, 8) | inferred |
| 30 | 0x5fa560 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x5fa560 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5fa560 | (unique, 0x100000be, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5fa560 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000be, 8), (const, 0x28, 8) | inferred |
| 34 | 0x5fa564 | (register, 0x4048, 8) = int_or((unique, 0x1000043f, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (unique, 0x1000043f, 8), (const, 0x1, 8) | inferred |
| 35 | 0x5fa564 | (unique, 0x1000043f, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000043f, 8) | (register, 0x4048, 8) | inferred |
| 36 | 0x5fa568 | *((unique, 0xc200, 8)) = (unique, 0x10000447, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000447, 8) | exact |
| 37 | 0x5fa568 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5fa568 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5fa568 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e6, 8), (const, 0x28, 8) | inferred |
| 40 | 0x5fa568 | (unique, 0x10000447, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000447, 8) | (register, 0x4048, 8) | inferred |
| 41 | 0x5fa56c | *((unique, 0xbc00, 8)) = (const, 0x3c, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3c, 1) | exact |
| 42 | 0x5fa56c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x33a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x33a, 8) | inferred |
| 43 | 0x5fa570 | branch((ram, 0x5fa578, 1)) |  | (ram, 0x5fa578, 1) | inferred |
| 44 | 0x5fa580 | *((unique, 0x23700, 8)) = (unique, 0x1000044f, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000044f, 8) | exact |
| 45 | 0x5fa580 | (unique, 0x1000044f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000044f, 8) | (register, 0x4008, 8) | inferred |
| 46 | 0x5fa584 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (unique, 0x10000457, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x10000457, 8) | inferred |
| 47 | 0x5fa584 | (unique, 0x10000457, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000457, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x5fa58c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 49 | 0x5fa58c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 50 | 0x5fa58c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x32, 8) | inferred |
| 51 | 0x5fa594 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 52 | 0x5fa59c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 53 | 0x5fa59c | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 54 | 0x5fa59c | (unique, 0xe300, 8) = ptradd((unique, 0x1000004e, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004e, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 55 | 0x5fa5a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 56 | 0x5fa5a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x5fa5a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 58 | 0x5fa5a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x5fa5a8 | (unique, 0x10000116, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5fa5a8 | (unique, 0x10000126, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5fa5a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000126, 8), (const, 0x18, 8) | inferred |
| 62 | 0x5fa5ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x5fa5ac | (unique, 0x100003af, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5fa5ac | (unique, 0x100003bf, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x0, 8)) | (unique, 0x100003bf, 8) | (unique, 0x100003af, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5fa5ac | (unique, 0x100003cf, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0xc, 8)) | (unique, 0x100003cf, 8) | (unique, 0x100003bf, 8), (const, 0xc, 8) | inferred |
| 66 | 0x5fa5ac | (unique, 0x100003df, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (unique, 0x100003cf, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5fa5ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003df, 8), (const, 0x8, 8) | inferred |
| 68 | 0x5fa5b0 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 69 | 0x5fa5b0 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x5fa5b0 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x5fa5b8 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x1000045f, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x1000045f, 8) | inferred |
| 72 | 0x5fa5b8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 73 | 0x5fa5b8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 74 | 0x5fa5b8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 75 | 0x5fa5b8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x7b, 4) | inferred |
| 76 | 0x5fa5b8 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x7b, 4) | inferred |
| 77 | 0x5fa5b8 | (unique, 0x1000045f, 8) = cast((register, 0x8, 8)) | (unique, 0x1000045f, 8) | (register, 0x8, 8) | inferred |
| 78 | 0x5fa5bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x5fa5bc | (unique, 0x1000013e, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5fa5bc | (unique, 0x1000014e, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5fa5bc | (unique, 0x1000015e, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5fa5bc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015e, 8), (const, 0x18, 8) | inferred |
| 83 | 0x5fa5c0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5fa5c0 | if ((unique, 0x31600, 1)) goto (ram, 0x5fa5dc, 1) |  | (ram, 0x5fa5dc, 1), (unique, 0x31600, 1) | inferred |
| 85 | 0x5fa5c4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 86 | 0x5fa5c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 87 | 0x5fa5c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x5fa5c8 | (unique, 0x1000017e, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 89 | 0x5fa5c8 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5fa5c8 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5fa5c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019e, 8), (const, 0x18, 8) | inferred |
| 92 | 0x5fa5cc | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 93 | 0x5fa5cc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 94 | 0x5fa5d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x5fa5d0 | (unique, 0x100001be, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5fa5d0 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5fa5d0 | (unique, 0x100001de, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 98 | 0x5fa5d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001de, 8), (const, 0x18, 8) | inferred |
| 99 | 0x5fa5d4 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 100 | 0x5fa5d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 101 | 0x5fa5d8 | branch((ram, 0x5fa5e4, 1)) |  | (ram, 0x5fa5e4, 1) | inferred |
| 102 | 0x5fa5dc | *((unique, 0x10000407, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000407, 8), (register, 0x5000, 4) | exact |
| 103 | 0x5fa5dc | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 104 | 0x5fa5dc | (unique, 0x100001fe, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5fa5dc | (unique, 0x1000020e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5fa5dc | (unique, 0x10000216, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 107 | 0x5fa5dc | (unique, 0x10000226, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 108 | 0x5fa5dc | (unique, 0x10000236, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5fa5dc | (unique, 0x10000246, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0x10000226, 8), (const, 0x0, 8) | inferred |
| 110 | 0x5fa5dc | (unique, 0x10000256, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 111 | 0x5fa5dc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000246, 8), (const, 0x8, 8) | inferred |
| 112 | 0x5fa5dc | (unique, 0x1000026e, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x8, 8)) | (unique, 0x1000026e, 8) | (unique, 0x10000256, 8), (const, 0x8, 8) | inferred |
| 113 | 0x5fa5dc | (unique, 0x1000027e, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x1000026e, 8), (const, 0x0, 8) | inferred |
| 114 | 0x5fa5dc | (unique, 0x1000028e, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x1000027e, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5fa5dc | (unique, 0x282500, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000028e, 8), (const, 0x4, 8) | inferred |
| 116 | 0x5fa5dc | (unique, 0x100003f7, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5fa5dc | (unique, 0x10000407, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (unique, 0x100003f7, 8), (const, 0x0, 8) | inferred |
| 118 | 0x5fa5e0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 119 | 0x5fa5e0 | (unique, 0x100002a6, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 120 | 0x5fa5e0 | (unique, 0x100002b6, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0x100002a6, 8), (const, 0x0, 8) | inferred |
| 121 | 0x5fa5e0 | (unique, 0x100002c6, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0x100002b6, 8), (const, 0x0, 8) | inferred |
| 122 | 0x5fa5e0 | (unique, 0x100002d6, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x8, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100002c6, 8), (const, 0x8, 8) | inferred |
| 123 | 0x5fa5e0 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 124 | 0x5fa5e0 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x100002e6, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5fa5e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f6, 8), (const, 0x8, 8) | inferred |
| 126 | 0x5fa5e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 127 | 0x5fa5e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x5fa5e8 | (unique, 0x1000030e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 129 | 0x5fa5e8 | (unique, 0x1000031e, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8) | inferred |
| 130 | 0x5fa5e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031e, 8), (const, 0x28, 8) | inferred |
| 131 | 0x5fa5ec | (register, 0x4048, 8) = int_and((unique, 0x10000467, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4048, 8) | (unique, 0x10000467, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 132 | 0x5fa5ec | (unique, 0x10000467, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000467, 8) | (register, 0x4048, 8) | inferred |
| 133 | 0x5fa5f0 | *((unique, 0xc200, 8)) = (unique, 0x1000046f, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000046f, 8) | exact |
| 134 | 0x5fa5f0 | (unique, 0x10000336, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 135 | 0x5fa5f0 | (unique, 0x10000346, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (unique, 0x10000336, 8), (const, 0x0, 8) | inferred |
| 136 | 0x5fa5f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000346, 8), (const, 0x28, 8) | inferred |
| 137 | 0x5fa5f0 | (unique, 0x1000046f, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000046f, 8) | (register, 0x4048, 8) | inferred |
| 138 | 0x5fa5f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 139 | 0x5fa5f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x5fa5f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 141 | 0x5fa5fc | (unique, 0x59b00, 4) = int_or((unique, 0x10000477, 4), (const, 0x2000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000477, 4), (const, 0x2000000, 4) | inferred |
| 142 | 0x5fa5fc | (unique, 0x10000477, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000477, 4) | (unique, 0x48f00, 4) | inferred |
| 143 | 0x5fa600 | *((unique, 0xc000, 8)) = (unique, 0x1000047b, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000047b, 4) | exact |
| 144 | 0x5fa600 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 145 | 0x5fa600 | (unique, 0x1000047b, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x1000047b, 4) | (unique, 0x59b00, 4) | inferred |
| 146 | 0x5fa604 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 147 | 0x5fa604 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 148 | 0x5fa608 | (unique, 0x24300, 1) = int_and((unique, 0x1000047f, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000047f, 1), (const, 0x7, 1) | inferred |
| 149 | 0x5fa608 | (unique, 0x1000047f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000047f, 1) | (unique, 0x4a100, 1) | inferred |
| 150 | 0x5fa60c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 151 | 0x5fa610 | if ((register, 0x108, 1)) goto (ram, 0x5fa634, 1) |  | (ram, 0x5fa634, 1), (register, 0x108, 1) | inferred |
| 152 | 0x5fa614 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 153 | 0x5fa618 | if ((register, 0x108, 1)) goto (ram, 0x5fa664, 1) |  | (ram, 0x5fa664, 1), (register, 0x108, 1) | inferred |
| 154 | 0x5fa61c | (unique, 0x24300, 1) = int_and((unique, 0x10000488, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000488, 1), (const, 0xf8, 1) | inferred |
| 155 | 0x5fa61c | (unique, 0x10000488, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000488, 1) | (unique, 0x4a100, 1) | inferred |
| 156 | 0x5fa620 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 157 | 0x5fa624 | if ((register, 0x108, 1)) goto (ram, 0x5fa664, 1) |  | (ram, 0x5fa664, 1), (register, 0x108, 1) | inferred |
| 158 | 0x5fa62c | *((unique, 0xbc00, 8)) = (const, 0x1a, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1a, 1) | exact |
| 159 | 0x5fa62c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 160 | 0x5fa630 | branch((ram, 0x5fa664, 1)) |  | (ram, 0x5fa664, 1) | inferred |
| 161 | 0x5fa634 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 162 | 0x5fa638 | (unique, 0x1000041f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000041f, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x5fa638 | (unique, 0x1000037e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x5fa638 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037e, 8), (const, 0x28, 8) | inferred |
| 165 | 0x5fa63c | (unique, 0x24300, 4) = int_and((unique, 0x10000480, 8), (const, 0x40004, 8)) | (unique, 0x24300, 4) | (unique, 0x10000480, 8), (const, 0x40004, 8) | inferred |
| 166 | 0x5fa63c | (unique, 0x10000480, 8) = cast((unique, 0x1000041f, 8)) | (unique, 0x10000480, 8) | (unique, 0x1000041f, 8) | inferred |
| 167 | 0x5fa640 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 8)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 8) | inferred |
| 168 | 0x5fa640 | if ((unique, 0x31500, 1)) goto (ram, 0x5fa664, 1) |  | (ram, 0x5fa664, 1), (unique, 0x31500, 1) | inferred |
| 169 | 0x5fa644 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000040f, 8) | exact |
| 170 | 0x5fa644 | (unique, 0x10000396, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x5fa644 | (unique, 0x100003ff, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x0, 8)) | (unique, 0x100003ff, 8) | (unique, 0x10000396, 8), (const, 0x0, 8) | inferred |
| 172 | 0x5fa644 | (unique, 0x1000040f, 8) = ptrsub((unique, 0x100003ff, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (unique, 0x100003ff, 8), (const, 0x0, 8) | inferred |
| 173 | 0x5fa64c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x5fa64c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 175 | 0x5fa650 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x5fa650 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xf7, 4) | inferred |
| 177 | 0x5fa650 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xf7, 4) | inferred |
| 178 | 0x5fa654 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 179 | 0x5fa658 | (ram, 0x31b310, 8)((register, 0x4000, 8)) |  | (ram, 0x31b310, 8), (register, 0x4000, 8) | inferred |
| 180 | 0x5fa658 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xfb, 4) | inferred |
| 181 | 0x5fa658 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xfb, 4) | inferred |
| 182 | 0x5fa65c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 183 | 0x5fa660 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 184 | 0x5fa660 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xe8, 8) | inferred |
| 185 | 0x5fa674 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5fa508\n0x5fa528"]
    BB1["Block 1\n0x5fa52c\n0x5fa530"]
    BB2["Block 2\n0x5fa534\n0x5fa570"]
    BB3["Block 3\n0x5fa578\n0x5fa5c0"]
    BB4["Block 4\n0x5fa5dc\n0x5fa5e0"]
    BB5["Block 5\n0x5fa5c4\n0x5fa5d8"]
    BB6["Block 6\n0x5fa5e4\n0x5fa610"]
    BB7["Block 7\n0x5fa634\n0x5fa640"]
    BB8["Block 8\n0x5fa644\n0x5fa660"]
    BB9["Block 9\n0x5fa614\n0x5fa618"]
    BB10["Block 10\n0x5fa61c\n0x5fa624"]
    BB11["Block 11\n0x5fa628\n0x5fa630"]
    BB12["Block 12\n0x5fa664\n0x5fa674"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fa508 | 0x5fa528 | 0 | 2 |
| 1 | 0x5fa52c | 0x5fa530 | 1 | 2 |
| 2 | 0x5fa534 | 0x5fa570 | 1 | 1 |
| 3 | 0x5fa578 | 0x5fa5c0 | 2 | 2 |
| 4 | 0x5fa5dc | 0x5fa5e0 | 1 | 1 |
| 5 | 0x5fa5c4 | 0x5fa5d8 | 1 | 1 |
| 6 | 0x5fa5e4 | 0x5fa610 | 2 | 2 |
| 7 | 0x5fa634 | 0x5fa640 | 1 | 2 |
| 8 | 0x5fa644 | 0x5fa660 | 1 | 1 |
| 9 | 0x5fa614 | 0x5fa618 | 1 | 2 |
| 10 | 0x5fa61c | 0x5fa624 | 1 | 2 |
| 11 | 0x5fa628 | 0x5fa630 | 1 | 1 |
| 12 | 0x5fa664 | 0x5fa674 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5fa508\n0x5fa52b"]
    BB1["Block 1\n0x5fa52c\n0x5fa533"]
    BB2["Block 2\n0x5fa534\n0x5fa573"]
    BB3["Block 3\n0x5fa574\n0x5fa577"]
    BB4["Block 4\n0x5fa578\n0x5fa5c3"]
    BB5["Block 5\n0x5fa5c4\n0x5fa5db"]
    BB6["Block 6\n0x5fa5dc\n0x5fa5e3"]
    BB7["Block 7\n0x5fa5e4\n0x5fa613"]
    BB8["Block 8\n0x5fa614\n0x5fa61b"]
    BB9["Block 9\n0x5fa61c\n0x5fa627"]
    BB10["Block 10\n0x5fa628\n0x5fa633"]
    BB11["Block 11\n0x5fa634\n0x5fa643"]
    BB12["Block 12\n0x5fa644\n0x5fa663"]
    BB13["Block 13\n0x5fa664\n0x5fa677"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fa508 | 0x5fa52b | 9 |
| 1 | 0x5fa52c | 0x5fa533 | 2 |
| 2 | 0x5fa534 | 0x5fa573 | 16 |
| 3 | 0x5fa574 | 0x5fa577 | 1 |
| 4 | 0x5fa578 | 0x5fa5c3 | 19 |
| 5 | 0x5fa5c4 | 0x5fa5db | 6 |
| 6 | 0x5fa5dc | 0x5fa5e3 | 2 |
| 7 | 0x5fa5e4 | 0x5fa613 | 12 |
| 8 | 0x5fa614 | 0x5fa61b | 2 |
| 9 | 0x5fa61c | 0x5fa627 | 3 |
| 10 | 0x5fa628 | 0x5fa633 | 3 |
| 11 | 0x5fa634 | 0x5fa643 | 4 |
| 12 | 0x5fa644 | 0x5fa663 | 8 |
| 13 | 0x5fa664 | 0x5fa677 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pToBePickedUp | CEntity * |
| parameter | this | CRope * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000407, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b310, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PickUpObject["PickUpObject"]
    PickUpObject_caller["PickUpObject"]
    PickUpObject_caller --> PickUpObject
    RegisterReference_callee["RegisterReference"]
    PickUpObject -->|"call"| RegisterReference_callee
    operator__callee["operator*"]
    PickUpObject -->|"call"| operator__callee
    None_callee[""]
    PickUpObject --->|"indirect"| None_callee
    AddToMovingList_callee["AddToMovingList"]
    PickUpObject -->|"call"| AddToMovingList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickUpObject` | `CRope` | `0x328950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5fa584` | No | Yes | RegisterReference |
| `operator*` | `—` | `0x3272a0` | `0x5fa5b8` | No | Yes | operator* |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5fa650` | Yes | No |  |
| `AddToMovingList` | `CPhysical` | `0x31b310` | `0x5fa658` | No | Yes | AddToMovingList |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945558` | — | — | DATA | No | Yes |
| `0x32895c` | CRope::PickUpObject | CRope | COMPUTED_CALL | Yes | Yes |
| `0x8795c0` | — | — | INDIRECTION | No | Yes |
| `0x8d39c8` | — | — | DATA | No | Yes |

## Class Context: `CRope`

```mermaid
classDiagram
    class CRope {
        CVector[32] aCoors
        CVector[32] aSpeeds
        u_native ID
        float GroundHeight
        float m_RopeLength
        ReleasePickedUpObject()
        Remove()
        PickUpObject()
        Update()
        Render()
    }
    note "No inheritance relations found"
```

