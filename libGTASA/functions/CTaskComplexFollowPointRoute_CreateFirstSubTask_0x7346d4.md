# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexFollowPointRoute::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7346d4` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexFollowPointRoute * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowPointRoute` |
| **Class** | `CTaskComplexFollowPointRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 153 |
| **Body Range** | `0x7346d4` .. `0x734937` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:1678
DWARF DIE: fbd21e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexFollowPointRoute * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7346d4
 * Qualified namespace: CTaskComplexFollowPointRoute
 * Class / struct (namespace): CTaskComplexFollowPointRoute
 * Signature: CTask * CreateFirstSubTask(CTaskComplexFollowPointRoute * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetSubTaskType @ 0x733d54 | CTaskComplexFollowPointRoute
 * CALLEE: CalcGoToTaskType @ 0x734374 | CTaskComplexFollowPointRoute
 * CALLEE: CreateSubTask @ 0x733ee8 | CTaskComplexFollowPointRoute
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: ulong | ulong
 * TYPE: RwReal * | RwReal
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:1678
   DWARF DIE: fbd21e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexFollowPointRoute * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexFollowPointRoute::CreateFirstSubTask(CTaskComplexFollowPointRoute *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  CTask *pCVar5;
  CPointRoute *pCVar6;
  CMatrix *pCVar7;
  RwReal *pRVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  CVector local_90;
  
  bVar3 = this->field_0x3c;
  this->field_0x3c = bVar3 & 0xfd;
  if ((bVar3 >> 3 & 1) != 0) {
    this->m_SpeedDecreaseDistance = 0.0;
    this->m_SpeedIncreaseDistance = 0.0;
    this->m_SpeedDecreaseAmt = 0.0;
    this->m_SpeedIncreaseAmt = 0.0;
  }
  pCVar6 = this->m_pRoute;
  uVar2 = pCVar6->m_iRouteSize;
  uVar9 = (ulong)uVar2;
  if (uVar2 == 0) {
    iVar4 = 200;
  }
  else if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int iSubTaskType@[???] */
    if (this->m_iMode != 0) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: int N@[???]
                       Unresolved local var: int iBestProgress@[???]
                       Unresolved local var: float fMinDist@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CVector * vPos@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar7->tx;
      }
      if ((int)uVar2 < 1) {
        iVar4 = -1;
      }
      else {
        fVar22 = 3.4028235e+38;
                    /* Begin: lexical_block_1_0_1 - Disjoint
                       Unresolved local var: int i1@[???]
                       Unresolved local var: CVector w@[???]
                       Unresolved local var: float t@[???]
                       Unresolved local var: float l@[???]
                       Unresolved local var: int i0@[???]
                       Unresolved local var: CVector * v0@[???]
                       Unresolved local var: CVector * v1@[???]
                       Unresolved local var: CVector vDiff@[???] */
        lVar11 = 0;
        uVar13 = 1;
        iVar10 = -1;
        while( true ) {
          iVar12 = 0;
          if (uVar9 != uVar13) {
            iVar12 = (int)uVar13;
          }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
          fVar23 = pCVar6->m_routePoints[iVar12].super_RwV3d.x -
                   *(float *)((long)&pCVar6->m_routePoints[0].super_RwV3d.x + lVar11);
          fVar24 = pCVar6->m_routePoints[iVar12].super_RwV3d.y -
                   *(float *)((long)&pCVar6->m_routePoints[0].super_RwV3d.y + lVar11);
          fVar25 = pCVar6->m_routePoints[iVar12].super_RwV3d.z -
                   *(float *)((long)&pCVar6->m_routePoints[0].super_RwV3d.z + lVar11);
          local_90.super_RwV3d.x = fVar23;
          local_90.super_RwV3d.y = fVar24;
          local_90.super_RwV3d.z = fVar25;
          CVector::Normalise(&local_90);
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
          fVar14 = (pCVar1->m_translate).super_RwV3d.x;
          fVar16 = (pCVar1->m_translate).super_RwV3d.y;
          fVar20 = *(float *)((long)&pCVar6->m_routePoints[0].super_RwV3d.x + lVar11);
          fVar19 = *(float *)((long)&pCVar6->m_routePoints[0].super_RwV3d.y + lVar11);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          fVar18 = (pCVar1->m_translate).super_RwV3d.z;
          fVar21 = *(float *)((long)&pCVar6->m_routePoints[0].super_RwV3d.z + lVar11);
          fVar26 = (fVar16 - fVar19) * local_90.super_RwV3d.y +
                   local_90.super_RwV3d.x * (fVar14 - fVar20) +
                   local_90.super_RwV3d.z * (fVar18 - fVar21);
          fVar15 = fVar22;
          iVar4 = iVar10;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
                    /* Begin: lexical_block_1_0_1_3
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector p@[???]
                       Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
          if (((0.0 < fVar26) &&
              (fVar26 < SQRT(fVar24 * fVar24 + fVar23 * fVar23 + fVar25 * fVar25))) &&
             (fVar16 = fVar16 - (fVar19 + fVar26 * local_90.super_RwV3d.y),
             fVar14 = fVar14 - (fVar20 + fVar26 * local_90.super_RwV3d.x),
             fVar18 = fVar18 - (fVar21 + fVar26 * local_90.super_RwV3d.z),
             fVar15 = fVar16 * fVar16 + fVar14 * fVar14 + fVar18 * fVar18, iVar4 = iVar12,
             fVar22 * fVar22 <= fVar15)) {
            fVar15 = fVar22;
            iVar4 = iVar10;
          }
          fVar22 = fVar15;
          if (uVar9 == uVar13) break;
          pCVar6 = this->m_pRoute;
          lVar11 = lVar11 + 0xc;
          uVar13 = uVar13 + 1;
          iVar10 = iVar4;
        }
        if ((iVar4 == -1) && (0 < (int)uVar2)) {
          uVar17 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
          uVar13 = 0;
          iVar4 = -1;
          pRVar8 = &this->m_pRoute->m_routePoints[0].super_RwV3d.y;
          fVar22 = 3.4028235e+38;
          do {
                    /* Begin: lexical_block_1_0_2 - Disjoint
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
            fVar15 = (pCVar1->m_translate).super_RwV3d.x - ((RwV3d *)(pRVar8 + -1))->x;
            fVar14 = (float)uVar17 - (float)*(undefined8 *)pRVar8;
            fVar16 = (float)((ulong)uVar17 >> 0x20) - (float)((ulong)*(undefined8 *)pRVar8 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
            fVar15 = fVar14 * fVar14 + fVar15 * fVar15 + fVar16 * fVar16;
            iVar10 = (int)uVar13;
            if (fVar22 * fVar22 <= fVar15) {
              fVar15 = fVar22;
              iVar10 = iVar4;
            }
            iVar4 = iVar10;
            uVar13 = uVar13 + 1;
            pRVar8 = pRVar8 + 3;
            fVar22 = fVar15;
          } while (uVar9 != uVar13);
        }
      }
      this->m_iProgress = iVar4;
    }
    iVar4 = GetSubTaskType(this);
    if (((byte)this->field_0x3c >> 3 & 1) != 0) {
      iVar4 = CalcGoToTaskType(this,pPed,iVar4);
    }
  }
  else {
    iVar4 = 0x2c0;
  }
  pCVar5 = CreateSubTask(this,iVar4,pPed);
  return pCVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7346d4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x734700` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x734700` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73470c` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 4 | `0x734710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 5 | `0x734710` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x734714` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x734714` | **CBRANCH** | `` | `(ram, 0x73471c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x734714` | **INT_RIGHT** | `(unique, 0x1000002c, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x734714` | **INT_AND** | `(unique, 0x1000002d, 1)` | `(unique, 0x1000002c, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x734718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004fd, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x734718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050d, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x734718` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x734718` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x734718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000505, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x734718` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x734718` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x734718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000515, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x73471c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x73471c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x734720` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8)` | Load value from memory address |
| 21 | `0x734720` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x734720` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x734724` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x734724` | **CBRANCH** | `` | `(ram, 0x7348c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x734728` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x734728` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x734728` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d5, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73472c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000071, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x73472c` | **CBRANCH** | `` | `(ram, 0x7348c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x73472c` | **INT_AND** | `(unique, 0x10000071, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 31 | `0x734730` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x734730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x734734` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x734734` | **CBRANCH** | `` | `(ram, 0x7348d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x734738` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x734738` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x734738` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x734738` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x100002f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x734738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003fd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73473c` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x73473c` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73473c` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x10000305, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x73473c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000040d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x734740` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x734744` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x734748` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x734748` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000052d, 8), (unique, 0x10000535, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x734748` | **COPY** | `(unique, 0x1000052d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 49 | `0x734748` | **COPY** | `(unique, 0x10000535, 8)` | `(unique, 0x100005a1, 8)` | Direct copy/assignment of a value |
| 50 | `0x734748` | **CAST** | `(unique, 0x100005a1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 51 | `0x734750` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100005a9, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 52 | `0x734750` | **CBRANCH** | `` | `(ram, 0x7348d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x734750` | **CAST** | `(unique, 0x100005a9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 54 | `0x734758` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 55 | `0x73475c` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x734760` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 57 | `0x734764` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 58 | `0x73476c` | **BRANCH** | `` | `(ram, 0x73477c, 1)` | Unconditional jump to target address |
| 59 | `0x73476c` | **COPY** | `(unique, 0x10000581, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 60 | `0x734770` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x734770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x734774` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0xc, 8)` | Integer addition |
| 63 | `0x734778` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 64 | `0x734778` | **COPY** | `(unique, 0x10000585, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 65 | `0x73477c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x40d0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x73477c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x73477c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x73477c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x73477c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x73477c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000581, 4), (unique, 0x10000585, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x734780` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x734780` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x734780` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x734780` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x734788` | **INT_SEXT** | `(unique, 0x1000017d, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 76 | `0x734788` | **INT_SEXT** | `(unique, 0x10000185, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 77 | `0x734788` | **INT_SEXT** | `(unique, 0x1000018d, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 78 | `0x73478c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x73478c` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x73478c` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x73478c` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(unique, 0x10000315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x73478c` | **INT_ADD** | `(unique, 0x100005b5, 8)` | `(unique, 0x100005ad, 8), (register, 0x40c8, 8)` | Integer addition |
| 83 | `0x73478c` | **CAST** | `(unique, 0x100005ad, 8)` | `(unique, 0x1000041d, 8)` | Type cast without changing bit representation |
| 84 | `0x73478c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005b5, 8)` | Type cast without changing bit representation |
| 85 | `0x734790` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f5, 8)` | Load value from memory address |
| 86 | `0x734790` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x734790` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001b5, 8), (unique, 0x1000017d, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x734790` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x734790` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(unique, 0x1000042d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x734798` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 91 | `0x7347a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x7347a0` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7347a0` | **PTRADD** | `(unique, 0x1000032d, 8)` | `(unique, 0x100001cd, 8), (unique, 0x10000185, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x7347a0` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x1000032d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7347a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000335, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7347a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x7347a4` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7347a4` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7347a4` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(unique, 0x10000345, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7347a4` | **INT_ADD** | `(unique, 0x100005c5, 8)` | `(unique, 0x100005bd, 8), (register, 0x40c8, 8)` | Integer addition |
| 101 | `0x7347a4` | **CAST** | `(unique, 0x100005bd, 8)` | `(unique, 0x10000445, 8)` | Type cast without changing bit representation |
| 102 | `0x7347a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005c5, 8)` | Type cast without changing bit representation |
| 103 | `0x7347a8` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 104 | `0x7347b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x7347b0` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7347b0` | **PTRADD** | `(unique, 0x10000355, 8)` | `(unique, 0x100001fd, 8), (unique, 0x1000018d, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x7347b0` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x10000355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7347b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7347b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x7347b4` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7347b4` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7347b4` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0x1000036d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7347b4` | **INT_ADD** | `(unique, 0x100005d5, 8)` | `(unique, 0x100005cd, 8), (register, 0x40c8, 8)` | Integer addition |
| 114 | `0x7347b4` | **CAST** | `(unique, 0x100005cd, 8)` | `(unique, 0x10000465, 8)` | Type cast without changing bit representation |
| 115 | `0x7347b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005d5, 8)` | Type cast without changing bit representation |
| 116 | `0x7347b8` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 117 | `0x7347c0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 118 | `0x7347c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000595, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7347c0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000599, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7347c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000059d, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7347c0` | **COPY** | `(unique, 0x10000595, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 122 | `0x7347c0` | **COPY** | `(unique, 0x10000599, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 123 | `0x7347c0` | **COPY** | `(unique, 0x1000059d, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 124 | `0x7347c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000475, 8)` | Load value from memory address |
| 125 | `0x7347c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 126 | `0x7347c4` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7347c4` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7347c4` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7347c4` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7347c4` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(unique, 0x1000037d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7347c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000385, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7347c8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 133 | `0x7347c8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 134 | `0x7347c8` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7347c8` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7347c8` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7347c8` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7347c8` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(unique, 0x10000395, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7347c8` | **INT_ADD** | `(unique, 0x100005e5, 8)` | `(unique, 0x100005dd, 8), (register, 0x40c8, 8)` | Integer addition |
| 140 | `0x7347c8` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(unique, 0x100003a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7347c8` | **INT_ADD** | `(unique, 0x100005f5, 8)` | `(unique, 0x100005ed, 8), (register, 0x40c8, 8)` | Integer addition |
| 142 | `0x7347c8` | **CAST** | `(unique, 0x100005dd, 8)` | `(unique, 0x10000485, 8)` | Type cast without changing bit representation |
| 143 | `0x7347c8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100005e5, 8)` | Type cast without changing bit representation |
| 144 | `0x7347c8` | **CAST** | `(unique, 0x100005ed, 8)` | `(unique, 0x1000049d, 8)` | Type cast without changing bit representation |
| 145 | `0x7347c8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005f5, 8)` | Type cast without changing bit representation |
| 146 | `0x7347d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x7347d0` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7347d0` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x1000026d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7347d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7347d4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x7347d4` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7347d4` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7347d4` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(unique, 0x100003c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7347d4` | **INT_ADD** | `(unique, 0x10000605, 8)` | `(unique, 0x100005fd, 8), (register, 0x40c8, 8)` | Integer addition |
| 155 | `0x7347d4` | **CAST** | `(unique, 0x100005fd, 8)` | `(unique, 0x100004bd, 8)` | Type cast without changing bit representation |
| 156 | `0x7347d4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000605, 8)` | Type cast without changing bit representation |
| 157 | `0x7347dc` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 158 | `0x7347e0` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 159 | `0x7347e4` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 160 | `0x7347e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 161 | `0x7347e8` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 162 | `0x7347ec` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 163 | `0x7347f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 164 | `0x7347f0` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 165 | `0x7347f8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5220, 4)` | Floating-point less-than |
| 166 | `0x7347f8` | **CBRANCH** | `` | `(ram, 0x734848, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 167 | `0x7347f8` | **COPY** | `(unique, 0x1000055d, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 168 | `0x7347f8` | **COPY** | `(unique, 0x10000571, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 169 | `0x7347fc` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 170 | `0x734800` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 171 | `0x734800` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 172 | `0x734804` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 173 | `0x734804` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 174 | `0x734808` | **FLOAT_SQRT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4)` | Floating-point square root |
| 175 | `0x73480c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point less-than |
| 176 | `0x734810` | **CBRANCH** | `` | `(ram, 0x734848, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 177 | `0x734814` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 178 | `0x734814` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 179 | `0x734818` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 180 | `0x734818` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 181 | `0x73481c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 182 | `0x734820` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 183 | `0x734820` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 184 | `0x734824` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 185 | `0x734828` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 186 | `0x73482c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 187 | `0x734830` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 188 | `0x734830` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 189 | `0x734834` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 190 | `0x734838` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 191 | `0x734838` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 192 | `0x73483c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 193 | `0x734840` | **CBRANCH** | `` | `(ram, 0x734844, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 194 | `0x734840` | **COPY** | `(unique, 0x10000565, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 195 | `0x734840` | **COPY** | `(unique, 0x10000579, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 196 | `0x734844` | **COPY** | `(unique, 0x10000569, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 197 | `0x734844` | **COPY** | `(unique, 0x1000057d, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 198 | `0x734848` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x40d0, 8)` | Integer equality comparison (==) |
| 199 | `0x734848` | **MULTIEQUAL** | `(unique, 0x1000056d, 4)` | `(unique, 0x1000055d, 4), (unique, 0x1000055d, 4), (unique, 0x10000565...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x734848` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000571, 4), (unique, 0x10000571, 4), (unique, 0x10000579...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x734848` | **COPY** | `(register, 0x5100, 4)` | `(unique, 0x1000056d, 4)` | Direct copy/assignment of a value |
| 202 | `0x73484c` | **CBRANCH** | `` | `(ram, 0x734770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x734850` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 204 | `0x734854` | **CBRANCH** | `` | `(ram, 0x7348d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 205 | `0x73485c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000060d, 4)` | Signed integer less-than (<) |
| 206 | `0x73485c` | **CBRANCH** | `` | `(ram, 0x7348d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 207 | `0x73485c` | **CAST** | `(unique, 0x1000060d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 208 | `0x734860` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x734860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x734868` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004cd, 8)` | Load value from memory address |
| 211 | `0x734868` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x734868` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(unique, 0x1000029d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x734868` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(unique, 0x100003d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x73486c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000611, 8)` | Load value from memory address |
| 215 | `0x73486c` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x73486c` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x73486c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100003dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x73486c` | **CAST** | `(unique, 0x10000611, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 219 | `0x734870` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 220 | `0x734874` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 221 | `0x734878` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x734878` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x100002b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x734878` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x73487c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 225 | `0x73487c` | **COPY** | `(unique, 0x1000053d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 226 | `0x73487c` | **COPY** | `(unique, 0x10000555, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 227 | `0x734880` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8)` | Load value from memory address |
| 228 | `0x734880` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x10000076, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x734880` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000053d, 8), (unique, 0x10000545, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x734880` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000555, 4), (unique, 0x10000559, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x734880` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x1000007e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x734880` | **PTRADD** | `(unique, 0x10000619, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x734880` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x734880` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000619, 8)` | Type cast without changing bit representation |
| 235 | `0x734884` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000621, 8)` | Load value from memory address |
| 236 | `0x734884` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x734884` | **CAST** | `(unique, 0x10000621, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 238 | `0x734888` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 239 | `0x73488c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 240 | `0x734890` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 241 | `0x734890` | **FLOAT_SUB** | `(register, 0x5084, 4)` | `(register, 0x5024, 4), (register, 0x5084, 4)` | Floating-point subtraction |
| 242 | `0x734890` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 243 | `0x734890` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x1000051d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 244 | `0x734890` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 245 | `0x734890` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10000525, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 246 | `0x734890` | **INT_RIGHT** | `(unique, 0x1000051d, 8)` | `(unique, 0x10000631, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 247 | `0x734890` | **INT_RIGHT** | `(unique, 0x10000525, 8)` | `(unique, 0x10000629, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 248 | `0x734890` | **CAST** | `(unique, 0x10000629, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 249 | `0x734890` | **CAST** | `(unique, 0x10000631, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 250 | `0x734894` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 251 | `0x734894` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 252 | `0x734898` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 253 | `0x734898` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 254 | `0x7348a0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5084, 4)` | Floating-point addition |
| 255 | `0x7348a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 256 | `0x7348a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 257 | `0x7348a8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 258 | `0x7348a8` | **COPY** | `(unique, 0x1000054d, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 259 | `0x7348a8` | **COPY** | `(unique, 0x10000589, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 260 | `0x7348ac` | **INT_ADD** | `(unique, 0x10000076, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 261 | `0x7348b0` | **COPY** | `(unique, 0x10000551, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 262 | `0x7348b0` | **COPY** | `(unique, 0x1000058d, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 263 | `0x7348b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (unique, 0x10000076, 8)` | Integer inequality comparison (!=) |
| 264 | `0x7348b4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000054d, 4), (unique, 0x10000551, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x7348b4` | **MULTIEQUAL** | `(unique, 0x10000591, 4)` | `(unique, 0x10000589, 4), (unique, 0x1000058d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x7348b4` | **COPY** | `(unique, 0x1000007e, 4)` | `(unique, 0x10000591, 4)` | Direct copy/assignment of a value |
| 267 | `0x7348b8` | **CBRANCH** | `` | `(ram, 0x734880, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 268 | `0x7348b8` | **COPY** | `(unique, 0x10000545, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 269 | `0x7348b8` | **COPY** | `(unique, 0x10000559, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 270 | `0x7348c0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 271 | `0x7348c4` | **BRANCH** | `` | `(ram, 0x734900, 1)` | Unconditional jump to target address |
| 272 | `0x7348c8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2c0, 4)` | Direct copy/assignment of a value |
| 273 | `0x7348cc` | **BRANCH** | `` | `(ram, 0x734900, 1)` | Unconditional jump to target address |
| 274 | `0x7348d0` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 275 | `0x7348d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 276 | `0x7348d4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7348d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7348d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7348d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7348d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7348d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7348d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7348d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7348dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x733d54, 8), (register, 0x4000, 8)` | Direct function call |
| 285 | `0x7348dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7348dc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7348dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7348e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 289 | `0x7348e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7348e8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000073, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 291 | `0x7348e8` | **CBRANCH** | `` | `(ram, 0x734900, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 292 | `0x7348e8` | **INT_RIGHT** | `(unique, 0x10000072, 1)` | `(unique, 0x10000639, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 293 | `0x7348e8` | **INT_AND** | `(unique, 0x10000073, 1)` | `(unique, 0x10000072, 1), (const, 0x1, 1)` | Bitwise AND |
| 294 | `0x7348e8` | **CAST** | `(unique, 0x10000639, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 295 | `0x7348f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x734374, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 296 | `0x7348f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7348f8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7348f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x734900` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x734900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x734900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x734900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x73490c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x733ee8, 8), (register, 0x4000, 8), (register, 0x4040, 4), (re...` | Direct function call |
| 304 | `0x73490c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x73490c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x73490c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x734934` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 585 | 2214 | 1629 |
| local_90 | (unique, 0x10000595, 4) | ? | — | 1894 | 2240 | 346 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1898 | 1901 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 306 | 1898 | 1592 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1898 | 1900 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1895 | 1900 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1895 | 1901 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1896 | 1901 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1897 | 1901 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1897 | 1897 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 839 | 2135 | 1296 |
| pCVar1 | (unique, 0x1000052d, 8) | ? | — | 839 | 2218 | 1379 |
| pCVar1 | (unique, 0x10000535, 8) | ? | — | 839 | 2219 | 1380 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 54 | 1802 | 1748 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 79 | 2257 | 2178 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 605 | 670 | 65 |
| iVar4 | (unique, 0x1000007e, 4) | ? | — | 1858 | 2239 | 381 |
| iVar4 | (unique, 0x10000571, 4) | ? | — | 1857 | 2231 | 374 |
| iVar4 | (unique, 0x10000579, 4) | ? | — | 1857 | 2233 | 376 |
| iVar4 | (unique, 0x1000057d, 4) | ? | — | 1857 | 2234 | 377 |
| iVar4 | (register, 0x4000, 4) | ? | — | 585 | 1883 | 1298 |
| iVar4 | (register, 0x4000, 4) | ? | — | 599 | 1883 | 1284 |
| iVar4 | (register, 0x4040, 4) | ? | — | 605 | 1883 | 1278 |
| iVar4 | (register, 0x4040, 4) | ? | — | 1883 | 1886 | 3 |
| iVar4 | (register, 0x4040, 4) | ? | — | 1883 | 1885 | 2 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 1861 | 2238 | 377 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 1861 | 1862 | 1 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 582 | 1858 | 1276 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 440 | 2236 | 1796 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 1858 | 1859 | 1 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 97 | 2084 | 1987 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1024 | 2131 | 1107 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 77 | 2076 | 1999 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 672 | 1024 | 352 |
| uVar9 | (register, 0x40a8, 8) | ? | — | 80 | 573 | 493 |
| pRVar8 | (unique, 0x1000053d, 8) | ? | — | 1037 | 2220 | 1183 |
| pRVar8 | (unique, 0x10000545, 8) | ? | — | 1037 | 2221 | 1184 |
| pRVar8 | (register, 0x4048, 8) | ? | — | 1037 | 2260 | 1223 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 676 | 1082 | 406 |
| lVar11 | (register, 0x40c8, 8) | ? | — | 676 | 2203 | 1527 |
| lVar11 | (register, 0x40c8, 8) | ? | — | 145 | 1082 | 937 |
| iVar10 | (unique, 0x10000581, 4) | ? | — | 1863 | 2235 | 372 |
| iVar10 | (unique, 0x10000585, 4) | ? | — | 1863 | 2236 | 373 |
| iVar10 | (unique, 0x10000589, 4) | ? | — | 1893 | 2237 | 344 |
| iVar10 | (unique, 0x1000058d, 4) | ? | — | 1893 | 2238 | 345 |
| iVar10 | (unique, 0x10000591, 4) | ? | — | 1893 | 2239 | 346 |
| iVar10 | (register, 0x40b0, 4) | ? | — | 1863 | 2234 | 371 |
| uVar13 | (unique, 0x23700, 8) | ? | — | 683 | 1087 | 404 |
| uVar13 | (unique, 0x10000076, 8) | ? | — | 573 | 1891 | 1318 |
| uVar13 | (register, 0x4040, 8) | ? | — | 1015 | 1891 | 876 |
| uVar13 | (register, 0x4040, 8) | ? | — | 479 | 1023 | 544 |
| uVar13 | (register, 0x40d0, 8) | ? | — | 156 | 1087 | 931 |
| uVar13 | (register, 0x40d0, 8) | ? | — | 147 | 1087 | 940 |
| iVar12 | (unique, 0x3b200, 4) | ? | — | 836 | 2233 | 1397 |
| iVar12 | (unique, 0x3b200, 4) | ? | — | 162 | 836 | 674 |
| iVar12 | (register, 0x40d0, 4) | ? | — | 836 | 1086 | 250 |
| fVar15 | (unique, 0x1000054d, 4) | ? | — | 1224 | 2222 | 998 |
| fVar15 | (unique, 0x10000551, 4) | ? | — | 1224 | 2223 | 999 |
| fVar15 | (unique, 0x1000055d, 4) | ? | — | 1811 | 2226 | 415 |
| fVar15 | (unique, 0x10000565, 4) | ? | — | 1811 | 2228 | 417 |
| fVar15 | (unique, 0x10000569, 4) | ? | — | 1811 | 2229 | 418 |
| fVar15 | (unique, 0x1000056d, 4) | ? | — | 1811 | 2230 | 419 |
| fVar15 | (register, 0x5000, 4) | ? | — | 393 | 2228 | 1835 |
| fVar15 | (register, 0x5040, 4) | ? | — | 1224 | 2225 | 1001 |
| fVar15 | (register, 0x5060, 4) | ? | — | 527 | 2222 | 1695 |
| fVar15 | (register, 0x5060, 4) | ? | — | 505 | 520 | 15 |
| fVar14 | (register, 0x5000, 4) | ? | — | 370 | 385 | 15 |
| fVar14 | (register, 0x5000, 4) | ? | — | 238 | 370 | 132 |
| fVar14 | (register, 0x5080, 4) | ? | — | 510 | 515 | 5 |
| uVar17 | (register, 0x5020, 8) | ? | — | 469 | 2262 | 1793 |
| fVar16 | (register, 0x5020, 4) | ? | — | 363 | 375 | 12 |
| fVar16 | (register, 0x5020, 4) | ? | — | 244 | 363 | 119 |
| fVar16 | (register, 0x5084, 4) | ? | — | 511 | 516 | 5 |
| fVar19 | (register, 0x5060, 4) | ? | — | 256 | 360 | 104 |
| fVar18 | (register, 0x5040, 4) | ? | — | 380 | 392 | 12 |
| fVar18 | (register, 0x5040, 4) | ? | — | 274 | 380 | 106 |
| fVar21 | (register, 0x50a0, 4) | ? | — | 280 | 369 | 89 |
| pPed | (register, 0x4008, 8) | ? | — | 599 | 2082 | 1483 |
| fVar20 | (register, 0x5080, 4) | ? | — | 250 | 362 | 112 |
| fVar23 | (register, 0x5120, 4) | ? | — | 190 | 2240 | 2050 |
| fVar22 | (unique, 0x10000555, 4) | ? | — | 1225 | 2224 | 999 |
| fVar22 | (unique, 0x10000559, 4) | ? | — | 1225 | 2225 | 1000 |
| fVar22 | (register, 0x5040, 4) | ? | — | 500 | 2223 | 1723 |
| fVar22 | (register, 0x5100, 4) | ? | — | 387 | 2229 | 1842 |
| fVar22 | (register, 0x5100, 4) | ? | — | 140 | 1810 | 1670 |
| fVar22 | (register, 0x5100, 4) | ? | — | 1810 | 2230 | 420 |
| fVar25 | (register, 0x5160, 4) | ? | — | 228 | 2242 | 2014 |
| fVar24 | (register, 0x5140, 4) | ? | — | 209 | 2241 | 2032 |
| fVar26 | (register, 0x5220, 4) | ? | — | 314 | 1843 | 1529 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowPointRoute * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexFollowPointRoute * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7348d4 | MULTIEQUAL@0x7348d8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7348d8 | INDIRECT@0x7348dc |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x734900 | INDIRECT@0x73490c |
| pCVar1 | (unique, 0x3b500, 8) | 0x734748 | PTRSUB@0x7347c4, PTRSUB@0x7347c4, PTRSUB@0x7347d0, PTRSUB@0x734868, PTRSUB@0x73486c |
| iVar4 | (register, 0x4040, 4) | 0x734900 | CALL@0x73490c |
| iVar4 | (register, 0x40b0, 4) | 0x734880 | COPY@0x7348b0 |
| iVar4 | (register, 0x40b0, 4) | 0x7348d4 | STORE@0x7348d4 |
| iVar4 | (register, 0x40b0, 4) | 0x734848 | INT_EQUAL@0x734850, MULTIEQUAL@0x7348d4, MULTIEQUAL@0x7348d4, COPY@0x734778 |
| pCVar6 | (register, 0x4040, 8) | 0x73477c | PTRSUB@0x73478c, PTRSUB@0x734790, PTRSUB@0x7347a0, PTRSUB@0x7347a4, PTRSUB@0x7347b0, PT... |
| pRVar8 | (register, 0x4048, 8) | 0x734880 | PTRADD@0x734880, PTRADD@0x734884, CAST@0x734884 |
| lVar11 | (register, 0x40c8, 8) | 0x73477c | INT_ADD@0x73478c, INT_ADD@0x7347a4, INT_ADD@0x7347b4, INT_ADD@0x7347c8, INT_ADD@0x7347c... |
| iVar10 | (unique, 0x10000591, 4) | 0x7348b4 | COPY@0x7348b4 |
| iVar10 | (register, 0x40b0, 4) | 0x73477c | COPY@0x7347f8, COPY@0x734844 |
| uVar13 | (register, 0x4040, 8) | 0x734880 | SUBPIECE@0x7348a8, INT_ADD@0x7348ac |
| uVar13 | (register, 0x40d0, 8) | 0x73477c | INT_NOTEQUAL@0x73477c, SUBPIECE@0x734780, INT_EQUAL@0x734848, INT_ADD@0x734778 |
| iVar12 | (unique, 0x3b200, 4) | 0x734780 | INT_SEXT@0x734788, INT_SEXT@0x734788, INT_SEXT@0x734788, COPY@0x734840 |
| fVar15 | (unique, 0x1000056d, 4) | 0x734848 | COPY@0x734848 |
| fVar15 | (register, 0x5040, 4) | 0x7348b4 | COPY@0x7348b8 |
| fVar22 | (register, 0x5040, 4) | 0x734880 | FLOAT_MULT@0x734888, FLOAT_MULT@0x734888, COPY@0x7348b0 |
| fVar22 | (register, 0x5100, 4) | 0x73477c | COPY@0x7347f8, FLOAT_MULT@0x734834, FLOAT_MULT@0x734834, COPY@0x734844 |

### SSA Def-Use Graph

Nodes: 89 | Edges: 274

## Decompiler AST

Nodes: 647 | Edges: 646

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7346d4 | — |
| block_1 | BlockNode | B1 | 0x734718 | — |
| block_2 | BlockNode | B2 | 0x73471c | — |
| block_3 | BlockNode | B3 | 0x7348c0 | — |
| block_4 | BlockNode | B4 | 0x734728 | — |
| block_5 | BlockNode | B5 | 0x7348c8 | — |
| block_6 | BlockNode | B6 | 0x734730 | — |
| block_7 | BlockNode | B7 | 0x734738 | — |
| block_8 | BlockNode | B8 | 0x734748 | — |
| block_9 | BlockNode | B9 | 0x734748 | — |
| block_10 | BlockNode | B10 | 0x7348d0 | — |
| block_11 | BlockNode | B11 | 0x734754 | — |
| block_12 | BlockNode | B12 | 0x73477c | — |
| block_13 | BlockNode | B13 | 0x734780 | — |
| block_14 | BlockNode | B14 | 0x734780 | — |
| block_15 | BlockNode | B15 | 0x7347fc | — |
| block_16 | BlockNode | B16 | 0x734814 | — |
| block_17 | BlockNode | B17 | 0x734840 | — |
| block_18 | BlockNode | B18 | 0x734848 | — |
| block_19 | BlockNode | B19 | 0x734850 | — |
| block_20 | BlockNode | B20 | 0x734858 | — |
| block_21 | BlockNode | B21 | 0x734860 | — |
| block_22 | BlockNode | B22 | 0x734880 | — |
| block_23 | BlockNode | B23 | 0x7348a8 | — |
| block_24 | BlockNode | B24 | 0x7348b4 | — |
| block_25 | BlockNode | B25 | 0x7348d4 | — |
| block_26 | BlockNode | B26 | 0x734770 | — |
| block_27 | BlockNode | B27 | 0x7348d8 | — |
| block_28 | BlockNode | B28 | 0x7348ec | — |
| block_29 | BlockNode | B29 | 0x734900 | — |
| stmt_0 | StmtNode | assignment | 0x7346d4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | load | 0x734700 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x734700 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73470c | 3 |
| expr_7 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0xfd, 1) | — | — |
| stmt_8 | StmtNode | store | 0x734710 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x734710 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x734714 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002d, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x734714 | 7 |
| expr_15 | ExprNode | None (ram, 0x73471c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x734714 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x734714 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x1000002c, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | store | 0x734718 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004fd, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | store | 0x734718 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000050d, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x734718 | 12 |
| expr_25 | ExprNode | (unique, 0x100004fd, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x734718 | 13 |
| expr_27 | ExprNode | (unique, 0x10000505, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_28 | StmtNode | store | 0x734718 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000505, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x734718 | 15 |
| expr_31 | ExprNode | (unique, 0x1000050d, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x734718 | 16 |
| expr_33 | ExprNode | (unique, 0x10000515, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_34 | StmtNode | store | 0x734718 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000515, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x73471c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73471c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | load | 0x734720 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000cd, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x734720 | 21 |
| expr_43 | ExprNode | (register, 0x40a8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x734720 | 22 |
| expr_45 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x734724 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x734724 | 24 |
| expr_49 | ExprNode | None (ram, 0x7348c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | load | 0x734728 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x734728 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x734728 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d5, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73472c | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000071, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x73472c | 29 |
| expr_59 | ExprNode | None (ram, 0x7348c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x73472c | 30 |
| expr_61 | ExprNode | (unique, 0x10000071, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | load | 0x734730 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x734730 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x734734 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x734734 | 34 |
| expr_69 | ExprNode | None (ram, 0x7348d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | load | 0x734738 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x734738 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x734738 | 37 |
| expr_75 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x734738 | 38 |
| expr_77 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x100002f5, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x734738 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003fd, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73473c | 40 |
| expr_81 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73473c | 41 |
| expr_83 | ExprNode | (unique, 0x10000305, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73473c | 42 |
| expr_85 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x10000305, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73473c | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000040d, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x734740 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x734744 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x734748 | 46 |
| expr_93 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x734748 | 47 |
| expr_95 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000052d, 8), (unique, 0x10000535, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x734748 | 48 |
| expr_97 | ExprNode | (unique, 0x1000052d, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x734748 | 49 |
| expr_99 | ExprNode | (unique, 0x10000535, 8) (unique, 0x100005a1, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x734748 | 50 |
| expr_101 | ExprNode | (unique, 0x100005a1, 8) (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x734750 | 51 |
| expr_103 | ExprNode | (unique, 0x2400, 1) (unique, 0x100005a9, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x734750 | 52 |
| expr_105 | ExprNode | None (ram, 0x7348d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x734750 | 53 |
| expr_107 | ExprNode | (unique, 0x100005a9, 4) (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x734758 | 54 |
| expr_109 | ExprNode | (register, 0x5100, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x73475c | 55 |
| expr_111 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x734760 | 56 |
| expr_113 | ExprNode | (register, 0x40b0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x734764 | 57 |
| expr_115 | ExprNode | (register, 0x40d0, 8) (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x73476c | 58 |
| expr_117 | ExprNode | None (ram, 0x73477c, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x73476c | 59 |
| expr_119 | ExprNode | (unique, 0x10000581, 4) (register, 0x40b0, 4) | — | — |
| stmt_120 | StmtNode | load | 0x734770 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x734770 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x734774 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0xc, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x734778 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x734778 | 64 |
| expr_129 | ExprNode | (unique, 0x10000585, 4) (register, 0x40b0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x73477c | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (register, 0x40d0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73477c | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73477c | 67 |
| expr_135 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73477c | 68 |
| expr_137 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73477c | 69 |
| expr_139 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x73477c | 70 |
| expr_141 | ExprNode | (register, 0x40b0, 4) (unique, 0x10000581, 4), (unique, 0x10000585, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x734780 | 71 |
| expr_143 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x734780 | 72 |
| expr_145 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x734780 | 73 |
| expr_147 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x40d0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x734780 | 74 |
| expr_149 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x734788 | 75 |
| expr_151 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x3b200, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x734788 | 76 |
| expr_153 | ExprNode | (unique, 0x10000185, 8) (unique, 0x3b200, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x734788 | 77 |
| expr_155 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x3b200, 4) | — | — |
| stmt_156 | StmtNode | load | 0x73478c | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73478c | 79 |
| expr_159 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73478c | 80 |
| expr_161 | ExprNode | (unique, 0x10000315, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73478c | 81 |
| expr_163 | ExprNode | (unique, 0x1000041d, 8) (unique, 0x10000315, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x73478c | 82 |
| expr_165 | ExprNode | (unique, 0x100005b5, 8) (unique, 0x100005ad, 8), (register, 0x40c8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x73478c | 83 |
| expr_167 | ExprNode | (unique, 0x100005ad, 8) (unique, 0x1000041d, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x73478c | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005b5, 8) | — | — |
| stmt_170 | StmtNode | load | 0x734790 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100004f5, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x734790 | 86 |
| expr_173 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x734790 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b5, 8), (unique, 0x1000017d, 8), (const,... | — | — |
| stmt_176 | StmtNode | assignment | 0x734790 | 88 |
| expr_177 | ExprNode | (unique, 0x1000042d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x734790 | 89 |
| expr_179 | ExprNode | (unique, 0x100004f5, 8) (unique, 0x1000042d, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x734798 | 90 |
| expr_181 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | load | 0x7347a0 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7347a0 | 92 |
| expr_185 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7347a0 | 93 |
| expr_187 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x100001cd, 8), (unique, 0x10000185, 8), (co... | — | — |
| stmt_188 | StmtNode | assignment | 0x7347a0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000335, 8) (unique, 0x1000032d, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7347a0 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000335, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | load | 0x7347a4 | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7347a4 | 97 |
| expr_195 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7347a4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000345, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7347a4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000445, 8) (unique, 0x10000345, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7347a4 | 100 |
| expr_201 | ExprNode | (unique, 0x100005c5, 8) (unique, 0x100005bd, 8), (register, 0x40c8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7347a4 | 101 |
| expr_203 | ExprNode | (unique, 0x100005bd, 8) (unique, 0x10000445, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7347a4 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005c5, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7347a8 | 103 |
| expr_207 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | load | 0x7347b0 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7347b0 | 105 |
| expr_211 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7347b0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000355, 8) (unique, 0x100001fd, 8), (unique, 0x1000018d, 8), (co... | — | — |
| stmt_214 | StmtNode | assignment | 0x7347b0 | 107 |
| expr_215 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x10000355, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7347b0 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000035d, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | load | 0x7347b4 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7347b4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000215, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7347b4 | 111 |
| expr_223 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7347b4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000465, 8) (unique, 0x1000036d, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7347b4 | 113 |
| expr_227 | ExprNode | (unique, 0x100005d5, 8) (unique, 0x100005cd, 8), (register, 0x40c8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7347b4 | 114 |
| expr_229 | ExprNode | (unique, 0x100005cd, 8) (unique, 0x10000465, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7347b4 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005d5, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7347b8 | 116 |
| expr_233 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | call | 0x7347c0 | 117 |
| expr_235 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7347c0 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x10000595, 4), (const, 0xec, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7347c0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x10000599, 4), (const, 0xec, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7347c0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x1000059d, 4), (const, 0xec, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7347c0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000595, 4) (register, 0x5120, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7347c0 | 122 |
| expr_245 | ExprNode | (unique, 0x10000599, 4) (register, 0x5140, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7347c0 | 123 |
| expr_247 | ExprNode | (unique, 0x1000059d, 4) (register, 0x5160, 4) | — | — |
| stmt_248 | StmtNode | load | 0x7347c4 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000475, 8) | — | — |
| stmt_250 | StmtNode | load | 0x7347c4 | 125 |
| expr_251 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7347c4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000225, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7347c4 | 127 |
| expr_255 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7347c4 | 128 |
| expr_257 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x10000225, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7347c4 | 129 |
| expr_259 | ExprNode | (unique, 0x10000385, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7347c4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000475, 8) (unique, 0x1000037d, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7347c4 | 131 |
| expr_263 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000385, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | load | 0x7347c8 | 132 |
| expr_265 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_266 | StmtNode | load | 0x7347c8 | 133 |
| expr_267 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7347c8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000245, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7347c8 | 135 |
| expr_271 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7347c8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000395, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7347c8 | 137 |
| expr_275 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x1000025d, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7347c8 | 138 |
| expr_277 | ExprNode | (unique, 0x10000485, 8) (unique, 0x10000395, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7347c8 | 139 |
| expr_279 | ExprNode | (unique, 0x100005e5, 8) (unique, 0x100005dd, 8), (register, 0x40c8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7347c8 | 140 |
| expr_281 | ExprNode | (unique, 0x1000049d, 8) (unique, 0x100003a5, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7347c8 | 141 |
| expr_283 | ExprNode | (unique, 0x100005f5, 8) (unique, 0x100005ed, 8), (register, 0x40c8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7347c8 | 142 |
| expr_285 | ExprNode | (unique, 0x100005dd, 8) (unique, 0x10000485, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7347c8 | 143 |
| expr_287 | ExprNode | (unique, 0xef00, 8) (unique, 0x100005e5, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7347c8 | 144 |
| expr_289 | ExprNode | (unique, 0x100005ed, 8) (unique, 0x1000049d, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7347c8 | 145 |
| expr_291 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005f5, 8) | — | — |
| stmt_292 | StmtNode | load | 0x7347d0 | 146 |
| expr_293 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7347d0 | 147 |
| expr_295 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7347d0 | 148 |
| expr_297 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x1000026d, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7347d0 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b5, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | load | 0x7347d4 | 150 |
| expr_301 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7347d4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000285, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7347d4 | 152 |
| expr_305 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x10000285, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7347d4 | 153 |
| expr_307 | ExprNode | (unique, 0x100004bd, 8) (unique, 0x100003c5, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7347d4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000605, 8) (unique, 0x100005fd, 8), (register, 0x40c8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7347d4 | 155 |
| expr_311 | ExprNode | (unique, 0x100005fd, 8) (unique, 0x100004bd, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7347d4 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000605, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7347dc | 157 |
| expr_315 | ExprNode | (register, 0x5240, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7347e0 | 158 |
| expr_317 | ExprNode | (register, 0x5220, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7347e4 | 159 |
| expr_319 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7347e8 | 160 |
| expr_321 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff70, 4), (register, 0x5220, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7347e8 | 161 |
| expr_323 | ExprNode | (register, 0x5220, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7347ec | 162 |
| expr_325 | ExprNode | (register, 0x5240, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7347f0 | 163 |
| expr_327 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff78, 4), (register, 0x5240, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7347f0 | 164 |
| expr_329 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7347f8 | 165 |
| expr_331 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5220, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x7347f8 | 166 |
| expr_333 | ExprNode | None (ram, 0x734848, 1), (unique, 0x2b00, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x7347f8 | 167 |
| expr_335 | ExprNode | (unique, 0x1000055d, 4) (register, 0x5100, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7347f8 | 168 |
| expr_337 | ExprNode | (unique, 0x10000571, 4) (register, 0x40b0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7347fc | 169 |
| expr_339 | ExprNode | (register, 0x5240, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x734800 | 170 |
| expr_341 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x734800 | 171 |
| expr_343 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x734804 | 172 |
| expr_345 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x734804 | 173 |
| expr_347 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x734808 | 174 |
| expr_349 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x73480c | 175 |
| expr_351 | ExprNode | (register, 0x100, 1) (register, 0x5220, 4), (register, 0x5240, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x734810 | 176 |
| expr_353 | ExprNode | None (ram, 0x734848, 1), (register, 0x100, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x734814 | 177 |
| expr_355 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x734814 | 178 |
| expr_357 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x734818 | 179 |
| expr_359 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x734818 | 180 |
| expr_361 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x73481c | 181 |
| expr_363 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x734820 | 182 |
| expr_365 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x734820 | 183 |
| expr_367 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x734824 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x734828 | 185 |
| expr_371 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x73482c | 186 |
| expr_373 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x734830 | 187 |
| expr_375 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x734830 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x734834 | 189 |
| expr_379 | ExprNode | (register, 0x50c0, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x734838 | 190 |
| expr_381 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x734838 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x73483c | 192 |
| expr_385 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x734840 | 193 |
| expr_387 | ExprNode | None (ram, 0x734844, 1), (register, 0x100, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x734840 | 194 |
| expr_389 | ExprNode | (unique, 0x10000565, 4) (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x734840 | 195 |
| expr_391 | ExprNode | (unique, 0x10000579, 4) (unique, 0x3b200, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x734844 | 196 |
| expr_393 | ExprNode | (unique, 0x10000569, 4) (register, 0x5100, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x734844 | 197 |
| expr_395 | ExprNode | (unique, 0x1000057d, 4) (register, 0x40b0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x734848 | 198 |
| expr_397 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (register, 0x40d0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x734848 | 199 |
| expr_399 | ExprNode | (unique, 0x1000056d, 4) (unique, 0x1000055d, 4), (unique, 0x1000055d, 4), (un... | — | — |
| stmt_400 | StmtNode | assignment | 0x734848 | 200 |
| expr_401 | ExprNode | (register, 0x40b0, 4) (unique, 0x10000571, 4), (unique, 0x10000571, 4), (uniq... | — | — |
| stmt_402 | StmtNode | assignment | 0x734848 | 201 |
| expr_403 | ExprNode | (register, 0x5100, 4) (unique, 0x1000056d, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x73484c | 202 |
| expr_405 | ExprNode | None (ram, 0x734770, 1), (register, 0x108, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x734850 | 203 |
| expr_407 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x734854 | 204 |
| expr_409 | ExprNode | None (ram, 0x7348d4, 1), (register, 0x108, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x73485c | 205 |
| expr_411 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000060d, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x73485c | 206 |
| expr_413 | ExprNode | None (ram, 0x7348d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x73485c | 207 |
| expr_415 | ExprNode | (unique, 0x1000060d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_416 | StmtNode | load | 0x734860 | 208 |
| expr_417 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x734860 | 209 |
| expr_419 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_420 | StmtNode | load | 0x734868 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004cd, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x734868 | 211 |
| expr_423 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x734868 | 212 |
| expr_425 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x1000029d, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x734868 | 213 |
| expr_427 | ExprNode | (unique, 0x100004cd, 8) (unique, 0x100003d5, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | load | 0x73486c | 214 |
| expr_429 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000611, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x73486c | 215 |
| expr_431 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x73486c | 216 |
| expr_433 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x100002a5, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x73486c | 217 |
| expr_435 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003dd, 8), (const, 0x4, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x73486c | 218 |
| expr_437 | ExprNode | (unique, 0x10000611, 8) (unique, 0xcb00, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x734870 | 219 |
| expr_439 | ExprNode | (register, 0x5040, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x734874 | 220 |
| expr_441 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x734878 | 221 |
| expr_443 | ExprNode | (unique, 0x100002b5, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x734878 | 222 |
| expr_445 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x100002b5, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x734878 | 223 |
| expr_447 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003ed, 8), (const, 0x4, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x73487c | 224 |
| expr_449 | ExprNode | (register, 0x40b0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x73487c | 225 |
| expr_451 | ExprNode | (unique, 0x1000053d, 8) (unique, 0x23700, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x73487c | 226 |
| expr_453 | ExprNode | (unique, 0x10000555, 4) (register, 0x5040, 4) | — | — |
| stmt_454 | StmtNode | load | 0x734880 | 227 |
| expr_455 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002cd, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x734880 | 228 |
| expr_457 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x10000076, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x734880 | 229 |
| expr_459 | ExprNode | (register, 0x4048, 8) (unique, 0x1000053d, 8), (unique, 0x10000545, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x734880 | 230 |
| expr_461 | ExprNode | (register, 0x5040, 4) (unique, 0x10000555, 4), (unique, 0x10000559, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x734880 | 231 |
| expr_463 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x1000007e, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x734880 | 232 |
| expr_465 | ExprNode | (unique, 0x10000619, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_466 | StmtNode | assignment | 0x734880 | 233 |
| expr_467 | ExprNode | (unique, 0x100002cd, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x734880 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7346d4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x734700 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x734700 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 3 | 0x73470c | (unique, 0x74700, 1) = int_and((unique, 0x4a100, 1), (const, 0xfd, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xfd, 1) | inferred |
| 4 | 0x734710 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 5 | 0x734710 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 6 | 0x734714 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002d, 1), (const, 0x0, 1) | inferred |
| 7 | 0x734714 | if ((unique, 0x30c00, 1)) goto (ram, 0x73471c, 1) |  | (ram, 0x73471c, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x734714 | (unique, 0x1000002c, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x1000002c, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 9 | 0x734714 | (unique, 0x1000002d, 1) = int_and((unique, 0x1000002c, 1), (const, 0x1, 1)) | (unique, 0x1000002d, 1) | (unique, 0x1000002c, 1), (const, 0x1, 1) | inferred |
| 10 | 0x734718 | *((unique, 0x100004fd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004fd, 8), (const, 0x0, 4) | exact |
| 11 | 0x734718 | *((unique, 0x1000050d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000050d, 8), (const, 0x0, 4) | exact |
| 12 | 0x734718 | (unique, 0x100004fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100004fd, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 13 | 0x734718 | (unique, 0x10000505, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000505, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 14 | 0x734718 | *((unique, 0x10000505, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000505, 8), (const, 0x0, 4) | exact |
| 15 | 0x734718 | (unique, 0x1000050d, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000050d, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 16 | 0x734718 | (unique, 0x10000515, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000515, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 17 | 0x734718 | *((unique, 0x10000515, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000515, 8), (const, 0x0, 4) | exact |
| 18 | 0x73471c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x73471c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 20 | 0x734720 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000cd, 8) | exact |
| 21 | 0x734720 | (register, 0x40a8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a8, 8) | (unique, 0x48f00, 4) | inferred |
| 22 | 0x734720 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x734724 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x734724 | if ((unique, 0x31500, 1)) goto (ram, 0x7348c0, 1) |  | (ram, 0x7348c0, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x734728 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x734728 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000d5, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 27 | 0x734728 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d5, 8), (const, 0x1, 8) | inferred |
| 28 | 0x73472c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000071, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000071, 1), (const, 0x0, 1) | inferred |
| 29 | 0x73472c | if ((unique, 0x30c00, 1)) goto (ram, 0x7348c8, 1) |  | (ram, 0x7348c8, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x73472c | (unique, 0x10000071, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000071, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 31 | 0x734730 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x734730 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x734734 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x734734 | if ((unique, 0x31500, 1)) goto (ram, 0x7348d8, 1) |  | (ram, 0x7348d8, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x734738 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x734738 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x734738 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 38 | 0x734738 | (unique, 0x100003fd, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (unique, 0x100002f5, 8), (const, 0x0, 8) | inferred |
| 39 | 0x734738 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003fd, 8), (const, 0x18, 8) | inferred |
| 40 | 0x73473c | (unique, 0x100000fd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x73473c | (unique, 0x10000305, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 42 | 0x73473c | (unique, 0x1000040d, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (unique, 0x10000305, 8), (const, 0x0, 8) | inferred |
| 43 | 0x73473c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000040d, 8), (const, 0x8, 8) | inferred |
| 44 | 0x734740 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 45 | 0x734744 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 46 | 0x734748 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 47 | 0x734748 | (unique, 0x3b500, 8) = phi((unique, 0x1000052d, 8), (unique, 0x10000535, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000052d, 8), (unique, 0x10000535, 8) | inferred |
| 48 | 0x734748 | (unique, 0x1000052d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000052d, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x734748 | (unique, 0x10000535, 8) = copy((unique, 0x100005a1, 8)) | (unique, 0x10000535, 8) | (unique, 0x100005a1, 8) | inferred |
| 50 | 0x734748 | (unique, 0x100005a1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005a1, 8) | (unique, 0x23700, 8) | inferred |
| 51 | 0x734750 | (unique, 0x2400, 1) = int_sless((unique, 0x100005a9, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x100005a9, 4), (const, 0x1, 4) | inferred |
| 52 | 0x734750 | if ((unique, 0x2400, 1)) goto (ram, 0x7348d0, 1) |  | (ram, 0x7348d0, 1), (unique, 0x2400, 1) | inferred |
| 53 | 0x734750 | (unique, 0x100005a9, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005a9, 4) | (unique, 0x48f00, 4) | inferred |
| 54 | 0x734758 | (register, 0x5100, 4) = copy((const, 0x7f7fffff, 4)) | (register, 0x5100, 4) | (const, 0x7f7fffff, 4) | inferred |
| 55 | 0x73475c | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x734760 | (register, 0x40b0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b0, 4) | (const, 0xffffffff, 4) | inferred |
| 57 | 0x734764 | (register, 0x40d0, 8) = copy((const, 0x1, 8)) | (register, 0x40d0, 8) | (const, 0x1, 8) | inferred |
| 58 | 0x73476c | branch((ram, 0x73477c, 1)) |  | (ram, 0x73477c, 1) | inferred |
| 59 | 0x73476c | (unique, 0x10000581, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000581, 4) | (register, 0x40b0, 4) | inferred |
| 60 | 0x734770 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x734770 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 62 | 0x734774 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0xc, 8) | exact |
| 63 | 0x734778 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 64 | 0x734778 | (unique, 0x10000585, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000585, 4) | (register, 0x40b0, 4) | inferred |
| 65 | 0x73477c | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (register, 0x40d0, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x40d0, 8) | inferred |
| 66 | 0x73477c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 67 | 0x73477c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 68 | 0x73477c | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 69 | 0x73477c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 70 | 0x73477c | (register, 0x40b0, 4) = phi((unique, 0x10000581, 4), (unique, 0x10000585, 4)) | (register, 0x40b0, 4) | (unique, 0x10000581, 4), (unique, 0x10000585, 4) | inferred |
| 71 | 0x734780 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x734780 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 73 | 0x734780 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x40d0, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x40d0, 4) | inferred |
| 74 | 0x734780 | (register, 0x40d0, 4) = subpiece((register, 0x40d0, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 8), (const, 0x0, 4) | inferred |
| 75 | 0x734788 | (unique, 0x1000017d, 8) = int_sext((unique, 0x3b200, 4)) | (unique, 0x1000017d, 8) | (unique, 0x3b200, 4) | inferred |
| 76 | 0x734788 | (unique, 0x10000185, 8) = int_sext((unique, 0x3b200, 4)) | (unique, 0x10000185, 8) | (unique, 0x3b200, 4) | inferred |
| 77 | 0x734788 | (unique, 0x1000018d, 8) = int_sext((unique, 0x3b200, 4)) | (unique, 0x1000018d, 8) | (unique, 0x3b200, 4) | inferred |
| 78 | 0x73478c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x73478c | (unique, 0x1000019d, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000019d, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 80 | 0x73478c | (unique, 0x10000315, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 81 | 0x73478c | (unique, 0x1000041d, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x0, 8)) | (unique, 0x1000041d, 8) | (unique, 0x10000315, 8), (const, 0x0, 8) | inferred |
| 82 | 0x73478c | (unique, 0x100005b5, 8) = (unique, 0x100005ad, 8) + (register, 0x40c8, 8) | (unique, 0x100005b5, 8) | (unique, 0x100005ad, 8), (register, 0x40c8, 8) | exact |
| 83 | 0x73478c | (unique, 0x100005ad, 8) = cast((unique, 0x1000041d, 8)) | (unique, 0x100005ad, 8) | (unique, 0x1000041d, 8) | inferred |
| 84 | 0x73478c | (unique, 0xc000, 8) = cast((unique, 0x100005b5, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b5, 8) | inferred |
| 85 | 0x734790 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004f5, 8) | exact |
| 86 | 0x734790 | (unique, 0x100001b5, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100001b5, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 87 | 0x734790 | (unique, 0xc000, 8) = ptradd((unique, 0x100001b5, 8), (unique, 0x1000017d, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b5, 8), (unique, 0x1000017d, 8), (const, 0xc, 8) | inferred |
| 88 | 0x734790 | (unique, 0x1000042d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000042d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x734790 | (unique, 0x100004f5, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x0, 8)) | (unique, 0x100004f5, 8) | (unique, 0x1000042d, 8), (const, 0x0, 8) | inferred |
| 90 | 0x734798 | (register, 0x5120, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x7347a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x7347a0 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100001cd, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 93 | 0x7347a0 | (unique, 0x1000032d, 8) = ptradd((unique, 0x100001cd, 8), (unique, 0x10000185, 8), (const, 0xc, 8)) | (unique, 0x1000032d, 8) | (unique, 0x100001cd, 8), (unique, 0x10000185, 8), (const, 0xc, 8) | inferred |
| 94 | 0x7347a0 | (unique, 0x10000335, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x1000032d, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7347a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000335, 8), (const, 0x4, 8) | inferred |
| 96 | 0x7347a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x7347a4 | (unique, 0x100001e5, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100001e5, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 98 | 0x7347a4 | (unique, 0x10000345, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7347a4 | (unique, 0x10000445, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x4, 8)) | (unique, 0x10000445, 8) | (unique, 0x10000345, 8), (const, 0x4, 8) | inferred |
| 100 | 0x7347a4 | (unique, 0x100005c5, 8) = (unique, 0x100005bd, 8) + (register, 0x40c8, 8) | (unique, 0x100005c5, 8) | (unique, 0x100005bd, 8), (register, 0x40c8, 8) | exact |
| 101 | 0x7347a4 | (unique, 0x100005bd, 8) = cast((unique, 0x10000445, 8)) | (unique, 0x100005bd, 8) | (unique, 0x10000445, 8) | inferred |
| 102 | 0x7347a4 | (unique, 0xc000, 8) = cast((unique, 0x100005c5, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c5, 8) | inferred |
| 103 | 0x7347a8 | (register, 0x5140, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 104 | 0x7347b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x7347b0 | (unique, 0x100001fd, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100001fd, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 106 | 0x7347b0 | (unique, 0x10000355, 8) = ptradd((unique, 0x100001fd, 8), (unique, 0x1000018d, 8), (const, 0xc, 8)) | (unique, 0x10000355, 8) | (unique, 0x100001fd, 8), (unique, 0x1000018d, 8), (const, 0xc, 8) | inferred |
| 107 | 0x7347b0 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (unique, 0x10000355, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7347b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035d, 8), (const, 0x8, 8) | inferred |
| 109 | 0x7347b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x7347b4 | (unique, 0x10000215, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000215, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 111 | 0x7347b4 | (unique, 0x1000036d, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7347b4 | (unique, 0x10000465, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x8, 8)) | (unique, 0x10000465, 8) | (unique, 0x1000036d, 8), (const, 0x8, 8) | inferred |
| 113 | 0x7347b4 | (unique, 0x100005d5, 8) = (unique, 0x100005cd, 8) + (register, 0x40c8, 8) | (unique, 0x100005d5, 8) | (unique, 0x100005cd, 8), (register, 0x40c8, 8) | exact |
| 114 | 0x7347b4 | (unique, 0x100005cd, 8) = cast((unique, 0x10000465, 8)) | (unique, 0x100005cd, 8) | (unique, 0x10000465, 8) | inferred |
| 115 | 0x7347b4 | (unique, 0xc000, 8) = cast((unique, 0x100005d5, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d5, 8) | inferred |
| 116 | 0x7347b8 | (register, 0x5160, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 117 | 0x7347c0 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 118 | 0x7347c0 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x10000595, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000595, 4), (const, 0xec, 4) | inferred |
| 119 | 0x7347c0 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x10000599, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000599, 4), (const, 0xec, 4) | inferred |
| 120 | 0x7347c0 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x1000059d, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x1000059d, 4), (const, 0xec, 4) | inferred |
| 121 | 0x7347c0 | (unique, 0x10000595, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000595, 4) | (register, 0x5120, 4) | inferred |
| 122 | 0x7347c0 | (unique, 0x10000599, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000599, 4) | (register, 0x5140, 4) | inferred |
| 123 | 0x7347c0 | (unique, 0x1000059d, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000059d, 4) | (register, 0x5160, 4) | inferred |
| 124 | 0x7347c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000475, 8) | exact |
| 125 | 0x7347c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 126 | 0x7347c4 | (unique, 0x10000225, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7347c4 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7347c4 | (unique, 0x1000037d, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (unique, 0x10000225, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7347c4 | (unique, 0x10000385, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7347c4 | (unique, 0x10000475, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x0, 8)) | (unique, 0x10000475, 8) | (unique, 0x1000037d, 8), (const, 0x0, 8) | inferred |
| 131 | 0x7347c4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000385, 8), (const, 0x4, 8) | inferred |
| 132 | 0x7347c8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 133 | 0x7347c8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 134 | 0x7347c8 | (unique, 0x10000245, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000245, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 135 | 0x7347c8 | (unique, 0x1000025d, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000025d, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 136 | 0x7347c8 | (unique, 0x10000395, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7347c8 | (unique, 0x100003a5, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (unique, 0x1000025d, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7347c8 | (unique, 0x10000485, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x0, 8)) | (unique, 0x10000485, 8) | (unique, 0x10000395, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7347c8 | (unique, 0x100005e5, 8) = (unique, 0x100005dd, 8) + (register, 0x40c8, 8) | (unique, 0x100005e5, 8) | (unique, 0x100005dd, 8), (register, 0x40c8, 8) | exact |
| 140 | 0x7347c8 | (unique, 0x1000049d, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x4, 8)) | (unique, 0x1000049d, 8) | (unique, 0x100003a5, 8), (const, 0x4, 8) | inferred |
| 141 | 0x7347c8 | (unique, 0x100005f5, 8) = (unique, 0x100005ed, 8) + (register, 0x40c8, 8) | (unique, 0x100005f5, 8) | (unique, 0x100005ed, 8), (register, 0x40c8, 8) | exact |
| 142 | 0x7347c8 | (unique, 0x100005dd, 8) = cast((unique, 0x10000485, 8)) | (unique, 0x100005dd, 8) | (unique, 0x10000485, 8) | inferred |
| 143 | 0x7347c8 | (unique, 0xef00, 8) = cast((unique, 0x100005e5, 8)) | (unique, 0xef00, 8) | (unique, 0x100005e5, 8) | inferred |
| 144 | 0x7347c8 | (unique, 0x100005ed, 8) = cast((unique, 0x1000049d, 8)) | (unique, 0x100005ed, 8) | (unique, 0x1000049d, 8) | inferred |
| 145 | 0x7347c8 | (unique, 0x1a2300, 8) = cast((unique, 0x100005f5, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005f5, 8) | inferred |
| 146 | 0x7347d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x7347d0 | (unique, 0x1000026d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 148 | 0x7347d0 | (unique, 0x100003b5, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (unique, 0x1000026d, 8), (const, 0x0, 8) | inferred |
| 149 | 0x7347d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b5, 8), (const, 0x8, 8) | inferred |
| 150 | 0x7347d4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x7347d4 | (unique, 0x10000285, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000285, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 152 | 0x7347d4 | (unique, 0x100003c5, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 8)) | (unique, 0x100003c5, 8) | (unique, 0x10000285, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7347d4 | (unique, 0x100004bd, 8) = ptrsub((unique, 0x100003c5, 8), (const, 0x8, 8)) | (unique, 0x100004bd, 8) | (unique, 0x100003c5, 8), (const, 0x8, 8) | inferred |
| 154 | 0x7347d4 | (unique, 0x10000605, 8) = (unique, 0x100005fd, 8) + (register, 0x40c8, 8) | (unique, 0x10000605, 8) | (unique, 0x100005fd, 8), (register, 0x40c8, 8) | exact |
| 155 | 0x7347d4 | (unique, 0x100005fd, 8) = cast((unique, 0x100004bd, 8)) | (unique, 0x100005fd, 8) | (unique, 0x100004bd, 8) | inferred |
| 156 | 0x7347d4 | (unique, 0xc000, 8) = cast((unique, 0x10000605, 8)) | (unique, 0xc000, 8) | (unique, 0x10000605, 8) | inferred |
| 157 | 0x7347dc | (register, 0x5240, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5240, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 158 | 0x7347e0 | (register, 0x5220, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5220, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 159 | 0x7347e4 | (register, 0x5240, 4) = float_mult((register, 0x5240, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 160 | 0x7347e8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff70, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff70, 4), (register, 0x5220, 4) | inferred |
| 161 | 0x7347e8 | (register, 0x5220, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 162 | 0x7347ec | (register, 0x5240, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5240, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 163 | 0x7347f0 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff78, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff78, 4), (register, 0x5240, 4) | inferred |
| 164 | 0x7347f0 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 165 | 0x7347f8 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5220, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5220, 4) | inferred |
| 166 | 0x7347f8 | if ((unique, 0x2b00, 1)) goto (ram, 0x734848, 1) |  | (ram, 0x734848, 1), (unique, 0x2b00, 1) | inferred |
| 167 | 0x7347f8 | (unique, 0x1000055d, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000055d, 4) | (register, 0x5100, 4) | inferred |
| 168 | 0x7347f8 | (unique, 0x10000571, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000571, 4) | (register, 0x40b0, 4) | inferred |
| 169 | 0x7347fc | (register, 0x5240, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5240, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 170 | 0x734800 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 171 | 0x734800 | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 172 | 0x734804 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 173 | 0x734804 | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 174 | 0x734808 | (register, 0x5240, 4) = float_sqrt((register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4) | inferred |
| 175 | 0x73480c | (register, 0x100, 1) = float_less((register, 0x5220, 4), (register, 0x5240, 4)) | (register, 0x100, 1) | (register, 0x5220, 4), (register, 0x5240, 4) | inferred |
| 176 | 0x734810 | if ((register, 0x100, 1)) goto (ram, 0x734848, 1) |  | (ram, 0x734848, 1), (register, 0x100, 1) | inferred |
| 177 | 0x734814 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (stack, 0xffffffffffffff74, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 178 | 0x734814 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 179 | 0x734818 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 180 | 0x734818 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 181 | 0x73481c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 182 | 0x734820 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 183 | 0x734820 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 184 | 0x734824 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 185 | 0x734828 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 186 | 0x73482c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 187 | 0x734830 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 188 | 0x734830 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 189 | 0x734834 | (register, 0x50c0, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x50c0, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 190 | 0x734838 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 191 | 0x734838 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 192 | 0x73483c | (register, 0x100, 1) = float_lessequal((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 193 | 0x734840 | if ((register, 0x100, 1)) goto (ram, 0x734844, 1) |  | (ram, 0x734844, 1), (register, 0x100, 1) | inferred |
| 194 | 0x734840 | (unique, 0x10000565, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000565, 4) | (register, 0x5000, 4) | inferred |
| 195 | 0x734840 | (unique, 0x10000579, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000579, 4) | (unique, 0x3b200, 4) | inferred |
| 196 | 0x734844 | (unique, 0x10000569, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000569, 4) | (register, 0x5100, 4) | inferred |
| 197 | 0x734844 | (unique, 0x1000057d, 4) = copy((register, 0x40b0, 4)) | (unique, 0x1000057d, 4) | (register, 0x40b0, 4) | inferred |
| 198 | 0x734848 | (register, 0x108, 1) = int_equal((register, 0x40a8, 8), (register, 0x40d0, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x40d0, 8) | inferred |
| 199 | 0x734848 | (unique, 0x1000056d, 4) = phi((unique, 0x1000055d, 4), (unique, 0x1000055d, 4), (unique, 0x10000565, 4), (unique, 0x10000569, 4)) | (unique, 0x1000056d, 4) | (unique, 0x1000055d, 4), (unique, 0x1000055d, 4), (unique, 0x100005... | inferred |
| 200 | 0x734848 | (register, 0x40b0, 4) = phi((unique, 0x10000571, 4), (unique, 0x10000571, 4), (unique, 0x10000579, 4), (unique, 0x1000057d, 4)) | (register, 0x40b0, 4) | (unique, 0x10000571, 4), (unique, 0x10000571, 4), (unique, 0x100005... | inferred |
| 201 | 0x734848 | (register, 0x5100, 4) = copy((unique, 0x1000056d, 4)) | (register, 0x5100, 4) | (unique, 0x1000056d, 4) | inferred |
| 202 | 0x73484c | if ((register, 0x108, 1)) goto (ram, 0x734770, 1) |  | (ram, 0x734770, 1), (register, 0x108, 1) | inferred |
| 203 | 0x734850 | (register, 0x108, 1) = int_equal((register, 0x40b0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | inferred |
| 204 | 0x734854 | if ((register, 0x108, 1)) goto (ram, 0x7348d4, 1) |  | (ram, 0x7348d4, 1), (register, 0x108, 1) | inferred |
| 205 | 0x73485c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000060d, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000060d, 4) | inferred |
| 206 | 0x73485c | if ((unique, 0x2400, 1)) goto (ram, 0x7348d4, 1) |  | (ram, 0x7348d4, 1), (unique, 0x2400, 1) | inferred |
| 207 | 0x73485c | (unique, 0x1000060d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000060d, 4) | (unique, 0x48f00, 4) | inferred |
| 208 | 0x734860 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x734860 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 210 | 0x734868 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004cd, 8) | exact |
| 211 | 0x734868 | (unique, 0x1000029d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 212 | 0x734868 | (unique, 0x100003d5, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (unique, 0x1000029d, 8), (const, 0x0, 8) | inferred |
| 213 | 0x734868 | (unique, 0x100004cd, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x0, 8)) | (unique, 0x100004cd, 8) | (unique, 0x100003d5, 8), (const, 0x0, 8) | inferred |
| 214 | 0x73486c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000611, 8) | exact |
| 215 | 0x73486c | (unique, 0x100002a5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 216 | 0x73486c | (unique, 0x100003dd, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (unique, 0x100002a5, 8), (const, 0x0, 8) | inferred |
| 217 | 0x73486c | (unique, 0xcb00, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003dd, 8), (const, 0x4, 8) | inferred |
| 218 | 0x73486c | (unique, 0x10000611, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000611, 8) | (unique, 0xcb00, 8) | inferred |
| 219 | 0x734870 | (register, 0x5040, 4) = copy((const, 0x7f7fffff, 4)) | (register, 0x5040, 4) | (const, 0x7f7fffff, 4) | inferred |
| 220 | 0x734874 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 221 | 0x734878 | (unique, 0x100002b5, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x100002b5, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 222 | 0x734878 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (unique, 0x100002b5, 8), (const, 0x0, 8) | inferred |
| 223 | 0x734878 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ed, 8), (const, 0x4, 8) | inferred |
| 224 | 0x73487c | (register, 0x40b0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b0, 4) | (const, 0xffffffff, 4) | inferred |
| 225 | 0x73487c | (unique, 0x1000053d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000053d, 8) | (unique, 0x23700, 8) | inferred |
| 226 | 0x73487c | (unique, 0x10000555, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000555, 4) | (register, 0x5040, 4) | inferred |
| 227 | 0x734880 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002cd, 8) | exact |
| 228 | 0x734880 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x10000076, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x10000076, 8) | inferred |
| 229 | 0x734880 | (register, 0x4048, 8) = phi((unique, 0x1000053d, 8), (unique, 0x10000545, 8)) | (register, 0x4048, 8) | (unique, 0x1000053d, 8), (unique, 0x10000545, 8) | inferred |
| 230 | 0x734880 | (register, 0x5040, 4) = phi((unique, 0x10000555, 4), (unique, 0x10000559, 4)) | (register, 0x5040, 4) | (unique, 0x10000555, 4), (unique, 0x10000559, 4) | inferred |
| 231 | 0x734880 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x1000007e, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x1000007e, 4) | inferred |
| 232 | 0x734880 | (unique, 0x10000619, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000619, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 233 | 0x734880 | (unique, 0x100002cd, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 234 | 0x734880 | (unique, 0xcb00, 8) = cast((unique, 0x10000619, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000619, 8) | inferred |
| 235 | 0x734884 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x10000621, 8) | exact |
| 236 | 0x734884 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 237 | 0x734884 | (unique, 0x10000621, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000621, 8) | (register, 0x4048, 8) | inferred |
| 238 | 0x734888 | (register, 0x50a0, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 239 | 0x73488c | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 240 | 0x734890 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 241 | 0x734890 | (register, 0x5084, 4) = float_sub((register, 0x5024, 4), (register, 0x5084, 4)) | (register, 0x5084, 4) | (register, 0x5024, 4), (register, 0x5084, 4) | inferred |
| 242 | 0x734890 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 243 | 0x734890 | (register, 0x5024, 4) = subpiece((unique, 0x1000051d, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x1000051d, 8), (const, 0x0, 4) | inferred |
| 244 | 0x734890 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 245 | 0x734890 | (register, 0x5084, 4) = subpiece((unique, 0x10000525, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x10000525, 8), (const, 0x0, 4) | inferred |
| 246 | 0x734890 | (unique, 0x1000051d, 8) = int_right((unique, 0x10000631, 8), (const, 0x20, 4)) | (unique, 0x1000051d, 8) | (unique, 0x10000631, 8), (const, 0x20, 4) | inferred |
| 247 | 0x734890 | (unique, 0x10000525, 8) = int_right((unique, 0x10000629, 8), (const, 0x20, 4)) | (unique, 0x10000525, 8) | (unique, 0x10000629, 8), (const, 0x20, 4) | inferred |
| 248 | 0x734890 | (unique, 0x10000629, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000629, 8) | (register, 0x5080, 8) | inferred |
| 249 | 0x734890 | (unique, 0x10000631, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000631, 8) | (register, 0x5020, 8) | inferred |
| 250 | 0x734894 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 251 | 0x734894 | (register, 0x5084, 4) = float_mult((register, 0x5084, 4), (register, 0x5084, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4), (register, 0x5084, 4) | inferred |
| 252 | 0x734898 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 253 | 0x734898 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 254 | 0x7348a0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5084, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5084, 4) | inferred |
| 255 | 0x7348a4 | (register, 0x100, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 256 | 0x7348a8 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 257 | 0x7348a8 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 258 | 0x7348a8 | (unique, 0x1000054d, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000054d, 4) | (register, 0x5060, 4) | inferred |
| 259 | 0x7348a8 | (unique, 0x10000589, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000589, 4) | (register, 0x4040, 4) | inferred |
| 260 | 0x7348ac | (unique, 0x10000076, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000076, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 261 | 0x7348b0 | (unique, 0x10000551, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000551, 4) | (register, 0x5040, 4) | inferred |
| 262 | 0x7348b0 | (unique, 0x1000058d, 4) = copy((register, 0x40b0, 4)) | (unique, 0x1000058d, 4) | (register, 0x40b0, 4) | inferred |
| 263 | 0x7348b4 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (unique, 0x10000076, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (unique, 0x10000076, 8) | inferred |
| 264 | 0x7348b4 | (register, 0x5040, 4) = phi((unique, 0x1000054d, 4), (unique, 0x10000551, 4)) | (register, 0x5040, 4) | (unique, 0x1000054d, 4), (unique, 0x10000551, 4) | inferred |
| 265 | 0x7348b4 | (unique, 0x10000591, 4) = phi((unique, 0x10000589, 4), (unique, 0x1000058d, 4)) | (unique, 0x10000591, 4) | (unique, 0x10000589, 4), (unique, 0x1000058d, 4) | inferred |
| 266 | 0x7348b4 | (unique, 0x1000007e, 4) = copy((unique, 0x10000591, 4)) | (unique, 0x1000007e, 4) | (unique, 0x10000591, 4) | inferred |
| 267 | 0x7348b8 | if ((register, 0x108, 1)) goto (ram, 0x734880, 1) |  | (ram, 0x734880, 1), (register, 0x108, 1) | inferred |
| 268 | 0x7348b8 | (unique, 0x10000545, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000545, 8) | (register, 0x4048, 8) | inferred |
| 269 | 0x7348b8 | (unique, 0x10000559, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000559, 4) | (register, 0x5040, 4) | inferred |
| 270 | 0x7348c0 | (register, 0x4040, 4) = copy((const, 0xc8, 4)) | (register, 0x4040, 4) | (const, 0xc8, 4) | inferred |
| 271 | 0x7348c4 | branch((ram, 0x734900, 1)) |  | (ram, 0x734900, 1) | inferred |
| 272 | 0x7348c8 | (register, 0x4040, 4) = copy((const, 0x2c0, 4)) | (register, 0x4040, 4) | (const, 0x2c0, 4) | inferred |
| 273 | 0x7348cc | branch((ram, 0x734900, 1)) |  | (ram, 0x734900, 1) | inferred |
| 274 | 0x7348d0 | (register, 0x40b0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b0, 4) | (const, 0xffffffff, 4) | inferred |
| 275 | 0x7348d4 | *((unique, 0xc000, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4) | exact |
| 276 | 0x7348d4 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x1000007e, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)... | inferred |
| 277 | 0x7348d4 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 278 | 0x7348d4 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 279 | 0x7348d4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 280 | 0x7348d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 281 | 0x7348d8 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 282 | 0x7348d8 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 283 | 0x7348d8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 284 | 0x7348dc | (register, 0x4000, 4) = (ram, 0x733d54, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x733d54, 8), (register, 0x4000, 8) | inferred |
| 285 | 0x7348dc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x249, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x249, 4) | inferred |
| 286 | 0x7348dc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x249, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x249, 4) | inferred |
| 287 | 0x7348dc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x249, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x249, 4) | inferred |
| 288 | 0x7348e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 289 | 0x7348e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 290 | 0x7348e8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000073, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000073, 1), (const, 0x0, 1) | inferred |
| 291 | 0x7348e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x734900, 1) |  | (ram, 0x734900, 1), (unique, 0x30c00, 1) | inferred |
| 292 | 0x7348e8 | (unique, 0x10000072, 1) = int_right((unique, 0x10000639, 1), (const, 0x3, 4)) | (unique, 0x10000072, 1) | (unique, 0x10000639, 1), (const, 0x3, 4) | inferred |
| 293 | 0x7348e8 | (unique, 0x10000073, 1) = int_and((unique, 0x10000072, 1), (const, 0x1, 1)) | (unique, 0x10000073, 1) | (unique, 0x10000072, 1), (const, 0x1, 1) | inferred |
| 294 | 0x7348e8 | (unique, 0x10000639, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000639, 1) | (unique, 0x4a100, 1) | inferred |
| 295 | 0x7348f8 | (register, 0x4000, 4) = (ram, 0x734374, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x734374, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 296 | 0x7348f8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x257, 4) | inferred |
| 297 | 0x7348f8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x257, 4) | inferred |
| 298 | 0x7348f8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x257, 4) | inferred |
| 299 | 0x734900 | (register, 0x4040, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4040, 4)... | inferred |
| 300 | 0x734900 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 301 | 0x734900 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 302 | 0x734900 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 303 | 0x73490c | (register, 0x4000, 8) = (ram, 0x733ee8, 8)((register, 0x4000, 8), (register, 0x4040, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x733ee8, 8), (register, 0x4000, 8), (register, 0x4040, 4), (... | inferred |
| 304 | 0x73490c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x25d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x25d, 4) | inferred |
| 305 | 0x73490c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x25d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x25d, 4) | inferred |
| 306 | 0x73490c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x25d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x25d, 4) | inferred |
| 307 | 0x734934 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x7346d4\n0x734714"]
    BB1["Block 1\n0x734718\n0x734718"]
    BB2["Block 2\n0x73471c\n0x734724"]
    BB3["Block 3\n0x7348c0\n0x7348c4"]
    BB4["Block 4\n0x734728\n0x73472c"]
    BB5["Block 5\n0x7348c8\n0x7348cc"]
    BB6["Block 6\n0x734730\n0x734734"]
    BB7["Block 7\n0x734738\n0x734748"]
    BB8["Block 8\n0x734748\n0x734748"]
    BB9["Block 9\n0x734748\n0x734750"]
    BB10["Block 10\n0x7348d0\n0x7348d0"]
    BB11["Block 11\n0x734754\n0x73476c"]
    BB12["Block 12\n0x73477c\n0x734780"]
    BB13["Block 13\n0x734780\n0x734780"]
    BB14["Block 14\n0x734780\n0x7347f8"]
    BB15["Block 15\n0x7347fc\n0x734810"]
    BB16["Block 16\n0x734814\n0x734840"]
    BB17["Block 17\n0x734840\n0x734844"]
    BB18["Block 18\n0x734848\n0x73484c"]
    BB19["Block 19\n0x734850\n0x734854"]
    BB20["Block 20\n0x734858\n0x73485c"]
    BB21["Block 21\n0x734860\n0x73487c"]
    BB22["Block 22\n0x734880\n0x7348a8"]
    BB23["Block 23\n0x7348a8\n0x7348b0"]
    BB24["Block 24\n0x7348b4\n0x7348b8"]
    BB25["Block 25\n0x7348d4\n0x7348d4"]
    BB26["Block 26\n0x734770\n0x734778"]
    BB27["Block 27\n0x7348d8\n0x7348e8"]
    BB28["Block 28\n0x7348ec\n0x7348fc"]
    BB29["Block 29\n0x734900\n0x734934"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB29
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB29
    BB6 -->|"branch false"| BB27
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB25
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB22
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB12
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7346d4 | 0x734714 | 0 | 2 |
| 1 | 0x734718 | 0x734718 | 1 | 1 |
| 2 | 0x73471c | 0x734724 | 2 | 2 |
| 3 | 0x7348c0 | 0x7348c4 | 1 | 1 |
| 4 | 0x734728 | 0x73472c | 1 | 2 |
| 5 | 0x7348c8 | 0x7348cc | 1 | 1 |
| 6 | 0x734730 | 0x734734 | 1 | 2 |
| 7 | 0x734738 | 0x734748 | 1 | 2 |
| 8 | 0x734748 | 0x734748 | 1 | 1 |
| 9 | 0x734748 | 0x734750 | 2 | 2 |
| 10 | 0x7348d0 | 0x7348d0 | 1 | 1 |
| 11 | 0x734754 | 0x73476c | 1 | 1 |
| 12 | 0x73477c | 0x734780 | 2 | 2 |
| 13 | 0x734780 | 0x734780 | 1 | 1 |
| 14 | 0x734780 | 0x7347f8 | 2 | 2 |
| 15 | 0x7347fc | 0x734810 | 1 | 2 |
| 16 | 0x734814 | 0x734840 | 1 | 2 |
| 17 | 0x734840 | 0x734844 | 1 | 1 |
| 18 | 0x734848 | 0x73484c | 4 | 2 |
| 19 | 0x734850 | 0x734854 | 1 | 2 |
| 20 | 0x734858 | 0x73485c | 1 | 2 |
| 21 | 0x734860 | 0x73487c | 1 | 1 |
| 22 | 0x734880 | 0x7348a8 | 2 | 2 |
| 23 | 0x7348a8 | 0x7348b0 | 1 | 1 |
| 24 | 0x7348b4 | 0x7348b8 | 2 | 2 |
| 25 | 0x7348d4 | 0x7348d4 | 4 | 1 |
| 26 | 0x734770 | 0x734778 | 1 | 1 |
| 27 | 0x7348d8 | 0x7348e8 | 2 | 2 |
| 28 | 0x7348ec | 0x7348fc | 1 | 1 |
| 29 | 0x734900 | 0x734934 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x7346d4\n0x734717"]
    BB1["Block 1\n0x734718\n0x73471b"]
    BB2["Block 2\n0x73471c\n0x734727"]
    BB3["Block 3\n0x734728\n0x73472f"]
    BB4["Block 4\n0x734730\n0x734737"]
    BB5["Block 5\n0x734738\n0x734753"]
    BB6["Block 6\n0x734754\n0x73476f"]
    BB7["Block 7\n0x734770\n0x73477b"]
    BB8["Block 8\n0x73477c\n0x7347fb"]
    BB9["Block 9\n0x7347fc\n0x734813"]
    BB10["Block 10\n0x734814\n0x734847"]
    BB11["Block 11\n0x734848\n0x73484f"]
    BB12["Block 12\n0x734850\n0x734857"]
    BB13["Block 13\n0x734858\n0x73485f"]
    BB14["Block 14\n0x734860\n0x73487f"]
    BB15["Block 15\n0x734880\n0x7348bb"]
    BB16["Block 16\n0x7348bc\n0x7348bf"]
    BB17["Block 17\n0x7348c0\n0x7348c7"]
    BB18["Block 18\n0x7348c8\n0x7348cf"]
    BB19["Block 19\n0x7348d0\n0x7348d3"]
    BB20["Block 20\n0x7348d4\n0x7348d7"]
    BB21["Block 21\n0x7348d8\n0x7348eb"]
    BB22["Block 22\n0x7348ec\n0x7348ff"]
    BB23["Block 23\n0x734900\n0x734937"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB21
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB7
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"UNCONDITIONAL JUMP"| BB23
    BB18 -->|"UNCONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7346d4 | 0x734717 | 17 |
| 1 | 0x734718 | 0x73471b | 1 |
| 2 | 0x73471c | 0x734727 | 3 |
| 3 | 0x734728 | 0x73472f | 2 |
| 4 | 0x734730 | 0x734737 | 2 |
| 5 | 0x734738 | 0x734753 | 7 |
| 6 | 0x734754 | 0x73476f | 7 |
| 7 | 0x734770 | 0x73477b | 3 |
| 8 | 0x73477c | 0x7347fb | 32 |
| 9 | 0x7347fc | 0x734813 | 6 |
| 10 | 0x734814 | 0x734847 | 13 |
| 11 | 0x734848 | 0x73484f | 2 |
| 12 | 0x734850 | 0x734857 | 2 |
| 13 | 0x734858 | 0x73485f | 2 |
| 14 | 0x734860 | 0x73487f | 8 |
| 15 | 0x734880 | 0x7348bb | 15 |
| 16 | 0x7348bc | 0x7348bf | 1 |
| 17 | 0x7348c0 | 0x7348c7 | 2 |
| 18 | 0x7348c8 | 0x7348cf | 2 |
| 19 | 0x7348d0 | 0x7348d3 | 1 |
| 20 | 0x7348d4 | 0x7348d7 | 1 |
| 21 | 0x7348d8 | 0x7348eb | 5 |
| 22 | 0x7348ec | 0x7348ff | 5 |
| 23 | 0x734900 | 0x734937 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 9 | 10 |
| 9 | 11 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 14 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 18 | 26 |
| 27 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowPointRoute * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100004fd, 8) |
| global_write | addr: (unique, 0x1000050d, 8) |
| global_write | addr: (unique, 0x10000505, 8) |
| global_write | addr: (unique, 0x10000515, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x733d54, 8) |
| call_arg | callee: (ram, 0x734374, 8) |
| call_arg | callee: (ram, 0x733ee8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    Normalise_callee["Normalise"]
    CreateFirstSubTask -->|"call"| Normalise_callee
    GetSubTaskType_callee["GetSubTaskType"]
    CreateFirstSubTask -->|"call"| GetSubTaskType_callee
    CalcGoToTaskType_callee["CalcGoToTaskType"]
    CreateFirstSubTask -->|"call"| CalcGoToTaskType_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7347c0` | No | Yes | Normalise |
| `GetSubTaskType` | `CTaskComplexFollowPointRoute` | `0x733d54` | `0x7348dc` | No | No |  |
| `CalcGoToTaskType` | `CTaskComplexFollowPointRoute` | `0x734374` | `0x7348f8` | No | No |  |
| `CreateSubTask` | `CTaskComplexFollowPointRoute` | `0x733ee8` | `0x73490c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8829b8` | — | — | INDIRECTION | No | Yes |
| `0x8fa3c8` | — | — | DATA | No | Yes |
| `0x939288` | — | — | DATA | No | Yes |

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
