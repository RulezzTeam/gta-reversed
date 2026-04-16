# Function: `FindAndReserveCoverPoint`

> **Qualified Name:** `CCover::FindAndReserveCoverPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d6474` |
| **Signature** | `CCoverPoint * FindAndReserveCoverPoint(CPed * pPed, CVector * TargetCoors, bool bForAttack)` |
| **Return Type** | `CCoverPoint *` |
| **Namespace** | `CCover` |
| **Class** | `CCover` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 176 |
| **Body Range** | `0x6d6474` .. `0x6d6733` |

## Function Metadata

**Comment:**

cover.cpp:853
DWARF DIE: e7003d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d6474
 * Qualified namespace: CCover
 * Class / struct (namespace): CCover
 * Signature: CCoverPoint * FindAndReserveCoverPoint(CPed * pPed, CVector * TargetCoors, bool bForAttack)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CCoverPoint * | CCoverPoint
 * TYPE: char | char
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cover.cpp:853
   DWARF DIE: e7003d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CCoverPoint * CCover::FindAndReserveCoverPoint(CPed *pPed,CVector *TargetCoors,bool bForAttack)

{
  CSimpleTransform *pCVar1;
  char cVar2;
  CPed **ppAddress;
  CMatrix *pCVar3;
  long lVar4;
  float *pfVar5;
  long lVar6;
  CCoverPoint *pCVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float unaff_s13;
  float unaff_s14;
  float unaff_s15;
  
                    /* Unresolved local var: float ClosestDist@[???]
                       Unresolved local var: Int32 BestCoverPoint@[???]
                       Unresolved local var: float Distance_PointToPed@[???]
                       Unresolved local var: float Distance_PedToTarget@[???]
                       Unresolved local var: float Distance_PointToTarget@[???]
                       Unresolved local var: CVector PointCoors@[???] */
  fVar17 = 99999.9;
  iVar10 = 0;
  lVar11 = 0;
  iVar8 = -1;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???]
                       Begin: inline void RemoveCoverPointIfEntityLost(CCoverPoint * pPoint) */
    cVar2 = *(char *)((long)m_aPoints[0].m_pPedsUsingThisCover + lVar11 + -0x18);
    if (((int)cVar2 - 1U < 3) &&
       (*(long *)((long)m_aPoints[0].m_pPedsUsingThisCover + lVar11 + -8) == 0)) {
      *(undefined1 *)((long)m_aPoints[0].m_pPedsUsingThisCover + lVar11 + -0x18) = 0;
      m_NumPoints = m_NumPoints + -1;
LAB_006d669c:
      fVar12 = fVar17;
      iVar9 = iVar8;
    }
    else {
      if (cVar2 == '\0') goto LAB_006d669c;
                    /* Begin: inline bool CanAccomodateAnotherPed(CCoverPoint * this) */
      iVar9 = (int)cVar2;
      if (iVar9 != 2) {
        if (*(long *)((long)m_aPoints[0].m_pPedsUsingThisCover + lVar11) == 0) {
          if (iVar9 - 1U < 2) goto LAB_006d653c;
          if (iVar9 == 3) {
            pfVar5 = (float *)((long)m_aPoints[0].m_pPedsUsingThisCover + lVar11 + -0x14);
            goto LAB_006d6558;
          }
          goto LAB_006d6560;
        }
        goto LAB_006d669c;
      }
      if ((*(long *)((long)m_aPoints[0].m_pPedsUsingThisCover + lVar11) != 0) &&
         (*(long *)((long)m_aPoints[0].m_pPedsUsingThisCover + lVar11 + 8) == 0)) goto LAB_006d669c;
LAB_006d653c:
      lVar4 = *(long *)((long)m_aPoints[0].m_pPedsUsingThisCover + lVar11 + -8);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      lVar6 = *(long *)(lVar4 + 0x18);
      pfVar5 = (float *)(lVar4 + 8);
      if (lVar6 != 0) {
        pfVar5 = (float *)(lVar6 + 0x30);
      }
LAB_006d6558:
      unaff_s14 = *pfVar5;
      unaff_s15 = pfVar5[1];
      unaff_s13 = pfVar5[2];
LAB_006d6560:
      if (iVar9 == 3) {
                    /* Begin: inline CVector FindVectorFromDir(UInt8 Dir)
                       Unresolved local var: float Angle@[???] */
        fVar12 = (float)NEON_ucvtf((uint)*(byte *)((long)m_aPoints[0].m_pPedsUsingThisCover +
                                                  lVar11 + -0x16));
                    /* Begin: inline float Sin(float f) */
        fVar13 = sinf(fVar12 * 0.024543693);
                    /* Begin: inline float Cos(float f) */
        fVar12 = cosf(fVar12 * 0.024543693);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        if ((fVar12 * ((TargetCoors->super_RwV3d).y -
                      *(float *)((long)m_aPoints[0].m_pPedsUsingThisCover + lVar11 + -0x10)) -
            fVar13 * ((TargetCoors->super_RwV3d).x -
                     *(float *)((long)m_aPoints[0].m_pPedsUsingThisCover + lVar11 + -0x14))) +
            ((TargetCoors->super_RwV3d).z -
            *(float *)((long)m_aPoints[0].m_pPedsUsingThisCover + lVar11 + -0xc)) * 0.0 <= 0.0)
        goto LAB_006d669c;
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar3 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar3->tx;
      }
      if (4.0 <= ABS((pCVar1->m_translate).super_RwV3d.z - unaff_s13)) goto LAB_006d669c;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar13 = (pCVar1->m_translate).super_RwV3d.x;
      fVar14 = (pCVar1->m_translate).super_RwV3d.y;
      fVar15 = fVar14 - unaff_s15;
      fVar12 = fVar13 - unaff_s14;
                    /* Begin: inline float Magnitude2D(CVector * this) */
      fVar12 = SQRT(fVar15 * fVar15 + fVar12 * fVar12);
      if (15.0 <= fVar12) goto LAB_006d669c;
      iVar9 = iVar10;
      if (bForAttack) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar15 = (TargetCoors->super_RwV3d).x;
        fVar16 = (TargetCoors->super_RwV3d).y;
        fVar14 = fVar14 - fVar16;
        fVar13 = fVar13 - fVar15;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar16 = unaff_s15 - fVar16;
                    /* Begin: inline float Magnitude2D(CVector * this) */
        fVar15 = unaff_s14 - fVar15;
                    /* Begin: inline float Magnitude2D(CVector * this) */
        if (fVar17 <= fVar12 ||
            SQRT(fVar14 * fVar14 + fVar13 * fVar13) + 4.0 <= SQRT(fVar16 * fVar16 + fVar15 * fVar15)
           ) {
          fVar12 = fVar17;
          iVar9 = iVar8;
        }
      }
      else if (fVar17 <= fVar12) goto LAB_006d669c;
    }
    fVar17 = fVar12;
    lVar11 = lVar11 + 0x28;
    iVar10 = iVar10 + 1;
    iVar8 = iVar9;
    if (lVar11 == 4000) {
      if (iVar9 < 0) {
        pCVar7 = (CCoverPoint *)0x0;
      }
      else {
        pCVar7 = m_aPoints + iVar9;
        ppAddress = m_aPoints[iVar9].m_pPedsUsingThisCover;
                    /* Begin: inline void ReserveCoverPointForPed(CCoverPoint * this, CPed * pPed)
                        */
        if (*ppAddress != pPed) {
          if (*ppAddress != (CPed *)0x0) {
            ppAddress = m_aPoints[iVar9].m_pPedsUsingThisCover + 1;
            if (*ppAddress == pPed) {
              return pCVar7;
            }
            if (*ppAddress != (CPed *)0x0) {
              return pCVar7;
            }
          }
          *ppAddress = pPed;
          CEntity::RegisterReference((CEntity *)pPed,(CEntity **)ppAddress);
        }
      }
      return pCVar7;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d64a8` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x47c34ff3, 4)` | Direct copy/assignment of a value |
| 1 | `0x6d64cc` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x6d64d0` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x6d64d4` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d64d4` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d64d4` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x100003f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d64d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000468, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d64d8` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 8 | `0x6d64dc` | **COPY** | `(unique, 0x1000050d, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 9 | `0x6d64e0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x6d64e0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6d64e0` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6d64e0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6d64e0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x1000050d, 4), (unique, 0x10000511, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6d64e0` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6d64e0` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6d64e0` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6d64e0` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6d64e0` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d64e0` | **INT_ADD** | `(unique, 0x100001b0, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 20 | `0x6d64e0` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x100000c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6d64e0` | **INT_ADD** | `(unique, 0x10000529, 8)` | `(unique, 0x10000521, 8), (unique, 0x100001b0, 8)` | Integer addition |
| 22 | `0x6d64e0` | **CAST** | `(unique, 0x10000521, 8)` | `(unique, 0x100001b8, 8)` | Type cast without changing bit representation |
| 23 | `0x6d64e0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000529, 8)` | Type cast without changing bit representation |
| 24 | `0x6d64e4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 25 | `0x6d64e4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 26 | `0x6d64f0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 27 | `0x6d64f0` | **CBRANCH** | `` | `(ram, 0x6d6500, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6d64f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x6d64f8` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6d64f8` | **INT_ADD** | `(unique, 0x100002d8, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 31 | `0x6d64f8` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000130, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d64f8` | **INT_ADD** | `(unique, 0x10000539, 8)` | `(unique, 0x10000531, 8), (unique, 0x100002d8, 8)` | Integer addition |
| 33 | `0x6d64f8` | **CAST** | `(unique, 0x10000531, 8)` | `(unique, 0x100002e0, 8)` | Type cast without changing bit representation |
| 34 | `0x6d64f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000539, 8)` | Type cast without changing bit representation |
| 35 | `0x6d64fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x6d64fc` | **CBRANCH** | `` | `(ram, 0x6d665c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6d6500` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4b700, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 38 | `0x6d6500` | **CBRANCH** | `` | `(ram, 0x6d669c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6d6504` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 40 | `0x6d650c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7c200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 41 | `0x6d6510` | **CBRANCH** | `` | `(ram, 0x6d6528, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6d6514` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x6d6514` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6d6514` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x10000150, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6d6514` | **INT_ADD** | `(unique, 0x10000569, 8)` | `(unique, 0x10000561, 8), (register, 0x40c8, 8)` | Integer addition |
| 46 | `0x6d6514` | **CAST** | `(unique, 0x10000561, 8)` | `(unique, 0x100002f8, 8)` | Type cast without changing bit representation |
| 47 | `0x6d6514` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000569, 8)` | Type cast without changing bit representation |
| 48 | `0x6d6518` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x6d6518` | **CBRANCH** | `` | `(ram, 0x6d653c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6d651c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x6d651c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6d651c` | **INT_ADD** | `(unique, 0x10000308, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Integer addition |
| 53 | `0x6d651c` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x10000190, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6d651c` | **INT_ADD** | `(unique, 0x10000579, 8)` | `(unique, 0x10000571, 8), (unique, 0x10000308, 8)` | Integer addition |
| 55 | `0x6d651c` | **CAST** | `(unique, 0x10000571, 8)` | `(unique, 0x10000310, 8)` | Type cast without changing bit representation |
| 56 | `0x6d651c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000579, 8)` | Type cast without changing bit representation |
| 57 | `0x6d6520` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 58 | `0x6d6520` | **CBRANCH** | `` | `(ram, 0x6d653c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6d6528` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x6d6528` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6d6528` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x10000160, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6d6528` | **INT_ADD** | `(unique, 0x10000549, 8)` | `(unique, 0x10000541, 8), (register, 0x40c8, 8)` | Integer addition |
| 63 | `0x6d6528` | **CAST** | `(unique, 0x10000541, 8)` | `(unique, 0x10000328, 8)` | Type cast without changing bit representation |
| 64 | `0x6d6528` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000549, 8)` | Type cast without changing bit representation |
| 65 | `0x6d652c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 66 | `0x6d652c` | **CBRANCH** | `` | `(ram, 0x6d669c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6d6530` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x7c200, 4), (const, 0x1, 4)` | Integer subtraction |
| 68 | `0x6d6534` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 69 | `0x6d6538` | **CBRANCH** | `` | `(ram, 0x6d6678, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6d6540` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x6d6540` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6d6540` | **INT_ADD** | `(unique, 0x10000338, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 73 | `0x6d6540` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x10000140, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6d6540` | **INT_ADD** | `(unique, 0x10000589, 8)` | `(unique, 0x10000581, 8), (unique, 0x10000338, 8)` | Integer addition |
| 75 | `0x6d6540` | **CAST** | `(unique, 0x10000581, 8)` | `(unique, 0x10000340, 8)` | Type cast without changing bit representation |
| 76 | `0x6d6540` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000589, 8)` | Type cast without changing bit representation |
| 77 | `0x6d6544` | **INT_ADD** | `(unique, 0x10000591, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 78 | `0x6d6544` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x6d6544` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000591, 8)` | Type cast without changing bit representation |
| 80 | `0x6d6548` | **INT_ADD** | `(unique, 0x10000599, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 81 | `0x6d6548` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000599, 8)` | Type cast without changing bit representation |
| 82 | `0x6d654c` | **INT_ADD** | `(unique, 0x100005a1, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 83 | `0x6d654c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100005a1, 8)` | Type cast without changing bit representation |
| 84 | `0x6d6550` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x6d6554` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6d6554` | **COPY** | `(unique, 0x100004d9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 87 | `0x6d6554` | **COPY** | `(unique, 0x100004e1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 88 | `0x6d6558` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 89 | `0x6d6558` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 90 | `0x6d6558` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100004d1, 8), (unique, 0x100004d9, 8), (unique, 0x100004e1...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6d6558` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x6d655c` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x6d655c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x6d6560` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7c200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 95 | `0x6d6560` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6d6560` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6d6560` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6d6564` | **CBRANCH** | `` | `(ram, 0x6d65c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x6d656c` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x6d656c` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6d656c` | **INT_ADD** | `(unique, 0x10000350, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffea, 8)` | Integer addition |
| 102 | `0x6d656c` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x100000e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6d656c` | **INT_ADD** | `(unique, 0x100005b1, 8)` | `(unique, 0x100005a9, 8), (unique, 0x10000350, 8)` | Integer addition |
| 104 | `0x6d656c` | **CAST** | `(unique, 0x100005a9, 8)` | `(unique, 0x10000358, 8)` | Type cast without changing bit representation |
| 105 | `0x6d656c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100005b1, 8)` | Type cast without changing bit representation |
| 106 | `0x6d6570` | **CALLOTHER** | `(unique, 0x100005b9, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 107 | `0x6d6570` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 108 | `0x6d6570` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100005b9, 4)` | Type cast without changing bit representation |
| 109 | `0x6d6574` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3cc90fdb, 4)` | Floating-point multiplication |
| 110 | `0x6d657c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 111 | `0x6d657c` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6d6588` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 113 | `0x6d6588` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6d658c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000400, 8)` | Load value from memory address |
| 115 | `0x6d658c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 116 | `0x6d658c` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6d658c` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6d658c` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6d658c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000210, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6d6590` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 121 | `0x6d6590` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 122 | `0x6d6590` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6d6590` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6d6590` | **INT_ADD** | `(unique, 0x10000368, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 125 | `0x6d6590` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x10000100, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6d6590` | **INT_ADD** | `(unique, 0x100005c5, 8)` | `(unique, 0x100005bd, 8), (unique, 0x10000368, 8)` | Integer addition |
| 127 | `0x6d6590` | **INT_ADD** | `(unique, 0x10000380, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 128 | `0x6d6590` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000110, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6d6590` | **INT_ADD** | `(unique, 0x100005d5, 8)` | `(unique, 0x100005cd, 8), (unique, 0x10000380, 8)` | Integer addition |
| 130 | `0x6d6590` | **CAST** | `(unique, 0x100005bd, 8)` | `(unique, 0x10000370, 8)` | Type cast without changing bit representation |
| 131 | `0x6d6590` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100005c5, 8)` | Type cast without changing bit representation |
| 132 | `0x6d6590` | **CAST** | `(unique, 0x100005cd, 8)` | `(unique, 0x10000388, 8)` | Type cast without changing bit representation |
| 133 | `0x6d6590` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005d5, 8)` | Type cast without changing bit representation |
| 134 | `0x6d6594` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x6d6594` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6d6594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000230, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6d6598` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x6d6598` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6d6598` | **INT_ADD** | `(unique, 0x10000398, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffff4, 8)` | Integer addition |
| 140 | `0x6d6598` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000120, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6d6598` | **INT_ADD** | `(unique, 0x100005e5, 8)` | `(unique, 0x100005dd, 8), (unique, 0x10000398, 8)` | Integer addition |
| 142 | `0x6d6598` | **CAST** | `(unique, 0x100005dd, 8)` | `(unique, 0x100003a0, 8)` | Type cast without changing bit representation |
| 143 | `0x6d6598` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005e5, 8)` | Type cast without changing bit representation |
| 144 | `0x6d659c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 145 | `0x6d65a0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 146 | `0x6d65a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 147 | `0x6d65a8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 148 | `0x6d65ac` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 149 | `0x6d65ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 150 | `0x6d65b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 151 | `0x6d65b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 152 | `0x6d65bc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 153 | `0x6d65bc` | **CBRANCH** | `` | `(ram, 0x6d669c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 154 | `0x6d65c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x6d65c0` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x6d65c0` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6d65c0` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6d65c0` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0x10000418, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6d65c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000478, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6d65c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6d65c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 162 | `0x6d65cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x6d65cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004c1, 8), (unique, 0x100004c9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x6d65cc` | **COPY** | `(unique, 0x100004c1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 165 | `0x6d65cc` | **COPY** | `(unique, 0x100004c9, 8)` | `(unique, 0x100005ed, 8)` | Direct copy/assignment of a value |
| 166 | `0x6d65cc` | **CAST** | `(unique, 0x100005ed, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 167 | `0x6d65d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x6d65d0` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6d65d0` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6d65d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000428, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6d65d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 172 | `0x6d65d8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 173 | `0x6d65dc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 174 | `0x6d65e0` | **CBRANCH** | `` | `(ram, 0x6d669c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 175 | `0x6d65e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000490, 8)` | Load value from memory address |
| 176 | `0x6d65e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 177 | `0x6d65e4` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6d65e4` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6d65e4` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6d65e4` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6d65e4` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x10000438, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6d65e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000440, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6d65e8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 184 | `0x6d65ec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 185 | `0x6d65f0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 186 | `0x6d65f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 187 | `0x6d65f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 188 | `0x6d65f8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 189 | `0x6d6600` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41700000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 190 | `0x6d6604` | **CBRANCH** | `` | `(ram, 0x6d669c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 191 | `0x6d6608` | **CBRANCH** | `` | `(ram, 0x6d668c, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 192 | `0x6d6608` | **COPY** | `(unique, 0x10000519, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 193 | `0x6d660c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000450, 8)` | Load value from memory address |
| 194 | `0x6d660c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 195 | `0x6d660c` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6d660c` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6d660c` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6d660c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000290, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6d6610` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 200 | `0x6d6618` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 201 | `0x6d661c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 202 | `0x6d6620` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x51e0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 203 | `0x6d6624` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 204 | `0x6d6628` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x51c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 205 | `0x6d662c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 206 | `0x6d6630` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 207 | `0x6d6630` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 208 | `0x6d6634` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 209 | `0x6d6634` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 210 | `0x6d6638` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 211 | `0x6d663c` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 212 | `0x6d6640` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 213 | `0x6d6644` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 214 | `0x6d6650` | **CBRANCH** | `` | `(ram, 0x6d6654, 1), (unique, 0x100000b8, 1)` | Conditional branch based on boolean condition |
| 215 | `0x6d6650` | **BOOL_OR** | `(unique, 0x100000b8, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 216 | `0x6d6650` | **COPY** | `(unique, 0x100004f1, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 217 | `0x6d6654` | **COPY** | `(unique, 0x100004f5, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 218 | `0x6d6654` | **COPY** | `(unique, 0x10000509, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 219 | `0x6d6664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 220 | `0x6d6664` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6d6664` | **INT_ADD** | `(unique, 0x100002a0, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 222 | `0x6d6664` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x100000d0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6d6664` | **INT_ADD** | `(unique, 0x100005fd, 8)` | `(unique, 0x100005f5, 8), (unique, 0x100002a0, 8)` | Integer addition |
| 224 | `0x6d6664` | **CAST** | `(unique, 0x100005f5, 8)` | `(unique, 0x100002a8, 8)` | Type cast without changing bit representation |
| 225 | `0x6d6664` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100005fd, 8)` | Type cast without changing bit representation |
| 226 | `0x6d6668` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xd9c330, 4), (const, 0xffffffff, 4)` | Integer addition |
| 227 | `0x6d6674` | **BRANCH** | `` | `(ram, 0x6d669c, 1)` | Unconditional jump to target address |
| 228 | `0x6d6678` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7c200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 229 | `0x6d667c` | **CBRANCH** | `` | `(ram, 0x6d6560, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x6d6684` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6d6684` | **INT_ADD** | `(unique, 0x100003b0, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 232 | `0x6d6684` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x100000f0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6d6684` | **INT_ADD** | `(unique, 0x10000559, 8)` | `(unique, 0x10000551, 8), (unique, 0x100003b0, 8)` | Integer addition |
| 234 | `0x6d6684` | **CAST** | `(unique, 0x10000551, 8)` | `(unique, 0x100003b8, 8)` | Type cast without changing bit representation |
| 235 | `0x6d6684` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000559, 8)` | Type cast without changing bit representation |
| 236 | `0x6d6688` | **BRANCH** | `` | `(ram, 0x6d6558, 1)` | Unconditional jump to target address |
| 237 | `0x6d6688` | **COPY** | `(unique, 0x100004d1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 238 | `0x6d668c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 239 | `0x6d6690` | **CBRANCH** | `` | `(ram, 0x6d669c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 240 | `0x6d6690` | **COPY** | `(unique, 0x100004ed, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 241 | `0x6d669c` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x6d669c` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x6d669c` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x6d669c` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x6d669c` | **COPY** | `(unique, 0x100004e9, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 246 | `0x6d669c` | **COPY** | `(unique, 0x100004fd, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 247 | `0x6d66a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Integer addition |
| 248 | `0x6d66a0` | **MULTIEQUAL** | `(unique, 0x100004f9, 4)` | `(unique, 0x100004e9, 4), (unique, 0x100004ed, 4), (unique, 0x100004f1...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x6d66a0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x100004fd, 4), (unique, 0x10000519, 4), (unique, 0x10000519...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x6d66a0` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x6d66a0` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x6d66a0` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x6d66a0` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x6d66a0` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x100004f9, 4)` | Direct copy/assignment of a value |
| 255 | `0x6d66a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xfa0, 8)` | Integer equality comparison (==) |
| 256 | `0x6d66a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 257 | `0x6d66b0` | **CBRANCH** | `` | `(ram, 0x6d64e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 258 | `0x6d66b0` | **COPY** | `(unique, 0x10000511, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 259 | `0x6d66b4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 260 | `0x6d66b4` | **CBRANCH** | `` | `(ram, 0x6d6700, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 261 | `0x6d66bc` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x6d66bc` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100000d8, 8), (unique, 0x100004b1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x6d66bc` | **INT_SEXT** | `(unique, 0x100004b1, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 264 | `0x6d66bc` | **INT_SEXT** | `(unique, 0x100004b9, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 265 | `0x6d66c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 266 | `0x6d66c4` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6d66c4` | **PTRADD** | `(unique, 0x100003c8, 8)` | `(unique, 0x10000170, 8), (unique, 0x100004b9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x6d66c4` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100003c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x6d66c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 270 | `0x6d66cc` | **CBRANCH** | `` | `(ram, 0x6d6704, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 271 | `0x6d66d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 272 | `0x6d66d0` | **CBRANCH** | `` | `(ram, 0x6d66f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 273 | `0x6d66d4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 274 | `0x6d66e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 275 | `0x6d66e0` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x6d66e0` | **PTRADD** | `(unique, 0x100003d8, 8)` | `(unique, 0x10000180, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x6d66e0` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x100003d8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6d66e0` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x100003e0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x6d66e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 280 | `0x6d66e8` | **CBRANCH** | `` | `(ram, 0x6d6704, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 281 | `0x6d66ec` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 282 | `0x6d66ec` | **CBRANCH** | `` | `(ram, 0x6d6704, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 283 | `0x6d66f0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x6d66f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8)` | Store value to memory address |
| 285 | `0x6d66f4` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6d66f8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000605, 8), (unique, 0x1000060d, 8)` | Direct function call |
| 287 | `0x6d66f8` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6d66f8` | **CAST** | `(unique, 0x10000605, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 289 | `0x6d66f8` | **CAST** | `(unique, 0x1000060d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 290 | `0x6d66fc` | **BRANCH** | `` | `(ram, 0x6d6704, 1)` | Unconditional jump to target address |
| 291 | `0x6d6700` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 292 | `0x6d6704` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 293 | `0x6d6704` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x6d6704` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x6d6704` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 296 | `0x6d6704` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 297 | `0x6d6730` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 298 | `0x6d6730` | **COPY** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4)` | Direct copy/assignment of a value |
| 299 | `0x6d6730` | **COPY** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4)` | Direct copy/assignment of a value |
| 300 | `0x6d6730` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 301 | `0x6d6730` | **COPY** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4)` | Direct copy/assignment of a value |
| 302 | `0x6d6730` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_SQRT | Floating-point square root |
| BOOL_OR | Boolean OR |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 214 | 2474 | 2260 |
| bForAttack | (register, 0x4010, 1) | ? | — | 624 | 624 | 0 |
| TargetCoors | (register, 0x4008, 8) | ? | — | 2328 | 2345 | 17 |
| unaff_s15 | (register, 0x51e0, 4) | ? | — | 2246 | 2247 | 1 |
| unaff_s15 | (register, 0x51e0, 4) | ? | — | 2245 | 2246 | 1 |
| unaff_s15 | (register, 0x51e0, 4) | ? | — | 579 | 2246 | 1667 |
| unaff_s15 | (register, 0x51e0, 4) | ? | — | 373 | 2244 | 1871 |
| unaff_s15 | (register, 0x51e0, 4) | ? | — | 2244 | 2247 | 3 |
| unaff_s15 | (register, 0x51e0, 4) | ? | — | 2247 | 2247 | 0 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1960 | 2435 | 475 |
| fVar17 | (register, 0x5160, 4) | ? | — | 1960 | 2434 | 474 |
| fVar17 | (register, 0x5160, 4) | ? | — | 62 | 1960 | 1898 |
| fVar16 | (register, 0x5080, 4) | ? | — | 661 | 676 | 15 |
| fVar16 | (register, 0x5080, 4) | ? | — | 632 | 661 | 29 |
| unaff_s14 | (register, 0x51c0, 4) | ? | — | 2241 | 2242 | 1 |
| unaff_s14 | (register, 0x51c0, 4) | ? | — | 2240 | 2241 | 1 |
| unaff_s14 | (register, 0x51c0, 4) | ? | — | 584 | 2241 | 1657 |
| unaff_s14 | (register, 0x51c0, 4) | ? | — | 367 | 2239 | 1872 |
| unaff_s14 | (register, 0x51c0, 4) | ? | — | 2239 | 2242 | 3 |
| unaff_s14 | (register, 0x51c0, 4) | ? | — | 2242 | 2242 | 0 |
| unaff_s13 | (register, 0x51a0, 4) | ? | — | 2251 | 2252 | 1 |
| unaff_s13 | (register, 0x51a0, 4) | ? | — | 2250 | 2251 | 1 |
| unaff_s13 | (register, 0x51a0, 4) | ? | — | 543 | 2251 | 1708 |
| unaff_s13 | (register, 0x51a0, 4) | ? | — | 379 | 2249 | 1870 |
| unaff_s13 | (register, 0x51a0, 4) | ? | — | 2249 | 2252 | 3 |
| unaff_s13 | (register, 0x51a0, 4) | ? | — | 2252 | 2252 | 0 |
| fVar13 | (register, 0x5000, 4) | ? | — | 419 | 474 | 55 |
| fVar13 | (register, 0x5020, 4) | ? | — | 656 | 681 | 25 |
| fVar13 | (register, 0x5020, 4) | ? | — | 568 | 656 | 88 |
| fVar12 | (unique, 0x100004e9, 4) | ? | — | 1962 | 2431 | 469 |
| fVar12 | (unique, 0x100004ed, 4) | ? | — | 1962 | 2432 | 470 |
| fVar12 | (unique, 0x100004f1, 4) | ? | — | 1962 | 2433 | 471 |
| fVar12 | (unique, 0x100004f5, 4) | ? | — | 1962 | 2434 | 472 |
| fVar12 | (unique, 0x100004f9, 4) | ? | — | 1962 | 2435 | 473 |
| fVar12 | (register, 0x5000, 4) | ? | — | 410 | 2464 | 2054 |
| fVar12 | (register, 0x5000, 4) | ? | — | 427 | 484 | 57 |
| fVar12 | (register, 0x5000, 4) | ? | — | 596 | 2433 | 1837 |
| fVar12 | (register, 0x5000, 4) | ? | — | 584 | 594 | 10 |
| fVar15 | (register, 0x5060, 4) | ? | — | 579 | 589 | 10 |
| fVar15 | (register, 0x5060, 4) | ? | — | 671 | 683 | 12 |
| fVar15 | (register, 0x5060, 4) | ? | — | 626 | 671 | 45 |
| fVar14 | (register, 0x5040, 4) | ? | — | 651 | 666 | 15 |
| fVar14 | (register, 0x5040, 4) | ? | — | 574 | 651 | 77 |
| iVar9 | (unique, 0x7c200, 4) | ? | — | 135 | 778 | 643 |
| iVar9 | (unique, 0x100004fd, 4) | ? | — | 2046 | 2436 | 390 |
| iVar9 | (unique, 0x10000509, 4) | ? | — | 2046 | 2439 | 393 |
| iVar9 | (unique, 0x10000519, 4) | ? | — | 2046 | 2443 | 397 |
| iVar9 | (register, 0x40b8, 4) | ? | — | 199 | 2441 | 2242 |
| iVar8 | (unique, 0x1000050d, 4) | ? | — | 2048 | 2440 | 392 |
| iVar8 | (unique, 0x10000511, 4) | ? | — | 2048 | 2441 | 393 |
| iVar8 | (register, 0x40b8, 4) | ? | — | 2048 | 2439 | 391 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 171 | 1323 | 1152 |
| lVar11 | (register, 0x40c8, 8) | ? | — | 171 | 2381 | 2210 |
| lVar11 | (register, 0x40c8, 8) | ? | — | 84 | 1323 | 1239 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 188 | 1971 | 1783 |
| iVar10 | (register, 0x40c0, 4) | ? | — | 188 | 2443 | 2255 |
| iVar10 | (register, 0x40c0, 4) | ? | — | 1970 | 1971 | 1 |
| pfVar5 | (unique, 0x100004d1, 8) | ? | — | 1280 | 2428 | 1148 |
| pfVar5 | (unique, 0x100004d9, 8) | ? | — | 1280 | 2429 | 1149 |
| pfVar5 | (unique, 0x100004e1, 8) | ? | — | 1280 | 2430 | 1150 |
| pfVar5 | (register, 0x4048, 8) | ? | — | 367 | 2326 | 1959 |
| lVar4 | (register, 0x4048, 8) | ? | — | 335 | 341 | 6 |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 246 | 1310 | 1064 |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 1310 | 2420 | 1110 |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 326 | 1310 | 984 |
| lVar6 | (register, 0x4050, 8) | ? | — | 337 | 357 | 20 |
| cVar2 | (unique, 0x4b700, 1) | ? | — | 102 | 1238 | 1136 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1019 | 2342 | 1323 |
| pCVar1 | (unique, 0x100004c1, 8) | ? | — | 1019 | 2426 | 1407 |
| pCVar1 | (unique, 0x100004c9, 8) | ? | — | 1019 | 2427 | 1408 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 515 | 2338 | 1823 |
| ppAddress | (register, 0x4008, 8) | ? | — | 242 | 2475 | 2233 |
| ppAddress | (register, 0x4008, 8) | ? | — | 209 | 2385 | 2176 |
| ppAddress | (register, 0x4008, 8) | ? | — | 227 | 2403 | 2176 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| bForAttack | bool | 1 |
| TargetCoors | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pPed | CPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| unaff_s15 | (register, 0x51e0, 4) | 0x6d66a0 | MULTIEQUAL@0x6d64e0 |
| unaff_s15 | (register, 0x51e0, 4) | 0x6d669c | MULTIEQUAL@0x6d66a0 |
| unaff_s15 | (register, 0x51e0, 4) | 0x6d6560 | FLOAT_SUB@0x6d65e8, FLOAT_SUB@0x6d6620, MULTIEQUAL@0x6d669c, MULTIEQUAL@0x6d669c, MULTI... |
| unaff_s15 | (register, 0x51e0, 4) | 0x6d64e0 | MULTIEQUAL@0x6d6560, MULTIEQUAL@0x6d669c, MULTIEQUAL@0x6d669c, MULTIEQUAL@0x6d669c, MUL... |
| fVar17 | (register, 0x5160, 4) | 0x6d64e0 | FLOAT_LESSEQUAL@0x6d668c, FLOAT_LESSEQUAL@0x6d6610, COPY@0x6d6654, COPY@0x6d669c |
| unaff_s14 | (register, 0x51c0, 4) | 0x6d66a0 | MULTIEQUAL@0x6d64e0 |
| unaff_s14 | (register, 0x51c0, 4) | 0x6d669c | MULTIEQUAL@0x6d66a0 |
| unaff_s14 | (register, 0x51c0, 4) | 0x6d6560 | FLOAT_SUB@0x6d65ec, FLOAT_SUB@0x6d6628, MULTIEQUAL@0x6d669c, MULTIEQUAL@0x6d669c, MULTI... |
| unaff_s14 | (register, 0x51c0, 4) | 0x6d64e0 | MULTIEQUAL@0x6d6560, MULTIEQUAL@0x6d669c, MULTIEQUAL@0x6d669c, MULTIEQUAL@0x6d669c, MUL... |
| unaff_s13 | (register, 0x51a0, 4) | 0x6d66a0 | MULTIEQUAL@0x6d64e0 |
| unaff_s13 | (register, 0x51a0, 4) | 0x6d669c | MULTIEQUAL@0x6d66a0 |
| unaff_s13 | (register, 0x51a0, 4) | 0x6d6560 | FLOAT_SUB@0x6d65d4, MULTIEQUAL@0x6d669c, MULTIEQUAL@0x6d669c, MULTIEQUAL@0x6d669c, MULT... |
| unaff_s13 | (register, 0x51a0, 4) | 0x6d64e0 | MULTIEQUAL@0x6d6560, MULTIEQUAL@0x6d669c, MULTIEQUAL@0x6d669c, MULTIEQUAL@0x6d669c, MUL... |
| fVar12 | (unique, 0x100004f9, 4) | 0x6d66a0 | COPY@0x6d66a0 |
| iVar9 | (register, 0x40b8, 4) | 0x6d66a0 | COPY@0x6d66b0, INT_SLESS@0x6d66b4, INT_SEXT@0x6d66bc, INT_SEXT@0x6d66bc, INT_SEXT@0x6d66d4 |
| iVar8 | (register, 0x40b8, 4) | 0x6d64e0 | COPY@0x6d6654, COPY@0x6d669c |
| lVar11 | (register, 0x40c8, 8) | 0x6d64e0 | INT_ADD@0x6d64e0, INT_ADD@0x6d64f8, INT_ADD@0x6d6528, INT_ADD@0x6d6684, INT_ADD@0x6d651... |
| iVar10 | (register, 0x40c0, 4) | 0x6d64e0 | COPY@0x6d6608, INT_ADD@0x6d66a8 |
| pfVar5 | (register, 0x4048, 8) | 0x6d6558 | LOAD@0x6d6558, PTRADD@0x6d6558, PTRADD@0x6d655c |
| pCVar7 | (register, 0x40a0, 8) | 0x6d6704 | COPY@0x6d6704 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6d65cc | PTRSUB@0x6d65d0, PTRSUB@0x6d65e4, PTRSUB@0x6d65e4 |
| ppAddress | (register, 0x4008, 8) | 0x6d66f0 | STORE@0x6d66f4, CAST@0x6d66f8 |

### SSA Def-Use Graph

Nodes: 74 | Edges: 241

## Decompiler AST

Nodes: 644 | Edges: 643

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d6474 | — |
| block_1 | BlockNode | B1 | 0x6d64e0 | — |
| block_2 | BlockNode | B2 | 0x6d64f4 | — |
| block_3 | BlockNode | B3 | 0x6d6500 | — |
| block_4 | BlockNode | B4 | 0x6d6504 | — |
| block_5 | BlockNode | B5 | 0x6d6528 | — |
| block_6 | BlockNode | B6 | 0x6d6530 | — |
| block_7 | BlockNode | B7 | 0x6d6678 | — |
| block_8 | BlockNode | B8 | 0x6d6680 | — |
| block_9 | BlockNode | B9 | 0x6d6514 | — |
| block_10 | BlockNode | B10 | 0x6d651c | — |
| block_11 | BlockNode | B11 | 0x6d653c | — |
| block_12 | BlockNode | B12 | 0x6d6554 | — |
| block_13 | BlockNode | B13 | 0x6d6558 | — |
| block_14 | BlockNode | B14 | 0x6d6560 | — |
| block_15 | BlockNode | B15 | 0x6d6568 | — |
| block_16 | BlockNode | B16 | 0x6d65c0 | — |
| block_17 | BlockNode | B17 | 0x6d65cc | — |
| block_18 | BlockNode | B18 | 0x6d65cc | — |
| block_19 | BlockNode | B19 | 0x6d65e4 | — |
| block_20 | BlockNode | B20 | 0x6d6608 | — |
| block_21 | BlockNode | B21 | 0x6d668c | — |
| block_22 | BlockNode | B22 | 0x6d660c | — |
| block_23 | BlockNode | B23 | 0x6d6650 | — |
| block_24 | BlockNode | B24 | 0x6d665c | — |
| block_25 | BlockNode | B25 | 0x6d669c | — |
| block_26 | BlockNode | B26 | 0x6d66a0 | — |
| block_27 | BlockNode | B27 | 0x6d66b4 | — |
| block_28 | BlockNode | B28 | 0x6d6700 | — |
| block_29 | BlockNode | B29 | 0x6d66b8 | — |
| block_30 | BlockNode | B30 | 0x6d66d0 | — |
| block_31 | BlockNode | B31 | 0x6d66d4 | — |
| block_32 | BlockNode | B32 | 0x6d6704 | — |
| block_33 | BlockNode | B33 | 0x6d66ec | — |
| block_34 | BlockNode | B34 | 0x6d6704 | — |
| block_35 | BlockNode | B35 | 0x6d66f0 | — |
| block_36 | BlockNode | B36 | 0x6d6704 | — |
| stmt_0 | StmtNode | assignment | 0x6d64a8 | 0 |
| expr_1 | ExprNode | (register, 0x5160, 4) (const, 0x47c34ff3, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d64cc | 1 |
| expr_3 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d64d0 | 2 |
| expr_5 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d64d4 | 3 |
| expr_7 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d64d4 | 4 |
| expr_9 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d64d4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000468, 8) (unique, 0x100003f0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d64d4 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000468, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d64d8 | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d64dc | 8 |
| expr_17 | ExprNode | (unique, 0x1000050d, 4) (register, 0x40b8, 4) | — | — |
| stmt_18 | StmtNode | load | 0x6d64e0 | 9 |
| expr_19 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d64e0 | 10 |
| expr_21 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d64e0 | 11 |
| expr_23 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d64e0 | 12 |
| expr_25 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d64e0 | 13 |
| expr_27 | ExprNode | (register, 0x40b8, 4) (unique, 0x1000050d, 4), (unique, 0x10000511, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d64e0 | 14 |
| expr_29 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d64e0 | 15 |
| expr_31 | ExprNode | (register, 0x51e0, 4) (register, 0x51e0, 4), (register, 0x51e0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d64e0 | 16 |
| expr_33 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d64e0 | 17 |
| expr_35 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4), (ram, 0xd9c330, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d64e0 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c8, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d64e0 | 19 |
| expr_39 | ExprNode | (unique, 0x100001b0, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d64e0 | 20 |
| expr_41 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100000c8, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d64e0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000529, 8) (unique, 0x10000521, 8), (unique, 0x100001b0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d64e0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000521, 8) (unique, 0x100001b8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d64e0 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000529, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d64e4 | 24 |
| expr_49 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d64e4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (unique, 0x4b700, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d64f0 | 26 |
| expr_53 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x6d64f0 | 27 |
| expr_55 | ExprNode | None (ram, 0x6d6500, 1), (unique, 0x1d00, 1) | — | — |
| stmt_56 | StmtNode | load | 0x6d64f8 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d64f8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000130, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d64f8 | 30 |
| expr_61 | ExprNode | (unique, 0x100002d8, 8) (register, 0x40c8, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d64f8 | 31 |
| expr_63 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x10000130, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d64f8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000539, 8) (unique, 0x10000531, 8), (unique, 0x100002d8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d64f8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000531, 8) (unique, 0x100002e0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d64f8 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000539, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d64fc | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6d64fc | 36 |
| expr_73 | ExprNode | None (ram, 0x6d665c, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d6500 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (unique, 0x4b700, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x6d6500 | 38 |
| expr_77 | ExprNode | None (ram, 0x6d669c, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d6504 | 39 |
| expr_79 | ExprNode | (unique, 0x7c200, 4) (unique, 0x4b700, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d650c | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x7c200, 4), (const, 0x2, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x6d6510 | 41 |
| expr_83 | ExprNode | None (ram, 0x6d6528, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | load | 0x6d6514 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d6514 | 43 |
| expr_87 | ExprNode | (unique, 0x10000150, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d6514 | 44 |
| expr_89 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x10000150, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d6514 | 45 |
| expr_91 | ExprNode | (unique, 0x10000569, 8) (unique, 0x10000561, 8), (register, 0x40c8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d6514 | 46 |
| expr_93 | ExprNode | (unique, 0x10000561, 8) (unique, 0x100002f8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d6514 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000569, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d6518 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x6d6518 | 49 |
| expr_99 | ExprNode | None (ram, 0x6d653c, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | load | 0x6d651c | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d651c | 51 |
| expr_103 | ExprNode | (unique, 0x10000190, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d651c | 52 |
| expr_105 | ExprNode | (unique, 0x10000308, 8) (register, 0x40c8, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d651c | 53 |
| expr_107 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000190, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d651c | 54 |
| expr_109 | ExprNode | (unique, 0x10000579, 8) (unique, 0x10000571, 8), (unique, 0x10000308, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d651c | 55 |
| expr_111 | ExprNode | (unique, 0x10000571, 8) (unique, 0x10000310, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d651c | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000579, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d6520 | 57 |
| expr_115 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x6d6520 | 58 |
| expr_117 | ExprNode | None (ram, 0x6d653c, 1), (unique, 0x31400, 1) | — | — |
| stmt_118 | StmtNode | load | 0x6d6528 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d6528 | 60 |
| expr_121 | ExprNode | (unique, 0x10000160, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d6528 | 61 |
| expr_123 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000160, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d6528 | 62 |
| expr_125 | ExprNode | (unique, 0x10000549, 8) (unique, 0x10000541, 8), (register, 0x40c8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d6528 | 63 |
| expr_127 | ExprNode | (unique, 0x10000541, 8) (unique, 0x10000328, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d6528 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000549, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d652c | 65 |
| expr_131 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x6d652c | 66 |
| expr_133 | ExprNode | None (ram, 0x6d669c, 1), (unique, 0x31400, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d6530 | 67 |
| expr_135 | ExprNode | (unique, 0x78c00, 4) (unique, 0x7c200, 4), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d6534 | 68 |
| expr_137 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x6d6538 | 69 |
| expr_139 | ExprNode | None (ram, 0x6d6678, 1), (register, 0x105, 1) | — | — |
| stmt_140 | StmtNode | load | 0x6d6540 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d6540 | 71 |
| expr_143 | ExprNode | (unique, 0x10000140, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d6540 | 72 |
| expr_145 | ExprNode | (unique, 0x10000338, 8) (register, 0x40c8, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d6540 | 73 |
| expr_147 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000140, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d6540 | 74 |
| expr_149 | ExprNode | (unique, 0x10000589, 8) (unique, 0x10000581, 8), (unique, 0x10000338, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d6540 | 75 |
| expr_151 | ExprNode | (unique, 0x10000581, 8) (unique, 0x10000340, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d6540 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000589, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d6544 | 77 |
| expr_155 | ExprNode | (unique, 0x10000591, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | load | 0x6d6544 | 78 |
| expr_157 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d6544 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000591, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d6548 | 80 |
| expr_161 | ExprNode | (unique, 0x10000599, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d6548 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000599, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d654c | 82 |
| expr_165 | ExprNode | (unique, 0x100005a1, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d654c | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005a1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d6550 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x6d6554 | 85 |
| expr_171 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d6554 | 86 |
| expr_173 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d6554 | 87 |
| expr_175 | ExprNode | (unique, 0x100004e1, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | load | 0x6d6558 | 88 |
| expr_177 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_178 | StmtNode | load | 0x6d6558 | 89 |
| expr_179 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d6558 | 90 |
| expr_181 | ExprNode | (register, 0x4048, 8) (unique, 0x100004d1, 8), (unique, 0x100004d9, 8), (uniq... | — | — |
| stmt_182 | StmtNode | assignment | 0x6d6558 | 91 |
| expr_183 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | load | 0x6d655c | 92 |
| expr_185 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d655c | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d6560 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (unique, 0x7c200, 4), (const, 0x3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d6560 | 95 |
| expr_191 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d6560 | 96 |
| expr_193 | ExprNode | (register, 0x51e0, 4) (register, 0x51e0, 4), (register, 0x51e0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d6560 | 97 |
| expr_195 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x6d6564 | 98 |
| expr_197 | ExprNode | None (ram, 0x6d65c0, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | load | 0x6d656c | 99 |
| expr_199 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d656c | 100 |
| expr_201 | ExprNode | (unique, 0x100000e0, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d656c | 101 |
| expr_203 | ExprNode | (unique, 0x10000350, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffea, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d656c | 102 |
| expr_205 | ExprNode | (unique, 0x10000358, 8) (unique, 0x100000e0, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d656c | 103 |
| expr_207 | ExprNode | (unique, 0x100005b1, 8) (unique, 0x100005a9, 8), (unique, 0x10000350, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d656c | 104 |
| expr_209 | ExprNode | (unique, 0x100005a9, 8) (unique, 0x10000358, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d656c | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005b1, 8) | — | — |
| stmt_212 | StmtNode | call | 0x6d6570 | 106 |
| expr_213 | ExprNode | (unique, 0x100005b9, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d6570 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d6570 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (unique, 0x100005b9, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d6574 | 109 |
| expr_219 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3cc90fdb, 4) | — | — |
| stmt_220 | StmtNode | call | 0x6d657c | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d657c | 111 |
| expr_223 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4), (const, 0x1a3, 4) | — | — |
| stmt_224 | StmtNode | call | 0x6d6588 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d6588 | 113 |
| expr_227 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4), (const, 0x1ab, 4) | — | — |
| stmt_228 | StmtNode | load | 0x6d658c | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000400, 8) | — | — |
| stmt_230 | StmtNode | load | 0x6d658c | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6d658c | 116 |
| expr_233 | ExprNode | (unique, 0x10000208, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6d658c | 117 |
| expr_235 | ExprNode | (unique, 0x10000210, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6d658c | 118 |
| expr_237 | ExprNode | (unique, 0x10000400, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d658c | 119 |
| expr_239 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000210, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | load | 0x6d6590 | 120 |
| expr_241 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_242 | StmtNode | load | 0x6d6590 | 121 |
| expr_243 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6d6590 | 122 |
| expr_245 | ExprNode | (unique, 0x10000100, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d6590 | 123 |
| expr_247 | ExprNode | (unique, 0x10000110, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d6590 | 124 |
| expr_249 | ExprNode | (unique, 0x10000368, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6d6590 | 125 |
| expr_251 | ExprNode | (unique, 0x10000370, 8) (unique, 0x10000100, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6d6590 | 126 |
| expr_253 | ExprNode | (unique, 0x100005c5, 8) (unique, 0x100005bd, 8), (unique, 0x10000368, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d6590 | 127 |
| expr_255 | ExprNode | (unique, 0x10000380, 8) (register, 0x40c8, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d6590 | 128 |
| expr_257 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000110, 8), (const, 0x18, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6d6590 | 129 |
| expr_259 | ExprNode | (unique, 0x100005d5, 8) (unique, 0x100005cd, 8), (unique, 0x10000380, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d6590 | 130 |
| expr_261 | ExprNode | (unique, 0x100005bd, 8) (unique, 0x10000370, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6d6590 | 131 |
| expr_263 | ExprNode | (unique, 0xef00, 8) (unique, 0x100005c5, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d6590 | 132 |
| expr_265 | ExprNode | (unique, 0x100005cd, 8) (unique, 0x10000388, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d6590 | 133 |
| expr_267 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005d5, 8) | — | — |
| stmt_268 | StmtNode | load | 0x6d6594 | 134 |
| expr_269 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6d6594 | 135 |
| expr_271 | ExprNode | (unique, 0x10000230, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d6594 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000230, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | load | 0x6d6598 | 137 |
| expr_275 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d6598 | 138 |
| expr_277 | ExprNode | (unique, 0x10000120, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d6598 | 139 |
| expr_279 | ExprNode | (unique, 0x10000398, 8) (register, 0x40c8, 8), (const, 0xfffffffffffffff4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6d6598 | 140 |
| expr_281 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000120, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6d6598 | 141 |
| expr_283 | ExprNode | (unique, 0x100005e5, 8) (unique, 0x100005dd, 8), (unique, 0x10000398, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6d6598 | 142 |
| expr_285 | ExprNode | (unique, 0x100005dd, 8) (unique, 0x100003a0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6d6598 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005e5, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6d659c | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6d65a0 | 145 |
| expr_291 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6d65a4 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6d65a8 | 147 |
| expr_295 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6d65ac | 148 |
| expr_297 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6d65ac | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6d65b4 | 150 |
| expr_301 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6d65b4 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6d65bc | 152 |
| expr_305 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x6d65bc | 153 |
| expr_307 | ExprNode | None (ram, 0x6d669c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_308 | StmtNode | load | 0x6d65c0 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6d65c0 | 155 |
| expr_311 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4), (ram, 0xd9c330, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6d65c0 | 156 |
| expr_313 | ExprNode | (unique, 0x10000248, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6d65c0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000418, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6d65c0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000478, 8) (unique, 0x10000418, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6d65c0 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000478, 8), (const, 0x18, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6d65c4 | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6d65c8 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x6d65cc | 162 |
| expr_325 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x6d65cc | 163 |
| expr_327 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004c1, 8), (unique, 0x100004c9, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6d65cc | 164 |
| expr_329 | ExprNode | (unique, 0x100004c1, 8) (unique, 0x23700, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6d65cc | 165 |
| expr_331 | ExprNode | (unique, 0x100004c9, 8) (unique, 0x100005ed, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6d65cc | 166 |
| expr_333 | ExprNode | (unique, 0x100005ed, 8) (unique, 0x23700, 8) | — | — |
| stmt_334 | StmtNode | load | 0x6d65d0 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6d65d0 | 168 |
| expr_337 | ExprNode | (unique, 0x10000260, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6d65d0 | 169 |
| expr_339 | ExprNode | (unique, 0x10000428, 8) (unique, 0x10000260, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6d65d0 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000428, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6d65d4 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x51a0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6d65d8 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6d65dc | 173 |
| expr_347 | ExprNode | (register, 0x100, 1) (const, 0x40800000, 4), (register, 0x5000, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x6d65e0 | 174 |
| expr_349 | ExprNode | None (ram, 0x6d669c, 1), (register, 0x100, 1) | — | — |
| stmt_350 | StmtNode | load | 0x6d65e4 | 175 |
| expr_351 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000490, 8) | — | — |
| stmt_352 | StmtNode | load | 0x6d65e4 | 176 |
| expr_353 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6d65e4 | 177 |
| expr_355 | ExprNode | (unique, 0x10000270, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6d65e4 | 178 |
| expr_357 | ExprNode | (unique, 0x10000278, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6d65e4 | 179 |
| expr_359 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6d65e4 | 180 |
| expr_361 | ExprNode | (unique, 0x10000440, 8) (unique, 0x10000278, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6d65e4 | 181 |
| expr_363 | ExprNode | (unique, 0x10000490, 8) (unique, 0x10000438, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6d65e4 | 182 |
| expr_365 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000440, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6d65e8 | 183 |
| expr_367 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x51e0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6d65ec | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x51c0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6d65f0 | 185 |
| expr_371 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6d65f4 | 186 |
| expr_373 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6d65f4 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6d65f8 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6d6600 | 189 |
| expr_379 | ExprNode | (register, 0x100, 1) (const, 0x41700000, 4), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x6d6604 | 190 |
| expr_381 | ExprNode | None (ram, 0x6d669c, 1), (register, 0x100, 1) | — | — |
| stmt_382 | StmtNode | branch | 0x6d6608 | 191 |
| expr_383 | ExprNode | None (ram, 0x6d668c, 1), (register, 0x4010, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x6d6608 | 192 |
| expr_385 | ExprNode | (unique, 0x10000519, 4) (register, 0x40c0, 4) | — | — |
| stmt_386 | StmtNode | load | 0x6d660c | 193 |
| expr_387 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000450, 8) | — | — |
| stmt_388 | StmtNode | load | 0x6d660c | 194 |
| expr_389 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6d660c | 195 |
| expr_391 | ExprNode | (unique, 0x10000288, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6d660c | 196 |
| expr_393 | ExprNode | (unique, 0x10000290, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6d660c | 197 |
| expr_395 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6d660c | 198 |
| expr_397 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000290, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6d6610 | 199 |
| expr_399 | ExprNode | (register, 0x100, 1) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6d6618 | 200 |
| expr_401 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6d661c | 201 |
| expr_403 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6d6620 | 202 |
| expr_405 | ExprNode | (register, 0x5080, 4) (register, 0x51e0, 4), (register, 0x5080, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6d6624 | 203 |
| expr_407 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6d6628 | 204 |
| expr_409 | ExprNode | (register, 0x5060, 4) (register, 0x51c0, 4), (register, 0x5060, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6d662c | 205 |
| expr_411 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6d6630 | 206 |
| expr_413 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6d6630 | 207 |
| expr_415 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6d6634 | 208 |
| expr_417 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6d6634 | 209 |
| expr_419 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6d6638 | 210 |
| expr_421 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6d663c | 211 |
| expr_423 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6d6640 | 212 |
| expr_425 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x40800000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6d6644 | 213 |
| expr_427 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x6d6650 | 214 |
| expr_429 | ExprNode | None (ram, 0x6d6654, 1), (unique, 0x100000b8, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x6d6650 | 215 |
| expr_431 | ExprNode | (unique, 0x100000b8, 1) (register, 0x100, 1), (register, 0x100, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x6d6650 | 216 |
| expr_433 | ExprNode | (unique, 0x100004f1, 4) (register, 0x5000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6d6654 | 217 |
| expr_435 | ExprNode | (unique, 0x100004f5, 4) (register, 0x5160, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6d6654 | 218 |
| expr_437 | ExprNode | (unique, 0x10000509, 4) (register, 0x40b8, 4) | — | — |
| stmt_438 | StmtNode | store | 0x6d6664 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x6d6664 | 220 |
| expr_441 | ExprNode | (unique, 0x100000d0, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6d6664 | 221 |
| expr_443 | ExprNode | (unique, 0x100002a0, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6d6664 | 222 |
| expr_445 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100000d0, 8), (const, 0x18, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6d6664 | 223 |
| expr_447 | ExprNode | (unique, 0x100005fd, 8) (unique, 0x100005f5, 8), (unique, 0x100002a0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6d6664 | 224 |
| expr_449 | ExprNode | (unique, 0x100005f5, 8) (unique, 0x100002a8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6d6664 | 225 |
| expr_451 | ExprNode | (unique, 0xe300, 8) (unique, 0x100005fd, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6d6668 | 226 |
| expr_453 | ExprNode | (unique, 0x78c00, 4) (ram, 0xd9c330, 4), (const, 0xffffffff, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x6d6674 | 227 |
| expr_455 | ExprNode | None (ram, 0x6d669c, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x6d6678 | 228 |
| expr_457 | ExprNode | (register, 0x108, 1) (unique, 0x7c200, 4), (const, 0x3, 4) | — | — |
| stmt_458 | StmtNode | branch | 0x6d667c | 229 |
| expr_459 | ExprNode | None (ram, 0x6d6560, 1), (register, 0x108, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x6d6684 | 230 |
| expr_461 | ExprNode | (unique, 0x100000f0, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d64a8 | (register, 0x5160, 4) = copy((const, 0x47c34ff3, 4)) | (register, 0x5160, 4) | (const, 0x47c34ff3, 4) | inferred |
| 1 | 0x6d64cc | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x6d64d0 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x6d64d4 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6d64d4 | (unique, 0x100003f0, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d64d4 | (unique, 0x10000468, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (unique, 0x100003f0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6d64d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000468, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6d64d8 | (register, 0x40b8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b8, 4) | (const, 0xffffffff, 4) | inferred |
| 8 | 0x6d64dc | (unique, 0x1000050d, 4) = copy((register, 0x40b8, 4)) | (unique, 0x1000050d, 4) | (register, 0x40b8, 4) | inferred |
| 9 | 0x6d64e0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x6d64e0 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x6d64e0 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x6d64e0 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 13 | 0x6d64e0 | (register, 0x40b8, 4) = phi((unique, 0x1000050d, 4), (unique, 0x10000511, 4)) | (register, 0x40b8, 4) | (unique, 0x1000050d, 4), (unique, 0x10000511, 4) | inferred |
| 14 | 0x6d64e0 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 15 | 0x6d64e0 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 16 | 0x6d64e0 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 17 | 0x6d64e0 | (ram, 0xd9c330, 4) = phi((ram, 0xd9c330, 4), (ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (ram, 0xd9c330, 4) | inferred |
| 18 | 0x6d64e0 | (unique, 0x100000c8, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x100000c8, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 19 | 0x6d64e0 | (unique, 0x100001b0, 8) = (register, 0x40c8, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x100001b0, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 20 | 0x6d64e0 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x18, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100000c8, 8), (const, 0x18, 8) | inferred |
| 21 | 0x6d64e0 | (unique, 0x10000529, 8) = (unique, 0x10000521, 8) + (unique, 0x100001b0, 8) | (unique, 0x10000529, 8) | (unique, 0x10000521, 8), (unique, 0x100001b0, 8) | exact |
| 22 | 0x6d64e0 | (unique, 0x10000521, 8) = cast((unique, 0x100001b8, 8)) | (unique, 0x10000521, 8) | (unique, 0x100001b8, 8) | inferred |
| 23 | 0x6d64e0 | (unique, 0xe300, 8) = cast((unique, 0x10000529, 8)) | (unique, 0xe300, 8) | (unique, 0x10000529, 8) | inferred |
| 24 | 0x6d64e4 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 25 | 0x6d64e4 | (register, 0x4040, 4) = int_sext((unique, 0x4b700, 1)) | (register, 0x4040, 4) | (unique, 0x4b700, 1) | inferred |
| 26 | 0x6d64f0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 27 | 0x6d64f0 | if ((unique, 0x1d00, 1)) goto (ram, 0x6d6500, 1) |  | (ram, 0x6d6500, 1), (unique, 0x1d00, 1) | inferred |
| 28 | 0x6d64f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x6d64f8 | (unique, 0x10000130, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x10000130, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 30 | 0x6d64f8 | (unique, 0x100002d8, 8) = (register, 0x40c8, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x100002d8, 8) | (register, 0x40c8, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 31 | 0x6d64f8 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x18, 8)) | (unique, 0x100002e0, 8) | (unique, 0x10000130, 8), (const, 0x18, 8) | inferred |
| 32 | 0x6d64f8 | (unique, 0x10000539, 8) = (unique, 0x10000531, 8) + (unique, 0x100002d8, 8) | (unique, 0x10000539, 8) | (unique, 0x10000531, 8), (unique, 0x100002d8, 8) | exact |
| 33 | 0x6d64f8 | (unique, 0x10000531, 8) = cast((unique, 0x100002e0, 8)) | (unique, 0x10000531, 8) | (unique, 0x100002e0, 8) | inferred |
| 34 | 0x6d64f8 | (unique, 0xc200, 8) = cast((unique, 0x10000539, 8)) | (unique, 0xc200, 8) | (unique, 0x10000539, 8) | inferred |
| 35 | 0x6d64fc | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6d64fc | if ((unique, 0x31600, 1)) goto (ram, 0x6d665c, 1) |  | (ram, 0x6d665c, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x6d6500 | (unique, 0x31500, 1) = int_equal((unique, 0x4b700, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4b700, 1), (const, 0x0, 1) | inferred |
| 38 | 0x6d6500 | if ((unique, 0x31500, 1)) goto (ram, 0x6d669c, 1) |  | (ram, 0x6d669c, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x6d6504 | (unique, 0x7c200, 4) = int_sext((unique, 0x4b700, 1)) | (unique, 0x7c200, 4) | (unique, 0x4b700, 1) | inferred |
| 40 | 0x6d650c | (register, 0x108, 1) = int_notequal((unique, 0x7c200, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x7c200, 4), (const, 0x2, 4) | inferred |
| 41 | 0x6d6510 | if ((register, 0x108, 1)) goto (ram, 0x6d6528, 1) |  | (ram, 0x6d6528, 1), (register, 0x108, 1) | inferred |
| 42 | 0x6d6514 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x6d6514 | (unique, 0x10000150, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x10000150, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 44 | 0x6d6514 | (unique, 0x100002f8, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x18, 8)) | (unique, 0x100002f8, 8) | (unique, 0x10000150, 8), (const, 0x18, 8) | inferred |
| 45 | 0x6d6514 | (unique, 0x10000569, 8) = (unique, 0x10000561, 8) + (register, 0x40c8, 8) | (unique, 0x10000569, 8) | (unique, 0x10000561, 8), (register, 0x40c8, 8) | exact |
| 46 | 0x6d6514 | (unique, 0x10000561, 8) = cast((unique, 0x100002f8, 8)) | (unique, 0x10000561, 8) | (unique, 0x100002f8, 8) | inferred |
| 47 | 0x6d6514 | (unique, 0xc200, 8) = cast((unique, 0x10000569, 8)) | (unique, 0xc200, 8) | (unique, 0x10000569, 8) | inferred |
| 48 | 0x6d6518 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6d6518 | if ((unique, 0x31600, 1)) goto (ram, 0x6d653c, 1) |  | (ram, 0x6d653c, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x6d651c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x6d651c | (unique, 0x10000190, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x10000190, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 52 | 0x6d651c | (unique, 0x10000308, 8) = (register, 0x40c8, 8) + (const, 0x8, 8) | (unique, 0x10000308, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | exact |
| 53 | 0x6d651c | (unique, 0x10000310, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x18, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000190, 8), (const, 0x18, 8) | inferred |
| 54 | 0x6d651c | (unique, 0x10000579, 8) = (unique, 0x10000571, 8) + (unique, 0x10000308, 8) | (unique, 0x10000579, 8) | (unique, 0x10000571, 8), (unique, 0x10000308, 8) | exact |
| 55 | 0x6d651c | (unique, 0x10000571, 8) = cast((unique, 0x10000310, 8)) | (unique, 0x10000571, 8) | (unique, 0x10000310, 8) | inferred |
| 56 | 0x6d651c | (unique, 0xc200, 8) = cast((unique, 0x10000579, 8)) | (unique, 0xc200, 8) | (unique, 0x10000579, 8) | inferred |
| 57 | 0x6d6520 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6d6520 | if ((unique, 0x31400, 1)) goto (ram, 0x6d653c, 1) |  | (ram, 0x6d653c, 1), (unique, 0x31400, 1) | inferred |
| 59 | 0x6d6528 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x6d6528 | (unique, 0x10000160, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x10000160, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 61 | 0x6d6528 | (unique, 0x10000328, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x18, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000160, 8), (const, 0x18, 8) | inferred |
| 62 | 0x6d6528 | (unique, 0x10000549, 8) = (unique, 0x10000541, 8) + (register, 0x40c8, 8) | (unique, 0x10000549, 8) | (unique, 0x10000541, 8), (register, 0x40c8, 8) | exact |
| 63 | 0x6d6528 | (unique, 0x10000541, 8) = cast((unique, 0x10000328, 8)) | (unique, 0x10000541, 8) | (unique, 0x10000328, 8) | inferred |
| 64 | 0x6d6528 | (unique, 0xc200, 8) = cast((unique, 0x10000549, 8)) | (unique, 0xc200, 8) | (unique, 0x10000549, 8) | inferred |
| 65 | 0x6d652c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6d652c | if ((unique, 0x31400, 1)) goto (ram, 0x6d669c, 1) |  | (ram, 0x6d669c, 1), (unique, 0x31400, 1) | inferred |
| 67 | 0x6d6530 | (unique, 0x78c00, 4) = (unique, 0x7c200, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x7c200, 4), (const, 0x1, 4) | exact |
| 68 | 0x6d6534 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 69 | 0x6d6538 | if ((register, 0x105, 1)) goto (ram, 0x6d6678, 1) |  | (ram, 0x6d6678, 1), (register, 0x105, 1) | inferred |
| 70 | 0x6d6540 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x6d6540 | (unique, 0x10000140, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x10000140, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 72 | 0x6d6540 | (unique, 0x10000338, 8) = (register, 0x40c8, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000338, 8) | (register, 0x40c8, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 73 | 0x6d6540 | (unique, 0x10000340, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x18, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000140, 8), (const, 0x18, 8) | inferred |
| 74 | 0x6d6540 | (unique, 0x10000589, 8) = (unique, 0x10000581, 8) + (unique, 0x10000338, 8) | (unique, 0x10000589, 8) | (unique, 0x10000581, 8), (unique, 0x10000338, 8) | exact |
| 75 | 0x6d6540 | (unique, 0x10000581, 8) = cast((unique, 0x10000340, 8)) | (unique, 0x10000581, 8) | (unique, 0x10000340, 8) | inferred |
| 76 | 0x6d6540 | (unique, 0xc200, 8) = cast((unique, 0x10000589, 8)) | (unique, 0xc200, 8) | (unique, 0x10000589, 8) | inferred |
| 77 | 0x6d6544 | (unique, 0x10000591, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x10000591, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 78 | 0x6d6544 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x6d6544 | (unique, 0xc200, 8) = cast((unique, 0x10000591, 8)) | (unique, 0xc200, 8) | (unique, 0x10000591, 8) | inferred |
| 80 | 0x6d6548 | (unique, 0x10000599, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000599, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 81 | 0x6d6548 | (unique, 0x23700, 8) = cast((unique, 0x10000599, 8)) | (unique, 0x23700, 8) | (unique, 0x10000599, 8) | inferred |
| 82 | 0x6d654c | (unique, 0x100005a1, 8) = (register, 0x4050, 8) + (const, 0x30, 8) | (unique, 0x100005a1, 8) | (register, 0x4050, 8), (const, 0x30, 8) | exact |
| 83 | 0x6d654c | (unique, 0x23700, 8) = cast((unique, 0x100005a1, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a1, 8) | inferred |
| 84 | 0x6d6550 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6d6554 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 86 | 0x6d6554 | (unique, 0x100004d9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004d9, 8) | (unique, 0x23700, 8) | inferred |
| 87 | 0x6d6554 | (unique, 0x100004e1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004e1, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x6d6558 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 89 | 0x6d6558 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 90 | 0x6d6558 | (register, 0x4048, 8) = phi((unique, 0x100004d1, 8), (unique, 0x100004d9, 8), (unique, 0x100004e1, 8)) | (register, 0x4048, 8) | (unique, 0x100004d1, 8), (unique, 0x100004d9, 8), (unique, 0x100004... | inferred |
| 91 | 0x6d6558 | (unique, 0x1a2300, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 92 | 0x6d655c | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x6d655c | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 94 | 0x6d6560 | (register, 0x108, 1) = int_equal((unique, 0x7c200, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x7c200, 4), (const, 0x3, 4) | inferred |
| 95 | 0x6d6560 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 96 | 0x6d6560 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 97 | 0x6d6560 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 98 | 0x6d6564 | if ((register, 0x108, 1)) goto (ram, 0x6d65c0, 1) |  | (ram, 0x6d65c0, 1), (register, 0x108, 1) | inferred |
| 99 | 0x6d656c | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x6d656c | (unique, 0x100000e0, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x100000e0, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 101 | 0x6d656c | (unique, 0x10000350, 8) = (register, 0x40c8, 8) + (const, 0xffffffffffffffea, 8) | (unique, 0x10000350, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffea, 8) | exact |
| 102 | 0x6d656c | (unique, 0x10000358, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x18, 8)) | (unique, 0x10000358, 8) | (unique, 0x100000e0, 8), (const, 0x18, 8) | inferred |
| 103 | 0x6d656c | (unique, 0x100005b1, 8) = (unique, 0x100005a9, 8) + (unique, 0x10000350, 8) | (unique, 0x100005b1, 8) | (unique, 0x100005a9, 8), (unique, 0x10000350, 8) | exact |
| 104 | 0x6d656c | (unique, 0x100005a9, 8) = cast((unique, 0x10000358, 8)) | (unique, 0x100005a9, 8) | (unique, 0x10000358, 8) | inferred |
| 105 | 0x6d656c | (unique, 0xbc00, 8) = cast((unique, 0x100005b1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005b1, 8) | inferred |
| 106 | 0x6d6570 | (unique, 0x100005b9, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100005b9, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 107 | 0x6d6570 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 108 | 0x6d6570 | (register, 0x5000, 4) = cast((unique, 0x100005b9, 4)) | (register, 0x5000, 4) | (unique, 0x100005b9, 4) | inferred |
| 109 | 0x6d6574 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3cc90fdb, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3cc90fdb, 4) | inferred |
| 110 | 0x6d657c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 111 | 0x6d657c | (ram, 0xd9c330, 4) = indirect((ram, 0xd9c330, 4), (const, 0x1a3, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (const, 0x1a3, 4) | inferred |
| 112 | 0x6d6588 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 113 | 0x6d6588 | (ram, 0xd9c330, 4) = indirect((ram, 0xd9c330, 4), (const, 0x1ab, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (const, 0x1ab, 4) | inferred |
| 114 | 0x6d658c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000400, 8) | exact |
| 115 | 0x6d658c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 116 | 0x6d658c | (unique, 0x10000208, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6d658c | (unique, 0x10000210, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6d658c | (unique, 0x10000400, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6d658c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000210, 8), (const, 0x4, 8) | inferred |
| 120 | 0x6d6590 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 121 | 0x6d6590 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 122 | 0x6d6590 | (unique, 0x10000100, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x10000100, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 123 | 0x6d6590 | (unique, 0x10000110, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x10000110, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 124 | 0x6d6590 | (unique, 0x10000368, 8) = (register, 0x40c8, 8) + (const, 0xffffffffffffffec, 8) | (unique, 0x10000368, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffec, 8) | exact |
| 125 | 0x6d6590 | (unique, 0x10000370, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x18, 8)) | (unique, 0x10000370, 8) | (unique, 0x10000100, 8), (const, 0x18, 8) | inferred |
| 126 | 0x6d6590 | (unique, 0x100005c5, 8) = (unique, 0x100005bd, 8) + (unique, 0x10000368, 8) | (unique, 0x100005c5, 8) | (unique, 0x100005bd, 8), (unique, 0x10000368, 8) | exact |
| 127 | 0x6d6590 | (unique, 0x10000380, 8) = (register, 0x40c8, 8) + (const, 0xfffffffffffffff0, 8) | (unique, 0x10000380, 8) | (register, 0x40c8, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 128 | 0x6d6590 | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x18, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000110, 8), (const, 0x18, 8) | inferred |
| 129 | 0x6d6590 | (unique, 0x100005d5, 8) = (unique, 0x100005cd, 8) + (unique, 0x10000380, 8) | (unique, 0x100005d5, 8) | (unique, 0x100005cd, 8), (unique, 0x10000380, 8) | exact |
| 130 | 0x6d6590 | (unique, 0x100005bd, 8) = cast((unique, 0x10000370, 8)) | (unique, 0x100005bd, 8) | (unique, 0x10000370, 8) | inferred |
| 131 | 0x6d6590 | (unique, 0xef00, 8) = cast((unique, 0x100005c5, 8)) | (unique, 0xef00, 8) | (unique, 0x100005c5, 8) | inferred |
| 132 | 0x6d6590 | (unique, 0x100005cd, 8) = cast((unique, 0x10000388, 8)) | (unique, 0x100005cd, 8) | (unique, 0x10000388, 8) | inferred |
| 133 | 0x6d6590 | (unique, 0x1a2300, 8) = cast((unique, 0x100005d5, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005d5, 8) | inferred |
| 134 | 0x6d6594 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x6d6594 | (unique, 0x10000230, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6d6594 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000230, 8), (const, 0x8, 8) | inferred |
| 137 | 0x6d6598 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x6d6598 | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 139 | 0x6d6598 | (unique, 0x10000398, 8) = (register, 0x40c8, 8) + (const, 0xfffffffffffffff4, 8) | (unique, 0x10000398, 8) | (register, 0x40c8, 8), (const, 0xfffffffffffffff4, 8) | exact |
| 140 | 0x6d6598 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x18, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000120, 8), (const, 0x18, 8) | inferred |
| 141 | 0x6d6598 | (unique, 0x100005e5, 8) = (unique, 0x100005dd, 8) + (unique, 0x10000398, 8) | (unique, 0x100005e5, 8) | (unique, 0x100005dd, 8), (unique, 0x10000398, 8) | exact |
| 142 | 0x6d6598 | (unique, 0x100005dd, 8) = cast((unique, 0x100003a0, 8)) | (unique, 0x100005dd, 8) | (unique, 0x100003a0, 8) | inferred |
| 143 | 0x6d6598 | (unique, 0xc000, 8) = cast((unique, 0x100005e5, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e5, 8) | inferred |
| 144 | 0x6d659c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 145 | 0x6d65a0 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 146 | 0x6d65a4 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 147 | 0x6d65a8 | (register, 0x5060, 4) = float_sub((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 148 | 0x6d65ac | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 149 | 0x6d65ac | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 150 | 0x6d65b4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 151 | 0x6d65b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 152 | 0x6d65bc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 153 | 0x6d65bc | if ((unique, 0x2b00, 1)) goto (ram, 0x6d669c, 1) |  | (ram, 0x6d669c, 1), (unique, 0x2b00, 1) | inferred |
| 154 | 0x6d65c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x6d65c0 | (ram, 0xd9c330, 4) = phi((ram, 0xd9c330, 4), (ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (ram, 0xd9c330, 4) | inferred |
| 156 | 0x6d65c0 | (unique, 0x10000248, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x6d65c0 | (unique, 0x10000418, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6d65c0 | (unique, 0x10000478, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (unique, 0x10000418, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6d65c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000478, 8), (const, 0x18, 8) | inferred |
| 160 | 0x6d65c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 161 | 0x6d65c8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6d65cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 163 | 0x6d65cc | (unique, 0x3b500, 8) = phi((unique, 0x100004c1, 8), (unique, 0x100004c9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004c1, 8), (unique, 0x100004c9, 8) | inferred |
| 164 | 0x6d65cc | (unique, 0x100004c1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004c1, 8) | (unique, 0x23700, 8) | inferred |
| 165 | 0x6d65cc | (unique, 0x100004c9, 8) = copy((unique, 0x100005ed, 8)) | (unique, 0x100004c9, 8) | (unique, 0x100005ed, 8) | inferred |
| 166 | 0x6d65cc | (unique, 0x100005ed, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005ed, 8) | (unique, 0x23700, 8) | inferred |
| 167 | 0x6d65d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x6d65d0 | (unique, 0x10000260, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 169 | 0x6d65d0 | (unique, 0x10000428, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6d65d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000428, 8), (const, 0x8, 8) | inferred |
| 171 | 0x6d65d4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 172 | 0x6d65d8 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 173 | 0x6d65dc | (register, 0x100, 1) = float_lessequal((const, 0x40800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x40800000, 4), (register, 0x5000, 4) | inferred |
| 174 | 0x6d65e0 | if ((register, 0x100, 1)) goto (ram, 0x6d669c, 1) |  | (ram, 0x6d669c, 1), (register, 0x100, 1) | inferred |
| 175 | 0x6d65e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000490, 8) | exact |
| 176 | 0x6d65e4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 177 | 0x6d65e4 | (unique, 0x10000270, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 178 | 0x6d65e4 | (unique, 0x10000278, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 179 | 0x6d65e4 | (unique, 0x10000438, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 180 | 0x6d65e4 | (unique, 0x10000440, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 181 | 0x6d65e4 | (unique, 0x10000490, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (unique, 0x10000438, 8), (const, 0x0, 8) | inferred |
| 182 | 0x6d65e4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000440, 8), (const, 0x4, 8) | inferred |
| 183 | 0x6d65e8 | (register, 0x5060, 4) = float_sub((register, 0x5040, 4), (register, 0x51e0, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x51e0, 4) | inferred |
| 184 | 0x6d65ec | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x51c0, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x51c0, 4) | inferred |
| 185 | 0x6d65f0 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 186 | 0x6d65f4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 187 | 0x6d65f4 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 188 | 0x6d65f8 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 189 | 0x6d6600 | (register, 0x100, 1) = float_lessequal((const, 0x41700000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x41700000, 4), (register, 0x5000, 4) | inferred |
| 190 | 0x6d6604 | if ((register, 0x100, 1)) goto (ram, 0x6d669c, 1) |  | (ram, 0x6d669c, 1), (register, 0x100, 1) | inferred |
| 191 | 0x6d6608 | if ((register, 0x4010, 1)) goto (ram, 0x6d668c, 1) |  | (ram, 0x6d668c, 1), (register, 0x4010, 1) | inferred |
| 192 | 0x6d6608 | (unique, 0x10000519, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000519, 4) | (register, 0x40c0, 4) | inferred |
| 193 | 0x6d660c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000450, 8) | exact |
| 194 | 0x6d660c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 195 | 0x6d660c | (unique, 0x10000288, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 196 | 0x6d660c | (unique, 0x10000290, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 197 | 0x6d660c | (unique, 0x10000450, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 198 | 0x6d660c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000290, 8), (const, 0x4, 8) | inferred |
| 199 | 0x6d6610 | (register, 0x100, 1) = float_lessequal((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 200 | 0x6d6618 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 201 | 0x6d661c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 202 | 0x6d6620 | (register, 0x5080, 4) = float_sub((register, 0x51e0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x51e0, 4), (register, 0x5080, 4) | inferred |
| 203 | 0x6d6624 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 204 | 0x6d6628 | (register, 0x5060, 4) = float_sub((register, 0x51c0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x51c0, 4), (register, 0x5060, 4) | inferred |
| 205 | 0x6d662c | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 206 | 0x6d6630 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 207 | 0x6d6630 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 208 | 0x6d6634 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 209 | 0x6d6634 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 210 | 0x6d6638 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 211 | 0x6d663c | (register, 0x5040, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4) | inferred |
| 212 | 0x6d6640 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x40800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40800000, 4) | inferred |
| 213 | 0x6d6644 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 214 | 0x6d6650 | if ((unique, 0x100000b8, 1)) goto (ram, 0x6d6654, 1) |  | (ram, 0x6d6654, 1), (unique, 0x100000b8, 1) | inferred |
| 215 | 0x6d6650 | (unique, 0x100000b8, 1) = bool_or((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x100000b8, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 216 | 0x6d6650 | (unique, 0x100004f1, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004f1, 4) | (register, 0x5000, 4) | inferred |
| 217 | 0x6d6654 | (unique, 0x100004f5, 4) = copy((register, 0x5160, 4)) | (unique, 0x100004f5, 4) | (register, 0x5160, 4) | inferred |
| 218 | 0x6d6654 | (unique, 0x10000509, 4) = copy((register, 0x40b8, 4)) | (unique, 0x10000509, 4) | (register, 0x40b8, 4) | inferred |
| 219 | 0x6d6664 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 220 | 0x6d6664 | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 221 | 0x6d6664 | (unique, 0x100002a0, 8) = (register, 0x40c8, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x100002a0, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 222 | 0x6d6664 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x18, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100000d0, 8), (const, 0x18, 8) | inferred |
| 223 | 0x6d6664 | (unique, 0x100005fd, 8) = (unique, 0x100005f5, 8) + (unique, 0x100002a0, 8) | (unique, 0x100005fd, 8) | (unique, 0x100005f5, 8), (unique, 0x100002a0, 8) | exact |
| 224 | 0x6d6664 | (unique, 0x100005f5, 8) = cast((unique, 0x100002a8, 8)) | (unique, 0x100005f5, 8) | (unique, 0x100002a8, 8) | inferred |
| 225 | 0x6d6664 | (unique, 0xe300, 8) = cast((unique, 0x100005fd, 8)) | (unique, 0xe300, 8) | (unique, 0x100005fd, 8) | inferred |
| 226 | 0x6d6668 | (unique, 0x78c00, 4) = (ram, 0xd9c330, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xd9c330, 4), (const, 0xffffffff, 4) | exact |
| 227 | 0x6d6674 | branch((ram, 0x6d669c, 1)) |  | (ram, 0x6d669c, 1) | inferred |
| 228 | 0x6d6678 | (register, 0x108, 1) = int_equal((unique, 0x7c200, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x7c200, 4), (const, 0x3, 4) | inferred |
| 229 | 0x6d667c | if ((register, 0x108, 1)) goto (ram, 0x6d6560, 1) |  | (ram, 0x6d6560, 1), (register, 0x108, 1) | inferred |
| 230 | 0x6d6684 | (unique, 0x100000f0, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x100000f0, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 231 | 0x6d6684 | (unique, 0x100003b0, 8) = (register, 0x40c8, 8) + (const, 0xffffffffffffffec, 8) | (unique, 0x100003b0, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffec, 8) | exact |
| 232 | 0x6d6684 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x18, 8)) | (unique, 0x100003b8, 8) | (unique, 0x100000f0, 8), (const, 0x18, 8) | inferred |
| 233 | 0x6d6684 | (unique, 0x10000559, 8) = (unique, 0x10000551, 8) + (unique, 0x100003b0, 8) | (unique, 0x10000559, 8) | (unique, 0x10000551, 8), (unique, 0x100003b0, 8) | exact |
| 234 | 0x6d6684 | (unique, 0x10000551, 8) = cast((unique, 0x100003b8, 8)) | (unique, 0x10000551, 8) | (unique, 0x100003b8, 8) | inferred |
| 235 | 0x6d6684 | (unique, 0x23700, 8) = cast((unique, 0x10000559, 8)) | (unique, 0x23700, 8) | (unique, 0x10000559, 8) | inferred |
| 236 | 0x6d6688 | branch((ram, 0x6d6558, 1)) |  | (ram, 0x6d6558, 1) | inferred |
| 237 | 0x6d6688 | (unique, 0x100004d1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004d1, 8) | (unique, 0x23700, 8) | inferred |
| 238 | 0x6d668c | (register, 0x100, 1) = float_lessequal((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 239 | 0x6d6690 | if ((register, 0x100, 1)) goto (ram, 0x6d669c, 1) |  | (ram, 0x6d669c, 1), (register, 0x100, 1) | inferred |
| 240 | 0x6d6690 | (unique, 0x100004ed, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004ed, 4) | (register, 0x5000, 4) | inferred |
| 241 | 0x6d669c | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)... | inferred |
| 242 | 0x6d669c | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)... | inferred |
| 243 | 0x6d669c | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)... | inferred |
| 244 | 0x6d669c | (ram, 0xd9c330, 4) = phi((ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (unique, 0x78c00, 4), (ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0... | inferred |
| 245 | 0x6d669c | (unique, 0x100004e9, 4) = copy((register, 0x5160, 4)) | (unique, 0x100004e9, 4) | (register, 0x5160, 4) | inferred |
| 246 | 0x6d669c | (unique, 0x100004fd, 4) = copy((register, 0x40b8, 4)) | (unique, 0x100004fd, 4) | (register, 0x40b8, 4) | inferred |
| 247 | 0x6d66a0 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x28, 8) | exact |
| 248 | 0x6d66a0 | (unique, 0x100004f9, 4) = phi((unique, 0x100004e9, 4), (unique, 0x100004ed, 4), (unique, 0x100004f1, 4), (unique, 0x100004f5, 4)) | (unique, 0x100004f9, 4) | (unique, 0x100004e9, 4), (unique, 0x100004ed, 4), (unique, 0x100004... | inferred |
| 249 | 0x6d66a0 | (register, 0x40b8, 4) = phi((unique, 0x100004fd, 4), (unique, 0x10000519, 4), (unique, 0x10000519, 4), (unique, 0x10000509, 4)) | (register, 0x40b8, 4) | (unique, 0x100004fd, 4), (unique, 0x10000519, 4), (unique, 0x100005... | inferred |
| 250 | 0x6d66a0 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)... | inferred |
| 251 | 0x6d66a0 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)... | inferred |
| 252 | 0x6d66a0 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)... | inferred |
| 253 | 0x6d66a0 | (ram, 0xd9c330, 4) = phi((ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0... | inferred |
| 254 | 0x6d66a0 | (register, 0x5000, 4) = copy((unique, 0x100004f9, 4)) | (register, 0x5000, 4) | (unique, 0x100004f9, 4) | inferred |
| 255 | 0x6d66a4 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0xfa0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xfa0, 8) | inferred |
| 256 | 0x6d66a8 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 257 | 0x6d66b0 | if ((register, 0x108, 1)) goto (ram, 0x6d64e0, 1) |  | (ram, 0x6d64e0, 1), (register, 0x108, 1) | inferred |
| 258 | 0x6d66b0 | (unique, 0x10000511, 4) = copy((register, 0x40b8, 4)) | (unique, 0x10000511, 4) | (register, 0x40b8, 4) | inferred |
| 259 | 0x6d66b4 | (unique, 0x30c00, 1) = int_sless((register, 0x40b8, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 260 | 0x6d66b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d6700, 1) |  | (ram, 0x6d6700, 1), (unique, 0x30c00, 1) | inferred |
| 261 | 0x6d66bc | (unique, 0x100000d8, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x100000d8, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 262 | 0x6d66bc | (register, 0x40a0, 8) = ptradd((unique, 0x100000d8, 8), (unique, 0x100004b1, 8), (const, 0x28, 8)) | (register, 0x40a0, 8) | (unique, 0x100000d8, 8), (unique, 0x100004b1, 8), (const, 0x28, 8) | inferred |
| 263 | 0x6d66bc | (unique, 0x100004b1, 8) = int_sext((register, 0x40b8, 4)) | (unique, 0x100004b1, 8) | (register, 0x40b8, 4) | inferred |
| 264 | 0x6d66bc | (unique, 0x100004b9, 8) = int_sext((register, 0x40b8, 4)) | (unique, 0x100004b9, 8) | (register, 0x40b8, 4) | inferred |
| 265 | 0x6d66c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 266 | 0x6d66c4 | (unique, 0x10000170, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x10000170, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 267 | 0x6d66c4 | (unique, 0x100003c8, 8) = ptradd((unique, 0x10000170, 8), (unique, 0x100004b9, 8), (const, 0x28, 8)) | (unique, 0x100003c8, 8) | (unique, 0x10000170, 8), (unique, 0x100004b9, 8), (const, 0x28, 8) | inferred |
| 268 | 0x6d66c4 | (register, 0x4008, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (unique, 0x100003c8, 8), (const, 0x18, 8) | inferred |
| 269 | 0x6d66c8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 270 | 0x6d66cc | if ((register, 0x108, 1)) goto (ram, 0x6d6704, 1) |  | (ram, 0x6d6704, 1), (register, 0x108, 1) | inferred |
| 271 | 0x6d66d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 272 | 0x6d66d0 | if ((unique, 0x31600, 1)) goto (ram, 0x6d66f0, 1) |  | (ram, 0x6d66f0, 1), (unique, 0x31600, 1) | inferred |
| 273 | 0x6d66d4 | (register, 0x4040, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x4040, 8) | (register, 0x40b8, 4) | inferred |
| 274 | 0x6d66e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 275 | 0x6d66e0 | (unique, 0x10000180, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x10000180, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 276 | 0x6d66e0 | (unique, 0x100003d8, 8) = ptradd((unique, 0x10000180, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100003d8, 8) | (unique, 0x10000180, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 277 | 0x6d66e0 | (unique, 0x100003e0, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x18, 8)) | (unique, 0x100003e0, 8) | (unique, 0x100003d8, 8), (const, 0x18, 8) | inferred |
| 278 | 0x6d66e0 | (register, 0x4008, 8) = ptradd((unique, 0x100003e0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x100003e0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 279 | 0x6d66e4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 280 | 0x6d66e8 | if ((register, 0x108, 1)) goto (ram, 0x6d6704, 1) |  | (ram, 0x6d6704, 1), (register, 0x108, 1) | inferred |
| 281 | 0x6d66ec | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 282 | 0x6d66ec | if ((unique, 0x31400, 1)) goto (ram, 0x6d6704, 1) |  | (ram, 0x6d6704, 1), (unique, 0x31400, 1) | inferred |
| 283 | 0x6d66f0 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 284 | 0x6d66f4 | *((register, 0x4008, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | exact |
| 285 | 0x6d66f4 | (ram, 0xd9c330, 4) = indirect((ram, 0xd9c330, 4), (const, 0xf2, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (const, 0xf2, 4) | inferred |
| 286 | 0x6d66f8 | (ram, 0x325aa0, 8)((unique, 0x10000605, 8), (unique, 0x1000060d, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000605, 8), (unique, 0x1000060d, 8) | inferred |
| 287 | 0x6d66f8 | (ram, 0xd9c330, 4) = indirect((ram, 0xd9c330, 4), (const, 0xf4, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (const, 0xf4, 4) | inferred |
| 288 | 0x6d66f8 | (unique, 0x10000605, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000605, 8) | (register, 0x4000, 8) | inferred |
| 289 | 0x6d66f8 | (unique, 0x1000060d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000060d, 8) | (register, 0x4008, 8) | inferred |
| 290 | 0x6d66fc | branch((ram, 0x6d6704, 1)) |  | (ram, 0x6d6704, 1) | inferred |
| 291 | 0x6d6700 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 292 | 0x6d6704 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 293 | 0x6d6704 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 294 | 0x6d6704 | (ram, 0xd9c330, 4) = phi((ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4) | inferred |
| 295 | 0x6d6704 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 296 | 0x6d6704 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 297 | 0x6d6730 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 298 | 0x6d6730 | (ram, 0xd9c330, 4) = copy((ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4) | inferred |
| 299 | 0x6d6730 | (ram, 0xd9c330, 4) = copy((ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4) | inferred |
| 300 | 0x6d6730 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 301 | 0x6d6730 | (ram, 0xd9c330, 4) = copy((ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4) | inferred |
| 302 | 0x6d6730 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x6d6474\n0x6d64dc"]
    BB1["Block 1\n0x6d64e0\n0x6d64f0"]
    BB2["Block 2\n0x6d64f4\n0x6d64fc"]
    BB3["Block 3\n0x6d6500\n0x6d6500"]
    BB4["Block 4\n0x6d6504\n0x6d6510"]
    BB5["Block 5\n0x6d6528\n0x6d652c"]
    BB6["Block 6\n0x6d6530\n0x6d6538"]
    BB7["Block 7\n0x6d6678\n0x6d667c"]
    BB8["Block 8\n0x6d6680\n0x6d6688"]
    BB9["Block 9\n0x6d6514\n0x6d6518"]
    BB10["Block 10\n0x6d651c\n0x6d6520"]
    BB11["Block 11\n0x6d653c\n0x6d6554"]
    BB12["Block 12\n0x6d6554\n0x6d6554"]
    BB13["Block 13\n0x6d6558\n0x6d655c"]
    BB14["Block 14\n0x6d6560\n0x6d6564"]
    BB15["Block 15\n0x6d6568\n0x6d65bc"]
    BB16["Block 16\n0x6d65c0\n0x6d65cc"]
    BB17["Block 17\n0x6d65cc\n0x6d65cc"]
    BB18["Block 18\n0x6d65cc\n0x6d65e0"]
    BB19["Block 19\n0x6d65e4\n0x6d6604"]
    BB20["Block 20\n0x6d6608\n0x6d6608"]
    BB21["Block 21\n0x6d668c\n0x6d6690"]
    BB22["Block 22\n0x6d660c\n0x6d6650"]
    BB23["Block 23\n0x6d6650\n0x6d6654"]
    BB24["Block 24\n0x6d665c\n0x6d6674"]
    BB25["Block 25\n0x6d669c\n0x6d669c"]
    BB26["Block 26\n0x6d66a0\n0x6d66b0"]
    BB27["Block 27\n0x6d66b4\n0x6d66b4"]
    BB28["Block 28\n0x6d6700\n0x6d6700"]
    BB29["Block 29\n0x6d66b8\n0x6d66cc"]
    BB30["Block 30\n0x6d66d0\n0x6d66d0"]
    BB31["Block 31\n0x6d66d4\n0x6d66e8"]
    BB32["Block 32\n0x6d6704\n0x6d6730"]
    BB33["Block 33\n0x6d66ec\n0x6d66ec"]
    BB34["Block 34\n0x6d6704\n0x6d6730"]
    BB35["Block 35\n0x6d66f0\n0x6d66fc"]
    BB36["Block 36\n0x6d6704\n0x6d6730"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB24
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB25
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB25
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB25
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB25
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB25
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB25
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB1
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB36
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB36
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d6474 | 0x6d64dc | 0 | 1 |
| 1 | 0x6d64e0 | 0x6d64f0 | 2 | 2 |
| 2 | 0x6d64f4 | 0x6d64fc | 1 | 2 |
| 3 | 0x6d6500 | 0x6d6500 | 2 | 2 |
| 4 | 0x6d6504 | 0x6d6510 | 1 | 2 |
| 5 | 0x6d6528 | 0x6d652c | 1 | 2 |
| 6 | 0x6d6530 | 0x6d6538 | 1 | 2 |
| 7 | 0x6d6678 | 0x6d667c | 1 | 2 |
| 8 | 0x6d6680 | 0x6d6688 | 1 | 1 |
| 9 | 0x6d6514 | 0x6d6518 | 1 | 2 |
| 10 | 0x6d651c | 0x6d6520 | 1 | 2 |
| 11 | 0x6d653c | 0x6d6554 | 3 | 2 |
| 12 | 0x6d6554 | 0x6d6554 | 1 | 1 |
| 13 | 0x6d6558 | 0x6d655c | 3 | 1 |
| 14 | 0x6d6560 | 0x6d6564 | 2 | 2 |
| 15 | 0x6d6568 | 0x6d65bc | 1 | 2 |
| 16 | 0x6d65c0 | 0x6d65cc | 2 | 2 |
| 17 | 0x6d65cc | 0x6d65cc | 1 | 1 |
| 18 | 0x6d65cc | 0x6d65e0 | 2 | 2 |
| 19 | 0x6d65e4 | 0x6d6604 | 1 | 2 |
| 20 | 0x6d6608 | 0x6d6608 | 1 | 2 |
| 21 | 0x6d668c | 0x6d6690 | 1 | 2 |
| 22 | 0x6d660c | 0x6d6650 | 1 | 2 |
| 23 | 0x6d6650 | 0x6d6654 | 1 | 1 |
| 24 | 0x6d665c | 0x6d6674 | 1 | 1 |
| 25 | 0x6d669c | 0x6d669c | 8 | 1 |
| 26 | 0x6d66a0 | 0x6d66b0 | 4 | 2 |
| 27 | 0x6d66b4 | 0x6d66b4 | 1 | 2 |
| 28 | 0x6d6700 | 0x6d6700 | 1 | 1 |
| 29 | 0x6d66b8 | 0x6d66cc | 1 | 2 |
| 30 | 0x6d66d0 | 0x6d66d0 | 1 | 2 |
| 31 | 0x6d66d4 | 0x6d66e8 | 1 | 2 |
| 32 | 0x6d6704 | 0x6d6730 | 1 | 0 |
| 33 | 0x6d66ec | 0x6d66ec | 1 | 2 |
| 34 | 0x6d6704 | 0x6d6730 | 1 | 0 |
| 35 | 0x6d66f0 | 0x6d66fc | 2 | 1 |
| 36 | 0x6d6704 | 0x6d6730 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x6d6474\n0x6d64df"]
    BB1["Block 1\n0x6d64e0\n0x6d64f3"]
    BB2["Block 2\n0x6d64f4\n0x6d64ff"]
    BB3["Block 3\n0x6d6500\n0x6d6503"]
    BB4["Block 4\n0x6d6504\n0x6d6513"]
    BB5["Block 5\n0x6d6514\n0x6d651b"]
    BB6["Block 6\n0x6d651c\n0x6d6523"]
    BB7["Block 7\n0x6d6524\n0x6d6527"]
    BB8["Block 8\n0x6d6528\n0x6d652f"]
    BB9["Block 9\n0x6d6530\n0x6d653b"]
    BB10["Block 10\n0x6d653c\n0x6d6557"]
    BB11["Block 11\n0x6d6558\n0x6d655f"]
    BB12["Block 12\n0x6d6560\n0x6d6567"]
    BB13["Block 13\n0x6d6568\n0x6d65bf"]
    BB14["Block 14\n0x6d65c0\n0x6d65e3"]
    BB15["Block 15\n0x6d65e4\n0x6d6607"]
    BB16["Block 16\n0x6d6608\n0x6d660b"]
    BB17["Block 17\n0x6d660c\n0x6d665b"]
    BB18["Block 18\n0x6d665c\n0x6d6673"]
    BB19["Block 19\n0x6d6674\n0x6d6677"]
    BB20["Block 20\n0x6d6678\n0x6d667f"]
    BB21["Block 21\n0x6d6680\n0x6d668b"]
    BB22["Block 22\n0x6d668c\n0x6d6693"]
    BB23["Block 23\n0x6d6694\n0x6d669b"]
    BB24["Block 24\n0x6d669c\n0x6d669f"]
    BB25["Block 25\n0x6d66a0\n0x6d66b3"]
    BB26["Block 26\n0x6d66b4\n0x6d66b7"]
    BB27["Block 27\n0x6d66b8\n0x6d66cf"]
    BB28["Block 28\n0x6d66d0\n0x6d66d3"]
    BB29["Block 29\n0x6d66d4\n0x6d66eb"]
    BB30["Block 30\n0x6d66ec\n0x6d66ef"]
    BB31["Block 31\n0x6d66f0\n0x6d66ff"]
    BB32["Block 32\n0x6d6700\n0x6d6703"]
    BB33["Block 33\n0x6d6704\n0x6d6733"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB24
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB24
    BB8 -->|"CONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB24
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB25
    BB18 -->|"CONDITIONAL JUMP"| BB4
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB24
    BB20 -->|"CONDITIONAL JUMP"| BB12
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB11
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB1
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d6474 | 0x6d64df | 27 |
| 1 | 0x6d64e0 | 0x6d64f3 | 5 |
| 2 | 0x6d64f4 | 0x6d64ff | 3 |
| 3 | 0x6d6500 | 0x6d6503 | 1 |
| 4 | 0x6d6504 | 0x6d6513 | 4 |
| 5 | 0x6d6514 | 0x6d651b | 2 |
| 6 | 0x6d651c | 0x6d6523 | 2 |
| 7 | 0x6d6524 | 0x6d6527 | 1 |
| 8 | 0x6d6528 | 0x6d652f | 2 |
| 9 | 0x6d6530 | 0x6d653b | 3 |
| 10 | 0x6d653c | 0x6d6557 | 7 |
| 11 | 0x6d6558 | 0x6d655f | 2 |
| 12 | 0x6d6560 | 0x6d6567 | 2 |
| 13 | 0x6d6568 | 0x6d65bf | 22 |
| 14 | 0x6d65c0 | 0x6d65e3 | 9 |
| 15 | 0x6d65e4 | 0x6d6607 | 9 |
| 16 | 0x6d6608 | 0x6d660b | 1 |
| 17 | 0x6d660c | 0x6d665b | 20 |
| 18 | 0x6d665c | 0x6d6673 | 6 |
| 19 | 0x6d6674 | 0x6d6677 | 1 |
| 20 | 0x6d6678 | 0x6d667f | 2 |
| 21 | 0x6d6680 | 0x6d668b | 3 |
| 22 | 0x6d668c | 0x6d6693 | 2 |
| 23 | 0x6d6694 | 0x6d669b | 2 |
| 24 | 0x6d669c | 0x6d669f | 1 |
| 25 | 0x6d66a0 | 0x6d66b3 | 5 |
| 26 | 0x6d66b4 | 0x6d66b7 | 1 |
| 27 | 0x6d66b8 | 0x6d66cf | 6 |
| 28 | 0x6d66d0 | 0x6d66d3 | 1 |
| 29 | 0x6d66d4 | 0x6d66eb | 6 |
| 30 | 0x6d66ec | 0x6d66ef | 1 |
| 31 | 0x6d66f0 | 0x6d66ff | 4 |
| 32 | 0x6d6700 | 0x6d6703 | 1 |
| 33 | 0x6d6704 | 0x6d6733 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 4 | 9 |
| 9 | 10 |
| 4 | 11 |
| 11 | 12 |
| 4 | 13 |
| 4 | 14 |
| 14 | 15 |
| 14 | 16 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 2 | 24 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 33 |
| 30 | 35 |
| 27 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | bForAttack | bool |
| parameter | TargetCoors | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindAndReserveCoverPoint["FindAndReserveCoverPoint"]
    FindAndReserveCoverPoint_caller["FindAndReserveCoverPoint"]
    FindAndReserveCoverPoint_caller --> FindAndReserveCoverPoint
    None_callee[""]
    FindAndReserveCoverPoint -->|"call"| None_callee
    sinf_callee["sinf"]
    FindAndReserveCoverPoint -->|"call"| sinf_callee
    cosf_callee["cosf"]
    FindAndReserveCoverPoint -->|"call"| cosf_callee
    RegisterReference_callee["RegisterReference"]
    FindAndReserveCoverPoint -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindAndReserveCoverPoint` | `CCover` | `0x3202a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6d6570` | No | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x6d657c` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6d6588` | No | Yes | cosf |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6d66f8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941200` | — | — | DATA | No | Yes |
| `0x3202ac` | CCover::FindAndReserveCoverPoint | CCover | COMPUTED_CALL | Yes | Yes |
| `0x87e988` | — | — | INDIRECTION | No | Yes |
| `0x8e9eb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CCover::FindAndReserveCoverPoint | CCover | WRITE | Yes | Yes |

## Class Context: `CCover`

```mermaid
classDiagram
    class CCover {
        undefined ?
        FindCoordinatesCoverPoint()
        FindAndReserveCoverPoint()
        Update()
        Init()
        DoesCoverPointStillProvideCover()
    }
    note "No inheritance relations found"
```

