# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexFollowPatrolRoute::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73c958` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexFollowPatrolRoute * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowPatrolRoute` |
| **Class** | `CTaskComplexFollowPatrolRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 168 |
| **Body Range** | `0x73c958` .. `0x73cbf7` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:6386
DWARF DIE: fca8d1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexFollowPatrolRoute * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73c958
 * Qualified namespace: CTaskComplexFollowPatrolRoute
 * Class / struct (namespace): CTaskComplexFollowPatrolRoute
 * Signature: CTask * CreateFirstSubTask(CTaskComplexFollowPatrolRoute * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: Reverse @ 0x32a8e0 | CPatrolRoute
 * CALLEE: CreateSubTask @ 0x73c418 | CTaskComplexFollowPatrolRoute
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
 * TYPE: CTaskComplexFollowPatrolRoute * | CTaskComplexFollowPatrolRoute
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: RwReal * | RwReal
 * TYPE: CTask * | CTask
 * TYPE: CPatrolRoute * | CPatrolRoute
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint | uint
 * TYPE: char * | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:6386
   DWARF DIE: fca8d1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexFollowPatrolRoute * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexFollowPatrolRoute::CreateFirstSubTask(CTaskComplexFollowPatrolRoute *this,CPed *pPed)

{
  char *pcVar1;
  CSimpleTransform *pCVar2;
  uint uVar3;
  byte bVar4;
  short sVar5;
  CTask *pCVar6;
  CPatrolRoute *pCVar7;
  CMatrix *pCVar8;
  RwReal *pRVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  CVector local_90;
  
  pCVar7 = this->m_pRoute;
  this->field_0x30 = this->field_0x30 & 0xfe;
  uVar3 = pCVar7->m_iRouteSize;
  uVar12 = (ulong)uVar3;
  if (uVar3 == 0) {
switchD_0073cb84_default:
    iVar11 = 200;
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: int N@[???]
                       Unresolved local var: int iBestProgress@[???]
                       Unresolved local var: float fMinDist@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CVector * vPos@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    iVar11 = -1;
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar8->tx;
    }
    if (0 < (int)uVar3) {
      fVar21 = 3.4028235e+38;
      lVar13 = 0x14c;
      uVar15 = 1;
      iVar10 = iVar11;
      while( true ) {
        iVar14 = 0;
        if (uVar12 != uVar15) {
          iVar14 = (int)uVar15;
        }
                    /* Begin: lexical_block_1_1
                       Unresolved local var: int i1@[???]
                       Unresolved local var: CVector w@[???]
                       Unresolved local var: float t@[???]
                       Unresolved local var: float l@[???]
                       Unresolved local var: int i0@[???]
                       Unresolved local var: CVector * v0@[???]
                       Unresolved local var: CVector * v1@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        pcVar1 = pCVar7->m_anims[0].m_animName + lVar13 + -4;
        fVar22 = pCVar7->m_routePoints[iVar14].super_RwV3d.x - *(float *)(pcVar1 + -8);
        fVar23 = pCVar7->m_routePoints[iVar14].super_RwV3d.y - *(float *)(pcVar1 + -4);
        fVar24 = pCVar7->m_routePoints[iVar14].super_RwV3d.z - *(float *)pcVar1;
        local_90.super_RwV3d.x = fVar22;
        local_90.super_RwV3d.y = fVar23;
        local_90.super_RwV3d.z = fVar24;
        CVector::Normalise(&local_90);
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        fVar16 = (pCVar2->m_translate).super_RwV3d.x;
        fVar18 = (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar20 = (pCVar2->m_translate).super_RwV3d.z;
        fVar25 = (fVar18 - *(float *)(pcVar1 + -4)) * local_90.super_RwV3d.y +
                 local_90.super_RwV3d.x * (fVar16 - *(float *)(pcVar1 + -8)) +
                 local_90.super_RwV3d.z * (fVar20 - *(float *)pcVar1);
        fVar17 = fVar21;
        iVar11 = iVar10;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
                    /* Begin: lexical_block_1_1_3
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector p@[???]
                       Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        if (((0.0 < fVar25) && (fVar25 < SQRT(fVar23 * fVar23 + fVar22 * fVar22 + fVar24 * fVar24)))
           && (fVar18 = fVar18 - (*(float *)(pcVar1 + -4) + fVar25 * local_90.super_RwV3d.y),
              fVar16 = fVar16 - (*(float *)(pcVar1 + -8) + fVar25 * local_90.super_RwV3d.x),
              fVar20 = fVar20 - (*(float *)pcVar1 + fVar25 * local_90.super_RwV3d.z),
              fVar17 = fVar18 * fVar18 + fVar16 * fVar16 + fVar20 * fVar20, iVar11 = iVar14,
              fVar21 * fVar21 <= fVar17)) {
          fVar17 = fVar21;
          iVar11 = iVar10;
        }
        fVar21 = fVar17;
        if (uVar12 == uVar15) break;
        pCVar7 = this->m_pRoute;
        lVar13 = lVar13 + 0xc;
        uVar15 = uVar15 + 1;
        iVar10 = iVar11;
      }
      if ((iVar11 == -1) && (0 < (int)uVar3)) {
        uVar19 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
        uVar15 = 0;
        iVar11 = -1;
        pRVar9 = &this->m_pRoute->m_routePoints[0].super_RwV3d.y;
        fVar21 = 3.4028235e+38;
        do {
                    /* Begin: lexical_block_1_2 - Disjoint
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
          fVar17 = (pCVar2->m_translate).super_RwV3d.x - ((RwV3d *)(pRVar9 + -1))->x;
          fVar16 = (float)uVar19 - (float)*(undefined8 *)pRVar9;
          fVar18 = (float)((ulong)uVar19 >> 0x20) - (float)((ulong)*(undefined8 *)pRVar9 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
          fVar17 = fVar16 * fVar16 + fVar17 * fVar17 + fVar18 * fVar18;
          iVar10 = (int)uVar15;
          if (fVar21 * fVar21 <= fVar17) {
            fVar17 = fVar21;
            iVar10 = iVar11;
          }
          iVar11 = iVar10;
          uVar15 = uVar15 + 1;
          pRVar9 = pRVar9 + 3;
          fVar21 = fVar17;
        } while (uVar12 != uVar15);
      }
    }
    bVar4 = this->field_0x30;
    this->m_iProgress = (int16)iVar11;
    this->field_0x30 = bVar4 & 0xfd;
    if ((bVar4 >> 1 & 1) == 0) {
                    /* Begin: lexical_block_1_3
                       Unresolved local var: int iSubTaskType@[???]
                       Begin: inline int GetSubTaskType(CTaskComplexFollowPatrolRoute * this) */
      pCVar7 = this->m_pRoute;
                    /* Begin: inline int GetSize(CPatrolRoute * this) */
      iVar10 = pCVar7->m_iRouteSize;
      while (iVar10 != 0) {
        iVar14 = (short)iVar11 + 1;
        if (iVar14 < iVar10) {
          iVar11 = 900;
          goto LAB_0073cbb8;
        }
        if (iVar14 == iVar10) {
          iVar11 = 0x387;
          goto LAB_0073cbb8;
        }
        if (iVar10 != (short)iVar11) goto switchD_0073cb84_default;
        sVar5 = this->m_iRouteTraversals;
        this->m_iRouteTraversals = sVar5 + 1;
        switch(this->m_iMode) {
        case 0:
          goto switchD_0073cb84_caseD_0;
        case 1:
          if (sVar5 != 0) goto switchD_0073cb84_caseD_0;
          break;
        case 2:
          break;
        case 3:
          goto switchD_0073cb84_caseD_3;
        default:
          goto switchD_0073cb84_default;
        }
        CPatrolRoute::Reverse(pCVar7);
switchD_0073cb84_caseD_3:
        pCVar7 = this->m_pRoute;
        this->m_iProgress = 0;
        iVar11 = 0;
        iVar10 = pCVar7->m_iRouteSize;
      }
switchD_0073cb84_caseD_0:
      iVar11 = 0x516;
    }
    else {
      iVar11 = 0x38a;
    }
  }
LAB_0073cbb8:
  pCVar6 = CreateSubTask(this,iVar11);
  return pCVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73c958` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x73c984` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x73c984` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73c988` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x73c988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73c98c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 6 | `0x73c990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 7 | `0x73c990` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73c994` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 9 | `0x73c994` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x73c994` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73c998` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x73c998` | **CBRANCH** | `` | `(ram, 0x73cbac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x73c99c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x73c99c` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73c99c` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x73c99c` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x1000029d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73c99c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000355, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73c9a0` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73c9a0` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73c9a0` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x100002ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73c9a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000365, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x73c9a4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 23 | `0x73c9a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73c9ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x73c9b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x73c9b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003e5, 8), (unique, 0x100003ed, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x73c9b0` | **COPY** | `(unique, 0x100003e5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 28 | `0x73c9b0` | **COPY** | `(unique, 0x100003ed, 8)` | `(unique, 0x10000459, 8)` | Direct copy/assignment of a value |
| 29 | `0x73c9b0` | **CAST** | `(unique, 0x10000459, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x73c9b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000461, 4)` | Signed integer less-than (<) |
| 31 | `0x73c9b8` | **CBRANCH** | `` | `(ram, 0x73cb1c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x73c9b8` | **CAST** | `(unique, 0x10000461, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 33 | `0x73c9c0` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 34 | `0x73c9c4` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x14c, 8)` | Direct copy/assignment of a value |
| 35 | `0x73c9c8` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 36 | `0x73c9d0` | **BRANCH** | `` | `(ram, 0x73c9e0, 1)` | Unconditional jump to target address |
| 37 | `0x73c9d0` | **COPY** | `(unique, 0x10000439, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 38 | `0x73c9d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x73c9d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73c9d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0xc, 8)` | Integer addition |
| 41 | `0x73c9dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 42 | `0x73c9dc` | **COPY** | `(unique, 0x1000043d, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 43 | `0x73c9e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x40c8, 8)` | Integer inequality comparison (!=) |
| 44 | `0x73c9e0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x73c9e0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x73c9e0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x73c9e0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x73c9e0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000439, 4), (unique, 0x1000043d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x73c9e4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x73c9e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x73c9e4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x73c9e4` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x73c9e8` | **INT_ADD** | `(unique, 0x100000f0, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 54 | `0x73c9e8` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x73c9e8` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x73c9e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100002bd, 8), (unique, 0x100000f0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x73c9ec` | **INT_SEXT** | `(unique, 0x10000138, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x73c9ec` | **INT_SEXT** | `(unique, 0x10000140, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x73c9ec` | **INT_SEXT** | `(unique, 0x10000148, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x73c9f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000465, 8)` | Load value from memory address |
| 61 | `0x73c9f0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x73c9f0` | **CAST** | `(unique, 0x10000465, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 63 | `0x73c9f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003cd, 8)` | Load value from memory address |
| 64 | `0x73c9f4` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4040, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x73c9f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000160, 8), (unique, 0x10000138, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x73c9f4` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x73c9f4` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x10000375, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x73c9fc` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 69 | `0x73ca04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x73ca04` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4040, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x73ca04` | **PTRADD** | `(unique, 0x100002d5, 8)` | `(unique, 0x10000178, 8), (unique, 0x10000140, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x73ca04` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x100002d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x73ca04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x73ca08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046d, 8)` | Load value from memory address |
| 75 | `0x73ca08` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x73ca08` | **CAST** | `(unique, 0x1000046d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 77 | `0x73ca0c` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 78 | `0x73ca14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x73ca14` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4040, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x73ca14` | **PTRADD** | `(unique, 0x100002ed, 8)` | `(unique, 0x10000198, 8), (unique, 0x10000148, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x73ca14` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x100002ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x73ca14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x73ca18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000475, 8)` | Load value from memory address |
| 84 | `0x73ca18` | **CAST** | `(unique, 0x10000475, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 85 | `0x73ca1c` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 86 | `0x73ca24` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 87 | `0x73ca24` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000044d, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x73ca24` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000451, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x73ca24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000455, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x73ca24` | **COPY** | `(unique, 0x1000044d, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 91 | `0x73ca24` | **COPY** | `(unique, 0x10000451, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 92 | `0x73ca24` | **COPY** | `(unique, 0x10000455, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 93 | `0x73ca28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000038d, 8)` | Load value from memory address |
| 94 | `0x73ca28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 95 | `0x73ca28` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x73ca28` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x73ca28` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x73ca28` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x73ca28` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x10000305, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x73ca28` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000030d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x73ca2c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000047d, 8)` | Load value from memory address |
| 102 | `0x73ca2c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000485, 8)` | Load value from memory address |
| 103 | `0x73ca2c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x73ca2c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x73ca2c` | **CAST** | `(unique, 0x1000047d, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 106 | `0x73ca2c` | **CAST** | `(unique, 0x10000485, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 107 | `0x73ca34` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x73ca34` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x73ca34` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x73ca34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x73ca38` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000048d, 8)` | Load value from memory address |
| 112 | `0x73ca38` | **CAST** | `(unique, 0x1000048d, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 113 | `0x73ca40` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 114 | `0x73ca44` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 115 | `0x73ca48` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 116 | `0x73ca4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 117 | `0x73ca4c` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 118 | `0x73ca50` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 119 | `0x73ca54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 120 | `0x73ca54` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 121 | `0x73ca5c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5220, 4)` | Floating-point less-than |
| 122 | `0x73ca5c` | **CBRANCH** | `` | `(ram, 0x73caac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x73ca5c` | **COPY** | `(unique, 0x10000415, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 124 | `0x73ca5c` | **COPY** | `(unique, 0x10000429, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 125 | `0x73ca60` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 126 | `0x73ca64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 127 | `0x73ca64` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 128 | `0x73ca68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 129 | `0x73ca68` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 130 | `0x73ca6c` | **FLOAT_SQRT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4)` | Floating-point square root |
| 131 | `0x73ca70` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point less-than |
| 132 | `0x73ca74` | **CBRANCH** | `` | `(ram, 0x73caac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 133 | `0x73ca78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 134 | `0x73ca78` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 135 | `0x73ca7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 136 | `0x73ca7c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 137 | `0x73ca80` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 138 | `0x73ca84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 139 | `0x73ca84` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 140 | `0x73ca88` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 141 | `0x73ca8c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 142 | `0x73ca90` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 143 | `0x73ca94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 144 | `0x73ca94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 145 | `0x73ca98` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 146 | `0x73ca9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 147 | `0x73ca9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 148 | `0x73caa0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 149 | `0x73caa4` | **CBRANCH** | `` | `(ram, 0x73caa8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 150 | `0x73caa4` | **COPY** | `(unique, 0x1000041d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 151 | `0x73caa4` | **COPY** | `(unique, 0x10000431, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 152 | `0x73caa8` | **COPY** | `(unique, 0x10000421, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 153 | `0x73caa8` | **COPY** | `(unique, 0x10000435, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 154 | `0x73caac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x40c8, 8)` | Integer equality comparison (==) |
| 155 | `0x73caac` | **MULTIEQUAL** | `(unique, 0x10000425, 4)` | `(unique, 0x10000415, 4), (unique, 0x10000415, 4), (unique, 0x1000041d...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x73caac` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000429, 4), (unique, 0x10000429, 4), (unique, 0x10000431...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x73caac` | **COPY** | `(register, 0x5100, 4)` | `(unique, 0x10000425, 4)` | Direct copy/assignment of a value |
| 158 | `0x73cab0` | **CBRANCH** | `` | `(ram, 0x73c9d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x73cab4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 160 | `0x73cab8` | **CBRANCH** | `` | `(ram, 0x73cb1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x73cac0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000495, 4)` | Signed integer less-than (<) |
| 162 | `0x73cac0` | **CBRANCH** | `` | `(ram, 0x73cb1c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 163 | `0x73cac0` | **CAST** | `(unique, 0x10000495, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 164 | `0x73cac4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x73cac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x73cac8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a5, 8)` | Load value from memory address |
| 167 | `0x73cac8` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x73cac8` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x73cac8` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x1000032d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x73cacc` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000499, 8)` | Load value from memory address |
| 171 | `0x73cacc` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x73cacc` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x73cacc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000335, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x73cacc` | **CAST** | `(unique, 0x10000499, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 175 | `0x73cad0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 176 | `0x73cad4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 177 | `0x73cad8` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4048, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x73cad8` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x73cad8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000345, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x73cadc` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 181 | `0x73cadc` | **COPY** | `(unique, 0x100003f5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 182 | `0x73cadc` | **COPY** | `(unique, 0x1000040d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 183 | `0x73cae0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000218, 8)` | Load value from memory address |
| 184 | `0x73cae0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x10000072, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x73cae0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100003f5, 8), (unique, 0x100003fd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x73cae0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000040d, 4), (unique, 0x10000411, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x73cae0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x1000007a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x73cae0` | **PTRADD** | `(unique, 0x100004a1, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x73cae0` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x73cae0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100004a1, 8)` | Type cast without changing bit representation |
| 191 | `0x73cae4` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x100004a9, 8)` | Load value from memory address |
| 192 | `0x73cae4` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x73cae4` | **CAST** | `(unique, 0x100004a9, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 194 | `0x73cae8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 195 | `0x73caec` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 196 | `0x73caf0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 197 | `0x73caf0` | **FLOAT_SUB** | `(register, 0x5084, 4)` | `(register, 0x5024, 4), (register, 0x5084, 4)` | Floating-point subtraction |
| 198 | `0x73caf0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 199 | `0x73caf0` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100003d5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x73caf0` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 201 | `0x73caf0` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x100003dd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 202 | `0x73caf0` | **INT_RIGHT** | `(unique, 0x100003d5, 8)` | `(unique, 0x100004b9, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 203 | `0x73caf0` | **INT_RIGHT** | `(unique, 0x100003dd, 8)` | `(unique, 0x100004b1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 204 | `0x73caf0` | **CAST** | `(unique, 0x100004b1, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 205 | `0x73caf0` | **CAST** | `(unique, 0x100004b9, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 206 | `0x73caf4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 207 | `0x73caf4` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 208 | `0x73caf8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 209 | `0x73caf8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 210 | `0x73cb00` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5084, 4)` | Floating-point addition |
| 211 | `0x73cb04` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 212 | `0x73cb08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 213 | `0x73cb08` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 214 | `0x73cb08` | **COPY** | `(unique, 0x10000405, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 215 | `0x73cb08` | **COPY** | `(unique, 0x10000441, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 216 | `0x73cb0c` | **INT_ADD** | `(unique, 0x10000072, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 217 | `0x73cb10` | **COPY** | `(unique, 0x10000409, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 218 | `0x73cb10` | **COPY** | `(unique, 0x10000445, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 219 | `0x73cb14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (unique, 0x10000072, 8)` | Integer inequality comparison (!=) |
| 220 | `0x73cb14` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000405, 4), (unique, 0x10000409, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x73cb14` | **MULTIEQUAL** | `(unique, 0x10000449, 4)` | `(unique, 0x10000441, 4), (unique, 0x10000445, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x73cb14` | **COPY** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000449, 4)` | Direct copy/assignment of a value |
| 223 | `0x73cb18` | **CBRANCH** | `` | `(ram, 0x73cae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 224 | `0x73cb18` | **COPY** | `(unique, 0x100003fd, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 225 | `0x73cb18` | **COPY** | `(unique, 0x10000411, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 226 | `0x73cb1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 227 | `0x73cb1c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x73cb1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x73cb1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x73cb1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x73cb1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x73cb24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 233 | `0x73cb24` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 234 | `0x73cb24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x73cb28` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 236 | `0x73cb2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 237 | `0x73cb2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x73cb30` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 239 | `0x73cb30` | **CBRANCH** | `` | `(ram, 0x73cbb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 240 | `0x73cb30` | **INT_RIGHT** | `(unique, 0x1000005e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 241 | `0x73cb30` | **INT_AND** | `(unique, 0x1000005f, 1)` | `(unique, 0x1000005e, 1), (const, 0x1, 1)` | Bitwise AND |
| 242 | `0x73cb34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 243 | `0x73cb34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x73cb38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000248, 8)` | Load value from memory address |
| 245 | `0x73cb38` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x73cb3c` | **INT_NOTEQUAL** | `(unique, 0x1000028c, 1)` | `(unique, 0x10000288, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 247 | `0x73cb3c` | **CBRANCH** | `` | `(ram, 0x73cba4, 1), (unique, 0x1000028c, 1)` | Conditional branch based on boolean condition |
| 248 | `0x73cb3c` | **MULTIEQUAL** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x73cb3c` | **MULTIEQUAL** | `(unique, 0x10000288, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x73cb3c` | **MULTIEQUAL** | `(unique, 0x1000028d, 4)` | `(register, 0x40a0, 4), (unique, 0x0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x73cb3c` | **MULTIEQUAL** | `(unique, 0x10000291, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x73cb3c` | **MULTIEQUAL** | `(unique, 0x10000295, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x73cb3c` | **MULTIEQUAL** | `(unique, 0x10000299, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x73cb48` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 255 | `0x73cb48` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(unique, 0x1000028d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x73cb4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Integer addition |
| 257 | `0x73cb50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000288, 4)` | Integer equality comparison (==) |
| 258 | `0x73cb54` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000288, 4)` | Signed integer less-than (<) |
| 259 | `0x73cb54` | **CBRANCH** | `` | `(ram, 0x73cbe8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 260 | `0x73cb58` | **CBRANCH** | `` | `(ram, 0x73cbf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 261 | `0x73cb5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000288, 4), (unique, 0x7cb00, 4)` | Integer inequality comparison (!=) |
| 262 | `0x73cb60` | **CBRANCH** | `` | `(ram, 0x73cbac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 263 | `0x73cb64` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 264 | `0x73cb64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x73cb68` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 266 | `0x73cb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 267 | `0x73cb6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x73cb70` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 269 | `0x73cb70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x73cb84` | **BRANCHIND** | `` | `(unique, 0x4bb00, 2)` | Indirect (computed) branch; target from register/memory |
| 271 | `0x73cb88` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 272 | `0x73cb88` | **CBRANCH** | `` | `(ram, 0x73cba4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 273 | `0x73cb8c` | **CALL** | `` | `(ram, 0x32a8e0, 8), (unique, 0x10000280, 8)` | Direct function call |
| 274 | `0x73cb8c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000291, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x73cb8c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000295, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x73cb8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000299, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x73cb90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 278 | `0x73cb90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000291, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x73cb90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000295, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x73cb90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000299, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x73cb90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x73cb94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 283 | `0x73cb94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x73cb98` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 285 | `0x73cb9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000278, 8)` | Load value from memory address |
| 286 | `0x73cb9c` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x73cba4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 288 | `0x73cba8` | **BRANCH** | `` | `(ram, 0x73cbb8, 1)` | Unconditional jump to target address |
| 289 | `0x73cbac` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 290 | `0x73cbac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x10000291, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x73cbac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x10000295, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x73cbac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x10000299, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x73cbb0` | **BRANCH** | `` | `(ram, 0x73cbb8, 1)` | Unconditional jump to target address |
| 294 | `0x73cbb4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x38a, 4)` | Direct copy/assignment of a value |
| 295 | `0x73cbb8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x73cbb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x10000291, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x73cbb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x10000295, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x73cbb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x10000299, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x73cbbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x73c418, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 300 | `0x73cbbc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x73cbbc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x73cbbc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x73cbe4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 304 | `0x73cbe8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| 305 | `0x73cbec` | **BRANCH** | `` | `(ram, 0x73cbb8, 1)` | Unconditional jump to target address |
| 306 | `0x73cbf0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x387, 4)` | Direct copy/assignment of a value |
| 307 | `0x73cbf4` | **BRANCH** | `` | `(ram, 0x73cbb8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_90 | (unique, 0x10000291, 4) | ? | — | 2263 | 2540 | 277 |
| local_90 | (unique, 0x1000044d, 4) | ? | — | 2262 | 2606 | 344 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2268 | 2270 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 278 | 2270 | 1992 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2269 | 2540 | 271 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2263 | 2265 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2265 | 2540 | 275 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2268 | 2269 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2264 | 2269 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2264 | 2264 | 0 |
| this | (register, 0x4000, 8) | ? | — | 664 | 2534 | 1870 |
| fVar24 | (register, 0x5160, 4) | ? | — | 200 | 2608 | 2408 |
| fVar25 | (register, 0x5220, 4) | ? | — | 286 | 2202 | 1916 |
| fVar22 | (register, 0x5120, 4) | ? | — | 162 | 2606 | 2444 |
| fVar23 | (register, 0x5140, 4) | ? | — | 181 | 2607 | 2426 |
| fVar20 | (register, 0x5040, 4) | ? | — | 352 | 364 | 12 |
| fVar20 | (register, 0x5040, 4) | ? | — | 246 | 352 | 106 |
| fVar21 | (unique, 0x1000040d, 4) | ? | — | 1470 | 2590 | 1120 |
| fVar21 | (unique, 0x10000411, 4) | ? | — | 1470 | 2591 | 1121 |
| fVar21 | (register, 0x5040, 4) | ? | — | 471 | 2589 | 2118 |
| fVar21 | (register, 0x5100, 4) | ? | — | 359 | 2595 | 2236 |
| fVar21 | (register, 0x5100, 4) | ? | — | 113 | 2169 | 2056 |
| fVar21 | (register, 0x5100, 4) | ? | — | 2169 | 2596 | 427 |
| fVar18 | (register, 0x5020, 4) | ? | — | 335 | 347 | 12 |
| fVar18 | (register, 0x5020, 4) | ? | — | 216 | 335 | 119 |
| fVar18 | (register, 0x5084, 4) | ? | — | 482 | 487 | 5 |
| uVar19 | (register, 0x5020, 8) | ? | — | 440 | 2622 | 2182 |
| fVar16 | (register, 0x5000, 4) | ? | — | 342 | 357 | 15 |
| fVar16 | (register, 0x5000, 4) | ? | — | 210 | 342 | 132 |
| fVar16 | (register, 0x5080, 4) | ? | — | 481 | 486 | 5 |
| fVar17 | (unique, 0x10000405, 4) | ? | — | 1468 | 2588 | 1120 |
| fVar17 | (unique, 0x10000409, 4) | ? | — | 1468 | 2589 | 1121 |
| fVar17 | (unique, 0x10000415, 4) | ? | — | 2170 | 2592 | 422 |
| fVar17 | (unique, 0x1000041d, 4) | ? | — | 2170 | 2594 | 424 |
| fVar17 | (unique, 0x10000421, 4) | ? | — | 2170 | 2595 | 425 |
| fVar17 | (unique, 0x10000425, 4) | ? | — | 2170 | 2596 | 426 |
| fVar17 | (register, 0x5000, 4) | ? | — | 365 | 2594 | 2229 |
| fVar17 | (register, 0x5040, 4) | ? | — | 1468 | 2591 | 1123 |
| fVar17 | (register, 0x5060, 4) | ? | — | 498 | 2588 | 2090 |
| fVar17 | (register, 0x5060, 4) | ? | — | 476 | 491 | 15 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 589 | 602 | 13 |
| iVar14 | (unique, 0x3b200, 4) | ? | — | 983 | 2599 | 1616 |
| iVar14 | (unique, 0x3b200, 4) | ? | — | 134 | 983 | 849 |
| iVar14 | (register, 0x40c8, 4) | ? | — | 983 | 1306 | 323 |
| uVar15 | (unique, 0x23700, 8) | ? | — | 749 | 1307 | 558 |
| uVar15 | (unique, 0x10000072, 8) | ? | — | 544 | 2259 | 1715 |
| uVar15 | (register, 0x4040, 8) | ? | — | 1198 | 2259 | 1061 |
| uVar15 | (register, 0x4040, 8) | ? | — | 450 | 1217 | 767 |
| uVar15 | (register, 0x40c8, 8) | ? | — | 128 | 1307 | 1179 |
| uVar15 | (register, 0x40c8, 8) | ? | — | 119 | 1307 | 1188 |
| uVar12 | (register, 0x40a8, 8) | ? | — | 65 | 544 | 479 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 742 | 1302 | 560 |
| lVar13 | (register, 0x40c0, 8) | ? | — | 742 | 2486 | 1744 |
| lVar13 | (register, 0x40c0, 8) | ? | — | 118 | 1302 | 1184 |
| iVar10 | (unique, 0x48f00, 4) | ? | — | 571 | 2537 | 1966 |
| iVar10 | (unique, 0x48f00, 4) | ? | — | 762 | 2537 | 1775 |
| iVar10 | (unique, 0x10000288, 4) | ? | — | 573 | 2537 | 1964 |
| iVar10 | (unique, 0x10000439, 4) | ? | — | 2224 | 2601 | 377 |
| iVar10 | (unique, 0x1000043d, 4) | ? | — | 2224 | 2602 | 378 |
| iVar10 | (unique, 0x10000441, 4) | ? | — | 2261 | 2603 | 342 |
| iVar10 | (unique, 0x10000445, 4) | ? | — | 2261 | 2604 | 343 |
| iVar10 | (unique, 0x10000449, 4) | ? | — | 2261 | 2605 | 344 |
| iVar10 | (register, 0x40a0, 4) | ? | — | 2224 | 2600 | 376 |
| iVar11 | (unique, 0x0, 4) | ? | — | 759 | 2539 | 1780 |
| iVar11 | (unique, 0x1000007a, 4) | ? | — | 2217 | 2605 | 388 |
| iVar11 | (unique, 0x1000028d, 4) | ? | — | 1033 | 2539 | 1506 |
| iVar11 | (unique, 0x10000429, 4) | ? | — | 2216 | 2597 | 381 |
| iVar11 | (unique, 0x10000431, 4) | ? | — | 2216 | 2599 | 383 |
| iVar11 | (unique, 0x10000435, 4) | ? | — | 2216 | 2600 | 384 |
| iVar11 | (register, 0x4008, 4) | ? | — | 664 | 2252 | 1588 |
| iVar11 | (register, 0x4008, 4) | ? | — | 2247 | 2252 | 5 |
| iVar11 | (register, 0x4008, 4) | ? | — | 2248 | 2252 | 4 |
| iVar11 | (register, 0x4008, 4) | ? | — | 2249 | 2252 | 3 |
| iVar11 | (register, 0x4008, 4) | ? | — | 2250 | 2252 | 2 |
| iVar11 | (register, 0x4008, 4) | ? | — | 2251 | 2252 | 1 |
| iVar11 | (register, 0x40a0, 4) | ? | — | 2221 | 2604 | 383 |
| iVar11 | (register, 0x40a0, 4) | ? | — | 2221 | 2222 | 1 |
| iVar11 | (register, 0x40a0, 4) | ? | — | 1026 | 2539 | 1513 |
| iVar11 | (register, 0x40a0, 4) | ? | — | 2217 | 2601 | 384 |
| iVar11 | (register, 0x40a0, 4) | ? | — | 412 | 2602 | 2190 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 69 | 2484 | 2415 |
| pPed | (register, 0x4008, 8) | ? | — | 2480 | 2482 | 2 |
| pRVar9 | (unique, 0x100003f5, 8) | ? | — | 1245 | 2586 | 1341 |
| pRVar9 | (unique, 0x100003fd, 8) | ? | — | 1245 | 2587 | 1342 |
| pRVar9 | (register, 0x4048, 8) | ? | — | 1245 | 2620 | 1375 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 664 | 729 | 65 |
| pCVar7 | (unique, 0x10000280, 8) | ? | — | 767 | 2536 | 1769 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 569 | 2536 | 1967 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 754 | 2536 | 1782 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 1222 | 2507 | 1285 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 57 | 2479 | 2422 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 738 | 1222 | 484 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 552 | 2236 | 1684 |
| sVar5 | (unique, 0x4a500, 2) | ? | — | 617 | 768 | 151 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 986 | 2518 | 1532 |
| pCVar2 | (unique, 0x100003e5, 8) | ? | — | 986 | 2584 | 1598 |
| pCVar2 | (unique, 0x100003ed, 8) | ? | — | 986 | 2585 | 1599 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 64 | 2617 | 2553 |
| pcVar1 | (unique, 0x24100, 8) | ? | — | 2498 | 2616 | 118 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowPatrolRoute * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexFollowPatrolRoute * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar7 | CPatrolRoute * | (register, 0x4000, 8) |
| pCVar7 | CPatrolRoute * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (unique, 0x10000291, 4) | 0x73cb3c | MULTIEQUAL@0x73cbac, MULTIEQUAL@0x73cbac, INDIRECT@0x73cb8c, MULTIEQUAL@0x73cb90, MULTI... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x73cb1c | MULTIEQUAL@0x73cb3c, MULTIEQUAL@0x73cbb8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x73cb90 | MULTIEQUAL@0x73cb3c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x73cbac | MULTIEQUAL@0x73cbb8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x73cbb8 | INDIRECT@0x73cbbc |
| fVar21 | (register, 0x5040, 4) | 0x73cae0 | FLOAT_MULT@0x73cae8, FLOAT_MULT@0x73cae8, COPY@0x73cb10 |
| fVar21 | (register, 0x5100, 4) | 0x73c9e0 | COPY@0x73ca5c, FLOAT_MULT@0x73ca98, FLOAT_MULT@0x73ca98, COPY@0x73caa8 |
| fVar17 | (unique, 0x10000425, 4) | 0x73caac | COPY@0x73caac |
| fVar17 | (register, 0x5040, 4) | 0x73cb14 | COPY@0x73cb18 |
| iVar14 | (unique, 0x3b200, 4) | 0x73c9e4 | INT_SEXT@0x73c9ec, INT_SEXT@0x73c9ec, INT_SEXT@0x73c9ec, COPY@0x73caa4 |
| uVar15 | (register, 0x4040, 8) | 0x73cae0 | SUBPIECE@0x73cb08, INT_ADD@0x73cb0c |
| uVar15 | (register, 0x40c8, 8) | 0x73c9e0 | INT_NOTEQUAL@0x73c9e0, SUBPIECE@0x73c9e4, INT_EQUAL@0x73caac, INT_ADD@0x73c9dc |
| lVar13 | (register, 0x40c0, 8) | 0x73c9e0 | INT_ADD@0x73c9e8, INT_ADD@0x73c9d8 |
| iVar10 | (unique, 0x10000288, 4) | 0x73cb3c | INT_NOTEQUAL@0x73cb3c, INT_EQUAL@0x73cb50, INT_SLESS@0x73cb54, INT_NOTEQUAL@0x73cb5c |
| iVar10 | (unique, 0x10000449, 4) | 0x73cb14 | COPY@0x73cb14 |
| iVar10 | (register, 0x40a0, 4) | 0x73c9e0 | COPY@0x73ca5c, COPY@0x73caa8 |
| iVar11 | (unique, 0x1000028d, 4) | 0x73cb3c | SUBPIECE@0x73cb48 |
| iVar11 | (register, 0x4008, 4) | 0x73cbb8 | CALL@0x73cbbc |
| iVar11 | (register, 0x40a0, 4) | 0x73cae0 | COPY@0x73cb10 |
| iVar11 | (register, 0x40a0, 4) | 0x73cb1c | SUBPIECE@0x73cb24, MULTIEQUAL@0x73cb3c |
| iVar11 | (register, 0x40a0, 4) | 0x73caac | INT_EQUAL@0x73cab4, COPY@0x73c9dc, MULTIEQUAL@0x73cb1c, MULTIEQUAL@0x73cb1c |
| pRVar9 | (register, 0x4048, 8) | 0x73cae0 | PTRADD@0x73cae0, PTRADD@0x73cae4, CAST@0x73cae4 |
| pCVar7 | (unique, 0x10000280, 8) | 0x73cb3c | CALL@0x73cb8c |
| pCVar7 | (register, 0x4040, 8) | 0x73c9e0 | PTRSUB@0x73c9e8, PTRSUB@0x73c9f4, PTRSUB@0x73ca04, PTRSUB@0x73ca14 |
| pCVar2 | (unique, 0x3b500, 8) | 0x73c9b0 | PTRSUB@0x73ca28, PTRSUB@0x73ca28, PTRSUB@0x73ca34, PTRSUB@0x73cac8, PTRSUB@0x73cacc |

### SSA Def-Use Graph

Nodes: 99 | Edges: 295

## Decompiler AST

Nodes: 652 | Edges: 651

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73c958 | — |
| block_1 | BlockNode | B1 | 0x73c99c | — |
| block_2 | BlockNode | B2 | 0x73c9b0 | — |
| block_3 | BlockNode | B3 | 0x73c9b0 | — |
| block_4 | BlockNode | B4 | 0x73c9bc | — |
| block_5 | BlockNode | B5 | 0x73c9e0 | — |
| block_6 | BlockNode | B6 | 0x73c9e4 | — |
| block_7 | BlockNode | B7 | 0x73c9e4 | — |
| block_8 | BlockNode | B8 | 0x73ca60 | — |
| block_9 | BlockNode | B9 | 0x73ca78 | — |
| block_10 | BlockNode | B10 | 0x73caa4 | — |
| block_11 | BlockNode | B11 | 0x73caac | — |
| block_12 | BlockNode | B12 | 0x73cab4 | — |
| block_13 | BlockNode | B13 | 0x73cabc | — |
| block_14 | BlockNode | B14 | 0x73cac4 | — |
| block_15 | BlockNode | B15 | 0x73cae0 | — |
| block_16 | BlockNode | B16 | 0x73cb08 | — |
| block_17 | BlockNode | B17 | 0x73cb14 | — |
| block_18 | BlockNode | B18 | 0x73c9d4 | — |
| block_19 | BlockNode | B19 | 0x73cb1c | — |
| block_20 | BlockNode | B20 | 0x73cbb4 | — |
| block_21 | BlockNode | B21 | 0x73cb34 | — |
| block_22 | BlockNode | B22 | 0x73cb3c | — |
| block_23 | BlockNode | B23 | 0x73cb48 | — |
| block_24 | BlockNode | B24 | 0x73cbe8 | — |
| block_25 | BlockNode | B25 | 0x73cb58 | — |
| block_26 | BlockNode | B26 | 0x73cbf0 | — |
| block_27 | BlockNode | B27 | 0x73cb5c | — |
| block_28 | BlockNode | B28 | 0x73cb64 | — |
| block_29 | BlockNode | B29 | 0x73cbac | — |
| block_30 | BlockNode | B30 | 0x73cb88 | — |
| block_31 | BlockNode | B31 | 0x73cb8c | — |
| block_32 | BlockNode | B32 | 0x73cb90 | — |
| block_33 | BlockNode | B33 | 0x73cba4 | — |
| block_34 | BlockNode | B34 | 0x73cbb8 | — |
| stmt_0 | StmtNode | assignment | 0x73c958 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | load | 0x73c984 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73c984 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | load | 0x73c988 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73c988 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73c98c | 5 |
| expr_11 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_12 | StmtNode | store | 0x73c990 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x73c990 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | load | 0x73c994 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73c994 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x73c994 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73c998 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x73c998 | 12 |
| expr_25 | ExprNode | None (ram, 0x73cbac, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | load | 0x73c99c | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73c99c | 14 |
| expr_29 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73c99c | 15 |
| expr_31 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73c99c | 16 |
| expr_33 | ExprNode | (unique, 0x10000355, 8) (unique, 0x1000029d, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73c99c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000355, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73c9a0 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73c9a0 | 19 |
| expr_39 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73c9a0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000365, 8) (unique, 0x100002ad, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73c9a0 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000365, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73c9a4 | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x73c9a8 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73c9ac | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x73c9b0 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x73c9b0 | 26 |
| expr_53 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003e5, 8), (unique, 0x100003ed, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73c9b0 | 27 |
| expr_55 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73c9b0 | 28 |
| expr_57 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x10000459, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73c9b0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000459, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73c9b8 | 30 |
| expr_61 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000461, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x73c9b8 | 31 |
| expr_63 | ExprNode | None (ram, 0x73cb1c, 1), (unique, 0x2400, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x73c9b8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000461, 4) (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x73c9c0 | 33 |
| expr_67 | ExprNode | (register, 0x5100, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x73c9c4 | 34 |
| expr_69 | ExprNode | (register, 0x40c0, 8) (const, 0x14c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73c9c8 | 35 |
| expr_71 | ExprNode | (register, 0x40c8, 8) (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x73c9d0 | 36 |
| expr_73 | ExprNode | None (ram, 0x73c9e0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x73c9d0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000439, 4) (register, 0x40a0, 4) | — | — |
| stmt_76 | StmtNode | load | 0x73c9d4 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73c9d4 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73c9d8 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0xc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73c9dc | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73c9dc | 42 |
| expr_85 | ExprNode | (unique, 0x1000043d, 4) (register, 0x40a0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x73c9e0 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (register, 0x40c8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73c9e0 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73c9e0 | 45 |
| expr_91 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73c9e0 | 46 |
| expr_93 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73c9e0 | 47 |
| expr_95 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x73c9e0 | 48 |
| expr_97 | ExprNode | (register, 0x40a0, 4) (unique, 0x10000439, 4), (unique, 0x1000043d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x73c9e4 | 49 |
| expr_99 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x73c9e4 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x73c9e4 | 51 |
| expr_103 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x40c8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x73c9e4 | 52 |
| expr_105 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x73c9e8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000f0, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73c9e8 | 54 |
| expr_109 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73c9e8 | 55 |
| expr_111 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73c9e8 | 56 |
| expr_113 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002bd, 8), (unique, 0x100000f0, 8), (const... | — | — |
| stmt_114 | StmtNode | assignment | 0x73c9ec | 57 |
| expr_115 | ExprNode | (unique, 0x10000138, 8) (unique, 0x3b200, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x73c9ec | 58 |
| expr_117 | ExprNode | (unique, 0x10000140, 8) (unique, 0x3b200, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x73c9ec | 59 |
| expr_119 | ExprNode | (unique, 0x10000148, 8) (unique, 0x3b200, 4) | — | — |
| stmt_120 | StmtNode | load | 0x73c9f0 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000465, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73c9f0 | 61 |
| expr_123 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (co... | — | — |
| stmt_124 | StmtNode | assignment | 0x73c9f0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000465, 8) (unique, 0xcb00, 8) | — | — |
| stmt_126 | StmtNode | load | 0x73c9f4 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003cd, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73c9f4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000160, 8) (register, 0x4040, 8), (const, 0x144, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73c9f4 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000160, 8), (unique, 0x10000138, 8), (const,... | — | — |
| stmt_132 | StmtNode | assignment | 0x73c9f4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000375, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73c9f4 | 67 |
| expr_135 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x10000375, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73c9fc | 68 |
| expr_137 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | load | 0x73ca04 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73ca04 | 70 |
| expr_141 | ExprNode | (unique, 0x10000178, 8) (register, 0x4040, 8), (const, 0x144, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73ca04 | 71 |
| expr_143 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x10000178, 8), (unique, 0x10000140, 8), (co... | — | — |
| stmt_144 | StmtNode | assignment | 0x73ca04 | 72 |
| expr_145 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x100002d5, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73ca04 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002dd, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | load | 0x73ca08 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000046d, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73ca08 | 75 |
| expr_151 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (co... | — | — |
| stmt_152 | StmtNode | assignment | 0x73ca08 | 76 |
| expr_153 | ExprNode | (unique, 0x1000046d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73ca0c | 77 |
| expr_155 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | load | 0x73ca14 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73ca14 | 79 |
| expr_159 | ExprNode | (unique, 0x10000198, 8) (register, 0x4040, 8), (const, 0x144, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73ca14 | 80 |
| expr_161 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x10000198, 8), (unique, 0x10000148, 8), (co... | — | — |
| stmt_162 | StmtNode | assignment | 0x73ca14 | 81 |
| expr_163 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x100002ed, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x73ca14 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f5, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | load | 0x73ca18 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000475, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x73ca18 | 84 |
| expr_169 | ExprNode | (unique, 0x10000475, 8) (unique, 0x24100, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73ca1c | 85 |
| expr_171 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | call | 0x73ca24 | 86 |
| expr_173 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x73ca24 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x1000044d, 4), (const, 0xd0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x73ca24 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x10000451, 4), (const, 0xd0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x73ca24 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x10000455, 4), (const, 0xd0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x73ca24 | 90 |
| expr_181 | ExprNode | (unique, 0x1000044d, 4) (register, 0x5120, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x73ca24 | 91 |
| expr_183 | ExprNode | (unique, 0x10000451, 4) (register, 0x5140, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x73ca24 | 92 |
| expr_185 | ExprNode | (unique, 0x10000455, 4) (register, 0x5160, 4) | — | — |
| stmt_186 | StmtNode | load | 0x73ca28 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000038d, 8) | — | — |
| stmt_188 | StmtNode | load | 0x73ca28 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x73ca28 | 95 |
| expr_191 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x73ca28 | 96 |
| expr_193 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x73ca28 | 97 |
| expr_195 | ExprNode | (unique, 0x10000305, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x73ca28 | 98 |
| expr_197 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x73ca28 | 99 |
| expr_199 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x10000305, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x73ca28 | 100 |
| expr_201 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000030d, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | load | 0x73ca2c | 101 |
| expr_203 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000047d, 8) | — | — |
| stmt_204 | StmtNode | load | 0x73ca2c | 102 |
| expr_205 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000485, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x73ca2c | 103 |
| expr_207 | ExprNode | (unique, 0xef00, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (co... | — | — |
| stmt_208 | StmtNode | assignment | 0x73ca2c | 104 |
| expr_209 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (... | — | — |
| stmt_210 | StmtNode | assignment | 0x73ca2c | 105 |
| expr_211 | ExprNode | (unique, 0x1000047d, 8) (unique, 0xef00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x73ca2c | 106 |
| expr_213 | ExprNode | (unique, 0x10000485, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_214 | StmtNode | load | 0x73ca34 | 107 |
| expr_215 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x73ca34 | 108 |
| expr_217 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x73ca34 | 109 |
| expr_219 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x73ca34 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000031d, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | load | 0x73ca38 | 111 |
| expr_223 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1000048d, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x73ca38 | 112 |
| expr_225 | ExprNode | (unique, 0x1000048d, 8) (unique, 0x24100, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x73ca40 | 113 |
| expr_227 | ExprNode | (register, 0x5240, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x73ca44 | 114 |
| expr_229 | ExprNode | (register, 0x5220, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x73ca48 | 115 |
| expr_231 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x73ca4c | 116 |
| expr_233 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff70, 4), (register, 0x5220, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x73ca4c | 117 |
| expr_235 | ExprNode | (register, 0x5220, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x73ca50 | 118 |
| expr_237 | ExprNode | (register, 0x5240, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x73ca54 | 119 |
| expr_239 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff78, 4), (register, 0x5240, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x73ca54 | 120 |
| expr_241 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x73ca5c | 121 |
| expr_243 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5220, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x73ca5c | 122 |
| expr_245 | ExprNode | None (ram, 0x73caac, 1), (unique, 0x2b00, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x73ca5c | 123 |
| expr_247 | ExprNode | (unique, 0x10000415, 4) (register, 0x5100, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x73ca5c | 124 |
| expr_249 | ExprNode | (unique, 0x10000429, 4) (register, 0x40a0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x73ca60 | 125 |
| expr_251 | ExprNode | (register, 0x5240, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x73ca64 | 126 |
| expr_253 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x73ca64 | 127 |
| expr_255 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x73ca68 | 128 |
| expr_257 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x73ca68 | 129 |
| expr_259 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x73ca6c | 130 |
| expr_261 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x73ca70 | 131 |
| expr_263 | ExprNode | (register, 0x100, 1) (register, 0x5220, 4), (register, 0x5240, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x73ca74 | 132 |
| expr_265 | ExprNode | None (ram, 0x73caac, 1), (register, 0x100, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x73ca78 | 133 |
| expr_267 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x73ca78 | 134 |
| expr_269 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x73ca7c | 135 |
| expr_271 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x73ca7c | 136 |
| expr_273 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x73ca80 | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x73ca84 | 138 |
| expr_277 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x73ca84 | 139 |
| expr_279 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x73ca88 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x73ca8c | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x73ca90 | 142 |
| expr_285 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x73ca94 | 143 |
| expr_287 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x73ca94 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x73ca98 | 145 |
| expr_291 | ExprNode | (register, 0x50c0, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x73ca9c | 146 |
| expr_293 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x73ca9c | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x73caa0 | 148 |
| expr_297 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x73caa4 | 149 |
| expr_299 | ExprNode | None (ram, 0x73caa8, 1), (register, 0x100, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x73caa4 | 150 |
| expr_301 | ExprNode | (unique, 0x1000041d, 4) (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x73caa4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000431, 4) (unique, 0x3b200, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x73caa8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000421, 4) (register, 0x5100, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x73caa8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000435, 4) (register, 0x40a0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x73caac | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (register, 0x40c8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x73caac | 155 |
| expr_311 | ExprNode | (unique, 0x10000425, 4) (unique, 0x10000415, 4), (unique, 0x10000415, 4), (un... | — | — |
| stmt_312 | StmtNode | assignment | 0x73caac | 156 |
| expr_313 | ExprNode | (register, 0x40a0, 4) (unique, 0x10000429, 4), (unique, 0x10000429, 4), (uniq... | — | — |
| stmt_314 | StmtNode | assignment | 0x73caac | 157 |
| expr_315 | ExprNode | (register, 0x5100, 4) (unique, 0x10000425, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x73cab0 | 158 |
| expr_317 | ExprNode | None (ram, 0x73c9d4, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x73cab4 | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x73cab8 | 160 |
| expr_321 | ExprNode | None (ram, 0x73cb1c, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x73cac0 | 161 |
| expr_323 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000495, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x73cac0 | 162 |
| expr_325 | ExprNode | None (ram, 0x73cb1c, 1), (unique, 0x2400, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x73cac0 | 163 |
| expr_327 | ExprNode | (unique, 0x10000495, 4) (unique, 0x48f00, 4) | — | — |
| stmt_328 | StmtNode | load | 0x73cac4 | 164 |
| expr_329 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x73cac4 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_332 | StmtNode | load | 0x73cac8 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003a5, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x73cac8 | 167 |
| expr_335 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x73cac8 | 168 |
| expr_337 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x73cac8 | 169 |
| expr_339 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x1000032d, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | load | 0x73cacc | 170 |
| expr_341 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000499, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x73cacc | 171 |
| expr_343 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x73cacc | 172 |
| expr_345 | ExprNode | (unique, 0x10000335, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x73cacc | 173 |
| expr_347 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000335, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x73cacc | 174 |
| expr_349 | ExprNode | (unique, 0x10000499, 8) (unique, 0xcb00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x73cad0 | 175 |
| expr_351 | ExprNode | (register, 0x5040, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x73cad4 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x73cad8 | 177 |
| expr_355 | ExprNode | (unique, 0x10000200, 8) (register, 0x4048, 8), (const, 0x144, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x73cad8 | 178 |
| expr_357 | ExprNode | (unique, 0x10000345, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x73cad8 | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000345, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x73cadc | 180 |
| expr_361 | ExprNode | (register, 0x40a0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x73cadc | 181 |
| expr_363 | ExprNode | (unique, 0x100003f5, 8) (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x73cadc | 182 |
| expr_365 | ExprNode | (unique, 0x1000040d, 4) (register, 0x5040, 4) | — | — |
| stmt_366 | StmtNode | load | 0x73cae0 | 183 |
| expr_367 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000218, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x73cae0 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x10000072, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x73cae0 | 185 |
| expr_371 | ExprNode | (register, 0x4048, 8) (unique, 0x100003f5, 8), (unique, 0x100003fd, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x73cae0 | 186 |
| expr_373 | ExprNode | (register, 0x5040, 4) (unique, 0x1000040d, 4), (unique, 0x10000411, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x73cae0 | 187 |
| expr_375 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x1000007a, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x73cae0 | 188 |
| expr_377 | ExprNode | (unique, 0x100004a1, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_378 | StmtNode | assignment | 0x73cae0 | 189 |
| expr_379 | ExprNode | (unique, 0x10000218, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x73cae0 | 190 |
| expr_381 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100004a1, 8) | — | — |
| stmt_382 | StmtNode | load | 0x73cae4 | 191 |
| expr_383 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x100004a9, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x73cae4 | 192 |
| expr_385 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x73cae4 | 193 |
| expr_387 | ExprNode | (unique, 0x100004a9, 8) (register, 0x4048, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x73cae8 | 194 |
| expr_389 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x73caec | 195 |
| expr_391 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x73caf0 | 196 |
| expr_393 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x73caf0 | 197 |
| expr_395 | ExprNode | (register, 0x5084, 4) (register, 0x5024, 4), (register, 0x5084, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x73caf0 | 198 |
| expr_397 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x73caf0 | 199 |
| expr_399 | ExprNode | (register, 0x5024, 4) (unique, 0x100003d5, 8), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x73caf0 | 200 |
| expr_401 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x73caf0 | 201 |
| expr_403 | ExprNode | (register, 0x5084, 4) (unique, 0x100003dd, 8), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x73caf0 | 202 |
| expr_405 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x100004b9, 8), (const, 0x20, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x73caf0 | 203 |
| expr_407 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x100004b1, 8), (const, 0x20, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x73caf0 | 204 |
| expr_409 | ExprNode | (unique, 0x100004b1, 8) (register, 0x5080, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x73caf0 | 205 |
| expr_411 | ExprNode | (unique, 0x100004b9, 8) (register, 0x5020, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x73caf4 | 206 |
| expr_413 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x73caf4 | 207 |
| expr_415 | ExprNode | (register, 0x5084, 4) (register, 0x5084, 4), (register, 0x5084, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x73caf8 | 208 |
| expr_417 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x73caf8 | 209 |
| expr_419 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x73cb00 | 210 |
| expr_421 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5084, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x73cb04 | 211 |
| expr_423 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x73cb08 | 212 |
| expr_425 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x73cb08 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x73cb08 | 214 |
| expr_429 | ExprNode | (unique, 0x10000405, 4) (register, 0x5060, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x73cb08 | 215 |
| expr_431 | ExprNode | (unique, 0x10000441, 4) (register, 0x4040, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x73cb0c | 216 |
| expr_433 | ExprNode | (unique, 0x10000072, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x73cb10 | 217 |
| expr_435 | ExprNode | (unique, 0x10000409, 4) (register, 0x5040, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x73cb10 | 218 |
| expr_437 | ExprNode | (unique, 0x10000445, 4) (register, 0x40a0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x73cb14 | 219 |
| expr_439 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (unique, 0x10000072, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x73cb14 | 220 |
| expr_441 | ExprNode | (register, 0x5040, 4) (unique, 0x10000405, 4), (unique, 0x10000409, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x73cb14 | 221 |
| expr_443 | ExprNode | (unique, 0x10000449, 4) (unique, 0x10000441, 4), (unique, 0x10000445, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x73cb14 | 222 |
| expr_445 | ExprNode | (unique, 0x1000007a, 4) (unique, 0x10000449, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x73cb18 | 223 |
| expr_447 | ExprNode | None (ram, 0x73cae0, 1), (register, 0x108, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x73cb18 | 224 |
| expr_449 | ExprNode | (unique, 0x100003fd, 8) (register, 0x4048, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x73cb18 | 225 |
| expr_451 | ExprNode | (unique, 0x10000411, 4) (register, 0x5040, 4) | — | — |
| stmt_452 | StmtNode | load | 0x73cb1c | 226 |
| expr_453 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x73cb1c | 227 |
| expr_455 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_456 | StmtNode | assignment | 0x73cb1c | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x73cb1c | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x73cb1c | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x73cb1c | 231 |
| expr_463 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73c958 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x73c984 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x73c984 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 3 | 0x73c988 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x73c988 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x73c98c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 6 | 0x73c990 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 7 | 0x73c990 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 8 | 0x73c994 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 9 | 0x73c994 | (register, 0x40a8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a8, 8) | (unique, 0x48f00, 4) | inferred |
| 10 | 0x73c994 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x73c998 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x73c998 | if ((unique, 0x31500, 1)) goto (ram, 0x73cbac, 1) |  | (ram, 0x73cbac, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x73c99c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x73c99c | (unique, 0x100000c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x73c99c | (unique, 0x1000029d, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 16 | 0x73c99c | (unique, 0x10000355, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (unique, 0x1000029d, 8), (const, 0x0, 8) | inferred |
| 17 | 0x73c99c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000355, 8), (const, 0x18, 8) | inferred |
| 18 | 0x73c9a0 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x73c9a0 | (unique, 0x100002ad, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 20 | 0x73c9a0 | (unique, 0x10000365, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x100002ad, 8), (const, 0x0, 8) | inferred |
| 21 | 0x73c9a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000365, 8), (const, 0x8, 8) | inferred |
| 22 | 0x73c9a4 | (register, 0x40a0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a0, 4) | (const, 0xffffffff, 4) | inferred |
| 23 | 0x73c9a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 24 | 0x73c9ac | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 25 | 0x73c9b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x73c9b0 | (unique, 0x3b500, 8) = phi((unique, 0x100003e5, 8), (unique, 0x100003ed, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003e5, 8), (unique, 0x100003ed, 8) | inferred |
| 27 | 0x73c9b0 | (unique, 0x100003e5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003e5, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x73c9b0 | (unique, 0x100003ed, 8) = copy((unique, 0x10000459, 8)) | (unique, 0x100003ed, 8) | (unique, 0x10000459, 8) | inferred |
| 29 | 0x73c9b0 | (unique, 0x10000459, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000459, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x73c9b8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000461, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000461, 4) | inferred |
| 31 | 0x73c9b8 | if ((unique, 0x2400, 1)) goto (ram, 0x73cb1c, 1) |  | (ram, 0x73cb1c, 1), (unique, 0x2400, 1) | inferred |
| 32 | 0x73c9b8 | (unique, 0x10000461, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000461, 4) | (unique, 0x48f00, 4) | inferred |
| 33 | 0x73c9c0 | (register, 0x5100, 4) = copy((const, 0x7f7fffff, 4)) | (register, 0x5100, 4) | (const, 0x7f7fffff, 4) | inferred |
| 34 | 0x73c9c4 | (register, 0x40c0, 8) = copy((const, 0x14c, 8)) | (register, 0x40c0, 8) | (const, 0x14c, 8) | inferred |
| 35 | 0x73c9c8 | (register, 0x40c8, 8) = copy((const, 0x1, 8)) | (register, 0x40c8, 8) | (const, 0x1, 8) | inferred |
| 36 | 0x73c9d0 | branch((ram, 0x73c9e0, 1)) |  | (ram, 0x73c9e0, 1) | inferred |
| 37 | 0x73c9d0 | (unique, 0x10000439, 4) = copy((register, 0x40a0, 4)) | (unique, 0x10000439, 4) | (register, 0x40a0, 4) | inferred |
| 38 | 0x73c9d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x73c9d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 40 | 0x73c9d8 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0xc, 8) | exact |
| 41 | 0x73c9dc | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 42 | 0x73c9dc | (unique, 0x1000043d, 4) = copy((register, 0x40a0, 4)) | (unique, 0x1000043d, 4) | (register, 0x40a0, 4) | inferred |
| 43 | 0x73c9e0 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (register, 0x40c8, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x40c8, 8) | inferred |
| 44 | 0x73c9e0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 45 | 0x73c9e0 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x73c9e0 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x73c9e0 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 48 | 0x73c9e0 | (register, 0x40a0, 4) = phi((unique, 0x10000439, 4), (unique, 0x1000043d, 4)) | (register, 0x40a0, 4) | (unique, 0x10000439, 4), (unique, 0x1000043d, 4) | inferred |
| 49 | 0x73c9e4 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x73c9e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 51 | 0x73c9e4 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x40c8, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x40c8, 4) | inferred |
| 52 | 0x73c9e4 | (register, 0x40c8, 4) = subpiece((register, 0x40c8, 8), (const, 0x0, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 8), (const, 0x0, 4) | inferred |
| 53 | 0x73c9e8 | (unique, 0x100000f0, 8) = (register, 0x40c0, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x100000f0, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 54 | 0x73c9e8 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100000f8, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 55 | 0x73c9e8 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 56 | 0x73c9e8 | (unique, 0x24100, 8) = ptradd((unique, 0x100002bd, 8), (unique, 0x100000f0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100002bd, 8), (unique, 0x100000f0, 8), (const, 0x1, 8) | inferred |
| 57 | 0x73c9ec | (unique, 0x10000138, 8) = int_sext((unique, 0x3b200, 4)) | (unique, 0x10000138, 8) | (unique, 0x3b200, 4) | inferred |
| 58 | 0x73c9ec | (unique, 0x10000140, 8) = int_sext((unique, 0x3b200, 4)) | (unique, 0x10000140, 8) | (unique, 0x3b200, 4) | inferred |
| 59 | 0x73c9ec | (unique, 0x10000148, 8) = int_sext((unique, 0x3b200, 4)) | (unique, 0x10000148, 8) | (unique, 0x3b200, 4) | inferred |
| 60 | 0x73c9f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000465, 8) | exact |
| 61 | 0x73c9f0 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 62 | 0x73c9f0 | (unique, 0x10000465, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000465, 8) | (unique, 0xcb00, 8) | inferred |
| 63 | 0x73c9f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003cd, 8) | exact |
| 64 | 0x73c9f4 | (unique, 0x10000160, 8) = ptrsub((register, 0x4040, 8), (const, 0x144, 8)) | (unique, 0x10000160, 8) | (register, 0x4040, 8), (const, 0x144, 8) | inferred |
| 65 | 0x73c9f4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000160, 8), (unique, 0x10000138, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000160, 8), (unique, 0x10000138, 8), (const, 0xc, 8) | inferred |
| 66 | 0x73c9f4 | (unique, 0x10000375, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x73c9f4 | (unique, 0x100003cd, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0x10000375, 8), (const, 0x0, 8) | inferred |
| 68 | 0x73c9fc | (register, 0x5120, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x73ca04 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x73ca04 | (unique, 0x10000178, 8) = ptrsub((register, 0x4040, 8), (const, 0x144, 8)) | (unique, 0x10000178, 8) | (register, 0x4040, 8), (const, 0x144, 8) | inferred |
| 71 | 0x73ca04 | (unique, 0x100002d5, 8) = ptradd((unique, 0x10000178, 8), (unique, 0x10000140, 8), (const, 0xc, 8)) | (unique, 0x100002d5, 8) | (unique, 0x10000178, 8), (unique, 0x10000140, 8), (const, 0xc, 8) | inferred |
| 72 | 0x73ca04 | (unique, 0x100002dd, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0x100002d5, 8), (const, 0x0, 8) | inferred |
| 73 | 0x73ca04 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002dd, 8), (const, 0x4, 8) | inferred |
| 74 | 0x73ca08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000046d, 8) | exact |
| 75 | 0x73ca08 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 76 | 0x73ca08 | (unique, 0x1000046d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000046d, 8) | (unique, 0xcb00, 8) | inferred |
| 77 | 0x73ca0c | (register, 0x5140, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 78 | 0x73ca14 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x73ca14 | (unique, 0x10000198, 8) = ptrsub((register, 0x4040, 8), (const, 0x144, 8)) | (unique, 0x10000198, 8) | (register, 0x4040, 8), (const, 0x144, 8) | inferred |
| 80 | 0x73ca14 | (unique, 0x100002ed, 8) = ptradd((unique, 0x10000198, 8), (unique, 0x10000148, 8), (const, 0xc, 8)) | (unique, 0x100002ed, 8) | (unique, 0x10000198, 8), (unique, 0x10000148, 8), (const, 0xc, 8) | inferred |
| 81 | 0x73ca14 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x100002ed, 8), (const, 0x0, 8) | inferred |
| 82 | 0x73ca14 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f5, 8), (const, 0x8, 8) | inferred |
| 83 | 0x73ca18 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000475, 8) | exact |
| 84 | 0x73ca18 | (unique, 0x10000475, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000475, 8) | (unique, 0x24100, 8) | inferred |
| 85 | 0x73ca1c | (register, 0x5160, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 86 | 0x73ca24 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 87 | 0x73ca24 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x1000044d, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x1000044d, 4), (const, 0xd0, 4) | inferred |
| 88 | 0x73ca24 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x10000451, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000451, 4), (const, 0xd0, 4) | inferred |
| 89 | 0x73ca24 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x10000455, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000455, 4), (const, 0xd0, 4) | inferred |
| 90 | 0x73ca24 | (unique, 0x1000044d, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000044d, 4) | (register, 0x5120, 4) | inferred |
| 91 | 0x73ca24 | (unique, 0x10000451, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000451, 4) | (register, 0x5140, 4) | inferred |
| 92 | 0x73ca24 | (unique, 0x10000455, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000455, 4) | (register, 0x5160, 4) | inferred |
| 93 | 0x73ca28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000038d, 8) | exact |
| 94 | 0x73ca28 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 95 | 0x73ca28 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 96 | 0x73ca28 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 97 | 0x73ca28 | (unique, 0x10000305, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 98 | 0x73ca28 | (unique, 0x1000030d, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 99 | 0x73ca28 | (unique, 0x1000038d, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0x10000305, 8), (const, 0x0, 8) | inferred |
| 100 | 0x73ca28 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000030d, 8), (const, 0x4, 8) | inferred |
| 101 | 0x73ca2c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000047d, 8) | exact |
| 102 | 0x73ca2c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000485, 8) | exact |
| 103 | 0x73ca2c | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 104 | 0x73ca2c | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 105 | 0x73ca2c | (unique, 0x1000047d, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000047d, 8) | (unique, 0xef00, 8) | inferred |
| 106 | 0x73ca2c | (unique, 0x10000485, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000485, 8) | (unique, 0x1a2300, 8) | inferred |
| 107 | 0x73ca34 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x73ca34 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 109 | 0x73ca34 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 110 | 0x73ca34 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031d, 8), (const, 0x8, 8) | inferred |
| 111 | 0x73ca38 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1000048d, 8) | exact |
| 112 | 0x73ca38 | (unique, 0x1000048d, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000048d, 8) | (unique, 0x24100, 8) | inferred |
| 113 | 0x73ca40 | (register, 0x5240, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5240, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 114 | 0x73ca44 | (register, 0x5220, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5220, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 115 | 0x73ca48 | (register, 0x5240, 4) = float_mult((register, 0x5240, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 116 | 0x73ca4c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff70, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff70, 4), (register, 0x5220, 4) | inferred |
| 117 | 0x73ca4c | (register, 0x5220, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 118 | 0x73ca50 | (register, 0x5240, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5240, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 119 | 0x73ca54 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff78, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff78, 4), (register, 0x5240, 4) | inferred |
| 120 | 0x73ca54 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 121 | 0x73ca5c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5220, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5220, 4) | inferred |
| 122 | 0x73ca5c | if ((unique, 0x2b00, 1)) goto (ram, 0x73caac, 1) |  | (ram, 0x73caac, 1), (unique, 0x2b00, 1) | inferred |
| 123 | 0x73ca5c | (unique, 0x10000415, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000415, 4) | (register, 0x5100, 4) | inferred |
| 124 | 0x73ca5c | (unique, 0x10000429, 4) = copy((register, 0x40a0, 4)) | (unique, 0x10000429, 4) | (register, 0x40a0, 4) | inferred |
| 125 | 0x73ca60 | (register, 0x5240, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5240, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 126 | 0x73ca64 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 127 | 0x73ca64 | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 128 | 0x73ca68 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 129 | 0x73ca68 | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 130 | 0x73ca6c | (register, 0x5240, 4) = float_sqrt((register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4) | inferred |
| 131 | 0x73ca70 | (register, 0x100, 1) = float_less((register, 0x5220, 4), (register, 0x5240, 4)) | (register, 0x100, 1) | (register, 0x5220, 4), (register, 0x5240, 4) | inferred |
| 132 | 0x73ca74 | if ((register, 0x100, 1)) goto (ram, 0x73caac, 1) |  | (ram, 0x73caac, 1), (register, 0x100, 1) | inferred |
| 133 | 0x73ca78 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (stack, 0xffffffffffffff74, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 134 | 0x73ca78 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 135 | 0x73ca7c | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 136 | 0x73ca7c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 137 | 0x73ca80 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 138 | 0x73ca84 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 139 | 0x73ca84 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 140 | 0x73ca88 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 141 | 0x73ca8c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 142 | 0x73ca90 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 143 | 0x73ca94 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 144 | 0x73ca94 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 145 | 0x73ca98 | (register, 0x50c0, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x50c0, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 146 | 0x73ca9c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 147 | 0x73ca9c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 148 | 0x73caa0 | (register, 0x100, 1) = float_lessequal((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 149 | 0x73caa4 | if ((register, 0x100, 1)) goto (ram, 0x73caa8, 1) |  | (ram, 0x73caa8, 1), (register, 0x100, 1) | inferred |
| 150 | 0x73caa4 | (unique, 0x1000041d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000041d, 4) | (register, 0x5000, 4) | inferred |
| 151 | 0x73caa4 | (unique, 0x10000431, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000431, 4) | (unique, 0x3b200, 4) | inferred |
| 152 | 0x73caa8 | (unique, 0x10000421, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000421, 4) | (register, 0x5100, 4) | inferred |
| 153 | 0x73caa8 | (unique, 0x10000435, 4) = copy((register, 0x40a0, 4)) | (unique, 0x10000435, 4) | (register, 0x40a0, 4) | inferred |
| 154 | 0x73caac | (register, 0x108, 1) = int_equal((register, 0x40a8, 8), (register, 0x40c8, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x40c8, 8) | inferred |
| 155 | 0x73caac | (unique, 0x10000425, 4) = phi((unique, 0x10000415, 4), (unique, 0x10000415, 4), (unique, 0x1000041d, 4), (unique, 0x10000421, 4)) | (unique, 0x10000425, 4) | (unique, 0x10000415, 4), (unique, 0x10000415, 4), (unique, 0x100004... | inferred |
| 156 | 0x73caac | (register, 0x40a0, 4) = phi((unique, 0x10000429, 4), (unique, 0x10000429, 4), (unique, 0x10000431, 4), (unique, 0x10000435, 4)) | (register, 0x40a0, 4) | (unique, 0x10000429, 4), (unique, 0x10000429, 4), (unique, 0x100004... | inferred |
| 157 | 0x73caac | (register, 0x5100, 4) = copy((unique, 0x10000425, 4)) | (register, 0x5100, 4) | (unique, 0x10000425, 4) | inferred |
| 158 | 0x73cab0 | if ((register, 0x108, 1)) goto (ram, 0x73c9d4, 1) |  | (ram, 0x73c9d4, 1), (register, 0x108, 1) | inferred |
| 159 | 0x73cab4 | (register, 0x108, 1) = int_equal((register, 0x40a0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | inferred |
| 160 | 0x73cab8 | if ((register, 0x108, 1)) goto (ram, 0x73cb1c, 1) |  | (ram, 0x73cb1c, 1), (register, 0x108, 1) | inferred |
| 161 | 0x73cac0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000495, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000495, 4) | inferred |
| 162 | 0x73cac0 | if ((unique, 0x2400, 1)) goto (ram, 0x73cb1c, 1) |  | (ram, 0x73cb1c, 1), (unique, 0x2400, 1) | inferred |
| 163 | 0x73cac0 | (unique, 0x10000495, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000495, 4) | (unique, 0x48f00, 4) | inferred |
| 164 | 0x73cac4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x73cac4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 166 | 0x73cac8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003a5, 8) | exact |
| 167 | 0x73cac8 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 168 | 0x73cac8 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 169 | 0x73cac8 | (unique, 0x100003a5, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (unique, 0x1000032d, 8), (const, 0x0, 8) | inferred |
| 170 | 0x73cacc | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000499, 8) | exact |
| 171 | 0x73cacc | (unique, 0x100001f0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 172 | 0x73cacc | (unique, 0x10000335, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 173 | 0x73cacc | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000335, 8), (const, 0x4, 8) | inferred |
| 174 | 0x73cacc | (unique, 0x10000499, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000499, 8) | (unique, 0xcb00, 8) | inferred |
| 175 | 0x73cad0 | (register, 0x5040, 4) = copy((const, 0x7f7fffff, 4)) | (register, 0x5040, 4) | (const, 0x7f7fffff, 4) | inferred |
| 176 | 0x73cad4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 177 | 0x73cad8 | (unique, 0x10000200, 8) = ptrsub((register, 0x4048, 8), (const, 0x144, 8)) | (unique, 0x10000200, 8) | (register, 0x4048, 8), (const, 0x144, 8) | inferred |
| 178 | 0x73cad8 | (unique, 0x10000345, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 179 | 0x73cad8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000345, 8), (const, 0x4, 8) | inferred |
| 180 | 0x73cadc | (register, 0x40a0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a0, 4) | (const, 0xffffffff, 4) | inferred |
| 181 | 0x73cadc | (unique, 0x100003f5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003f5, 8) | (unique, 0x23700, 8) | inferred |
| 182 | 0x73cadc | (unique, 0x1000040d, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000040d, 4) | (register, 0x5040, 4) | inferred |
| 183 | 0x73cae0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000218, 8) | exact |
| 184 | 0x73cae0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x10000072, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x10000072, 8) | inferred |
| 185 | 0x73cae0 | (register, 0x4048, 8) = phi((unique, 0x100003f5, 8), (unique, 0x100003fd, 8)) | (register, 0x4048, 8) | (unique, 0x100003f5, 8), (unique, 0x100003fd, 8) | inferred |
| 186 | 0x73cae0 | (register, 0x5040, 4) = phi((unique, 0x1000040d, 4), (unique, 0x10000411, 4)) | (register, 0x5040, 4) | (unique, 0x1000040d, 4), (unique, 0x10000411, 4) | inferred |
| 187 | 0x73cae0 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x1000007a, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x1000007a, 4) | inferred |
| 188 | 0x73cae0 | (unique, 0x100004a1, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x100004a1, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 189 | 0x73cae0 | (unique, 0x10000218, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 190 | 0x73cae0 | (unique, 0xcb00, 8) = cast((unique, 0x100004a1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004a1, 8) | inferred |
| 191 | 0x73cae4 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x100004a9, 8) | exact |
| 192 | 0x73cae4 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 193 | 0x73cae4 | (unique, 0x100004a9, 8) = cast((register, 0x4048, 8)) | (unique, 0x100004a9, 8) | (register, 0x4048, 8) | inferred |
| 194 | 0x73cae8 | (register, 0x50a0, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 195 | 0x73caec | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 196 | 0x73caf0 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 197 | 0x73caf0 | (register, 0x5084, 4) = float_sub((register, 0x5024, 4), (register, 0x5084, 4)) | (register, 0x5084, 4) | (register, 0x5024, 4), (register, 0x5084, 4) | inferred |
| 198 | 0x73caf0 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 199 | 0x73caf0 | (register, 0x5024, 4) = subpiece((unique, 0x100003d5, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x100003d5, 8), (const, 0x0, 4) | inferred |
| 200 | 0x73caf0 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 201 | 0x73caf0 | (register, 0x5084, 4) = subpiece((unique, 0x100003dd, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x100003dd, 8), (const, 0x0, 4) | inferred |
| 202 | 0x73caf0 | (unique, 0x100003d5, 8) = int_right((unique, 0x100004b9, 8), (const, 0x20, 4)) | (unique, 0x100003d5, 8) | (unique, 0x100004b9, 8), (const, 0x20, 4) | inferred |
| 203 | 0x73caf0 | (unique, 0x100003dd, 8) = int_right((unique, 0x100004b1, 8), (const, 0x20, 4)) | (unique, 0x100003dd, 8) | (unique, 0x100004b1, 8), (const, 0x20, 4) | inferred |
| 204 | 0x73caf0 | (unique, 0x100004b1, 8) = cast((register, 0x5080, 8)) | (unique, 0x100004b1, 8) | (register, 0x5080, 8) | inferred |
| 205 | 0x73caf0 | (unique, 0x100004b9, 8) = cast((register, 0x5020, 8)) | (unique, 0x100004b9, 8) | (register, 0x5020, 8) | inferred |
| 206 | 0x73caf4 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 207 | 0x73caf4 | (register, 0x5084, 4) = float_mult((register, 0x5084, 4), (register, 0x5084, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4), (register, 0x5084, 4) | inferred |
| 208 | 0x73caf8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 209 | 0x73caf8 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 210 | 0x73cb00 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5084, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5084, 4) | inferred |
| 211 | 0x73cb04 | (register, 0x100, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 212 | 0x73cb08 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 213 | 0x73cb08 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 214 | 0x73cb08 | (unique, 0x10000405, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000405, 4) | (register, 0x5060, 4) | inferred |
| 215 | 0x73cb08 | (unique, 0x10000441, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000441, 4) | (register, 0x4040, 4) | inferred |
| 216 | 0x73cb0c | (unique, 0x10000072, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000072, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 217 | 0x73cb10 | (unique, 0x10000409, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000409, 4) | (register, 0x5040, 4) | inferred |
| 218 | 0x73cb10 | (unique, 0x10000445, 4) = copy((register, 0x40a0, 4)) | (unique, 0x10000445, 4) | (register, 0x40a0, 4) | inferred |
| 219 | 0x73cb14 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (unique, 0x10000072, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (unique, 0x10000072, 8) | inferred |
| 220 | 0x73cb14 | (register, 0x5040, 4) = phi((unique, 0x10000405, 4), (unique, 0x10000409, 4)) | (register, 0x5040, 4) | (unique, 0x10000405, 4), (unique, 0x10000409, 4) | inferred |
| 221 | 0x73cb14 | (unique, 0x10000449, 4) = phi((unique, 0x10000441, 4), (unique, 0x10000445, 4)) | (unique, 0x10000449, 4) | (unique, 0x10000441, 4), (unique, 0x10000445, 4) | inferred |
| 222 | 0x73cb14 | (unique, 0x1000007a, 4) = copy((unique, 0x10000449, 4)) | (unique, 0x1000007a, 4) | (unique, 0x10000449, 4) | inferred |
| 223 | 0x73cb18 | if ((register, 0x108, 1)) goto (ram, 0x73cae0, 1) |  | (ram, 0x73cae0, 1), (register, 0x108, 1) | inferred |
| 224 | 0x73cb18 | (unique, 0x100003fd, 8) = copy((register, 0x4048, 8)) | (unique, 0x100003fd, 8) | (register, 0x4048, 8) | inferred |
| 225 | 0x73cb18 | (unique, 0x10000411, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000411, 4) | (register, 0x5040, 4) | inferred |
| 226 | 0x73cb1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 227 | 0x73cb1c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x1000007a, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 228 | 0x73cb1c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 229 | 0x73cb1c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 230 | 0x73cb1c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 231 | 0x73cb1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 232 | 0x73cb24 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 233 | 0x73cb24 | (unique, 0x74a00, 2) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 234 | 0x73cb24 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 235 | 0x73cb28 | (unique, 0x74700, 1) = int_and((unique, 0x4a100, 1), (const, 0xfd, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xfd, 1) | inferred |
| 236 | 0x73cb2c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 237 | 0x73cb2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 238 | 0x73cb30 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000005f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005f, 1), (const, 0x0, 1) | inferred |
| 239 | 0x73cb30 | if ((unique, 0x30c00, 1)) goto (ram, 0x73cbb4, 1) |  | (ram, 0x73cbb4, 1), (unique, 0x30c00, 1) | inferred |
| 240 | 0x73cb30 | (unique, 0x1000005e, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000005e, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 241 | 0x73cb30 | (unique, 0x1000005f, 1) = int_and((unique, 0x1000005e, 1), (const, 0x1, 1)) | (unique, 0x1000005f, 1) | (unique, 0x1000005e, 1), (const, 0x1, 1) | inferred |
| 242 | 0x73cb34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 243 | 0x73cb34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 244 | 0x73cb38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000248, 8) | exact |
| 245 | 0x73cb38 | (unique, 0x10000248, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x73cb3c | (unique, 0x1000028c, 1) = int_notequal((unique, 0x10000288, 4), (const, 0x0, 4)) | (unique, 0x1000028c, 1) | (unique, 0x10000288, 4), (const, 0x0, 4) | inferred |
| 247 | 0x73cb3c | if ((unique, 0x1000028c, 1)) goto (ram, 0x73cba4, 1) |  | (ram, 0x73cba4, 1), (unique, 0x1000028c, 1) | inferred |
| 248 | 0x73cb3c | (unique, 0x10000280, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 249 | 0x73cb3c | (unique, 0x10000288, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000288, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 250 | 0x73cb3c | (unique, 0x1000028d, 4) = phi((register, 0x40a0, 4), (unique, 0x0, 4)) | (unique, 0x1000028d, 4) | (register, 0x40a0, 4), (unique, 0x0, 4) | inferred |
| 251 | 0x73cb3c | (unique, 0x10000291, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x10000291, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 252 | 0x73cb3c | (unique, 0x10000295, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (unique, 0x10000295, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 253 | 0x73cb3c | (unique, 0x10000299, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x10000299, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 254 | 0x73cb48 | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 255 | 0x73cb48 | (unique, 0x7c800, 2) = subpiece((unique, 0x1000028d, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (unique, 0x1000028d, 4), (const, 0x0, 4) | inferred |
| 256 | 0x73cb4c | (unique, 0x22f00, 4) = (unique, 0x7cb00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x7cb00, 4), (const, 0x1, 4) | exact |
| 257 | 0x73cb50 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x10000288, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x10000288, 4) | inferred |
| 258 | 0x73cb54 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x10000288, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x10000288, 4) | inferred |
| 259 | 0x73cb54 | if ((unique, 0x2400, 1)) goto (ram, 0x73cbe8, 1) |  | (ram, 0x73cbe8, 1), (unique, 0x2400, 1) | inferred |
| 260 | 0x73cb58 | if ((register, 0x108, 1)) goto (ram, 0x73cbf0, 1) |  | (ram, 0x73cbf0, 1), (register, 0x108, 1) | inferred |
| 261 | 0x73cb5c | (register, 0x108, 1) = int_notequal((unique, 0x10000288, 4), (unique, 0x7cb00, 4)) | (register, 0x108, 1) | (unique, 0x10000288, 4), (unique, 0x7cb00, 4) | inferred |
| 262 | 0x73cb60 | if ((register, 0x108, 1)) goto (ram, 0x73cbac, 1) |  | (ram, 0x73cbac, 1), (register, 0x108, 1) | inferred |
| 263 | 0x73cb64 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 264 | 0x73cb64 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 265 | 0x73cb68 | (unique, 0x74a00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 266 | 0x73cb6c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 267 | 0x73cb6c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 268 | 0x73cb70 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 269 | 0x73cb70 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 270 | 0x73cb84 | goto *((unique, 0x4bb00, 2)) |  | (unique, 0x4bb00, 2) | inferred |
| 271 | 0x73cb88 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 272 | 0x73cb88 | if ((unique, 0x31300, 1)) goto (ram, 0x73cba4, 1) |  | (ram, 0x73cba4, 1), (unique, 0x31300, 1) | inferred |
| 273 | 0x73cb8c | (ram, 0x32a8e0, 8)((unique, 0x10000280, 8)) |  | (ram, 0x32a8e0, 8), (unique, 0x10000280, 8) | inferred |
| 274 | 0x73cb8c | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x10000291, 4), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000291, 4), (const, 0x2ff, 4) | inferred |
| 275 | 0x73cb8c | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x10000295, 4), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000295, 4), (const, 0x2ff, 4) | inferred |
| 276 | 0x73cb8c | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x10000299, 4), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000299, 4), (const, 0x2ff, 4) | inferred |
| 277 | 0x73cb90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 278 | 0x73cb90 | (stack, 0xffffffffffffff70, 4) = phi((unique, 0x10000291, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000291, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 279 | 0x73cb90 | (stack, 0xffffffffffffff74, 4) = phi((unique, 0x10000295, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000295, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 280 | 0x73cb90 | (stack, 0xffffffffffffff78, 4) = phi((unique, 0x10000299, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000299, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 281 | 0x73cb90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 282 | 0x73cb94 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 283 | 0x73cb94 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 284 | 0x73cb98 | (unique, 0x0, 4) = copy((const, 0x0, 4)) | (unique, 0x0, 4) | (const, 0x0, 4) | inferred |
| 285 | 0x73cb9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000278, 8) | exact |
| 286 | 0x73cb9c | (unique, 0x10000278, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 287 | 0x73cba4 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 288 | 0x73cba8 | branch((ram, 0x73cbb8, 1)) |  | (ram, 0x73cbb8, 1) | inferred |
| 289 | 0x73cbac | (register, 0x4008, 4) = copy((const, 0xc8, 4)) | (register, 0x4008, 4) | (const, 0xc8, 4) | inferred |
| 290 | 0x73cbac | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (unique, 0x10000291, 4), (unique, 0x10000291, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (unique, 0x10000291, 4), (unique, 0... | inferred |
| 291 | 0x73cbac | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (unique, 0x10000295, 4), (unique, 0x10000295, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (unique, 0x10000295, 4), (unique, 0... | inferred |
| 292 | 0x73cbac | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (unique, 0x10000299, 4), (unique, 0x10000299, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (unique, 0x10000299, 4), (unique, 0... | inferred |
| 293 | 0x73cbb0 | branch((ram, 0x73cbb8, 1)) |  | (ram, 0x73cbb8, 1) | inferred |
| 294 | 0x73cbb4 | (register, 0x4008, 4) = copy((const, 0x38a, 4)) | (register, 0x4008, 4) | (const, 0x38a, 4) | inferred |
| 295 | 0x73cbb8 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 296 | 0x73cbb8 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (unique, 0x10000291, 4), (unique, 0x10000291, 4), (unique, 0x10000291, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (unique, 0x10000291, 4), (unique, 0... | inferred |
| 297 | 0x73cbb8 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (unique, 0x10000295, 4), (unique, 0x10000295, 4), (unique, 0x10000295, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (unique, 0x10000295, 4), (unique, 0... | inferred |
| 298 | 0x73cbb8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (unique, 0x10000299, 4), (unique, 0x10000299, 4), (unique, 0x10000299, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (unique, 0x10000299, 4), (unique, 0... | inferred |
| 299 | 0x73cbbc | (register, 0x4000, 8) = (ram, 0x73c418, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x73c418, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 300 | 0x73cbbc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x298, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x298, 4) | inferred |
| 301 | 0x73cbbc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x298, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x298, 4) | inferred |
| 302 | 0x73cbbc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x298, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x298, 4) | inferred |
| 303 | 0x73cbe4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 304 | 0x73cbe8 | (register, 0x4008, 4) = copy((const, 0x384, 4)) | (register, 0x4008, 4) | (const, 0x384, 4) | inferred |
| 305 | 0x73cbec | branch((ram, 0x73cbb8, 1)) |  | (ram, 0x73cbb8, 1) | inferred |
| 306 | 0x73cbf0 | (register, 0x4008, 4) = copy((const, 0x387, 4)) | (register, 0x4008, 4) | (const, 0x387, 4) | inferred |
| 307 | 0x73cbf4 | branch((ram, 0x73cbb8, 1)) |  | (ram, 0x73cbb8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x73c958\n0x73c998"]
    BB1["Block 1\n0x73c99c\n0x73c9b0"]
    BB2["Block 2\n0x73c9b0\n0x73c9b0"]
    BB3["Block 3\n0x73c9b0\n0x73c9b8"]
    BB4["Block 4\n0x73c9bc\n0x73c9d0"]
    BB5["Block 5\n0x73c9e0\n0x73c9e4"]
    BB6["Block 6\n0x73c9e4\n0x73c9e4"]
    BB7["Block 7\n0x73c9e4\n0x73ca5c"]
    BB8["Block 8\n0x73ca60\n0x73ca74"]
    BB9["Block 9\n0x73ca78\n0x73caa4"]
    BB10["Block 10\n0x73caa4\n0x73caa8"]
    BB11["Block 11\n0x73caac\n0x73cab0"]
    BB12["Block 12\n0x73cab4\n0x73cab8"]
    BB13["Block 13\n0x73cabc\n0x73cac0"]
    BB14["Block 14\n0x73cac4\n0x73cadc"]
    BB15["Block 15\n0x73cae0\n0x73cb08"]
    BB16["Block 16\n0x73cb08\n0x73cb10"]
    BB17["Block 17\n0x73cb14\n0x73cb18"]
    BB18["Block 18\n0x73c9d4\n0x73c9dc"]
    BB19["Block 19\n0x73cb1c\n0x73cb30"]
    BB20["Block 20\n0x73cbb4\n0x73cbb4"]
    BB21["Block 21\n0x73cb34\n0x73cb3c"]
    BB22["Block 22\n0x73cb3c\n0x73cb3c"]
    BB23["Block 23\n0x73cb48\n0x73cb54"]
    BB24["Block 24\n0x73cbe8\n0x73cbec"]
    BB25["Block 25\n0x73cb58\n0x73cb58"]
    BB26["Block 26\n0x73cbf0\n0x73cbf4"]
    BB27["Block 27\n0x73cb5c\n0x73cb60"]
    BB28["Block 28\n0x73cb64\n0x73cb84"]
    BB29["Block 29\n0x73cbac\n0x73cbb0"]
    BB30["Block 30\n0x73cb88\n0x73cb88"]
    BB31["Block 31\n0x73cb8c\n0x73cb8c"]
    BB32["Block 32\n0x73cb90\n0x73cba0"]
    BB33["Block 33\n0x73cba4\n0x73cba8"]
    BB34["Block 34\n0x73cbb8\n0x73cbe4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB29
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB15
    BB18 -->|"fallthrough"| BB5
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB34
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB33
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB34
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB34
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"switch case"| BB33
    BB28 -->|"switch case"| BB30
    BB28 -->|"switch case"| BB31
    BB28 -->|"switch case"| BB32
    BB28 -->|"switch case"| BB29
    BB29 -->|"fallthrough"| BB34
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB22
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73c958 | 0x73c998 | 0 | 2 |
| 1 | 0x73c99c | 0x73c9b0 | 1 | 2 |
| 2 | 0x73c9b0 | 0x73c9b0 | 1 | 1 |
| 3 | 0x73c9b0 | 0x73c9b8 | 2 | 2 |
| 4 | 0x73c9bc | 0x73c9d0 | 1 | 1 |
| 5 | 0x73c9e0 | 0x73c9e4 | 2 | 2 |
| 6 | 0x73c9e4 | 0x73c9e4 | 1 | 1 |
| 7 | 0x73c9e4 | 0x73ca5c | 2 | 2 |
| 8 | 0x73ca60 | 0x73ca74 | 1 | 2 |
| 9 | 0x73ca78 | 0x73caa4 | 1 | 2 |
| 10 | 0x73caa4 | 0x73caa8 | 1 | 1 |
| 11 | 0x73caac | 0x73cab0 | 4 | 2 |
| 12 | 0x73cab4 | 0x73cab8 | 1 | 2 |
| 13 | 0x73cabc | 0x73cac0 | 1 | 2 |
| 14 | 0x73cac4 | 0x73cadc | 1 | 1 |
| 15 | 0x73cae0 | 0x73cb08 | 2 | 2 |
| 16 | 0x73cb08 | 0x73cb10 | 1 | 1 |
| 17 | 0x73cb14 | 0x73cb18 | 2 | 2 |
| 18 | 0x73c9d4 | 0x73c9dc | 1 | 1 |
| 19 | 0x73cb1c | 0x73cb30 | 4 | 2 |
| 20 | 0x73cbb4 | 0x73cbb4 | 1 | 1 |
| 21 | 0x73cb34 | 0x73cb3c | 1 | 1 |
| 22 | 0x73cb3c | 0x73cb3c | 2 | 2 |
| 23 | 0x73cb48 | 0x73cb54 | 1 | 2 |
| 24 | 0x73cbe8 | 0x73cbec | 1 | 1 |
| 25 | 0x73cb58 | 0x73cb58 | 1 | 2 |
| 26 | 0x73cbf0 | 0x73cbf4 | 1 | 1 |
| 27 | 0x73cb5c | 0x73cb60 | 1 | 2 |
| 28 | 0x73cb64 | 0x73cb84 | 1 | 5 |
| 29 | 0x73cbac | 0x73cbb0 | 3 | 1 |
| 30 | 0x73cb88 | 0x73cb88 | 1 | 2 |
| 31 | 0x73cb8c | 0x73cb8c | 2 | 1 |
| 32 | 0x73cb90 | 0x73cba0 | 2 | 1 |
| 33 | 0x73cba4 | 0x73cba8 | 3 | 1 |
| 34 | 0x73cbb8 | 0x73cbe4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x73c958\n0x73c99b"]
    BB1["Block 1\n0x73c99c\n0x73c9bb"]
    BB2["Block 2\n0x73c9bc\n0x73c9d3"]
    BB3["Block 3\n0x73c9d4\n0x73c9df"]
    BB4["Block 4\n0x73c9e0\n0x73ca5f"]
    BB5["Block 5\n0x73ca60\n0x73ca77"]
    BB6["Block 6\n0x73ca78\n0x73caab"]
    BB7["Block 7\n0x73caac\n0x73cab3"]
    BB8["Block 8\n0x73cab4\n0x73cabb"]
    BB9["Block 9\n0x73cabc\n0x73cac3"]
    BB10["Block 10\n0x73cac4\n0x73cadf"]
    BB11["Block 11\n0x73cae0\n0x73cb1b"]
    BB12["Block 12\n0x73cb1c\n0x73cb33"]
    BB13["Block 13\n0x73cb34\n0x73cb3f"]
    BB14["Block 14\n0x73cb40\n0x73cb47"]
    BB15["Block 15\n0x73cb48\n0x73cb57"]
    BB16["Block 16\n0x73cb58\n0x73cb5b"]
    BB17["Block 17\n0x73cb5c\n0x73cb63"]
    BB18["Block 18\n0x73cb64\n0x73cb7b"]
    BB19["Block 19\n0x73cb7c\n0x73cb83"]
    BB20["Block 20\n0x73cb84\n0x73cb87"]
    BB21["Block 21\n0x73cb88\n0x73cb8b"]
    BB22["Block 22\n0x73cb8c\n0x73cb8f"]
    BB23["Block 23\n0x73cb90\n0x73cba3"]
    BB24["Block 24\n0x73cba4\n0x73cbab"]
    BB25["Block 25\n0x73cbac\n0x73cbb3"]
    BB26["Block 26\n0x73cbb4\n0x73cbb7"]
    BB27["Block 27\n0x73cbb8\n0x73cbe7"]
    BB28["Block 28\n0x73cbe8\n0x73cbef"]
    BB29["Block 29\n0x73cbf0\n0x73cbf7"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB26
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB24
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB28
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB29
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB25
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"COMPUTED JUMP"| BB24
    BB20 -->|"COMPUTED JUMP"| BB21
    BB20 -->|"COMPUTED JUMP"| BB22
    BB20 -->|"COMPUTED JUMP"| BB23
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB15
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB28 -->|"UNCONDITIONAL JUMP"| BB27
    BB29 -->|"UNCONDITIONAL JUMP"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73c958 | 0x73c99b | 17 |
| 1 | 0x73c99c | 0x73c9bb | 8 |
| 2 | 0x73c9bc | 0x73c9d3 | 6 |
| 3 | 0x73c9d4 | 0x73c9df | 3 |
| 4 | 0x73c9e0 | 0x73ca5f | 32 |
| 5 | 0x73ca60 | 0x73ca77 | 6 |
| 6 | 0x73ca78 | 0x73caab | 13 |
| 7 | 0x73caac | 0x73cab3 | 2 |
| 8 | 0x73cab4 | 0x73cabb | 2 |
| 9 | 0x73cabc | 0x73cac3 | 2 |
| 10 | 0x73cac4 | 0x73cadf | 7 |
| 11 | 0x73cae0 | 0x73cb1b | 15 |
| 12 | 0x73cb1c | 0x73cb33 | 6 |
| 13 | 0x73cb34 | 0x73cb3f | 3 |
| 14 | 0x73cb40 | 0x73cb47 | 2 |
| 15 | 0x73cb48 | 0x73cb57 | 4 |
| 16 | 0x73cb58 | 0x73cb5b | 1 |
| 17 | 0x73cb5c | 0x73cb63 | 2 |
| 18 | 0x73cb64 | 0x73cb7b | 6 |
| 19 | 0x73cb7c | 0x73cb83 | 2 |
| 20 | 0x73cb84 | 0x73cb87 | 1 |
| 21 | 0x73cb88 | 0x73cb8b | 1 |
| 22 | 0x73cb8c | 0x73cb8f | 1 |
| 23 | 0x73cb90 | 0x73cba3 | 5 |
| 24 | 0x73cba4 | 0x73cbab | 2 |
| 25 | 0x73cbac | 0x73cbb3 | 2 |
| 26 | 0x73cbb4 | 0x73cbb7 | 1 |
| 27 | 0x73cbb8 | 0x73cbe7 | 12 |
| 28 | 0x73cbe8 | 0x73cbef | 2 |
| 29 | 0x73cbf0 | 0x73cbf7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 11 | 18 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 30 |
| 28 | 31 |
| 28 | 32 |
| 22 | 33 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 28 | — | 5 | 0..4 | 33, 30, 31, 32, 29 | out_edges=5 |
| jump_table_candidate | 28 | 0x73cb84 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowPatrolRoute * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32a8e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x73c418, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    Normalise_callee["Normalise"]
    CreateFirstSubTask -->|"call"| Normalise_callee
    Reverse_callee["Reverse"]
    CreateFirstSubTask -->|"call"| Reverse_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x73ca24` | No | Yes | Normalise |
| `Reverse` | `CPatrolRoute` | `0x32a8e0` | `0x73cb8c` | No | Yes | Reverse |
| `CreateSubTask` | `CTaskComplexFollowPatrolRoute` | `0x73c418` | `0x73cbbc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882d90` | — | — | INDIRECTION | No | Yes |
| `0x8fb4b8` | — | — | DATA | No | Yes |
| `0x939700` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFollowPatrolRoute`

```mermaid
classDiagram
    class CTaskComplexFollowPatrolRoute {
        CTaskComplex super_CTaskComplex
        int16 m_iMode
        int16 m_iRouteTraversals
        int16 m_iMoveState
        int16 m_iProgress
        CreateTask()
        CTaskComplexFollowPatrolRoute()
        CTaskComplexFollowPatrolRoute()
        CreateTask()
        CTaskComplexFollowPatrolRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939698`
