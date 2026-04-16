# Function: `CPedAttractor`

> **Qualified Name:** `CPedAttractor::CPedAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69f878` |
| **Signature** | `void CPedAttractor(CPedAttractor * this, C2dEffect * pEffect, CEntity * pEntity, int iMoveState, int iMaxNoOfPeds, float fSpacing, float fAchieveQueueTime, float fAchieveQueueShuffleTime, float fArriveRange, float fHeadingRange, float fDeltaPos, float fDeltaHeading)` |
| **Return Type** | `void` |
| **Namespace** | `CPedAttractor` |
| **Class** | `CPedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x69f878` .. `0x69f9bb` |

## Function Metadata

**Comment:**

PedAttractor.cpp:26
DWARF DIE: d66573
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CPedAttractor(CPedAttractor * this, C2dEffect * pEffect, CEntity * pEntity, int iMoveState, int iMaxNoOfPeds, float fSpacing, float fAchieveQueueTime, float fAchieveQueueShuffleTime, float fArriveRange, float fHeadingRange, float fDeltaPos, float fDeltaHeading)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69f878
 * Qualified namespace: CPedAttractor
 * Class / struct (namespace): CPedAttractor
 * Signature: void CPedAttractor(CPedAttractor * this, C2dEffect * pEffect, CEntity * pEntity, int iMoveState, int iMaxNoOfPeds, float fSpacing, float fAchieveQueueTime, float fAchieveQueueShuffleTime, float fArriveRange, float fHeadingRange, float fDeltaPos, float fDeltaHeading)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: SetScale @ 0x327570 | CMatrix
 * CALLEE: FromMultiply @ 0x328290 | CVector
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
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
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CMatrix * | CMatrix
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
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
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:26
   DWARF DIE: d66573
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CPedAttractor(CPedAttractor * this, C2dEffect * pEffect, CEntity *
   pEntity, int iMoveState, int iMaxNoOfPeds, float fSpacing, float fAchieveQueueTime, float
   fAchieveQueueShuffleTime, float fArriveRange, float fHeadingRange, float fDeltaPos, float
   fDeltaHeading) */

void __thiscall
CPedAttractor::CPedAttractor
          (CPedAttractor *this,C2dEffect *pEffect,CEntity *pEntity,int iMoveState,int iMaxNoOfPeds,
          float fSpacing,float fAchieveQueueTime,float fAchieveQueueShuffleTime,float fArriveRange,
          float fHeadingRange,float fDeltaPos,float fDeltaHeading)

{
  CMatrix *m;
  C2dEffect *pCVar1;
  CEntity **ppAddress;
  CEntity *this_00;
  CVector CVar2;
  CMatrix CStack_90;
  RwV3d local_40;
  
                    /* Begin: inline void SArray(SArray<CPed_*> * this) */
  this->_vptr_CPedAttractor = (_func_int **)&PTR___cxa_pure_virtual_009322e0;
  this->m_pEffect = pEffect;
  ppAddress = &this->m_pEntity;
  *ppAddress = pEntity;
  this->m_iMaxNoOfPeds = iMaxNoOfPeds;
  (this->m_pedTaskPairs).dataPtr = (CPedTaskPair *)0x0;
  (this->m_pedTaskPairs).numAlloced = 0;
  (this->m_pedTaskPairs).numEntries = 0;
  (this->m_arrivedPeds).dataPtr = (CPed **)0x0;
  (this->m_arrivedPeds).numAlloced = 0;
  (this->m_arrivedPeds).numEntries = 0;
  (this->m_attractPeds).dataPtr = (CPed **)0x0;
  (this->m_attractPeds).numAlloced = 0;
  (this->m_attractPeds).numEntries = 0;
  this->m_fSpacing = fSpacing;
  this->m_fAchieveQueueTime = fAchieveQueueTime;
  this->m_fAchieveQueueShuffleTime = fAchieveQueueShuffleTime;
  this->m_fArriveRange = fArriveRange;
  this->m_fHeadingRange = fHeadingRange;
  this->m_fDeltaPos = fDeltaPos;
  this->m_fDeltaHeading = fDeltaHeading;
  this->m_iMoveState = iMoveState;
                    /* Begin: lexical_block_1
                       Unresolved local var: CMatrix m@[???] */
  if (pEntity == (CEntity *)0x0) {
    this_00 = (CEntity *)0x0;
  }
  else {
    CEntity::RegisterReference(pEntity,ppAddress);
    this_00 = *ppAddress;
  }
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_90.m_pRwMat = (RwMatrix *)0x0;
  CStack_90.m_owner = 0;
  if (this_00 == (CEntity *)0x0) {
    CMatrix::SetScale(&CStack_90,1.0);
  }
  else {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    m = (this_00->super_CPlaceable).m_pMat;
    if (m == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&this_00->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(this_00->super_CPlaceable).m_transform,(this_00->super_CPlaceable).m_pMat);
      m = (this_00->super_CPlaceable).m_pMat;
    }
    CMatrix::operator=(&CStack_90,m);
  }
                    /* Begin: inline void ComputeEffectPos(C2dEffect * pEffect, CMatrix * mat,
                       CVector * vPos) */
  CVector::FromMultiply(&this->m_vPos,&CStack_90,&pEffect->m_posn);
                    /* Begin: inline void ComputeEffectQueueDir(C2dEffect * pEffect, CMatrix * mat,
                       CVector * vQueueDir)
                       Begin: inline void CVector(CVector * this, RwV3d * v) */
  local_40.z = (pEffect->attr).l.m_size;
  local_40._0_8_ = *(undefined8 *)&pEffect->attr;
  CVar2 = Multiply3x3(&CStack_90,(CVector *)&local_40);
  (this->m_vQueueDir).super_RwV3d.x = CVar2.super_RwV3d.x;
  (this->m_vQueueDir).super_RwV3d.y = CVar2.super_RwV3d.y;
  (this->m_vQueueDir).super_RwV3d.z = CVar2.super_RwV3d.z;
                    /* Begin: inline void ComputeEffectUseDir(C2dEffect * pEffect, CMatrix * mat,
                       CVector * vUseDir)
                       Begin: inline void CVector(CVector * this, RwV3d * v) */
  local_40.z = (pEffect->attr).q.m_useDir.z;
  local_40._0_8_ = *(undefined8 *)((long)&pEffect->attr + 0xc);
  CVar2 = Multiply3x3(&CStack_90,(CVector *)&local_40);
  pCVar1 = this->m_pEffect;
  (this->m_vUseDir).super_RwV3d.x = CVar2.super_RwV3d.x;
  (this->m_vUseDir).super_RwV3d.y = CVar2.super_RwV3d.y;
  (this->m_vUseDir).super_RwV3d.z = CVar2.super_RwV3d.z;
  sprintf(this->m_scriptName,(pCVar1->attr).q.m_scriptName);
  CMatrix::~CMatrix(&CStack_90);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69f878` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x69f878` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69f878` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69f878` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x69f878` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x69f878` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x69f8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (unique, 0x100003bb, 8)` | Store value to memory address |
| 7 | `0x69f8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8)` | Store value to memory address |
| 8 | `0x69f8a8` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(const, 0x0, 8), (const, 0x9322e0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x69f8a8` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x69f8a8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x69f8a8` | **CAST** | `(unique, 0x100003bb, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 12 | `0x69f8ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4010, 8)` | Store value to memory address |
| 13 | `0x69f8ac` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x69f8b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x69f8b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 16 | `0x69f8b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x69f8b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x69f8b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000363, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x69f8b8` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x69f8b8` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000103, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x69f8b8` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x69f8b8` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x1000035b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x69f8b8` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x69f8b8` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x1000036b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x69f8b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000373, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x69f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x69f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000383, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x69f8bc` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x69f8bc` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000011b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x69f8bc` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x69f8bc` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x1000037b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x69f8bc` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x69f8bc` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x1000038b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x69f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000393, 8), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x69f8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x69f8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a3, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x69f8c0` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x69f8c0` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000133, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x69f8c0` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x69f8c0` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x1000039b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x69f8c0` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x69f8c0` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x100003ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x69f8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b3, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x69f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 45 | `0x69f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 46 | `0x69f8c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x69f8c4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x69f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 49 | `0x69f8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 50 | `0x69f8c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x69f8c8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x69f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 53 | `0x69f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 54 | `0x69f8cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x69f8cc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x69f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 57 | `0x69f8d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x69f8d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 59 | `0x69f8d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x69f8d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 61 | `0x69f8d8` | **CBRANCH** | `` | `(ram, 0x69f8f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x69f8e4` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40b0, 8)` | Direct function call |
| 63 | `0x69f8e8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 64 | `0x69f8ec` | **BRANCH** | `` | `(ram, 0x69f8f4, 1)` | Unconditional jump to target address |
| 65 | `0x69f8f0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 66 | `0x69f8f4` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 67 | `0x69f8f4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x69f8f8` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x69f8fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 70 | `0x69f8fc` | **CBRANCH** | `` | `(ram, 0x69f92c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x69f900` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x69f900` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x69f900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000183, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x69f904` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 75 | `0x69f904` | **CBRANCH** | `` | `(ram, 0x69f920, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 76 | `0x69f90c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100003c3, 8)` | Direct function call |
| 77 | `0x69f90c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x69f90c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x69f90c` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x69f910` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x69f910` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x69f910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000193, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x69f914` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x69f914` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x69f918` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 86 | `0x69f918` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x69f918` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x69f91c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x69f91c` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x69f91c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x69f920` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x69f920` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x69f920` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x69f924` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 95 | `0x69f924` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x69f924` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x69f928` | **BRANCH** | `` | `(ram, 0x69f938, 1)` | Unconditional jump to target address |
| 98 | `0x69f934` | **CALL** | `` | `(ram, 0x327570, 8), (register, 0x8, 8), (const, 0x3f800000, 4)` | Direct function call |
| 99 | `0x69f934` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x69f934` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x69f938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x69f938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x69f944` | **CALL** | `` | `(ram, 0x328290, 8), (unique, 0x23700, 8), (register, 0x8, 8), (unique...` | Direct function call |
| 104 | `0x69f944` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x69f944` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x69f944` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x69f948` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x69f948` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x69f948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x69f948` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x69f950` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x69f958` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003db, 8)` | Load value from memory address |
| 113 | `0x69f958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x69f958` | **CAST** | `(unique, 0x100003db, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 115 | `0x69f960` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x8, 8), (unique, 0x100003e3, 8)` | Direct function call |
| 116 | `0x69f960` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x69f960` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x69f960` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x69f960` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x69f960` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x69f960` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x69f960` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x69f960` | **CAST** | `(unique, 0x100003e3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 124 | `0x69f964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cb, 8), (register, 0x5000, 4)` | Store value to memory address |
| 125 | `0x69f964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 126 | `0x69f964` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x69f964` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x69f964` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x69f964` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x69f964` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x100001f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x69f964` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x69f968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 133 | `0x69f968` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x69f968` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x69f968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x69f96c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x69f96c` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x69f96c` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x100003eb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x69f96c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x69f96c` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x69f974` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x69f97c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 143 | `0x69f97c` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x69f97c` | **INT_ADD** | `(unique, 0x100003fb, 8)` | `(unique, 0x100003f3, 8), (const, 0xc, 8)` | Integer addition |
| 145 | `0x69f97c` | **CAST** | `(unique, 0x100003f3, 8)` | `(unique, 0x1000022b, 8)` | Type cast without changing bit representation |
| 146 | `0x69f97c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100003fb, 8)` | Type cast without changing bit representation |
| 147 | `0x69f984` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x8, 8), (unique, 0x10000403, 8)` | Direct function call |
| 148 | `0x69f984` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x69f984` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x69f984` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x69f984` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x69f984` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x69f984` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x69f984` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x69f984` | **CAST** | `(unique, 0x10000403, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 156 | `0x69f988` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x69f988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x69f98c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x69f990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000303, 8), (register, 0x5000, 4)` | Store value to memory address |
| 160 | `0x69f990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 161 | `0x69f990` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x69f990` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x69f990` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x69f990` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x10000253, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x69f990` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x69f990` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000030b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x69f994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 168 | `0x69f994` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x69f994` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x1000026b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x69f994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x69f998` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x69f998` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000040b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x69f998` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x1000027b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x69f99c` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 175 | `0x69f99c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x69f99c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x69f99c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x69f99c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x69f9a4` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 180 | `0x69f9a4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x69f9a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x69f9a4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x69f9a4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x69f9b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar2 | (VARIABLE, 0x0, 12) | ? | — | 144 | 255 | 111 |
| CVar2 | (VARIABLE, 0x0, 12) | ? | — | 165 | 259 | 94 |
| fDeltaPos | (register, 0x50a0, 4) | ? | — | 79 | 79 | 0 |
| fHeadingRange | (register, 0x5080, 4) | ? | — | 77 | 77 | 0 |
| this_00 | (register, 0x40b0, 8) | ? | — | 99 | 875 | 776 |
| this_00 | (register, 0x40b0, 8) | ? | — | 91 | 428 | 337 |
| this_00 | (register, 0x40b0, 8) | ? | — | 228 | 428 | 200 |
| ppAddress | (register, 0x40b0, 8) | ? | — | 52 | 780 | 728 |
| fDeltaHeading | (register, 0x50c0, 4) | ? | — | 81 | 81 | 0 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 167 | 831 | 664 |
| m | (register, 0x4008, 8) | ? | — | 123 | 368 | 245 |
| m | (register, 0x4008, 8) | ? | — | 102 | 368 | 266 |
| m | (register, 0x4008, 8) | ? | — | 120 | 368 | 248 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 95 | 645 | 550 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 636 | 637 | 1 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 637 | 645 | 8 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 638 | 645 | 7 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 638 | 644 | 6 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 635 | 644 | 9 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 639 | 644 | 5 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 639 | 640 | 1 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 640 | 641 | 1 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 641 | 642 | 1 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 642 | 643 | 1 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 643 | 643 | 0 |
| local_40 | (register, 0x4040, 8) | ? | — | 160 | 667 | 507 |
| local_40 | (register, 0x4040, 8) | ? | — | 139 | 666 | 527 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 666 | 666 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 667 | 668 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 668 | 669 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 669 | 669 | 0 |
| this | (register, 0x4000, 8) | ? | — | 778 | 871 | 93 |
| pEntity | (register, 0x4010, 8) | ? | — | 52 | 89 | 37 |
| pEffect | (register, 0x4008, 8) | ? | — | 49 | 876 | 827 |
| iMaxNoOfPeds | (register, 0x4020, 4) | ? | — | 61 | 61 | 0 |
| iMoveState | (register, 0x4018, 4) | ? | — | 83 | 83 | 0 |
| fAchieveQueueTime | (register, 0x5020, 4) | ? | — | 71 | 71 | 0 |
| fSpacing | (register, 0x5000, 4) | ? | — | 69 | 69 | 0 |
| fArriveRange | (register, 0x5060, 4) | ? | — | 75 | 75 | 0 |
| fAchieveQueueShuffleTime | (register, 0x5040, 4) | ? | — | 73 | 73 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fDeltaPos | float | 1 |
| fHeadingRange | float | 1 |
| fDeltaHeading | float | 1 |
| this | CPedAttractor * | 1 |
| pEntity | CEntity * | 1 |
| pEffect | C2dEffect * | 1 |
| iMaxNoOfPeds | int | 1 |
| iMoveState | int | 1 |
| fAchieveQueueTime | float | 1 |
| fSpacing | float | 1 |
| fArriveRange | float | 1 |
| fAchieveQueueShuffleTime | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40b0, 8) | 0x69f8f4 | INT_EQUAL@0x69f8fc, PTRSUB@0x69f900, PTRSUB@0x69f90c, PTRSUB@0x69f910, PTRSUB@0x69f914,... |
| m | (register, 0x4008, 8) | 0x69f920 | CALL@0x69f924 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | 0x69f920 | INDIRECT@0x69f924 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | 0x69f938 | INDIRECT@0x69f944 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 115

## Decompiler AST

Nodes: 380 | Edges: 379

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69f878 | — |
| block_1 | BlockNode | B1 | 0x69f8f0 | — |
| block_2 | BlockNode | B2 | 0x69f8dc | — |
| block_3 | BlockNode | B3 | 0x69f8f4 | — |
| block_4 | BlockNode | B4 | 0x69f92c | — |
| block_5 | BlockNode | B5 | 0x69f900 | — |
| block_6 | BlockNode | B6 | 0x69f908 | — |
| block_7 | BlockNode | B7 | 0x69f920 | — |
| block_8 | BlockNode | B8 | 0x69f938 | — |
| stmt_0 | StmtNode | assignment | 0x69f878 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69f878 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69f878 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69f878 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69f878 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69f878 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_12 | StmtNode | store | 0x69f8a8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (unique, 0x100003bb, 8) | — | — |
| stmt_14 | StmtNode | store | 0x69f8a8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69f8a8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000009b, 8) (const, 0x0, 8), (const, 0x9322e0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69f8a8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69f8a8 | 10 |
| expr_21 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69f8a8 | 11 |
| expr_23 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_24 | StmtNode | store | 0x69f8ac | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4010, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69f8ac | 13 |
| expr_27 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x69f8b0 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_30 | StmtNode | store | 0x69f8b4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x69f8b4 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_34 | StmtNode | store | 0x69f8b8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x69f8b8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000363, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x69f8b8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x69f8b8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000103, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x69f8b8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000035b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x69f8b8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000363, 8) (unique, 0x1000035b, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x69f8b8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000036b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x69f8b8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000373, 8) (unique, 0x1000036b, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | store | 0x69f8b8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000373, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | store | 0x69f8bc | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | store | 0x69f8bc | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000383, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x69f8bc | 28 |
| expr_57 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69f8bc | 29 |
| expr_59 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000011b, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x69f8bc | 30 |
| expr_61 | ExprNode | (unique, 0x1000037b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x69f8bc | 31 |
| expr_63 | ExprNode | (unique, 0x10000383, 8) (unique, 0x1000037b, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x69f8bc | 32 |
| expr_65 | ExprNode | (unique, 0x1000038b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x69f8bc | 33 |
| expr_67 | ExprNode | (unique, 0x10000393, 8) (unique, 0x1000038b, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | store | 0x69f8bc | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000393, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | store | 0x69f8c0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x69f8c0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a3, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x69f8c0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x69f8c0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000133, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x69f8c0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000039b, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x69f8c0 | 40 |
| expr_81 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x1000039b, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x69f8c0 | 41 |
| expr_83 | ExprNode | (unique, 0x100003ab, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x69f8c0 | 42 |
| expr_85 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x100003ab, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | store | 0x69f8c0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b3, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | store | 0x69f8c4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | store | 0x69f8c4 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x69f8c4 | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x69f8c4 | 47 |
| expr_95 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_96 | StmtNode | store | 0x69f8c8 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_98 | StmtNode | store | 0x69f8c8 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x69f8c8 | 50 |
| expr_101 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x69f8c8 | 51 |
| expr_103 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_104 | StmtNode | store | 0x69f8cc | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | — | — |
| stmt_106 | StmtNode | store | 0x69f8cc | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x69f8cc | 54 |
| expr_109 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x69f8cc | 55 |
| expr_111 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_112 | StmtNode | store | 0x69f8d0 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x69f8d0 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_116 | StmtNode | store | 0x69f8d4 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x69f8d4 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x69f8d8 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x69f8d8 | 61 |
| expr_123 | ExprNode | None (ram, 0x69f8f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | call | 0x69f8e4 | 62 |
| expr_125 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40b0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x69f8e8 | 63 |
| expr_127 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x69f8ec | 64 |
| expr_129 | ExprNode | None (ram, 0x69f8f4, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x69f8f0 | 65 |
| expr_131 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x69f8f4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x69f8f4 | 67 |
| expr_135 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x69f8f8 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x69f8fc | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x69f8fc | 70 |
| expr_141 | ExprNode | None (ram, 0x69f92c, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | load | 0x69f900 | 71 |
| expr_143 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x69f900 | 72 |
| expr_145 | ExprNode | (unique, 0x10000183, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x69f900 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000183, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x69f904 | 74 |
| expr_149 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x69f904 | 75 |
| expr_151 | ExprNode | None (ram, 0x69f920, 1), (unique, 0x31400, 1) | — | — |
| stmt_152 | StmtNode | call | 0x69f90c | 76 |
| expr_153 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100003c3, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x69f90c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x6b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x69f90c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x6b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x69f90c | 79 |
| expr_159 | ExprNode | (unique, 0x100003c3, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | load | 0x69f910 | 80 |
| expr_161 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x69f910 | 81 |
| expr_163 | ExprNode | (unique, 0x10000193, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x69f910 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000193, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x69f914 | 83 |
| expr_167 | ExprNode | (unique, 0x100001a3, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x69f914 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a3, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | call | 0x69f918 | 85 |
| expr_171 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x69f918 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x76, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x69f918 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x76, 4) | — | — |
| stmt_176 | StmtNode | load | 0x69f91c | 88 |
| expr_177 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x69f91c | 89 |
| expr_179 | ExprNode | (unique, 0x100001b3, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x69f91c | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b3, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x69f920 | 91 |
| expr_183 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x69f920 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x69f920 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | call | 0x69f924 | 94 |
| expr_189 | ExprNode | None (ram, 0x323730, 8), (register, 0x8, 8), (register, 0x4008, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x69f924 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x7b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x69f924 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x7b, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x69f928 | 97 |
| expr_195 | ExprNode | None (ram, 0x69f938, 1) | — | — |
| stmt_196 | StmtNode | call | 0x69f934 | 98 |
| expr_197 | ExprNode | None (ram, 0x327570, 8), (register, 0x8, 8), (const, 0x3f800000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x69f934 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xe3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x69f934 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xe3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x69f938 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x69f938 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | call | 0x69f944 | 103 |
| expr_207 | ExprNode | None (ram, 0x328290, 8), (unique, 0x23700, 8), (register, 0x8, 8), (unique, 0... | — | — |
| stmt_208 | StmtNode | assignment | 0x69f944 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x81, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x69f944 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x81, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x69f944 | 106 |
| expr_213 | ExprNode | (unique, 0x100003cb, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | load | 0x69f948 | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x69f948 | 108 |
| expr_217 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x69f948 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d3, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x69f948 | 110 |
| expr_221 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x100001c3, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x69f950 | 111 |
| expr_223 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_224 | StmtNode | load | 0x69f958 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003db, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x69f958 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x69f958 | 114 |
| expr_229 | ExprNode | (unique, 0x100003db, 8) (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | call | 0x69f960 | 115 |
| expr_231 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x8, 8), (unique, 0x100003... | — | — |
| stmt_232 | StmtNode | assignment | 0x69f960 | 116 |
| expr_233 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x69f960 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x69f960 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x69f960 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x90, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x69f960 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x90, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x69f960 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0x90, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x69f960 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x90, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x69f960 | 123 |
| expr_247 | ExprNode | (unique, 0x100003e3, 8) (register, 0x4008, 8) | — | — |
| stmt_248 | StmtNode | store | 0x69f964 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cb, 8), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | store | 0x69f964 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x69f964 | 126 |
| expr_253 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x69f964 | 127 |
| expr_255 | ExprNode | (unique, 0x100001eb, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x69f964 | 128 |
| expr_257 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x69f964 | 129 |
| expr_259 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x69f964 | 130 |
| expr_261 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x100001f3, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x69f964 | 131 |
| expr_263 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002d3, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | store | 0x69f968 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x69f968 | 133 |
| expr_267 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x69f968 | 134 |
| expr_269 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x69f968 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e3, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | load | 0x69f96c | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x69f96c | 137 |
| expr_275 | ExprNode | (unique, 0x10000213, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x69f96c | 138 |
| expr_277 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100003eb, 8), (const, 0xc, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x69f96c | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f3, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x69f96c | 140 |
| expr_281 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x10000213, 8), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x69f974 | 141 |
| expr_283 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_284 | StmtNode | load | 0x69f97c | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x69f97c | 143 |
| expr_287 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x69f97c | 144 |
| expr_289 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x100003f3, 8), (const, 0xc, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x69f97c | 145 |
| expr_291 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x1000022b, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x69f97c | 146 |
| expr_293 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003fb, 8) | — | — |
| stmt_294 | StmtNode | call | 0x69f984 | 147 |
| expr_295 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x8, 8), (unique, 0x100004... | — | — |
| stmt_296 | StmtNode | assignment | 0x69f984 | 148 |
| expr_297 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x69f984 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x69f984 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x69f984 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xa5, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x69f984 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x69f984 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0xa5, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x69f984 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0xa5, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x69f984 | 155 |
| expr_311 | ExprNode | (unique, 0x10000403, 8) (register, 0x4008, 8) | — | — |
| stmt_312 | StmtNode | load | 0x69f988 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x69f988 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x69f98c | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_318 | StmtNode | store | 0x69f990 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000303, 8), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | store | 0x69f990 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x69f990 | 161 |
| expr_323 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x69f990 | 162 |
| expr_325 | ExprNode | (unique, 0x10000253, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x69f990 | 163 |
| expr_327 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x69f990 | 164 |
| expr_329 | ExprNode | (unique, 0x10000303, 8) (unique, 0x10000253, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x69f990 | 165 |
| expr_331 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x69f990 | 166 |
| expr_333 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000030b, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | store | 0x69f994 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x69f994 | 168 |
| expr_337 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x69f994 | 169 |
| expr_339 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x1000026b, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x69f994 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000031b, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x69f998 | 171 |
| expr_343 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x69f998 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000040b, 8), (const, 0x28, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x69f998 | 173 |
| expr_347 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x1000027b, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | call | 0x69f99c | 174 |
| expr_349 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x69f99c | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xbd, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x69f99c | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xbd, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x69f99c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xbd, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x69f99c | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xbd, 4) | — | — |
| stmt_358 | StmtNode | call | 0x69f9a4 | 179 |
| expr_359 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x69f9a4 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xc0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x69f9a4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x69f9a4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xc0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x69f9a4 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc0, 4) | — | — |
| stmt_368 | StmtNode | return | 0x69f9b8 | 184 |
| expr_369 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69f878 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x69f878 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x69f878 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 3 | 0x69f878 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 4 | 0x69f878 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 5 | 0x69f878 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 6 | 0x69f8a8 | *((unique, 0x100000d3, 8)) = (unique, 0x100003bb, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (unique, 0x100003bb, 8) | exact |
| 7 | 0x69f8a8 | *((unique, 0x74100, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | exact |
| 8 | 0x69f8a8 | (unique, 0x1000009b, 8) = ptrsub((const, 0x0, 8), (const, 0x9322e0, 8)) | (unique, 0x1000009b, 8) | (const, 0x0, 8), (const, 0x9322e0, 8) | inferred |
| 9 | 0x69f8a8 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x69f8a8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x69f8a8 | (unique, 0x100003bb, 8) = cast((unique, 0x1000009b, 8)) | (unique, 0x100003bb, 8) | (unique, 0x1000009b, 8) | inferred |
| 12 | 0x69f8ac | *((register, 0x40b0, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4010, 8) | exact |
| 13 | 0x69f8ac | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x69f8b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 15 | 0x69f8b4 | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 16 | 0x69f8b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 17 | 0x69f8b8 | *((unique, 0x1000006a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 8) | exact |
| 18 | 0x69f8b8 | *((unique, 0x10000363, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000363, 8), (const, 0x0, 4) | exact |
| 19 | 0x69f8b8 | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 20 | 0x69f8b8 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x8, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000103, 8), (const, 0x8, 8) | inferred |
| 21 | 0x69f8b8 | (unique, 0x1000035b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000035b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 22 | 0x69f8b8 | (unique, 0x10000363, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0x1000035b, 8), (const, 0x0, 8) | inferred |
| 23 | 0x69f8b8 | (unique, 0x1000036b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000036b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 24 | 0x69f8b8 | (unique, 0x10000373, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x4, 8)) | (unique, 0x10000373, 8) | (unique, 0x1000036b, 8), (const, 0x4, 8) | inferred |
| 25 | 0x69f8b8 | *((unique, 0x10000373, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000373, 8), (const, 0x0, 4) | exact |
| 26 | 0x69f8bc | *((unique, 0x10000072, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 8) | exact |
| 27 | 0x69f8bc | *((unique, 0x10000383, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000383, 8), (const, 0x0, 4) | exact |
| 28 | 0x69f8bc | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 29 | 0x69f8bc | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x8, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000011b, 8), (const, 0x8, 8) | inferred |
| 30 | 0x69f8bc | (unique, 0x1000037b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000037b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 31 | 0x69f8bc | (unique, 0x10000383, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0x1000037b, 8), (const, 0x0, 8) | inferred |
| 32 | 0x69f8bc | (unique, 0x1000038b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000038b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 33 | 0x69f8bc | (unique, 0x10000393, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x4, 8)) | (unique, 0x10000393, 8) | (unique, 0x1000038b, 8), (const, 0x4, 8) | inferred |
| 34 | 0x69f8bc | *((unique, 0x10000393, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000393, 8), (const, 0x0, 4) | exact |
| 35 | 0x69f8c0 | *((unique, 0x1000007a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 8) | exact |
| 36 | 0x69f8c0 | *((unique, 0x100003a3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a3, 8), (const, 0x0, 4) | exact |
| 37 | 0x69f8c0 | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 38 | 0x69f8c0 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x8, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000133, 8), (const, 0x8, 8) | inferred |
| 39 | 0x69f8c0 | (unique, 0x1000039b, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000039b, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 40 | 0x69f8c0 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x1000039b, 8), (const, 0x0, 8) | inferred |
| 41 | 0x69f8c0 | (unique, 0x100003ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100003ab, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 42 | 0x69f8c0 | (unique, 0x100003b3, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x4, 8)) | (unique, 0x100003b3, 8) | (unique, 0x100003ab, 8), (const, 0x4, 8) | inferred |
| 43 | 0x69f8c0 | *((unique, 0x100003b3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b3, 8), (const, 0x0, 4) | exact |
| 44 | 0x69f8c4 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 45 | 0x69f8c4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 46 | 0x69f8c4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 47 | 0x69f8c4 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 48 | 0x69f8c8 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 49 | 0x69f8c8 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 50 | 0x69f8c8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 51 | 0x69f8c8 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 52 | 0x69f8cc | *((unique, 0xef00, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | exact |
| 53 | 0x69f8cc | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 54 | 0x69f8cc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 55 | 0x69f8cc | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 56 | 0x69f8d0 | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 57 | 0x69f8d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 58 | 0x69f8d4 | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 59 | 0x69f8d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 60 | 0x69f8d8 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 61 | 0x69f8d8 | if ((unique, 0x31600, 1)) goto (ram, 0x69f8f0, 1) |  | (ram, 0x69f8f0, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x69f8e4 | (ram, 0x325aa0, 8)((register, 0x4010, 8), (register, 0x40b0, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40b0, 8) | inferred |
| 63 | 0x69f8e8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 64 | 0x69f8ec | branch((ram, 0x69f8f4, 1)) |  | (ram, 0x69f8f4, 1) | inferred |
| 65 | 0x69f8f0 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 66 | 0x69f8f4 | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x0, 8) | inferred |
| 67 | 0x69f8f4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 68 | 0x69f8f8 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x69f8fc | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 70 | 0x69f8fc | if ((unique, 0x31600, 1)) goto (ram, 0x69f92c, 1) |  | (ram, 0x69f92c, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x69f900 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x69f900 | (unique, 0x10000183, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 73 | 0x69f900 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000183, 8), (const, 0x18, 8) | inferred |
| 74 | 0x69f904 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 75 | 0x69f904 | if ((unique, 0x31400, 1)) goto (ram, 0x69f920, 1) |  | (ram, 0x69f920, 1), (unique, 0x31400, 1) | inferred |
| 76 | 0x69f90c | (ram, 0x325610, 8)((unique, 0x100003c3, 8)) |  | (ram, 0x325610, 8), (unique, 0x100003c3, 8) | inferred |
| 77 | 0x69f90c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x6b, 4) | inferred |
| 78 | 0x69f90c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x6b, 4) | inferred |
| 79 | 0x69f90c | (unique, 0x100003c3, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x100003c3, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 80 | 0x69f910 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x69f910 | (unique, 0x10000193, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 82 | 0x69f910 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000193, 8), (const, 0x18, 8) | inferred |
| 83 | 0x69f914 | (unique, 0x100001a3, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 84 | 0x69f914 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a3, 8), (const, 0x8, 8) | inferred |
| 85 | 0x69f918 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 86 | 0x69f918 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x76, 4) | inferred |
| 87 | 0x69f918 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x76, 4) | inferred |
| 88 | 0x69f91c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x69f91c | (unique, 0x100001b3, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 90 | 0x69f91c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b3, 8), (const, 0x18, 8) | inferred |
| 91 | 0x69f920 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 92 | 0x69f920 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 93 | 0x69f920 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 94 | 0x69f924 | (ram, 0x323730, 8)((register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x323730, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 95 | 0x69f924 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x7b, 4) | inferred |
| 96 | 0x69f924 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x7b, 4) | inferred |
| 97 | 0x69f928 | branch((ram, 0x69f938, 1)) |  | (ram, 0x69f938, 1) | inferred |
| 98 | 0x69f934 | (ram, 0x327570, 8)((register, 0x8, 8), (const, 0x3f800000, 4)) |  | (ram, 0x327570, 8), (register, 0x8, 8), (const, 0x3f800000, 4) | inferred |
| 99 | 0x69f934 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xe3, 4) | inferred |
| 100 | 0x69f934 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe3, 4) | inferred |
| 101 | 0x69f938 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 102 | 0x69f938 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 103 | 0x69f944 | (ram, 0x328290, 8)((unique, 0x23700, 8), (register, 0x8, 8), (unique, 0x100003cb, 8)) |  | (ram, 0x328290, 8), (unique, 0x23700, 8), (register, 0x8, 8), (uniq... | inferred |
| 104 | 0x69f944 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x81, 4) | inferred |
| 105 | 0x69f944 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x81, 4) | inferred |
| 106 | 0x69f944 | (unique, 0x100003cb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100003cb, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 107 | 0x69f948 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x69f948 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100001c3, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 109 | 0x69f948 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d3, 8), (const, 0x8, 8) | inferred |
| 110 | 0x69f948 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 4)) | (unique, 0x100003d3, 8) | (unique, 0x100001c3, 8), (const, 0x0, 4) | inferred |
| 111 | 0x69f950 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 112 | 0x69f958 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003db, 8) | exact |
| 113 | 0x69f958 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 114 | 0x69f958 | (unique, 0x100003db, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003db, 8) | (unique, 0xc200, 8) | inferred |
| 115 | 0x69f960 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x8, 8), (unique, 0x100003e3, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x8, 8), (unique, 0x100003e3, 8) | inferred |
| 116 | 0x69f960 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 117 | 0x69f960 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 118 | 0x69f960 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 119 | 0x69f960 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x90, 4) | inferred |
| 120 | 0x69f960 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x90, 4) | inferred |
| 121 | 0x69f960 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0x90, 4) | inferred |
| 122 | 0x69f960 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x90, 4) | inferred |
| 123 | 0x69f960 | (unique, 0x100003e3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003e3, 8) | (register, 0x4008, 8) | inferred |
| 124 | 0x69f964 | *((unique, 0x100002cb, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002cb, 8), (register, 0x5000, 4) | exact |
| 125 | 0x69f964 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 126 | 0x69f964 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 127 | 0x69f964 | (unique, 0x100001eb, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 128 | 0x69f964 | (unique, 0x100001f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x100001f3, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 129 | 0x69f964 | (unique, 0x100002cb, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 130 | 0x69f964 | (unique, 0x100002d3, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (unique, 0x100001f3, 8), (const, 0x0, 8) | inferred |
| 131 | 0x69f964 | (unique, 0x282500, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100002d3, 8), (const, 0x4, 8) | inferred |
| 132 | 0x69f968 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 133 | 0x69f968 | (unique, 0x10000203, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 134 | 0x69f968 | (unique, 0x100002e3, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 135 | 0x69f968 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e3, 8), (const, 0x8, 8) | inferred |
| 136 | 0x69f96c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x69f96c | (unique, 0x10000213, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000213, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 138 | 0x69f96c | (unique, 0x100002f3, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0xc, 8)) | (unique, 0x100002f3, 8) | (unique, 0x100003eb, 8), (const, 0xc, 8) | inferred |
| 139 | 0x69f96c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f3, 8), (const, 0x8, 8) | inferred |
| 140 | 0x69f96c | (unique, 0x100003eb, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 4)) | (unique, 0x100003eb, 8) | (unique, 0x10000213, 8), (const, 0x0, 4) | inferred |
| 141 | 0x69f974 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 142 | 0x69f97c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 143 | 0x69f97c | (unique, 0x1000022b, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000022b, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 144 | 0x69f97c | (unique, 0x100003fb, 8) = (unique, 0x100003f3, 8) + (const, 0xc, 8) | (unique, 0x100003fb, 8) | (unique, 0x100003f3, 8), (const, 0xc, 8) | exact |
| 145 | 0x69f97c | (unique, 0x100003f3, 8) = cast((unique, 0x1000022b, 8)) | (unique, 0x100003f3, 8) | (unique, 0x1000022b, 8) | inferred |
| 146 | 0x69f97c | (unique, 0xcb00, 8) = cast((unique, 0x100003fb, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003fb, 8) | inferred |
| 147 | 0x69f984 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x8, 8), (unique, 0x10000403, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x8, 8), (unique, 0x10000403, 8) | inferred |
| 148 | 0x69f984 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 149 | 0x69f984 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 150 | 0x69f984 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 151 | 0x69f984 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xa5, 4) | inferred |
| 152 | 0x69f984 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4) | inferred |
| 153 | 0x69f984 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0xa5, 4) | inferred |
| 154 | 0x69f984 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0xa5, 4) | inferred |
| 155 | 0x69f984 | (unique, 0x10000403, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000403, 8) | (register, 0x4008, 8) | inferred |
| 156 | 0x69f988 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x69f988 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 158 | 0x69f98c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 159 | 0x69f990 | *((unique, 0x10000303, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000303, 8), (register, 0x5000, 4) | exact |
| 160 | 0x69f990 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 161 | 0x69f990 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 162 | 0x69f990 | (unique, 0x10000253, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 163 | 0x69f990 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 164 | 0x69f990 | (unique, 0x10000303, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (unique, 0x10000253, 8), (const, 0x0, 8) | inferred |
| 165 | 0x69f990 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 166 | 0x69f990 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000030b, 8), (const, 0x4, 8) | inferred |
| 167 | 0x69f994 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 168 | 0x69f994 | (unique, 0x1000026b, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x1000026b, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 169 | 0x69f994 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0x1000026b, 8), (const, 0x0, 8) | inferred |
| 170 | 0x69f994 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031b, 8), (const, 0x8, 8) | inferred |
| 171 | 0x69f998 | (unique, 0x1000027b, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000027b, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 172 | 0x69f998 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x1000040b, 8), (const, 0x28, 8) | inferred |
| 173 | 0x69f998 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x0, 4)) | (unique, 0x1000040b, 8) | (unique, 0x1000027b, 8), (const, 0x0, 4) | inferred |
| 174 | 0x69f99c | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 175 | 0x69f99c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xbd, 4) | inferred |
| 176 | 0x69f99c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xbd, 4) | inferred |
| 177 | 0x69f99c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xbd, 4) | inferred |
| 178 | 0x69f99c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xbd, 4) | inferred |
| 179 | 0x69f9a4 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 180 | 0x69f9a4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xc0, 4) | inferred |
| 181 | 0x69f9a4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc0, 4) | inferred |
| 182 | 0x69f9a4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xc0, 4) | inferred |
| 183 | 0x69f9a4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc0, 4) | inferred |
| 184 | 0x69f9b8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x69f878\n0x69f8d8"]
    BB1["Block 1\n0x69f8f0\n0x69f8f0"]
    BB2["Block 2\n0x69f8dc\n0x69f8ec"]
    BB3["Block 3\n0x69f8f4\n0x69f8fc"]
    BB4["Block 4\n0x69f92c\n0x69f934"]
    BB5["Block 5\n0x69f900\n0x69f904"]
    BB6["Block 6\n0x69f908\n0x69f91c"]
    BB7["Block 7\n0x69f920\n0x69f928"]
    BB8["Block 8\n0x69f938\n0x69f9b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69f878 | 0x69f8d8 | 0 | 2 |
| 1 | 0x69f8f0 | 0x69f8f0 | 1 | 1 |
| 2 | 0x69f8dc | 0x69f8ec | 1 | 1 |
| 3 | 0x69f8f4 | 0x69f8fc | 2 | 2 |
| 4 | 0x69f92c | 0x69f934 | 1 | 1 |
| 5 | 0x69f900 | 0x69f904 | 1 | 2 |
| 6 | 0x69f908 | 0x69f91c | 1 | 1 |
| 7 | 0x69f920 | 0x69f928 | 2 | 1 |
| 8 | 0x69f938 | 0x69f9b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x69f878\n0x69f8db"]
    BB1["Block 1\n0x69f8dc\n0x69f8ef"]
    BB2["Block 2\n0x69f8f0\n0x69f8f3"]
    BB3["Block 3\n0x69f8f4\n0x69f8ff"]
    BB4["Block 4\n0x69f900\n0x69f907"]
    BB5["Block 5\n0x69f908\n0x69f91f"]
    BB6["Block 6\n0x69f920\n0x69f92b"]
    BB7["Block 7\n0x69f92c\n0x69f937"]
    BB8["Block 8\n0x69f938\n0x69f9bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69f878 | 0x69f8db | 25 |
| 1 | 0x69f8dc | 0x69f8ef | 5 |
| 2 | 0x69f8f0 | 0x69f8f3 | 1 |
| 3 | 0x69f8f4 | 0x69f8ff | 3 |
| 4 | 0x69f900 | 0x69f907 | 2 |
| 5 | 0x69f908 | 0x69f91f | 6 |
| 6 | 0x69f920 | 0x69f92b | 3 |
| 7 | 0x69f92c | 0x69f937 | 3 |
| 8 | 0x69f938 | 0x69f9bb | 33 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 3 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fDeltaPos | float |
| parameter | fHeadingRange | float |
| parameter | fDeltaHeading | float |
| parameter | this | CPedAttractor * |
| parameter | pEntity | CEntity * |
| parameter | pEffect | C2dEffect * |
| parameter | iMaxNoOfPeds | int |
| parameter | iMoveState | int |
| parameter | fAchieveQueueTime | float |
| parameter | fSpacing | float |
| parameter | fArriveRange | float |
| parameter | fAchieveQueueShuffleTime | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000d3, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000006a, 8) |
| global_write | addr: (unique, 0x10000363, 8) |
| global_write | addr: (unique, 0x10000373, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (unique, 0x10000383, 8) |
| global_write | addr: (unique, 0x10000393, 8) |
| global_write | addr: (unique, 0x1000007a, 8) |
| global_write | addr: (unique, 0x100003a3, 8) |
| global_write | addr: (unique, 0x100003b3, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x327570, 8) |
| call_arg | callee: (ram, 0x328290, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| global_write | addr: (unique, 0x100002cb, 8) |
| global_write | addr: (unique, 0x282500, 8) |

## Call Graph

```mermaid
flowchart LR
    CPedAttractor["CPedAttractor"]
    RegisterPed_caller["RegisterPed"]
    RegisterPed_caller --> CPedAttractor
    RegisterReference_callee["RegisterReference"]
    CPedAttractor -->|"call"| RegisterReference_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CPedAttractor -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CPedAttractor -->|"call"| UpdateMatrix_callee
    operator__callee["operator="]
    CPedAttractor -->|"call"| operator__callee
    SetScale_callee["SetScale"]
    CPedAttractor -->|"call"| SetScale_callee
    FromMultiply_callee["FromMultiply"]
    CPedAttractor -->|"call"| FromMultiply_callee
    Multiply3x3_callee["Multiply3x3"]
    CPedAttractor -->|"call"| Multiply3x3_callee
    Multiply3x3_callee["Multiply3x3"]
    CPedAttractor -->|"call"| Multiply3x3_callee
    sprintf_callee["sprintf"]
    CPedAttractor -->|"call"| sprintf_callee
    _CMatrix_callee["~CMatrix"]
    CPedAttractor -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterPed` | `CPedAttractorManager` | `0x6a1b98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x69f8e4` | No | Yes | RegisterReference |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x69f90c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x69f918` | No | Yes | UpdateMatrix |
| `operator=` | `CMatrix` | `0x323730` | `0x69f924` | No | Yes | operator= |
| `SetScale` | `CMatrix` | `0x327570` | `0x69f934` | No | Yes | SetScale |
| `FromMultiply` | `CVector` | `0x328290` | `0x69f944` | No | Yes | FromMultiply |
| `Multiply3x3` | `—` | `0x31b400` | `0x69f960` | No | Yes | Multiply3x3 |
| `Multiply3x3` | `—` | `0x31b400` | `0x69f984` | No | Yes | Multiply3x3 |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x69f99c` | No | Yes | sprintf |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x69f9a4` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cef0` | — | — | INDIRECTION | No | Yes |
| `0x8e3140` | — | — | DATA | No | Yes |
| `0x6a2148` | CPedAttractorManager::RegisterPed | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2198` | CPedAttractorManager::RegisterPed | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a21ec` | CPedAttractorManager::RegisterPed | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2240` | CPedAttractorManager::RegisterPed | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2294` | CPedAttractorManager::RegisterPed | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a22e4` | CPedAttractorManager::RegisterPed | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2334` | CPedAttractorManager::RegisterPed | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2384` | CPedAttractorManager::RegisterPed | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a23d4` | CPedAttractorManager::RegisterPed | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2424` | CPedAttractorManager::RegisterPed | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPedAttractor`

```mermaid
classDiagram
    class CPedAttractor {
        _func_int * * _vptr$CPedAttractor
        C2dEffect * m_pEffect
        CEntity * m_pEntity
        SArray<CPed_*> m_attractPeds
        SArray<CPed_*> m_arrivedPeds
        GetTaskForPed()
        GetHeadOfQueue()
        CPedAttractor()
        ComputeFreeSlot()
        GetNoOfRegisteredPeds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9322d0`
