# Function: `CalcGoToTaskType`

> **Qualified Name:** `CTaskComplexFollowNodeRoute::CalcGoToTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7358c8` |
| **Signature** | `int CalcGoToTaskType(CTaskComplexFollowNodeRoute * this, CPed * pPed, int iSubTaskType)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexFollowNodeRoute` |
| **Class** | `CTaskComplexFollowNodeRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 129 |
| **Body Range** | `0x7358c8` .. `0x735acb` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:2214
DWARF DIE: fc0077
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int CalcGoToTaskType(CTaskComplexFollowNodeRoute * this, CPed * pPed, int iSubTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7358c8
 * Qualified namespace: CTaskComplexFollowNodeRoute
 * Class / struct (namespace): CTaskComplexFollowNodeRoute
 * Signature: int CalcGoToTaskType(CTaskComplexFollowNodeRoute * this, CPed * pPed, int iSubTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: long | long
 * TYPE: float | float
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
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:2214
   DWARF DIE: fc0077
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int CalcGoToTaskType(CTaskComplexFollowNodeRoute * this, CPed * pPed,
   int iSubTaskType) */

int __thiscall
CTaskComplexFollowNodeRoute::CalcGoToTaskType
          (CTaskComplexFollowNodeRoute *this,CPed *pPed,int iSubTaskType)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  CPointRoute *pCVar6;
  CMatrix *pCVar7;
  CSimpleTransform *pCVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  CVector local_40;
  CVector local_30;
  
  if (iSubTaskType == 900) {
    uVar5 = (byte)this->field_0x60 & 0xffffffef;
    this->field_0x60 = (char)uVar5;
    this->m_SpeedIncreaseAmt = this->m_SpeedDecreaseAmt;
    if (4 < this->m_iMoveState) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int index@[???]
                       Unresolved local var: CVector vec_to_current@[???]
                       Unresolved local var: CVector vec_to_next@[???]
                       Unresolved local var: float dot@[???] */
      pCVar6 = this->m_pPointRoute;
      iVar2 = this->m_iProgress;
      iVar3 = pCVar6->m_iRouteSize;
      iVar1 = iVar2;
      if (iVar3 <= iVar2) {
        iVar1 = iVar3 + -1;
      }
      if (iVar1 < 0) {
        return 900;
      }
                    /* Begin: inline CVector GetLastWaypoint(CTaskComplexFollowNodeRoute * this,
                       CPed * ped) */
      if (iVar3 == 1) {
                    /* Begin: inline CVector * Get(CPointRoute * this, int i) */
        pCVar8 = (CSimpleTransform *)pCVar6->m_routePoints;
      }
      else if (iVar2 == 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar8 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar7 != (CMatrix *)0x0) {
          pCVar8 = (CSimpleTransform *)&pCVar7->tx;
        }
      }
      else {
                    /* Begin: inline CVector * Get(CPointRoute * this, int i) */
        pCVar8 = (CSimpleTransform *)(pCVar6->m_routePoints + (iVar2 + -1));
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_30.super_RwV3d.z = 0.0;
      local_30.super_RwV3d.x =
           pCVar6->m_routePoints[iVar1].super_RwV3d.x - (pCVar8->m_translate).super_RwV3d.x;
      local_30.super_RwV3d.y =
           pCVar6->m_routePoints[iVar1].super_RwV3d.y - (pCVar8->m_translate).super_RwV3d.y;
      CVector::Normalise(&local_30);
                    /* Begin: inline CVector GetNextWaypoint(CTaskComplexFollowNodeRoute * this,
                       CPed * ped) */
      pCVar6 = this->m_pPointRoute;
      if (pCVar6->m_iRouteSize == 1) {
        lVar9 = 0;
      }
      else {
        lVar9 = (long)this->m_iProgress + 1;
        if (pCVar6->m_iRouteSize <= (int)lVar9) {
          lVar9 = (long)this->m_iProgress + -1;
        }
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_40.super_RwV3d.z = 0.0;
      local_40.super_RwV3d.x =
           pCVar6->m_routePoints[lVar9].super_RwV3d.x - pCVar6->m_routePoints[iVar1].super_RwV3d.x;
      local_40.super_RwV3d.y =
           pCVar6->m_routePoints[lVar9].super_RwV3d.y - pCVar6->m_routePoints[iVar1].super_RwV3d.y;
      CVector::Normalise(&local_40);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar10 = local_30.super_RwV3d.y * local_40.super_RwV3d.y +
               local_40.super_RwV3d.x * local_30.super_RwV3d.x +
               local_40.super_RwV3d.z * local_30.super_RwV3d.z;
      if (0.707 <= fVar10) {
        uVar5 = (byte)this->field_0x60 & 0xffffffef;
      }
      else {
                    /* Begin: lexical_block_0_7
                       Unresolved local var: float amt@[???] */
        fVar11 = (fVar10 + 1.0) / -1.707 + 1.0;
        fVar10 = 0.0;
        if ((0.0 <= fVar11) && (fVar10 = fVar11, 1.0 < fVar11)) {
          fVar10 = 1.0;
        }
        bVar4 = this->m_iMoveState != 7;
        fVar11 = 3.0;
        if (bVar4) {
          fVar11 = 1.5;
        }
        fVar12 = 5.0;
        if (bVar4) {
          fVar12 = 4.0;
        }
        this->m_SpeedDecreaseDistance = fVar12;
        this->m_SpeedIncreaseDistance = fVar12;
        this->m_SpeedDecreaseAmt = fVar10 * fVar11;
        uVar5 = (byte)this->field_0x60 | 0x10;
      }
      this->field_0x60 = (char)uVar5;
    }
    iSubTaskType = 900;
    if ((uVar5 & 0x20) != 0) {
      iSubTaskType = 0x39e;
    }
    this->field_0x60 = (byte)uVar5 & 0x80 | (byte)uVar5 & 0x1f | (byte)(((uVar5 & 0x20) >> 5) << 6);
  }
  return iSubTaskType;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7358c8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7358d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| 2 | `0x7358e0` | **CBRANCH** | `` | `(ram, 0x735ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7358e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x7358e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7358e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x7358e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7358ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x7358ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7358f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| 10 | `0x7358f0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100003ab, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x7358f0` | **CAST** | `(unique, 0x100003ab, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 12 | `0x7358f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 13 | `0x7358f8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x7358f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7358fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 16 | `0x7358fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x735900` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x4, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 18 | `0x735900` | **CBRANCH** | `` | `(ram, 0x735a90, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x735904` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x735904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x735908` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x735908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73590c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 24 | `0x73590c` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x735910` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 26 | `0x735918` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 27 | `0x735918` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x735918` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000037b, 4), (unique, 0x1000037f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x735918` | **COPY** | `(unique, 0x1000037b, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 30 | `0x735918` | **COPY** | `(unique, 0x1000037f, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 31 | `0x73591c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 32 | `0x73591c` | **CBRANCH** | `` | `(ram, 0x735934, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x735920` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 34 | `0x735924` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x735924` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x735924` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x735928` | **CBRANCH** | `` | `(ram, 0x73593c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x73592c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x735930` | **BRANCH** | `` | `(ram, 0x735968, 1)` | Unconditional jump to target address |
| 40 | `0x735930` | **COPY** | `(unique, 0x10000383, 8)` | `(unique, 0x100003bc, 8)` | Direct copy/assignment of a value |
| 41 | `0x735930` | **CAST** | `(unique, 0x100003bc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x73593c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x73593c` | **CBRANCH** | `` | `(ram, 0x735954, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x735940` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 45 | `0x735948` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x73594c` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x73594c` | **PTRADD** | `(unique, 0x100003b4, 8)` | `(unique, 0x1000010b, 8), (unique, 0x6db00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x73594c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003b4, 8)` | Type cast without changing bit representation |
| 49 | `0x735950` | **BRANCH** | `` | `(ram, 0x735968, 1)` | Unconditional jump to target address |
| 50 | `0x735950` | **COPY** | `(unique, 0x1000038b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 51 | `0x735954` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x735954` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x735954` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x735954` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x10000283, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x735954` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x735958` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x735958` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x735958` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x10000293, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x735958` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x73595c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x735960` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x735964` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x735964` | **COPY** | `(unique, 0x10000393, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 64 | `0x735964` | **COPY** | `(unique, 0x1000039b, 8)` | `(unique, 0x100003ac, 8)` | Direct copy/assignment of a value |
| 65 | `0x735964` | **CAST** | `(unique, 0x100003ac, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 66 | `0x735968` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8)` | Load value from memory address |
| 67 | `0x735968` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 68 | `0x735968` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000383, 8), (unique, 0x1000038b, 8), (unique, 0x10000393...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x735968` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x735968` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x735968` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x735968` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000014b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x735968` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x100003c4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x735968` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x100003cc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x735974` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000353, 8)` | Load value from memory address |
| 76 | `0x735974` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 77 | `0x735974` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x735974` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x735974` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000183, 8), (register, 0x40a0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x735974` | **PTRADD** | `(unique, 0x100002bb, 8)` | `(unique, 0x1000019b, 8), (register, 0x40a0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x735974` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x100002bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x735974` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x735974` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x735974` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x10000303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x735978` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x73597c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 87 | `0x735980` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 88 | `0x735984` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 89 | `0x73598c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 90 | `0x73598c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5000, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x73598c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5020, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x73598c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x735990` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x735990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x735994` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8)` | Load value from memory address |
| 96 | `0x735994` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x735998` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 98 | `0x73599c` | **CBRANCH** | `` | `(ram, 0x7359a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x7359a0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 100 | `0x7359a4` | **BRANCH** | `` | `(ram, 0x7359bc, 1)` | Unconditional jump to target address |
| 101 | `0x7359a8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x7359a8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 103 | `0x7359a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7359ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 105 | `0x7359b0` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x7359b4` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Signed integer less-than-or-equal (<=) |
| 107 | `0x7359b4` | **CBRANCH** | `` | `(ram, 0x7359bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 108 | `0x7359b8` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 109 | `0x7359bc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x7359c4` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7359c4` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100001e3, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x7359c8` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7359c8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100001fb, 8), (register, 0x40a0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x7359cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000035b, 8)` | Load value from memory address |
| 115 | `0x7359cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000213, 8)` | Load value from memory address |
| 116 | `0x7359cc` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7359cc` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7359cc` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x10000313, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7359cc` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x1000031b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7359d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000036b, 8)` | Load value from memory address |
| 121 | `0x7359d0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022b, 8)` | Load value from memory address |
| 122 | `0x7359d0` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7359d0` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7359d0` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x1000032b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7359d0` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x10000333, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7359d8` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 127 | `0x7359dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 128 | `0x7359e0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 129 | `0x7359e8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 130 | `0x7359e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7359e8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7359e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7359e8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7359e8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7359e8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x735a04` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point multiplication |
| 137 | `0x735a08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point multiplication |
| 138 | `0x735a08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 139 | `0x735a0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point multiplication |
| 140 | `0x735a0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 141 | `0x735a10` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f34fdf4, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 142 | `0x735a14` | **CBRANCH** | `` | `(ram, 0x735a84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 143 | `0x735a24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 144 | `0x735a28` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfda7efa, 4)` | Floating-point division |
| 145 | `0x735a2c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 146 | `0x735a30` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 147 | `0x735a34` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 148 | `0x735a38` | **CBRANCH** | `` | `(ram, 0x735a4c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 149 | `0x735a38` | **COPY** | `(unique, 0x100003a3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 150 | `0x735a44` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 151 | `0x735a44` | **CBRANCH** | `` | `(ram, 0x735a4c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 152 | `0x735a44` | **COPY** | `(unique, 0x100003a7, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 153 | `0x735a48` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 154 | `0x735a4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x735a4c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100003a3, 4), (unique, 0x100003a7, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x735a4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x735a50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 158 | `0x735a50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x735a5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 160 | `0x735a68` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 161 | `0x735a68` | **CBRANCH** | `` | `(ram, 0x735a6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x735a68` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 163 | `0x735a6c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 164 | `0x735a6c` | **CBRANCH** | `` | `(ram, 0x735a70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x735a6c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 166 | `0x735a6c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x735a70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 168 | `0x735a70` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x735a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 170 | `0x735a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 171 | `0x735a74` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x735a74` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x735a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 174 | `0x735a78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x735a7c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4048, 4), (const, 0x10, 4)` | Bitwise OR |
| 176 | `0x735a7c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x100003d5, 1)` | Zero-extend integer to a larger bit-width |
| 177 | `0x735a7c` | **CAST** | `(unique, 0x100003d5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 178 | `0x735a80` | **BRANCH** | `` | `(ram, 0x735a8c, 1)` | Unconditional jump to target address |
| 179 | `0x735a84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 180 | `0x735a84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x735a88` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| 182 | `0x735a88` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100003d4, 1)` | Zero-extend integer to a larger bit-width |
| 183 | `0x735a88` | **CAST** | `(unique, 0x100003d4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 184 | `0x735a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 185 | `0x735a8c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000076, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x735a8c` | **MULTIEQUAL** | `(unique, 0x10000076, 4)` | `(unique, 0x59b00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x735a8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x735a90` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x20, 4)` | Bitwise AND |
| 189 | `0x735a90` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x24300, 4), (unique, 0x10000076, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x735a98` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4040, 4), (const, 0x20, 4)` | Bitwise AND |
| 191 | `0x735a98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 192 | `0x735aa4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x24300, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 193 | `0x735aac` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x50c00, 4), (const, 0x6, 4)` | Left bit shift |
| 194 | `0x735aac` | **INT_AND** | `(unique, 0x10000092, 1)` | `(unique, 0x100000a9, 1), (const, 0x80, 1)` | Bitwise AND |
| 195 | `0x735aac` | **INT_OR** | `(unique, 0x10000093, 1)` | `(unique, 0x10000096, 1), (unique, 0x10000097, 1)` | Bitwise OR |
| 196 | `0x735aac` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000092, 1), (unique, 0x10000093, 1)` | Bitwise OR |
| 197 | `0x735aac` | **INT_AND** | `(unique, 0x10000096, 1)` | `(unique, 0x100000a9, 1), (const, 0x1f, 1)` | Bitwise AND |
| 198 | `0x735ab0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x735ab0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4060, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x735ab0` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x39e, 4)` | Direct copy/assignment of a value |
| 201 | `0x735ab0` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| 202 | `0x735ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 203 | `0x735ab4` | **SUBPIECE** | `(unique, 0x10000097, 1)` | `(unique, 0x28200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x735ab4` | **SUBPIECE** | `(unique, 0x100000a9, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 205 | `0x735ab4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x735ab8` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x735ac8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 208 | `0x735ac8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 209 | `0x735ac8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| 210 | `0x735ac8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar6 | (register, 0x4040, 8) | ? | — | 62 | 1350 | 1288 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 167 | 1362 | 1195 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 564 | 1338 | 774 |
| pCVar8 | (unique, 0x10000383, 8) | ? | — | 898 | 1418 | 520 |
| pCVar8 | (unique, 0x1000038b, 8) | ? | — | 898 | 1419 | 521 |
| pCVar8 | (unique, 0x10000393, 8) | ? | — | 898 | 1420 | 522 |
| pCVar8 | (unique, 0x1000039b, 8) | ? | — | 898 | 1421 | 523 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 898 | 1340 | 442 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 528 | 897 | 369 |
| lVar9 | (register, 0x4048, 8) | ? | — | 897 | 1389 | 492 |
| lVar9 | (register, 0x4048, 8) | ? | — | 183 | 897 | 714 |
| lVar9 | (register, 0x4048, 8) | ? | — | 543 | 897 | 354 |
| fVar10 | (unique, 0x100003a3, 4) | ? | — | 1225 | 1422 | 197 |
| fVar10 | (unique, 0x100003a7, 4) | ? | — | 1225 | 1423 | 198 |
| fVar10 | (register, 0x5000, 4) | ? | — | 294 | 1213 | 919 |
| fVar10 | (register, 0x5000, 4) | ? | — | 438 | 1225 | 787 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1225 | 1226 | 1 |
| fVar11 | (register, 0x5020, 4) | ? | — | 438 | 1022 | 584 |
| fVar11 | (register, 0x5020, 4) | ? | — | 415 | 1022 | 607 |
| fVar11 | (register, 0x5020, 4) | ? | — | 421 | 1022 | 601 |
| fVar11 | (register, 0x5040, 4) | ? | — | 331 | 1423 | 1092 |
| local_40 | (register, 0x5000, 4) | ? | — | 227 | 1264 | 1037 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 291 | 1264 | 973 |
| fVar12 | (register, 0x5040, 4) | ? | — | 444 | 1053 | 609 |
| fVar12 | (register, 0x5040, 4) | ? | — | 427 | 1053 | 626 |
| fVar12 | (register, 0x5040, 4) | ? | — | 433 | 1053 | 620 |
| iSubTaskType | (unique, 0x3b200, 4) | ? | — | 712 | 1173 | 461 |
| iSubTaskType | (register, 0x4010, 4) | ? | — | 842 | 1173 | 331 |
| iSubTaskType | (register, 0x4010, 4) | ? | — | 25 | 1173 | 1148 |
| iSubTaskType | (register, 0x4058, 4) | ? | — | 712 | 924 | 212 |
| iSubTaskType | (register, 0x4060, 4) | ? | — | 712 | 931 | 219 |
| pPed | (register, 0x4008, 8) | ? | — | 1334 | 1336 | 2 |
| local_30 | (register, 0x5000, 4) | ? | — | 150 | 1275 | 1125 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1275 | 1276 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 291 | 1276 | 985 |
| this | (register, 0x4000, 8) | ? | — | 1321 | 1377 | 56 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 87 | 1415 | 1328 |
| iVar1 | (unique, 0x1000037b, 4) | ? | — | 714 | 1416 | 702 |
| iVar1 | (unique, 0x1000037f, 4) | ? | — | 714 | 1417 | 703 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 64 | 1416 | 1352 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 67 | 95 | 28 |
| bVar4 | (register, 0x108, 1) | ? | — | 399 | 432 | 33 |
| uVar5 | (unique, 0x24300, 4) | ? | — | 42 | 1180 | 1138 |
| uVar5 | (unique, 0x24300, 4) | ? | — | 520 | 1244 | 724 |
| uVar5 | (unique, 0x59b00, 4) | ? | — | 449 | 1244 | 795 |
| uVar5 | (unique, 0x10000076, 4) | ? | — | 746 | 1244 | 498 |
| uVar5 | (register, 0x4040, 4) | ? | — | 455 | 1318 | 863 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 5 |
| pPed | CPed * | 1 |
| this | CTaskComplexFollowNodeRoute * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar8 | (register, 0x4048, 8) | 0x735968 | PTRSUB@0x735968, PTRSUB@0x735968 |
| lVar9 | (register, 0x4048, 8) | 0x7359bc | PTRADD@0x7359c4 |
| fVar10 | (register, 0x5000, 4) | 0x735a4c | FLOAT_MULT@0x735a70 |
| fVar11 | (register, 0x5020, 4) | 0x735a6c | FLOAT_MULT@0x735a70 |
| fVar12 | (register, 0x5040, 4) | 0x735a70 | STORE@0x735a74, STORE@0x735a74 |
| iSubTaskType | (unique, 0x3b200, 4) | 0x735ab0 | MULTIEQUAL@0x735ab8 |
| iSubTaskType | (register, 0x4010, 4) | 0x735ab8 | COPY@0x735ac8 |
| iVar1 | (unique, 0x3b200, 4) | 0x735918 | INT_SLESS@0x73591c, INT_SEXT@0x735924, INT_SEXT@0x735924, INT_SEXT@0x735924 |
| uVar5 | (unique, 0x10000076, 4) | 0x735a8c | SUBPIECE@0x735a8c, MULTIEQUAL@0x735a90 |
| uVar5 | (register, 0x4040, 4) | 0x735a90 | INT_AND@0x735a90, INT_AND@0x735a98, SUBPIECE@0x735ab4 |

### SSA Def-Use Graph

Nodes: 47 | Edges: 135

## Decompiler AST

Nodes: 454 | Edges: 453

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7358c8 | — |
| block_1 | BlockNode | B1 | 0x7358e4 | — |
| block_2 | BlockNode | B2 | 0x735904 | — |
| block_3 | BlockNode | B3 | 0x735918 | — |
| block_4 | BlockNode | B4 | 0x735918 | — |
| block_5 | BlockNode | B5 | 0x735934 | — |
| block_6 | BlockNode | B6 | 0x735920 | — |
| block_7 | BlockNode | B7 | 0x73593c | — |
| block_8 | BlockNode | B8 | 0x735954 | — |
| block_9 | BlockNode | B9 | 0x735964 | — |
| block_10 | BlockNode | B10 | 0x735940 | — |
| block_11 | BlockNode | B11 | 0x73592c | — |
| block_12 | BlockNode | B12 | 0x735968 | — |
| block_13 | BlockNode | B13 | 0x7359a8 | — |
| block_14 | BlockNode | B14 | 0x7359b8 | — |
| block_15 | BlockNode | B15 | 0x7359a0 | — |
| block_16 | BlockNode | B16 | 0x7359bc | — |
| block_17 | BlockNode | B17 | 0x735a84 | — |
| block_18 | BlockNode | B18 | 0x735a18 | — |
| block_19 | BlockNode | B19 | 0x735a3c | — |
| block_20 | BlockNode | B20 | 0x735a48 | — |
| block_21 | BlockNode | B21 | 0x735a4c | — |
| block_22 | BlockNode | B22 | 0x735a68 | — |
| block_23 | BlockNode | B23 | 0x735a6c | — |
| block_24 | BlockNode | B24 | 0x735a6c | — |
| block_25 | BlockNode | B25 | 0x735a70 | — |
| block_26 | BlockNode | B26 | 0x735a8c | — |
| block_27 | BlockNode | B27 | 0x735a90 | — |
| block_28 | BlockNode | B28 | 0x735ab0 | — |
| block_29 | BlockNode | B29 | 0x735ab0 | — |
| block_30 | BlockNode | B30 | 0x735ab8 | — |
| stmt_0 | StmtNode | assignment | 0x7358c8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7358d8 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x384, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7358e0 | 2 |
| expr_5 | ExprNode | None (ram, 0x735ab8, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | load | 0x7358e4 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7358e4 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7358e8 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7358e8 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7358ec | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7358ec | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7358f0 | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xffffffef, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7358f0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (unique, 0x100003ab, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7358f0 | 11 |
| expr_23 | ExprNode | (unique, 0x100003ab, 1) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | store | 0x7358f8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7358f8 | 13 |
| expr_27 | ExprNode | (unique, 0x74700, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7358f8 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_30 | StmtNode | store | 0x7358fc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7358fc | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x735900 | 17 |
| expr_35 | ExprNode | (unique, 0x2400, 1) (const, 0x4, 4), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x735900 | 18 |
| expr_37 | ExprNode | None (ram, 0x735a90, 1), (unique, 0x2400, 1) | — | — |
| stmt_38 | StmtNode | load | 0x735904 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x735904 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_42 | StmtNode | load | 0x735908 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x735908 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_46 | StmtNode | load | 0x73590c | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73590c | 24 |
| expr_49 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x735910 | 25 |
| expr_51 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x735918 | 26 |
| expr_53 | ExprNode | (unique, 0x3d00, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x735918 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x735918 | 28 |
| expr_57 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000037b, 4), (unique, 0x1000037f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x735918 | 29 |
| expr_59 | ExprNode | (unique, 0x1000037b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x735918 | 30 |
| expr_61 | ExprNode | (unique, 0x1000037f, 4) (unique, 0x78c00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x73591c | 31 |
| expr_63 | ExprNode | (unique, 0x30c00, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x73591c | 32 |
| expr_65 | ExprNode | None (ram, 0x735934, 1), (unique, 0x30c00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x735920 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x735924 | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x735924 | 35 |
| expr_71 | ExprNode | (register, 0x40a0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x735924 | 36 |
| expr_73 | ExprNode | (register, 0x40a0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x735928 | 37 |
| expr_75 | ExprNode | None (ram, 0x73593c, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x73592c | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x735930 | 39 |
| expr_79 | ExprNode | None (ram, 0x735968, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x735930 | 40 |
| expr_81 | ExprNode | (unique, 0x10000383, 8) (unique, 0x100003bc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x735930 | 41 |
| expr_83 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73593c | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x73593c | 43 |
| expr_87 | ExprNode | None (ram, 0x735954, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x735940 | 44 |
| expr_89 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x735948 | 45 |
| expr_91 | ExprNode | (unique, 0x6db00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x73594c | 46 |
| expr_93 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73594c | 47 |
| expr_95 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x1000010b, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_96 | StmtNode | assignment | 0x73594c | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003b4, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x735950 | 49 |
| expr_99 | ExprNode | None (ram, 0x735968, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x735950 | 50 |
| expr_101 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | load | 0x735954 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x735954 | 52 |
| expr_105 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x735954 | 53 |
| expr_107 | ExprNode | (unique, 0x10000283, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x735954 | 54 |
| expr_109 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x10000283, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x735954 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e3, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x735958 | 56 |
| expr_113 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x735958 | 57 |
| expr_115 | ExprNode | (unique, 0x10000293, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x735958 | 58 |
| expr_117 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x10000293, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x735958 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002f3, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73595c | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x735960 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x735964 | 62 |
| expr_125 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x735964 | 63 |
| expr_127 | ExprNode | (unique, 0x10000393, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x735964 | 64 |
| expr_129 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x100003ac, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x735964 | 65 |
| expr_131 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | load | 0x735968 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002a3, 8) | — | — |
| stmt_134 | StmtNode | load | 0x735968 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x735968 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (unique, 0x10000383, 8), (unique, 0x1000038b, 8), (uniq... | — | — |
| stmt_138 | StmtNode | assignment | 0x735968 | 69 |
| expr_139 | ExprNode | (unique, 0x100003c4, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x735968 | 70 |
| expr_141 | ExprNode | (unique, 0x100003cc, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x735968 | 71 |
| expr_143 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x735968 | 72 |
| expr_145 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000014b, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x735968 | 73 |
| expr_147 | ExprNode | (unique, 0x10000143, 8) (unique, 0x100003c4, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x735968 | 74 |
| expr_149 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x100003cc, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | load | 0x735974 | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000353, 8) | — | — |
| stmt_152 | StmtNode | load | 0x735974 | 76 |
| expr_153 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x735974 | 77 |
| expr_155 | ExprNode | (unique, 0x10000183, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x735974 | 78 |
| expr_157 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x735974 | 79 |
| expr_159 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000183, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_160 | StmtNode | assignment | 0x735974 | 80 |
| expr_161 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x1000019b, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_162 | StmtNode | assignment | 0x735974 | 81 |
| expr_163 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x100002bb, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x735974 | 82 |
| expr_165 | ExprNode | (unique, 0x10000303, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x735974 | 83 |
| expr_167 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002c3, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x735974 | 84 |
| expr_169 | ExprNode | (unique, 0x10000353, 8) (unique, 0x10000303, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x735978 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73597c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x735980 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x735984 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_178 | StmtNode | call | 0x73598c | 89 |
| expr_179 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x73598c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5000, 4), (const, 0xa5, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x73598c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5020, 4), (const, 0xa5, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x73598c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xa5, 4) | — | — |
| stmt_186 | StmtNode | load | 0x735990 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x735990 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_190 | StmtNode | load | 0x735994 | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001bb, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x735994 | 96 |
| expr_193 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x735998 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x73599c | 98 |
| expr_197 | ExprNode | None (ram, 0x7359a8, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7359a0 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x7359a4 | 100 |
| expr_201 | ExprNode | None (ram, 0x7359bc, 1) | — | — |
| stmt_202 | StmtNode | load | 0x7359a8 | 101 |
| expr_203 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7359a8 | 102 |
| expr_205 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7359a8 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7359ac | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7359b0 | 105 |
| expr_211 | ExprNode | (register, 0x4048, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7359b4 | 106 |
| expr_213 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x7359b4 | 107 |
| expr_215 | ExprNode | None (ram, 0x7359bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7359b8 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7359bc | 109 |
| expr_219 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_220 | StmtNode | assignment | 0x7359c4 | 110 |
| expr_221 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7359c4 | 111 |
| expr_223 | ExprNode | (register, 0x4048, 8) (unique, 0x100001e3, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_224 | StmtNode | assignment | 0x7359c8 | 112 |
| expr_225 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7359c8 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (unique, 0x100001fb, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_228 | StmtNode | load | 0x7359cc | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000035b, 8) | — | — |
| stmt_230 | StmtNode | load | 0x7359cc | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000213, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7359cc | 116 |
| expr_233 | ExprNode | (unique, 0x10000313, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7359cc | 117 |
| expr_235 | ExprNode | (unique, 0x1000031b, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7359cc | 118 |
| expr_237 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x10000313, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7359cc | 119 |
| expr_239 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000031b, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | load | 0x7359d0 | 120 |
| expr_241 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000036b, 8) | — | — |
| stmt_242 | StmtNode | load | 0x7359d0 | 121 |
| expr_243 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000022b, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7359d0 | 122 |
| expr_245 | ExprNode | (unique, 0x1000032b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7359d0 | 123 |
| expr_247 | ExprNode | (unique, 0x10000333, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7359d0 | 124 |
| expr_249 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x1000032b, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7359d0 | 125 |
| expr_251 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x10000333, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7359d8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7359dc | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7359e0 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_258 | StmtNode | call | 0x7359e8 | 129 |
| expr_259 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7359e8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0xf2, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7359e8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0xf2, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7359e8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7359e8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xf2, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7359e8 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xf2, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7359e8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xf2, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x735a04 | 136 |
| expr_273 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x735a08 | 137 |
| expr_275 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x735a08 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x735a0c | 139 |
| expr_279 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x735a0c | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x735a10 | 141 |
| expr_283 | ExprNode | (register, 0x100, 1) (const, 0x3f34fdf4, 4), (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x735a14 | 142 |
| expr_285 | ExprNode | None (ram, 0x735a84, 1), (register, 0x100, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x735a24 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x735a28 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbfda7efa, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x735a2c | 145 |
| expr_291 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x735a30 | 146 |
| expr_293 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x735a34 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x735a38 | 148 |
| expr_297 | ExprNode | None (ram, 0x735a4c, 1), (register, 0x100, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x735a38 | 149 |
| expr_299 | ExprNode | (unique, 0x100003a3, 4) (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x735a44 | 150 |
| expr_301 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x735a44 | 151 |
| expr_303 | ExprNode | None (ram, 0x735a4c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x735a44 | 152 |
| expr_305 | ExprNode | (unique, 0x100003a7, 4) (register, 0x5040, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x735a48 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_308 | StmtNode | load | 0x735a4c | 154 |
| expr_309 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x735a4c | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (unique, 0x100003a3, 4), (unique, 0x100003a7, 4), (regi... | — | — |
| stmt_312 | StmtNode | assignment | 0x735a4c | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_314 | StmtNode | load | 0x735a50 | 157 |
| expr_315 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x735a50 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x735a5c | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x735a68 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (const, 0x40400000, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x735a68 | 161 |
| expr_323 | ExprNode | None (ram, 0x735a6c, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x735a68 | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x735a6c | 163 |
| expr_327 | ExprNode | (register, 0x5040, 4) (const, 0x40a00000, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x735a6c | 164 |
| expr_329 | ExprNode | None (ram, 0x735a70, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x735a6c | 165 |
| expr_331 | ExprNode | (register, 0x5040, 4) (const, 0x40800000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x735a6c | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x735a70 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x735a70 | 168 |
| expr_337 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_338 | StmtNode | store | 0x735a74 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_340 | StmtNode | store | 0x735a74 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x735a74 | 171 |
| expr_343 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x735a74 | 172 |
| expr_345 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_346 | StmtNode | store | 0x735a78 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x735a78 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x735a7c | 175 |
| expr_351 | ExprNode | (unique, 0x59b00, 4) (register, 0x4048, 4), (const, 0x10, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x735a7c | 176 |
| expr_353 | ExprNode | (register, 0x4048, 4) (unique, 0x100003d5, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x735a7c | 177 |
| expr_355 | ExprNode | (unique, 0x100003d5, 1) (unique, 0x4a100, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x735a80 | 178 |
| expr_357 | ExprNode | None (ram, 0x735a8c, 1) | — | — |
| stmt_358 | StmtNode | load | 0x735a84 | 179 |
| expr_359 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x735a84 | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x735a88 | 181 |
| expr_363 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xffffffef, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x735a88 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 4) (unique, 0x100003d4, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x735a88 | 183 |
| expr_367 | ExprNode | (unique, 0x100003d4, 1) (unique, 0x4a100, 1) | — | — |
| stmt_368 | StmtNode | store | 0x735a8c | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x735a8c | 185 |
| expr_371 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000076, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x735a8c | 186 |
| expr_373 | ExprNode | (unique, 0x10000076, 4) (unique, 0x59b00, 4), (unique, 0x24300, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x735a8c | 187 |
| expr_375 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x735a90 | 188 |
| expr_377 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x20, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x735a90 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 4) (unique, 0x24300, 4), (unique, 0x10000076, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x735a98 | 190 |
| expr_381 | ExprNode | (unique, 0x7e200, 4) (register, 0x4040, 4), (const, 0x20, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x735a98 | 191 |
| expr_383 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x735aa4 | 192 |
| expr_385 | ExprNode | (unique, 0x50c00, 4) (unique, 0x24300, 4), (const, 0x5, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x735aac | 193 |
| expr_387 | ExprNode | (unique, 0x28200, 4) (unique, 0x50c00, 4), (const, 0x6, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x735aac | 194 |
| expr_389 | ExprNode | (unique, 0x10000092, 1) (unique, 0x100000a9, 1), (const, 0x80, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x735aac | 195 |
| expr_391 | ExprNode | (unique, 0x10000093, 1) (unique, 0x10000096, 1), (unique, 0x10000097, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x735aac | 196 |
| expr_393 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000092, 1), (unique, 0x10000093, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x735aac | 197 |
| expr_395 | ExprNode | (unique, 0x10000096, 1) (unique, 0x100000a9, 1), (const, 0x1f, 1) | — | — |
| stmt_396 | StmtNode | branch | 0x735ab0 | 198 |
| expr_397 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x735ab0 | 199 |
| expr_399 | ExprNode | (unique, 0x3b200, 4) (register, 0x4060, 4), (register, 0x4058, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x735ab0 | 200 |
| expr_401 | ExprNode | (register, 0x4058, 4) (const, 0x39e, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x735ab0 | 201 |
| expr_403 | ExprNode | (register, 0x4060, 4) (const, 0x384, 4) | — | — |
| stmt_404 | StmtNode | store | 0x735ab4 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x735ab4 | 203 |
| expr_407 | ExprNode | (unique, 0x10000097, 1) (unique, 0x28200, 4), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x735ab4 | 204 |
| expr_409 | ExprNode | (unique, 0x100000a9, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x735ab4 | 205 |
| expr_411 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x735ab8 | 206 |
| expr_413 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (unique, 0x3b200, 4) | — | — |
| stmt_414 | StmtNode | return | 0x735ac8 | 207 |
| expr_415 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x735ac8 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x735ac8 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 4) (const, 0x384, 4) | — | — |
| stmt_420 | StmtNode | return | 0x735ac8 | 210 |
| expr_421 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7358c8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x7358d8 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x384, 4) | inferred |
| 2 | 0x7358e0 | if ((register, 0x108, 1)) goto (ram, 0x735ab8, 1) |  | (ram, 0x735ab8, 1), (register, 0x108, 1) | inferred |
| 3 | 0x7358e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x7358e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 5 | 0x7358e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x7358e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 7 | 0x7358ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x7358ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 9 | 0x7358f0 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xffffffef, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xffffffef, 4) | inferred |
| 10 | 0x7358f0 | (register, 0x4040, 4) = int_zext((unique, 0x100003ab, 1)) | (register, 0x4040, 4) | (unique, 0x100003ab, 1) | inferred |
| 11 | 0x7358f0 | (unique, 0x100003ab, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003ab, 1) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x7358f8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 13 | 0x7358f8 | (unique, 0x74700, 1) = subpiece((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 14 | 0x7358f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 15 | 0x7358fc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 16 | 0x7358fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 17 | 0x735900 | (unique, 0x2400, 1) = int_sless((const, 0x4, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x4, 4), (unique, 0x48f00, 4) | inferred |
| 18 | 0x735900 | if ((unique, 0x2400, 1)) goto (ram, 0x735a90, 1) |  | (ram, 0x735a90, 1), (unique, 0x2400, 1) | inferred |
| 19 | 0x735904 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x735904 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 21 | 0x735908 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x735908 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 23 | 0x73590c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 24 | 0x73590c | (unique, 0x100000eb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x735910 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 26 | 0x735918 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x3d00, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 27 | 0x735918 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 28 | 0x735918 | (unique, 0x3b200, 4) = phi((unique, 0x1000037b, 4), (unique, 0x1000037f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000037b, 4), (unique, 0x1000037f, 4) | inferred |
| 29 | 0x735918 | (unique, 0x1000037b, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000037b, 4) | (unique, 0x48f00, 4) | inferred |
| 30 | 0x735918 | (unique, 0x1000037f, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000037f, 4) | (unique, 0x78c00, 4) | inferred |
| 31 | 0x73591c | (unique, 0x30c00, 1) = int_sless((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 32 | 0x73591c | if ((unique, 0x30c00, 1)) goto (ram, 0x735934, 1) |  | (ram, 0x735934, 1), (unique, 0x30c00, 1) | inferred |
| 33 | 0x735920 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 34 | 0x735924 | (register, 0x40a0, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x40a0, 8) | (unique, 0x3b200, 4) | inferred |
| 35 | 0x735924 | (register, 0x40a0, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x40a0, 8) | (unique, 0x3b200, 4) | inferred |
| 36 | 0x735924 | (register, 0x40a0, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x40a0, 8) | (unique, 0x3b200, 4) | inferred |
| 37 | 0x735928 | if ((register, 0x108, 1)) goto (ram, 0x73593c, 1) |  | (ram, 0x73593c, 1), (register, 0x108, 1) | inferred |
| 38 | 0x73592c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 39 | 0x735930 | branch((ram, 0x735968, 1)) |  | (ram, 0x735968, 1) | inferred |
| 40 | 0x735930 | (unique, 0x10000383, 8) = copy((unique, 0x100003bc, 8)) | (unique, 0x10000383, 8) | (unique, 0x100003bc, 8) | inferred |
| 41 | 0x735930 | (unique, 0x100003bc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003bc, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x73593c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 43 | 0x73593c | if ((unique, 0x31500, 1)) goto (ram, 0x735954, 1) |  | (ram, 0x735954, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x735940 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 45 | 0x735948 | (unique, 0x6db00, 8) = int_sext((unique, 0x78c00, 4)) | (unique, 0x6db00, 8) | (unique, 0x78c00, 4) | inferred |
| 46 | 0x73594c | (unique, 0x1000010b, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000010b, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 47 | 0x73594c | (unique, 0x100003b4, 8) = ptradd((unique, 0x1000010b, 8), (unique, 0x6db00, 8), (const, 0xc, 8)) | (unique, 0x100003b4, 8) | (unique, 0x1000010b, 8), (unique, 0x6db00, 8), (const, 0xc, 8) | inferred |
| 48 | 0x73594c | (unique, 0x23700, 8) = cast((unique, 0x100003b4, 8)) | (unique, 0x23700, 8) | (unique, 0x100003b4, 8) | inferred |
| 49 | 0x735950 | branch((ram, 0x735968, 1)) |  | (ram, 0x735968, 1) | inferred |
| 50 | 0x735950 | (unique, 0x1000038b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000038b, 8) | (unique, 0x23700, 8) | inferred |
| 51 | 0x735954 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x735954 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 53 | 0x735954 | (unique, 0x10000283, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 54 | 0x735954 | (unique, 0x100002e3, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (unique, 0x10000283, 8), (const, 0x0, 8) | inferred |
| 55 | 0x735954 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e3, 8), (const, 0x18, 8) | inferred |
| 56 | 0x735958 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 57 | 0x735958 | (unique, 0x10000293, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 58 | 0x735958 | (unique, 0x100002f3, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0x10000293, 8), (const, 0x0, 8) | inferred |
| 59 | 0x735958 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002f3, 8), (const, 0x8, 8) | inferred |
| 60 | 0x73595c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 61 | 0x735960 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 62 | 0x735964 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 63 | 0x735964 | (unique, 0x10000393, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000393, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x735964 | (unique, 0x1000039b, 8) = copy((unique, 0x100003ac, 8)) | (unique, 0x1000039b, 8) | (unique, 0x100003ac, 8) | inferred |
| 65 | 0x735964 | (unique, 0x100003ac, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003ac, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x735968 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002a3, 8) | exact |
| 67 | 0x735968 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 68 | 0x735968 | (register, 0x4048, 8) = phi((unique, 0x10000383, 8), (unique, 0x1000038b, 8), (unique, 0x10000393, 8), (unique, 0x1000039b, 8)) | (register, 0x4048, 8) | (unique, 0x10000383, 8), (unique, 0x1000038b, 8), (unique, 0x100003... | inferred |
| 69 | 0x735968 | (unique, 0x100003c4, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 70 | 0x735968 | (unique, 0x100003cc, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 71 | 0x735968 | (unique, 0x100002a3, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 72 | 0x735968 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000014b, 8), (const, 0x4, 8) | inferred |
| 73 | 0x735968 | (unique, 0x10000143, 8) = ptrsub((unique, 0x100003c4, 8), (const, 0x0, 4)) | (unique, 0x10000143, 8) | (unique, 0x100003c4, 8), (const, 0x0, 4) | inferred |
| 74 | 0x735968 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x0, 4)) | (unique, 0x1000014b, 8) | (unique, 0x100003cc, 8), (const, 0x0, 4) | inferred |
| 75 | 0x735974 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000353, 8) | exact |
| 76 | 0x735974 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 77 | 0x735974 | (unique, 0x10000183, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000183, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 78 | 0x735974 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000019b, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 79 | 0x735974 | (unique, 0xef00, 8) = ptradd((unique, 0x10000183, 8), (register, 0x40a0, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x10000183, 8), (register, 0x40a0, 8), (const, 0xc, 8) | inferred |
| 80 | 0x735974 | (unique, 0x100002bb, 8) = ptradd((unique, 0x1000019b, 8), (register, 0x40a0, 8), (const, 0xc, 8)) | (unique, 0x100002bb, 8) | (unique, 0x1000019b, 8), (register, 0x40a0, 8), (const, 0xc, 8) | inferred |
| 81 | 0x735974 | (unique, 0x100002c3, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (unique, 0x100002bb, 8), (const, 0x0, 8) | inferred |
| 82 | 0x735974 | (unique, 0x10000303, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 83 | 0x735974 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002c3, 8), (const, 0x4, 8) | inferred |
| 84 | 0x735974 | (unique, 0x10000353, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x10000303, 8), (const, 0x0, 8) | inferred |
| 85 | 0x735978 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 86 | 0x73597c | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 87 | 0x735980 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 88 | 0x735984 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 89 | 0x73598c | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 90 | 0x73598c | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5000, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5000, 4), (const, 0xa5, 4) | inferred |
| 91 | 0x73598c | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5020, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5020, 4), (const, 0xa5, 4) | inferred |
| 92 | 0x73598c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xa5, 4) | inferred |
| 93 | 0x735990 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x735990 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 95 | 0x735994 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001bb, 8) | exact |
| 96 | 0x735994 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 97 | 0x735998 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 98 | 0x73599c | if ((register, 0x108, 1)) goto (ram, 0x7359a8, 1) |  | (ram, 0x7359a8, 1), (register, 0x108, 1) | inferred |
| 99 | 0x7359a0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 100 | 0x7359a4 | branch((ram, 0x7359bc, 1)) |  | (ram, 0x7359bc, 1) | inferred |
| 101 | 0x7359a8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x7359a8 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 103 | 0x7359a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 104 | 0x7359ac | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 105 | 0x7359b0 | (register, 0x4048, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 106 | 0x7359b4 | (unique, 0x2400, 1) = int_slessequal((unique, 0x48f00, 4), (register, 0x4048, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 107 | 0x7359b4 | if ((unique, 0x2400, 1)) goto (ram, 0x7359bc, 1) |  | (ram, 0x7359bc, 1), (unique, 0x2400, 1) | inferred |
| 108 | 0x7359b8 | (register, 0x4048, 8) = (register, 0x4058, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | exact |
| 109 | 0x7359bc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 110 | 0x7359c4 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100001e3, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 111 | 0x7359c4 | (register, 0x4048, 8) = ptradd((unique, 0x100001e3, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (unique, 0x100001e3, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 112 | 0x7359c8 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100001fb, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 113 | 0x7359c8 | (register, 0x4040, 8) = ptradd((unique, 0x100001fb, 8), (register, 0x40a0, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (unique, 0x100001fb, 8), (register, 0x40a0, 8), (const, 0xc, 8) | inferred |
| 114 | 0x7359cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000035b, 8) | exact |
| 115 | 0x7359cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000213, 8) | exact |
| 116 | 0x7359cc | (unique, 0x10000313, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7359cc | (unique, 0x1000031b, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7359cc | (unique, 0x1000035b, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0x10000313, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7359cc | (unique, 0x10000213, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x4, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000031b, 8), (const, 0x4, 8) | inferred |
| 120 | 0x7359d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000036b, 8) | exact |
| 121 | 0x7359d0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000022b, 8) | exact |
| 122 | 0x7359d0 | (unique, 0x1000032b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7359d0 | (unique, 0x10000333, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7359d0 | (unique, 0x1000036b, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x1000032b, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7359d0 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x4, 8)) | (unique, 0x1000022b, 8) | (unique, 0x10000333, 8), (const, 0x4, 8) | inferred |
| 126 | 0x7359d8 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 127 | 0x7359dc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 128 | 0x7359e0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 129 | 0x7359e8 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 130 | 0x7359e8 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0xf2, 4) | inferred |
| 131 | 0x7359e8 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0xf2, 4) | inferred |
| 132 | 0x7359e8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4) | inferred |
| 133 | 0x7359e8 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xf2, 4) | inferred |
| 134 | 0x7359e8 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xf2, 4) | inferred |
| 135 | 0x7359e8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xf2, 4) | inferred |
| 136 | 0x735a04 | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 137 | 0x735a08 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffd0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 138 | 0x735a08 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 139 | 0x735a0c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffd8, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 140 | 0x735a0c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 141 | 0x735a10 | (register, 0x100, 1) = float_lessequal((const, 0x3f34fdf4, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f34fdf4, 4), (register, 0x5000, 4) | inferred |
| 142 | 0x735a14 | if ((register, 0x100, 1)) goto (ram, 0x735a84, 1) |  | (ram, 0x735a84, 1), (register, 0x100, 1) | inferred |
| 143 | 0x735a24 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 144 | 0x735a28 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0xbfda7efa, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbfda7efa, 4) | inferred |
| 145 | 0x735a2c | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 146 | 0x735a30 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 147 | 0x735a34 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 148 | 0x735a38 | if ((register, 0x100, 1)) goto (ram, 0x735a4c, 1) |  | (ram, 0x735a4c, 1), (register, 0x100, 1) | inferred |
| 149 | 0x735a38 | (unique, 0x100003a3, 4) = copy((register, 0x5000, 4)) | (unique, 0x100003a3, 4) | (register, 0x5000, 4) | inferred |
| 150 | 0x735a44 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 151 | 0x735a44 | if ((unique, 0x2b00, 1)) goto (ram, 0x735a4c, 1) |  | (ram, 0x735a4c, 1), (unique, 0x2b00, 1) | inferred |
| 152 | 0x735a44 | (unique, 0x100003a7, 4) = copy((register, 0x5040, 4)) | (unique, 0x100003a7, 4) | (register, 0x5040, 4) | inferred |
| 153 | 0x735a48 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 154 | 0x735a4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x735a4c | (register, 0x5000, 4) = phi((unique, 0x100003a3, 4), (unique, 0x100003a7, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100003a3, 4), (unique, 0x100003a7, 4), (register, 0x5000... | inferred |
| 156 | 0x735a4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 157 | 0x735a50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 158 | 0x735a50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 159 | 0x735a5c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 160 | 0x735a68 | (register, 0x5020, 4) = copy((const, 0x40400000, 4)) | (register, 0x5020, 4) | (const, 0x40400000, 4) | inferred |
| 161 | 0x735a68 | if ((register, 0x108, 1)) goto (ram, 0x735a6c, 1) |  | (ram, 0x735a6c, 1), (register, 0x108, 1) | inferred |
| 162 | 0x735a68 | (register, 0x5020, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (const, 0x3fc00000, 4) | inferred |
| 163 | 0x735a6c | (register, 0x5040, 4) = copy((const, 0x40a00000, 4)) | (register, 0x5040, 4) | (const, 0x40a00000, 4) | inferred |
| 164 | 0x735a6c | if ((register, 0x108, 1)) goto (ram, 0x735a70, 1) |  | (ram, 0x735a70, 1), (register, 0x108, 1) | inferred |
| 165 | 0x735a6c | (register, 0x5040, 4) = copy((const, 0x40800000, 4)) | (register, 0x5040, 4) | (const, 0x40800000, 4) | inferred |
| 166 | 0x735a6c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 167 | 0x735a70 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 168 | 0x735a70 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 169 | 0x735a74 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 170 | 0x735a74 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 171 | 0x735a74 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 172 | 0x735a74 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 173 | 0x735a78 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 174 | 0x735a78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 175 | 0x735a7c | (unique, 0x59b00, 4) = int_or((register, 0x4048, 4), (const, 0x10, 4)) | (unique, 0x59b00, 4) | (register, 0x4048, 4), (const, 0x10, 4) | inferred |
| 176 | 0x735a7c | (register, 0x4048, 4) = int_zext((unique, 0x100003d5, 1)) | (register, 0x4048, 4) | (unique, 0x100003d5, 1) | inferred |
| 177 | 0x735a7c | (unique, 0x100003d5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003d5, 1) | (unique, 0x4a100, 1) | inferred |
| 178 | 0x735a80 | branch((ram, 0x735a8c, 1)) |  | (ram, 0x735a8c, 1) | inferred |
| 179 | 0x735a84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 180 | 0x735a84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 181 | 0x735a88 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xffffffef, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xffffffef, 4) | inferred |
| 182 | 0x735a88 | (register, 0x4040, 4) = int_zext((unique, 0x100003d4, 1)) | (register, 0x4040, 4) | (unique, 0x100003d4, 1) | inferred |
| 183 | 0x735a88 | (unique, 0x100003d4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003d4, 1) | (unique, 0x4a100, 1) | inferred |
| 184 | 0x735a8c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 185 | 0x735a8c | (unique, 0x74700, 1) = subpiece((unique, 0x10000076, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000076, 4), (const, 0x0, 4) | inferred |
| 186 | 0x735a8c | (unique, 0x10000076, 4) = phi((unique, 0x59b00, 4), (unique, 0x24300, 4)) | (unique, 0x10000076, 4) | (unique, 0x59b00, 4), (unique, 0x24300, 4) | inferred |
| 187 | 0x735a8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 188 | 0x735a90 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x20, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x20, 4) | inferred |
| 189 | 0x735a90 | (register, 0x4040, 4) = phi((unique, 0x24300, 4), (unique, 0x10000076, 4)) | (register, 0x4040, 4) | (unique, 0x24300, 4), (unique, 0x10000076, 4) | inferred |
| 190 | 0x735a98 | (unique, 0x7e200, 4) = int_and((register, 0x4040, 4), (const, 0x20, 4)) | (unique, 0x7e200, 4) | (register, 0x4040, 4), (const, 0x20, 4) | inferred |
| 191 | 0x735a98 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 192 | 0x735aa4 | (unique, 0x50c00, 4) = int_right((unique, 0x24300, 4), (const, 0x5, 4)) | (unique, 0x50c00, 4) | (unique, 0x24300, 4), (const, 0x5, 4) | inferred |
| 193 | 0x735aac | (unique, 0x28200, 4) = int_left((unique, 0x50c00, 4), (const, 0x6, 4)) | (unique, 0x28200, 4) | (unique, 0x50c00, 4), (const, 0x6, 4) | inferred |
| 194 | 0x735aac | (unique, 0x10000092, 1) = int_and((unique, 0x100000a9, 1), (const, 0x80, 1)) | (unique, 0x10000092, 1) | (unique, 0x100000a9, 1), (const, 0x80, 1) | inferred |
| 195 | 0x735aac | (unique, 0x10000093, 1) = int_or((unique, 0x10000096, 1), (unique, 0x10000097, 1)) | (unique, 0x10000093, 1) | (unique, 0x10000096, 1), (unique, 0x10000097, 1) | inferred |
| 196 | 0x735aac | (unique, 0x74700, 1) = int_or((unique, 0x10000092, 1), (unique, 0x10000093, 1)) | (unique, 0x74700, 1) | (unique, 0x10000092, 1), (unique, 0x10000093, 1) | inferred |
| 197 | 0x735aac | (unique, 0x10000096, 1) = int_and((unique, 0x100000a9, 1), (const, 0x1f, 1)) | (unique, 0x10000096, 1) | (unique, 0x100000a9, 1), (const, 0x1f, 1) | inferred |
| 198 | 0x735ab0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 199 | 0x735ab0 | (unique, 0x3b200, 4) = phi((register, 0x4060, 4), (register, 0x4058, 4)) | (unique, 0x3b200, 4) | (register, 0x4060, 4), (register, 0x4058, 4) | inferred |
| 200 | 0x735ab0 | (register, 0x4058, 4) = copy((const, 0x39e, 4)) | (register, 0x4058, 4) | (const, 0x39e, 4) | inferred |
| 201 | 0x735ab0 | (register, 0x4060, 4) = copy((const, 0x384, 4)) | (register, 0x4060, 4) | (const, 0x384, 4) | inferred |
| 202 | 0x735ab4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 203 | 0x735ab4 | (unique, 0x10000097, 1) = subpiece((unique, 0x28200, 4), (const, 0x0, 4)) | (unique, 0x10000097, 1) | (unique, 0x28200, 4), (const, 0x0, 4) | inferred |
| 204 | 0x735ab4 | (unique, 0x100000a9, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x100000a9, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 205 | 0x735ab4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 206 | 0x735ab8 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x3b200, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x3b200, 4) | inferred |
| 207 | 0x735ac8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 208 | 0x735ac8 | (register, 0x4000, 4) = copy((register, 0x4010, 4)) | (register, 0x4000, 4) | (register, 0x4010, 4) | inferred |
| 209 | 0x735ac8 | (register, 0x4000, 4) = copy((const, 0x384, 4)) | (register, 0x4000, 4) | (const, 0x384, 4) | inferred |
| 210 | 0x735ac8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x7358c8\n0x7358e0"]
    BB1["Block 1\n0x7358e4\n0x735900"]
    BB2["Block 2\n0x735904\n0x735918"]
    BB3["Block 3\n0x735918\n0x735918"]
    BB4["Block 4\n0x735918\n0x73591c"]
    BB5["Block 5\n0x735934\n0x735ac8"]
    BB6["Block 6\n0x735920\n0x735928"]
    BB7["Block 7\n0x73593c\n0x73593c"]
    BB8["Block 8\n0x735954\n0x735964"]
    BB9["Block 9\n0x735964\n0x735964"]
    BB10["Block 10\n0x735940\n0x735950"]
    BB11["Block 11\n0x73592c\n0x735930"]
    BB12["Block 12\n0x735968\n0x73599c"]
    BB13["Block 13\n0x7359a8\n0x7359b4"]
    BB14["Block 14\n0x7359b8\n0x7359b8"]
    BB15["Block 15\n0x7359a0\n0x7359a4"]
    BB16["Block 16\n0x7359bc\n0x735a14"]
    BB17["Block 17\n0x735a84\n0x735a88"]
    BB18["Block 18\n0x735a18\n0x735a38"]
    BB19["Block 19\n0x735a3c\n0x735a44"]
    BB20["Block 20\n0x735a48\n0x735a48"]
    BB21["Block 21\n0x735a4c\n0x735a68"]
    BB22["Block 22\n0x735a68\n0x735a68"]
    BB23["Block 23\n0x735a6c\n0x735a6c"]
    BB24["Block 24\n0x735a6c\n0x735a6c"]
    BB25["Block 25\n0x735a70\n0x735a80"]
    BB26["Block 26\n0x735a8c\n0x735a8c"]
    BB27["Block 27\n0x735a90\n0x735ab0"]
    BB28["Block 28\n0x735ab0\n0x735ab0"]
    BB29["Block 29\n0x735ab0\n0x735ab4"]
    BB30["Block 30\n0x735ab8\n0x735ac8"]
    BB0 -->|"branch false"| BB30
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB27
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB26
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7358c8 | 0x7358e0 | 0 | 2 |
| 1 | 0x7358e4 | 0x735900 | 1 | 2 |
| 2 | 0x735904 | 0x735918 | 1 | 2 |
| 3 | 0x735918 | 0x735918 | 1 | 1 |
| 4 | 0x735918 | 0x73591c | 2 | 2 |
| 5 | 0x735934 | 0x735ac8 | 1 | 0 |
| 6 | 0x735920 | 0x735928 | 1 | 2 |
| 7 | 0x73593c | 0x73593c | 1 | 2 |
| 8 | 0x735954 | 0x735964 | 1 | 2 |
| 9 | 0x735964 | 0x735964 | 1 | 1 |
| 10 | 0x735940 | 0x735950 | 1 | 1 |
| 11 | 0x73592c | 0x735930 | 1 | 1 |
| 12 | 0x735968 | 0x73599c | 4 | 2 |
| 13 | 0x7359a8 | 0x7359b4 | 1 | 2 |
| 14 | 0x7359b8 | 0x7359b8 | 1 | 1 |
| 15 | 0x7359a0 | 0x7359a4 | 1 | 1 |
| 16 | 0x7359bc | 0x735a14 | 3 | 2 |
| 17 | 0x735a84 | 0x735a88 | 1 | 1 |
| 18 | 0x735a18 | 0x735a38 | 1 | 2 |
| 19 | 0x735a3c | 0x735a44 | 1 | 2 |
| 20 | 0x735a48 | 0x735a48 | 1 | 1 |
| 21 | 0x735a4c | 0x735a68 | 3 | 2 |
| 22 | 0x735a68 | 0x735a68 | 1 | 1 |
| 23 | 0x735a6c | 0x735a6c | 2 | 2 |
| 24 | 0x735a6c | 0x735a6c | 1 | 1 |
| 25 | 0x735a70 | 0x735a80 | 2 | 1 |
| 26 | 0x735a8c | 0x735a8c | 2 | 1 |
| 27 | 0x735a90 | 0x735ab0 | 2 | 2 |
| 28 | 0x735ab0 | 0x735ab0 | 1 | 1 |
| 29 | 0x735ab0 | 0x735ab4 | 2 | 1 |
| 30 | 0x735ab8 | 0x735ac8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x7358c8\n0x7358e3"]
    BB1["Block 1\n0x7358e4\n0x735903"]
    BB2["Block 2\n0x735904\n0x73591f"]
    BB3["Block 3\n0x735920\n0x73592b"]
    BB4["Block 4\n0x73592c\n0x735933"]
    BB5["Block 5\n0x735934\n0x73593b"]
    BB6["Block 6\n0x73593c\n0x73593f"]
    BB7["Block 7\n0x735940\n0x735953"]
    BB8["Block 8\n0x735954\n0x735967"]
    BB9["Block 9\n0x735968\n0x73599f"]
    BB10["Block 10\n0x7359a0\n0x7359a7"]
    BB11["Block 11\n0x7359a8\n0x7359b7"]
    BB12["Block 12\n0x7359b8\n0x7359bb"]
    BB13["Block 13\n0x7359bc\n0x735a17"]
    BB14["Block 14\n0x735a18\n0x735a3b"]
    BB15["Block 15\n0x735a3c\n0x735a47"]
    BB16["Block 16\n0x735a48\n0x735a4b"]
    BB17["Block 17\n0x735a4c\n0x735a83"]
    BB18["Block 18\n0x735a84\n0x735a8b"]
    BB19["Block 19\n0x735a8c\n0x735a8f"]
    BB20["Block 20\n0x735a90\n0x735ab7"]
    BB21["Block 21\n0x735ab8\n0x735acb"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB20
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"UNCONDITIONAL JUMP"| BB21
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7358c8 | 0x7358e3 | 7 |
| 1 | 0x7358e4 | 0x735903 | 8 |
| 2 | 0x735904 | 0x73591f | 7 |
| 3 | 0x735920 | 0x73592b | 3 |
| 4 | 0x73592c | 0x735933 | 2 |
| 5 | 0x735934 | 0x73593b | 2 |
| 6 | 0x73593c | 0x73593f | 1 |
| 7 | 0x735940 | 0x735953 | 5 |
| 8 | 0x735954 | 0x735967 | 5 |
| 9 | 0x735968 | 0x73599f | 14 |
| 10 | 0x7359a0 | 0x7359a7 | 2 |
| 11 | 0x7359a8 | 0x7359b7 | 4 |
| 12 | 0x7359b8 | 0x7359bb | 1 |
| 13 | 0x7359bc | 0x735a17 | 23 |
| 14 | 0x735a18 | 0x735a3b | 9 |
| 15 | 0x735a3c | 0x735a47 | 3 |
| 16 | 0x735a48 | 0x735a4b | 1 |
| 17 | 0x735a4c | 0x735a83 | 14 |
| 18 | 0x735a84 | 0x735a8b | 2 |
| 19 | 0x735a8c | 0x735a8f | 1 |
| 20 | 0x735a90 | 0x735ab7 | 10 |
| 21 | 0x735ab8 | 0x735acb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 6 | 11 |
| 6 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 12 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexFollowNodeRoute * |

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
| `CreateNextSubTask` | `CTaskComplexFollowNodeRoute` | `0x735eec` |
| `CreateFirstSubTask` | `CTaskComplexFollowNodeRoute` | `0x735de4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x73598c` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7359e8` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882a18` | — | — | INDIRECTION | No | Yes |
| `0x8fa590` | — | — | DATA | No | Yes |
| `0x735ecc` | CTaskComplexFollowNodeRoute::CreateFirstSubTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736104` | CTaskComplexFollowNodeRoute::CreateNextSubTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736124` | CTaskComplexFollowNodeRoute::CreateNextSubTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexFollowNodeRoute`

```mermaid
classDiagram
    class CTaskComplexFollowNodeRoute {
        CTaskComplex super_CTaskComplex
        CVector m_vTarget
        int m_iMoveState
        float m_fTargetRadius
        float m_fSlowDownDistance
        CreateTask()
        CTaskComplexFollowNodeRoute()
        SetTarget()
        CreateTask()
        CTaskComplexFollowNodeRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939298`
