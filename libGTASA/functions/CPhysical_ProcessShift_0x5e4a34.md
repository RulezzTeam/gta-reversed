# Function: `ProcessShift`

> **Qualified Name:** `CPhysical::ProcessShift`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e4a34` |
| **Signature** | `void ProcessShift(CPhysical * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 215 |
| **Body Range** | `0x5e4a34` .. `0x5e4d8f` |

## Function Metadata

**Comment:**

Physical.cpp:1647
DWARF DIE: a2e1ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessShift(CPhysical * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e4a34
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void ProcessShift(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: CMatrix @ 0x320cc0 | CMatrix
 * CALLEE: ApplySpeed @ 0x5e1300 | CPhysical
 * CALLEE: Reorthogonalise @ 0x328b70 | CMatrix
 * CALLEE: RemoveAndAdd @ 0x5e08d0 | CPhysical
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * CALLEE: ProcessShiftSectorList @ 0x5e4d90 | CPhysical
 * CALLEE: ProcessCollisionSectorList @ 0x5e2fd0 | CPhysical
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: CPhysical * | CPhysical
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: float | float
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
 * TYPE: uint | uint
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:1647
   DWARF DIE: a2e1ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessShift(CPhysical * this) */

void __thiscall CPhysical::ProcessShift(CPhysical *this)

{
  uint uVar1;
  CEntityInfo CVar2;
  int y;
  Int32 IVar3;
  bool bVar4;
  bool bVar5;
  long lVar6;
  CMatrix *pCVar7;
  int y_00;
  int iVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  float extraout_s0;
  float fVar12;
  float in_s1;
  float in_s2;
  float fVar13;
  float in_s3;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  CMatrix CStack_d0;
  
                    /* Unresolved local var: CRect rect@[???]
                       Unresolved local var: CMatrix matOld@[???]
                       Unresolved local var: bool bShifted@[???]
                       Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: int32 nRight@[???] */
  (*(this->super_CEntity).super_CPlaceable._vptr_CPlaceable[10])();
                    /* Begin: inline int32 GetStatus(CEntity * this) */
  CVar2 = (this->super_CEntity).m_info;
  uVar1 = (uint)this->m_nPhysicalFlags & 0xe0;
  this->m_fTrueDistanceTravelled = 0.0;
  if ((((byte)CVar2 & 0xf8) == 0x10) || (uVar1 != 0)) {
    if (uVar1 != 0) {
      (this->m_vecTurnSpeed).super_RwV3d.x = 0.0;
      (this->m_vecTurnSpeed).super_RwV3d.y = 0.0;
      (this->m_vecTurnSpeed).super_RwV3d.z = 0.0;
    }
                    /* Begin: inline void SetIsInSafePosition(CEntity * this, bool
                       bIsInSafePosition) */
    (this->super_CEntity).m_nFlags =
         (CFlags)((ulong)(this->super_CEntity).m_nFlags & 0xffffffffffffffcf | 0x20);
    RemoveAndAdd(this);
    return;
  }
  if ((((byte)(this->super_CEntity).m_nFlags.field_0x1 >> 4 & 1) != 0) &&
     (((((byte)CVar2 & 7) == 3 &&
       (((lVar6 = *(long *)&this[4].m_vecTurnSpeed.super_RwV3d.y, lVar6 == 0 ||
         (uVar1 = *(uint *)(lVar6 + 100), (uVar1 >> 2 & 1) == 0)) || ((uVar1 >> 3 & 1) != 0)))) ||
      (CWorld::bSecondShift != '\0')))) {
                    /* Begin: inline float GetTimeStep(void) */
    fVar12 = powf(PHYSICAL_SHIFT_SPEED_DAMP,CTimer::ms_fTimeStep);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    fVar13 = (this->m_vecMoveSpeed).super_RwV3d.y;
    fVar14 = (this->m_vecMoveSpeed).super_RwV3d.z;
    fVar15 = (this->m_vecTurnSpeed).super_RwV3d.x;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    fVar16 = (this->m_vecTurnSpeed).super_RwV3d.y;
    fVar17 = (this->m_vecTurnSpeed).super_RwV3d.z;
    (this->m_vecMoveSpeed).super_RwV3d.x = fVar12 * (this->m_vecMoveSpeed).super_RwV3d.x;
    (this->m_vecMoveSpeed).super_RwV3d.y = fVar12 * fVar13;
    (this->m_vecMoveSpeed).super_RwV3d.z = fVar12 * fVar14;
    (this->m_vecTurnSpeed).super_RwV3d.x = fVar12 * fVar15;
    (this->m_vecTurnSpeed).super_RwV3d.y = fVar12 * fVar16;
    (this->m_vecTurnSpeed).super_RwV3d.z = fVar12 * fVar17;
  }
  CMatrix::CMatrix(&CStack_d0,(this->super_CEntity).super_CPlaceable.m_pMat);
  ApplySpeed(this);
  CMatrix::Reorthogonalise((this->super_CEntity).super_CPlaceable.m_pMat);
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  if (CWorld::ms_nCurrentScanCode == 0xffff) {
    CWorld::ClearScanCodes();
    CWorld::ms_nCurrentScanCode = 1;
  }
  else {
    CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
  }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  CVar2 = (this->super_CEntity).m_info;
  if (((byte)CVar2 & 7) == 2) {
    this->m_nPhysicalFlags = (CPhysicalFlags)((uint)this->m_nPhysicalFlags | 0x8000);
  }
  y_00 = (int)(in_s3 / 50.0 + 60.0);
  iVar9 = (int)(in_s1 / 50.0 + 60.0);
  iVar8 = (int)(extraout_s0 / 50.0 + 60.0);
                    /* Begin: lexical_block_12 - Disjoint
                       Unresolved local var: int32 y@[???] */
  iVar10 = (int)(in_s2 / 50.0 + 60.0);
  if (iVar9 < y_00) {
    this->m_nPhysicalFlags = (CPhysicalFlags)((uint)this->m_nPhysicalFlags & 0xffff7fff);
LAB_005e4c78:
    if (((byte)CVar2 & 7) == 2) goto LAB_005e4c84;
  }
  else {
    bVar11 = 0;
    y = y_00;
    do {
                    /* Begin: lexical_block_12_0
                       Unresolved local var: int32 x@[???] */
      IVar3 = iVar8;
      if (iVar8 <= iVar10) {
        do {
          bVar4 = ProcessShiftSectorList(this,IVar3,y);
          bVar11 = bVar11 | bVar4;
          bVar4 = IVar3 < iVar10;
          IVar3 = IVar3 + 1;
        } while (bVar4);
      }
      bVar4 = y < iVar9;
      y = y + 1;
    } while (bVar4);
    this->m_nPhysicalFlags = (CPhysicalFlags)((uint)this->m_nPhysicalFlags & 0xffff7fff);
    if (bVar11 == 0) {
      CVar2 = (this->super_CEntity).m_info;
      goto LAB_005e4c78;
    }
LAB_005e4c84:
                    /* Begin: lexical_block_14 - Disjoint
                       Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: int32 nRight@[???]
                       Unresolved local var: bool bReturnLater@[???]
                       Begin: inline void AdvanceCurrentScanCode(void) */
    if (CWorld::ms_nCurrentScanCode == 0xffff) {
      CWorld::ClearScanCodes();
      CWorld::ms_nCurrentScanCode = 1;
    }
    else {
      CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
    }
                    /* Begin: lexical_block_14_1 - Disjoint
                       Unresolved local var: int32 y@[???] */
    if (y_00 <= iVar9) {
      bVar4 = false;
      do {
                    /* Begin: lexical_block_14_1_0 - Disjoint
                       Unresolved local var: int32 x@[???] */
        IVar3 = iVar8;
        if (iVar8 <= iVar10) {
          do {
            bVar5 = ProcessCollisionSectorList(this,IVar3,y_00);
            if (bVar5) {
              if (CWorld::bSecondShift == '\0') goto LAB_005e4d54;
              bVar4 = true;
            }
            bVar5 = IVar3 < iVar10;
            IVar3 = IVar3 + 1;
          } while (bVar5);
        }
        bVar5 = y_00 < iVar9;
        y_00 = y_00 + 1;
      } while (bVar5);
      if (bVar4) {
LAB_005e4d54:
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
        CMatrix::operator=((this->super_CEntity).super_CPlaceable.m_pMat,&CStack_d0);
        goto LAB_005e4d60;
      }
    }
  }
  pCVar7 = (this->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline void SetIsInSafePosition(CEntity * this, bool
                       bIsInSafePosition) */
  (this->super_CEntity).m_nFlags =
       (CFlags)((ulong)(this->super_CEntity).m_nFlags & 0xffffffffffffffcf | 0x20);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  CStack_d0.tx = pCVar7->tx - CStack_d0.tx;
  CStack_d0.ty = pCVar7->ty - CStack_d0.ty;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  CStack_d0.tz = pCVar7->tz - CStack_d0.tz;
  this->m_fTrueDistanceTravelled =
       SQRT(CStack_d0.ty * CStack_d0.ty + CStack_d0.tx * CStack_d0.tx + CStack_d0.tz * CStack_d0.tz)
  ;
  RemoveAndAdd(this);
LAB_005e4d60:
  CMatrix::~CMatrix(&CStack_d0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e4a34` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5e4a34` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e4a34` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5e4a60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000485, 8)` | Load value from memory address |
| 4 | `0x5e4a60` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5e4a60` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5e4a60` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(unique, 0x1000032d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5e4a64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x5e4a64` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5e4a68` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x5e4a68` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5e4a68` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5e4a68` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5e4a68` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5e4a68` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5e4a68` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5e4a68` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5e4a68` | **INDIRECT** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5e4a68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5e4a68` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5e4a68` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5e4a6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x5e4a6c` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5e4a6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000115, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5e4a70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x5e4a70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5e4a7c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000055d, 1), (const, 0xf8, 1)` | Bitwise AND |
| 27 | `0x5e4a7c` | **CAST** | `(unique, 0x1000055d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 28 | `0x5e4a88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 29 | `0x5e4a8c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000055e, 4), (const, 0xe0, 4)` | Bitwise AND |
| 30 | `0x5e4a8c` | **CAST** | `(unique, 0x1000055e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 31 | `0x5e4a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x5e4a90` | **INDIRECT** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5e4a90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5e4a90` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5e4a90` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5e4a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5e4a94` | **CBRANCH** | `` | `(ram, 0x5e4b5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5e4a98` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x5e4a98` | **CBRANCH** | `` | `(ram, 0x5e4b5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5e4a9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x5e4a9c` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5e4a9c` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x10000135, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5e4a9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000033d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5e4aa0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x5e4aa0` | **CBRANCH** | `` | `(ram, 0x5e4b20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5e4aa0` | **INT_RIGHT** | `(unique, 0x100000e1, 1)` | `(unique, 0x10000572, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x5e4aa0` | **INT_AND** | `(unique, 0x100000e2, 1)` | `(unique, 0x100000e1, 1), (const, 0x1, 1)` | Bitwise AND |
| 48 | `0x5e4aa0` | **CAST** | `(unique, 0x10000572, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 49 | `0x5e4aa4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000573, 1), (const, 0x7, 1)` | Bitwise AND |
| 50 | `0x5e4aa4` | **CAST** | `(unique, 0x10000573, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 51 | `0x5e4aa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 52 | `0x5e4aac` | **CBRANCH** | `` | `(ram, 0x5e4ac4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5e4ab0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000574, 8)` | Load value from memory address |
| 54 | `0x5e4ab0` | **PTRADD** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5e4ab0` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000145, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5e4ab0` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5e4ab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5e4ab0` | **CAST** | `(unique, 0x10000574, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 59 | `0x5e4ab4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 60 | `0x5e4ab4` | **CBRANCH** | `` | `(ram, 0x5e4ad4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5e4ab8` | **INT_ADD** | `(unique, 0x1000057c, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Integer addition |
| 62 | `0x5e4ab8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x5e4ab8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000057c, 8)` | Type cast without changing bit representation |
| 64 | `0x5e4abc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 65 | `0x5e4abc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 66 | `0x5e4abc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 67 | `0x5e4abc` | **CBRANCH** | `` | `(ram, 0x5e4ad4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x5e4ac0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x5e4ac0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 70 | `0x5e4ac0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x5e4ac0` | **CBRANCH** | `` | `(ram, 0x5e4ad4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5e4ad0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 73 | `0x5e4ad0` | **CBRANCH** | `` | `(ram, 0x5e4b20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 74 | `0x5e4aec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (ram, 0x986320, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 75 | `0x5e4aec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5e4aec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5e4aec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5e4aec` | **INDIRECT** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5e4aec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5e4aec` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5e4aec` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5e4af0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000035d, 8)` | Load value from memory address |
| 83 | `0x5e4af0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 84 | `0x5e4af0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5e4af0` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5e4af0` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5e4af0` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5e4af0` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5e4af0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000365, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5e4af4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 91 | `0x5e4af4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000375, 8)` | Load value from memory address |
| 92 | `0x5e4af4` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5e4af4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5e4af4` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5e4af4` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5e4af4` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5e4af4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000037d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5e4af8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 99 | `0x5e4af8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 100 | `0x5e4af8` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5e4af8` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5e4af8` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5e4af8` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5e4af8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000038d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5e4af8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000039d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5e4afc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 107 | `0x5e4b00` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 108 | `0x5e4b04` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 109 | `0x5e4b08` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 110 | `0x5e4b0c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 111 | `0x5e4b10` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 112 | `0x5e4b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ad, 8), (register, 0x5020, 4)` | Store value to memory address |
| 113 | `0x5e4b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 114 | `0x5e4b14` | **INDIRECT** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5e4b14` | **INDIRECT** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5e4b14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5e4b14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5e4b14` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5e4b14` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5e4b14` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5e4b14` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5e4b14` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5e4b14` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5e4b14` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5e4b14` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5e4b14` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5e4b14` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5e4b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 129 | `0x5e4b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c5, 8), (register, 0x5080, 4)` | Store value to memory address |
| 130 | `0x5e4b18` | **INDIRECT** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5e4b18` | **INDIRECT** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5e4b18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5e4b18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5e4b18` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5e4b18` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5e4b18` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5e4b18` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5e4b18` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5e4b18` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5e4b18` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5e4b18` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(unique, 0x100001f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5e4b18` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5e4b18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5e4b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 145 | `0x5e4b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 146 | `0x5e4b1c` | **INDIRECT** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5e4b1c` | **INDIRECT** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5e4b1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5e4b1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5e4b1c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5e4b1c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5e4b1c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5e4b1c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5e4b1c` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5e4b1c` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5e4b1c` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5e4b1c` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5e4b1c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5e4b1c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5e4b20` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x5e4b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x5e4b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x5e4b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x5e4b20` | **MULTIEQUAL** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (ram, 0x986320, 4), (ram, 0x986320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x5e4b20` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x5e4b20` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x5e4b20` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x5e4b20` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5e4b20` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5e4b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003fd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5e4b28` | **CALL** | `` | `(ram, 0x320cc0, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 172 | `0x5e4b28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5e4b28` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5e4b28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5e4b28` | **INDIRECT** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5e4b28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5e4b28` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5e4b28` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5e4b30` | **CALL** | `` | `(ram, 0x5e1300, 8), (register, 0x4000, 8)` | Direct function call |
| 180 | `0x5e4b30` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5e4b30` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5e4b30` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5e4b30` | **INDIRECT** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5e4b30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5e4b30` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5e4b30` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5e4b34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x5e4b34` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5e4b34` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5e4b34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5e4b38` | **CALL** | `` | `(ram, 0x328b70, 8), (register, 0x4000, 8)` | Direct function call |
| 192 | `0x5e4b38` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5e4b38` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5e4b38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5e4b38` | **INDIRECT** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5e4b38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5e4b38` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5e4b38` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5e4b4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 200 | `0x5e4b50` | **CBRANCH** | `` | `(ram, 0x5e4ba4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x5e4b54` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 202 | `0x5e4b58` | **BRANCH** | `` | `(ram, 0x5e4bac, 1)` | Unconditional jump to target address |
| 203 | `0x5e4b5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 204 | `0x5e4b5c` | **CBRANCH** | `` | `(ram, 0x5e4b68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 205 | `0x5e4b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041d, 8), (const, 0x0, 4)` | Store value to memory address |
| 206 | `0x5e4b60` | **INDIRECT** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5e4b60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5e4b60` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5e4b60` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5e4b60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5e4b60` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5e4b60` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5e4b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051d, 8), (const, 0x0, 4)` | Store value to memory address |
| 214 | `0x5e4b64` | **INDIRECT** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5e4b64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5e4b64` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5e4b64` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5e4b64` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5e4b64` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(unique, 0x1000050d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5e4b64` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(unique, 0x10000515, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5e4b64` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5e4b64` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(unique, 0x10000525, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5e4b64` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(unique, 0x1000052d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5e4b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000535, 8), (const, 0x0, 4)` | Store value to memory address |
| 225 | `0x5e4b68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 226 | `0x5e4b68` | **MULTIEQUAL** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (ram, 0x986320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x5e4b68` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x5e4b68` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x5e4b68` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5e4b68` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5e4b68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5e4b70` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000562, 8), (const, 0xffffffffffffffcf, 8)` | Bitwise AND |
| 233 | `0x5e4b70` | **CAST** | `(unique, 0x10000562, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 234 | `0x5e4b74` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Bitwise OR |
| 235 | `0x5e4b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000056a, 8)` | Store value to memory address |
| 236 | `0x5e4b78` | **INDIRECT** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5e4b78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5e4b78` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5e4b78` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5e4b78` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5e4b78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5e4b78` | **CAST** | `(unique, 0x1000056a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 243 | `0x5e4ba0` | **CALL** | `` | `(ram, 0x5e08d0, 8), (register, 0x4000, 8)` | Direct function call |
| 244 | `0x5e4ba0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 245 | `0x5e4ba0` | **INDIRECT** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5e4ba0` | **COPY** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4)` | Direct copy/assignment of a value |
| 247 | `0x5e4ba0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5e4ba0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 249 | `0x5e4ba0` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5e4ba0` | **COPY** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1)` | Direct copy/assignment of a value |
| 251 | `0x5e4ba0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5e4ba0` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 253 | `0x5e4ba4` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 254 | `0x5e4ba4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5e4ba4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5e4ba4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5e4ba4` | **INDIRECT** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5e4ba4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5e4ba4` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5e4ba4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5e4ba8` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 262 | `0x5e4bac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x5e4bac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x5e4bac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x5e4bac` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x5e4bac` | **MULTIEQUAL** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (ram, 0x986320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x5e4bac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x5e4bac` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x5e4bb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 270 | `0x5e4bb0` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5e4bb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027d, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x5e4bb4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000584, 1), (const, 0x7, 1)` | Bitwise AND |
| 273 | `0x5e4bb4` | **CAST** | `(unique, 0x10000584, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 274 | `0x5e4bb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 275 | `0x5e4bbc` | **CBRANCH** | `` | `(ram, 0x5e4bcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 276 | `0x5e4bc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 277 | `0x5e4bc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x5e4bc4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000585, 4), (const, 0x8000, 4)` | Bitwise OR |
| 279 | `0x5e4bc4` | **CAST** | `(unique, 0x10000585, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 280 | `0x5e4bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000589, 4)` | Store value to memory address |
| 281 | `0x5e4bc8` | **INDIRECT** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5e4bc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5e4bc8` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5e4bc8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5e4bc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x5e4bc8` | **CAST** | `(unique, 0x10000589, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 287 | `0x5e4bcc` | **MULTIEQUAL** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (ram, 0x986320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x5e4bcc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x5e4bcc` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x5e4bcc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x5e4bdc` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 292 | `0x5e4be0` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42480000, 4)` | Floating-point division |
| 293 | `0x5e4be4` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point division |
| 294 | `0x5e4be8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 295 | `0x5e4bec` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 296 | `0x5e4bf0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 297 | `0x5e4bf4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 298 | `0x5e4bf8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 299 | `0x5e4bfc` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 300 | `0x5e4c00` | **TRUNC** | `(register, 0x40c0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 301 | `0x5e4c04` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 302 | `0x5e4c0c` | **TRUNC** | `(register, 0x40c8, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 303 | `0x5e4c10` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x40c0, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 304 | `0x5e4c10` | **CBRANCH** | `` | `(ram, 0x5e4c24, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 305 | `0x5e4c14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 306 | `0x5e4c14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x5e4c18` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000595, 4), (const, 0xffff7fff, 4)` | Bitwise AND |
| 308 | `0x5e4c18` | **CAST** | `(unique, 0x10000595, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 309 | `0x5e4c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000599, 4)` | Store value to memory address |
| 310 | `0x5e4c1c` | **INDIRECT** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5e4c1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5e4c1c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5e4c1c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5e4c1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x5e4c1c` | **CAST** | `(unique, 0x10000599, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 316 | `0x5e4c20` | **BRANCH** | `` | `(ram, 0x5e4c78, 1)` | Unconditional jump to target address |
| 317 | `0x5e4c24` | **COPY** | `(register, 0x40d8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 318 | `0x5e4c28` | **COPY** | `(unique, 0x10000545, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 319 | `0x5e4c2c` | **MULTIEQUAL** | `(unique, 0x100000b5, 4)` | `(unique, 0x10000545, 4), (unique, 0x10000549, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x5e4c2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x5e4c2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x5e4c2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x5e4c2c` | **MULTIEQUAL** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (ram, 0x986320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x5e4c2c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x5e4c2c` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x5e4c2c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x5e4c2c` | **MULTIEQUAL** | `(register, 0x40d8, 1)` | `(register, 0x40d8, 1), (register, 0x40d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x5e4c34` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x40b8, 4), (register, 0x40c8, 4)` | Signed integer less-than-or-equal (<=) |
| 329 | `0x5e4c34` | **CBRANCH** | `` | `(ram, 0x5e4c58, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 330 | `0x5e4c34` | **COPY** | `(unique, 0x1000054d, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 331 | `0x5e4c38` | **MULTIEQUAL** | `(unique, 0x100000b9, 4)` | `(unique, 0x1000054d, 4), (unique, 0x10000551, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x5e4c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x5e4c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x5e4c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x5e4c38` | **MULTIEQUAL** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (ram, 0x986320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x5e4c38` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x5e4c38` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x5e4c38` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x5e4c38` | **MULTIEQUAL** | `(register, 0x40d8, 1)` | `(register, 0x40d8, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x5e4c44` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e4d90, 8), (register, 0x4000, 8), (unique, 0x100000b9, 4), (...` | Direct function call |
| 341 | `0x5e4c44` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5e4c44` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5e4c44` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5e4c44` | **INDIRECT** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5e4c44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5e4c44` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5e4c44` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5e4c4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100000b9, 4), (const, 0x1, 4)` | Integer addition |
| 349 | `0x5e4c50` | **INT_OR** | `(unique, 0x5a100, 1)` | `(register, 0x40d8, 1), (register, 0x4000, 1)` | Bitwise OR |
| 350 | `0x5e4c54` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100000b9, 4), (register, 0x40c8, 4)` | Signed integer less-than (<) |
| 351 | `0x5e4c54` | **CBRANCH** | `` | `(ram, 0x5e4c38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 352 | `0x5e4c54` | **COPY** | `(unique, 0x10000551, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 353 | `0x5e4c58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x5e4c58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x5e4c58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x5e4c58` | **MULTIEQUAL** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (ram, 0x986320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x5e4c58` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x5e4c58` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x5e4c58` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x5e4c58` | **MULTIEQUAL** | `(register, 0x40d8, 1)` | `(register, 0x40d8, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x5e4c5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100000b5, 4), (const, 0x1, 4)` | Integer addition |
| 362 | `0x5e4c60` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100000b5, 4), (register, 0x40c0, 4)` | Signed integer less-than (<) |
| 363 | `0x5e4c60` | **CBRANCH** | `` | `(ram, 0x5e4c2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 364 | `0x5e4c60` | **COPY** | `(unique, 0x10000549, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 365 | `0x5e4c64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 366 | `0x5e4c64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x5e4c68` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000058d, 4), (const, 0xffff7fff, 4)` | Bitwise AND |
| 368 | `0x5e4c68` | **CAST** | `(unique, 0x1000058d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 369 | `0x5e4c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000591, 4)` | Store value to memory address |
| 370 | `0x5e4c6c` | **INDIRECT** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5e4c6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5e4c6c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5e4c6c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5e4c6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x5e4c6c` | **CAST** | `(unique, 0x10000591, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 376 | `0x5e4c70` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x40d8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 377 | `0x5e4c70` | **CBRANCH** | `` | `(ram, 0x5e4c84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 378 | `0x5e4c74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 379 | `0x5e4c74` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x5e4c74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002bd, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x5e4c78` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x5e4c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x5e4c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x5e4c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x5e4c78` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000059d, 1), (const, 0x7, 1)` | Bitwise AND |
| 386 | `0x5e4c78` | **MULTIEQUAL** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (ram, 0x986320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x5e4c78` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x5e4c78` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x5e4c78` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x5e4c78` | **CAST** | `(unique, 0x1000059d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 391 | `0x5e4c7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 392 | `0x5e4c80` | **CBRANCH** | `` | `(ram, 0x5e4cb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 393 | `0x5e4c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x5e4c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x5e4c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x5e4c84` | **MULTIEQUAL** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (ram, 0x986320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x5e4c84` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x5e4c84` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x5e4c84` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x5e4c8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 401 | `0x5e4c90` | **CBRANCH** | `` | `(ram, 0x5e4c9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 402 | `0x5e4c94` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 403 | `0x5e4c98` | **BRANCH** | `` | `(ram, 0x5e4ca4, 1)` | Unconditional jump to target address |
| 404 | `0x5e4c9c` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 405 | `0x5e4c9c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5e4c9c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5e4c9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5e4c9c` | **INDIRECT** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5e4c9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5e4c9c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5e4c9c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5e4ca0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 413 | `0x5e4ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x5e4ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x5e4ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x5e4ca4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x5e4ca4` | **MULTIEQUAL** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (ram, 0x986320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x5e4ca4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x5e4ca4` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x5e4cac` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x40a0, 4), (register, 0x40c0, 4)` | Signed integer less-than-or-equal (<=) |
| 421 | `0x5e4cac` | **CBRANCH** | `` | `(ram, 0x5e4d00, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 422 | `0x5e4cb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 423 | `0x5e4cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x5e4cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x5e4cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x5e4cb0` | **MULTIEQUAL** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (ram, 0x986320, 4), (ram, 0x986320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x5e4cb0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x5e4cb0` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x5e4cb0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x5e4cb0` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x5e4cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002cd, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x5e4cb4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 433 | `0x5e4cb4` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x5e4cb4` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(unique, 0x100002dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x5e4cb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000045d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x5e4cbc` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000059e, 8), (const, 0xffffffffffffffcf, 8)` | Bitwise AND |
| 437 | `0x5e4cbc` | **CAST** | `(unique, 0x1000059e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 438 | `0x5e4cc0` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Bitwise OR |
| 439 | `0x5e4cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005a6, 8)` | Store value to memory address |
| 440 | `0x5e4cc4` | **INDIRECT** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5e4cc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5e4cc4` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5e4cc4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5e4cc4` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x5e4cc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ed, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x5e4cc4` | **CAST** | `(unique, 0x100005a6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 447 | `0x5e4ccc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 448 | `0x5e4ccc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 449 | `0x5e4ccc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x5e4ccc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x5e4cd0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 452 | `0x5e4cd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x5e4cd8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point subtraction |
| 454 | `0x5e4cdc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point subtraction |
| 455 | `0x5e4ce0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 456 | `0x5e4ce4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point subtraction |
| 457 | `0x5e4ce8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 458 | `0x5e4ce8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 459 | `0x5e4cec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 460 | `0x5e4cec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 461 | `0x5e4cf0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 462 | `0x5e4cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 463 | `0x5e4cf4` | **INDIRECT** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5e4cf4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5e4cf4` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5e4cf4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5e4cf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x5e4cf8` | **CALL** | `` | `(ram, 0x5e08d0, 8), (register, 0x4000, 8)` | Direct function call |
| 469 | `0x5e4cf8` | **INDIRECT** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5e4cf8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5e4cf8` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5e4cf8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5e4cfc` | **BRANCH** | `` | `(ram, 0x5e4d60, 1)` | Unconditional jump to target address |
| 474 | `0x5e4d08` | **COPY** | `(unique, 0x100000f3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 475 | `0x5e4d08` | **COPY** | `(unique, 0x1000053d, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 476 | `0x5e4d0c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x1000053d, 4), (unique, 0x10000541, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x5e4d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x5e4d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x5e4d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x5e4d0c` | **MULTIEQUAL** | `(unique, 0x100000f2, 1)` | `(unique, 0x100000f3, 1), (unique, 0x100000ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x5e4d0c` | **MULTIEQUAL** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (ram, 0x986320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x5e4d0c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x5e4d0c` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x5e4d0c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x5e4d10` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x40b8, 4), (register, 0x40c8, 4)` | Signed integer less-than-or-equal (<=) |
| 486 | `0x5e4d10` | **CBRANCH** | `` | `(ram, 0x5e4d44, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 487 | `0x5e4d10` | **COPY** | `(unique, 0x10000559, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 488 | `0x5e4d18` | **MULTIEQUAL** | `(unique, 0x100000d5, 4)` | `(unique, 0x10000555, 4), (unique, 0x10000559, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x5e4d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x5e4d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x5e4d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x5e4d18` | **MULTIEQUAL** | `(unique, 0x100000f1, 1)` | `(unique, 0x100000ef, 1), (unique, 0x100000f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x5e4d18` | **MULTIEQUAL** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (ram, 0x986320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x5e4d18` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x5e4d18` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x5e4d18` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x5e4d24` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e2fd0, 8), (register, 0x4000, 8), (unique, 0x100000d5, 4), (...` | Direct function call |
| 498 | `0x5e4d24` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5e4d24` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5e4d24` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5e4d24` | **INDIRECT** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5e4d24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5e4d24` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5e4d24` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5e4d28` | **CBRANCH** | `` | `(ram, 0x5e4d38, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 506 | `0x5e4d30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 507 | `0x5e4d30` | **CBRANCH** | `` | `(ram, 0x5e4d54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 508 | `0x5e4d34` | **COPY** | `(unique, 0x100000f0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 509 | `0x5e4d38` | **MULTIEQUAL** | `(unique, 0x100000ef, 1)` | `(unique, 0x100000f1, 1), (unique, 0x100000f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x5e4d3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100000d5, 4), (const, 0x1, 4)` | Integer addition |
| 511 | `0x5e4d40` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100000d5, 4), (register, 0x40c8, 4)` | Signed integer less-than (<) |
| 512 | `0x5e4d40` | **CBRANCH** | `` | `(ram, 0x5e4d18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 513 | `0x5e4d40` | **COPY** | `(unique, 0x10000555, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 514 | `0x5e4d44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x5e4d44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x5e4d44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x5e4d44` | **MULTIEQUAL** | `(unique, 0x100000ed, 1)` | `(unique, 0x100000f2, 1), (unique, 0x100000ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x5e4d44` | **MULTIEQUAL** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (ram, 0x986320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x5e4d44` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x5e4d44` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x5e4d44` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x5e4d48` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 523 | `0x5e4d4c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a0, 4), (register, 0x40c0, 4)` | Signed integer less-than (<) |
| 524 | `0x5e4d4c` | **CBRANCH** | `` | `(ram, 0x5e4d0c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 525 | `0x5e4d4c` | **COPY** | `(unique, 0x10000541, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 526 | `0x5e4d50` | **CBRANCH** | `` | `(ram, 0x5e4cb0, 1), (unique, 0x100000ed, 1)` | Conditional branch based on boolean condition |
| 527 | `0x5e4d54` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 528 | `0x5e4d54` | **MULTIEQUAL** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (ram, 0x986320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x5e4d54` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x5e4d54` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x5e4d54` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x5e4d54` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x5e4d54` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(unique, 0x1000031d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x5e4d54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000475, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x5e4d5c` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 536 | `0x5e4d5c` | **INDIRECT** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5e4d5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5e4d5c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5e4d5c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5e4d60` | **MULTIEQUAL** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (ram, 0x986320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x5e4d60` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x5e4d60` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x5e4d60` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x5e4d64` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 545 | `0x5e4d64` | **INDIRECT** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5e4d64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5e4d64` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5e4d64` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5e4d8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 550 | `0x5e4d8c` | **COPY** | `(ram, 0x986320, 4)` | `(ram, 0x986320, 4)` | Direct copy/assignment of a value |
| 551 | `0x5e4d8c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 552 | `0x5e4d8c` | **COPY** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1)` | Direct copy/assignment of a value |
| 553 | `0x5e4d8c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 246 | 3885 | 3639 |
| y_00 | (unique, 0x1000053d, 4) | ? | — | 2992 | 3889 | 897 |
| y_00 | (unique, 0x10000541, 4) | ? | — | 2992 | 3890 | 898 |
| y_00 | (register, 0x40a0, 4) | ? | — | 606 | 2992 | 2386 |
| y_00 | (register, 0x40a0, 4) | ? | — | 359 | 3891 | 3532 |
| iVar8 | (register, 0x40b8, 4) | ? | — | 363 | 3896 | 3533 |
| iVar9 | (register, 0x40c0, 4) | ? | — | 361 | 725 | 364 |
| iVar10 | (register, 0x40c8, 4) | ? | — | 374 | 707 | 333 |
| bVar11 | (unique, 0x5a100, 1) | ? | — | 3746 | 3750 | 4 |
| bVar11 | (register, 0x40d8, 1) | ? | — | 3746 | 3750 | 4 |
| bVar11 | (register, 0x40d8, 1) | ? | — | 736 | 3748 | 3012 |
| bVar11 | (register, 0x40d8, 1) | ? | — | 3747 | 3750 | 3 |
| bVar11 | (register, 0x40d8, 1) | ? | — | 3748 | 3749 | 1 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 319 | 1690 | 1371 |
| fVar12 | (register, 0x5000, 4) | ? | — | 160 | 222 | 62 |
| in_s1 | (register, 0x5020, 4) | ? | — | 334 | 1825 | 1491 |
| in_s1 | (register, 0x5020, 4) | ? | — | 1825 | 1825 | 0 |
| in_s2 | (register, 0x5040, 4) | ? | — | 329 | 1961 | 1632 |
| in_s2 | (register, 0x5040, 4) | ? | — | 1961 | 1961 | 0 |
| fVar13 | (register, 0x5040, 4) | ? | — | 168 | 202 | 34 |
| in_s3 | (register, 0x5060, 4) | ? | — | 324 | 2097 | 1773 |
| in_s3 | (register, 0x5060, 4) | ? | — | 2097 | 2097 | 0 |
| fVar14 | (register, 0x5060, 4) | ? | — | 174 | 207 | 33 |
| fVar15 | (register, 0x5080, 4) | ? | — | 180 | 212 | 32 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 186 | 217 | 31 |
| fVar17 | (register, 0x50c0, 4) | ? | — | 192 | 222 | 30 |
| CStack_d0 | (register, 0x5000, 4) | ? | — | 485 | 505 | 20 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3039 | 3039 | 0 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3039 | 3065 | 26 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3041 | 3065 | 24 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3042 | 3065 | 23 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3042 | 3043 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3043 | 3044 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3044 | 3064 | 20 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3045 | 3064 | 19 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3060 | 3064 | 4 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3058 | 3060 | 2 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3046 | 3058 | 12 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3046 | 3059 | 13 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3059 | 3062 | 3 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3056 | 3062 | 6 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3047 | 3063 | 16 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3047 | 3063 | 16 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3055 | 3063 | 8 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | ? | — | 485 | 3056 | 2571 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3053 | 3055 | 2 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3048 | 3054 | 6 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3048 | 3054 | 6 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3053 | 3056 | 3 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 86 | 745 | 659 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 121 | 128 | 7 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 57 | 3902 | 3845 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 3038 | 3912 | 874 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 282 | 3905 | 3623 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 740 | 3038 | 2298 |
| y | (unique, 0x100000b5, 4) | ? | — | 688 | 3009 | 2321 |
| y | (unique, 0x10000545, 4) | ? | — | 3009 | 3891 | 882 |
| y | (unique, 0x10000549, 4) | ? | — | 3009 | 3892 | 883 |
| IVar3 | (unique, 0x100000b9, 4) | ? | — | 688 | 3010 | 2322 |
| IVar3 | (unique, 0x100000d5, 4) | ? | — | 606 | 3033 | 2427 |
| IVar3 | (unique, 0x1000054d, 4) | ? | — | 3010 | 3893 | 883 |
| IVar3 | (unique, 0x10000551, 4) | ? | — | 3010 | 3894 | 884 |
| IVar3 | (unique, 0x10000555, 4) | ? | — | 3033 | 3895 | 862 |
| IVar3 | (unique, 0x10000559, 4) | ? | — | 3033 | 3896 | 863 |
| bVar4 | (unique, 0x2400, 1) | ? | — | 707 | 708 | 1 |
| bVar4 | (unique, 0x2400, 1) | ? | — | 725 | 726 | 1 |
| bVar4 | (unique, 0x100000ed, 1) | ? | — | 658 | 3558 | 2900 |
| bVar4 | (unique, 0x100000ef, 1) | ? | — | 3553 | 3557 | 4 |
| bVar4 | (unique, 0x100000f0, 1) | ? | — | 3555 | 3556 | 1 |
| bVar4 | (unique, 0x100000f1, 1) | ? | — | 3555 | 3557 | 2 |
| bVar4 | (unique, 0x100000f2, 1) | ? | — | 3553 | 3558 | 5 |
| bVar4 | (unique, 0x100000f3, 1) | ? | — | 3558 | 3559 | 1 |
| bVar4 | (register, 0x4000, 1) | ? | — | 688 | 3746 | 3058 |
| bVar5 | (unique, 0x2400, 1) | ? | — | 634 | 635 | 1 |
| bVar5 | (unique, 0x2400, 1) | ? | — | 652 | 653 | 1 |
| bVar5 | (register, 0x4000, 1) | ? | — | 606 | 611 | 5 |
| lVar6 | (register, 0x4040, 8) | ? | — | 117 | 120 | 3 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 443 | 3818 | 3375 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| y_00 | (register, 0x40a0, 4) | 0x5e4d0c | CALL@0x5e4d24, INT_ADD@0x5e4d48, INT_SLESS@0x5e4d4c |
| bVar11 | (register, 0x40d8, 1) | 0x5e4c38 | INT_OR@0x5e4c50 |
| bVar11 | (register, 0x40d8, 1) | 0x5e4c58 | MULTIEQUAL@0x5e4c2c, INT_EQUAL@0x5e4c70 |
| bVar11 | (register, 0x40d8, 1) | 0x5e4c2c | MULTIEQUAL@0x5e4c38, MULTIEQUAL@0x5e4c58 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | 0x5e4b20 | INDIRECT@0x5e4b28 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | 0x5e4bac | MULTIEQUAL@0x5e4c2c, MULTIEQUAL@0x5e4c78 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | 0x5e4c2c | MULTIEQUAL@0x5e4c38, MULTIEQUAL@0x5e4c58 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | 0x5e4c38 | INDIRECT@0x5e4c44 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | 0x5e4c58 | MULTIEQUAL@0x5e4c2c, MULTIEQUAL@0x5e4c78, MULTIEQUAL@0x5e4c84 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | 0x5e4c78 | MULTIEQUAL@0x5e4c84, MULTIEQUAL@0x5e4cb0 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | 0x5e4c84 | INDIRECT@0x5e4c9c, MULTIEQUAL@0x5e4ca4 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | 0x5e4ca4 | MULTIEQUAL@0x5e4d0c, MULTIEQUAL@0x5e4cb0 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | 0x5e4cb0 | FLOAT_SUB@0x5e4cd8 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | 0x5e4d0c | MULTIEQUAL@0x5e4d18, MULTIEQUAL@0x5e4d44 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | 0x5e4d18 | INDIRECT@0x5e4d24 |
| CStack_d0 | (stack, 0xffffffffffffff60, 4) | 0x5e4d44 | MULTIEQUAL@0x5e4d0c, MULTIEQUAL@0x5e4cb0 |
| CVar2 | (unique, 0x4a100, 1) | 0x5e4c78 | CAST@0x5e4c78 |
| y | (unique, 0x100000b5, 4) | 0x5e4c2c | CALL@0x5e4c44, INT_ADD@0x5e4c5c, INT_SLESS@0x5e4c60 |
| IVar3 | (unique, 0x100000b9, 4) | 0x5e4c38 | CALL@0x5e4c44, INT_ADD@0x5e4c4c, INT_SLESS@0x5e4c54 |
| IVar3 | (unique, 0x100000d5, 4) | 0x5e4d18 | CALL@0x5e4d24, INT_ADD@0x5e4d3c, INT_SLESS@0x5e4d40 |
| bVar4 | (unique, 0x100000ed, 1) | 0x5e4d44 | MULTIEQUAL@0x5e4d0c, CBRANCH@0x5e4d50 |
| bVar4 | (unique, 0x100000ef, 1) | 0x5e4d38 | MULTIEQUAL@0x5e4d18, MULTIEQUAL@0x5e4d44 |
| bVar4 | (unique, 0x100000f1, 1) | 0x5e4d18 | MULTIEQUAL@0x5e4d38 |
| bVar4 | (unique, 0x100000f2, 1) | 0x5e4d0c | MULTIEQUAL@0x5e4d18, MULTIEQUAL@0x5e4d44 |

### SSA Def-Use Graph

Nodes: 78 | Edges: 246

## Decompiler AST

Nodes: 1150 | Edges: 1149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e4a34 | — |
| block_1 | BlockNode | B1 | 0x5e4a98 | — |
| block_2 | BlockNode | B2 | 0x5e4b5c | — |
| block_3 | BlockNode | B3 | 0x5e4b60 | — |
| block_4 | BlockNode | B4 | 0x5e4b68 | — |
| block_5 | BlockNode | B5 | 0x5e4a9c | — |
| block_6 | BlockNode | B6 | 0x5e4aa4 | — |
| block_7 | BlockNode | B7 | 0x5e4ab0 | — |
| block_8 | BlockNode | B8 | 0x5e4ab8 | — |
| block_9 | BlockNode | B9 | 0x5e4ac0 | — |
| block_10 | BlockNode | B10 | 0x5e4ac4 | — |
| block_11 | BlockNode | B11 | 0x5e4ad4 | — |
| block_12 | BlockNode | B12 | 0x5e4b20 | — |
| block_13 | BlockNode | B13 | 0x5e4ba4 | — |
| block_14 | BlockNode | B14 | 0x5e4b54 | — |
| block_15 | BlockNode | B15 | 0x5e4bac | — |
| block_16 | BlockNode | B16 | 0x5e4bc0 | — |
| block_17 | BlockNode | B17 | 0x5e4bcc | — |
| block_18 | BlockNode | B18 | 0x5e4c24 | — |
| block_19 | BlockNode | B19 | 0x5e4c2c | — |
| block_20 | BlockNode | B20 | 0x5e4c38 | — |
| block_21 | BlockNode | B21 | 0x5e4c58 | — |
| block_22 | BlockNode | B22 | 0x5e4c64 | — |
| block_23 | BlockNode | B23 | 0x5e4c74 | — |
| block_24 | BlockNode | B24 | 0x5e4c14 | — |
| block_25 | BlockNode | B25 | 0x5e4c78 | — |
| block_26 | BlockNode | B26 | 0x5e4c84 | — |
| block_27 | BlockNode | B27 | 0x5e4c9c | — |
| block_28 | BlockNode | B28 | 0x5e4c94 | — |
| block_29 | BlockNode | B29 | 0x5e4ca4 | — |
| block_30 | BlockNode | B30 | 0x5e4d00 | — |
| block_31 | BlockNode | B31 | 0x5e4d0c | — |
| block_32 | BlockNode | B32 | 0x5e4d18 | — |
| block_33 | BlockNode | B33 | 0x5e4d2c | — |
| block_34 | BlockNode | B34 | 0x5e4d34 | — |
| block_35 | BlockNode | B35 | 0x5e4d38 | — |
| block_36 | BlockNode | B36 | 0x5e4d44 | — |
| block_37 | BlockNode | B37 | 0x5e4d50 | — |
| block_38 | BlockNode | B38 | 0x5e4d54 | — |
| block_39 | BlockNode | B39 | 0x5e4cb0 | — |
| block_40 | BlockNode | B40 | 0x5e4d60 | — |
| stmt_0 | StmtNode | assignment | 0x5e4a34 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e4a34 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e4a34 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5e4a60 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000485, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e4a60 | 4 |
| expr_9 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e4a60 | 5 |
| expr_11 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e4a60 | 6 |
| expr_13 | ExprNode | (unique, 0x10000485, 8) (unique, 0x1000032d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5e4a64 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e4a64 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x5e4a68 | 9 |
| expr_19 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e4a68 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x37, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e4a68 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x37, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e4a68 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x37, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e4a68 | 13 |
| expr_27 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x37, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5e4a68 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x37, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e4a68 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x37, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e4a68 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x37, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e4a68 | 17 |
| expr_35 | ExprNode | (ram, 0x986320, 4) (ram, 0x986320, 4), (const, 0x37, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e4a68 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x37, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e4a68 | 19 |
| expr_39 | ExprNode | (ram, 0xcdcaf0, 1) (ram, 0xcdcaf0, 1), (const, 0x37, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e4a68 | 20 |
| expr_41 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x5e4a6c | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e4a6c | 22 |
| expr_45 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e4a6c | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000115, 8), (const, 0x5a, 8) | — | — |
| stmt_48 | StmtNode | load | 0x5e4a70 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e4a70 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e4a7c | 26 |
| expr_53 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000055d, 1), (const, 0xf8, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e4a7c | 27 |
| expr_55 | ExprNode | (unique, 0x1000055d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e4a88 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x10, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e4a8c | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000055e, 4), (const, 0xe0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e4a8c | 30 |
| expr_61 | ExprNode | (unique, 0x1000055e, 4) (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | store | 0x5e4a90 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e4a90 | 32 |
| expr_65 | ExprNode | (ram, 0x986320, 4) (ram, 0x986320, 4), (const, 0x5a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e4a90 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e4a90 | 34 |
| expr_69 | ExprNode | (ram, 0xcdcaf0, 1) (ram, 0xcdcaf0, 1), (const, 0x5a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e4a90 | 35 |
| expr_71 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x5a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e4a90 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x5e4a94 | 37 |
| expr_75 | ExprNode | None (ram, 0x5e4b5c, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e4a98 | 38 |
| expr_77 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x5e4a98 | 39 |
| expr_79 | ExprNode | None (ram, 0x5e4b5c, 1), (unique, 0x31300, 1) | — | — |
| stmt_80 | StmtNode | load | 0x5e4a9c | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e4a9c | 41 |
| expr_83 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e4a9c | 42 |
| expr_85 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x10000135, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5e4a9c | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000033d, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e4aa0 | 44 |
| expr_89 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e2, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x5e4aa0 | 45 |
| expr_91 | ExprNode | None (ram, 0x5e4b20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e4aa0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000e1, 1) (unique, 0x10000572, 1), (const, 0x4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e4aa0 | 47 |
| expr_95 | ExprNode | (unique, 0x100000e2, 1) (unique, 0x100000e1, 1), (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e4aa0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000572, 1) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5e4aa4 | 49 |
| expr_99 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000573, 1), (const, 0x7, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e4aa4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000573, 1) (unique, 0x4a100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e4aa8 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x5e4aac | 52 |
| expr_105 | ExprNode | None (ram, 0x5e4ac4, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x5e4ab0 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000574, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e4ab0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198... | — | — |
| stmt_110 | StmtNode | assignment | 0x5e4ab0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000145, 8), (const, 0x74, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5e4ab0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e4ab0 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000034d, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e4ab0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000574, 8) (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5e4ab4 | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x5e4ab4 | 60 |
| expr_121 | ExprNode | None (ram, 0x5e4ad4, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e4ab8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000057c, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_124 | StmtNode | load | 0x5e4ab8 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5e4ab8 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000057c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e4abc | 64 |
| expr_129 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e4abc | 65 |
| expr_131 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5e4abc | 66 |
| expr_133 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x5e4abc | 67 |
| expr_135 | ExprNode | None (ram, 0x5e4ad4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x5e4ac0 | 68 |
| expr_137 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5e4ac0 | 69 |
| expr_139 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5e4ac0 | 70 |
| expr_141 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x5e4ac0 | 71 |
| expr_143 | ExprNode | None (ram, 0x5e4ad4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5e4ad0 | 72 |
| expr_145 | ExprNode | (unique, 0x31500, 1) (ram, 0xcdcaf0, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x5e4ad0 | 73 |
| expr_147 | ExprNode | None (ram, 0x5e4b20, 1), (unique, 0x31500, 1) | — | — |
| stmt_148 | StmtNode | call | 0x5e4aec | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (ram, 0x986320, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5e4aec | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xa0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e4aec | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xa0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5e4aec | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xa0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5e4aec | 78 |
| expr_157 | ExprNode | (ram, 0x986320, 4) (ram, 0x986320, 4), (const, 0xa0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e4aec | 79 |
| expr_159 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5e4aec | 80 |
| expr_161 | ExprNode | (ram, 0xcdcaf0, 1) (ram, 0xcdcaf0, 1), (const, 0xa0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5e4aec | 81 |
| expr_163 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xa0, 4) | — | — |
| stmt_164 | StmtNode | load | 0x5e4af0 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000035d, 8) | — | — |
| stmt_166 | StmtNode | load | 0x5e4af0 | 83 |
| expr_167 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5e4af0 | 84 |
| expr_169 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5e4af0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000165, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5e4af0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5e4af0 | 87 |
| expr_175 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e4af0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000365, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5e4af0 | 89 |
| expr_179 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000365, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | load | 0x5e4af4 | 90 |
| expr_181 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_182 | StmtNode | load | 0x5e4af4 | 91 |
| expr_183 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000375, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5e4af4 | 92 |
| expr_185 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5e4af4 | 93 |
| expr_187 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5e4af4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5e4af4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000375, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5e4af4 | 96 |
| expr_193 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5e4af4 | 97 |
| expr_195 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000037d, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | load | 0x5e4af8 | 98 |
| expr_197 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_198 | StmtNode | load | 0x5e4af8 | 99 |
| expr_199 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5e4af8 | 100 |
| expr_201 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5e4af8 | 101 |
| expr_203 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5e4af8 | 102 |
| expr_205 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5e4af8 | 103 |
| expr_207 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5e4af8 | 104 |
| expr_209 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000038d, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5e4af8 | 105 |
| expr_211 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000039d, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5e4afc | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5e4b00 | 107 |
| expr_215 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5e4b04 | 108 |
| expr_217 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5e4b08 | 109 |
| expr_219 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5e4b0c | 110 |
| expr_221 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5e4b10 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_224 | StmtNode | store | 0x5e4b14 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ad, 8), (register, 0x5020, 4) | — | — |
| stmt_226 | StmtNode | store | 0x5e4b14 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5e4b14 | 114 |
| expr_229 | ExprNode | (ram, 0x986320, 4) (ram, 0x986320, 4), (const, 0xe4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5e4b14 | 115 |
| expr_231 | ExprNode | (ram, 0x986320, 4) (ram, 0x986320, 4), (const, 0xe6, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5e4b14 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5e4b14 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe6, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5e4b14 | 118 |
| expr_237 | ExprNode | (ram, 0xcdcaf0, 1) (ram, 0xcdcaf0, 1), (const, 0xe4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5e4b14 | 119 |
| expr_239 | ExprNode | (ram, 0xcdcaf0, 1) (ram, 0xcdcaf0, 1), (const, 0xe6, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5e4b14 | 120 |
| expr_241 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xe4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5e4b14 | 121 |
| expr_243 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xe6, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5e4b14 | 122 |
| expr_245 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5e4b14 | 123 |
| expr_247 | ExprNode | (unique, 0x100001c5, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5e4b14 | 124 |
| expr_249 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5e4b14 | 125 |
| expr_251 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5e4b14 | 126 |
| expr_253 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5e4b14 | 127 |
| expr_255 | ExprNode | (unique, 0x282500, 8) (unique, 0x100003b5, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | store | 0x5e4b18 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | — | — |
| stmt_258 | StmtNode | store | 0x5e4b18 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c5, 8), (register, 0x5080, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5e4b18 | 130 |
| expr_261 | ExprNode | (ram, 0x986320, 4) (ram, 0x986320, 4), (const, 0xe8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5e4b18 | 131 |
| expr_263 | ExprNode | (ram, 0x986320, 4) (ram, 0x986320, 4), (const, 0xea, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5e4b18 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5e4b18 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xea, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5e4b18 | 134 |
| expr_269 | ExprNode | (ram, 0xcdcaf0, 1) (ram, 0xcdcaf0, 1), (const, 0xe8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5e4b18 | 135 |
| expr_271 | ExprNode | (ram, 0xcdcaf0, 1) (ram, 0xcdcaf0, 1), (const, 0xea, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5e4b18 | 136 |
| expr_273 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xe8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5e4b18 | 137 |
| expr_275 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xea, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5e4b18 | 138 |
| expr_277 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5e4b18 | 139 |
| expr_279 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5e4b18 | 140 |
| expr_281 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x282500, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5e4b18 | 141 |
| expr_283 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x100001f5, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5e4b18 | 142 |
| expr_285 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5e4b18 | 143 |
| expr_287 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003cd, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | store | 0x5e4b1c | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | — | — |
| stmt_290 | StmtNode | store | 0x5e4b1c | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5e4b1c | 146 |
| expr_293 | ExprNode | (ram, 0x986320, 4) (ram, 0x986320, 4), (const, 0xec, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5e4b1c | 147 |
| expr_295 | ExprNode | (ram, 0x986320, 4) (ram, 0x986320, 4), (const, 0xee, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5e4b1c | 148 |
| expr_297 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xec, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5e4b1c | 149 |
| expr_299 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xee, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5e4b1c | 150 |
| expr_301 | ExprNode | (ram, 0xcdcaf0, 1) (ram, 0xcdcaf0, 1), (const, 0xec, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5e4b1c | 151 |
| expr_303 | ExprNode | (ram, 0xcdcaf0, 1) (ram, 0xcdcaf0, 1), (const, 0xee, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5e4b1c | 152 |
| expr_305 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xec, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5e4b1c | 153 |
| expr_307 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xee, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5e4b1c | 154 |
| expr_309 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5e4b1c | 155 |
| expr_311 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5e4b1c | 156 |
| expr_313 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5e4b1c | 157 |
| expr_315 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5e4b1c | 158 |
| expr_317 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003dd, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5e4b1c | 159 |
| expr_319 | ExprNode | (unique, 0x282500, 8) (unique, 0x100003ed, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | load | 0x5e4b20 | 160 |
| expr_321 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5e4b20 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x5e4b20 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x5e4b20 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x5e4b20 | 164 |
| expr_329 | ExprNode | (ram, 0x986320, 4) (ram, 0x986320, 4), (ram, 0x986320, 4), (ram, 0x986320, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5e4b20 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5e4b20 | 166 |
| expr_333 | ExprNode | (ram, 0xcdcaf0, 1) (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x5e4b20 | 167 |
| expr_335 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x5e4b20 | 168 |
| expr_337 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5e4b20 | 169 |
| expr_339 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x1000021d, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5e4b20 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003fd, 8), (const, 0x18, 8) | — | — |
| stmt_342 | StmtNode | call | 0x5e4b28 | 171 |
| expr_343 | ExprNode | None (ram, 0x320cc0, 8), (register, 0x8, 8), (register, 0x4008, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5e4b28 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xf3, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5e4b28 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xf3, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5e4b28 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xf3, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5e4b28 | 175 |
| expr_351 | ExprNode | (ram, 0x986320, 4) (ram, 0x986320, 4), (const, 0xf3, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5e4b28 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf3, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5e4b28 | 177 |
| expr_355 | ExprNode | (ram, 0xcdcaf0, 1) (ram, 0xcdcaf0, 1), (const, 0xf3, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5e4b28 | 178 |
| expr_357 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xf3, 4) | — | — |
| stmt_358 | StmtNode | call | 0x5e4b30 | 179 |
| expr_359 | ExprNode | None (ram, 0x5e1300, 8), (register, 0x4000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5e4b30 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xf6, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5e4b30 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xf6, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5e4b30 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xf6, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5e4b30 | 183 |
| expr_367 | ExprNode | (ram, 0x986320, 4) (ram, 0x986320, 4), (const, 0xf6, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5e4b30 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf6, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5e4b30 | 185 |
| expr_371 | ExprNode | (ram, 0xcdcaf0, 1) (ram, 0xcdcaf0, 1), (const, 0xf6, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5e4b30 | 186 |
| expr_373 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xf6, 4) | — | — |
| stmt_374 | StmtNode | load | 0x5e4b34 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5e4b34 | 188 |
| expr_377 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5e4b34 | 189 |
| expr_379 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5e4b34 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000040d, 8), (const, 0x18, 8) | — | — |
| stmt_382 | StmtNode | call | 0x5e4b38 | 191 |
| expr_383 | ExprNode | None (ram, 0x328b70, 8), (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5e4b38 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xfa, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5e4b38 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xfa, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5e4b38 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xfa, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5e4b38 | 195 |
| expr_391 | ExprNode | (ram, 0x986320, 4) (ram, 0x986320, 4), (const, 0xfa, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5e4b38 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xfa, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5e4b38 | 197 |
| expr_395 | ExprNode | (ram, 0xcdcaf0, 1) (ram, 0xcdcaf0, 1), (const, 0xfa, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5e4b38 | 198 |
| expr_397 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xfa, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5e4b4c | 199 |
| expr_399 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_400 | StmtNode | branch | 0x5e4b50 | 200 |
| expr_401 | ExprNode | None (ram, 0x5e4ba4, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x5e4b54 | 201 |
| expr_403 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_404 | StmtNode | branch | 0x5e4b58 | 202 |
| expr_405 | ExprNode | None (ram, 0x5e4bac, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x5e4b5c | 203 |
| expr_407 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x5e4b5c | 204 |
| expr_409 | ExprNode | None (ram, 0x5e4b68, 1), (unique, 0x31500, 1) | — | — |
| stmt_410 | StmtNode | store | 0x5e4b60 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000041d, 8), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5e4b60 | 206 |
| expr_413 | ExprNode | (ram, 0x986320, 4) (ram, 0x986320, 4), (const, 0x2ed, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5e4b60 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2ed, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5e4b60 | 208 |
| expr_417 | ExprNode | (ram, 0xcdcaf0, 1) (ram, 0xcdcaf0, 1), (const, 0x2ed, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5e4b60 | 209 |
| expr_419 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x2ed, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5e4b60 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5e4b60 | 211 |
| expr_423 | ExprNode | (unique, 0x10000245, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5e4b60 | 212 |
| expr_425 | ExprNode | (unique, 0x1000041d, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | store | 0x5e4b64 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000051d, 8), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5e4b64 | 214 |
| expr_429 | ExprNode | (ram, 0x986320, 4) (ram, 0x986320, 4), (const, 0x2f0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5e4b64 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2f0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5e4b64 | 216 |
| expr_433 | ExprNode | (ram, 0xcdcaf0, 1) (ram, 0xcdcaf0, 1), (const, 0x2f0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5e4b64 | 217 |
| expr_435 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x2f0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5e4b64 | 218 |
| expr_437 | ExprNode | (unique, 0x1000050d, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5e4b64 | 219 |
| expr_439 | ExprNode | (unique, 0x10000515, 8) (unique, 0x1000050d, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x5e4b64 | 220 |
| expr_441 | ExprNode | (unique, 0x1000051d, 8) (unique, 0x10000515, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5e4b64 | 221 |
| expr_443 | ExprNode | (unique, 0x10000525, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5e4b64 | 222 |
| expr_445 | ExprNode | (unique, 0x1000052d, 8) (unique, 0x10000525, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5e4b64 | 223 |
| expr_447 | ExprNode | (unique, 0x10000535, 8) (unique, 0x1000052d, 8), (const, 0x8, 8) | — | — |
| stmt_448 | StmtNode | store | 0x5e4b64 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000535, 8), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | load | 0x5e4b68 | 225 |
| expr_451 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5e4b68 | 226 |
| expr_453 | ExprNode | (ram, 0x986320, 4) (ram, 0x986320, 4), (ram, 0x986320, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5e4b68 | 227 |
| expr_455 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5e4b68 | 228 |
| expr_457 | ExprNode | (ram, 0xcdcaf0, 1) (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e4a34 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 1 | 0x5e4a34 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 2 | 0x5e4a34 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 3 | 0x5e4a60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000485, 8) | exact |
| 4 | 0x5e4a60 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5e4a60 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5e4a60 | (unique, 0x10000485, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x0, 8)) | (unique, 0x10000485, 8) | (unique, 0x1000032d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5e4a64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x5e4a64 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 9 | 0x5e4a68 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 10 | 0x5e4a68 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x37, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x37, 4) | inferred |
| 11 | 0x5e4a68 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x37, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37, 4) | inferred |
| 12 | 0x5e4a68 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x37, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x37, 4) | inferred |
| 13 | 0x5e4a68 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x37, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x37, 4) | inferred |
| 14 | 0x5e4a68 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x37, 4) | inferred |
| 15 | 0x5e4a68 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x37, 4) | inferred |
| 16 | 0x5e4a68 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x37, 4) | inferred |
| 17 | 0x5e4a68 | (ram, 0x986320, 4) = indirect((ram, 0x986320, 4), (const, 0x37, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (const, 0x37, 4) | inferred |
| 18 | 0x5e4a68 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x37, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x37, 4) | inferred |
| 19 | 0x5e4a68 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0x37, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0x37, 4) | inferred |
| 20 | 0x5e4a68 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x37, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x37, 4) | inferred |
| 21 | 0x5e4a6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x5e4a6c | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5e4a6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000115, 8), (const, 0x5a, 8) | inferred |
| 24 | 0x5e4a70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x5e4a70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 26 | 0x5e4a7c | (unique, 0x24300, 1) = int_and((unique, 0x1000055d, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x1000055d, 1), (const, 0xf8, 1) | inferred |
| 27 | 0x5e4a7c | (unique, 0x1000055d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000055d, 1) | (unique, 0x4a100, 1) | inferred |
| 28 | 0x5e4a88 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 29 | 0x5e4a8c | (unique, 0x24300, 4) = int_and((unique, 0x1000055e, 4), (const, 0xe0, 4)) | (unique, 0x24300, 4) | (unique, 0x1000055e, 4), (const, 0xe0, 4) | inferred |
| 30 | 0x5e4a8c | (unique, 0x1000055e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000055e, 4) | (unique, 0x48f00, 4) | inferred |
| 31 | 0x5e4a90 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 32 | 0x5e4a90 | (ram, 0x986320, 4) = indirect((ram, 0x986320, 4), (const, 0x5a, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (const, 0x5a, 4) | inferred |
| 33 | 0x5e4a90 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5a, 4) | inferred |
| 34 | 0x5e4a90 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0x5a, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0x5a, 4) | inferred |
| 35 | 0x5e4a90 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x5a, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x5a, 4) | inferred |
| 36 | 0x5e4a90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 37 | 0x5e4a94 | if ((register, 0x108, 1)) goto (ram, 0x5e4b5c, 1) |  | (ram, 0x5e4b5c, 1), (register, 0x108, 1) | inferred |
| 38 | 0x5e4a98 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 39 | 0x5e4a98 | if ((unique, 0x31300, 1)) goto (ram, 0x5e4b5c, 1) |  | (ram, 0x5e4b5c, 1), (unique, 0x31300, 1) | inferred |
| 40 | 0x5e4a9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x5e4a9c | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5e4a9c | (unique, 0x1000033d, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x28, 8)) | (unique, 0x1000033d, 8) | (unique, 0x10000135, 8), (const, 0x28, 8) | inferred |
| 43 | 0x5e4a9c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000033d, 8), (const, 0x1, 8) | inferred |
| 44 | 0x5e4aa0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000e2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000e2, 1), (const, 0x0, 1) | inferred |
| 45 | 0x5e4aa0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e4b20, 1) |  | (ram, 0x5e4b20, 1), (unique, 0x30c00, 1) | inferred |
| 46 | 0x5e4aa0 | (unique, 0x100000e1, 1) = int_right((unique, 0x10000572, 1), (const, 0x4, 4)) | (unique, 0x100000e1, 1) | (unique, 0x10000572, 1), (const, 0x4, 4) | inferred |
| 47 | 0x5e4aa0 | (unique, 0x100000e2, 1) = int_and((unique, 0x100000e1, 1), (const, 0x1, 1)) | (unique, 0x100000e2, 1) | (unique, 0x100000e1, 1), (const, 0x1, 1) | inferred |
| 48 | 0x5e4aa0 | (unique, 0x10000572, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000572, 1) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x5e4aa4 | (unique, 0x24300, 1) = int_and((unique, 0x10000573, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000573, 1), (const, 0x7, 1) | inferred |
| 50 | 0x5e4aa4 | (unique, 0x10000573, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000573, 1) | (unique, 0x4a100, 1) | inferred |
| 51 | 0x5e4aa8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 52 | 0x5e4aac | if ((register, 0x108, 1)) goto (ram, 0x5e4ac4, 1) |  | (ram, 0x5e4ac4, 1), (register, 0x108, 1) | inferred |
| 53 | 0x5e4ab0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000574, 8) | exact |
| 54 | 0x5e4ab0 | (unique, 0x10000145, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 55 | 0x5e4ab0 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x74, 8)) | (unique, 0x1000014d, 8) | (unique, 0x10000145, 8), (const, 0x74, 8) | inferred |
| 56 | 0x5e4ab0 | (unique, 0x1000034d, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5e4ab0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034d, 8), (const, 0x4, 8) | inferred |
| 58 | 0x5e4ab0 | (unique, 0x10000574, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000574, 8) | (unique, 0xc200, 8) | inferred |
| 59 | 0x5e4ab4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5e4ab4 | if ((unique, 0x31600, 1)) goto (ram, 0x5e4ad4, 1) |  | (ram, 0x5e4ad4, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x5e4ab8 | (unique, 0x1000057c, 8) = (register, 0x4040, 8) + (const, 0x64, 8) | (unique, 0x1000057c, 8) | (register, 0x4040, 8), (const, 0x64, 8) | exact |
| 62 | 0x5e4ab8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x5e4ab8 | (unique, 0xc000, 8) = cast((unique, 0x1000057c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000057c, 8) | inferred |
| 64 | 0x5e4abc | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 65 | 0x5e4abc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 66 | 0x5e4abc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 67 | 0x5e4abc | if ((unique, 0x30c00, 1)) goto (ram, 0x5e4ad4, 1) |  | (ram, 0x5e4ad4, 1), (unique, 0x30c00, 1) | inferred |
| 68 | 0x5e4ac0 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 69 | 0x5e4ac0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 70 | 0x5e4ac0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 71 | 0x5e4ac0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e4ad4, 1) |  | (ram, 0x5e4ad4, 1), (unique, 0x30c00, 1) | inferred |
| 72 | 0x5e4ad0 | (unique, 0x31500, 1) = int_notequal((ram, 0xcdcaf0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcdcaf0, 1), (const, 0x0, 1) | inferred |
| 73 | 0x5e4ad0 | if ((unique, 0x31500, 1)) goto (ram, 0x5e4b20, 1) |  | (ram, 0x5e4b20, 1), (unique, 0x31500, 1) | inferred |
| 74 | 0x5e4aec | (register, 0x5000, 4) = (ram, 0x32c860, 8)((ram, 0x986320, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (ram, 0x986320, 4), (ram, 0xcdc580, 4) | inferred |
| 75 | 0x5e4aec | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xa0, 4) | inferred |
| 76 | 0x5e4aec | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xa0, 4) | inferred |
| 77 | 0x5e4aec | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xa0, 4) | inferred |
| 78 | 0x5e4aec | (ram, 0x986320, 4) = indirect((ram, 0x986320, 4), (const, 0xa0, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (const, 0xa0, 4) | inferred |
| 79 | 0x5e4aec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa0, 4) | inferred |
| 80 | 0x5e4aec | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0xa0, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0xa0, 4) | inferred |
| 81 | 0x5e4aec | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xa0, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xa0, 4) | inferred |
| 82 | 0x5e4af0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000035d, 8) | exact |
| 83 | 0x5e4af0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 84 | 0x5e4af0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 85 | 0x5e4af0 | (unique, 0x10000165, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5e4af0 | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 87 | 0x5e4af0 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5e4af0 | (unique, 0x10000365, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 89 | 0x5e4af0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000365, 8), (const, 0x4, 8) | inferred |
| 90 | 0x5e4af4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 91 | 0x5e4af4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000375, 8) | exact |
| 92 | 0x5e4af4 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 93 | 0x5e4af4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 94 | 0x5e4af4 | (unique, 0x10000195, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5e4af4 | (unique, 0x10000375, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5e4af4 | (unique, 0x1000037d, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5e4af4 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000037d, 8), (const, 0x8, 8) | inferred |
| 98 | 0x5e4af8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 99 | 0x5e4af8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 100 | 0x5e4af8 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 101 | 0x5e4af8 | (unique, 0x100001ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 102 | 0x5e4af8 | (unique, 0x1000038d, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 103 | 0x5e4af8 | (unique, 0x1000039d, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5e4af8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000038d, 8), (const, 0x4, 8) | inferred |
| 105 | 0x5e4af8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000039d, 8), (const, 0x8, 8) | inferred |
| 106 | 0x5e4afc | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 107 | 0x5e4b00 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 108 | 0x5e4b04 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 109 | 0x5e4b08 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 110 | 0x5e4b0c | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 111 | 0x5e4b10 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 112 | 0x5e4b14 | *((unique, 0x100003ad, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ad, 8), (register, 0x5020, 4) | exact |
| 113 | 0x5e4b14 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 114 | 0x5e4b14 | (ram, 0x986320, 4) = indirect((ram, 0x986320, 4), (const, 0xe4, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (const, 0xe4, 4) | inferred |
| 115 | 0x5e4b14 | (ram, 0x986320, 4) = indirect((ram, 0x986320, 4), (const, 0xe6, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (const, 0xe6, 4) | inferred |
| 116 | 0x5e4b14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe4, 4) | inferred |
| 117 | 0x5e4b14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe6, 4) | inferred |
| 118 | 0x5e4b14 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0xe4, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0xe4, 4) | inferred |
| 119 | 0x5e4b14 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0xe6, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0xe6, 4) | inferred |
| 120 | 0x5e4b14 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xe4, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xe4, 4) | inferred |
| 121 | 0x5e4b14 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xe6, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xe6, 4) | inferred |
| 122 | 0x5e4b14 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 123 | 0x5e4b14 | (unique, 0x100001c5, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 124 | 0x5e4b14 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 125 | 0x5e4b14 | (unique, 0x100003ad, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5e4b14 | (unique, 0x100003b5, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5e4b14 | (unique, 0x282500, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100003b5, 8), (const, 0x4, 8) | inferred |
| 128 | 0x5e4b18 | *((unique, 0xef00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | exact |
| 129 | 0x5e4b18 | *((unique, 0x100003c5, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c5, 8), (register, 0x5080, 4) | exact |
| 130 | 0x5e4b18 | (ram, 0x986320, 4) = indirect((ram, 0x986320, 4), (const, 0xe8, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (const, 0xe8, 4) | inferred |
| 131 | 0x5e4b18 | (ram, 0x986320, 4) = indirect((ram, 0x986320, 4), (const, 0xea, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (const, 0xea, 4) | inferred |
| 132 | 0x5e4b18 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe8, 4) | inferred |
| 133 | 0x5e4b18 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xea, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xea, 4) | inferred |
| 134 | 0x5e4b18 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0xe8, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0xe8, 4) | inferred |
| 135 | 0x5e4b18 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0xea, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0xea, 4) | inferred |
| 136 | 0x5e4b18 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xe8, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xe8, 4) | inferred |
| 137 | 0x5e4b18 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xea, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xea, 4) | inferred |
| 138 | 0x5e4b18 | (unique, 0x100001dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100001dd, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 139 | 0x5e4b18 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 140 | 0x5e4b18 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 141 | 0x5e4b18 | (unique, 0x100003c5, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x0, 8)) | (unique, 0x100003c5, 8) | (unique, 0x100001f5, 8), (const, 0x0, 8) | inferred |
| 142 | 0x5e4b18 | (unique, 0x100003cd, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0x100001dd, 8), (const, 0x0, 8) | inferred |
| 143 | 0x5e4b18 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100003cd, 8), (const, 0x8, 8) | inferred |
| 144 | 0x5e4b1c | *((unique, 0xef00, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | exact |
| 145 | 0x5e4b1c | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 146 | 0x5e4b1c | (ram, 0x986320, 4) = indirect((ram, 0x986320, 4), (const, 0xec, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (const, 0xec, 4) | inferred |
| 147 | 0x5e4b1c | (ram, 0x986320, 4) = indirect((ram, 0x986320, 4), (const, 0xee, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (const, 0xee, 4) | inferred |
| 148 | 0x5e4b1c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xec, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xec, 4) | inferred |
| 149 | 0x5e4b1c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xee, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xee, 4) | inferred |
| 150 | 0x5e4b1c | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0xec, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0xec, 4) | inferred |
| 151 | 0x5e4b1c | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0xee, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0xee, 4) | inferred |
| 152 | 0x5e4b1c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xec, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xec, 4) | inferred |
| 153 | 0x5e4b1c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xee, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xee, 4) | inferred |
| 154 | 0x5e4b1c | (unique, 0x100001fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 155 | 0x5e4b1c | (unique, 0x1000020d, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 156 | 0x5e4b1c | (unique, 0x100003dd, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 157 | 0x5e4b1c | (unique, 0x100003ed, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 158 | 0x5e4b1c | (unique, 0xef00, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100003dd, 8), (const, 0x4, 8) | inferred |
| 159 | 0x5e4b1c | (unique, 0x282500, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x100003ed, 8), (const, 0x8, 8) | inferred |
| 160 | 0x5e4b20 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x5e4b20 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 162 | 0x5e4b20 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 163 | 0x5e4b20 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 164 | 0x5e4b20 | (ram, 0x986320, 4) = phi((ram, 0x986320, 4), (ram, 0x986320, 4), (ram, 0x986320, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (ram, 0x986320, 4), (ram, 0x986320, 4) | inferred |
| 165 | 0x5e4b20 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 166 | 0x5e4b20 | (ram, 0xcdcaf0, 1) = phi((ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1) | inferred |
| 167 | 0x5e4b20 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 168 | 0x5e4b20 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x5e4b20 | (unique, 0x100003fd, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 170 | 0x5e4b20 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003fd, 8), (const, 0x18, 8) | inferred |
| 171 | 0x5e4b28 | (ram, 0x320cc0, 8)((register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x320cc0, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 172 | 0x5e4b28 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xf3, 4) | inferred |
| 173 | 0x5e4b28 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xf3, 4) | inferred |
| 174 | 0x5e4b28 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xf3, 4) | inferred |
| 175 | 0x5e4b28 | (ram, 0x986320, 4) = indirect((ram, 0x986320, 4), (const, 0xf3, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (const, 0xf3, 4) | inferred |
| 176 | 0x5e4b28 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf3, 4) | inferred |
| 177 | 0x5e4b28 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0xf3, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0xf3, 4) | inferred |
| 178 | 0x5e4b28 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xf3, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xf3, 4) | inferred |
| 179 | 0x5e4b30 | (ram, 0x5e1300, 8)((register, 0x4000, 8)) |  | (ram, 0x5e1300, 8), (register, 0x4000, 8) | inferred |
| 180 | 0x5e4b30 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xf6, 4) | inferred |
| 181 | 0x5e4b30 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xf6, 4) | inferred |
| 182 | 0x5e4b30 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xf6, 4) | inferred |
| 183 | 0x5e4b30 | (ram, 0x986320, 4) = indirect((ram, 0x986320, 4), (const, 0xf6, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (const, 0xf6, 4) | inferred |
| 184 | 0x5e4b30 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf6, 4) | inferred |
| 185 | 0x5e4b30 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0xf6, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0xf6, 4) | inferred |
| 186 | 0x5e4b30 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xf6, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xf6, 4) | inferred |
| 187 | 0x5e4b34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x5e4b34 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x5e4b34 | (unique, 0x1000040d, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 190 | 0x5e4b34 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040d, 8), (const, 0x18, 8) | inferred |
| 191 | 0x5e4b38 | (ram, 0x328b70, 8)((register, 0x4000, 8)) |  | (ram, 0x328b70, 8), (register, 0x4000, 8) | inferred |
| 192 | 0x5e4b38 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xfa, 4) | inferred |
| 193 | 0x5e4b38 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xfa, 4) | inferred |
| 194 | 0x5e4b38 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xfa, 4) | inferred |
| 195 | 0x5e4b38 | (ram, 0x986320, 4) = indirect((ram, 0x986320, 4), (const, 0xfa, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (const, 0xfa, 4) | inferred |
| 196 | 0x5e4b38 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfa, 4) | inferred |
| 197 | 0x5e4b38 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0xfa, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0xfa, 4) | inferred |
| 198 | 0x5e4b38 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xfa, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xfa, 4) | inferred |
| 199 | 0x5e4b4c | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 200 | 0x5e4b50 | if ((register, 0x108, 1)) goto (ram, 0x5e4ba4, 1) |  | (ram, 0x5e4ba4, 1), (register, 0x108, 1) | inferred |
| 201 | 0x5e4b54 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 202 | 0x5e4b58 | branch((ram, 0x5e4bac, 1)) |  | (ram, 0x5e4bac, 1) | inferred |
| 203 | 0x5e4b5c | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 204 | 0x5e4b5c | if ((unique, 0x31500, 1)) goto (ram, 0x5e4b68, 1) |  | (ram, 0x5e4b68, 1), (unique, 0x31500, 1) | inferred |
| 205 | 0x5e4b60 | *((unique, 0x1000041d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000041d, 8), (const, 0x0, 4) | exact |
| 206 | 0x5e4b60 | (ram, 0x986320, 4) = indirect((ram, 0x986320, 4), (const, 0x2ed, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (const, 0x2ed, 4) | inferred |
| 207 | 0x5e4b60 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2ed, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2ed, 4) | inferred |
| 208 | 0x5e4b60 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0x2ed, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0x2ed, 4) | inferred |
| 209 | 0x5e4b60 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2ed, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2ed, 4) | inferred |
| 210 | 0x5e4b60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 211 | 0x5e4b60 | (unique, 0x10000245, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x5e4b60 | (unique, 0x1000041d, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x1000041d, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 213 | 0x5e4b64 | *((unique, 0x1000051d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000051d, 8), (const, 0x0, 4) | exact |
| 214 | 0x5e4b64 | (ram, 0x986320, 4) = indirect((ram, 0x986320, 4), (const, 0x2f0, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (const, 0x2f0, 4) | inferred |
| 215 | 0x5e4b64 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2f0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2f0, 4) | inferred |
| 216 | 0x5e4b64 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0x2f0, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0x2f0, 4) | inferred |
| 217 | 0x5e4b64 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2f0, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2f0, 4) | inferred |
| 218 | 0x5e4b64 | (unique, 0x1000050d, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x1000050d, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 219 | 0x5e4b64 | (unique, 0x10000515, 8) = ptrsub((unique, 0x1000050d, 8), (const, 0x0, 8)) | (unique, 0x10000515, 8) | (unique, 0x1000050d, 8), (const, 0x0, 8) | inferred |
| 220 | 0x5e4b64 | (unique, 0x1000051d, 8) = ptrsub((unique, 0x10000515, 8), (const, 0x4, 8)) | (unique, 0x1000051d, 8) | (unique, 0x10000515, 8), (const, 0x4, 8) | inferred |
| 221 | 0x5e4b64 | (unique, 0x10000525, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x10000525, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 222 | 0x5e4b64 | (unique, 0x1000052d, 8) = ptrsub((unique, 0x10000525, 8), (const, 0x0, 8)) | (unique, 0x1000052d, 8) | (unique, 0x10000525, 8), (const, 0x0, 8) | inferred |
| 223 | 0x5e4b64 | (unique, 0x10000535, 8) = ptrsub((unique, 0x1000052d, 8), (const, 0x8, 8)) | (unique, 0x10000535, 8) | (unique, 0x1000052d, 8), (const, 0x8, 8) | inferred |
| 224 | 0x5e4b64 | *((unique, 0x10000535, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000535, 8), (const, 0x0, 4) | exact |
| 225 | 0x5e4b68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 226 | 0x5e4b68 | (ram, 0x986320, 4) = phi((ram, 0x986320, 4), (ram, 0x986320, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (ram, 0x986320, 4) | inferred |
| 227 | 0x5e4b68 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 228 | 0x5e4b68 | (ram, 0xcdcaf0, 1) = phi((ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1) | inferred |
| 229 | 0x5e4b68 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 230 | 0x5e4b68 | (unique, 0x1000025d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 231 | 0x5e4b68 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025d, 8), (const, 0x28, 8) | inferred |
| 232 | 0x5e4b70 | (register, 0x4040, 8) = int_and((unique, 0x10000562, 8), (const, 0xffffffffffffffcf, 8)) | (register, 0x4040, 8) | (unique, 0x10000562, 8), (const, 0xffffffffffffffcf, 8) | inferred |
| 233 | 0x5e4b70 | (unique, 0x10000562, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000562, 8) | (register, 0x4040, 8) | inferred |
| 234 | 0x5e4b74 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 235 | 0x5e4b78 | *((unique, 0xc200, 8)) = (unique, 0x1000056a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000056a, 8) | exact |
| 236 | 0x5e4b78 | (ram, 0x986320, 4) = indirect((ram, 0x986320, 4), (const, 0x2f7, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (const, 0x2f7, 4) | inferred |
| 237 | 0x5e4b78 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2f7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2f7, 4) | inferred |
| 238 | 0x5e4b78 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0x2f7, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0x2f7, 4) | inferred |
| 239 | 0x5e4b78 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2f7, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2f7, 4) | inferred |
| 240 | 0x5e4b78 | (unique, 0x1000026d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x5e4b78 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026d, 8), (const, 0x28, 8) | inferred |
| 242 | 0x5e4b78 | (unique, 0x1000056a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000056a, 8) | (register, 0x4040, 8) | inferred |
| 243 | 0x5e4ba0 | (ram, 0x5e08d0, 8)((register, 0x4000, 8)) |  | (ram, 0x5e08d0, 8), (register, 0x4000, 8) | inferred |
| 244 | 0x5e4ba0 | return  |  | (const, 0x0, 8) | inferred |
| 245 | 0x5e4ba0 | (ram, 0x986320, 4) = indirect((ram, 0x986320, 4), (const, 0x333, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (const, 0x333, 4) | inferred |
| 246 | 0x5e4ba0 | (ram, 0x986320, 4) = copy((ram, 0x986320, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4) | inferred |
| 247 | 0x5e4ba0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x333, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x333, 4) | inferred |
| 248 | 0x5e4ba0 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 249 | 0x5e4ba0 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0x333, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0x333, 4) | inferred |
| 250 | 0x5e4ba0 | (ram, 0xcdcaf0, 1) = copy((ram, 0xcdcaf0, 1)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1) | inferred |
| 251 | 0x5e4ba0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x333, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x333, 4) | inferred |
| 252 | 0x5e4ba0 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 253 | 0x5e4ba4 | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 254 | 0x5e4ba4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x2e7, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x2e7, 4) | inferred |
| 255 | 0x5e4ba4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x2e7, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x2e7, 4) | inferred |
| 256 | 0x5e4ba4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2e7, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2e7, 4) | inferred |
| 257 | 0x5e4ba4 | (ram, 0x986320, 4) = indirect((ram, 0x986320, 4), (const, 0x2e7, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (const, 0x2e7, 4) | inferred |
| 258 | 0x5e4ba4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2e7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2e7, 4) | inferred |
| 259 | 0x5e4ba4 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0x2e7, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0x2e7, 4) | inferred |
| 260 | 0x5e4ba4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2e7, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2e7, 4) | inferred |
| 261 | 0x5e4ba8 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 262 | 0x5e4bac | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 263 | 0x5e4bac | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 264 | 0x5e4bac | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 265 | 0x5e4bac | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 266 | 0x5e4bac | (ram, 0x986320, 4) = phi((ram, 0x986320, 4), (ram, 0x986320, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (ram, 0x986320, 4) | inferred |
| 267 | 0x5e4bac | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 268 | 0x5e4bac | (ram, 0xcdcaf0, 1) = phi((ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1) | inferred |
| 269 | 0x5e4bb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 270 | 0x5e4bb0 | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 271 | 0x5e4bb0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027d, 8), (const, 0x5a, 8) | inferred |
| 272 | 0x5e4bb4 | (unique, 0x24300, 1) = int_and((unique, 0x10000584, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000584, 1), (const, 0x7, 1) | inferred |
| 273 | 0x5e4bb4 | (unique, 0x10000584, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000584, 1) | (unique, 0x4a100, 1) | inferred |
| 274 | 0x5e4bb8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 275 | 0x5e4bbc | if ((register, 0x108, 1)) goto (ram, 0x5e4bcc, 1) |  | (ram, 0x5e4bcc, 1), (register, 0x108, 1) | inferred |
| 276 | 0x5e4bc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 277 | 0x5e4bc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 278 | 0x5e4bc4 | (unique, 0x59b00, 4) = int_or((unique, 0x10000585, 4), (const, 0x8000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000585, 4), (const, 0x8000, 4) | inferred |
| 279 | 0x5e4bc4 | (unique, 0x10000585, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000585, 4) | (unique, 0x48f00, 4) | inferred |
| 280 | 0x5e4bc8 | *((unique, 0xc000, 8)) = (unique, 0x10000589, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000589, 4) | exact |
| 281 | 0x5e4bc8 | (ram, 0x986320, 4) = indirect((ram, 0x986320, 4), (const, 0x130, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (const, 0x130, 4) | inferred |
| 282 | 0x5e4bc8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x130, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x130, 4) | inferred |
| 283 | 0x5e4bc8 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0x130, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0x130, 4) | inferred |
| 284 | 0x5e4bc8 | (ram, 0xd18350, 2) = indirect((register, 0x4040, 2), (const, 0x130, 4)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (const, 0x130, 4) | inferred |
| 285 | 0x5e4bc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 286 | 0x5e4bc8 | (unique, 0x10000589, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000589, 4) | (unique, 0x59b00, 4) | inferred |
| 287 | 0x5e4bcc | (ram, 0x986320, 4) = phi((ram, 0x986320, 4), (ram, 0x986320, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (ram, 0x986320, 4) | inferred |
| 288 | 0x5e4bcc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 289 | 0x5e4bcc | (ram, 0xcdcaf0, 1) = phi((ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1) | inferred |
| 290 | 0x5e4bcc | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 291 | 0x5e4bdc | (register, 0x5040, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 292 | 0x5e4be0 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x42480000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x42480000, 4) | inferred |
| 293 | 0x5e4be4 | (register, 0x5080, 4) = float_div((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 294 | 0x5e4be8 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 295 | 0x5e4bec | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x42700000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x42700000, 4) | inferred |
| 296 | 0x5e4bf0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 297 | 0x5e4bf4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x42700000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42700000, 4) | inferred |
| 298 | 0x5e4bf8 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x42700000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x42700000, 4) | inferred |
| 299 | 0x5e4bfc | (register, 0x40a0, 4) = trunc((register, 0x5060, 4)) | (register, 0x40a0, 4) | (register, 0x5060, 4) | inferred |
| 300 | 0x5e4c00 | (register, 0x40c0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40c0, 4) | (register, 0x5000, 4) | inferred |
| 301 | 0x5e4c04 | (register, 0x40b8, 4) = trunc((register, 0x5040, 4)) | (register, 0x40b8, 4) | (register, 0x5040, 4) | inferred |
| 302 | 0x5e4c0c | (register, 0x40c8, 4) = trunc((register, 0x5080, 4)) | (register, 0x40c8, 4) | (register, 0x5080, 4) | inferred |
| 303 | 0x5e4c10 | (unique, 0x2b00, 1) = int_sless((register, 0x40c0, 4), (register, 0x40a0, 4)) | (unique, 0x2b00, 1) | (register, 0x40c0, 4), (register, 0x40a0, 4) | inferred |
| 304 | 0x5e4c10 | if ((unique, 0x2b00, 1)) goto (ram, 0x5e4c24, 1) |  | (ram, 0x5e4c24, 1), (unique, 0x2b00, 1) | inferred |
| 305 | 0x5e4c14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 306 | 0x5e4c14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 307 | 0x5e4c18 | (unique, 0x24300, 4) = int_and((unique, 0x10000595, 4), (const, 0xffff7fff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000595, 4), (const, 0xffff7fff, 4) | inferred |
| 308 | 0x5e4c18 | (unique, 0x10000595, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000595, 4) | (unique, 0x48f00, 4) | inferred |
| 309 | 0x5e4c1c | *((unique, 0xc000, 8)) = (unique, 0x10000599, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000599, 4) | exact |
| 310 | 0x5e4c1c | (ram, 0x986320, 4) = indirect((ram, 0x986320, 4), (const, 0x181, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (const, 0x181, 4) | inferred |
| 311 | 0x5e4c1c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x181, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x181, 4) | inferred |
| 312 | 0x5e4c1c | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0x181, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0x181, 4) | inferred |
| 313 | 0x5e4c1c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x181, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x181, 4) | inferred |
| 314 | 0x5e4c1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 315 | 0x5e4c1c | (unique, 0x10000599, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000599, 4) | (unique, 0x24300, 4) | inferred |
| 316 | 0x5e4c20 | branch((ram, 0x5e4c78, 1)) |  | (ram, 0x5e4c78, 1) | inferred |
| 317 | 0x5e4c24 | (register, 0x40d8, 1) = copy((const, 0x0, 1)) | (register, 0x40d8, 1) | (const, 0x0, 1) | inferred |
| 318 | 0x5e4c28 | (unique, 0x10000545, 4) = copy((register, 0x40a0, 4)) | (unique, 0x10000545, 4) | (register, 0x40a0, 4) | inferred |
| 319 | 0x5e4c2c | (unique, 0x100000b5, 4) = phi((unique, 0x10000545, 4), (unique, 0x10000549, 4)) | (unique, 0x100000b5, 4) | (unique, 0x10000545, 4), (unique, 0x10000549, 4) | inferred |
| 320 | 0x5e4c2c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 321 | 0x5e4c2c | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 322 | 0x5e4c2c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 323 | 0x5e4c2c | (ram, 0x986320, 4) = phi((ram, 0x986320, 4), (ram, 0x986320, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (ram, 0x986320, 4) | inferred |
| 324 | 0x5e4c2c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 325 | 0x5e4c2c | (ram, 0xcdcaf0, 1) = phi((ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1) | inferred |
| 326 | 0x5e4c2c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 327 | 0x5e4c2c | (register, 0x40d8, 1) = phi((register, 0x40d8, 1), (register, 0x40d8, 1)) | (register, 0x40d8, 1) | (register, 0x40d8, 1), (register, 0x40d8, 1) | inferred |
| 328 | 0x5e4c34 | (unique, 0x2800, 1) = int_slessequal((register, 0x40b8, 4), (register, 0x40c8, 4)) | (unique, 0x2800, 1) | (register, 0x40b8, 4), (register, 0x40c8, 4) | inferred |
| 329 | 0x5e4c34 | if ((unique, 0x2800, 1)) goto (ram, 0x5e4c58, 1) |  | (ram, 0x5e4c58, 1), (unique, 0x2800, 1) | inferred |
| 330 | 0x5e4c34 | (unique, 0x1000054d, 4) = copy((register, 0x40b8, 4)) | (unique, 0x1000054d, 4) | (register, 0x40b8, 4) | inferred |
| 331 | 0x5e4c38 | (unique, 0x100000b9, 4) = phi((unique, 0x1000054d, 4), (unique, 0x10000551, 4)) | (unique, 0x100000b9, 4) | (unique, 0x1000054d, 4), (unique, 0x10000551, 4) | inferred |
| 332 | 0x5e4c38 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 333 | 0x5e4c38 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 334 | 0x5e4c38 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 335 | 0x5e4c38 | (ram, 0x986320, 4) = phi((ram, 0x986320, 4), (ram, 0x986320, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (ram, 0x986320, 4) | inferred |
| 336 | 0x5e4c38 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 337 | 0x5e4c38 | (ram, 0xcdcaf0, 1) = phi((ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1) | inferred |
| 338 | 0x5e4c38 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 339 | 0x5e4c38 | (register, 0x40d8, 1) = phi((register, 0x40d8, 1), (unique, 0x5a100, 1)) | (register, 0x40d8, 1) | (register, 0x40d8, 1), (unique, 0x5a100, 1) | inferred |
| 340 | 0x5e4c44 | (register, 0x4000, 1) = (ram, 0x5e4d90, 8)((register, 0x4000, 8), (unique, 0x100000b9, 4), (unique, 0x100000b5, 4)) | (register, 0x4000, 1) | (ram, 0x5e4d90, 8), (register, 0x4000, 8), (unique, 0x100000b9, 4),... | inferred |
| 341 | 0x5e4c44 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x2b0, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x2b0, 4) | inferred |
| 342 | 0x5e4c44 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x2b0, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x2b0, 4) | inferred |
| 343 | 0x5e4c44 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2b0, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2b0, 4) | inferred |
| 344 | 0x5e4c44 | (ram, 0x986320, 4) = indirect((ram, 0x986320, 4), (const, 0x2b0, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (const, 0x2b0, 4) | inferred |
| 345 | 0x5e4c44 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2b0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2b0, 4) | inferred |
| 346 | 0x5e4c44 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0x2b0, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0x2b0, 4) | inferred |
| 347 | 0x5e4c44 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2b0, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2b0, 4) | inferred |
| 348 | 0x5e4c4c | (unique, 0x22f00, 4) = (unique, 0x100000b9, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100000b9, 4), (const, 0x1, 4) | exact |
| 349 | 0x5e4c50 | (unique, 0x5a100, 1) = int_or((register, 0x40d8, 1), (register, 0x4000, 1)) | (unique, 0x5a100, 1) | (register, 0x40d8, 1), (register, 0x4000, 1) | inferred |
| 350 | 0x5e4c54 | (unique, 0x2400, 1) = int_sless((unique, 0x100000b9, 4), (register, 0x40c8, 4)) | (unique, 0x2400, 1) | (unique, 0x100000b9, 4), (register, 0x40c8, 4) | inferred |
| 351 | 0x5e4c54 | if ((unique, 0x2400, 1)) goto (ram, 0x5e4c38, 1) |  | (ram, 0x5e4c38, 1), (unique, 0x2400, 1) | inferred |
| 352 | 0x5e4c54 | (unique, 0x10000551, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000551, 4) | (unique, 0x22f00, 4) | inferred |
| 353 | 0x5e4c58 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 354 | 0x5e4c58 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 355 | 0x5e4c58 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 356 | 0x5e4c58 | (ram, 0x986320, 4) = phi((ram, 0x986320, 4), (ram, 0x986320, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (ram, 0x986320, 4) | inferred |
| 357 | 0x5e4c58 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 358 | 0x5e4c58 | (ram, 0xcdcaf0, 1) = phi((ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1) | inferred |
| 359 | 0x5e4c58 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 360 | 0x5e4c58 | (register, 0x40d8, 1) = phi((register, 0x40d8, 1), (unique, 0x5a100, 1)) | (register, 0x40d8, 1) | (register, 0x40d8, 1), (unique, 0x5a100, 1) | inferred |
| 361 | 0x5e4c5c | (unique, 0x22f00, 4) = (unique, 0x100000b5, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100000b5, 4), (const, 0x1, 4) | exact |
| 362 | 0x5e4c60 | (unique, 0x2400, 1) = int_sless((unique, 0x100000b5, 4), (register, 0x40c0, 4)) | (unique, 0x2400, 1) | (unique, 0x100000b5, 4), (register, 0x40c0, 4) | inferred |
| 363 | 0x5e4c60 | if ((unique, 0x2400, 1)) goto (ram, 0x5e4c2c, 1) |  | (ram, 0x5e4c2c, 1), (unique, 0x2400, 1) | inferred |
| 364 | 0x5e4c60 | (unique, 0x10000549, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000549, 4) | (unique, 0x22f00, 4) | inferred |
| 365 | 0x5e4c64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 366 | 0x5e4c64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 367 | 0x5e4c68 | (unique, 0x24300, 4) = int_and((unique, 0x1000058d, 4), (const, 0xffff7fff, 4)) | (unique, 0x24300, 4) | (unique, 0x1000058d, 4), (const, 0xffff7fff, 4) | inferred |
| 368 | 0x5e4c68 | (unique, 0x1000058d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000058d, 4) | (unique, 0x48f00, 4) | inferred |
| 369 | 0x5e4c6c | *((unique, 0xc000, 8)) = (unique, 0x10000591, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000591, 4) | exact |
| 370 | 0x5e4c6c | (ram, 0x986320, 4) = indirect((ram, 0x986320, 4), (const, 0x2dd, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (const, 0x2dd, 4) | inferred |
| 371 | 0x5e4c6c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2dd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2dd, 4) | inferred |
| 372 | 0x5e4c6c | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0x2dd, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0x2dd, 4) | inferred |
| 373 | 0x5e4c6c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2dd, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2dd, 4) | inferred |
| 374 | 0x5e4c6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 375 | 0x5e4c6c | (unique, 0x10000591, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000591, 4) | (unique, 0x24300, 4) | inferred |
| 376 | 0x5e4c70 | (unique, 0x30c00, 1) = int_equal((register, 0x40d8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (register, 0x40d8, 1), (const, 0x0, 1) | inferred |
| 377 | 0x5e4c70 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e4c84, 1) |  | (ram, 0x5e4c84, 1), (unique, 0x30c00, 1) | inferred |
| 378 | 0x5e4c74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 379 | 0x5e4c74 | (unique, 0x100002bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 380 | 0x5e4c74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002bd, 8), (const, 0x5a, 8) | inferred |
| 381 | 0x5e4c78 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 382 | 0x5e4c78 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 383 | 0x5e4c78 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 384 | 0x5e4c78 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 385 | 0x5e4c78 | (unique, 0x24300, 1) = int_and((unique, 0x1000059d, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000059d, 1), (const, 0x7, 1) | inferred |
| 386 | 0x5e4c78 | (ram, 0x986320, 4) = phi((ram, 0x986320, 4), (ram, 0x986320, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (ram, 0x986320, 4) | inferred |
| 387 | 0x5e4c78 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 388 | 0x5e4c78 | (ram, 0xcdcaf0, 1) = phi((ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1) | inferred |
| 389 | 0x5e4c78 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 390 | 0x5e4c78 | (unique, 0x1000059d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000059d, 1) | (unique, 0x4a100, 1) | inferred |
| 391 | 0x5e4c7c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 392 | 0x5e4c80 | if ((register, 0x108, 1)) goto (ram, 0x5e4cb0, 1) |  | (ram, 0x5e4cb0, 1), (register, 0x108, 1) | inferred |
| 393 | 0x5e4c84 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 394 | 0x5e4c84 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 395 | 0x5e4c84 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 396 | 0x5e4c84 | (ram, 0x986320, 4) = phi((ram, 0x986320, 4), (ram, 0x986320, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (ram, 0x986320, 4) | inferred |
| 397 | 0x5e4c84 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 398 | 0x5e4c84 | (ram, 0xcdcaf0, 1) = phi((ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1) | inferred |
| 399 | 0x5e4c84 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 400 | 0x5e4c8c | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 401 | 0x5e4c90 | if ((register, 0x108, 1)) goto (ram, 0x5e4c9c, 1) |  | (ram, 0x5e4c9c, 1), (register, 0x108, 1) | inferred |
| 402 | 0x5e4c94 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 403 | 0x5e4c98 | branch((ram, 0x5e4ca4, 1)) |  | (ram, 0x5e4ca4, 1) | inferred |
| 404 | 0x5e4c9c | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 405 | 0x5e4c9c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x299, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x299, 4) | inferred |
| 406 | 0x5e4c9c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x299, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x299, 4) | inferred |
| 407 | 0x5e4c9c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x299, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x299, 4) | inferred |
| 408 | 0x5e4c9c | (ram, 0x986320, 4) = indirect((ram, 0x986320, 4), (const, 0x299, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (const, 0x299, 4) | inferred |
| 409 | 0x5e4c9c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x299, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x299, 4) | inferred |
| 410 | 0x5e4c9c | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0x299, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0x299, 4) | inferred |
| 411 | 0x5e4c9c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x299, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x299, 4) | inferred |
| 412 | 0x5e4ca0 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 413 | 0x5e4ca4 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 414 | 0x5e4ca4 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 415 | 0x5e4ca4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 416 | 0x5e4ca4 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 417 | 0x5e4ca4 | (ram, 0x986320, 4) = phi((ram, 0x986320, 4), (ram, 0x986320, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (ram, 0x986320, 4) | inferred |
| 418 | 0x5e4ca4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 419 | 0x5e4ca4 | (ram, 0xcdcaf0, 1) = phi((ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1) | inferred |
| 420 | 0x5e4cac | (unique, 0x2b00, 1) = int_slessequal((register, 0x40a0, 4), (register, 0x40c0, 4)) | (unique, 0x2b00, 1) | (register, 0x40a0, 4), (register, 0x40c0, 4) | inferred |
| 421 | 0x5e4cac | if ((unique, 0x2b00, 1)) goto (ram, 0x5e4d00, 1) |  | (ram, 0x5e4d00, 1), (unique, 0x2b00, 1) | inferred |
| 422 | 0x5e4cb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 423 | 0x5e4cb0 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 424 | 0x5e4cb0 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 425 | 0x5e4cb0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 426 | 0x5e4cb0 | (ram, 0x986320, 4) = phi((ram, 0x986320, 4), (ram, 0x986320, 4), (ram, 0x986320, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (ram, 0x986320, 4), (ram, 0x986320, 4) | inferred |
| 427 | 0x5e4cb0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 428 | 0x5e4cb0 | (ram, 0xcdcaf0, 1) = phi((ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1) | inferred |
| 429 | 0x5e4cb0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 430 | 0x5e4cb0 | (unique, 0x100002cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 431 | 0x5e4cb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cd, 8), (const, 0x28, 8) | inferred |
| 432 | 0x5e4cb4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 433 | 0x5e4cb4 | (unique, 0x100002dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 434 | 0x5e4cb4 | (unique, 0x1000045d, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x0, 8)) | (unique, 0x1000045d, 8) | (unique, 0x100002dd, 8), (const, 0x0, 8) | inferred |
| 435 | 0x5e4cb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000045d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000045d, 8), (const, 0x18, 8) | inferred |
| 436 | 0x5e4cbc | (register, 0x4040, 8) = int_and((unique, 0x1000059e, 8), (const, 0xffffffffffffffcf, 8)) | (register, 0x4040, 8) | (unique, 0x1000059e, 8), (const, 0xffffffffffffffcf, 8) | inferred |
| 437 | 0x5e4cbc | (unique, 0x1000059e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000059e, 8) | (register, 0x4040, 8) | inferred |
| 438 | 0x5e4cc0 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 439 | 0x5e4cc4 | *((unique, 0xc200, 8)) = (unique, 0x100005a6, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005a6, 8) | exact |
| 440 | 0x5e4cc4 | (ram, 0x986320, 4) = indirect((ram, 0x986320, 4), (const, 0x1c0, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (const, 0x1c0, 4) | inferred |
| 441 | 0x5e4cc4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c0, 4) | inferred |
| 442 | 0x5e4cc4 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0x1c0, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0x1c0, 4) | inferred |
| 443 | 0x5e4cc4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1c0, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1c0, 4) | inferred |
| 444 | 0x5e4cc4 | (unique, 0x100002ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 445 | 0x5e4cc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ed, 8), (const, 0x28, 8) | inferred |
| 446 | 0x5e4cc4 | (unique, 0x100005a6, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005a6, 8) | (register, 0x4040, 8) | inferred |
| 447 | 0x5e4ccc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 448 | 0x5e4ccc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 449 | 0x5e4ccc | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 450 | 0x5e4ccc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 451 | 0x5e4cd0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 452 | 0x5e4cd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 453 | 0x5e4cd8 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (stack, 0xffffffffffffff60, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 454 | 0x5e4cdc | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (stack, 0xffffffffffffff64, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 455 | 0x5e4ce0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 456 | 0x5e4ce4 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 457 | 0x5e4ce8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 458 | 0x5e4ce8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 459 | 0x5e4cec | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 460 | 0x5e4cec | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 461 | 0x5e4cf0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 462 | 0x5e4cf4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 463 | 0x5e4cf4 | (ram, 0x986320, 4) = indirect((ram, 0x986320, 4), (const, 0x203, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (const, 0x203, 4) | inferred |
| 464 | 0x5e4cf4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x203, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x203, 4) | inferred |
| 465 | 0x5e4cf4 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0x203, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0x203, 4) | inferred |
| 466 | 0x5e4cf4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x203, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x203, 4) | inferred |
| 467 | 0x5e4cf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 468 | 0x5e4cf8 | (ram, 0x5e08d0, 8)((register, 0x4000, 8)) |  | (ram, 0x5e08d0, 8), (register, 0x4000, 8) | inferred |
| 469 | 0x5e4cf8 | (ram, 0x986320, 4) = indirect((ram, 0x986320, 4), (const, 0x205, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (const, 0x205, 4) | inferred |
| 470 | 0x5e4cf8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x205, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x205, 4) | inferred |
| 471 | 0x5e4cf8 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0x205, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0x205, 4) | inferred |
| 472 | 0x5e4cf8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x205, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x205, 4) | inferred |
| 473 | 0x5e4cfc | branch((ram, 0x5e4d60, 1)) |  | (ram, 0x5e4d60, 1) | inferred |
| 474 | 0x5e4d08 | (unique, 0x100000f3, 1) = copy((const, 0x0, 1)) | (unique, 0x100000f3, 1) | (const, 0x0, 1) | inferred |
| 475 | 0x5e4d08 | (unique, 0x1000053d, 4) = copy((register, 0x40a0, 4)) | (unique, 0x1000053d, 4) | (register, 0x40a0, 4) | inferred |
| 476 | 0x5e4d0c | (register, 0x40a0, 4) = phi((unique, 0x1000053d, 4), (unique, 0x10000541, 4)) | (register, 0x40a0, 4) | (unique, 0x1000053d, 4), (unique, 0x10000541, 4) | inferred |
| 477 | 0x5e4d0c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 478 | 0x5e4d0c | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 479 | 0x5e4d0c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 480 | 0x5e4d0c | (unique, 0x100000f2, 1) = phi((unique, 0x100000f3, 1), (unique, 0x100000ed, 1)) | (unique, 0x100000f2, 1) | (unique, 0x100000f3, 1), (unique, 0x100000ed, 1) | inferred |
| 481 | 0x5e4d0c | (ram, 0x986320, 4) = phi((ram, 0x986320, 4), (ram, 0x986320, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (ram, 0x986320, 4) | inferred |
| 482 | 0x5e4d0c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 483 | 0x5e4d0c | (ram, 0xcdcaf0, 1) = phi((ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1) | inferred |
| 484 | 0x5e4d0c | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 485 | 0x5e4d10 | (unique, 0x2800, 1) = int_slessequal((register, 0x40b8, 4), (register, 0x40c8, 4)) | (unique, 0x2800, 1) | (register, 0x40b8, 4), (register, 0x40c8, 4) | inferred |
| 486 | 0x5e4d10 | if ((unique, 0x2800, 1)) goto (ram, 0x5e4d44, 1) |  | (ram, 0x5e4d44, 1), (unique, 0x2800, 1) | inferred |
| 487 | 0x5e4d10 | (unique, 0x10000559, 4) = copy((register, 0x40b8, 4)) | (unique, 0x10000559, 4) | (register, 0x40b8, 4) | inferred |
| 488 | 0x5e4d18 | (unique, 0x100000d5, 4) = phi((unique, 0x10000555, 4), (unique, 0x10000559, 4)) | (unique, 0x100000d5, 4) | (unique, 0x10000555, 4), (unique, 0x10000559, 4) | inferred |
| 489 | 0x5e4d18 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 490 | 0x5e4d18 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 491 | 0x5e4d18 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 492 | 0x5e4d18 | (unique, 0x100000f1, 1) = phi((unique, 0x100000ef, 1), (unique, 0x100000f2, 1)) | (unique, 0x100000f1, 1) | (unique, 0x100000ef, 1), (unique, 0x100000f2, 1) | inferred |
| 493 | 0x5e4d18 | (ram, 0x986320, 4) = phi((ram, 0x986320, 4), (ram, 0x986320, 4)) | (ram, 0x986320, 4) | (ram, 0x986320, 4), (ram, 0x986320, 4) | inferred |
| 494 | 0x5e4d18 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 495 | 0x5e4d18 | (ram, 0xcdcaf0, 1) = phi((ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1) | inferred |
| 496 | 0x5e4d18 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 497 | 0x5e4d24 | (register, 0x4000, 1) = (ram, 0x5e2fd0, 8)((register, 0x4000, 8), (unique, 0x100000d5, 4), (register, 0x40a0, 4)) | (register, 0x4000, 1) | (ram, 0x5e2fd0, 8), (register, 0x4000, 8), (unique, 0x100000d5, 4),... | inferred |
| 498 | 0x5e4d24 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x25e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x25e, 4) | inferred |
| 499 | 0x5e4d24 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x25e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x25e, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x5e4a34\n0x5e4a94"]
    BB1["Block 1\n0x5e4a98\n0x5e4a98"]
    BB2["Block 2\n0x5e4b5c\n0x5e4b5c"]
    BB3["Block 3\n0x5e4b60\n0x5e4b64"]
    BB4["Block 4\n0x5e4b68\n0x5e4ba0"]
    BB5["Block 5\n0x5e4a9c\n0x5e4aa0"]
    BB6["Block 6\n0x5e4aa4\n0x5e4aac"]
    BB7["Block 7\n0x5e4ab0\n0x5e4ab4"]
    BB8["Block 8\n0x5e4ab8\n0x5e4abc"]
    BB9["Block 9\n0x5e4ac0\n0x5e4ac0"]
    BB10["Block 10\n0x5e4ac4\n0x5e4ad0"]
    BB11["Block 11\n0x5e4ad4\n0x5e4b1c"]
    BB12["Block 12\n0x5e4b20\n0x5e4b50"]
    BB13["Block 13\n0x5e4ba4\n0x5e4ba8"]
    BB14["Block 14\n0x5e4b54\n0x5e4b58"]
    BB15["Block 15\n0x5e4bac\n0x5e4bbc"]
    BB16["Block 16\n0x5e4bc0\n0x5e4bc8"]
    BB17["Block 17\n0x5e4bcc\n0x5e4c10"]
    BB18["Block 18\n0x5e4c24\n0x5e4c28"]
    BB19["Block 19\n0x5e4c2c\n0x5e4c34"]
    BB20["Block 20\n0x5e4c38\n0x5e4c54"]
    BB21["Block 21\n0x5e4c58\n0x5e4c60"]
    BB22["Block 22\n0x5e4c64\n0x5e4c70"]
    BB23["Block 23\n0x5e4c74\n0x5e4c74"]
    BB24["Block 24\n0x5e4c14\n0x5e4c20"]
    BB25["Block 25\n0x5e4c78\n0x5e4c80"]
    BB26["Block 26\n0x5e4c84\n0x5e4c90"]
    BB27["Block 27\n0x5e4c9c\n0x5e4ca0"]
    BB28["Block 28\n0x5e4c94\n0x5e4c98"]
    BB29["Block 29\n0x5e4ca4\n0x5e4cac"]
    BB30["Block 30\n0x5e4d00\n0x5e4d08"]
    BB31["Block 31\n0x5e4d0c\n0x5e4d10"]
    BB32["Block 32\n0x5e4d18\n0x5e4d28"]
    BB33["Block 33\n0x5e4d2c\n0x5e4d30"]
    BB34["Block 34\n0x5e4d34\n0x5e4d34"]
    BB35["Block 35\n0x5e4d38\n0x5e4d40"]
    BB36["Block 36\n0x5e4d44\n0x5e4d4c"]
    BB37["Block 37\n0x5e4d50\n0x5e4d50"]
    BB38["Block 38\n0x5e4d54\n0x5e4d5c"]
    BB39["Block 39\n0x5e4cb0\n0x5e4cfc"]
    BB40["Block 40\n0x5e4d60\n0x5e4d8c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB24
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB19
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB39
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB39
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB38
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB32
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB31
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e4a34 | 0x5e4a94 | 0 | 2 |
| 1 | 0x5e4a98 | 0x5e4a98 | 1 | 2 |
| 2 | 0x5e4b5c | 0x5e4b5c | 2 | 2 |
| 3 | 0x5e4b60 | 0x5e4b64 | 1 | 1 |
| 4 | 0x5e4b68 | 0x5e4ba0 | 2 | 0 |
| 5 | 0x5e4a9c | 0x5e4aa0 | 1 | 2 |
| 6 | 0x5e4aa4 | 0x5e4aac | 1 | 2 |
| 7 | 0x5e4ab0 | 0x5e4ab4 | 1 | 2 |
| 8 | 0x5e4ab8 | 0x5e4abc | 1 | 2 |
| 9 | 0x5e4ac0 | 0x5e4ac0 | 1 | 2 |
| 10 | 0x5e4ac4 | 0x5e4ad0 | 2 | 2 |
| 11 | 0x5e4ad4 | 0x5e4b1c | 4 | 1 |
| 12 | 0x5e4b20 | 0x5e4b50 | 3 | 2 |
| 13 | 0x5e4ba4 | 0x5e4ba8 | 1 | 1 |
| 14 | 0x5e4b54 | 0x5e4b58 | 1 | 1 |
| 15 | 0x5e4bac | 0x5e4bbc | 2 | 2 |
| 16 | 0x5e4bc0 | 0x5e4bc8 | 1 | 1 |
| 17 | 0x5e4bcc | 0x5e4c10 | 2 | 2 |
| 18 | 0x5e4c24 | 0x5e4c28 | 1 | 1 |
| 19 | 0x5e4c2c | 0x5e4c34 | 2 | 2 |
| 20 | 0x5e4c38 | 0x5e4c54 | 2 | 2 |
| 21 | 0x5e4c58 | 0x5e4c60 | 2 | 2 |
| 22 | 0x5e4c64 | 0x5e4c70 | 1 | 2 |
| 23 | 0x5e4c74 | 0x5e4c74 | 1 | 1 |
| 24 | 0x5e4c14 | 0x5e4c20 | 1 | 1 |
| 25 | 0x5e4c78 | 0x5e4c80 | 2 | 2 |
| 26 | 0x5e4c84 | 0x5e4c90 | 2 | 2 |
| 27 | 0x5e4c9c | 0x5e4ca0 | 1 | 1 |
| 28 | 0x5e4c94 | 0x5e4c98 | 1 | 1 |
| 29 | 0x5e4ca4 | 0x5e4cac | 2 | 2 |
| 30 | 0x5e4d00 | 0x5e4d08 | 1 | 1 |
| 31 | 0x5e4d0c | 0x5e4d10 | 2 | 2 |
| 32 | 0x5e4d18 | 0x5e4d28 | 2 | 2 |
| 33 | 0x5e4d2c | 0x5e4d30 | 1 | 2 |
| 34 | 0x5e4d34 | 0x5e4d34 | 1 | 1 |
| 35 | 0x5e4d38 | 0x5e4d40 | 2 | 2 |
| 36 | 0x5e4d44 | 0x5e4d4c | 2 | 2 |
| 37 | 0x5e4d50 | 0x5e4d50 | 1 | 2 |
| 38 | 0x5e4d54 | 0x5e4d5c | 2 | 1 |
| 39 | 0x5e4cb0 | 0x5e4cfc | 3 | 1 |
| 40 | 0x5e4d60 | 0x5e4d8c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x5e4a34\n0x5e4a97"]
    BB1["Block 1\n0x5e4a98\n0x5e4a9b"]
    BB2["Block 2\n0x5e4a9c\n0x5e4aa3"]
    BB3["Block 3\n0x5e4aa4\n0x5e4aaf"]
    BB4["Block 4\n0x5e4ab0\n0x5e4ab7"]
    BB5["Block 5\n0x5e4ab8\n0x5e4abf"]
    BB6["Block 6\n0x5e4ac0\n0x5e4ac3"]
    BB7["Block 7\n0x5e4ac4\n0x5e4ad3"]
    BB8["Block 8\n0x5e4ad4\n0x5e4b1f"]
    BB9["Block 9\n0x5e4b20\n0x5e4b53"]
    BB10["Block 10\n0x5e4b54\n0x5e4b5b"]
    BB11["Block 11\n0x5e4b5c\n0x5e4b5f"]
    BB12["Block 12\n0x5e4b60\n0x5e4b67"]
    BB13["Block 13\n0x5e4b68\n0x5e4ba3"]
    BB14["Block 14\n0x5e4ba4\n0x5e4bab"]
    BB15["Block 15\n0x5e4bac\n0x5e4bbf"]
    BB16["Block 16\n0x5e4bc0\n0x5e4bcb"]
    BB17["Block 17\n0x5e4bcc\n0x5e4c13"]
    BB18["Block 18\n0x5e4c14\n0x5e4c23"]
    BB19["Block 19\n0x5e4c24\n0x5e4c2b"]
    BB20["Block 20\n0x5e4c2c\n0x5e4c37"]
    BB21["Block 21\n0x5e4c38\n0x5e4c57"]
    BB22["Block 22\n0x5e4c58\n0x5e4c63"]
    BB23["Block 23\n0x5e4c64\n0x5e4c73"]
    BB24["Block 24\n0x5e4c74\n0x5e4c77"]
    BB25["Block 25\n0x5e4c78\n0x5e4c83"]
    BB26["Block 26\n0x5e4c84\n0x5e4c93"]
    BB27["Block 27\n0x5e4c94\n0x5e4c9b"]
    BB28["Block 28\n0x5e4c9c\n0x5e4ca3"]
    BB29["Block 29\n0x5e4ca4\n0x5e4caf"]
    BB30["Block 30\n0x5e4cb0\n0x5e4cff"]
    BB31["Block 31\n0x5e4d00\n0x5e4d0b"]
    BB32["Block 32\n0x5e4d0c\n0x5e4d13"]
    BB33["Block 33\n0x5e4d14\n0x5e4d17"]
    BB34["Block 34\n0x5e4d18\n0x5e4d2b"]
    BB35["Block 35\n0x5e4d2c\n0x5e4d33"]
    BB36["Block 36\n0x5e4d34\n0x5e4d37"]
    BB37["Block 37\n0x5e4d38\n0x5e4d43"]
    BB38["Block 38\n0x5e4d44\n0x5e4d4f"]
    BB39["Block 39\n0x5e4d50\n0x5e4d53"]
    BB40["Block 40\n0x5e4d54\n0x5e4d5f"]
    BB41["Block 41\n0x5e4d60\n0x5e4d8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB20
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB41
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB38
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB40
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB34
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB32
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB30
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e4a34 | 0x5e4a97 | 25 |
| 1 | 0x5e4a98 | 0x5e4a9b | 1 |
| 2 | 0x5e4a9c | 0x5e4aa3 | 2 |
| 3 | 0x5e4aa4 | 0x5e4aaf | 3 |
| 4 | 0x5e4ab0 | 0x5e4ab7 | 2 |
| 5 | 0x5e4ab8 | 0x5e4abf | 2 |
| 6 | 0x5e4ac0 | 0x5e4ac3 | 1 |
| 7 | 0x5e4ac4 | 0x5e4ad3 | 4 |
| 8 | 0x5e4ad4 | 0x5e4b1f | 19 |
| 9 | 0x5e4b20 | 0x5e4b53 | 13 |
| 10 | 0x5e4b54 | 0x5e4b5b | 2 |
| 11 | 0x5e4b5c | 0x5e4b5f | 1 |
| 12 | 0x5e4b60 | 0x5e4b67 | 2 |
| 13 | 0x5e4b68 | 0x5e4ba3 | 15 |
| 14 | 0x5e4ba4 | 0x5e4bab | 2 |
| 15 | 0x5e4bac | 0x5e4bbf | 5 |
| 16 | 0x5e4bc0 | 0x5e4bcb | 3 |
| 17 | 0x5e4bcc | 0x5e4c13 | 18 |
| 18 | 0x5e4c14 | 0x5e4c23 | 4 |
| 19 | 0x5e4c24 | 0x5e4c2b | 2 |
| 20 | 0x5e4c2c | 0x5e4c37 | 3 |
| 21 | 0x5e4c38 | 0x5e4c57 | 8 |
| 22 | 0x5e4c58 | 0x5e4c63 | 3 |
| 23 | 0x5e4c64 | 0x5e4c73 | 4 |
| 24 | 0x5e4c74 | 0x5e4c77 | 1 |
| 25 | 0x5e4c78 | 0x5e4c83 | 3 |
| 26 | 0x5e4c84 | 0x5e4c93 | 4 |
| 27 | 0x5e4c94 | 0x5e4c9b | 2 |
| 28 | 0x5e4c9c | 0x5e4ca3 | 2 |
| 29 | 0x5e4ca4 | 0x5e4caf | 3 |
| 30 | 0x5e4cb0 | 0x5e4cff | 20 |
| 31 | 0x5e4d00 | 0x5e4d0b | 3 |
| 32 | 0x5e4d0c | 0x5e4d13 | 2 |
| 33 | 0x5e4d14 | 0x5e4d17 | 1 |
| 34 | 0x5e4d18 | 0x5e4d2b | 5 |
| 35 | 0x5e4d2c | 0x5e4d33 | 2 |
| 36 | 0x5e4d34 | 0x5e4d37 | 1 |
| 37 | 0x5e4d38 | 0x5e4d43 | 3 |
| 38 | 0x5e4d44 | 0x5e4d4f | 3 |
| 39 | 0x5e4d50 | 0x5e4d53 | 1 |
| 40 | 0x5e4d54 | 0x5e4d5f | 3 |
| 41 | 0x5e4d60 | 0x5e4d8f | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |
| 6 | 11 |
| 5 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 17 | 24 |
| 17 | 25 |
| 17 | 26 |
| 26 | 27 |
| 26 | 28 |
| 26 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 32 | 35 |
| 31 | 36 |
| 36 | 37 |
| 31 | 38 |
| 17 | 39 |
| 17 | 40 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0x100003ad, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100003c5, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x320cc0, 8) |
| call_arg | callee: (ram, 0x5e1300, 8) |
| call_arg | callee: (ram, 0x328b70, 8) |
| global_write | addr: (unique, 0x1000041d, 8) |
| global_write | addr: (unique, 0x1000051d, 8) |
| global_write | addr: (unique, 0x10000535, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x5e08d0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x330a60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5e4d90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330a60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5e08d0, 8) |
| call_arg | callee: (ram, 0x5e2fd0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessShift["ProcessShift"]
    None_callee[""]
    ProcessShift --->|"indirect"| None_callee
    powf_callee["powf"]
    ProcessShift -->|"call"| powf_callee
    CMatrix_callee["CMatrix"]
    ProcessShift -->|"call"| CMatrix_callee
    ApplySpeed_callee["ApplySpeed"]
    ProcessShift -->|"call"| ApplySpeed_callee
    Reorthogonalise_callee["Reorthogonalise"]
    ProcessShift -->|"call"| Reorthogonalise_callee
    RemoveAndAdd_callee["RemoveAndAdd"]
    ProcessShift -->|"call"| RemoveAndAdd_callee
    ClearScanCodes_callee["ClearScanCodes"]
    ProcessShift -->|"call"| ClearScanCodes_callee
    ProcessShiftSectorList_callee["ProcessShiftSectorList"]
    ProcessShift -->|"call"| ProcessShiftSectorList_callee
    ClearScanCodes_callee["ClearScanCodes"]
    ProcessShift -->|"call"| ClearScanCodes_callee
    RemoveAndAdd_callee["RemoveAndAdd"]
    ProcessShift -->|"call"| RemoveAndAdd_callee
    ProcessCollisionSectorList_callee["ProcessCollisionSectorList"]
    ProcessShift -->|"call"| ProcessCollisionSectorList_callee
    operator__callee["operator="]
    ProcessShift -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    ProcessShift -->|"call"| _CMatrix_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5e4a68` | Yes | No |  |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x5e4aec` | No | Yes | powf |
| `CMatrix` | `CMatrix` | `0x320cc0` | `0x5e4b28` | No | Yes | CMatrix |
| `ApplySpeed` | `CPhysical` | `0x5e1300` | `0x5e4b30` | No | No |  |
| `Reorthogonalise` | `CMatrix` | `0x328b70` | `0x5e4b38` | No | Yes | Reorthogonalise |
| `RemoveAndAdd` | `CPhysical` | `0x5e08d0` | `0x5e4ba0` | No | No |  |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x5e4ba4` | No | Yes | ClearScanCodes |
| `ProcessShiftSectorList` | `CPhysical` | `0x5e4d90` | `0x5e4c44` | No | No |  |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x5e4c9c` | No | Yes | ClearScanCodes |
| `RemoveAndAdd` | `CPhysical` | `0x5e08d0` | `0x5e4cf8` | No | No |  |
| `ProcessCollisionSectorList` | `CPhysical` | `0x5e2fd0` | `0x5e4d24` | No | No |  |
| `operator=` | `CMatrix` | `0x323730` | `0x5e4d5c` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5e4d64` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878e58` | — | — | INDIRECTION | No | Yes |
| `0x8d1ac8` | — | — | DATA | No | Yes |
| `0x930030` | — | — | DATA | No | Yes |
| `0x930348` | — | — | DATA | No | Yes |
| `0x930418` | — | — | DATA | No | Yes |
| `0x9304e8` | — | — | DATA | No | Yes |
| `0x930f78` | — | — | DATA | No | Yes |
| `0x931c10` | — | — | DATA | No | Yes |
| `0x931cf8` | — | — | DATA | No | Yes |
| `0x931ea8` | — | — | DATA | No | Yes |
| `0x931f98` | — | — | DATA | No | Yes |
| `0x933160` | — | — | DATA | No | Yes |
| `0x93bbb8` | — | — | DATA | No | Yes |
| `0x93bea8` | — | — | DATA | No | Yes |
| `0x93c0d8` | — | — | DATA | No | Yes |
| `0x93c308` | — | — | DATA | No | Yes |
| `0x93c530` | — | — | DATA | No | Yes |
| `0x93c780` | — | — | DATA | No | Yes |
| `0x93c9d0` | — | — | DATA | No | Yes |
| `0x93cc20` | — | — | DATA | No | Yes |
| `0x93ce70` | — | — | DATA | No | Yes |
| `0x93d0c0` | — | — | DATA | No | Yes |
| `0x93d2e8` | — | — | DATA | No | Yes |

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
