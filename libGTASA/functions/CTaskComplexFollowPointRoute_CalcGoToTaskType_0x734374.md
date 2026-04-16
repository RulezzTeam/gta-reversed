# Function: `CalcGoToTaskType`

> **Qualified Name:** `CTaskComplexFollowPointRoute::CalcGoToTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x734374` |
| **Signature** | `int CalcGoToTaskType(CTaskComplexFollowPointRoute * this, CPed * pPed, int iSubTaskType)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexFollowPointRoute` |
| **Class** | `CTaskComplexFollowPointRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 154 |
| **Body Range** | `0x734374` .. `0x7345db` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:1592
DWARF DIE: fbcf60
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int CalcGoToTaskType(CTaskComplexFollowPointRoute * this, CPed * pPed, int iSubTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x734374
 * Qualified namespace: CTaskComplexFollowPointRoute
 * Class / struct (namespace): CTaskComplexFollowPointRoute
 * Signature: int CalcGoToTaskType(CTaskComplexFollowPointRoute * this, CPed * pPed, int iSubTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: float | float
 * TYPE: RwReal * | RwReal
 * TYPE: long | long
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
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
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:1592
   DWARF DIE: fbcf60
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int CalcGoToTaskType(CTaskComplexFollowPointRoute * this, CPed * pPed,
   int iSubTaskType) */

int __thiscall
CTaskComplexFollowPointRoute::CalcGoToTaskType
          (CTaskComplexFollowPointRoute *this,CPed *pPed,int iSubTaskType)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  byte bVar5;
  uint uVar6;
  CPointRoute *pCVar7;
  int iVar8;
  CSimpleTransform *pCVar9;
  CMatrix *pCVar10;
  RwReal *pRVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  CVector local_50;
  CVector local_40;
  
  uVar6 = (byte)this->field_0x3c & 0xffffffef;
  this->field_0x3c = (char)uVar6;
  this->m_SpeedIncreaseAmt = this->m_SpeedDecreaseAmt;
  if (this->m_iMoveState < 5) goto LAB_0073457c;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int index@[???]
                       Unresolved local var: CVector vec_to_current@[???]
                       Unresolved local var: CVector vec_to_next@[???]
                       Unresolved local var: float dot@[???] */
  pCVar7 = this->m_pRoute;
  iVar2 = this->m_iProgress;
  iVar3 = pCVar7->m_iRouteSize;
  iVar8 = iVar3 + -1;
  iVar1 = iVar2;
  if (iVar3 <= iVar2) {
    iVar1 = iVar8;
  }
  if (iVar1 < 0) {
    return iSubTaskType;
  }
                    /* Begin: inline CVector GetLastWaypoint(CTaskComplexFollowPointRoute * this,
                       CPed * ped) */
  if (iVar3 == 1) {
    pCVar9 = (CSimpleTransform *)pCVar7->m_routePoints;
    pRVar11 = &pCVar7->m_routePoints[0].super_RwV3d.y;
LAB_00734420:
    local_40.super_RwV3d.x = (pCVar9->m_translate).super_RwV3d.x;
    local_40.super_RwV3d.y = *pRVar11;
  }
  else {
    local_40.super_RwV3d.y = 0.0;
    local_40.super_RwV3d.x = 0.0;
    if ((uint)this->m_iMode < 4) {
      if (iVar2 == 0) {
        if (this->m_iRouteTraversals < 1) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar9 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar10 != (CMatrix *)0x0) {
            pCVar9 = (CSimpleTransform *)&pCVar10->tx;
          }
          pRVar11 = &(pCVar9->m_translate).super_RwV3d.y;
          goto LAB_00734420;
        }
      }
      else {
        iVar8 = iVar2 + -1;
      }
      pCVar9 = (CSimpleTransform *)(pCVar7->m_routePoints + iVar8);
      pRVar11 = &pCVar7->m_routePoints[iVar8].super_RwV3d.y;
      goto LAB_00734420;
    }
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_40.super_RwV3d.z = 0.0;
  local_40.super_RwV3d.x = pCVar7->m_routePoints[iVar1].super_RwV3d.x - local_40.super_RwV3d.x;
  local_40.super_RwV3d.y = pCVar7->m_routePoints[iVar1].super_RwV3d.y - local_40.super_RwV3d.y;
  CVector::Normalise(&local_40);
                    /* Begin: inline CVector GetNextWaypoint(CTaskComplexFollowPointRoute * this,
                       CPed * ped) */
  pCVar7 = this->m_pRoute;
  iVar2 = pCVar7->m_iRouteSize;
  if (iVar2 == 1) {
    lVar12 = 0;
LAB_007344a4:
    local_50.super_RwV3d.x = pCVar7->m_routePoints[lVar12].super_RwV3d.x;
    local_50.super_RwV3d.y = pCVar7->m_routePoints[lVar12].super_RwV3d.y;
  }
  else {
    if ((uint)this->m_iMode < 3) {
      lVar12 = (long)this->m_iProgress + 1;
      if (iVar2 <= (int)lVar12) {
        lVar12 = (long)this->m_iProgress + -1;
      }
      goto LAB_007344a4;
    }
    local_50.super_RwV3d.y = 0.0;
    local_50.super_RwV3d.x = 0.0;
    if (this->m_iMode == 3) {
      lVar12 = 0;
      if (this->m_iProgress + 1 != iVar2) {
        lVar12 = (long)this->m_iProgress + 1;
      }
      goto LAB_007344a4;
    }
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_50.super_RwV3d.z = 0.0;
  local_50.super_RwV3d.x = local_50.super_RwV3d.x - pCVar7->m_routePoints[iVar1].super_RwV3d.x;
  local_50.super_RwV3d.y = local_50.super_RwV3d.y - pCVar7->m_routePoints[iVar1].super_RwV3d.y;
  CVector::Normalise(&local_50);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar13 = local_40.super_RwV3d.y * local_50.super_RwV3d.y +
           local_50.super_RwV3d.x * local_40.super_RwV3d.x +
           local_40.super_RwV3d.z * local_50.super_RwV3d.z;
  if (0.707 <= fVar13) {
    uVar6 = (byte)this->field_0x3c & 0xffffffef;
  }
  else {
                    /* Begin: lexical_block_0_7
                       Unresolved local var: float amt@[???] */
    fVar14 = (fVar13 + 1.0) / -1.707 + 1.0;
    fVar13 = 0.0;
    if ((0.0 <= fVar14) && (fVar13 = fVar14, 1.0 < fVar14)) {
      fVar13 = 1.0;
    }
    fVar14 = 3.0;
    bVar4 = this->m_iMoveState != 7;
    if (bVar4) {
      fVar14 = 1.5;
    }
    fVar15 = 5.0;
    if (bVar4) {
      fVar15 = 4.0;
    }
    this->m_SpeedDecreaseDistance = fVar15;
    this->m_SpeedIncreaseDistance = fVar15;
    this->m_SpeedDecreaseAmt = fVar13 * fVar14;
    uVar6 = (byte)this->field_0x3c | 0x10;
  }
  this->field_0x3c = (char)uVar6;
LAB_0073457c:
  if (((uVar6 >> 5 & 1) == 0) || ((iSubTaskType != 0x387 && (iSubTaskType != 900)))) {
    bVar5 = (byte)uVar6 & 0x9f;
  }
  else {
    bVar5 = (byte)uVar6 & 0x9f | 0x40;
    iSubTaskType = 0x39e;
  }
  this->field_0x3c = bVar5;
  return iSubTaskType;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x734374` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x73438c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x73438c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x734390` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x734390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x734394` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x734394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73439c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| 8 | `0x73439c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100004bb, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x73439c` | **CAST** | `(unique, 0x100004bb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 10 | `0x7343a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 11 | `0x7343a4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x7343a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7343a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 14 | `0x7343a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7343ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 16 | `0x7343ac` | **CBRANCH** | `` | `(ram, 0x73457c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7343b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x7343b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7343b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x7343b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7343b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 22 | `0x7343b8` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7343bc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 24 | `0x7343c4` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 25 | `0x7343c4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7343c4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000049b, 4), (unique, 0x1000049f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7343c4` | **COPY** | `(unique, 0x1000049b, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 28 | `0x7343c4` | **COPY** | `(unique, 0x1000049f, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 29 | `0x7343c8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 30 | `0x7343c8` | **CBRANCH** | `` | `(ram, 0x7345a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7343cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 32 | `0x7343d0` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x7343d0` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x7343d0` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x7343d0` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x7343d4` | **CBRANCH** | `` | `(ram, 0x7343e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7343d8` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7343d8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004d8, 8)` | Type cast without changing bit representation |
| 39 | `0x7343dc` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7343dc` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7343dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000352, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7343e0` | **BRANCH** | `` | `(ram, 0x734420, 1)` | Unconditional jump to target address |
| 43 | `0x7343e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x7343e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7343e8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x7343ec` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x7343f4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100004bc, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 48 | `0x7343f4` | **CBRANCH** | `` | `(ram, 0x734428, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7343f4` | **CAST** | `(unique, 0x100004bc, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 50 | `0x7343f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 51 | `0x7343f8` | **CBRANCH** | `` | `(ram, 0x734404, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x7343fc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 53 | `0x734400` | **BRANCH** | `` | `(ram, 0x734410, 1)` | Unconditional jump to target address |
| 54 | `0x734404` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x734404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x73440c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 57 | `0x73440c` | **CBRANCH** | `` | `(ram, 0x7345c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x734410` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x734414` | **INT_SEXT** | `(unique, 0x10000172, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x734414` | **INT_SEXT** | `(unique, 0x1000017a, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 61 | `0x734418` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x734418` | **PTRADD** | `(unique, 0x100004d0, 8)` | `(unique, 0x1000018a, 8), (unique, 0x10000172, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x734418` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004d0, 8)` | Type cast without changing bit representation |
| 64 | `0x73441c` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x73441c` | **PTRADD** | `(unique, 0x1000036a, 8)` | `(unique, 0x100001a2, 8), (unique, 0x1000017a, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x73441c` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x1000036a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x73441c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000372, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x734420` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000382, 8)` | Load value from memory address |
| 69 | `0x734420` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x734420` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x734420` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x734420` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x734420` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x100004e0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x734424` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 75 | `0x734428` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x734428` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x734430` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000472, 8)` | Load value from memory address |
| 78 | `0x734430` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 79 | `0x734430` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x734430` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x734430` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100001e2, 8), (register, 0x40a8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x734430` | **PTRADD** | `(unique, 0x10000392, 8)` | `(unique, 0x100001fa, 8), (register, 0x40a8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x734430` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000392, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x734430` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x734430` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000039a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x734430` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x10000422, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x734434` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x734438` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x73443c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 90 | `0x734440` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 91 | `0x734448` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 92 | `0x734448` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5020, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x734448` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5000, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x734448` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x73444c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x73444c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x734450` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8)` | Load value from memory address |
| 98 | `0x734450` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x734454` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 100 | `0x734458` | **CBRANCH** | `` | `(ram, 0x734464, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x73445c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 102 | `0x734460` | **BRANCH** | `` | `(ram, 0x7344a4, 1)` | Unconditional jump to target address |
| 103 | `0x734464` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x734464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x734468` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x100004e8, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 106 | `0x734468` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 107 | `0x734468` | **CAST** | `(unique, 0x100004e8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 108 | `0x73446c` | **CBRANCH** | `` | `(ram, 0x734488, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 109 | `0x734470` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x734470` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 111 | `0x734470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x734474` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 113 | `0x734478` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x73447c` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Signed integer less-than-or-equal (<=) |
| 115 | `0x73447c` | **CBRANCH** | `` | `(ram, 0x7344a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 116 | `0x734480` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 117 | `0x734484` | **BRANCH** | `` | `(ram, 0x7344a4, 1)` | Unconditional jump to target address |
| 118 | `0x734488` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 119 | `0x73448c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 120 | `0x734490` | **CBRANCH** | `` | `(ram, 0x7344b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x734494` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x734494` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 123 | `0x734494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x734498` | **INT_ADD** | `(register, 0x4058, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 125 | `0x73449c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 126 | `0x7344a0` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 127 | `0x7344a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x7344a0` | **INT_ADD** | `(unique, 0x3c900, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 129 | `0x7344a4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7344ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000047a, 8)` | Load value from memory address |
| 131 | `0x7344ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 132 | `0x7344ac` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7344ac` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7344ac` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000262, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x7344ac` | **PTRADD** | `(unique, 0x100003b2, 8)` | `(unique, 0x1000027a, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x7344ac` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7344ac` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7344ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7344ac` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x10000432, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7344b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7344b0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7344b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000482, 8)` | Load value from memory address |
| 143 | `0x7344b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 144 | `0x7344b8` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7344b8` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7344b8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100002b2, 8), (register, 0x40a8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x7344b8` | **PTRADD** | `(unique, 0x100003d2, 8)` | `(unique, 0x100002ca, 8), (register, 0x40a8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x7344b8` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x100003d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7344b8` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7344b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7344b8` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x10000442, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7344c0` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 153 | `0x7344c4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 154 | `0x7344c8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 155 | `0x7344d0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 156 | `0x7344d0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5020, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7344d0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5000, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7344d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7344d0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7344d0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7344d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7344ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| 163 | `0x7344ec` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point multiplication |
| 164 | `0x7344f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| 165 | `0x7344f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 166 | `0x7344f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 167 | `0x7344fc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f34fdf4, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 168 | `0x734500` | **CBRANCH** | `` | `(ram, 0x734570, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 169 | `0x734510` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 170 | `0x734514` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfda7efa, 4)` | Floating-point division |
| 171 | `0x734518` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 172 | `0x73451c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 173 | `0x734520` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 174 | `0x734524` | **CBRANCH** | `` | `(ram, 0x734538, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 175 | `0x734524` | **COPY** | `(unique, 0x100004b3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 176 | `0x734530` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 177 | `0x734530` | **CBRANCH** | `` | `(ram, 0x734538, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 178 | `0x734530` | **COPY** | `(unique, 0x100004b7, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 179 | `0x734534` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 180 | `0x734538` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x734538` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100004b3, 4), (unique, 0x100004b7, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x734538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x73453c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 184 | `0x73453c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x734544` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 186 | `0x734548` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 187 | `0x734554` | **CBRANCH** | `` | `(ram, 0x734558, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x734554` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 189 | `0x734558` | **CBRANCH** | `` | `(ram, 0x73455c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x734558` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 191 | `0x734558` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x734558` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 193 | `0x73455c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 194 | `0x73455c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x734560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 196 | `0x734560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 197 | `0x734560` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x734560` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x734564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 200 | `0x734564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x734568` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4048, 4), (const, 0x10, 4)` | Bitwise OR |
| 202 | `0x734568` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x100004ed, 1)` | Zero-extend integer to a larger bit-width |
| 203 | `0x734568` | **CAST** | `(unique, 0x100004ed, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 204 | `0x73456c` | **BRANCH** | `` | `(ram, 0x734578, 1)` | Unconditional jump to target address |
| 205 | `0x734570` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 206 | `0x734570` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x734574` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| 208 | `0x734574` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100004ec, 1)` | Zero-extend integer to a larger bit-width |
| 209 | `0x734574` | **CAST** | `(unique, 0x100004ec, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 210 | `0x734578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 211 | `0x734578` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000009a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 212 | `0x734578` | **MULTIEQUAL** | `(unique, 0x1000009a, 4)` | `(unique, 0x59b00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x734578` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x73457c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 215 | `0x73457c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 216 | `0x73457c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 217 | `0x73457c` | **CBRANCH** | `` | `(ram, 0x7345a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 218 | `0x73457c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x24300, 4), (unique, 0x1000009a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x73457c` | **SUBPIECE** | `(unique, 0x100000bc, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 220 | `0x734580` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x387, 4)` | Integer inequality comparison (!=) |
| 221 | `0x734584` | **CBRANCH** | `` | `(ram, 0x734590, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 222 | `0x734588` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x384, 4)` | Integer inequality comparison (!=) |
| 223 | `0x73458c` | **CBRANCH** | `` | `(ram, 0x7345a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 224 | `0x734590` | **INT_AND** | `(unique, 0x100000ba, 1)` | `(unique, 0x100000bc, 1), (const, 0x9f, 1)` | Bitwise AND |
| 225 | `0x734594` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x100000ba, 1), (const, 0x40, 1)` | Bitwise OR |
| 226 | `0x734598` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x39e, 4)` | Direct copy/assignment of a value |
| 227 | `0x73459c` | **BRANCH** | `` | `(ram, 0x7345a4, 1)` | Unconditional jump to target address |
| 228 | `0x7345a0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100000bc, 1), (const, 0x9f, 1)` | Bitwise AND |
| 229 | `0x7345a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 230 | `0x7345a4` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7345a4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x24300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7345a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7345bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 234 | `0x7345bc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 235 | `0x7345bc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 236 | `0x7345bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 237 | `0x7345c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 238 | `0x7345c0` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7345c0` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x1000031a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7345c0` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x100003ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7345c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000452, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7345c4` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7345c4` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x1000032a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7345c4` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x100003fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7345c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000462, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7345c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7345cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 248 | `0x7345d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 249 | `0x7345d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004a3, 8), (unique, 0x100004ab, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x7345d0` | **COPY** | `(unique, 0x100004a3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 251 | `0x7345d0` | **COPY** | `(unique, 0x100004ab, 8)` | `(unique, 0x100004c0, 8)` | Direct copy/assignment of a value |
| 252 | `0x7345d0` | **CAST** | `(unique, 0x100004c0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 253 | `0x7345d4` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7345d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000342, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7345d4` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x100004c8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 256 | `0x7345d8` | **BRANCH** | `` | `(ram, 0x734420, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar15 | (register, 0x5040, 4) | ? | — | 432 | 1617 | 1185 |
| fVar15 | (register, 0x5040, 4) | ? | — | 1421 | 1617 | 196 |
| fVar15 | (register, 0x5040, 4) | ? | — | 1617 | 1618 | 1 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 1124 | 1813 | 689 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 1124 | 1814 | 690 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 1124 | 1812 | 688 |
| pRVar11 | (register, 0x4050, 8) | ? | — | 116 | 1124 | 1008 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 531 | 1125 | 594 |
| lVar12 | (unique, 0x3c900, 8) | ? | — | 582 | 1125 | 543 |
| lVar12 | (unique, 0x3c900, 8) | ? | — | 584 | 1125 | 541 |
| lVar12 | (register, 0x4050, 8) | ? | — | 1125 | 1801 | 676 |
| lVar12 | (register, 0x4050, 8) | ? | — | 181 | 1125 | 944 |
| lVar12 | (register, 0x4050, 8) | ? | — | 546 | 1125 | 579 |
| fVar13 | (unique, 0x100004b3, 4) | ? | — | 1582 | 1842 | 260 |
| fVar13 | (unique, 0x100004b7, 4) | ? | — | 1582 | 1843 | 261 |
| fVar13 | (register, 0x5000, 4) | ? | — | 278 | 1575 | 1297 |
| fVar13 | (register, 0x5000, 4) | ? | — | 426 | 1582 | 1156 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1581 | 1582 | 1 |
| fVar14 | (register, 0x5020, 4) | ? | — | 426 | 1614 | 1188 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1614 | 1615 | 1 |
| fVar14 | (register, 0x5040, 4) | ? | — | 319 | 1843 | 1524 |
| fVar14 | (register, 0x5040, 4) | ? | — | 1419 | 1614 | 195 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 53 | 1746 | 1693 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 165 | 1772 | 1607 |
| iVar8 | (unique, 0x78c00, 4) | ? | — | 616 | 1513 | 897 |
| iVar8 | (unique, 0x78c00, 4) | ? | — | 60 | 1839 | 1779 |
| iVar8 | (register, 0x4048, 4) | ? | — | 1513 | 1730 | 217 |
| pCVar9 | (unique, 0x23700, 8) | ? | — | 1099 | 1849 | 750 |
| pCVar9 | (unique, 0x23700, 8) | ? | — | 1099 | 1848 | 749 |
| pCVar9 | (unique, 0x3b500, 8) | ? | — | 854 | 1787 | 933 |
| pCVar9 | (unique, 0x100004a3, 8) | ? | — | 854 | 1840 | 986 |
| pCVar9 | (unique, 0x100004ab, 8) | ? | — | 854 | 1841 | 987 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 1099 | 1737 | 638 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 656 | 1786 | 1130 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 58 | 86 | 28 |
| bVar4 | (register, 0x108, 1) | ? | — | 387 | 420 | 33 |
| bVar5 | (unique, 0x24300, 1) | ? | — | 504 | 1639 | 1135 |
| bVar5 | (unique, 0x59b00, 1) | ? | — | 473 | 1639 | 1166 |
| bVar5 | (register, 0x4040, 1) | ? | — | 479 | 1639 | 1160 |
| pPed | (register, 0x4008, 8) | ? | — | 1782 | 1784 | 2 |
| uVar6 | (unique, 0x24300, 4) | ? | — | 33 | 1504 | 1471 |
| uVar6 | (unique, 0x24300, 4) | ? | — | 509 | 1621 | 1112 |
| uVar6 | (unique, 0x59b00, 4) | ? | — | 437 | 1621 | 1184 |
| uVar6 | (unique, 0x1000009a, 4) | ? | — | 902 | 1621 | 719 |
| uVar6 | (register, 0x4040, 4) | ? | — | 443 | 1709 | 1266 |
| iSubTaskType | (register, 0x4010, 4) | ? | — | 453 | 1831 | 1378 |
| iSubTaskType | (register, 0x4098, 4) | ? | — | 1048 | 1631 | 583 |
| iSubTaskType | (register, 0x4098, 4) | ? | — | 1631 | 1632 | 1 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 78 | 1837 | 1759 |
| iVar1 | (unique, 0x1000049b, 4) | ? | — | 851 | 1838 | 987 |
| iVar1 | (unique, 0x1000049f, 4) | ? | — | 851 | 1839 | 988 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 55 | 1838 | 1783 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 167 | 576 | 409 |
| local_50 | (register, 0x5000, 4) | ? | — | 226 | 1652 | 1426 |
| local_50 | (register, 0x5000, 4) | ? | — | 226 | 1551 | 1325 |
| local_50 | (register, 0x5000, 4) | ? | — | 195 | 1551 | 1356 |
| local_50 | (register, 0x5000, 4) | ? | — | 1550 | 1551 | 1 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 266 | 1652 | 1386 |
| local_40 | (register, 0x5000, 4) | ? | — | 153 | 1664 | 1511 |
| local_40 | (register, 0x5000, 4) | ? | — | 153 | 1522 | 1369 |
| local_40 | (register, 0x5000, 4) | ? | — | 116 | 1522 | 1406 |
| local_40 | (register, 0x5000, 4) | ? | — | 1521 | 1522 | 1 |
| local_40 | (stack, 0xffffffffffffffc4, 4) | ? | — | 1664 | 1665 | 1 |
| local_40 | (stack, 0xffffffffffffffc4, 4) | ? | — | 266 | 1665 | 1399 |
| this | (register, 0x4000, 8) | ? | — | 1712 | 1781 | 69 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| iSubTaskType | int | 3 |
| this | CTaskComplexFollowPointRoute * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar15 | (register, 0x5040, 4) | 0x73455c | STORE@0x734560, STORE@0x734560 |
| pRVar11 | (register, 0x4050, 8) | 0x734420 | LOAD@0x734424 |
| lVar12 | (register, 0x4050, 8) | 0x7344a4 | PTRADD@0x7344ac, PTRADD@0x7344ac |
| fVar13 | (register, 0x5000, 4) | 0x734538 | FLOAT_MULT@0x73455c |
| fVar14 | (register, 0x5020, 4) | 0x734558 | FLOAT_MULT@0x73455c |
| iVar8 | (register, 0x4048, 4) | 0x734410 | INT_SEXT@0x734414, INT_SEXT@0x734414 |
| pCVar9 | (unique, 0x3b500, 8) | 0x7345d0 | PTRSUB@0x7345d4, MULTIEQUAL@0x734420 |
| pCVar9 | (register, 0x4048, 8) | 0x734420 | PTRSUB@0x734420 |
| bVar5 | (register, 0x4040, 1) | 0x7345a4 | STORE@0x7345a4 |
| uVar6 | (unique, 0x1000009a, 4) | 0x734578 | SUBPIECE@0x734578, MULTIEQUAL@0x73457c |
| uVar6 | (register, 0x4040, 4) | 0x73457c | INT_RIGHT@0x73457c, SUBPIECE@0x73457c |
| iSubTaskType | (register, 0x4098, 4) | 0x7345a4 | COPY@0x7345bc |
| iVar1 | (unique, 0x3b200, 4) | 0x7343c4 | INT_SLESS@0x7343c8, INT_SEXT@0x7343d0, INT_SEXT@0x7343d0, INT_SEXT@0x7343d0, INT_SEXT@0... |
| local_50 | (register, 0x5000, 4) | 0x7344b0 | FLOAT_SUB@0x7344c8 |
| local_40 | (register, 0x5000, 4) | 0x734428 | FLOAT_SUB@0x734440 |

### SSA Def-Use Graph

Nodes: 65 | Edges: 186

## Decompiler AST

Nodes: 557 | Edges: 556

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x734374 | — |
| block_1 | BlockNode | B1 | 0x7343b0 | — |
| block_2 | BlockNode | B2 | 0x7343c4 | — |
| block_3 | BlockNode | B3 | 0x7343c4 | — |
| block_4 | BlockNode | B4 | 0x7345a8 | — |
| block_5 | BlockNode | B5 | 0x7343cc | — |
| block_6 | BlockNode | B6 | 0x7343e4 | — |
| block_7 | BlockNode | B7 | 0x7343f8 | — |
| block_8 | BlockNode | B8 | 0x734404 | — |
| block_9 | BlockNode | B9 | 0x7345c0 | — |
| block_10 | BlockNode | B10 | 0x7345d0 | — |
| block_11 | BlockNode | B11 | 0x7345d0 | — |
| block_12 | BlockNode | B12 | 0x7343fc | — |
| block_13 | BlockNode | B13 | 0x734410 | — |
| block_14 | BlockNode | B14 | 0x7343d8 | — |
| block_15 | BlockNode | B15 | 0x734420 | — |
| block_16 | BlockNode | B16 | 0x734428 | — |
| block_17 | BlockNode | B17 | 0x734464 | — |
| block_18 | BlockNode | B18 | 0x734470 | — |
| block_19 | BlockNode | B19 | 0x734480 | — |
| block_20 | BlockNode | B20 | 0x734488 | — |
| block_21 | BlockNode | B21 | 0x734494 | — |
| block_22 | BlockNode | B22 | 0x7344a0 | — |
| block_23 | BlockNode | B23 | 0x73445c | — |
| block_24 | BlockNode | B24 | 0x7344a4 | — |
| block_25 | BlockNode | B25 | 0x7344b0 | — |
| block_26 | BlockNode | B26 | 0x734570 | — |
| block_27 | BlockNode | B27 | 0x734504 | — |
| block_28 | BlockNode | B28 | 0x734528 | — |
| block_29 | BlockNode | B29 | 0x734534 | — |
| block_30 | BlockNode | B30 | 0x734538 | — |
| block_31 | BlockNode | B31 | 0x734554 | — |
| block_32 | BlockNode | B32 | 0x734558 | — |
| block_33 | BlockNode | B33 | 0x734558 | — |
| block_34 | BlockNode | B34 | 0x73455c | — |
| block_35 | BlockNode | B35 | 0x734578 | — |
| block_36 | BlockNode | B36 | 0x73457c | — |
| block_37 | BlockNode | B37 | 0x734580 | — |
| block_38 | BlockNode | B38 | 0x734588 | — |
| block_39 | BlockNode | B39 | 0x7345a0 | — |
| block_40 | BlockNode | B40 | 0x734590 | — |
| block_41 | BlockNode | B41 | 0x7345a4 | — |
| stmt_0 | StmtNode | assignment | 0x734374 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x73438c | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73438c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_6 | StmtNode | load | 0x734390 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x734390 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x734394 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x734394 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73439c | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xffffffef, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x73439c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x100004bb, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x73439c | 9 |
| expr_19 | ExprNode | (unique, 0x100004bb, 1) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | store | 0x7343a4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7343a4 | 11 |
| expr_23 | ExprNode | (unique, 0x74700, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7343a4 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_26 | StmtNode | store | 0x7343a8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7343a8 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7343ac | 15 |
| expr_31 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x7343ac | 16 |
| expr_33 | ExprNode | None (ram, 0x73457c, 1), (unique, 0x2400, 1) | — | — |
| stmt_34 | StmtNode | load | 0x7343b0 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7343b0 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7343b4 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7343b4 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7343b8 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7343b8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000122, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7343bc | 23 |
| expr_47 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7343c4 | 24 |
| expr_49 | ExprNode | (unique, 0x3d00, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x7343c4 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7343c4 | 26 |
| expr_53 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000049b, 4), (unique, 0x1000049f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7343c4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000049b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7343c4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000049f, 4) (unique, 0x78c00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7343c8 | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7343c8 | 30 |
| expr_61 | ExprNode | None (ram, 0x7345a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7343cc | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7343d0 | 32 |
| expr_65 | ExprNode | (register, 0x40a8, 8) (unique, 0x3b200, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7343d0 | 33 |
| expr_67 | ExprNode | (register, 0x40a8, 8) (unique, 0x3b200, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7343d0 | 34 |
| expr_69 | ExprNode | (register, 0x40a8, 8) (unique, 0x3b200, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7343d0 | 35 |
| expr_71 | ExprNode | (register, 0x40a8, 8) (unique, 0x3b200, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x7343d4 | 36 |
| expr_73 | ExprNode | None (ram, 0x7343e4, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7343d8 | 37 |
| expr_75 | ExprNode | (unique, 0x100004d8, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7343d8 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004d8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7343dc | 39 |
| expr_79 | ExprNode | (unique, 0x10000132, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7343dc | 40 |
| expr_81 | ExprNode | (unique, 0x10000352, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7343dc | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000352, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x7343e0 | 42 |
| expr_85 | ExprNode | None (ram, 0x734420, 1) | — | — |
| stmt_86 | StmtNode | load | 0x7343e4 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7343e4 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7343e8 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7343ec | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7343f4 | 47 |
| expr_95 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100004bc, 4), (const, 0x4, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x7343f4 | 48 |
| expr_97 | ExprNode | None (ram, 0x734428, 1), (unique, 0x1d00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7343f4 | 49 |
| expr_99 | ExprNode | (unique, 0x100004bc, 4) (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7343f8 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x7343f8 | 51 |
| expr_103 | ExprNode | None (ram, 0x734404, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7343fc | 52 |
| expr_105 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x734400 | 53 |
| expr_107 | ExprNode | None (ram, 0x734410, 1) | — | — |
| stmt_108 | StmtNode | load | 0x734404 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x734404 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73440c | 56 |
| expr_113 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x73440c | 57 |
| expr_115 | ExprNode | None (ram, 0x7345c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x734410 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 4) (unique, 0x78c00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x734414 | 59 |
| expr_119 | ExprNode | (unique, 0x10000172, 8) (register, 0x4048, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x734414 | 60 |
| expr_121 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4048, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x734418 | 61 |
| expr_123 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x734418 | 62 |
| expr_125 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x1000018a, 8), (unique, 0x10000172, 8), (co... | — | — |
| stmt_126 | StmtNode | assignment | 0x734418 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004d0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73441c | 64 |
| expr_129 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73441c | 65 |
| expr_131 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x100001a2, 8), (unique, 0x1000017a, 8), (co... | — | — |
| stmt_132 | StmtNode | assignment | 0x73441c | 66 |
| expr_133 | ExprNode | (unique, 0x10000372, 8) (unique, 0x1000036a, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73441c | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000372, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | load | 0x734420 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000382, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x734420 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_140 | StmtNode | assignment | 0x734420 | 70 |
| expr_141 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_142 | StmtNode | assignment | 0x734420 | 71 |
| expr_143 | ExprNode | (unique, 0x100004e0, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x734420 | 72 |
| expr_145 | ExprNode | (unique, 0x10000382, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x734420 | 73 |
| expr_147 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100004e0, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | load | 0x734424 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x734428 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x734428 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_154 | StmtNode | load | 0x734430 | 77 |
| expr_155 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000472, 8) | — | — |
| stmt_156 | StmtNode | load | 0x734430 | 78 |
| expr_157 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x734430 | 79 |
| expr_159 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x734430 | 80 |
| expr_161 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x734430 | 81 |
| expr_163 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001e2, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_164 | StmtNode | assignment | 0x734430 | 82 |
| expr_165 | ExprNode | (unique, 0x10000392, 8) (unique, 0x100001fa, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_166 | StmtNode | assignment | 0x734430 | 83 |
| expr_167 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000392, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x734430 | 84 |
| expr_169 | ExprNode | (unique, 0x10000422, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x734430 | 85 |
| expr_171 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000039a, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x734430 | 86 |
| expr_173 | ExprNode | (unique, 0x10000472, 8) (unique, 0x10000422, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x734434 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x734438 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x73443c | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x734440 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | call | 0x734448 | 91 |
| expr_183 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x734448 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5020, 4), (const, 0xa3, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x734448 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5000, 4), (const, 0xa3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x734448 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa3, 4) | — | — |
| stmt_190 | StmtNode | load | 0x73444c | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x73444c | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_194 | StmtNode | load | 0x734450 | 97 |
| expr_195 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000021a, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x734450 | 98 |
| expr_197 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x734454 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x734458 | 100 |
| expr_201 | ExprNode | None (ram, 0x734464, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x73445c | 101 |
| expr_203 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x734460 | 102 |
| expr_205 | ExprNode | None (ram, 0x7344a4, 1) | — | — |
| stmt_206 | StmtNode | load | 0x734464 | 103 |
| expr_207 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x734464 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x734468 | 105 |
| expr_211 | ExprNode | (register, 0x105, 1) (unique, 0x100004e8, 4), (const, 0x3, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x734468 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x734468 | 107 |
| expr_215 | ExprNode | (unique, 0x100004e8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x73446c | 108 |
| expr_217 | ExprNode | None (ram, 0x734488, 1), (register, 0x105, 1) | — | — |
| stmt_218 | StmtNode | load | 0x734470 | 109 |
| expr_219 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x734470 | 110 |
| expr_221 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x734470 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x734474 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x734478 | 113 |
| expr_227 | ExprNode | (register, 0x4050, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x73447c | 114 |
| expr_229 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (register, 0x4050, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x73447c | 115 |
| expr_231 | ExprNode | None (ram, 0x7344a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x734480 | 116 |
| expr_233 | ExprNode | (register, 0x4050, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x734484 | 117 |
| expr_235 | ExprNode | None (ram, 0x7344a4, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x734488 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x73448c | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x734490 | 120 |
| expr_241 | ExprNode | None (ram, 0x7344b0, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | load | 0x734494 | 121 |
| expr_243 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x734494 | 122 |
| expr_245 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x734494 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x734498 | 124 |
| expr_249 | ExprNode | (register, 0x4058, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x73449c | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (unique, 0x48f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7344a0 | 126 |
| expr_253 | ExprNode | (unique, 0x3c900, 8) (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x7344a0 | 127 |
| expr_255 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x7344a0 | 128 |
| expr_257 | ExprNode | (unique, 0x3c900, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7344a4 | 129 |
| expr_259 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_260 | StmtNode | load | 0x7344ac | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000047a, 8) | — | — |
| stmt_262 | StmtNode | load | 0x7344ac | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7344ac | 132 |
| expr_265 | ExprNode | (unique, 0x10000262, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7344ac | 133 |
| expr_267 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7344ac | 134 |
| expr_269 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000262, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_270 | StmtNode | assignment | 0x7344ac | 135 |
| expr_271 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x1000027a, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_272 | StmtNode | assignment | 0x7344ac | 136 |
| expr_273 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x100003b2, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7344ac | 137 |
| expr_275 | ExprNode | (unique, 0x10000432, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7344ac | 138 |
| expr_277 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003ba, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7344ac | 139 |
| expr_279 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x10000432, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7344b0 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7344b0 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_284 | StmtNode | load | 0x7344b8 | 142 |
| expr_285 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000482, 8) | — | — |
| stmt_286 | StmtNode | load | 0x7344b8 | 143 |
| expr_287 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7344b8 | 144 |
| expr_289 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7344b8 | 145 |
| expr_291 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7344b8 | 146 |
| expr_293 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002b2, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_294 | StmtNode | assignment | 0x7344b8 | 147 |
| expr_295 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x100002ca, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_296 | StmtNode | assignment | 0x7344b8 | 148 |
| expr_297 | ExprNode | (unique, 0x100003da, 8) (unique, 0x100003d2, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7344b8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000442, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7344b8 | 150 |
| expr_301 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003da, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7344b8 | 151 |
| expr_303 | ExprNode | (unique, 0x10000482, 8) (unique, 0x10000442, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7344c0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7344c4 | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7344c8 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_310 | StmtNode | call | 0x7344d0 | 155 |
| expr_311 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7344d0 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5020, 4), (const, 0xec, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7344d0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5000, 4), (const, 0xec, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7344d0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xec, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7344d0 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xec, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7344d0 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xec, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7344d0 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xec, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7344ec | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x7344ec | 163 |
| expr_327 | ExprNode | (register, 0x5024, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x7344f0 | 164 |
| expr_329 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x7344f0 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7344f8 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7344fc | 167 |
| expr_335 | ExprNode | (register, 0x100, 1) (const, 0x3f34fdf4, 4), (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x734500 | 168 |
| expr_337 | ExprNode | None (ram, 0x734570, 1), (register, 0x100, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x734510 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x734514 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbfda7efa, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x734518 | 171 |
| expr_343 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x73451c | 172 |
| expr_345 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x734520 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x734524 | 174 |
| expr_349 | ExprNode | None (ram, 0x734538, 1), (register, 0x100, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x734524 | 175 |
| expr_351 | ExprNode | (unique, 0x100004b3, 4) (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x734530 | 176 |
| expr_353 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x734530 | 177 |
| expr_355 | ExprNode | None (ram, 0x734538, 1), (unique, 0x2b00, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x734530 | 178 |
| expr_357 | ExprNode | (unique, 0x100004b7, 4) (register, 0x5040, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x734534 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_360 | StmtNode | load | 0x734538 | 180 |
| expr_361 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x734538 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (unique, 0x100004b3, 4), (unique, 0x100004b7, 4), (regi... | — | — |
| stmt_364 | StmtNode | assignment | 0x734538 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_366 | StmtNode | load | 0x73453c | 183 |
| expr_367 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x73453c | 184 |
| expr_369 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x734544 | 185 |
| expr_371 | ExprNode | (register, 0x5040, 4) (const, 0x40400000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x734548 | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x734554 | 187 |
| expr_375 | ExprNode | None (ram, 0x734558, 1), (register, 0x108, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x734554 | 188 |
| expr_377 | ExprNode | (register, 0x5020, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x734558 | 189 |
| expr_379 | ExprNode | None (ram, 0x73455c, 1), (register, 0x108, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x734558 | 190 |
| expr_381 | ExprNode | (register, 0x5040, 4) (const, 0x40a00000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x734558 | 191 |
| expr_383 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x734558 | 192 |
| expr_385 | ExprNode | (register, 0x5040, 4) (const, 0x40800000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x73455c | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x73455c | 194 |
| expr_389 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_390 | StmtNode | store | 0x734560 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_392 | StmtNode | store | 0x734560 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x734560 | 197 |
| expr_395 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x734560 | 198 |
| expr_397 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_398 | StmtNode | store | 0x734564 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x734564 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x734568 | 201 |
| expr_403 | ExprNode | (unique, 0x59b00, 4) (register, 0x4048, 4), (const, 0x10, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x734568 | 202 |
| expr_405 | ExprNode | (register, 0x4048, 4) (unique, 0x100004ed, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x734568 | 203 |
| expr_407 | ExprNode | (unique, 0x100004ed, 1) (unique, 0x4a100, 1) | — | — |
| stmt_408 | StmtNode | branch | 0x73456c | 204 |
| expr_409 | ExprNode | None (ram, 0x734578, 1) | — | — |
| stmt_410 | StmtNode | load | 0x734570 | 205 |
| expr_411 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x734570 | 206 |
| expr_413 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x734574 | 207 |
| expr_415 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xffffffef, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x734574 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 4) (unique, 0x100004ec, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x734574 | 209 |
| expr_419 | ExprNode | (unique, 0x100004ec, 1) (unique, 0x4a100, 1) | — | — |
| stmt_420 | StmtNode | store | 0x734578 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x734578 | 211 |
| expr_423 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000009a, 4), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x734578 | 212 |
| expr_425 | ExprNode | (unique, 0x1000009a, 4) (unique, 0x59b00, 4), (unique, 0x24300, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x734578 | 213 |
| expr_427 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x73457c | 214 |
| expr_429 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x5, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x73457c | 215 |
| expr_431 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x73457c | 216 |
| expr_433 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x73457c | 217 |
| expr_435 | ExprNode | None (ram, 0x7345a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x73457c | 218 |
| expr_437 | ExprNode | (register, 0x4040, 4) (unique, 0x24300, 4), (unique, 0x1000009a, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x73457c | 219 |
| expr_439 | ExprNode | (unique, 0x100000bc, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x734580 | 220 |
| expr_441 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x387, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x734584 | 221 |
| expr_443 | ExprNode | None (ram, 0x734590, 1), (register, 0x108, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x734588 | 222 |
| expr_445 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x384, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x73458c | 223 |
| expr_447 | ExprNode | None (ram, 0x7345a0, 1), (register, 0x108, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x734590 | 224 |
| expr_449 | ExprNode | (unique, 0x100000ba, 1) (unique, 0x100000bc, 1), (const, 0x9f, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x734594 | 225 |
| expr_451 | ExprNode | (unique, 0x59b00, 1) (unique, 0x100000ba, 1), (const, 0x40, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x734598 | 226 |
| expr_453 | ExprNode | (register, 0x4098, 4) (const, 0x39e, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x73459c | 227 |
| expr_455 | ExprNode | None (ram, 0x7345a4, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x7345a0 | 228 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x734374 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x73438c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x73438c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 3 | 0x734390 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x734390 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x734394 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x734394 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 7 | 0x73439c | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xffffffef, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xffffffef, 4) | inferred |
| 8 | 0x73439c | (register, 0x4040, 4) = int_zext((unique, 0x100004bb, 1)) | (register, 0x4040, 4) | (unique, 0x100004bb, 1) | inferred |
| 9 | 0x73439c | (unique, 0x100004bb, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100004bb, 1) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x7343a4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 11 | 0x7343a4 | (unique, 0x74700, 1) = subpiece((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 12 | 0x7343a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 13 | 0x7343a8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 14 | 0x7343a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 15 | 0x7343ac | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 16 | 0x7343ac | if ((unique, 0x2400, 1)) goto (ram, 0x73457c, 1) |  | (ram, 0x73457c, 1), (unique, 0x2400, 1) | inferred |
| 17 | 0x7343b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x7343b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 19 | 0x7343b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x7343b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 21 | 0x7343b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 22 | 0x7343b8 | (unique, 0x10000122, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7343bc | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 24 | 0x7343c4 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x3d00, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 25 | 0x7343c4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 26 | 0x7343c4 | (unique, 0x3b200, 4) = phi((unique, 0x1000049b, 4), (unique, 0x1000049f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000049b, 4), (unique, 0x1000049f, 4) | inferred |
| 27 | 0x7343c4 | (unique, 0x1000049b, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000049b, 4) | (unique, 0x48f00, 4) | inferred |
| 28 | 0x7343c4 | (unique, 0x1000049f, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000049f, 4) | (unique, 0x78c00, 4) | inferred |
| 29 | 0x7343c8 | (unique, 0x30c00, 1) = int_sless((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 30 | 0x7343c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7345a8, 1) |  | (ram, 0x7345a8, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x7343cc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 32 | 0x7343d0 | (register, 0x40a8, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x40a8, 8) | (unique, 0x3b200, 4) | inferred |
| 33 | 0x7343d0 | (register, 0x40a8, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x40a8, 8) | (unique, 0x3b200, 4) | inferred |
| 34 | 0x7343d0 | (register, 0x40a8, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x40a8, 8) | (unique, 0x3b200, 4) | inferred |
| 35 | 0x7343d0 | (register, 0x40a8, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x40a8, 8) | (unique, 0x3b200, 4) | inferred |
| 36 | 0x7343d4 | if ((register, 0x108, 1)) goto (ram, 0x7343e4, 1) |  | (ram, 0x7343e4, 1), (register, 0x108, 1) | inferred |
| 37 | 0x7343d8 | (unique, 0x100004d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100004d8, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 38 | 0x7343d8 | (unique, 0x23700, 8) = cast((unique, 0x100004d8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004d8, 8) | inferred |
| 39 | 0x7343dc | (unique, 0x10000132, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000132, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 40 | 0x7343dc | (unique, 0x10000352, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7343dc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000352, 8), (const, 0x4, 8) | inferred |
| 42 | 0x7343e0 | branch((ram, 0x734420, 1)) |  | (ram, 0x734420, 1) | inferred |
| 43 | 0x7343e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x7343e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x7343e8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x7343ec | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x7343f4 | (unique, 0x1d00, 1) = int_less((unique, 0x100004bc, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x100004bc, 4), (const, 0x4, 4) | inferred |
| 48 | 0x7343f4 | if ((unique, 0x1d00, 1)) goto (ram, 0x734428, 1) |  | (ram, 0x734428, 1), (unique, 0x1d00, 1) | inferred |
| 49 | 0x7343f4 | (unique, 0x100004bc, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100004bc, 4) | (unique, 0x48f00, 4) | inferred |
| 50 | 0x7343f8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 51 | 0x7343f8 | if ((unique, 0x31500, 1)) goto (ram, 0x734404, 1) |  | (ram, 0x734404, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x7343fc | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 53 | 0x734400 | branch((ram, 0x734410, 1)) |  | (ram, 0x734410, 1) | inferred |
| 54 | 0x734404 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x734404 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 56 | 0x73440c | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 57 | 0x73440c | if ((unique, 0x2400, 1)) goto (ram, 0x7345c0, 1) |  | (ram, 0x7345c0, 1), (unique, 0x2400, 1) | inferred |
| 58 | 0x734410 | (register, 0x4048, 4) = phi((unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 59 | 0x734414 | (unique, 0x10000172, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x10000172, 8) | (register, 0x4048, 4) | inferred |
| 60 | 0x734414 | (unique, 0x1000017a, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x1000017a, 8) | (register, 0x4048, 4) | inferred |
| 61 | 0x734418 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000018a, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 62 | 0x734418 | (unique, 0x100004d0, 8) = ptradd((unique, 0x1000018a, 8), (unique, 0x10000172, 8), (const, 0xc, 8)) | (unique, 0x100004d0, 8) | (unique, 0x1000018a, 8), (unique, 0x10000172, 8), (const, 0xc, 8) | inferred |
| 63 | 0x734418 | (unique, 0x23700, 8) = cast((unique, 0x100004d0, 8)) | (unique, 0x23700, 8) | (unique, 0x100004d0, 8) | inferred |
| 64 | 0x73441c | (unique, 0x100001a2, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100001a2, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 65 | 0x73441c | (unique, 0x1000036a, 8) = ptradd((unique, 0x100001a2, 8), (unique, 0x1000017a, 8), (const, 0xc, 8)) | (unique, 0x1000036a, 8) | (unique, 0x100001a2, 8), (unique, 0x1000017a, 8), (const, 0xc, 8) | inferred |
| 66 | 0x73441c | (unique, 0x10000372, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0x1000036a, 8), (const, 0x0, 8) | inferred |
| 67 | 0x73441c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000372, 8), (const, 0x4, 8) | inferred |
| 68 | 0x734420 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000382, 8) | exact |
| 69 | 0x734420 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | inferred |
| 70 | 0x734420 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 71 | 0x734420 | (unique, 0x100004e0, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 72 | 0x734420 | (unique, 0x10000382, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 73 | 0x734420 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x0, 4)) | (unique, 0x100001b2, 8) | (unique, 0x100004e0, 8), (const, 0x0, 4) | inferred |
| 74 | 0x734424 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 75 | 0x734428 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x734428 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 77 | 0x734430 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000472, 8) | exact |
| 78 | 0x734430 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 79 | 0x734430 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100001e2, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 80 | 0x734430 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100001fa, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 81 | 0x734430 | (unique, 0xef00, 8) = ptradd((unique, 0x100001e2, 8), (register, 0x40a8, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x100001e2, 8), (register, 0x40a8, 8), (const, 0xc, 8) | inferred |
| 82 | 0x734430 | (unique, 0x10000392, 8) = ptradd((unique, 0x100001fa, 8), (register, 0x40a8, 8), (const, 0xc, 8)) | (unique, 0x10000392, 8) | (unique, 0x100001fa, 8), (register, 0x40a8, 8), (const, 0xc, 8) | inferred |
| 83 | 0x734430 | (unique, 0x1000039a, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0x10000392, 8), (const, 0x0, 8) | inferred |
| 84 | 0x734430 | (unique, 0x10000422, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 85 | 0x734430 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000039a, 8), (const, 0x4, 8) | inferred |
| 86 | 0x734430 | (unique, 0x10000472, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (unique, 0x10000422, 8), (const, 0x0, 8) | inferred |
| 87 | 0x734434 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 88 | 0x734438 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 89 | 0x73443c | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 90 | 0x734440 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x734448 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x734448 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5020, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5020, 4), (const, 0xa3, 4) | inferred |
| 93 | 0x734448 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5000, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5000, 4), (const, 0xa3, 4) | inferred |
| 94 | 0x734448 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa3, 4) | inferred |
| 95 | 0x73444c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x73444c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 97 | 0x734450 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000021a, 8) | exact |
| 98 | 0x734450 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 99 | 0x734454 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 100 | 0x734458 | if ((register, 0x108, 1)) goto (ram, 0x734464, 1) |  | (ram, 0x734464, 1), (register, 0x108, 1) | inferred |
| 101 | 0x73445c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 102 | 0x734460 | branch((ram, 0x7344a4, 1)) |  | (ram, 0x7344a4, 1) | inferred |
| 103 | 0x734464 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x734464 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 105 | 0x734468 | (register, 0x105, 1) = int_less((unique, 0x100004e8, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x100004e8, 4), (const, 0x3, 4) | inferred |
| 106 | 0x734468 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 107 | 0x734468 | (unique, 0x100004e8, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100004e8, 4) | (unique, 0x48f00, 4) | inferred |
| 108 | 0x73446c | if ((register, 0x105, 1)) goto (ram, 0x734488, 1) |  | (ram, 0x734488, 1), (register, 0x105, 1) | inferred |
| 109 | 0x734470 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x734470 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 111 | 0x734470 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 112 | 0x734474 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 113 | 0x734478 | (register, 0x4050, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 114 | 0x73447c | (unique, 0x2400, 1) = int_slessequal((unique, 0x48f00, 4), (register, 0x4050, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (register, 0x4050, 4) | inferred |
| 115 | 0x73447c | if ((unique, 0x2400, 1)) goto (ram, 0x7344a4, 1) |  | (ram, 0x7344a4, 1), (unique, 0x2400, 1) | inferred |
| 116 | 0x734480 | (register, 0x4050, 8) = (register, 0x4058, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | exact |
| 117 | 0x734484 | branch((ram, 0x7344a4, 1)) |  | (ram, 0x7344a4, 1) | inferred |
| 118 | 0x734488 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 119 | 0x73448c | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 120 | 0x734490 | if ((register, 0x108, 1)) goto (ram, 0x7344b0, 1) |  | (ram, 0x7344b0, 1), (register, 0x108, 1) | inferred |
| 121 | 0x734494 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x734494 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 123 | 0x734494 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 124 | 0x734498 | (register, 0x4058, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (register, 0x4058, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 125 | 0x73449c | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x48f00, 4) | inferred |
| 126 | 0x7344a0 | (unique, 0x3c900, 8) = copy((const, 0x0, 8)) | (unique, 0x3c900, 8) | (const, 0x0, 8) | inferred |
| 127 | 0x7344a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 128 | 0x7344a0 | (unique, 0x3c900, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x3c900, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 129 | 0x7344a4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8), (unique, 0x3c900, 8), (unique, 0x3c900, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8),... | inferred |
| 130 | 0x7344ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000047a, 8) | exact |
| 131 | 0x7344ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 132 | 0x7344ac | (unique, 0x10000262, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000262, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 133 | 0x7344ac | (unique, 0x1000027a, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000027a, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 134 | 0x7344ac | (unique, 0xef00, 8) = ptradd((unique, 0x10000262, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x10000262, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 135 | 0x7344ac | (unique, 0x100003b2, 8) = ptradd((unique, 0x1000027a, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x100003b2, 8) | (unique, 0x1000027a, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 136 | 0x7344ac | (unique, 0x100003ba, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x100003b2, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7344ac | (unique, 0x10000432, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7344ac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003ba, 8), (const, 0x4, 8) | inferred |
| 139 | 0x7344ac | (unique, 0x1000047a, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (unique, 0x10000432, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7344b0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 141 | 0x7344b0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 142 | 0x7344b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000482, 8) | exact |
| 143 | 0x7344b8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 144 | 0x7344b8 | (unique, 0x100002b2, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100002b2, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 145 | 0x7344b8 | (unique, 0x100002ca, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100002ca, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 146 | 0x7344b8 | (unique, 0xef00, 8) = ptradd((unique, 0x100002b2, 8), (register, 0x40a8, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x100002b2, 8), (register, 0x40a8, 8), (const, 0xc, 8) | inferred |
| 147 | 0x7344b8 | (unique, 0x100003d2, 8) = ptradd((unique, 0x100002ca, 8), (register, 0x40a8, 8), (const, 0xc, 8)) | (unique, 0x100003d2, 8) | (unique, 0x100002ca, 8), (register, 0x40a8, 8), (const, 0xc, 8) | inferred |
| 148 | 0x7344b8 | (unique, 0x100003da, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (unique, 0x100003d2, 8), (const, 0x0, 8) | inferred |
| 149 | 0x7344b8 | (unique, 0x10000442, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 150 | 0x7344b8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003da, 8), (const, 0x4, 8) | inferred |
| 151 | 0x7344b8 | (unique, 0x10000482, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x10000442, 8), (const, 0x0, 8) | inferred |
| 152 | 0x7344c0 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 153 | 0x7344c4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 154 | 0x7344c8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 155 | 0x7344d0 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 156 | 0x7344d0 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5020, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5020, 4), (const, 0xec, 4) | inferred |
| 157 | 0x7344d0 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5000, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5000, 4), (const, 0xec, 4) | inferred |
| 158 | 0x7344d0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xec, 4) | inferred |
| 159 | 0x7344d0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xec, 4) | inferred |
| 160 | 0x7344d0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xec, 4) | inferred |
| 161 | 0x7344d0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xec, 4) | inferred |
| 162 | 0x7344ec | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 163 | 0x7344ec | (register, 0x5024, 4) = float_mult((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x5024, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 164 | 0x7344f0 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 165 | 0x7344f0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 166 | 0x7344f8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 167 | 0x7344fc | (register, 0x100, 1) = float_lessequal((const, 0x3f34fdf4, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f34fdf4, 4), (register, 0x5000, 4) | inferred |
| 168 | 0x734500 | if ((register, 0x100, 1)) goto (ram, 0x734570, 1) |  | (ram, 0x734570, 1), (register, 0x100, 1) | inferred |
| 169 | 0x734510 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 170 | 0x734514 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0xbfda7efa, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbfda7efa, 4) | inferred |
| 171 | 0x734518 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 172 | 0x73451c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 173 | 0x734520 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 174 | 0x734524 | if ((register, 0x100, 1)) goto (ram, 0x734538, 1) |  | (ram, 0x734538, 1), (register, 0x100, 1) | inferred |
| 175 | 0x734524 | (unique, 0x100004b3, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004b3, 4) | (register, 0x5000, 4) | inferred |
| 176 | 0x734530 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 177 | 0x734530 | if ((unique, 0x2b00, 1)) goto (ram, 0x734538, 1) |  | (ram, 0x734538, 1), (unique, 0x2b00, 1) | inferred |
| 178 | 0x734530 | (unique, 0x100004b7, 4) = copy((register, 0x5040, 4)) | (unique, 0x100004b7, 4) | (register, 0x5040, 4) | inferred |
| 179 | 0x734534 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 180 | 0x734538 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x734538 | (register, 0x5000, 4) = phi((unique, 0x100004b3, 4), (unique, 0x100004b7, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100004b3, 4), (unique, 0x100004b7, 4), (register, 0x5000... | inferred |
| 182 | 0x734538 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 183 | 0x73453c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 184 | 0x73453c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 185 | 0x734544 | (register, 0x5040, 4) = copy((const, 0x40400000, 4)) | (register, 0x5040, 4) | (const, 0x40400000, 4) | inferred |
| 186 | 0x734548 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 187 | 0x734554 | if ((register, 0x108, 1)) goto (ram, 0x734558, 1) |  | (ram, 0x734558, 1), (register, 0x108, 1) | inferred |
| 188 | 0x734554 | (register, 0x5020, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (const, 0x3fc00000, 4) | inferred |
| 189 | 0x734558 | if ((register, 0x108, 1)) goto (ram, 0x73455c, 1) |  | (ram, 0x73455c, 1), (register, 0x108, 1) | inferred |
| 190 | 0x734558 | (register, 0x5040, 4) = copy((const, 0x40a00000, 4)) | (register, 0x5040, 4) | (const, 0x40a00000, 4) | inferred |
| 191 | 0x734558 | (register, 0x5020, 4) = phi((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 192 | 0x734558 | (register, 0x5040, 4) = copy((const, 0x40800000, 4)) | (register, 0x5040, 4) | (const, 0x40800000, 4) | inferred |
| 193 | 0x73455c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 194 | 0x73455c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 195 | 0x734560 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 196 | 0x734560 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 197 | 0x734560 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 198 | 0x734560 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 199 | 0x734564 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 200 | 0x734564 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 201 | 0x734568 | (unique, 0x59b00, 4) = int_or((register, 0x4048, 4), (const, 0x10, 4)) | (unique, 0x59b00, 4) | (register, 0x4048, 4), (const, 0x10, 4) | inferred |
| 202 | 0x734568 | (register, 0x4048, 4) = int_zext((unique, 0x100004ed, 1)) | (register, 0x4048, 4) | (unique, 0x100004ed, 1) | inferred |
| 203 | 0x734568 | (unique, 0x100004ed, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100004ed, 1) | (unique, 0x4a100, 1) | inferred |
| 204 | 0x73456c | branch((ram, 0x734578, 1)) |  | (ram, 0x734578, 1) | inferred |
| 205 | 0x734570 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 206 | 0x734570 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 207 | 0x734574 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xffffffef, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xffffffef, 4) | inferred |
| 208 | 0x734574 | (register, 0x4040, 4) = int_zext((unique, 0x100004ec, 1)) | (register, 0x4040, 4) | (unique, 0x100004ec, 1) | inferred |
| 209 | 0x734574 | (unique, 0x100004ec, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100004ec, 1) | (unique, 0x4a100, 1) | inferred |
| 210 | 0x734578 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 211 | 0x734578 | (unique, 0x74700, 1) = subpiece((unique, 0x1000009a, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000009a, 4), (const, 0x0, 4) | inferred |
| 212 | 0x734578 | (unique, 0x1000009a, 4) = phi((unique, 0x59b00, 4), (unique, 0x24300, 4)) | (unique, 0x1000009a, 4) | (unique, 0x59b00, 4), (unique, 0x24300, 4) | inferred |
| 213 | 0x734578 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 214 | 0x73457c | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 215 | 0x73457c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 216 | 0x73457c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 217 | 0x73457c | if ((unique, 0x30c00, 1)) goto (ram, 0x7345a0, 1) |  | (ram, 0x7345a0, 1), (unique, 0x30c00, 1) | inferred |
| 218 | 0x73457c | (register, 0x4040, 4) = phi((unique, 0x24300, 4), (unique, 0x1000009a, 4)) | (register, 0x4040, 4) | (unique, 0x24300, 4), (unique, 0x1000009a, 4) | inferred |
| 219 | 0x73457c | (unique, 0x100000bc, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x100000bc, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 220 | 0x734580 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x387, 4) | inferred |
| 221 | 0x734584 | if ((register, 0x108, 1)) goto (ram, 0x734590, 1) |  | (ram, 0x734590, 1), (register, 0x108, 1) | inferred |
| 222 | 0x734588 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x384, 4) | inferred |
| 223 | 0x73458c | if ((register, 0x108, 1)) goto (ram, 0x7345a0, 1) |  | (ram, 0x7345a0, 1), (register, 0x108, 1) | inferred |
| 224 | 0x734590 | (unique, 0x100000ba, 1) = int_and((unique, 0x100000bc, 1), (const, 0x9f, 1)) | (unique, 0x100000ba, 1) | (unique, 0x100000bc, 1), (const, 0x9f, 1) | inferred |
| 225 | 0x734594 | (unique, 0x59b00, 1) = int_or((unique, 0x100000ba, 1), (const, 0x40, 1)) | (unique, 0x59b00, 1) | (unique, 0x100000ba, 1), (const, 0x40, 1) | inferred |
| 226 | 0x734598 | (register, 0x4098, 4) = copy((const, 0x39e, 4)) | (register, 0x4098, 4) | (const, 0x39e, 4) | inferred |
| 227 | 0x73459c | branch((ram, 0x7345a4, 1)) |  | (ram, 0x7345a4, 1) | inferred |
| 228 | 0x7345a0 | (unique, 0x24300, 1) = int_and((unique, 0x100000bc, 1), (const, 0x9f, 1)) | (unique, 0x24300, 1) | (unique, 0x100000bc, 1), (const, 0x9f, 1) | inferred |
| 229 | 0x7345a4 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 230 | 0x7345a4 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4010, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4010, 4) | inferred |
| 231 | 0x7345a4 | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x24300, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x24300, 1) | inferred |
| 232 | 0x7345a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 233 | 0x7345bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 234 | 0x7345bc | (register, 0x4000, 4) = copy((register, 0x4098, 4)) | (register, 0x4000, 4) | (register, 0x4098, 4) | inferred |
| 235 | 0x7345bc | (register, 0x4000, 4) = copy((register, 0x4010, 4)) | (register, 0x4000, 4) | (register, 0x4010, 4) | inferred |
| 236 | 0x7345bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 237 | 0x7345c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 238 | 0x7345c0 | (unique, 0x1000031a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 239 | 0x7345c0 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x1000031a, 8), (const, 0x0, 8) | inferred |
| 240 | 0x7345c0 | (unique, 0x10000452, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (unique, 0x100003ea, 8), (const, 0x0, 8) | inferred |
| 241 | 0x7345c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000452, 8), (const, 0x18, 8) | inferred |
| 242 | 0x7345c4 | (unique, 0x1000032a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 243 | 0x7345c4 | (unique, 0x100003fa, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (unique, 0x1000032a, 8), (const, 0x0, 8) | inferred |
| 244 | 0x7345c4 | (unique, 0x10000462, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (unique, 0x100003fa, 8), (const, 0x0, 8) | inferred |
| 245 | 0x7345c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000462, 8), (const, 0x8, 8) | inferred |
| 246 | 0x7345c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 247 | 0x7345cc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 248 | 0x7345d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 249 | 0x7345d0 | (unique, 0x3b500, 8) = phi((unique, 0x100004a3, 8), (unique, 0x100004ab, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004a3, 8), (unique, 0x100004ab, 8) | inferred |
| 250 | 0x7345d0 | (unique, 0x100004a3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004a3, 8) | (unique, 0x23700, 8) | inferred |
| 251 | 0x7345d0 | (unique, 0x100004ab, 8) = copy((unique, 0x100004c0, 8)) | (unique, 0x100004ab, 8) | (unique, 0x100004c0, 8) | inferred |
| 252 | 0x7345d0 | (unique, 0x100004c0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004c0, 8) | (unique, 0x23700, 8) | inferred |
| 253 | 0x7345d4 | (unique, 0x100004c8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 254 | 0x7345d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000342, 8), (const, 0x4, 8) | inferred |
| 255 | 0x7345d4 | (unique, 0x10000342, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x0, 4)) | (unique, 0x10000342, 8) | (unique, 0x100004c8, 8), (const, 0x0, 4) | inferred |
| 256 | 0x7345d8 | branch((ram, 0x734420, 1)) |  | (ram, 0x734420, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x734374\n0x7343ac"]
    BB1["Block 1\n0x7343b0\n0x7343c4"]
    BB2["Block 2\n0x7343c4\n0x7343c4"]
    BB3["Block 3\n0x7343c4\n0x7343c8"]
    BB4["Block 4\n0x7345a8\n0x7345bc"]
    BB5["Block 5\n0x7343cc\n0x7343d4"]
    BB6["Block 6\n0x7343e4\n0x7343f4"]
    BB7["Block 7\n0x7343f8\n0x7343f8"]
    BB8["Block 8\n0x734404\n0x73440c"]
    BB9["Block 9\n0x7345c0\n0x7345d0"]
    BB10["Block 10\n0x7345d0\n0x7345d0"]
    BB11["Block 11\n0x7345d0\n0x7345d8"]
    BB12["Block 12\n0x7343fc\n0x734400"]
    BB13["Block 13\n0x734410\n0x73441c"]
    BB14["Block 14\n0x7343d8\n0x7343e0"]
    BB15["Block 15\n0x734420\n0x734424"]
    BB16["Block 16\n0x734428\n0x734458"]
    BB17["Block 17\n0x734464\n0x73446c"]
    BB18["Block 18\n0x734470\n0x73447c"]
    BB19["Block 19\n0x734480\n0x734484"]
    BB20["Block 20\n0x734488\n0x734490"]
    BB21["Block 21\n0x734494\n0x7344a0"]
    BB22["Block 22\n0x7344a0\n0x7344a0"]
    BB23["Block 23\n0x73445c\n0x734460"]
    BB24["Block 24\n0x7344a4\n0x7344ac"]
    BB25["Block 25\n0x7344b0\n0x734500"]
    BB26["Block 26\n0x734570\n0x734574"]
    BB27["Block 27\n0x734504\n0x734524"]
    BB28["Block 28\n0x734528\n0x734530"]
    BB29["Block 29\n0x734534\n0x734534"]
    BB30["Block 30\n0x734538\n0x734554"]
    BB31["Block 31\n0x734554\n0x734554"]
    BB32["Block 32\n0x734558\n0x734558"]
    BB33["Block 33\n0x734558\n0x734558"]
    BB34["Block 34\n0x73455c\n0x73456c"]
    BB35["Block 35\n0x734578\n0x734578"]
    BB36["Block 36\n0x73457c\n0x73457c"]
    BB37["Block 37\n0x734580\n0x734584"]
    BB38["Block 38\n0x734588\n0x73458c"]
    BB39["Block 39\n0x7345a0\n0x7345a0"]
    BB40["Block 40\n0x734590\n0x73459c"]
    BB41["Block 41\n0x7345a4\n0x7345bc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB36
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB23
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB35
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x734374 | 0x7343ac | 0 | 2 |
| 1 | 0x7343b0 | 0x7343c4 | 1 | 2 |
| 2 | 0x7343c4 | 0x7343c4 | 1 | 1 |
| 3 | 0x7343c4 | 0x7343c8 | 2 | 2 |
| 4 | 0x7345a8 | 0x7345bc | 1 | 0 |
| 5 | 0x7343cc | 0x7343d4 | 1 | 2 |
| 6 | 0x7343e4 | 0x7343f4 | 1 | 2 |
| 7 | 0x7343f8 | 0x7343f8 | 1 | 2 |
| 8 | 0x734404 | 0x73440c | 1 | 2 |
| 9 | 0x7345c0 | 0x7345d0 | 1 | 2 |
| 10 | 0x7345d0 | 0x7345d0 | 1 | 1 |
| 11 | 0x7345d0 | 0x7345d8 | 2 | 1 |
| 12 | 0x7343fc | 0x734400 | 1 | 1 |
| 13 | 0x734410 | 0x73441c | 2 | 1 |
| 14 | 0x7343d8 | 0x7343e0 | 1 | 1 |
| 15 | 0x734420 | 0x734424 | 3 | 1 |
| 16 | 0x734428 | 0x734458 | 2 | 2 |
| 17 | 0x734464 | 0x73446c | 1 | 2 |
| 18 | 0x734470 | 0x73447c | 1 | 2 |
| 19 | 0x734480 | 0x734484 | 1 | 1 |
| 20 | 0x734488 | 0x734490 | 1 | 2 |
| 21 | 0x734494 | 0x7344a0 | 1 | 2 |
| 22 | 0x7344a0 | 0x7344a0 | 1 | 1 |
| 23 | 0x73445c | 0x734460 | 1 | 1 |
| 24 | 0x7344a4 | 0x7344ac | 5 | 1 |
| 25 | 0x7344b0 | 0x734500 | 2 | 2 |
| 26 | 0x734570 | 0x734574 | 1 | 1 |
| 27 | 0x734504 | 0x734524 | 1 | 2 |
| 28 | 0x734528 | 0x734530 | 1 | 2 |
| 29 | 0x734534 | 0x734534 | 1 | 1 |
| 30 | 0x734538 | 0x734554 | 3 | 2 |
| 31 | 0x734554 | 0x734554 | 1 | 1 |
| 32 | 0x734558 | 0x734558 | 2 | 2 |
| 33 | 0x734558 | 0x734558 | 1 | 1 |
| 34 | 0x73455c | 0x73456c | 2 | 1 |
| 35 | 0x734578 | 0x734578 | 2 | 1 |
| 36 | 0x73457c | 0x73457c | 2 | 2 |
| 37 | 0x734580 | 0x734584 | 1 | 2 |
| 38 | 0x734588 | 0x73458c | 1 | 2 |
| 39 | 0x7345a0 | 0x7345a0 | 2 | 1 |
| 40 | 0x734590 | 0x73459c | 2 | 1 |
| 41 | 0x7345a4 | 0x7345bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x734374\n0x7343af"]
    BB1["Block 1\n0x7343b0\n0x7343cb"]
    BB2["Block 2\n0x7343cc\n0x7343d7"]
    BB3["Block 3\n0x7343d8\n0x7343e3"]
    BB4["Block 4\n0x7343e4\n0x7343f7"]
    BB5["Block 5\n0x7343f8\n0x7343fb"]
    BB6["Block 6\n0x7343fc\n0x734403"]
    BB7["Block 7\n0x734404\n0x73440f"]
    BB8["Block 8\n0x734410\n0x73441f"]
    BB9["Block 9\n0x734420\n0x734427"]
    BB10["Block 10\n0x734428\n0x73445b"]
    BB11["Block 11\n0x73445c\n0x734463"]
    BB12["Block 12\n0x734464\n0x73446f"]
    BB13["Block 13\n0x734470\n0x73447f"]
    BB14["Block 14\n0x734480\n0x734487"]
    BB15["Block 15\n0x734488\n0x734493"]
    BB16["Block 16\n0x734494\n0x7344a3"]
    BB17["Block 17\n0x7344a4\n0x7344af"]
    BB18["Block 18\n0x7344b0\n0x734503"]
    BB19["Block 19\n0x734504\n0x734527"]
    BB20["Block 20\n0x734528\n0x734533"]
    BB21["Block 21\n0x734534\n0x734537"]
    BB22["Block 22\n0x734538\n0x73456f"]
    BB23["Block 23\n0x734570\n0x734577"]
    BB24["Block 24\n0x734578\n0x73457b"]
    BB25["Block 25\n0x73457c\n0x73457f"]
    BB26["Block 26\n0x734580\n0x734587"]
    BB27["Block 27\n0x734588\n0x73458f"]
    BB28["Block 28\n0x734590\n0x73459f"]
    BB29["Block 29\n0x7345a0\n0x7345a3"]
    BB30["Block 30\n0x7345a4\n0x7345a7"]
    BB31["Block 31\n0x7345a8\n0x7345bf"]
    BB32["Block 32\n0x7345c0\n0x7345db"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB31
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"CONDITIONAL JUMP"| BB32
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB32 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x734374 | 0x7343af | 15 |
| 1 | 0x7343b0 | 0x7343cb | 7 |
| 2 | 0x7343cc | 0x7343d7 | 3 |
| 3 | 0x7343d8 | 0x7343e3 | 3 |
| 4 | 0x7343e4 | 0x7343f7 | 5 |
| 5 | 0x7343f8 | 0x7343fb | 1 |
| 6 | 0x7343fc | 0x734403 | 2 |
| 7 | 0x734404 | 0x73440f | 3 |
| 8 | 0x734410 | 0x73441f | 4 |
| 9 | 0x734420 | 0x734427 | 2 |
| 10 | 0x734428 | 0x73445b | 13 |
| 11 | 0x73445c | 0x734463 | 2 |
| 12 | 0x734464 | 0x73446f | 3 |
| 13 | 0x734470 | 0x73447f | 4 |
| 14 | 0x734480 | 0x734487 | 2 |
| 15 | 0x734488 | 0x734493 | 3 |
| 16 | 0x734494 | 0x7344a3 | 4 |
| 17 | 0x7344a4 | 0x7344af | 3 |
| 18 | 0x7344b0 | 0x734503 | 21 |
| 19 | 0x734504 | 0x734527 | 9 |
| 20 | 0x734528 | 0x734533 | 3 |
| 21 | 0x734534 | 0x734537 | 1 |
| 22 | 0x734538 | 0x73456f | 14 |
| 23 | 0x734570 | 0x734577 | 2 |
| 24 | 0x734578 | 0x73457b | 1 |
| 25 | 0x73457c | 0x73457f | 1 |
| 26 | 0x734580 | 0x734587 | 2 |
| 27 | 0x734588 | 0x73458f | 2 |
| 28 | 0x734590 | 0x73459f | 4 |
| 29 | 0x7345a0 | 0x7345a3 | 1 |
| 30 | 0x7345a4 | 0x7345a7 | 1 |
| 31 | 0x7345a8 | 0x7345bf | 6 |
| 32 | 0x7345c0 | 0x7345db | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 12 |
| 7 | 13 |
| 5 | 14 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 20 | 21 |
| 21 | 22 |
| 16 | 23 |
| 16 | 24 |
| 16 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 30 | 31 |
| 36 | 37 |
| 37 | 38 |
| 36 | 39 |
| 37 | 40 |
| 36 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | iSubTaskType | int |
| parameter | this | CTaskComplexFollowPointRoute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CalcGoToTaskType["CalcGoToTaskType"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CalcGoToTaskType
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CalcGoToTaskType
    Normalise_callee["Normalise"]
    CalcGoToTaskType -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    CalcGoToTaskType -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexFollowPointRoute` | `0x734250` |
| `CreateFirstSubTask` | `CTaskComplexFollowPointRoute` | `0x7346d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x734448` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7344d0` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8829a0` | — | — | INDIRECTION | No | Yes |
| `0x8fa378` | — | — | DATA | No | Yes |
| `0x734354` | CTaskComplexFollowPointRoute::CreateNextSubTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7348f8` | CTaskComplexFollowPointRoute::CreateFirstSubTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexFollowPointRoute`

```mermaid
classDiagram
    class CTaskComplexFollowPointRoute {
        CTaskComplex super_CTaskComplex
        int m_iMode
        int m_iRouteTraversals
        int m_iMoveState
        float m_fTargetRadius
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939220`
