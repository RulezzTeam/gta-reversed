# Function: `CalculateOffsetPosition`

> **Qualified Name:** `CTaskComplexGangFollower::CalculateOffsetPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72a3a4` |
| **Signature** | `void CalculateOffsetPosition(CTaskComplexGangFollower * this, CVector * outVec)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGangFollower` |
| **Class** | `CTaskComplexGangFollower` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x72a3a4` .. `0x72a4c7` |

## Function Metadata

**Comment:**

TaskGangs.cpp:1136
DWARF DIE: f98986
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CalculateOffsetPosition(CTaskComplexGangFollower * this, CVector * outVec)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72a3a4
 * Qualified namespace: CTaskComplexGangFollower
 * Class / struct (namespace): CTaskComplexGangFollower
 * Signature: void CalculateOffsetPosition(CTaskComplexGangFollower * this, CVector * outVec)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FromMultiply3X3 @ 0x32c440 | CVector
 * TYPE: CVector * | CVector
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
 * TYPE: undefined4 | undefined4
 * TYPE: CTaskComplexGangFollower * | CTaskComplexGangFollower
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:1136
   DWARF DIE: f98986
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CalculateOffsetPosition(CTaskComplexGangFollower * this, CVector *
   outVec) */

void __thiscall
CTaskComplexGangFollower::CalculateOffsetPosition(CTaskComplexGangFollower *this,CVector *outVec)

{
  CSimpleTransform *pCVar1;
  byte bVar2;
  uint uVar3;
  RwReal RVar4;
  CVector *pCVar5;
  CMatrix *pCVar6;
  CPed *pCVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  CVector local_30;
  
                    /* Unresolved local var: bool bLeaderIsMoving@[???]
                       Unresolved local var: CVector vDeltaDiff@[???] */
  pCVar5 = &this->m_leaderInitialPos;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  pCVar7 = this->m_pLeader;
  uVar12 = (this->m_leaderInitialPos).super_RwV3d.y;
  uVar13 = (this->m_leaderInitialPos).super_RwV3d.z;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar6->tx;
  }
  uVar11 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
  uVar3 = pCVar7->m_eMoveState - PEDMOVE_WALK;
  if ((uVar3 < 4) && ((0xdU >> (ulong)(uVar3 & 0xf) & 1) != 0)) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CVector2D offset2d@[???]
                       Begin: inline CVector2D * GetMovingOffSet(CFollowLeaderOffSets * this, int i)
                        */
    local_30.super_RwV3d.x =
         CTaskComplexFollowLeaderInFormation::ms_offsets.m_movingOffsets
         [this->m_groupMembershipIndex].x;
    local_30.super_RwV3d.y =
         CTaskComplexFollowLeaderInFormation::ms_offsets.m_movingOffsets
         [this->m_groupMembershipIndex].y;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_30.super_RwV3d.z = 0.0;
    CVector::FromMultiply3X3
              (&this->m_offsetPos,(pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
               &local_30);
    this->field_0x51 = this->field_0x51 & 0xef;
  }
  else {
    fVar8 = (pCVar1->m_translate).super_RwV3d.x - (pCVar5->super_RwV3d).x;
    fVar9 = (float)uVar11 - (float)uVar12;
    fVar10 = (float)((ulong)uVar11 >> 0x20) - (float)uVar13;
    bVar2 = this->field_0x51;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if ((9.0 < fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10) || ((bVar2 >> 4 & 1) == 0)) {
                    /* Begin: lexical_block_5
                       Unresolved local var: CVector2D offset2d@[???] */
      (this->m_leaderInitialPos).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
      RVar4 = (pCVar1->m_translate).super_RwV3d.y;
      (pCVar5->super_RwV3d).x = (pCVar1->m_translate).super_RwV3d.x;
      (pCVar5->super_RwV3d).y = RVar4;
                    /* Begin: inline CVector2D * GetOffSet(CFollowLeaderOffSets * this, int i) */
      fVar8 = CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets
              [this->m_groupMembershipIndex].x;
      fVar9 = CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets
              [this->m_groupMembershipIndex].y;
      this->field_0x51 = bVar2 | 0x10;
      (this->m_offsetPos).super_RwV3d.y = fVar9;
      (this->m_offsetPos).super_RwV3d.z = 0.0;
      (this->m_offsetPos).super_RwV3d.x = fVar8;
    }
  }
  (outVec->super_RwV3d).z = (this->m_offsetPos).super_RwV3d.z;
  RVar4 = (this->m_offsetPos).super_RwV3d.y;
  (outVec->super_RwV3d).x = (this->m_offsetPos).super_RwV3d.x;
  (outVec->super_RwV3d).y = RVar4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72a3a4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x72a3bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000226, 8)` | Load value from memory address |
| 2 | `0x72a3bc` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72a3bc` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72a3bc` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72a3c4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6 | `0x72a3c4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72a3c8` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72a3c8` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x100003b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x72a3c8` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x100003be, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x72a3c8` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x72a3c8` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x100003ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72a3c8` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x100003d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72a3c8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c6, 8)` | Load value from memory address |
| 14 | `0x72a3c8` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100003de, 8)` | Load value from memory address |
| 15 | `0x72a3cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x72a3cc` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x72a3cc` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72a3cc` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x1000023e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x72a3cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x72a3d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x72a3d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72a3d4` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x72a3d4` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x72a3d4` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0x1000024e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x72a3d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000033e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x72a3d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x72a3dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x72a3e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x72a3e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000049e, 8), (unique, 0x100004a6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x72a3e0` | **COPY** | `(unique, 0x1000049e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 31 | `0x72a3e0` | **COPY** | `(unique, 0x100004a6, 8)` | `(unique, 0x100004ae, 8)` | Direct copy/assignment of a value |
| 32 | `0x72a3e0` | **CAST** | `(unique, 0x100004ae, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 33 | `0x72a3e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034e, 8)` | Load value from memory address |
| 34 | `0x72a3e4` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x72a3e4` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x72a3e4` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0x1000025e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x72a3e8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004b6, 8)` | Load value from memory address |
| 38 | `0x72a3e8` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x72a3e8` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x72a3e8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000266, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x72a3e8` | **CAST** | `(unique, 0x100004b6, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 42 | `0x72a3ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer subtraction |
| 43 | `0x72a3f4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 44 | `0x72a3f4` | **CBRANCH** | `` | `(ram, 0x72a448, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x72a3f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xf, 4)` | Bitwise AND |
| 46 | `0x72a400` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x72a400` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0xd, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 48 | `0x72a404` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x50400, 4), (const, 0x1, 4)` | Bitwise AND |
| 49 | `0x72a404` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 50 | `0x72a404` | **CBRANCH** | `` | `(ram, 0x72a448, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x72a40c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x72a40c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x72a40c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x72a40c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x72a414` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x72a414` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x72a414` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x72a414` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(unique, 0x10000276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x72a414` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x72a418` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x72a424` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000036e, 8)` | Load value from memory address |
| 62 | `0x72a424` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 63 | `0x72a424` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0xd9f594, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x72a424` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0xd9f594, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x72a424` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x10000046, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x72a424` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x10000056, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x72a424` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100001ee, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x72a424` | **PTRADD** | `(unique, 0x1000028e, 8)` | `(unique, 0x10000206, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x72a424` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000028e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x72a424` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x72a428` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x72a430` | **CALL** | `` | `(ram, 0x32c440, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 73 | `0x72a430` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x47c00, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x72a430` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x48000, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x72a430` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x72a434` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x72a434` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x72a43c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xef, 1)` | Bitwise AND |
| 79 | `0x72a440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 80 | `0x72a440` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x72a444` | **BRANCH** | `` | `(ram, 0x72a4a8, 1)` | Unconditional jump to target address |
| 82 | `0x72a448` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 83 | `0x72a44c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x100004be, 4)` | Floating-point subtraction |
| 84 | `0x72a44c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (unique, 0x100004ca, 4)` | Floating-point subtraction |
| 85 | `0x72a44c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x72a44c` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100003e6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x72a44c` | **INT_RIGHT** | `(unique, 0x100003e6, 8)` | `(unique, 0x100004c2, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 88 | `0x72a44c` | **CAST** | `(unique, 0x100004be, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 89 | `0x72a44c` | **CAST** | `(unique, 0x100004c2, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 90 | `0x72a44c` | **CAST** | `(unique, 0x100004ca, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 91 | `0x72a450` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x72a450` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x72a454` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 94 | `0x72a454` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 95 | `0x72a458` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 96 | `0x72a458` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 97 | `0x72a460` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 98 | `0x72a46c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41100000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 99 | `0x72a46c` | **CBRANCH** | `` | `(ram, 0x72a474, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 100 | `0x72a470` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000028, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 101 | `0x72a470` | **CBRANCH** | `` | `(ram, 0x72a4a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x72a470` | **INT_RIGHT** | `(unique, 0x10000027, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 103 | `0x72a470` | **INT_AND** | `(unique, 0x10000028, 1)` | `(unique, 0x10000027, 1), (const, 0x1, 1)` | Bitwise AND |
| 104 | `0x72a474` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x72a474` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x72a474` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x72a474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x72a478` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise OR |
| 109 | `0x72a47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 110 | `0x72a47c` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x72a47c` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x72a47c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x72a480` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x72a480` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x100003ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x72a480` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x100003f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x72a480` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x72a480` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x10000406, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x72a480` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x1000040e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x72a480` | **LOAD** | `(unique, 0x1000041e, 4)` | `(const, 0x1b1, 4), (unique, 0x100003fe, 8)` | Load value from memory address |
| 120 | `0x72a480` | **LOAD** | `(unique, 0x10000422, 4)` | `(const, 0x1b1, 4), (unique, 0x10000416, 8)` | Load value from memory address |
| 121 | `0x72a484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042e, 8), (unique, 0x1000041e, 4)` | Store value to memory address |
| 122 | `0x72a484` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x72a484` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x10000426, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x72a484` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x72a484` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0x10000436, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x72a484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043e, 8), (unique, 0x10000422, 4)` | Store value to memory address |
| 127 | `0x72a48c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 128 | `0x72a48c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x72a48c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 130 | `0x72a48c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 131 | `0x72a494` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xd9f594, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x72a494` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x72a494` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000015e, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x72a498` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ce, 8)` | Load value from memory address |
| 135 | `0x72a498` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 136 | `0x72a498` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xd9f594, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x72a498` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x72a498` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x72a498` | **PTRADD** | `(unique, 0x100002d6, 8)` | `(unique, 0x10000216, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x72a498` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100002d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x72a49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 142 | `0x72a49c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x72a4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 144 | `0x72a4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 145 | `0x72a4a0` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x72a4a0` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x72a4a0` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x72a4a0` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x72a4a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x72a4a0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100002f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x72a4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000306, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 152 | `0x72a4a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x72a4a4` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x72a4a4` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x72a4a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x72a4a8` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x72a4a8` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x72a4a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x72a4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 160 | `0x72a4ac` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x72a4ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x72a4b0` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x72a4b0` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0x10000446, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x72a4b0` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(unique, 0x1000044e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x72a4b0` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x72a4b0` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(unique, 0x1000045e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x72a4b0` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(unique, 0x10000466, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x72a4b0` | **LOAD** | `(unique, 0x10000476, 4)` | `(const, 0x1b1, 4), (unique, 0x10000456, 8)` | Load value from memory address |
| 169 | `0x72a4b0` | **LOAD** | `(unique, 0x1000047a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046e, 8)` | Load value from memory address |
| 170 | `0x72a4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000486, 8), (unique, 0x10000476, 4)` | Store value to memory address |
| 171 | `0x72a4b4` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x72a4b4` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(unique, 0x1000047e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x72a4b4` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x72a4b4` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(unique, 0x1000048e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x72a4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000496, 8), (unique, 0x1000047a, 4)` | Store value to memory address |
| 176 | `0x72a4c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| outVec | (register, 0x4008, 8) | ? | — | 560 | 660 | 100 |
| local_30 | (unique, 0x47c00, 4) | ? | — | 132 | 493 | 361 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 493 | 493 | 0 |
| uVar13 | (register, 0x5064, 4) | ? | — | 631 | 669 | 38 |
| uVar12 | (register, 0x5060, 4) | ? | — | 630 | 667 | 37 |
| this | (register, 0x4000, 8) | ? | — | 518 | 653 | 135 |
| uVar11 | (register, 0x5040, 8) | ? | — | 76 | 668 | 592 |
| fVar10 | (register, 0x5024, 4) | ? | — | 196 | 204 | 8 |
| fVar9 | (unique, 0x48000, 4) | ? | — | 275 | 286 | 11 |
| fVar9 | (register, 0x5020, 4) | ? | — | 195 | 203 | 8 |
| fVar8 | (unique, 0x47c00, 4) | ? | — | 272 | 290 | 18 |
| fVar8 | (register, 0x5000, 4) | ? | — | 190 | 208 | 18 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 30 | 533 | 503 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 37 | 528 | 491 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 518 | 645 | 127 |
| RVar4 | (unique, 0x10000422, 4) | ? | — | 642 | 647 | 5 |
| RVar4 | (unique, 0x1000047a, 4) | ? | — | 657 | 662 | 5 |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 80 | 95 | 15 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 201 | 489 | 288 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 324 | 638 | 314 |
| pCVar1 | (unique, 0x1000049e, 8) | ? | — | 324 | 663 | 339 |
| pCVar1 | (unique, 0x100004a6, 8) | ? | — | 324 | 664 | 340 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| outVec | CVector * | 1 |
| this | CTaskComplexGangFollower * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x72a3e0 | PTRSUB@0x72a3e4, PTRSUB@0x72a3e8, PTRSUB@0x72a474, PTRSUB@0x72a480, PTRSUB@0x72a480 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 76

## Decompiler AST

Nodes: 364 | Edges: 363

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72a3a4 | — |
| block_1 | BlockNode | B1 | 0x72a3e0 | — |
| block_2 | BlockNode | B2 | 0x72a3e0 | — |
| block_3 | BlockNode | B3 | 0x72a3f8 | — |
| block_4 | BlockNode | B4 | 0x72a448 | — |
| block_5 | BlockNode | B5 | 0x72a470 | — |
| block_6 | BlockNode | B6 | 0x72a474 | — |
| block_7 | BlockNode | B7 | 0x72a408 | — |
| block_8 | BlockNode | B8 | 0x72a4a8 | — |
| stmt_0 | StmtNode | assignment | 0x72a3a4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x72a3bc | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000226, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72a3bc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72a3bc | 3 |
| expr_7 | ExprNode | (unique, 0x10000076, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72a3bc | 4 |
| expr_9 | ExprNode | (unique, 0x10000226, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x72a3c4 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72a3c4 | 6 |
| expr_13 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72a3c8 | 7 |
| expr_15 | ExprNode | (unique, 0x100003b6, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72a3c8 | 8 |
| expr_17 | ExprNode | (unique, 0x100003be, 8) (unique, 0x100003b6, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72a3c8 | 9 |
| expr_19 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100003be, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72a3c8 | 10 |
| expr_21 | ExprNode | (unique, 0x100003ce, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72a3c8 | 11 |
| expr_23 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x100003ce, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72a3c8 | 12 |
| expr_25 | ExprNode | (unique, 0x100003de, 8) (unique, 0x100003d6, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x72a3c8 | 13 |
| expr_27 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003c6, 8) | — | — |
| stmt_28 | StmtNode | load | 0x72a3c8 | 14 |
| expr_29 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100003de, 8) | — | — |
| stmt_30 | StmtNode | load | 0x72a3cc | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72a3cc | 16 |
| expr_33 | ExprNode | (unique, 0x10000096, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72a3cc | 17 |
| expr_35 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72a3cc | 18 |
| expr_37 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x1000023e, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72a3cc | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032e, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | load | 0x72a3d0 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72a3d0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x550, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72a3d4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72a3d4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72a3d4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x1000024e, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72a3d4 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000033e, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72a3d8 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72a3dc | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x72a3e0 | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x72a3e0 | 29 |
| expr_59 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000049e, 8), (unique, 0x100004a6, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72a3e0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000049e, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72a3e0 | 31 |
| expr_63 | ExprNode | (unique, 0x100004a6, 8) (unique, 0x100004ae, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x72a3e0 | 32 |
| expr_65 | ExprNode | (unique, 0x100004ae, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | load | 0x72a3e4 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000034e, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72a3e4 | 34 |
| expr_69 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x72a3e4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72a3e4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x1000025e, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x72a3e8 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x100004b6, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x72a3e8 | 38 |
| expr_77 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x72a3e8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000266, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x72a3e8 | 40 |
| expr_81 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000266, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x72a3e8 | 41 |
| expr_83 | ExprNode | (unique, 0x100004b6, 8) (unique, 0xcb00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x72a3ec | 42 |
| expr_85 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x72a3f4 | 43 |
| expr_87 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x72a3f4 | 44 |
| expr_89 | ExprNode | None (ram, 0x72a448, 1), (unique, 0x1d00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x72a3f8 | 45 |
| expr_91 | ExprNode | (unique, 0x24300, 4) (unique, 0x78c00, 4), (const, 0xf, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x72a400 | 46 |
| expr_93 | ExprNode | (unique, 0x50200, 8) (unique, 0x24300, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x72a400 | 47 |
| expr_95 | ExprNode | (unique, 0x50400, 4) (const, 0xd, 4), (unique, 0x50200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x72a404 | 48 |
| expr_97 | ExprNode | (unique, 0x30a00, 4) (unique, 0x50400, 4), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x72a404 | 49 |
| expr_99 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x72a404 | 50 |
| expr_101 | ExprNode | None (ram, 0x72a448, 1), (unique, 0x30c00, 1) | — | — |
| stmt_102 | StmtNode | load | 0x72a40c | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x72a40c | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x72a40c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x72a40c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_110 | StmtNode | load | 0x72a414 | 55 |
| expr_111 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x72a414 | 56 |
| expr_113 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x72a414 | 57 |
| expr_115 | ExprNode | (unique, 0x10000276, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x72a414 | 58 |
| expr_117 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x10000276, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x72a414 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000035e, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x72a418 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_122 | StmtNode | load | 0x72a424 | 61 |
| expr_123 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000036e, 8) | — | — |
| stmt_124 | StmtNode | load | 0x72a424 | 62 |
| expr_125 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x72a424 | 63 |
| expr_127 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0xd9f594, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x72a424 | 64 |
| expr_129 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0xd9f594, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x72a424 | 65 |
| expr_131 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x10000046, 8), (const, 0x40, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x72a424 | 66 |
| expr_133 | ExprNode | (unique, 0x10000206, 8) (unique, 0x10000056, 8), (const, 0x40, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x72a424 | 67 |
| expr_135 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001ee, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_136 | StmtNode | assignment | 0x72a424 | 68 |
| expr_137 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x10000206, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_138 | StmtNode | assignment | 0x72a424 | 69 |
| expr_139 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000028e, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x72a424 | 70 |
| expr_141 | ExprNode | (unique, 0x1000036e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x72a428 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | call | 0x72a430 | 72 |
| expr_145 | ExprNode | None (ram, 0x32c440, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_146 | StmtNode | assignment | 0x72a430 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffd0, 4) (unique, 0x47c00, 4), (const, 0x95, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x72a430 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffd4, 4) (unique, 0x48000, 4), (const, 0x95, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x72a430 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x95, 4) | — | — |
| stmt_152 | StmtNode | load | 0x72a434 | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x72a434 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x72a43c | 78 |
| expr_157 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xef, 1) | — | — |
| stmt_158 | StmtNode | store | 0x72a440 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x72a440 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x72a444 | 81 |
| expr_163 | ExprNode | None (ram, 0x72a4a8, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x72a448 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x72a44c | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x100004be, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x72a44c | 84 |
| expr_169 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (unique, 0x100004ca, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x72a44c | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x72a44c | 86 |
| expr_173 | ExprNode | (register, 0x5044, 4) (unique, 0x100003e6, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x72a44c | 87 |
| expr_175 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x100004c2, 8), (const, 0x20, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x72a44c | 88 |
| expr_177 | ExprNode | (unique, 0x100004be, 4) (register, 0x5060, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x72a44c | 89 |
| expr_179 | ExprNode | (unique, 0x100004c2, 8) (register, 0x5040, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x72a44c | 90 |
| expr_181 | ExprNode | (unique, 0x100004ca, 4) (register, 0x5064, 4) | — | — |
| stmt_182 | StmtNode | load | 0x72a450 | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x72a450 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x72a454 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x72a454 | 94 |
| expr_189 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x72a458 | 95 |
| expr_191 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x72a458 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x72a460 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x72a46c | 98 |
| expr_197 | ExprNode | (unique, 0x2800, 1) (const, 0x41100000, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x72a46c | 99 |
| expr_199 | ExprNode | None (ram, 0x72a474, 1), (unique, 0x2800, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x72a470 | 100 |
| expr_201 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000028, 1), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x72a470 | 101 |
| expr_203 | ExprNode | None (ram, 0x72a4a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x72a470 | 102 |
| expr_205 | ExprNode | (unique, 0x10000027, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x72a470 | 103 |
| expr_207 | ExprNode | (unique, 0x10000028, 1) (unique, 0x10000027, 1), (const, 0x1, 1) | — | — |
| stmt_208 | StmtNode | load | 0x72a474 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x72a474 | 105 |
| expr_211 | ExprNode | (unique, 0x10000126, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x72a474 | 106 |
| expr_213 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x72a474 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029e, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x72a478 | 108 |
| expr_217 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_218 | StmtNode | store | 0x72a47c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x72a47c | 110 |
| expr_221 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x72a47c | 111 |
| expr_223 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x72a47c | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ae, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x72a480 | 113 |
| expr_227 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x72a480 | 114 |
| expr_229 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x100003ee, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x72a480 | 115 |
| expr_231 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x100003f6, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x72a480 | 116 |
| expr_233 | ExprNode | (unique, 0x10000406, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x72a480 | 117 |
| expr_235 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x10000406, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x72a480 | 118 |
| expr_237 | ExprNode | (unique, 0x10000416, 8) (unique, 0x1000040e, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | load | 0x72a480 | 119 |
| expr_239 | ExprNode | (unique, 0x1000041e, 4) (const, 0x1b1, 4), (unique, 0x100003fe, 8) | — | — |
| stmt_240 | StmtNode | load | 0x72a480 | 120 |
| expr_241 | ExprNode | (unique, 0x10000422, 4) (const, 0x1b1, 4), (unique, 0x10000416, 8) | — | — |
| stmt_242 | StmtNode | store | 0x72a484 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042e, 8), (unique, 0x1000041e, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x72a484 | 122 |
| expr_245 | ExprNode | (unique, 0x10000426, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x72a484 | 123 |
| expr_247 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x10000426, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x72a484 | 124 |
| expr_249 | ExprNode | (unique, 0x10000436, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x72a484 | 125 |
| expr_251 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x10000436, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | store | 0x72a484 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043e, 8), (unique, 0x10000422, 4) | — | — |
| stmt_254 | StmtNode | load | 0x72a48c | 127 |
| expr_255 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x72a48c | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x72a48c | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x72a48c | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x72a494 | 131 |
| expr_263 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xd9f594, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x72a494 | 132 |
| expr_265 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x72a494 | 133 |
| expr_267 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000015e, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_268 | StmtNode | load | 0x72a498 | 134 |
| expr_269 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100002ce, 8) | — | — |
| stmt_270 | StmtNode | load | 0x72a498 | 135 |
| expr_271 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x72a498 | 136 |
| expr_273 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xd9f594, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x72a498 | 137 |
| expr_275 | ExprNode | (unique, 0x10000216, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x72a498 | 138 |
| expr_277 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x72a498 | 139 |
| expr_279 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x10000216, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_280 | StmtNode | assignment | 0x72a498 | 140 |
| expr_281 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100002d6, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | store | 0x72a49c | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x72a49c | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_286 | StmtNode | store | 0x72a4a0 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4) | — | — |
| stmt_288 | StmtNode | store | 0x72a4a0 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x72a4a0 | 145 |
| expr_291 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x72a4a0 | 146 |
| expr_293 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x72a4a0 | 147 |
| expr_295 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x72a4a0 | 148 |
| expr_297 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x72a4a0 | 149 |
| expr_299 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002e6, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x72a4a0 | 150 |
| expr_301 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100002f6, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | store | 0x72a4a4 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000306, 8), (unique, 0x47c00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x72a4a4 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x72a4a4 | 153 |
| expr_307 | ExprNode | (unique, 0x100001a6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x72a4a4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000306, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | load | 0x72a4a8 | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x72a4a8 | 156 |
| expr_313 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x72a4a8 | 157 |
| expr_315 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x72a4a8 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000030e, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | store | 0x72a4ac | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x72a4ac | 160 |
| expr_321 | ExprNode | (unique, 0x100001be, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x72a4ac | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001be, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x72a4b0 | 162 |
| expr_325 | ExprNode | (unique, 0x10000446, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x72a4b0 | 163 |
| expr_327 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x10000446, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x72a4b0 | 164 |
| expr_329 | ExprNode | (unique, 0x10000456, 8) (unique, 0x1000044e, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x72a4b0 | 165 |
| expr_331 | ExprNode | (unique, 0x1000045e, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x72a4b0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000466, 8) (unique, 0x1000045e, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x72a4b0 | 167 |
| expr_335 | ExprNode | (unique, 0x1000046e, 8) (unique, 0x10000466, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | load | 0x72a4b0 | 168 |
| expr_337 | ExprNode | (unique, 0x10000476, 4) (const, 0x1b1, 4), (unique, 0x10000456, 8) | — | — |
| stmt_338 | StmtNode | load | 0x72a4b0 | 169 |
| expr_339 | ExprNode | (unique, 0x1000047a, 4) (const, 0x1b1, 4), (unique, 0x1000046e, 8) | — | — |
| stmt_340 | StmtNode | store | 0x72a4b4 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000486, 8), (unique, 0x10000476, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x72a4b4 | 171 |
| expr_343 | ExprNode | (unique, 0x1000047e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x72a4b4 | 172 |
| expr_345 | ExprNode | (unique, 0x10000486, 8) (unique, 0x1000047e, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x72a4b4 | 173 |
| expr_347 | ExprNode | (unique, 0x1000048e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x72a4b4 | 174 |
| expr_349 | ExprNode | (unique, 0x10000496, 8) (unique, 0x1000048e, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | store | 0x72a4b4 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000496, 8), (unique, 0x1000047a, 4) | — | — |
| stmt_352 | StmtNode | return | 0x72a4c4 | 176 |
| expr_353 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72a3a4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x72a3bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000226, 8) | exact |
| 2 | 0x72a3bc | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x72a3bc | (unique, 0x10000076, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x72a3bc | (unique, 0x10000226, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72a3c4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 6 | 0x72a3c4 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x72a3c8 | (unique, 0x100003b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100003b6, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x72a3c8 | (unique, 0x100003be, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x100003b6, 8), (const, 0x0, 8) | inferred |
| 9 | 0x72a3c8 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x4, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100003be, 8), (const, 0x4, 8) | inferred |
| 10 | 0x72a3c8 | (unique, 0x100003ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100003ce, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 11 | 0x72a3c8 | (unique, 0x100003d6, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (unique, 0x100003ce, 8), (const, 0x0, 8) | inferred |
| 12 | 0x72a3c8 | (unique, 0x100003de, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x8, 8)) | (unique, 0x100003de, 8) | (unique, 0x100003d6, 8), (const, 0x8, 8) | inferred |
| 13 | 0x72a3c8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003c6, 8) | exact |
| 14 | 0x72a3c8 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100003de, 8) | exact |
| 15 | 0x72a3cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x72a3cc | (unique, 0x10000096, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 17 | 0x72a3cc | (unique, 0x1000023e, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 18 | 0x72a3cc | (unique, 0x1000032e, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (unique, 0x1000023e, 8), (const, 0x0, 8) | inferred |
| 19 | 0x72a3cc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032e, 8), (const, 0x18, 8) | inferred |
| 20 | 0x72a3d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x72a3d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x550, 8) | inferred |
| 22 | 0x72a3d4 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 23 | 0x72a3d4 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 24 | 0x72a3d4 | (unique, 0x1000033e, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (unique, 0x1000024e, 8), (const, 0x0, 8) | inferred |
| 25 | 0x72a3d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000033e, 8), (const, 0x8, 8) | inferred |
| 26 | 0x72a3d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 27 | 0x72a3dc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 28 | 0x72a3e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 29 | 0x72a3e0 | (unique, 0x3b500, 8) = phi((unique, 0x1000049e, 8), (unique, 0x100004a6, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000049e, 8), (unique, 0x100004a6, 8) | inferred |
| 30 | 0x72a3e0 | (unique, 0x1000049e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000049e, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x72a3e0 | (unique, 0x100004a6, 8) = copy((unique, 0x100004ae, 8)) | (unique, 0x100004a6, 8) | (unique, 0x100004ae, 8) | inferred |
| 32 | 0x72a3e0 | (unique, 0x100004ae, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004ae, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x72a3e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000034e, 8) | exact |
| 34 | 0x72a3e4 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 35 | 0x72a3e4 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 36 | 0x72a3e4 | (unique, 0x1000034e, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (unique, 0x1000025e, 8), (const, 0x0, 8) | inferred |
| 37 | 0x72a3e8 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x100004b6, 8) | exact |
| 38 | 0x72a3e8 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 39 | 0x72a3e8 | (unique, 0x10000266, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 40 | 0x72a3e8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000266, 8), (const, 0x4, 8) | inferred |
| 41 | 0x72a3e8 | (unique, 0x100004b6, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004b6, 8) | (unique, 0xcb00, 8) | inferred |
| 42 | 0x72a3ec | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 43 | 0x72a3f4 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 44 | 0x72a3f4 | if ((unique, 0x1d00, 1)) goto (ram, 0x72a448, 1) |  | (ram, 0x72a448, 1), (unique, 0x1d00, 1) | inferred |
| 45 | 0x72a3f8 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xf, 4) | inferred |
| 46 | 0x72a400 | (unique, 0x50200, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x50200, 8) | (unique, 0x24300, 4) | inferred |
| 47 | 0x72a400 | (unique, 0x50400, 4) = int_right((const, 0xd, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0xd, 4), (unique, 0x50200, 8) | inferred |
| 48 | 0x72a404 | (unique, 0x30a00, 4) = int_and((unique, 0x50400, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x50400, 4), (const, 0x1, 4) | inferred |
| 49 | 0x72a404 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 50 | 0x72a404 | if ((unique, 0x30c00, 1)) goto (ram, 0x72a448, 1) |  | (ram, 0x72a448, 1), (unique, 0x30c00, 1) | inferred |
| 51 | 0x72a40c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x72a40c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 53 | 0x72a40c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 54 | 0x72a40c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 55 | 0x72a414 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x72a414 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 57 | 0x72a414 | (unique, 0x10000276, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 58 | 0x72a414 | (unique, 0x1000035e, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (unique, 0x10000276, 8), (const, 0x0, 8) | inferred |
| 59 | 0x72a414 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035e, 8), (const, 0x18, 8) | inferred |
| 60 | 0x72a418 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 61 | 0x72a424 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000036e, 8) | exact |
| 62 | 0x72a424 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 63 | 0x72a424 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f594, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0xd9f594, 8) | inferred |
| 64 | 0x72a424 | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f594, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0xd9f594, 8) | inferred |
| 65 | 0x72a424 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x40, 8)) | (unique, 0x100001ee, 8) | (unique, 0x10000046, 8), (const, 0x40, 8) | inferred |
| 66 | 0x72a424 | (unique, 0x10000206, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x40, 8)) | (unique, 0x10000206, 8) | (unique, 0x10000056, 8), (const, 0x40, 8) | inferred |
| 67 | 0x72a424 | (unique, 0xef00, 8) = ptradd((unique, 0x100001ee, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001ee, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 68 | 0x72a424 | (unique, 0x1000028e, 8) = ptradd((unique, 0x10000206, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000028e, 8) | (unique, 0x10000206, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 69 | 0x72a424 | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000028e, 8), (const, 0x4, 8) | inferred |
| 70 | 0x72a424 | (unique, 0x1000036e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 71 | 0x72a428 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x72a430 | (ram, 0x32c440, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x8, 8)) |  | (ram, 0x32c440, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 73 | 0x72a430 | (stack, 0xffffffffffffffd0, 4) = indirect((unique, 0x47c00, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffd0, 4) | (unique, 0x47c00, 4), (const, 0x95, 4) | inferred |
| 74 | 0x72a430 | (stack, 0xffffffffffffffd4, 4) = indirect((unique, 0x48000, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffd4, 4) | (unique, 0x48000, 4), (const, 0x95, 4) | inferred |
| 75 | 0x72a430 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x95, 4) | inferred |
| 76 | 0x72a434 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x72a434 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 78 | 0x72a43c | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xef, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xef, 1) | inferred |
| 79 | 0x72a440 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 80 | 0x72a440 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 81 | 0x72a444 | branch((ram, 0x72a4a8, 1)) |  | (ram, 0x72a4a8, 1) | inferred |
| 82 | 0x72a448 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x72a44c | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (unique, 0x100004be, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x100004be, 4) | inferred |
| 84 | 0x72a44c | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (unique, 0x100004ca, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (unique, 0x100004ca, 4) | inferred |
| 85 | 0x72a44c | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 86 | 0x72a44c | (register, 0x5044, 4) = subpiece((unique, 0x100003e6, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x100003e6, 8), (const, 0x0, 4) | inferred |
| 87 | 0x72a44c | (unique, 0x100003e6, 8) = int_right((unique, 0x100004c2, 8), (const, 0x20, 4)) | (unique, 0x100003e6, 8) | (unique, 0x100004c2, 8), (const, 0x20, 4) | inferred |
| 88 | 0x72a44c | (unique, 0x100004be, 4) = cast((register, 0x5060, 4)) | (unique, 0x100004be, 4) | (register, 0x5060, 4) | inferred |
| 89 | 0x72a44c | (unique, 0x100004c2, 8) = cast((register, 0x5040, 8)) | (unique, 0x100004c2, 8) | (register, 0x5040, 8) | inferred |
| 90 | 0x72a44c | (unique, 0x100004ca, 4) = cast((register, 0x5064, 4)) | (unique, 0x100004ca, 4) | (register, 0x5064, 4) | inferred |
| 91 | 0x72a450 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x72a450 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 93 | 0x72a454 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 94 | 0x72a454 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 95 | 0x72a458 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x72a458 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 97 | 0x72a460 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 98 | 0x72a46c | (unique, 0x2800, 1) = float_less((const, 0x41100000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x41100000, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x72a46c | if ((unique, 0x2800, 1)) goto (ram, 0x72a474, 1) |  | (ram, 0x72a474, 1), (unique, 0x2800, 1) | inferred |
| 100 | 0x72a470 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000028, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000028, 1), (const, 0x0, 1) | inferred |
| 101 | 0x72a470 | if ((unique, 0x30c00, 1)) goto (ram, 0x72a4a8, 1) |  | (ram, 0x72a4a8, 1), (unique, 0x30c00, 1) | inferred |
| 102 | 0x72a470 | (unique, 0x10000027, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000027, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 103 | 0x72a470 | (unique, 0x10000028, 1) = int_and((unique, 0x10000027, 1), (const, 0x1, 1)) | (unique, 0x10000028, 1) | (unique, 0x10000027, 1), (const, 0x1, 1) | inferred |
| 104 | 0x72a474 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x72a474 | (unique, 0x10000126, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 106 | 0x72a474 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 107 | 0x72a474 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029e, 8), (const, 0x8, 8) | inferred |
| 108 | 0x72a478 | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (const, 0x10, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 109 | 0x72a47c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 110 | 0x72a47c | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 111 | 0x72a47c | (unique, 0x100002ae, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 112 | 0x72a47c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ae, 8), (const, 0x8, 8) | inferred |
| 113 | 0x72a480 | (unique, 0x100003ee, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 114 | 0x72a480 | (unique, 0x100003f6, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0x100003ee, 8), (const, 0x0, 8) | inferred |
| 115 | 0x72a480 | (unique, 0x100003fe, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0x100003f6, 8), (const, 0x0, 8) | inferred |
| 116 | 0x72a480 | (unique, 0x10000406, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 117 | 0x72a480 | (unique, 0x1000040e, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (unique, 0x10000406, 8), (const, 0x0, 8) | inferred |
| 118 | 0x72a480 | (unique, 0x10000416, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x4, 8)) | (unique, 0x10000416, 8) | (unique, 0x1000040e, 8), (const, 0x4, 8) | inferred |
| 119 | 0x72a480 | (unique, 0x1000041e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000041e, 4) | (const, 0x1b1, 4), (unique, 0x100003fe, 8) | exact |
| 120 | 0x72a480 | (unique, 0x10000422, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000422, 4) | (const, 0x1b1, 4), (unique, 0x10000416, 8) | exact |
| 121 | 0x72a484 | *((unique, 0x1000042e, 8)) = (unique, 0x1000041e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000042e, 8), (unique, 0x1000041e, 4) | exact |
| 122 | 0x72a484 | (unique, 0x10000426, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000426, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 123 | 0x72a484 | (unique, 0x1000042e, 8) = ptrsub((unique, 0x10000426, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (unique, 0x10000426, 8), (const, 0x0, 8) | inferred |
| 124 | 0x72a484 | (unique, 0x10000436, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 125 | 0x72a484 | (unique, 0x1000043e, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x4, 8)) | (unique, 0x1000043e, 8) | (unique, 0x10000436, 8), (const, 0x4, 8) | inferred |
| 126 | 0x72a484 | *((unique, 0x1000043e, 8)) = (unique, 0x10000422, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043e, 8), (unique, 0x10000422, 4) | exact |
| 127 | 0x72a48c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 128 | 0x72a48c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 129 | 0x72a48c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 130 | 0x72a48c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 131 | 0x72a494 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f594, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xd9f594, 8) | inferred |
| 132 | 0x72a494 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 133 | 0x72a494 | (unique, 0x24100, 8) = ptradd((unique, 0x1000015e, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000015e, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 134 | 0x72a498 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100002ce, 8) | exact |
| 135 | 0x72a498 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 136 | 0x72a498 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f594, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xd9f594, 8) | inferred |
| 137 | 0x72a498 | (unique, 0x10000216, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 138 | 0x72a498 | (unique, 0x100002ce, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 139 | 0x72a498 | (unique, 0x100002d6, 8) = ptradd((unique, 0x10000216, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100002d6, 8) | (unique, 0x10000216, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 140 | 0x72a498 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100002d6, 8), (const, 0x4, 8) | inferred |
| 141 | 0x72a49c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 142 | 0x72a49c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 143 | 0x72a4a0 | *((unique, 0xef00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4) | exact |
| 144 | 0x72a4a0 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 145 | 0x72a4a0 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 146 | 0x72a4a0 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 147 | 0x72a4a0 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 148 | 0x72a4a0 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 149 | 0x72a4a0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100002e6, 8), (const, 0x4, 8) | inferred |
| 150 | 0x72a4a0 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002f6, 8), (const, 0x8, 8) | inferred |
| 151 | 0x72a4a4 | *((unique, 0x10000306, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000306, 8), (unique, 0x47c00, 4) | exact |
| 152 | 0x72a4a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 153 | 0x72a4a4 | (unique, 0x100001a6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 154 | 0x72a4a4 | (unique, 0x10000306, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 155 | 0x72a4a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x72a4a8 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 157 | 0x72a4a8 | (unique, 0x1000030e, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 158 | 0x72a4a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030e, 8), (const, 0x8, 8) | inferred |
| 159 | 0x72a4ac | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 160 | 0x72a4ac | (unique, 0x100001be, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 161 | 0x72a4ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001be, 8), (const, 0x8, 8) | inferred |
| 162 | 0x72a4b0 | (unique, 0x10000446, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000446, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 163 | 0x72a4b0 | (unique, 0x1000044e, 8) = ptrsub((unique, 0x10000446, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (unique, 0x10000446, 8), (const, 0x0, 8) | inferred |
| 164 | 0x72a4b0 | (unique, 0x10000456, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x0, 8)) | (unique, 0x10000456, 8) | (unique, 0x1000044e, 8), (const, 0x0, 8) | inferred |
| 165 | 0x72a4b0 | (unique, 0x1000045e, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000045e, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 166 | 0x72a4b0 | (unique, 0x10000466, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0x0, 8)) | (unique, 0x10000466, 8) | (unique, 0x1000045e, 8), (const, 0x0, 8) | inferred |
| 167 | 0x72a4b0 | (unique, 0x1000046e, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x4, 8)) | (unique, 0x1000046e, 8) | (unique, 0x10000466, 8), (const, 0x4, 8) | inferred |
| 168 | 0x72a4b0 | (unique, 0x10000476, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000476, 4) | (const, 0x1b1, 4), (unique, 0x10000456, 8) | exact |
| 169 | 0x72a4b0 | (unique, 0x1000047a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000047a, 4) | (const, 0x1b1, 4), (unique, 0x1000046e, 8) | exact |
| 170 | 0x72a4b4 | *((unique, 0x10000486, 8)) = (unique, 0x10000476, 4) |  | (const, 0x1b1, 4), (unique, 0x10000486, 8), (unique, 0x10000476, 4) | exact |
| 171 | 0x72a4b4 | (unique, 0x1000047e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 172 | 0x72a4b4 | (unique, 0x10000486, 8) = ptrsub((unique, 0x1000047e, 8), (const, 0x0, 8)) | (unique, 0x10000486, 8) | (unique, 0x1000047e, 8), (const, 0x0, 8) | inferred |
| 173 | 0x72a4b4 | (unique, 0x1000048e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 174 | 0x72a4b4 | (unique, 0x10000496, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x4, 8)) | (unique, 0x10000496, 8) | (unique, 0x1000048e, 8), (const, 0x4, 8) | inferred |
| 175 | 0x72a4b4 | *((unique, 0x10000496, 8)) = (unique, 0x1000047a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000496, 8), (unique, 0x1000047a, 4) | exact |
| 176 | 0x72a4c4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x72a3a4\n0x72a3e0"]
    BB1["Block 1\n0x72a3e0\n0x72a3e0"]
    BB2["Block 2\n0x72a3e0\n0x72a3f4"]
    BB3["Block 3\n0x72a3f8\n0x72a404"]
    BB4["Block 4\n0x72a448\n0x72a46c"]
    BB5["Block 5\n0x72a470\n0x72a470"]
    BB6["Block 6\n0x72a474\n0x72a4a4"]
    BB7["Block 7\n0x72a408\n0x72a444"]
    BB8["Block 8\n0x72a4a8\n0x72a4c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72a3a4 | 0x72a3e0 | 0 | 2 |
| 1 | 0x72a3e0 | 0x72a3e0 | 1 | 1 |
| 2 | 0x72a3e0 | 0x72a3f4 | 2 | 2 |
| 3 | 0x72a3f8 | 0x72a404 | 1 | 2 |
| 4 | 0x72a448 | 0x72a46c | 2 | 2 |
| 5 | 0x72a470 | 0x72a470 | 1 | 2 |
| 6 | 0x72a474 | 0x72a4a4 | 2 | 1 |
| 7 | 0x72a408 | 0x72a444 | 1 | 1 |
| 8 | 0x72a4a8 | 0x72a4c4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x72a3a4\n0x72a3f7"]
    BB1["Block 1\n0x72a3f8\n0x72a407"]
    BB2["Block 2\n0x72a408\n0x72a447"]
    BB3["Block 3\n0x72a448\n0x72a46f"]
    BB4["Block 4\n0x72a470\n0x72a473"]
    BB5["Block 5\n0x72a474\n0x72a4a7"]
    BB6["Block 6\n0x72a4a8\n0x72a4c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72a3a4 | 0x72a3f7 | 21 |
| 1 | 0x72a3f8 | 0x72a407 | 4 |
| 2 | 0x72a408 | 0x72a447 | 16 |
| 3 | 0x72a448 | 0x72a46f | 10 |
| 4 | 0x72a470 | 0x72a473 | 1 |
| 5 | 0x72a474 | 0x72a4a7 | 13 |
| 6 | 0x72a4a8 | 0x72a4c7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 2 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | outVec | CVector * |
| parameter | this | CTaskComplexGangFollower * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c440, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000042e, 8) |
| global_write | addr: (unique, 0x1000043e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000306, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000486, 8) |
| global_write | addr: (unique, 0x10000496, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalculateOffsetPosition["CalculateOffsetPosition"]
    CalculateOffsetPosition_caller["CalculateOffsetPosition"]
    CalculateOffsetPosition_caller --> CalculateOffsetPosition
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CalculateOffsetPosition
    FromMultiply3X3_callee["FromMultiply3X3"]
    CalculateOffsetPosition -->|"call"| FromMultiply3X3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalculateOffsetPosition` | `CTaskComplexGangFollower` | `0x3257d0` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FromMultiply3X3` | `CVector` | `0x32c440` | `0x72a430` | No | Yes | FromMultiply3X3 |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943c98` | — | — | DATA | No | Yes |
| `0x3257dc` | CTaskComplexGangFollower::CalculateOffsetPosition | CTaskComplexGangFollower | COMPUTED_CALL | Yes | Yes |
| `0x8823a8` | — | — | INDIRECTION | No | Yes |
| `0x8f8b40` | — | — | DATA | No | Yes |
| `0x72a560` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexGangFollower`

```mermaid
classDiagram
    class CTaskComplexGangFollower {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGangFollower()
        CalculateOffsetPosition()
        SetFollowLeader()
        CTaskComplexGangFollower()
        virtual ~CTaskComplexGangFollower()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9387f0`
