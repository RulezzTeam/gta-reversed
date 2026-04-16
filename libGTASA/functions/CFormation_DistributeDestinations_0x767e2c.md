# Function: `DistributeDestinations`

> **Qualified Name:** `CFormation::DistributeDestinations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x767e2c` |
| **Signature** | `void DistributeDestinations(CPedList * pPedList)` |
| **Return Type** | `void` |
| **Namespace** | `CFormation` |
| **Class** | `CFormation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 286 |
| **Body Range** | `0x767e2c` .. `0x7682a3` |

## Function Metadata

**Comment:**

formation.cpp:665
DWARF DIE: 109b7dd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x767e2c
 * Qualified namespace: CFormation
 * Class / struct (namespace): CFormation
 * Signature: void DistributeDestinations(CPedList * pPedList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: long | long
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPedList * | CPedList
 * TYPE: RwReal * | RwReal
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* formation.cpp:665
   DWARF DIE: 109b7dd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFormation::DistributeDestinations(CPedList *pPedList)

{
  CSimpleTransform *pCVar1;
  long lVar2;
  long lVar3;
  RwReal RVar4;
  Int32 IVar5;
  Int32 IVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  RwReal *pRVar12;
  undefined8 *puVar13;
  float *pfVar14;
  CMatrix *pCVar15;
  ulong uVar16;
  ulong uVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar24;
  undefined8 uVar23;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  int local_1b8;
  float local_1b4;
  undefined8 uStack_1b0;
  ulonglong local_94;
  ulonglong local_8c;
  ulonglong local_84;
  long local_78;
  
                    /* Unresolved local var: CPointList PedCoors@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: float AverageDistForPeds@[???]
                       Unresolved local var: float AverageDistForDestinations@[???]
                       Unresolved local var: Int32 StartPed@[???]
                       Unresolved local var: float ShortestTotalDistanceFound@[???]
                       Unresolved local var: Int32 CurrentPed@[???]
                       Unresolved local var: Int32 NearestDestination@[???]
                       Unresolved local var: float TotalDistance@[???]
                       Unresolved local var: CVector COGForDestinations@[???]
                       Unresolved local var: CVector COGForPeds@[???] */
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
                    /* Begin: inline void CPointList(CPointList * this)
                       Begin: inline void Empty(CPointList * this)
                       Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
  local_1b8 = 0;
  local_84 = 0;
  local_8c = 0;
  local_94 = 0;
  memcpy(&m_Peds,pPedList,0xf8);
  IVar6 = m_Peds.m_nMembers;
  IVar5 = m_Destinations.m_nPoints;
  uVar7 = (ulong)m_Peds.m_nMembers;
  if (m_Peds.m_nMembers == 0) goto LAB_00768268;
  fVar22 = 0.0;
  fVar24 = 0.0;
  fVar25 = 0.0;
  fVar19 = 0.0;
  uVar16 = (ulong)m_Destinations.m_nPoints;
  fVar20 = 0.0;
  fVar21 = 0.0;
  if (0 < m_Destinations.m_nPoints) {
    lVar9 = 0;
    fVar20 = 0.0;
    fVar21 = 0.0;
    fVar19 = 0.0;
    pRVar12 = &m_Destinations.m_aPoints[0].super_RwV3d.y;
    do {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      lVar9 = lVar9 + 1;
      fVar19 = fVar19 + ((RwV3d *)(pRVar12 + -1))->x;
      fVar20 = fVar20 + (float)*(undefined8 *)pRVar12;
      fVar21 = fVar21 + (float)((ulong)*(undefined8 *)pRVar12 >> 0x20);
      pRVar12 = pRVar12 + 3;
    } while (lVar9 < (long)uVar16);
  }
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
  fVar26 = 1.0 / (float)m_Destinations.m_nPoints;
  if (0 < m_Peds.m_nMembers) {
    lVar9 = 0;
    local_1b8 = 0;
    fVar22 = 0.0;
    fVar24 = 0.0;
    fVar25 = 0.0;
    puVar13 = &uStack_1b0;
    do {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar15 = (m_Peds.m_aMembers[lVar9]->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(m_Peds.m_aMembers[lVar9]->super_CPhysical).super_CEntity.super_CPlaceable.
                m_transform;
      if (pCVar15 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar15->tx;
      }
                    /* Begin: inline void AddPoint(CPointList * this, CVector NewPoint) */
      if (local_1b8 < 0x18) {
        RVar4 = (pCVar1->m_translate).super_RwV3d.y;
        fVar27 = (pCVar1->m_translate).super_RwV3d.z;
        lVar2 = (long)local_1b8;
        local_1b8 = local_1b8 + 1;
        (&local_1b4 + lVar2 * 3)[0] = (pCVar1->m_translate).super_RwV3d.x;
        (&local_1b4 + lVar2 * 3)[1] = RVar4;
        *(float *)((long)&uStack_1b0 + lVar2 * 0xc + 4) = fVar27;
      }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      lVar9 = lVar9 + 1;
      fVar25 = fVar25 + *(float *)((long)puVar13 + -4);
      fVar22 = fVar22 + (float)*puVar13;
      fVar24 = fVar24 + (float)((ulong)*puVar13 >> 0x20);
      puVar13 = (undefined8 *)((long)puVar13 + 0xc);
    } while (lVar9 < (long)uVar7);
  }
  fVar19 = fVar19 * fVar26;
  fVar20 = fVar20 * fVar26;
  fVar21 = fVar21 * fVar26;
  if (m_Destinations.m_nPoints < 1) {
    fVar26 = 0.0;
  }
  else {
    lVar9 = 0;
    fVar26 = 0.0;
    pRVar12 = &m_Destinations.m_aPoints[0].super_RwV3d.y;
    do {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      lVar9 = lVar9 + 1;
      fVar27 = ((RwV3d *)(pRVar12 + -1))->x - fVar19;
      fVar28 = (float)*(undefined8 *)pRVar12 - fVar20;
      fVar29 = (float)((ulong)*(undefined8 *)pRVar12 >> 0x20) - fVar21;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar26 = fVar26 + SQRT(fVar28 * fVar28 + fVar27 * fVar27 + fVar29 * fVar29);
      pRVar12 = pRVar12 + 3;
    } while (lVar9 < (long)uVar16);
  }
  if (m_Peds.m_nMembers < 1) goto LAB_00768268;
  fVar26 = fVar26 / (float)m_Destinations.m_nPoints;
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
  fVar27 = 1.0 / (float)m_Peds.m_nMembers;
  lVar9 = 0;
  uVar17 = (ulong)(uint)m_Peds.m_nMembers;
  fVar25 = fVar25 * fVar27;
  fVar22 = fVar22 * fVar27;
  fVar24 = fVar24 * fVar27;
  fVar27 = 0.0;
  puVar13 = &uStack_1b0;
  do {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    lVar9 = lVar9 + 1;
    fVar28 = *(float *)((long)puVar13 + -4) - fVar25;
    fVar29 = (float)*puVar13 - fVar22;
    fVar30 = (float)((ulong)*puVar13 >> 0x20) - fVar24;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar27 = fVar27 + SQRT(fVar29 * fVar29 + fVar28 * fVar28 + fVar30 * fVar30);
    puVar13 = (undefined8 *)((long)puVar13 + 0xc);
  } while (lVar9 < (long)uVar7);
  if (m_Peds.m_nMembers < 1) goto LAB_00768268;
  if (fVar26 <= 1.0) {
    fVar26 = 1.0;
  }
  fVar26 = fVar26 / (fVar27 / (float)m_Peds.m_nMembers);
  if ((uint)m_Peds.m_nMembers < 4) {
    uVar10 = 0;
LAB_007680dc:
    pfVar14 = (float *)((long)&uStack_1b0 + uVar10 * 0xc);
    do {
      uVar10 = uVar10 + 1;
      pfVar14[-1] = fVar19 + (pfVar14[-1] - fVar25) * fVar26;
      *pfVar14 = fVar20 + (*pfVar14 - fVar22) * fVar26;
      pfVar14[1] = fVar21 + (pfVar14[1] - fVar24) * fVar26;
      pfVar14 = pfVar14 + 3;
    } while ((long)uVar10 < (long)uVar7);
  }
  else {
    uVar10 = uVar7 & 0xfffffffffffffffc;
    if (uVar10 == 0) goto LAB_007680dc;
    pfVar14 = (float *)((ulong)&local_1b8 | 4);
    uVar11 = uVar10;
    do {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      uVar11 = uVar11 - 4;
      *pfVar14 = fVar19 + (*pfVar14 - fVar25) * fVar26;
      pfVar14[1] = fVar20 + (pfVar14[1] - fVar22) * fVar26;
      pfVar14[2] = fVar21 + (pfVar14[2] - fVar24) * fVar26;
      pfVar14[3] = fVar19 + (pfVar14[3] - fVar25) * fVar26;
      pfVar14[4] = fVar20 + (pfVar14[4] - fVar22) * fVar26;
      pfVar14[5] = fVar21 + (pfVar14[5] - fVar24) * fVar26;
      pfVar14[6] = fVar19 + (pfVar14[6] - fVar25) * fVar26;
      pfVar14[7] = fVar20 + (pfVar14[7] - fVar22) * fVar26;
      pfVar14[8] = fVar21 + (pfVar14[8] - fVar24) * fVar26;
      pfVar14[9] = fVar19 + (pfVar14[9] - fVar25) * fVar26;
      pfVar14[10] = fVar20 + (pfVar14[10] - fVar22) * fVar26;
      pfVar14[0xb] = fVar21 + (pfVar14[0xb] - fVar24) * fVar26;
      pfVar14 = pfVar14 + 0xc;
    } while (uVar11 != 0);
    if (uVar10 != uVar7) goto LAB_007680dc;
  }
  if (0 < IVar6) {
    fVar19 = 999999.9;
    iVar18 = 0;
    do {
      uVar7 = 0;
      fVar20 = 0.0;
      m_aPedLinkToDestinations[6] = -1;
      m_aPedLinkToDestinations[2] = -1;
      m_aPedLinkToDestinations[3] = -1;
      m_aPedLinkToDestinations[4] = -1;
      m_aPedLinkToDestinations[5] = -1;
      m_aPedLinkToDestinations[0] = -1;
      m_aPedLinkToDestinations[1] = -1;
      m_Destinations.m_aPointHasBeenClaimed[0x10] = false;
      m_Destinations.m_aPointHasBeenClaimed[0x11] = false;
      m_Destinations.m_aPointHasBeenClaimed[0x12] = false;
      m_Destinations.m_aPointHasBeenClaimed[0x13] = false;
      m_Destinations.m_aPointHasBeenClaimed[0x14] = false;
      m_Destinations.m_aPointHasBeenClaimed[0x15] = false;
      m_Destinations.m_aPointHasBeenClaimed[0x16] = false;
      m_Destinations.m_aPointHasBeenClaimed[0x17] = false;
      m_Destinations.m_aPointHasBeenClaimed[8] = false;
      m_Destinations.m_aPointHasBeenClaimed[9] = false;
      m_Destinations.m_aPointHasBeenClaimed[10] = false;
      m_Destinations.m_aPointHasBeenClaimed[0xb] = false;
      m_Destinations.m_aPointHasBeenClaimed[0xc] = false;
      m_Destinations.m_aPointHasBeenClaimed[0xd] = false;
      m_Destinations.m_aPointHasBeenClaimed[0xe] = false;
      m_Destinations.m_aPointHasBeenClaimed[0xf] = false;
      m_Destinations.m_aPointHasBeenClaimed[0] = false;
      m_Destinations.m_aPointHasBeenClaimed[1] = false;
      m_Destinations.m_aPointHasBeenClaimed[2] = false;
      m_Destinations.m_aPointHasBeenClaimed[3] = false;
      m_Destinations.m_aPointHasBeenClaimed[4] = false;
      m_Destinations.m_aPointHasBeenClaimed[5] = false;
      m_Destinations.m_aPointHasBeenClaimed[6] = false;
      m_Destinations.m_aPointHasBeenClaimed[7] = false;
      do {
                    /* Begin: inline Int32 FindNearestAvailableDestination(CVector Coors, float *
                       TotalDistance)
                       Unresolved local var: Int32 NearestDest@[???]
                       Unresolved local var: float NearestDistance@[???]
                       Unresolved local var: Int32 Dest@[???]
                       Unresolved local var: float Distance@[???] */
        fVar21 = 1e+07;
        if (IVar5 < 1) {
          iVar8 = -1;
        }
        else {
          uVar23 = *(undefined8 *)((long)&uStack_1b0 + uVar7 * 0xc);
          uVar10 = 0;
          pRVar12 = &m_Destinations.m_aPoints[0].super_RwV3d.y;
          uVar11 = 0xffffffff;
          do {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            if ((m_Destinations.m_aPointHasBeenClaimed[uVar10] == false) &&
               (fVar24 = (float)*(undefined8 *)pRVar12 - (float)uVar23,
               fVar25 = (float)((ulong)*(undefined8 *)pRVar12 >> 0x20) -
                        (float)((ulong)uVar23 >> 0x20),
               fVar22 = ((RwV3d *)(pRVar12 + -1))->x - (&local_1b4)[uVar7 * 3],
               fVar22 = SQRT(fVar24 * fVar24 + fVar22 * fVar22 + fVar25 * fVar25), fVar22 < fVar21))
            {
              uVar11 = uVar10 & 0xffffffff;
              fVar21 = fVar22;
            }
            iVar8 = (int)uVar11;
            uVar10 = uVar10 + 1;
            pRVar12 = pRVar12 + 3;
          } while (uVar16 != uVar10);
        }
        m_aPedLinkToDestinations[uVar7] = iVar8;
        uVar7 = uVar7 + 1;
        fVar20 = fVar20 + fVar21;
        m_Destinations.m_aPointHasBeenClaimed[iVar8] = true;
      } while (uVar7 != uVar17);
      if (fVar20 < fVar19) {
        memcpy(m_aFinalPedLinkToDestinations,m_aPedLinkToDestinations,(ulong)(IVar6 - 1) * 4 + 4);
        fVar19 = fVar20;
      }
      iVar18 = iVar18 + 1;
    } while (iVar18 < IVar6);
  }
LAB_00768268:
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x767e50` | **CALLOTHER** | `(unique, 0x1000001b, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x767e58` | **INT_ADD** | `(unique, 0x10000668, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x767e58` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x767e58` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000668, 8)` | Type cast without changing bit representation |
| 4 | `0x767e70` | **COPY** | `(stack, 0xfffffffffffffe48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x767e74` | **COPY** | `(stack, 0xffffffffffffff7c, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x767e78` | **COPY** | `(stack, 0xffffffffffffff74, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x767e7c` | **COPY** | `(stack, 0xffffffffffffff6c, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x767e98` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x10000178, 8), (register, 0x4000, 8), (...` | Direct function call |
| 9 | `0x767e98` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x767e98` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x767e98` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x767e98` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x767e98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4050, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x767e98` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x767e98` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x767e98` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x767e98` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x767e98` | **INDIRECT** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x767e98` | **INDIRECT** | `(ram, 0xd9f948, 8)` | `(ram, 0xd9f948, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x767e98` | **INDIRECT** | `(ram, 0xd9f950, 8)` | `(ram, 0xd9f950, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x767e98` | **INDIRECT** | `(ram, 0xd9f958, 8)` | `(ram, 0xd9f958, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x767e98` | **INDIRECT** | `(ram, 0xd9f960, 4)` | `(ram, 0xd9f960, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x767e98` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(const, 0x0, 8), (const, 0xd9f850, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x767e98` | **COPY** | `(unique, 0x100005e8, 4)` | `(ram, 0xd9f618, 4)` | Direct copy/assignment of a value |
| 25 | `0x767e98` | **COPY** | `(unique, 0x100005ec, 4)` | `(ram, 0xd9f850, 4)` | Direct copy/assignment of a value |
| 26 | `0x767e9c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd9f850, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x767ea0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd9f850, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x767ea0` | **CBRANCH** | `` | `(ram, 0x768268, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x767eac` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x767eac` | **COPY** | `(register, 0x5044, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x767eb0` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x767eb4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x767eb8` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(ram, 0xd9f618, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x767ebc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x767ebc` | **COPY** | `(register, 0x5024, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x767ec4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xd9f618, 4)` | Signed integer less-than (<) |
| 37 | `0x767ec4` | **CBRANCH** | `` | `(ram, 0x767ef4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x767ec8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 39 | `0x767ecc` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(const, 0x0, 8), (const, 0xd9f618, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x767ecc` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000140, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x767ecc` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x767ecc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x767ed0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x767ed0` | **COPY** | `(register, 0x5024, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x767ed4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x767ed4` | **COPY** | `(unique, 0x10000620, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 47 | `0x767ed8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003fe, 8)` | Load value from memory address |
| 48 | `0x767ed8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x767ed8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000620, 8), (unique, 0x10000628, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x767ed8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x767ed8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x767ed8` | **MULTIEQUAL** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x767ed8` | **PTRADD** | `(unique, 0x10000670, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x767ed8` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x767ed8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000670, 8)` | Type cast without changing bit representation |
| 56 | `0x767edc` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000678, 8)` | Load value from memory address |
| 57 | `0x767edc` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x767edc` | **CAST** | `(unique, 0x10000678, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 59 | `0x767ee0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 60 | `0x767ee8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 61 | `0x767eec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 62 | `0x767eec` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x50a4, 4)` | Floating-point addition |
| 63 | `0x767eec` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x767eec` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x10000570, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x767eec` | **INT_RIGHT** | `(unique, 0x10000570, 8)` | `(unique, 0x10000680, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 66 | `0x767eec` | **CAST** | `(unique, 0x10000680, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 67 | `0x767ef0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000688, 8)` | Signed integer less-than (<) |
| 68 | `0x767ef0` | **CBRANCH** | `` | `(ram, 0x767ed8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 69 | `0x767ef0` | **COPY** | `(unique, 0x10000628, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 70 | `0x767ef0` | **CAST** | `(unique, 0x10000688, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 71 | `0x767ef4` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(ram, 0xd9f618, 4)` | P-code operation |
| 72 | `0x767ef4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x767ef4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x767ef4` | **MULTIEQUAL** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x767f00` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x50a0, 4)` | Floating-point division |
| 76 | `0x767f04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xd9f850, 4)` | Signed integer less-than (<) |
| 77 | `0x767f04` | **CBRANCH** | `` | `(ram, 0x767f84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 78 | `0x767f0c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x767f10` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x767f14` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x767f14` | **COPY** | `(register, 0x5044, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 82 | `0x767f18` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x767f1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x767f20` | **COPY** | `(unique, 0x10000638, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 85 | `0x767f24` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x767f24` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000638, 8), (unique, 0x10000640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x767f24` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x767f24` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x767f24` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x767f24` | **MULTIEQUAL** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x767f28` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x767f28` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(const, 0x0, 8), (const, 0xd9f850, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x767f28` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x10000180, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x767f28` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000328, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x767f2c` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x767f2c` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x767f2c` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(unique, 0x100004af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x767f2c` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(unique, 0x100004ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x767f2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000537, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x767f30` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x767f30` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(unique, 0x100004bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x767f30` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(unique, 0x1000050f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x767f30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000547, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x767f34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x767f38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 106 | `0x767f3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x767f3c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005f0, 8), (unique, 0x100005f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x767f3c` | **COPY** | `(unique, 0x100005f0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 109 | `0x767f3c` | **COPY** | `(unique, 0x100005f8, 8)` | `(unique, 0x10000690, 8)` | Direct copy/assignment of a value |
| 110 | `0x767f3c` | **CAST** | `(unique, 0x10000690, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 111 | `0x767f44` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4058, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 112 | `0x767f44` | **CBRANCH** | `` | `(ram, 0x767f64, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 113 | `0x767f48` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x767f48` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0x10000578, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x767f48` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0x10000580, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x767f48` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x767f48` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0x10000590, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x767f48` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(unique, 0x10000598, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x767f48` | **LOAD** | `(unique, 0x100005a8, 4)` | `(const, 0x1b1, 4), (unique, 0x10000588, 8)` | Load value from memory address |
| 120 | `0x767f48` | **LOAD** | `(unique, 0x100005ac, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a0, 8)` | Load value from memory address |
| 121 | `0x767f4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x767f4c` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x767f4c` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(unique, 0x100004df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x767f4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000527, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x767f54` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 126 | `0x767f54` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0xc, 8)` | Integer multiplication |
| 127 | `0x767f58` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 128 | `0x767f5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b0, 8), (unique, 0x100005a8, 4)` | Store value to memory address |
| 129 | `0x767f5c` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe4c, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x767f5c` | **INT_MULT** | `(unique, 0x10000416, 8)` | `(unique, 0x6db00, 8), (const, 0x3, 8)` | Integer multiplication |
| 131 | `0x767f5c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000340, 8), (unique, 0x10000416, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x767f5c` | **PTRADD** | `(unique, 0x100005b0, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x767f5c` | **PTRADD** | `(unique, 0x100005b8, 8)` | `(unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x767f5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b8, 8), (unique, 0x100005ac, 4)` | Store value to memory address |
| 135 | `0x767f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 136 | `0x767f60` | **INT_ADD** | `(unique, 0x1000042e, 8)` | `(unique, 0x6df00, 8), (const, 0x4, 8)` | Integer addition |
| 137 | `0x767f60` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x767f60` | **INT_ADD** | `(unique, 0x100006a0, 8)` | `(unique, 0x10000698, 8), (unique, 0x1000042e, 8)` | Integer addition |
| 139 | `0x767f60` | **CAST** | `(unique, 0x10000698, 8)` | `(unique, 0x10000436, 8)` | Type cast without changing bit representation |
| 140 | `0x767f60` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006a0, 8)` | Type cast without changing bit representation |
| 141 | `0x767f64` | **INT_ADD** | `(unique, 0x100006b0, 8)` | `(unique, 0x100006a8, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 142 | `0x767f64` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 143 | `0x767f64` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x767f64` | **CAST** | `(unique, 0x100006a8, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 145 | `0x767f64` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100006b0, 8)` | Type cast without changing bit representation |
| 146 | `0x767f68` | **INT_ADD** | `(unique, 0x100006c0, 8)` | `(unique, 0x100006b8, 8), (const, 0xc, 8)` | Integer addition |
| 147 | `0x767f68` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 148 | `0x767f68` | **CAST** | `(unique, 0x100006b8, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 149 | `0x767f68` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x100006c0, 8)` | Type cast without changing bit representation |
| 150 | `0x767f6c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 151 | `0x767f74` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 152 | `0x767f78` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point addition |
| 153 | `0x767f78` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5204, 4)` | Floating-point addition |
| 154 | `0x767f78` | **SUBPIECE** | `(register, 0x5200, 4)` | `(register, 0x5200, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 155 | `0x767f78` | **SUBPIECE** | `(register, 0x5204, 4)` | `(unique, 0x100005c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 156 | `0x767f78` | **INT_RIGHT** | `(unique, 0x100005c0, 8)` | `(unique, 0x100006c8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 157 | `0x767f78` | **CAST** | `(unique, 0x100006c8, 8)` | `(register, 0x5200, 8)` | Type cast without changing bit representation |
| 158 | `0x767f7c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100006d0, 8)` | Signed integer less-than (<) |
| 159 | `0x767f7c` | **CBRANCH** | `` | `(ram, 0x767f24, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 160 | `0x767f7c` | **COPY** | `(unique, 0x10000640, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 161 | `0x767f7c` | **CAST** | `(unique, 0x100006d0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 162 | `0x767f84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 163 | `0x767f84` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x767f84` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x767f84` | **MULTIEQUAL** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x767f84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x767f8c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 168 | `0x767f8c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 169 | `0x767f90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xd9f618, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 170 | `0x767f90` | **CBRANCH** | `` | `(ram, 0x767fe0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 171 | `0x767f94` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 172 | `0x767f98` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(const, 0x0, 8), (const, 0xd9f618, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x767f98` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000148, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x767f98` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x767f98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000446, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x767f9c` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 177 | `0x767f9c` | **COPY** | `(unique, 0x10000610, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 178 | `0x767fa0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000045e, 8)` | Load value from memory address |
| 179 | `0x767fa0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x767fa0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000610, 8), (unique, 0x10000618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x767fa0` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x767fa0` | **PTRADD** | `(unique, 0x100006d8, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x767fa0` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x767fa0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100006d8, 8)` | Type cast without changing bit representation |
| 185 | `0x767fa4` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x100006e0, 8)` | Load value from memory address |
| 186 | `0x767fa4` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x767fa4` | **CAST** | `(unique, 0x100006e0, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 188 | `0x767fa8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 189 | `0x767fb0` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 190 | `0x767fb4` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 191 | `0x767fb4` | **FLOAT_SUB** | `(register, 0x5204, 4)` | `(register, 0x5204, 4), (register, 0x5024, 4)` | Floating-point subtraction |
| 192 | `0x767fb4` | **SUBPIECE** | `(register, 0x5200, 4)` | `(register, 0x5200, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 193 | `0x767fb4` | **SUBPIECE** | `(register, 0x5204, 4)` | `(unique, 0x100005c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 194 | `0x767fb4` | **INT_RIGHT** | `(unique, 0x100005c8, 8)` | `(unique, 0x100006e8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 195 | `0x767fb4` | **CAST** | `(unique, 0x100006e8, 8)` | `(register, 0x5200, 8)` | Type cast without changing bit representation |
| 196 | `0x767fb8` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 197 | `0x767fb8` | **FLOAT_MULT** | `(register, 0x5204, 4)` | `(register, 0x5204, 4), (register, 0x5204, 4)` | Floating-point multiplication |
| 198 | `0x767fbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 199 | `0x767fbc` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 200 | `0x767fc4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5204, 4)` | Floating-point addition |
| 201 | `0x767fc8` | **FLOAT_SQRT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4)` | Floating-point square root |
| 202 | `0x767fcc` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 203 | `0x767fd0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100006f0, 8)` | Signed integer less-than (<) |
| 204 | `0x767fd0` | **CBRANCH** | `` | `(ram, 0x767fa0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 205 | `0x767fd0` | **COPY** | `(unique, 0x10000618, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 206 | `0x767fd0` | **CAST** | `(unique, 0x100006f0, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 207 | `0x767fe0` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 208 | `0x767fe8` | **INT_SLESS** | `(unique, 0x100003e4, 1)` | `(ram, 0xd9f850, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 209 | `0x767fe8` | **CBRANCH** | `` | `(ram, 0x768268, 1), (unique, 0x100003e4, 1)` | Conditional branch based on boolean condition |
| 210 | `0x767fe8` | **MULTIEQUAL** | `(unique, 0x100003e0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x767fec` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(ram, 0xd9f850, 4)` | P-code operation |
| 212 | `0x767ff0` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(unique, 0x100003e0, 4), (register, 0x50a0, 4)` | Floating-point division |
| 213 | `0x767ff8` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x50e0, 4)` | Floating-point division |
| 214 | `0x767ffc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 215 | `0x768000` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x100006f8, 4)` | Zero-extend integer to a larger bit-width |
| 216 | `0x768000` | **CAST** | `(unique, 0x100006f8, 4)` | `(ram, 0xd9f850, 4)` | Type cast without changing bit representation |
| 217 | `0x768004` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x768008` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 219 | `0x76800c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 220 | `0x76800c` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 221 | `0x768010` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 222 | `0x768010` | **COPY** | `(unique, 0x10000600, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 223 | `0x768014` | **INT_ADD** | `(unique, 0x10000704, 8)` | `(unique, 0x100006fc, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 224 | `0x768014` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 225 | `0x768014` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x768014` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000600, 8), (unique, 0x10000608, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x768014` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x768014` | **CAST** | `(unique, 0x100006fc, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 229 | `0x768014` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000704, 8)` | Type cast without changing bit representation |
| 230 | `0x768018` | **INT_ADD** | `(unique, 0x10000714, 8)` | `(unique, 0x1000070c, 8), (const, 0xc, 8)` | Integer addition |
| 231 | `0x768018` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 232 | `0x768018` | **CAST** | `(unique, 0x1000070c, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 233 | `0x768018` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000714, 8)` | Type cast without changing bit representation |
| 234 | `0x76801c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 235 | `0x768024` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 236 | `0x768028` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 237 | `0x768028` | **FLOAT_SUB** | `(register, 0x5224, 4)` | `(register, 0x5224, 4), (register, 0x5044, 4)` | Floating-point subtraction |
| 238 | `0x768028` | **SUBPIECE** | `(register, 0x5220, 4)` | `(register, 0x5220, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 239 | `0x768028` | **SUBPIECE** | `(register, 0x5224, 4)` | `(unique, 0x100005d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 240 | `0x768028` | **INT_RIGHT** | `(unique, 0x100005d0, 8)` | `(unique, 0x1000071c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 241 | `0x768028` | **CAST** | `(unique, 0x1000071c, 8)` | `(register, 0x5220, 8)` | Type cast without changing bit representation |
| 242 | `0x76802c` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 243 | `0x76802c` | **FLOAT_MULT** | `(register, 0x5224, 4)` | `(register, 0x5224, 4), (register, 0x5224, 4)` | Floating-point multiplication |
| 244 | `0x768030` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 245 | `0x768030` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 246 | `0x768038` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5224, 4)` | Floating-point addition |
| 247 | `0x76803c` | **FLOAT_SQRT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4)` | Floating-point square root |
| 248 | `0x768040` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point addition |
| 249 | `0x768044` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000724, 8)` | Signed integer less-than (<) |
| 250 | `0x768044` | **CBRANCH** | `` | `(ram, 0x768014, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 251 | `0x768044` | **COPY** | `(unique, 0x10000608, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 252 | `0x768044` | **CAST** | `(unique, 0x10000724, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 253 | `0x76804c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xd9f850, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 254 | `0x76804c` | **CBRANCH** | `` | `(ram, 0x768268, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 255 | `0x768050` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point division |
| 256 | `0x768054` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x50a0, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 257 | `0x768054` | **CBRANCH** | `` | `(ram, 0x768058, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 258 | `0x768054` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 259 | `0x768058` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x768060` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point division |
| 261 | `0x768064` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000072c, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 262 | `0x768064` | **CBRANCH** | `` | `(ram, 0x768070, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 263 | `0x768064` | **CAST** | `(unique, 0x1000072c, 4)` | `(ram, 0xd9f850, 4)` | Type cast without changing bit representation |
| 264 | `0x768068` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 265 | `0x76806c` | **BRANCH** | `` | `(ram, 0x7680dc, 1)` | Unconditional jump to target address |
| 266 | `0x768070` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8)` | Bitwise AND |
| 267 | `0x768074` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 268 | `0x768074` | **CBRANCH** | `` | `(ram, 0x7680dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 269 | `0x768078` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe48, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x768098` | **INT_OR** | `(unique, 0x10000738, 8)` | `(unique, 0x10000730, 8), (const, 0x4, 8)` | Bitwise OR |
| 271 | `0x768098` | **CAST** | `(unique, 0x10000730, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 272 | `0x768098` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000738, 8)` | Type cast without changing bit representation |
| 273 | `0x76809c` | **COPY** | `(unique, 0x10000630, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 274 | `0x7680a0` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 275 | `0x7680a0` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 276 | `0x7680a0` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 277 | `0x7680a0` | **LOAD** | `(register, 0x5284, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 278 | `0x7680a0` | **LOAD** | `(register, 0x52a4, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 279 | `0x7680a0` | **LOAD** | `(register, 0x52c4, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 280 | `0x7680a0` | **LOAD** | `(register, 0x5288, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 281 | `0x7680a0` | **LOAD** | `(register, 0x52a8, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 282 | `0x7680a0` | **LOAD** | `(register, 0x52c8, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 283 | `0x7680a0` | **LOAD** | `(register, 0x528c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 284 | `0x7680a0` | **LOAD** | `(register, 0x52ac, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 285 | `0x7680a0` | **LOAD** | `(register, 0x52cc, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 286 | `0x7680a0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7680a0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000630, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7680a0` | **MULTIEQUAL** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (ram, 0xd9f618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7680a0` | **MULTIEQUAL** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7680a0` | **MULTIEQUAL** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (ram, 0xd9f744, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7680a0` | **MULTIEQUAL** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7680a0` | **MULTIEQUAL** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (ram, 0xd9f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7680a0` | **MULTIEQUAL** | `(ram, 0xd9f948, 8)` | `(ram, 0xd9f948, 8), (ram, 0xd9f948, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x7680a0` | **MULTIEQUAL** | `(ram, 0xd9f950, 8)` | `(ram, 0xd9f950, 8), (ram, 0xd9f950, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7680a0` | **MULTIEQUAL** | `(ram, 0xd9f958, 8)` | `(ram, 0xd9f958, 8), (ram, 0xd9f958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7680a0` | **MULTIEQUAL** | `(ram, 0xd9f960, 4)` | `(ram, 0xd9f960, 4), (ram, 0xd9f960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x7680a0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x7680a0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x7680a0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x7680a0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x7680a0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x7680a0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x7680a0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x7680a0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x7680a0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x7680a0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x7680a0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x7680a8` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer subtraction |
| 309 | `0x7680ac` | **FLOAT_SUB** | `(register, 0x5340, 4)` | `(register, 0x5280, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 310 | `0x7680ac` | **FLOAT_SUB** | `(register, 0x5344, 4)` | `(register, 0x5284, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 311 | `0x7680ac` | **FLOAT_SUB** | `(register, 0x5348, 4)` | `(register, 0x5288, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 312 | `0x7680ac` | **FLOAT_SUB** | `(register, 0x534c, 4)` | `(register, 0x528c, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 313 | `0x7680b0` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5340, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 314 | `0x7680b0` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5344, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 315 | `0x7680b0` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5348, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 316 | `0x7680b0` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x534c, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 317 | `0x7680b0` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x5000, 4), (register, 0x4800, 4)` | Floating-point addition |
| 318 | `0x7680b0` | **FLOAT_ADD** | `(register, 0x52e4, 4)` | `(register, 0x5000, 4), (register, 0x4804, 4)` | Floating-point addition |
| 319 | `0x7680b0` | **FLOAT_ADD** | `(register, 0x52e8, 4)` | `(register, 0x5000, 4), (register, 0x4808, 4)` | Floating-point addition |
| 320 | `0x7680b0` | **FLOAT_ADD** | `(register, 0x52ec, 4)` | `(register, 0x5000, 4), (register, 0x480c, 4)` | Floating-point addition |
| 321 | `0x7680b4` | **FLOAT_SUB** | `(register, 0x5340, 4)` | `(register, 0x52a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 322 | `0x7680b4` | **FLOAT_SUB** | `(register, 0x5344, 4)` | `(register, 0x52a4, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 323 | `0x7680b4` | **FLOAT_SUB** | `(register, 0x5348, 4)` | `(register, 0x52a8, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 324 | `0x7680b4` | **FLOAT_SUB** | `(register, 0x534c, 4)` | `(register, 0x52ac, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 325 | `0x7680bc` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5340, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 326 | `0x7680bc` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5344, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 327 | `0x7680bc` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5348, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 328 | `0x7680bc` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x534c, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 329 | `0x7680bc` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5020, 4), (register, 0x4800, 4)` | Floating-point addition |
| 330 | `0x7680bc` | **FLOAT_ADD** | `(register, 0x5304, 4)` | `(register, 0x5020, 4), (register, 0x4804, 4)` | Floating-point addition |
| 331 | `0x7680bc` | **FLOAT_ADD** | `(register, 0x5308, 4)` | `(register, 0x5020, 4), (register, 0x4808, 4)` | Floating-point addition |
| 332 | `0x7680bc` | **FLOAT_ADD** | `(register, 0x530c, 4)` | `(register, 0x5020, 4), (register, 0x480c, 4)` | Floating-point addition |
| 333 | `0x7680c0` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x52c0, 4), (register, 0x5044, 4)` | Floating-point subtraction |
| 334 | `0x7680c0` | **FLOAT_SUB** | `(register, 0x5284, 4)` | `(register, 0x52c4, 4), (register, 0x5044, 4)` | Floating-point subtraction |
| 335 | `0x7680c0` | **FLOAT_SUB** | `(register, 0x5288, 4)` | `(register, 0x52c8, 4), (register, 0x5044, 4)` | Floating-point subtraction |
| 336 | `0x7680c0` | **FLOAT_SUB** | `(register, 0x528c, 4)` | `(register, 0x52cc, 4), (register, 0x5044, 4)` | Floating-point subtraction |
| 337 | `0x7680c8` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5280, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 338 | `0x7680c8` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5284, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 339 | `0x7680c8` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5288, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 340 | `0x7680c8` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x528c, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 341 | `0x7680c8` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x5024, 4), (register, 0x4800, 4)` | Floating-point addition |
| 342 | `0x7680c8` | **FLOAT_ADD** | `(register, 0x5324, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Floating-point addition |
| 343 | `0x7680c8` | **FLOAT_ADD** | `(register, 0x5328, 4)` | `(register, 0x5024, 4), (register, 0x4808, 4)` | Floating-point addition |
| 344 | `0x7680c8` | **FLOAT_ADD** | `(register, 0x532c, 4)` | `(register, 0x5024, 4), (register, 0x480c, 4)` | Floating-point addition |
| 345 | `0x7680cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x52e0, 4)` | Store value to memory address |
| 346 | `0x7680cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5300, 4)` | Store value to memory address |
| 347 | `0x7680cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5320, 4)` | Store value to memory address |
| 348 | `0x7680cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52e4, 4)` | Store value to memory address |
| 349 | `0x7680cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5304, 4)` | Store value to memory address |
| 350 | `0x7680cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5324, 4)` | Store value to memory address |
| 351 | `0x7680cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52e8, 4)` | Store value to memory address |
| 352 | `0x7680cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5308, 4)` | Store value to memory address |
| 353 | `0x7680cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5328, 4)` | Store value to memory address |
| 354 | `0x7680cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52ec, 4)` | Store value to memory address |
| 355 | `0x7680cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x530c, 4)` | Store value to memory address |
| 356 | `0x7680cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x532c, 4)` | Store value to memory address |
| 357 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f948, 8)` | `(ram, 0xd9f948, 8), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f948, 8)` | `(ram, 0xd9f948, 8), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f948, 8)` | `(ram, 0xd9f948, 8), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f948, 8)` | `(ram, 0xd9f948, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f948, 8)` | `(ram, 0xd9f948, 8), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f948, 8)` | `(ram, 0xd9f948, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f948, 8)` | `(ram, 0xd9f948, 8), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f948, 8)` | `(ram, 0xd9f948, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f948, 8)` | `(ram, 0xd9f948, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f948, 8)` | `(ram, 0xd9f948, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f948, 8)` | `(ram, 0xd9f948, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f948, 8)` | `(ram, 0xd9f948, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f950, 8)` | `(ram, 0xd9f950, 8), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f950, 8)` | `(ram, 0xd9f950, 8), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f950, 8)` | `(ram, 0xd9f950, 8), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f950, 8)` | `(ram, 0xd9f950, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f950, 8)` | `(ram, 0xd9f950, 8), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f950, 8)` | `(ram, 0xd9f950, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f950, 8)` | `(ram, 0xd9f950, 8), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f950, 8)` | `(ram, 0xd9f950, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f950, 8)` | `(ram, 0xd9f950, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f950, 8)` | `(ram, 0xd9f950, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f950, 8)` | `(ram, 0xd9f950, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f950, 8)` | `(ram, 0xd9f950, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f958, 8)` | `(ram, 0xd9f958, 8), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f958, 8)` | `(ram, 0xd9f958, 8), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f958, 8)` | `(ram, 0xd9f958, 8), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f958, 8)` | `(ram, 0xd9f958, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f958, 8)` | `(ram, 0xd9f958, 8), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f958, 8)` | `(ram, 0xd9f958, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f958, 8)` | `(ram, 0xd9f958, 8), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f958, 8)` | `(ram, 0xd9f958, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f958, 8)` | `(ram, 0xd9f958, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f958, 8)` | `(ram, 0xd9f958, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f958, 8)` | `(ram, 0xd9f958, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f958, 8)` | `(ram, 0xd9f958, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f960, 4)` | `(ram, 0xd9f960, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f960, 4)` | `(ram, 0xd9f960, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f960, 4)` | `(ram, 0xd9f960, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f960, 4)` | `(ram, 0xd9f960, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f960, 4)` | `(ram, 0xd9f960, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f960, 4)` | `(ram, 0xd9f960, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f960, 4)` | `(ram, 0xd9f960, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f960, 4)` | `(ram, 0xd9f960, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f960, 4)` | `(ram, 0xd9f960, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f960, 4)` | `(ram, 0xd9f960, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f960, 4)` | `(ram, 0xd9f960, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7680cc` | **INDIRECT** | `(ram, 0xd9f960, 4)` | `(ram, 0xd9f960, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7680cc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x7680cc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x7680cc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x7680cc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x7680cc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x7680cc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x7680cc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x7680cc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x7680cc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x7680cc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x7680cc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 476 | `0x7680cc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x7680d0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 478 | `0x7680d0` | **CBRANCH** | `` | `(ram, 0x7680a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 479 | `0x7680d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 480 | `0x7680d8` | **CBRANCH** | `` | `(ram, 0x76812c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 481 | `0x7680dc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x7680dc` | **MULTIEQUAL** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd9f618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x7680dc` | **MULTIEQUAL** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x7680dc` | **MULTIEQUAL** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (ram, 0xd9f744, 8), (ram, 0xd9f744, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x7680dc` | **MULTIEQUAL** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x7680dc` | **MULTIEQUAL** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (ram, 0xd9f850, 4), (ram, 0xd9f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x7680dc` | **MULTIEQUAL** | `(ram, 0xd9f948, 8)` | `(ram, 0xd9f948, 8), (ram, 0xd9f948, 8), (ram, 0xd9f948, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x7680dc` | **MULTIEQUAL** | `(ram, 0xd9f950, 8)` | `(ram, 0xd9f950, 8), (ram, 0xd9f950, 8), (ram, 0xd9f950, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x7680dc` | **MULTIEQUAL** | `(ram, 0xd9f958, 8)` | `(ram, 0xd9f958, 8), (ram, 0xd9f958, 8), (ram, 0xd9f958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x7680dc` | **MULTIEQUAL** | `(ram, 0xd9f960, 4)` | `(ram, 0xd9f960, 4), (ram, 0xd9f960, 4), (ram, 0xd9f960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x7680e4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Integer multiplication |
| 492 | `0x7680f0` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x7680f0` | **INT_ADD** | `(unique, 0x10000748, 8)` | `(unique, 0x10000740, 8), (unique, 0x51700, 8)` | Integer addition |
| 494 | `0x7680f0` | **CAST** | `(unique, 0x10000740, 8)` | `(unique, 0x10000370, 8)` | Type cast without changing bit representation |
| 495 | `0x7680f0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000748, 8)` | Type cast without changing bit representation |
| 496 | `0x7680f4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 497 | `0x7680f4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 498 | `0x7680f4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x7680f4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x7680f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (stack, 0xffffffffffffff6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x7680f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (stack, 0xffffffffffffff74, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x7680f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (stack, 0xffffffffffffff7c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x7680f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x7680f4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x7680f8` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 506 | `0x7680f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x7680fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 508 | `0x768104` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 509 | `0x768108` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 510 | `0x76810c` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5044, 4)` | Floating-point subtraction |
| 511 | `0x768110` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 512 | `0x768110` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 513 | `0x768114` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 514 | `0x768114` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 515 | `0x768118` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 516 | `0x768118` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5024, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 517 | `0x76811c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 518 | `0x76811c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5200, 4)` | Store value to memory address |
| 519 | `0x76811c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x76811c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x76811c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x76811c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x76811c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x76811c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x76811c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x76811c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x76811c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 528 | `0x768120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4)` | Store value to memory address |
| 529 | `0x768120` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x768120` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x768120` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x768120` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x768120` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 534 | `0x768124` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x768128` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000750, 8), (unique, 0x10000758, 8)` | Signed integer less-than (<) |
| 536 | `0x768128` | **CBRANCH** | `` | `(ram, 0x7680f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 537 | `0x768128` | **CAST** | `(unique, 0x10000750, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 538 | `0x768128` | **CAST** | `(unique, 0x10000758, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 539 | `0x76812c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (stack, 0xffffffffffffff6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x76812c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (stack, 0xffffffffffffff74, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x76812c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (stack, 0xffffffffffffff7c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x76812c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x76812c` | **MULTIEQUAL** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (ram, 0xd9f618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x76812c` | **MULTIEQUAL** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x76812c` | **MULTIEQUAL** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (ram, 0xd9f744, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x76812c` | **MULTIEQUAL** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x76812c` | **MULTIEQUAL** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (ram, 0xd9f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x76812c` | **MULTIEQUAL** | `(ram, 0xd9f948, 8)` | `(ram, 0xd9f948, 8), (ram, 0xd9f948, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x76812c` | **MULTIEQUAL** | `(ram, 0xd9f950, 8)` | `(ram, 0xd9f950, 8), (ram, 0xd9f950, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x76812c` | **MULTIEQUAL** | `(ram, 0xd9f958, 8)` | `(ram, 0xd9f958, 8), (ram, 0xd9f958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x76812c` | **MULTIEQUAL** | `(ram, 0xd9f960, 4)` | `(ram, 0xd9f960, 4), (ram, 0xd9f960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x768130` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100005ec, 4)` | Signed integer less-than (<) |
| 553 | `0x768130` | **CBRANCH** | `` | `(ram, 0x768268, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 554 | `0x768144` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| 555 | `0x768148` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x4b189680, 4)` | Direct copy/assignment of a value |
| 556 | `0x76814c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x100005ec, 4), (const, 0x1, 4)` | Integer subtraction |
| 557 | `0x76814c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 558 | `0x768150` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 559 | `0x768154` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 560 | `0x768164` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 561 | `0x768170` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 562 | `0x768170` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x768170` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x768170` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x768170` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (stack, 0xffffffffffffff6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x768170` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (stack, 0xffffffffffffff74, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x768170` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (stack, 0xffffffffffffff7c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x768170` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x768170` | **MULTIEQUAL** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (ram, 0xd9f618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x768170` | **MULTIEQUAL** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (ram, 0xd9f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x768180` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 572 | `0x768184` | **COPY** | `(ram, 0xd9f960, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 573 | `0x768188` | **PIECE** | `(ram, 0xd9f950, 8)` | `(ram, 0xd9f954, 4), (ram, 0xd9f950, 4)` | Concatenate two values into a larger one |
| 574 | `0x768188` | **COPY** | `(ram, 0xd9f950, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 575 | `0x768188` | **COPY** | `(ram, 0xd9f954, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 576 | `0x768188` | **PIECE** | `(ram, 0xd9f958, 8)` | `(ram, 0xd9f95c, 4), (ram, 0xd9f958, 4)` | Concatenate two values into a larger one |
| 577 | `0x768188` | **COPY** | `(ram, 0xd9f958, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 578 | `0x768188` | **COPY** | `(ram, 0xd9f95c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 579 | `0x76818c` | **PIECE** | `(ram, 0xd9f948, 8)` | `(ram, 0xd9f94c, 4), (ram, 0xd9f948, 4)` | Concatenate two values into a larger one |
| 580 | `0x76818c` | **COPY** | `(ram, 0xd9f948, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 581 | `0x76818c` | **COPY** | `(ram, 0xd9f94c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 582 | `0x768190` | **PIECE** | `(ram, 0xd9f752, 2)` | `(ram, 0xd9f753, 1), (ram, 0xd9f752, 1)` | Concatenate two values into a larger one |
| 583 | `0x768190` | **PIECE** | `(ram, 0xd9f751, 3)` | `(ram, 0xd9f752, 2), (ram, 0xd9f751, 1)` | Concatenate two values into a larger one |
| 584 | `0x768190` | **PIECE** | `(ram, 0xd9f750, 4)` | `(ram, 0xd9f751, 3), (ram, 0xd9f750, 1)` | Concatenate two values into a larger one |
| 585 | `0x768190` | **PIECE** | `(ram, 0xd9f74f, 5)` | `(ram, 0xd9f750, 4), (ram, 0xd9f74f, 1)` | Concatenate two values into a larger one |
| 586 | `0x768190` | **PIECE** | `(ram, 0xd9f74e, 6)` | `(ram, 0xd9f74f, 5), (ram, 0xd9f74e, 1)` | Concatenate two values into a larger one |
| 587 | `0x768190` | **PIECE** | `(ram, 0xd9f74d, 7)` | `(ram, 0xd9f74e, 6), (ram, 0xd9f74d, 1)` | Concatenate two values into a larger one |
| 588 | `0x768190` | **PIECE** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74d, 7), (ram, 0xd9f74c, 1)` | Concatenate two values into a larger one |
| 589 | `0x768190` | **COPY** | `(ram, 0xd9f74c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 590 | `0x768190` | **COPY** | `(ram, 0xd9f74d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 591 | `0x768190` | **COPY** | `(ram, 0xd9f74e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 592 | `0x768190` | **COPY** | `(ram, 0xd9f74f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 593 | `0x768190` | **COPY** | `(ram, 0xd9f750, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 594 | `0x768190` | **COPY** | `(ram, 0xd9f751, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 595 | `0x768190` | **COPY** | `(ram, 0xd9f752, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 596 | `0x768190` | **COPY** | `(ram, 0xd9f753, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 597 | `0x768194` | **PIECE** | `(ram, 0xd9f74a, 2)` | `(ram, 0xd9f74b, 1), (ram, 0xd9f74a, 1)` | Concatenate two values into a larger one |
| 598 | `0x768194` | **PIECE** | `(ram, 0xd9f749, 3)` | `(ram, 0xd9f74a, 2), (ram, 0xd9f749, 1)` | Concatenate two values into a larger one |
| 599 | `0x768194` | **PIECE** | `(ram, 0xd9f748, 4)` | `(ram, 0xd9f749, 3), (ram, 0xd9f748, 1)` | Concatenate two values into a larger one |
| 600 | `0x768194` | **PIECE** | `(ram, 0xd9f747, 5)` | `(ram, 0xd9f748, 4), (ram, 0xd9f747, 1)` | Concatenate two values into a larger one |
| 601 | `0x768194` | **PIECE** | `(ram, 0xd9f746, 6)` | `(ram, 0xd9f747, 5), (ram, 0xd9f746, 1)` | Concatenate two values into a larger one |
| 602 | `0x768194` | **PIECE** | `(ram, 0xd9f745, 7)` | `(ram, 0xd9f746, 6), (ram, 0xd9f745, 1)` | Concatenate two values into a larger one |
| 603 | `0x768194` | **PIECE** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f745, 7), (ram, 0xd9f744, 1)` | Concatenate two values into a larger one |
| 604 | `0x768194` | **COPY** | `(ram, 0xd9f744, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 605 | `0x768194` | **COPY** | `(ram, 0xd9f745, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 606 | `0x768194` | **COPY** | `(ram, 0xd9f746, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 607 | `0x768194` | **COPY** | `(ram, 0xd9f747, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 608 | `0x768194` | **COPY** | `(ram, 0xd9f748, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 609 | `0x768194` | **COPY** | `(ram, 0xd9f749, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 610 | `0x768194` | **COPY** | `(ram, 0xd9f74a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 611 | `0x768194` | **COPY** | `(ram, 0xd9f74b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 612 | `0x768198` | **PIECE** | `(ram, 0xd9f742, 2)` | `(ram, 0xd9f743, 1), (ram, 0xd9f742, 1)` | Concatenate two values into a larger one |
| 613 | `0x768198` | **PIECE** | `(ram, 0xd9f741, 3)` | `(ram, 0xd9f742, 2), (ram, 0xd9f741, 1)` | Concatenate two values into a larger one |
| 614 | `0x768198` | **PIECE** | `(ram, 0xd9f740, 4)` | `(ram, 0xd9f741, 3), (ram, 0xd9f740, 1)` | Concatenate two values into a larger one |
| 615 | `0x768198` | **PIECE** | `(ram, 0xd9f73f, 5)` | `(ram, 0xd9f740, 4), (ram, 0xd9f73f, 1)` | Concatenate two values into a larger one |
| 616 | `0x768198` | **PIECE** | `(ram, 0xd9f73e, 6)` | `(ram, 0xd9f73f, 5), (ram, 0xd9f73e, 1)` | Concatenate two values into a larger one |
| 617 | `0x768198` | **PIECE** | `(ram, 0xd9f73d, 7)` | `(ram, 0xd9f73e, 6), (ram, 0xd9f73d, 1)` | Concatenate two values into a larger one |
| 618 | `0x768198` | **PIECE** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73d, 7), (ram, 0xd9f73c, 1)` | Concatenate two values into a larger one |
| 619 | `0x768198` | **COPY** | `(ram, 0xd9f73c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 620 | `0x768198` | **COPY** | `(ram, 0xd9f73d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 621 | `0x768198` | **COPY** | `(ram, 0xd9f73e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 622 | `0x768198` | **COPY** | `(ram, 0xd9f73f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 623 | `0x768198` | **COPY** | `(ram, 0xd9f740, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 624 | `0x768198` | **COPY** | `(ram, 0xd9f741, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 625 | `0x768198` | **COPY** | `(ram, 0xd9f742, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 626 | `0x768198` | **COPY** | `(ram, 0xd9f743, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 627 | `0x76819c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x76819c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x76819c` | **MULTIEQUAL** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (ram, 0xd9f618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x76819c` | **MULTIEQUAL** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x76819c` | **MULTIEQUAL** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (ram, 0xd9f744, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x76819c` | **MULTIEQUAL** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x76819c` | **MULTIEQUAL** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (ram, 0xd9f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x76819c` | **MULTIEQUAL** | `(ram, 0xd9f948, 8)` | `(ram, 0xd9f948, 8), (ram, 0xd9f948, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x76819c` | **MULTIEQUAL** | `(ram, 0xd9f950, 8)` | `(ram, 0xd9f950, 8), (ram, 0xd9f950, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x76819c` | **MULTIEQUAL** | `(ram, 0xd9f958, 8)` | `(ram, 0xd9f958, 8), (ram, 0xd9f958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x76819c` | **MULTIEQUAL** | `(ram, 0xd9f960, 4)` | `(ram, 0xd9f960, 4), (ram, 0xd9f960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x7681a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100005e8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 639 | `0x7681a0` | **CBRANCH** | `` | `(ram, 0x768214, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 640 | `0x7681a0` | **COPY** | `(unique, 0x10000664, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 641 | `0x7681a4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer multiplication |
| 642 | `0x7681a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 643 | `0x7681a8` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe4c, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x7681a8` | **INT_MULT** | `(unique, 0x1000046e, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer multiplication |
| 645 | `0x7681a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000388, 8), (unique, 0x1000046e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 646 | `0x7681ac` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 647 | `0x7681ac` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x7681ac` | **INT_ADD** | `(unique, 0x10000768, 8)` | `(unique, 0x10000760, 8), (unique, 0x51700, 8)` | Integer addition |
| 649 | `0x7681ac` | **CAST** | `(unique, 0x10000760, 8)` | `(unique, 0x100003a0, 8)` | Type cast without changing bit representation |
| 650 | `0x7681ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000768, 8)` | Type cast without changing bit representation |
| 651 | `0x7681b0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 652 | `0x7681b4` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(const, 0x0, 8), (const, 0xd9f618, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x7681b4` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x10000150, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x7681b4` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x7681b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000047e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x7681b8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 657 | `0x7681c0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x7681c0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x7681c0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x7681c0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000664, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x7681c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 662 | `0x7681c4` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(const, 0x0, 8), (const, 0xd9f618, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x7681c4` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x10000158, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x7681c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b8, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 665 | `0x7681c8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 666 | `0x7681c8` | **CBRANCH** | `` | `(ram, 0x768200, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 667 | `0x7681c8` | **COPY** | `(unique, 0x10000654, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 668 | `0x7681cc` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000770, 8)` | Load value from memory address |
| 669 | `0x7681cc` | **CAST** | `(unique, 0x10000770, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 670 | `0x7681d0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000496, 8)` | Load value from memory address |
| 671 | `0x7681d0` | **PTRADD** | `(unique, 0x10000778, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x7681d0` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x7681d0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000778, 8)` | Type cast without changing bit representation |
| 674 | `0x7681d4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 675 | `0x7681d4` | **FLOAT_SUB** | `(register, 0x50a4, 4)` | `(register, 0x50a4, 4), (register, 0x5044, 4)` | Floating-point subtraction |
| 676 | `0x7681d4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 677 | `0x7681d4` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100005d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 678 | `0x7681d4` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 679 | `0x7681d4` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x100005e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 680 | `0x7681d4` | **INT_RIGHT** | `(unique, 0x100005d8, 8)` | `(unique, 0x10000788, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 681 | `0x7681d4` | **INT_RIGHT** | `(unique, 0x100005e0, 8)` | `(unique, 0x10000780, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 682 | `0x7681d4` | **CAST** | `(unique, 0x10000780, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 683 | `0x7681d4` | **CAST** | `(unique, 0x10000788, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 684 | `0x7681d8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 685 | `0x7681dc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 686 | `0x7681dc` | **FLOAT_MULT** | `(register, 0x50a4, 4)` | `(register, 0x50a4, 4), (register, 0x50a4, 4)` | Floating-point multiplication |
| 687 | `0x7681e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 688 | `0x7681e0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 689 | `0x7681e8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a4, 4)` | Floating-point addition |
| 690 | `0x7681ec` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 691 | `0x7681f0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 692 | `0x7681f4` | **CBRANCH** | `` | `(ram, 0x768200, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 693 | `0x7681f4` | **COPY** | `(unique, 0x10000658, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 694 | `0x7681f8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 695 | `0x7681fc` | **COPY** | `(unique, 0x1000065c, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 696 | `0x768200` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 697 | `0x768200` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x768200` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000654, 4), (unique, 0x10000658, 4), (unique, 0x1000065c...` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x768200` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 700 | `0x768204` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 701 | `0x768208` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 702 | `0x76820c` | **CBRANCH** | `` | `(ram, 0x7681c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 703 | `0x768214` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 704 | `0x76821c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4)` | Store value to memory address |
| 705 | `0x76821c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000664, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x76821c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x76821c` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x76821c` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x76821c` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x76821c` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x76821c` | **INDIRECT** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x76821c` | **INDIRECT** | `(ram, 0xd9f948, 8)` | `(ram, 0xd9f948, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x76821c` | **INDIRECT** | `(ram, 0xd9f950, 8)` | `(ram, 0xd9f950, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x76821c` | **INDIRECT** | `(ram, 0xd9f958, 8)` | `(ram, 0xd9f958, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x76821c` | **INDIRECT** | `(ram, 0xd9f960, 4)` | `(ram, 0xd9f960, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x76821c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(const, 0x0, 8), (const, 0xd9f948, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x76821c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000190, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 718 | `0x768220` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 719 | `0x768224` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point addition |
| 720 | `0x768228` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 721 | `0x76822c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40c8, 8)` | Integer inequality comparison (!=) |
| 722 | `0x768230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 723 | `0x768230` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x768230` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x768230` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x768230` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x768230` | **INDIRECT** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x768230` | **INDIRECT** | `(ram, 0xd9f948, 8)` | `(ram, 0xd9f948, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x768230` | **INDIRECT** | `(ram, 0xd9f950, 8)` | `(ram, 0xd9f950, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x768230` | **INDIRECT** | `(ram, 0xd9f958, 8)` | `(ram, 0xd9f958, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x768230` | **INDIRECT** | `(ram, 0xd9f960, 4)` | `(ram, 0xd9f960, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x768230` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(const, 0x0, 8), (const, 0xd9f618, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x768230` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x10000168, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x768230` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d0, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 735 | `0x768234` | **CBRANCH** | `` | `(ram, 0x76819c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 736 | `0x768238` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 737 | `0x76823c` | **CBRANCH** | `` | `(ram, 0x76825c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 738 | `0x76823c` | **COPY** | `(unique, 0x10000648, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 739 | `0x768250` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100001a0, 8), (unique, 0x10000198, 8),...` | Direct function call |
| 740 | `0x768250` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x768250` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x768250` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x768250` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x768250` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x768250` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x768250` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x768250` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x768250` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x768250` | **INDIRECT** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x768250` | **INDIRECT** | `(ram, 0xd9f948, 8)` | `(ram, 0xd9f948, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x768250` | **INDIRECT** | `(ram, 0xd9f950, 8)` | `(ram, 0xd9f950, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x768250` | **INDIRECT** | `(ram, 0xd9f958, 8)` | `(ram, 0xd9f958, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x768250` | **INDIRECT** | `(ram, 0xd9f960, 4)` | `(ram, 0xd9f960, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x768250` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(const, 0x0, 8), (const, 0xd9f948, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x768250` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(const, 0x0, 8), (const, 0xd9f968, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x768258` | **COPY** | `(unique, 0x1000064c, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 757 | `0x76825c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 758 | `0x76825c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000648, 4), (unique, 0x1000064c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x76825c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x76825c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (stack, 0xffffffffffffff6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x76825c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (stack, 0xffffffffffffff74, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x76825c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (stack, 0xffffffffffffff7c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x76825c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x76825c` | **MULTIEQUAL** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (ram, 0xd9f618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x76825c` | **MULTIEQUAL** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x76825c` | **MULTIEQUAL** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (ram, 0xd9f744, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x76825c` | **MULTIEQUAL** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x76825c` | **MULTIEQUAL** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (ram, 0xd9f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x76825c` | **MULTIEQUAL** | `(ram, 0xd9f948, 8)` | `(ram, 0xd9f948, 8), (ram, 0xd9f948, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x76825c` | **MULTIEQUAL** | `(ram, 0xd9f950, 8)` | `(ram, 0xd9f950, 8), (ram, 0xd9f950, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x76825c` | **MULTIEQUAL** | `(ram, 0xd9f958, 8)` | `(ram, 0xd9f958, 8), (ram, 0xd9f958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x76825c` | **MULTIEQUAL** | `(ram, 0xd9f960, 4)` | `(ram, 0xd9f960, 4), (ram, 0xd9f960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x768264` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x100005ec, 4)` | Signed integer less-than (<) |
| 774 | `0x768264` | **CBRANCH** | `` | `(ram, 0x768170, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 775 | `0x768268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x768268` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (stack, 0xffffffffffffff6c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x768268` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (stack, 0xffffffffffffff74, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x768268` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (stack, 0xffffffffffffff7c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x768268` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x768268` | **MULTIEQUAL** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x768268` | **MULTIEQUAL** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x768268` | **MULTIEQUAL** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (ram, 0xd9f744, 8), (ram, 0xd9f744, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x768268` | **MULTIEQUAL** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x768268` | **MULTIEQUAL** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (ram, 0xd9f850, 4), (ram, 0xd9f850, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x768268` | **MULTIEQUAL** | `(ram, 0xd9f948, 8)` | `(ram, 0xd9f948, 8), (ram, 0xd9f948, 8), (ram, 0xd9f948, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x768268` | **MULTIEQUAL** | `(ram, 0xd9f950, 8)` | `(ram, 0xd9f950, 8), (ram, 0xd9f950, 8), (ram, 0xd9f950, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x768268` | **MULTIEQUAL** | `(ram, 0xd9f958, 8)` | `(ram, 0xd9f958, 8), (ram, 0xd9f958, 8), (ram, 0xd9f958, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x768268` | **MULTIEQUAL** | `(ram, 0xd9f960, 4)` | `(ram, 0xd9f960, 4), (ram, 0xd9f960, 4), (ram, 0xd9f960, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x76826c` | **INT_ADD** | `(unique, 0x10000790, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 790 | `0x76826c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 791 | `0x76826c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000790, 8)` | Type cast without changing bit representation |
| 792 | `0x768274` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff88, 8)` | Integer equality comparison (==) |
| 793 | `0x768278` | **CBRANCH** | `` | `(ram, 0x7682a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 794 | `0x76829c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 795 | `0x76829c` | **COPY** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4)` | Direct copy/assignment of a value |
| 796 | `0x76829c` | **COPY** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8)` | Direct copy/assignment of a value |
| 797 | `0x76829c` | **COPY** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8)` | Direct copy/assignment of a value |
| 798 | `0x76829c` | **COPY** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8)` | Direct copy/assignment of a value |
| 799 | `0x76829c` | **COPY** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4)` | Direct copy/assignment of a value |
| 800 | `0x76829c` | **COPY** | `(ram, 0xd9f948, 8)` | `(ram, 0xd9f948, 8)` | Direct copy/assignment of a value |
| 801 | `0x76829c` | **COPY** | `(ram, 0xd9f950, 8)` | `(ram, 0xd9f950, 8)` | Direct copy/assignment of a value |
| 802 | `0x76829c` | **COPY** | `(ram, 0xd9f958, 8)` | `(ram, 0xd9f958, 8)` | Direct copy/assignment of a value |
| 803 | `0x76829c` | **COPY** | `(ram, 0xd9f960, 4)` | `(ram, 0xd9f960, 4)` | Direct copy/assignment of a value |
| 804 | `0x7682a0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 805 | `0x7682a0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 806 | `0x7682a0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7682a0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7682a0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7682a0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7682a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7682a0` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7682a0` | **COPY** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4)` | Direct copy/assignment of a value |
| 813 | `0x7682a0` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7682a0` | **COPY** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8)` | Direct copy/assignment of a value |
| 815 | `0x7682a0` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7682a0` | **COPY** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8)` | Direct copy/assignment of a value |
| 817 | `0x7682a0` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7682a0` | **COPY** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8)` | Direct copy/assignment of a value |
| 819 | `0x7682a0` | **INDIRECT** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7682a0` | **COPY** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4)` | Direct copy/assignment of a value |
| 821 | `0x7682a0` | **INDIRECT** | `(ram, 0xd9f948, 8)` | `(ram, 0xd9f948, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7682a0` | **COPY** | `(ram, 0xd9f948, 8)` | `(ram, 0xd9f948, 8)` | Direct copy/assignment of a value |
| 823 | `0x7682a0` | **INDIRECT** | `(ram, 0xd9f950, 8)` | `(ram, 0xd9f950, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7682a0` | **COPY** | `(ram, 0xd9f950, 8)` | `(ram, 0xd9f950, 8)` | Direct copy/assignment of a value |
| 825 | `0x7682a0` | **INDIRECT** | `(ram, 0xd9f958, 8)` | `(ram, 0xd9f958, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7682a0` | **COPY** | `(ram, 0xd9f958, 8)` | `(ram, 0xd9f958, 8)` | Direct copy/assignment of a value |
| 827 | `0x7682a0` | **INDIRECT** | `(ram, 0xd9f960, 4)` | `(ram, 0xd9f960, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7682a0` | **COPY** | `(ram, 0xd9f960, 4)` | `(ram, 0xd9f960, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_SUB | Integer subtraction |
| PIECE | Concatenate two values into a larger one |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_1b8 | (unique, 0x22f00, 4) | ? | — | 331 | 3461 | 3130 |
| local_1b8 | (register, 0x4058, 4) | ? | — | 317 | 3461 | 3144 |
| local_1b8 | (register, 0x4058, 4) | ? | — | 3459 | 3460 | 1 |
| local_1b8 | (register, 0x4058, 4) | ? | — | 3460 | 3640 | 180 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 86 | 3618 | 3532 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 3618 | 3640 | 22 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 3636 | 3640 | 4 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 3619 | 3637 | 18 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 3619 | 3635 | 16 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 3635 | 3637 | 2 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 3620 | 3636 | 16 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | ? | — | 3620 | 3620 | 0 |
| local_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 92 | 3668 | 3576 |
| local_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 3668 | 3689 | 21 |
| local_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 3673 | 3689 | 16 |
| local_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 3673 | 3674 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 3674 | 3675 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 3675 | 3689 | 14 |
| local_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 3686 | 3688 | 2 |
| local_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 3669 | 3687 | 18 |
| local_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 3669 | 3685 | 16 |
| local_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 3685 | 3687 | 2 |
| local_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 3670 | 3686 | 16 |
| local_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 3670 | 3670 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 89 | 3693 | 3604 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3693 | 3714 | 21 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3698 | 3714 | 16 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3698 | 3699 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3699 | 3700 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3700 | 3714 | 14 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3711 | 3713 | 2 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3694 | 3712 | 18 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3694 | 3710 | 16 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3710 | 3712 | 2 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3695 | 3711 | 16 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | ? | — | 3695 | 3695 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 95 | 3643 | 3548 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3643 | 3664 | 21 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3648 | 3664 | 16 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3648 | 3649 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3649 | 3650 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3650 | 3664 | 14 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3661 | 3663 | 2 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3644 | 3662 | 18 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3644 | 3660 | 16 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3660 | 3662 | 2 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3645 | 3661 | 16 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3645 | 3645 | 0 |
| local_78 | (register, 0x4050, 8) | ? | — | 52 | 3718 | 3666 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3718 | 3739 | 21 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3723 | 3739 | 16 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3723 | 3724 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3724 | 3725 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3725 | 3739 | 14 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3736 | 3738 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3719 | 3737 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3719 | 3735 | 16 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3735 | 3737 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 509 | 3736 | 3227 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3720 | 3720 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1642 | 4569 | 2927 |
| pCVar1 | (unique, 0x100005f0, 8) | ? | — | 1642 | 4638 | 2996 |
| pCVar1 | (unique, 0x100005f8, 8) | ? | — | 1642 | 4639 | 2997 |
| uVar23 | (register, 0x5040, 8) | ? | — | 972 | 4694 | 3722 |
| fVar22 | (register, 0x5040, 4) | ? | — | 612 | 1285 | 673 |
| fVar22 | (register, 0x5040, 4) | ? | — | 612 | 3472 | 2860 |
| fVar22 | (register, 0x5040, 4) | ? | — | 3472 | 3474 | 2 |
| fVar22 | (register, 0x5040, 4) | ? | — | 373 | 3468 | 3095 |
| fVar22 | (register, 0x5040, 4) | ? | — | 3468 | 3476 | 8 |
| fVar22 | (register, 0x5040, 4) | ? | — | 373 | 3472 | 3099 |
| fVar22 | (register, 0x5080, 4) | ? | — | 1016 | 1026 | 10 |
| fVar22 | (register, 0x5080, 4) | ? | — | 1038 | 4654 | 3616 |
| fVar25 | (register, 0x5080, 4) | ? | — | 606 | 1269 | 663 |
| fVar25 | (register, 0x5080, 4) | ? | — | 606 | 2412 | 1806 |
| fVar25 | (register, 0x5080, 4) | ? | — | 120 | 2412 | 2292 |
| fVar25 | (register, 0x5080, 4) | ? | — | 368 | 2411 | 2043 |
| fVar25 | (register, 0x5080, 4) | ? | — | 250 | 2411 | 2161 |
| fVar25 | (register, 0x5080, 4) | ? | — | 368 | 2412 | 2044 |
| fVar25 | (register, 0x50a4, 4) | ? | — | 1012 | 1022 | 10 |
| fVar24 | (register, 0x5044, 4) | ? | — | 613 | 1304 | 691 |
| fVar24 | (register, 0x5044, 4) | ? | — | 613 | 3473 | 2860 |
| fVar24 | (register, 0x5044, 4) | ? | — | 3473 | 3475 | 2 |
| fVar24 | (register, 0x5044, 4) | ? | — | 374 | 3469 | 3095 |
| fVar24 | (register, 0x5044, 4) | ? | — | 3469 | 3477 | 8 |
| fVar24 | (register, 0x5044, 4) | ? | — | 374 | 3473 | 3099 |
| fVar24 | (register, 0x50a0, 4) | ? | — | 1011 | 1021 | 10 |
| fVar19 | (unique, 0x10000648, 4) | ? | — | 3543 | 4649 | 1106 |
| fVar19 | (unique, 0x1000064c, 4) | ? | — | 3543 | 4650 | 1107 |
| fVar19 | (register, 0x5000, 4) | ? | — | 382 | 1279 | 897 |
| fVar19 | (register, 0x5000, 4) | ? | — | 196 | 3436 | 3240 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2139 | 3436 | 1297 |
| fVar19 | (register, 0x5000, 4) | ? | — | 382 | 3434 | 3052 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2137 | 3434 | 1297 |
| fVar19 | (register, 0x5000, 4) | ? | — | 196 | 3436 | 3240 |
| fVar19 | (register, 0x5000, 4) | ? | — | 3542 | 4649 | 1107 |
| fVar19 | (register, 0x5000, 4) | ? | — | 868 | 3542 | 2674 |
| fVar19 | (register, 0x5000, 4) | ? | — | 3542 | 3543 | 1 |
| iVar18 | (unique, 0x22f00, 4) | ? | — | 1157 | 3559 | 2402 |
| iVar18 | (register, 0x40d0, 4) | ? | — | 1157 | 3559 | 2402 |
| iVar18 | (register, 0x40d0, 4) | ? | — | 3558 | 3559 | 1 |
| fVar21 | (unique, 0x10000654, 4) | ? | — | 3553 | 4652 | 1099 |
| fVar21 | (unique, 0x10000658, 4) | ? | — | 3553 | 4653 | 1100 |
| fVar21 | (unique, 0x1000065c, 4) | ? | — | 3553 | 4654 | 1101 |
| fVar21 | (unique, 0x10000664, 4) | ? | — | 3552 | 4656 | 1104 |
| fVar21 | (register, 0x5024, 4) | ? | — | 399 | 1317 | 918 |
| fVar21 | (register, 0x5024, 4) | ? | — | 399 | 3450 | 3051 |
| fVar21 | (register, 0x5024, 4) | ? | — | 3450 | 3452 | 2 |
| fVar21 | (register, 0x5024, 4) | ? | — | 202 | 3446 | 3244 |
| fVar21 | (register, 0x5024, 4) | ? | — | 3446 | 3454 | 8 |
| fVar21 | (register, 0x5024, 4) | ? | — | 202 | 3450 | 3248 |
| fVar21 | (register, 0x5060, 4) | ? | — | 1100 | 3554 | 2454 |
| fVar21 | (register, 0x5060, 4) | ? | — | 3552 | 4653 | 1101 |
| fVar21 | (register, 0x5060, 4) | ? | — | 3552 | 3554 | 2 |
| fVar20 | (register, 0x5020, 4) | ? | — | 398 | 1298 | 900 |
| fVar20 | (register, 0x5020, 4) | ? | — | 398 | 3449 | 3051 |
| fVar20 | (register, 0x5020, 4) | ? | — | 3449 | 3451 | 2 |
| fVar20 | (register, 0x5020, 4) | ? | — | 201 | 3445 | 3244 |
| fVar20 | (register, 0x5020, 4) | ? | — | 3445 | 3453 | 8 |
| fVar20 | (register, 0x5020, 4) | ? | — | 201 | 3449 | 3248 |
| fVar20 | (register, 0x5120, 4) | ? | — | 1100 | 3546 | 2446 |
| fVar20 | (register, 0x5120, 4) | ? | — | 2743 | 3546 | 803 |
| fVar20 | (register, 0x5120, 4) | ? | — | 1100 | 4650 | 3550 |
| fVar30 | (register, 0x5224, 4) | ? | — | 657 | 662 | 5 |
| fVar27 | (unique, 0x48f00, 4) | ? | — | 322 | 339 | 17 |
| fVar27 | (register, 0x50c0, 4) | ? | — | 592 | 613 | 21 |
| fVar27 | (register, 0x50c0, 4) | ? | — | 683 | 2590 | 1907 |
| fVar27 | (register, 0x50c0, 4) | ? | — | 618 | 2590 | 1972 |
| fVar27 | (register, 0x50c0, 4) | ? | — | 683 | 2590 | 1907 |
| fVar27 | (register, 0x50e0, 4) | ? | — | 447 | 462 | 15 |
| fVar26 | (unique, 0x100003e0, 4) | ? | — | 580 | 4511 | 3931 |
| fVar26 | (register, 0x5060, 4) | ? | — | 741 | 1313 | 572 |
| fVar26 | (register, 0x50a0, 4) | ? | — | 741 | 3506 | 2765 |
| fVar26 | (register, 0x50a0, 4) | ? | — | 580 | 3506 | 2926 |
| fVar26 | (register, 0x50a0, 4) | ? | — | 3506 | 3507 | 1 |
| fVar26 | (register, 0x50c0, 4) | ? | — | 228 | 399 | 171 |
| fVar26 | (register, 0x50c0, 4) | ? | — | 1359 | 4511 | 3152 |
| fVar26 | (register, 0x50c0, 4) | ? | — | 479 | 2591 | 2112 |
| fVar26 | (register, 0x50c0, 4) | ? | — | 414 | 2591 | 2177 |
| fVar26 | (register, 0x50c0, 4) | ? | — | 479 | 4511 | 4032 |
| fVar29 | (register, 0x5204, 4) | ? | — | 453 | 458 | 5 |
| fVar29 | (register, 0x5220, 4) | ? | — | 656 | 661 | 5 |
| fVar28 | (register, 0x5200, 4) | ? | — | 452 | 457 | 5 |
| fVar28 | (register, 0x5200, 4) | ? | — | 651 | 666 | 15 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 1096 | 1939 | 843 |
| uVar7 | (register, 0x4040, 8) | ? | — | 109 | 4688 | 4579 |
| uVar7 | (register, 0x4040, 8) | ? | — | 963 | 4531 | 3568 |
| uVar7 | (register, 0x4040, 8) | ? | — | 904 | 1939 | 1035 |
| IVar6 | (unique, 0x100005ec, 4) | ? | — | 860 | 4637 | 3777 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 183 | 1961 | 1778 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 355 | 1955 | 1600 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 434 | 1958 | 1524 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 638 | 1957 | 1319 |
| lVar9 | (register, 0x4048, 8) | ? | — | 183 | 1961 | 1778 |
| lVar9 | (register, 0x4048, 8) | ? | — | 150 | 1961 | 1811 |
| lVar9 | (register, 0x4048, 8) | ? | — | 355 | 4519 | 4164 |
| lVar9 | (register, 0x4048, 8) | ? | — | 242 | 1955 | 1713 |
| lVar9 | (register, 0x4048, 8) | ? | — | 434 | 1958 | 1524 |
| lVar9 | (register, 0x4048, 8) | ? | — | 405 | 1958 | 1553 |
| lVar9 | (register, 0x4048, 8) | ? | — | 638 | 1957 | 1319 |
| lVar9 | (register, 0x4048, 8) | ? | — | 597 | 1957 | 1360 |
| iVar8 | (register, 0x4048, 4) | ? | — | 1092 | 3575 | 2483 |
| iVar8 | (register, 0x4048, 4) | ? | — | 3574 | 3575 | 1 |
| iVar8 | (register, 0x4048, 4) | ? | — | 3573 | 3575 | 2 |
| lVar3 | (unique, 0x1000001b, 8) | ? | — | 51 | 1382 | 1331 |
| lVar2 | (unique, 0x6db00, 8) | ? | — | 324 | 4520 | 4196 |
| IVar5 | (unique, 0x100005e8, 4) | ? | — | 961 | 4636 | 3675 |
| RVar4 | (unique, 0x100005ac, 4) | ? | — | 4573 | 4576 | 3 |
| pCVar15 | (register, 0x4078, 8) | ? | — | 276 | 4544 | 4268 |
| pPedList | (register, 0x4000, 8) | ? | — | 106 | 106 | 0 |
| pfVar14 | (unique, 0x23700, 8) | ? | — | 1975 | 4686 | 2711 |
| pfVar14 | (unique, 0x23700, 8) | ? | — | 1975 | 4479 | 2504 |
| pfVar14 | (register, 0x3104, 8) | ? | — | 1972 | 4473 | 2501 |
| pfVar14 | (register, 0x4050, 8) | ? | — | 1238 | 4473 | 3235 |
| pfVar14 | (register, 0x4050, 8) | ? | — | 1972 | 4684 | 2712 |
| pfVar14 | (register, 0x4050, 8) | ? | — | 787 | 4479 | 3692 |
| uVar17 | (register, 0x40c8, 8) | ? | — | 598 | 1119 | 521 |
| uVar16 | (register, 0x40c0, 8) | ? | — | 133 | 4674 | 4541 |
| uVar11 | (unique, 0x10000630, 8) | ? | — | 1999 | 4646 | 2647 |
| uVar11 | (register, 0x4048, 8) | ? | — | 1945 | 3573 | 1628 |
| uVar11 | (register, 0x4048, 8) | ? | — | 1945 | 1949 | 4 |
| uVar11 | (register, 0x4048, 8) | ? | — | 1057 | 1945 | 888 |
| uVar11 | (register, 0x4048, 8) | ? | — | 984 | 1949 | 965 |
| uVar11 | (register, 0x4058, 8) | ? | — | 1265 | 1999 | 734 |
| uVar11 | (register, 0x4058, 8) | ? | — | 1265 | 1999 | 734 |
| uVar10 | (unique, 0x23700, 8) | ? | — | 801 | 4687 | 3886 |
| uVar10 | (unique, 0x23700, 8) | ? | — | 1064 | 1969 | 905 |
| uVar10 | (register, 0x4048, 8) | ? | — | 801 | 1953 | 1152 |
| uVar10 | (register, 0x4048, 8) | ? | — | 761 | 1954 | 1193 |
| uVar10 | (register, 0x4048, 8) | ? | — | 749 | 1954 | 1205 |
| uVar10 | (register, 0x4048, 8) | ? | — | 1176 | 4646 | 3470 |
| uVar10 | (register, 0x4050, 8) | ? | — | 1057 | 4507 | 3450 |
| uVar10 | (register, 0x4050, 8) | ? | — | 976 | 1969 | 993 |
| puVar13 | (unique, 0x10000600, 8) | ? | — | 1976 | 4640 | 2664 |
| puVar13 | (unique, 0x10000608, 8) | ? | — | 1976 | 4641 | 2665 |
| puVar13 | (unique, 0x10000638, 8) | ? | — | 2015 | 4647 | 2632 |
| puVar13 | (unique, 0x10000640, 8) | ? | — | 2015 | 4648 | 2633 |
| puVar13 | (register, 0x4050, 8) | ? | — | 631 | 4678 | 4047 |
| puVar13 | (register, 0x4060, 8) | ? | — | 348 | 4667 | 4319 |
| pRVar12 | (unique, 0x23700, 8) | ? | — | 1996 | 4549 | 2553 |
| pRVar12 | (unique, 0x23700, 8) | ? | — | 1996 | 4537 | 2541 |
| pRVar12 | (unique, 0x10000610, 8) | ? | — | 1977 | 4642 | 2665 |
| pRVar12 | (unique, 0x10000618, 8) | ? | — | 1977 | 4643 | 2666 |
| pRVar12 | (unique, 0x10000620, 8) | ? | — | 1981 | 4644 | 2663 |
| pRVar12 | (unique, 0x10000628, 8) | ? | — | 1981 | 4645 | 2664 |
| pRVar12 | (register, 0x4050, 8) | ? | — | 1981 | 4659 | 2678 |
| pRVar12 | (register, 0x4050, 8) | ? | — | 1977 | 4672 | 2695 |
| pRVar12 | (register, 0x4058, 8) | ? | — | 1996 | 4691 | 2695 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedList | CPedList * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_1b8 | (register, 0x4058, 4) | 0x767f24 | INT_SLESS@0x767f44, INT_SEXT@0x767f54, INT_ADD@0x767f58, MULTIEQUAL@0x767f64 |
| local_1b8 | (register, 0x4058, 4) | 0x767f64 | MULTIEQUAL@0x767f24, MULTIEQUAL@0x767f84 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x767f84 | MULTIEQUAL@0x768170, MULTIEQUAL@0x768268, MULTIEQUAL@0x768268, MULTIEQUAL@0x768268 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x768170 | INDIRECT@0x768250, MULTIEQUAL@0x76825c |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x76825c | MULTIEQUAL@0x768170, MULTIEQUAL@0x768268 |
| local_1b8 | (stack, 0xfffffffffffffe48, 4) | 0x768268 | INDIRECT@0x7682a0 |
| local_8c | (stack, 0xffffffffffffff74, 8) | 0x7680f4 | INDIRECT@0x76811c |
| local_8c | (stack, 0xffffffffffffff74, 8) | 0x76812c | MULTIEQUAL@0x768170, MULTIEQUAL@0x768268 |
| local_8c | (stack, 0xffffffffffffff74, 8) | 0x768170 | INDIRECT@0x768250, MULTIEQUAL@0x76825c |
| local_8c | (stack, 0xffffffffffffff74, 8) | 0x76825c | MULTIEQUAL@0x768170, MULTIEQUAL@0x768268 |
| local_8c | (stack, 0xffffffffffffff74, 8) | 0x768268 | INDIRECT@0x7682a0 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | 0x7680f4 | INDIRECT@0x76811c |
| local_84 | (stack, 0xffffffffffffff7c, 8) | 0x76812c | MULTIEQUAL@0x768170, MULTIEQUAL@0x768268 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | 0x768170 | INDIRECT@0x768250, MULTIEQUAL@0x76825c |
| local_84 | (stack, 0xffffffffffffff7c, 8) | 0x76825c | MULTIEQUAL@0x768170, MULTIEQUAL@0x768268 |
| local_84 | (stack, 0xffffffffffffff7c, 8) | 0x768268 | INDIRECT@0x7682a0 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | 0x7680f4 | INDIRECT@0x76811c |
| local_94 | (stack, 0xffffffffffffff6c, 8) | 0x76812c | MULTIEQUAL@0x768170, MULTIEQUAL@0x768268 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | 0x768170 | INDIRECT@0x768250, MULTIEQUAL@0x76825c |
| local_94 | (stack, 0xffffffffffffff6c, 8) | 0x76825c | MULTIEQUAL@0x768170, MULTIEQUAL@0x768268 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | 0x768268 | INDIRECT@0x7682a0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x7680f4 | INDIRECT@0x76811c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x76812c | MULTIEQUAL@0x768170, MULTIEQUAL@0x768268 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x768170 | INDIRECT@0x768250, MULTIEQUAL@0x76825c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x76825c | MULTIEQUAL@0x768170, MULTIEQUAL@0x768268 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x768268 | INT_EQUAL@0x768274, INDIRECT@0x7682a0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x767f3c | PTRSUB@0x767f48, PTRSUB@0x767f48, PTRSUB@0x767f4c |
| fVar22 | (register, 0x5040, 4) | 0x767f84 | FLOAT_MULT@0x76800c |
| fVar22 | (register, 0x5040, 4) | 0x767f24 | FLOAT_ADD@0x767f78 |
| fVar25 | (register, 0x5080, 4) | 0x767f84 | FLOAT_MULT@0x768008 |
| fVar25 | (register, 0x5080, 4) | 0x767f24 | FLOAT_ADD@0x767f74 |
| fVar24 | (register, 0x5044, 4) | 0x767f84 | FLOAT_MULT@0x76800c |
| fVar24 | (register, 0x5044, 4) | 0x767f24 | FLOAT_ADD@0x767f78 |
| fVar19 | (register, 0x5000, 4) | 0x767ed8 | FLOAT_ADD@0x767ee8 |
| fVar19 | (register, 0x5000, 4) | 0x767ef4 | FLOAT_MULT@0x767f84 |
| fVar19 | (register, 0x5000, 4) | 0x768170 | FLOAT_LESS@0x768238, COPY@0x76823c |
| fVar19 | (register, 0x5000, 4) | 0x76825c | MULTIEQUAL@0x768170 |
| iVar18 | (register, 0x40d0, 4) | 0x768170 | INT_ADD@0x76825c |
| fVar21 | (register, 0x5024, 4) | 0x767ef4 | FLOAT_MULT@0x767f8c |
| fVar21 | (register, 0x5024, 4) | 0x767ed8 | FLOAT_ADD@0x767eec |
| fVar21 | (register, 0x5060, 4) | 0x76821c | FLOAT_ADD@0x768224 |
| fVar21 | (register, 0x5060, 4) | 0x7681c0 | COPY@0x7681c8, FLOAT_LESS@0x7681f0, COPY@0x7681f4 |
| fVar21 | (register, 0x5060, 4) | 0x768200 | MULTIEQUAL@0x7681c0, MULTIEQUAL@0x76821c |
| fVar20 | (register, 0x5020, 4) | 0x767ef4 | FLOAT_MULT@0x767f8c |
| fVar20 | (register, 0x5020, 4) | 0x767ed8 | FLOAT_ADD@0x767eec |
| fVar20 | (register, 0x5120, 4) | 0x76819c | FLOAT_ADD@0x768224 |
| fVar27 | (register, 0x50c0, 4) | 0x768014 | FLOAT_ADD@0x768040 |
| fVar26 | (unique, 0x100003e0, 4) | 0x767fe8 | FLOAT_DIV@0x767ff0 |
| fVar26 | (register, 0x50a0, 4) | 0x768058 | FLOAT_DIV@0x768060 |
| fVar26 | (register, 0x50c0, 4) | 0x767fa0 | FLOAT_ADD@0x767fcc |
| uVar7 | (register, 0x4040, 8) | 0x76819c | INT_MULT@0x7681a4, INT_MULT@0x7681a8, PTRADD@0x76821c, INT_ADD@0x768220 |
| lVar9 | (register, 0x4048, 8) | 0x767ed8 | INT_ADD@0x767ee0 |
| lVar9 | (register, 0x4048, 8) | 0x767f24 | PTRADD@0x767f28, INT_ADD@0x767f6c |
| lVar9 | (register, 0x4048, 8) | 0x767fa0 | INT_ADD@0x767fa8 |
| lVar9 | (register, 0x4048, 8) | 0x768014 | INT_ADD@0x76801c |
| iVar8 | (register, 0x4048, 4) | 0x76821c | STORE@0x76821c, INT_SEXT@0x768228 |
| pfVar14 | (register, 0x4050, 8) | 0x7680a0 | LOAD@0x7680a0, PTRADD@0x7680a0, PTRADD@0x7680a0, PTRADD@0x7680a0, PTRADD@0x7680a0, PTRA... |
| pfVar14 | (register, 0x4050, 8) | 0x7680f4 | PTRADD@0x7680f4, LOAD@0x7680f4, PTRADD@0x7680f8, PTRADD@0x76811c, STORE@0x76811c, PTRAD... |
| uVar11 | (register, 0x4048, 8) | 0x768200 | MULTIEQUAL@0x7681c0, SUBPIECE@0x768200 |
| uVar11 | (register, 0x4048, 8) | 0x7681c0 | MULTIEQUAL@0x768200, MULTIEQUAL@0x768200 |
| uVar11 | (register, 0x4058, 8) | 0x7680a0 | INT_SUB@0x7680a8 |
| uVar10 | (register, 0x4048, 8) | 0x7680f4 | INT_ADD@0x7680fc |
| uVar10 | (register, 0x4048, 8) | 0x7680dc | INT_MULT@0x7680e4, MULTIEQUAL@0x7680f4 |
| uVar10 | (register, 0x4050, 8) | 0x7681c0 | PTRADD@0x7681c4, INT_AND@0x7681f8, INT_ADD@0x768200 |
| puVar13 | (register, 0x4050, 8) | 0x768014 | CAST@0x768014, CAST@0x768018, LOAD@0x768018 |
| puVar13 | (register, 0x4060, 8) | 0x767f24 | CAST@0x767f64, CAST@0x767f68, LOAD@0x767f68 |
| pRVar12 | (register, 0x4050, 8) | 0x767ed8 | PTRADD@0x767ed8, PTRADD@0x767edc, CAST@0x767edc |
| pRVar12 | (register, 0x4050, 8) | 0x767fa0 | PTRADD@0x767fa0, PTRADD@0x767fa4, CAST@0x767fa4 |
| pRVar12 | (register, 0x4058, 8) | 0x7681c0 | CAST@0x7681cc, PTRADD@0x7681d0, PTRADD@0x768208 |

### SSA Def-Use Graph

Nodes: 207 | Edges: 602

## Decompiler AST

Nodes: 1705 | Edges: 1704

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x767e2c | — |
| block_1 | BlockNode | B1 | 0x767ea4 | — |
| block_2 | BlockNode | B2 | 0x767ec8 | — |
| block_3 | BlockNode | B3 | 0x767ed8 | — |
| block_4 | BlockNode | B4 | 0x767ef4 | — |
| block_5 | BlockNode | B5 | 0x767f08 | — |
| block_6 | BlockNode | B6 | 0x767f24 | — |
| block_7 | BlockNode | B7 | 0x767f3c | — |
| block_8 | BlockNode | B8 | 0x767f3c | — |
| block_9 | BlockNode | B9 | 0x767f48 | — |
| block_10 | BlockNode | B10 | 0x767f64 | — |
| block_11 | BlockNode | B11 | 0x767f84 | — |
| block_12 | BlockNode | B12 | 0x767fe0 | — |
| block_13 | BlockNode | B13 | 0x767f94 | — |
| block_14 | BlockNode | B14 | 0x767fa0 | — |
| block_15 | BlockNode | B15 | 0x767fe8 | — |
| block_16 | BlockNode | B16 | 0x767fec | — |
| block_17 | BlockNode | B17 | 0x768014 | — |
| block_18 | BlockNode | B18 | 0x768048 | — |
| block_19 | BlockNode | B19 | 0x768050 | — |
| block_20 | BlockNode | B20 | 0x768054 | — |
| block_21 | BlockNode | B21 | 0x768058 | — |
| block_22 | BlockNode | B22 | 0x768070 | — |
| block_23 | BlockNode | B23 | 0x768078 | — |
| block_24 | BlockNode | B24 | 0x7680a0 | — |
| block_25 | BlockNode | B25 | 0x7680d4 | — |
| block_26 | BlockNode | B26 | 0x768068 | — |
| block_27 | BlockNode | B27 | 0x7680dc | — |
| block_28 | BlockNode | B28 | 0x7680f4 | — |
| block_29 | BlockNode | B29 | 0x76812c | — |
| block_30 | BlockNode | B30 | 0x768134 | — |
| block_31 | BlockNode | B31 | 0x768170 | — |
| block_32 | BlockNode | B32 | 0x76819c | — |
| block_33 | BlockNode | B33 | 0x768214 | — |
| block_34 | BlockNode | B34 | 0x7681a4 | — |
| block_35 | BlockNode | B35 | 0x7681c0 | — |
| block_36 | BlockNode | B36 | 0x7681cc | — |
| block_37 | BlockNode | B37 | 0x7681f8 | — |
| block_38 | BlockNode | B38 | 0x768200 | — |
| block_39 | BlockNode | B39 | 0x76821c | — |
| block_40 | BlockNode | B40 | 0x768238 | — |
| block_41 | BlockNode | B41 | 0x768240 | — |
| block_42 | BlockNode | B42 | 0x76825c | — |
| block_43 | BlockNode | B43 | 0x768268 | — |
| block_44 | BlockNode | B44 | 0x7682a0 | — |
| block_45 | BlockNode | B45 | 0x76827c | — |
| stmt_0 | StmtNode | call | 0x767e50 | 0 |
| expr_1 | ExprNode | (unique, 0x1000001b, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x767e58 | 1 |
| expr_3 | ExprNode | (unique, 0x10000668, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x767e58 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x767e58 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000668, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x767e70 | 4 |
| expr_9 | ExprNode | (stack, 0xfffffffffffffe48, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x767e74 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff7c, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x767e78 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff74, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x767e7c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff6c, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x767e98 | 8 |
| expr_17 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x10000178, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_18 | StmtNode | assignment | 0x767e98 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0x6a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x767e98 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x6a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x767e98 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (const, 0x6a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x767e98 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff7c, 8) (stack, 0xffffffffffffff7c, 8), (const, 0x6a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x767e98 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff88, 8) (register, 0x4050, 8), (const, 0x6a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x767e98 | 14 |
| expr_29 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4), (const, 0x6a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x767e98 | 15 |
| expr_31 | ExprNode | (ram, 0xd9f73c, 8) (ram, 0xd9f73c, 8), (const, 0x6a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x767e98 | 16 |
| expr_33 | ExprNode | (ram, 0xd9f744, 8) (ram, 0xd9f744, 8), (const, 0x6a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x767e98 | 17 |
| expr_35 | ExprNode | (ram, 0xd9f74c, 8) (ram, 0xd9f74c, 8), (const, 0x6a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x767e98 | 18 |
| expr_37 | ExprNode | (ram, 0xd9f850, 4) (ram, 0xd9f850, 4), (const, 0x6a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x767e98 | 19 |
| expr_39 | ExprNode | (ram, 0xd9f948, 8) (ram, 0xd9f948, 8), (const, 0x6a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x767e98 | 20 |
| expr_41 | ExprNode | (ram, 0xd9f950, 8) (ram, 0xd9f950, 8), (const, 0x6a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x767e98 | 21 |
| expr_43 | ExprNode | (ram, 0xd9f958, 8) (ram, 0xd9f958, 8), (const, 0x6a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x767e98 | 22 |
| expr_45 | ExprNode | (ram, 0xd9f960, 4) (ram, 0xd9f960, 4), (const, 0x6a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x767e98 | 23 |
| expr_47 | ExprNode | (unique, 0x10000178, 8) (const, 0x0, 8), (const, 0xd9f850, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x767e98 | 24 |
| expr_49 | ExprNode | (unique, 0x100005e8, 4) (ram, 0xd9f618, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x767e98 | 25 |
| expr_51 | ExprNode | (unique, 0x100005ec, 4) (ram, 0xd9f850, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x767e9c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (ram, 0xd9f850, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x767ea0 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (ram, 0xd9f850, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x767ea0 | 28 |
| expr_57 | ExprNode | None (ram, 0x768268, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x767eac | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x767eac | 30 |
| expr_61 | ExprNode | (register, 0x5044, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x767eb0 | 31 |
| expr_63 | ExprNode | (register, 0x5080, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x767eb4 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x767eb8 | 33 |
| expr_67 | ExprNode | (register, 0x40c0, 8) (ram, 0xd9f618, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x767ebc | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x767ebc | 35 |
| expr_71 | ExprNode | (register, 0x5024, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x767ec4 | 36 |
| expr_73 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xd9f618, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x767ec4 | 37 |
| expr_75 | ExprNode | None (ram, 0x767ef4, 1), (unique, 0x2400, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x767ec8 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x767ecc | 39 |
| expr_79 | ExprNode | (unique, 0x10000140, 8) (const, 0x0, 8), (const, 0xd9f618, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x767ecc | 40 |
| expr_81 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000140, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x767ecc | 41 |
| expr_83 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x767ecc | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003e6, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x767ed0 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x767ed0 | 44 |
| expr_89 | ExprNode | (register, 0x5024, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x767ed4 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x767ed4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000620, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | load | 0x767ed8 | 47 |
| expr_95 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003fe, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x767ed8 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x767ed8 | 49 |
| expr_99 | ExprNode | (register, 0x4050, 8) (unique, 0x10000620, 8), (unique, 0x10000628, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x767ed8 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x767ed8 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x767ed8 | 52 |
| expr_105 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x767ed8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000670, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_108 | StmtNode | assignment | 0x767ed8 | 54 |
| expr_109 | ExprNode | (unique, 0x100003fe, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x767ed8 | 55 |
| expr_111 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000670, 8) | — | — |
| stmt_112 | StmtNode | load | 0x767edc | 56 |
| expr_113 | ExprNode | (register, 0x50a0, 8) (const, 0x1b1, 4), (unique, 0x10000678, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x767edc | 57 |
| expr_115 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x767edc | 58 |
| expr_117 | ExprNode | (unique, 0x10000678, 8) (register, 0x4050, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x767ee0 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x767ee8 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x767eec | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x767eec | 62 |
| expr_125 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x50a4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x767eec | 63 |
| expr_127 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x767eec | 64 |
| expr_129 | ExprNode | (register, 0x50a4, 4) (unique, 0x10000570, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x767eec | 65 |
| expr_131 | ExprNode | (unique, 0x10000570, 8) (unique, 0x10000680, 8), (const, 0x20, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x767eec | 66 |
| expr_133 | ExprNode | (unique, 0x10000680, 8) (register, 0x50a0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x767ef0 | 67 |
| expr_135 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10000688, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x767ef0 | 68 |
| expr_137 | ExprNode | None (ram, 0x767ed8, 1), (unique, 0x2400, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x767ef0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000628, 8) (register, 0x4050, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x767ef0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000688, 8) (register, 0x40c0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x767ef4 | 71 |
| expr_143 | ExprNode | (register, 0x50a0, 4) (ram, 0xd9f618, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x767ef4 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x767ef4 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x767ef4 | 74 |
| expr_149 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x767f00 | 75 |
| expr_151 | ExprNode | (register, 0x50c0, 4) (const, 0x3f800000, 4), (register, 0x50a0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x767f04 | 76 |
| expr_153 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xd9f850, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x767f04 | 77 |
| expr_155 | ExprNode | None (ram, 0x767f84, 1), (unique, 0x2400, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x767f0c | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x767f10 | 79 |
| expr_159 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x767f14 | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x767f14 | 81 |
| expr_163 | ExprNode | (register, 0x5044, 4) (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x767f18 | 82 |
| expr_165 | ExprNode | (register, 0x5080, 4) (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x767f1c | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x767f20 | 84 |
| expr_169 | ExprNode | (unique, 0x10000638, 8) (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x767f24 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x767f24 | 86 |
| expr_173 | ExprNode | (register, 0x4060, 8) (unique, 0x10000638, 8), (unique, 0x10000640, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x767f24 | 87 |
| expr_175 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x767f24 | 88 |
| expr_177 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x767f24 | 89 |
| expr_179 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x767f24 | 90 |
| expr_181 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_182 | StmtNode | load | 0x767f28 | 91 |
| expr_183 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x767f28 | 92 |
| expr_185 | ExprNode | (unique, 0x10000180, 8) (const, 0x0, 8), (const, 0xd9f850, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x767f28 | 93 |
| expr_187 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000180, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x767f28 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000328, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_190 | StmtNode | load | 0x767f2c | 95 |
| expr_191 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x767f2c | 96 |
| expr_193 | ExprNode | (unique, 0x100004af, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x767f2c | 97 |
| expr_195 | ExprNode | (unique, 0x100004ff, 8) (unique, 0x100004af, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x767f2c | 98 |
| expr_197 | ExprNode | (unique, 0x10000537, 8) (unique, 0x100004ff, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x767f2c | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000537, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x767f30 | 100 |
| expr_201 | ExprNode | (unique, 0x100004bf, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x767f30 | 101 |
| expr_203 | ExprNode | (unique, 0x1000050f, 8) (unique, 0x100004bf, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x767f30 | 102 |
| expr_205 | ExprNode | (unique, 0x10000547, 8) (unique, 0x1000050f, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x767f30 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000547, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x767f34 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x30, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x767f38 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x767f3c | 106 |
| expr_213 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x767f3c | 107 |
| expr_215 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005f0, 8), (unique, 0x100005f8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x767f3c | 108 |
| expr_217 | ExprNode | (unique, 0x100005f0, 8) (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x767f3c | 109 |
| expr_219 | ExprNode | (unique, 0x100005f8, 8) (unique, 0x10000690, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x767f3c | 110 |
| expr_221 | ExprNode | (unique, 0x10000690, 8) (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x767f44 | 111 |
| expr_223 | ExprNode | (unique, 0x2800, 1) (register, 0x4058, 4), (const, 0x18, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x767f44 | 112 |
| expr_225 | ExprNode | None (ram, 0x767f64, 1), (unique, 0x2800, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x767f48 | 113 |
| expr_227 | ExprNode | (unique, 0x10000578, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x767f48 | 114 |
| expr_229 | ExprNode | (unique, 0x10000580, 8) (unique, 0x10000578, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x767f48 | 115 |
| expr_231 | ExprNode | (unique, 0x10000588, 8) (unique, 0x10000580, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x767f48 | 116 |
| expr_233 | ExprNode | (unique, 0x10000590, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x767f48 | 117 |
| expr_235 | ExprNode | (unique, 0x10000598, 8) (unique, 0x10000590, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x767f48 | 118 |
| expr_237 | ExprNode | (unique, 0x100005a0, 8) (unique, 0x10000598, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | load | 0x767f48 | 119 |
| expr_239 | ExprNode | (unique, 0x100005a8, 4) (const, 0x1b1, 4), (unique, 0x10000588, 8) | — | — |
| stmt_240 | StmtNode | load | 0x767f48 | 120 |
| expr_241 | ExprNode | (unique, 0x100005ac, 4) (const, 0x1b1, 4), (unique, 0x100005a0, 8) | — | — |
| stmt_242 | StmtNode | load | 0x767f4c | 121 |
| expr_243 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x767f4c | 122 |
| expr_245 | ExprNode | (unique, 0x100004df, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x767f4c | 123 |
| expr_247 | ExprNode | (unique, 0x10000527, 8) (unique, 0x100004df, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x767f4c | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000527, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x767f54 | 125 |
| expr_251 | ExprNode | (unique, 0x6db00, 8) (register, 0x4058, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x767f54 | 126 |
| expr_253 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0xc, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x767f58 | 127 |
| expr_255 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | store | 0x767f5c | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b0, 8), (unique, 0x100005a8, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x767f5c | 129 |
| expr_259 | ExprNode | (unique, 0x10000340, 8) (register, 0x8, 8), (const, 0xfffffffffffffe4c, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x767f5c | 130 |
| expr_261 | ExprNode | (unique, 0x10000416, 8) (unique, 0x6db00, 8), (const, 0x3, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x767f5c | 131 |
| expr_263 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000340, 8), (unique, 0x10000416, 8), (const,... | — | — |
| stmt_264 | StmtNode | assignment | 0x767f5c | 132 |
| expr_265 | ExprNode | (unique, 0x100005b0, 8) (unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x767f5c | 133 |
| expr_267 | ExprNode | (unique, 0x100005b8, 8) (unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | store | 0x767f5c | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b8, 8), (unique, 0x100005ac, 4) | — | — |
| stmt_270 | StmtNode | store | 0x767f60 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x767f60 | 136 |
| expr_273 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x6df00, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x767f60 | 137 |
| expr_275 | ExprNode | (unique, 0x10000436, 8) (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x767f60 | 138 |
| expr_277 | ExprNode | (unique, 0x100006a0, 8) (unique, 0x10000698, 8), (unique, 0x1000042e, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x767f60 | 139 |
| expr_279 | ExprNode | (unique, 0x10000698, 8) (unique, 0x10000436, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x767f60 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006a0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x767f64 | 141 |
| expr_283 | ExprNode | (unique, 0x100006b0, 8) (unique, 0x100006a8, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_284 | StmtNode | load | 0x767f64 | 142 |
| expr_285 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x767f64 | 143 |
| expr_287 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x767f64 | 144 |
| expr_289 | ExprNode | (unique, 0x100006a8, 8) (register, 0x4060, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x767f64 | 145 |
| expr_291 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100006b0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x767f68 | 146 |
| expr_293 | ExprNode | (unique, 0x100006c0, 8) (unique, 0x100006b8, 8), (const, 0xc, 8) | — | — |
| stmt_294 | StmtNode | load | 0x767f68 | 147 |
| expr_295 | ExprNode | (register, 0x5200, 8) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x767f68 | 148 |
| expr_297 | ExprNode | (unique, 0x100006b8, 8) (register, 0x4060, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x767f68 | 149 |
| expr_299 | ExprNode | (register, 0x4060, 8) (unique, 0x100006c0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x767f6c | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x767f74 | 151 |
| expr_303 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x767f78 | 152 |
| expr_305 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5200, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x767f78 | 153 |
| expr_307 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5204, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x767f78 | 154 |
| expr_309 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x767f78 | 155 |
| expr_311 | ExprNode | (register, 0x5204, 4) (unique, 0x100005c0, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x767f78 | 156 |
| expr_313 | ExprNode | (unique, 0x100005c0, 8) (unique, 0x100006c8, 8), (const, 0x20, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x767f78 | 157 |
| expr_315 | ExprNode | (unique, 0x100006c8, 8) (register, 0x5200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x767f7c | 158 |
| expr_317 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x100006d0, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x767f7c | 159 |
| expr_319 | ExprNode | None (ram, 0x767f24, 1), (unique, 0x2400, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x767f7c | 160 |
| expr_321 | ExprNode | (unique, 0x10000640, 8) (register, 0x4060, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x767f7c | 161 |
| expr_323 | ExprNode | (unique, 0x100006d0, 8) (register, 0x4040, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x767f84 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x767f84 | 163 |
| expr_327 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x767f84 | 164 |
| expr_329 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x767f84 | 165 |
| expr_331 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x767f84 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (register, 0x4... | — | — |
| stmt_334 | StmtNode | assignment | 0x767f8c | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x767f8c | 168 |
| expr_337 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x50c0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x767f90 | 169 |
| expr_339 | ExprNode | (unique, 0x2400, 1) (ram, 0xd9f618, 4), (const, 0x1, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x767f90 | 170 |
| expr_341 | ExprNode | None (ram, 0x767fe0, 1), (unique, 0x2400, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x767f94 | 171 |
| expr_343 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x767f98 | 172 |
| expr_345 | ExprNode | (unique, 0x10000148, 8) (const, 0x0, 8), (const, 0xd9f618, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x767f98 | 173 |
| expr_347 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000148, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x767f98 | 174 |
| expr_349 | ExprNode | (unique, 0x10000446, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x767f98 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000446, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x767f9c | 176 |
| expr_353 | ExprNode | (register, 0x50c0, 4) (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x767f9c | 177 |
| expr_355 | ExprNode | (unique, 0x10000610, 8) (unique, 0x23700, 8) | — | — |
| stmt_356 | StmtNode | load | 0x767fa0 | 178 |
| expr_357 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1000045e, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x767fa0 | 179 |
| expr_359 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x767fa0 | 180 |
| expr_361 | ExprNode | (register, 0x4050, 8) (unique, 0x10000610, 8), (unique, 0x10000618, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x767fa0 | 181 |
| expr_363 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x767fa0 | 182 |
| expr_365 | ExprNode | (unique, 0x100006d8, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_366 | StmtNode | assignment | 0x767fa0 | 183 |
| expr_367 | ExprNode | (unique, 0x1000045e, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x767fa0 | 184 |
| expr_369 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100006d8, 8) | — | — |
| stmt_370 | StmtNode | load | 0x767fa4 | 185 |
| expr_371 | ExprNode | (register, 0x5200, 8) (const, 0x1b1, 4), (unique, 0x100006e0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x767fa4 | 186 |
| expr_373 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x767fa4 | 187 |
| expr_375 | ExprNode | (unique, 0x100006e0, 8) (register, 0x4050, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x767fa8 | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x767fb0 | 189 |
| expr_379 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x767fb4 | 190 |
| expr_381 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5020, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x767fb4 | 191 |
| expr_383 | ExprNode | (register, 0x5204, 4) (register, 0x5204, 4), (register, 0x5024, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x767fb4 | 192 |
| expr_385 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 8), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x767fb4 | 193 |
| expr_387 | ExprNode | (register, 0x5204, 4) (unique, 0x100005c8, 8), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x767fb4 | 194 |
| expr_389 | ExprNode | (unique, 0x100005c8, 8) (unique, 0x100006e8, 8), (const, 0x20, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x767fb4 | 195 |
| expr_391 | ExprNode | (unique, 0x100006e8, 8) (register, 0x5200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x767fb8 | 196 |
| expr_393 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x767fb8 | 197 |
| expr_395 | ExprNode | (register, 0x5204, 4) (register, 0x5204, 4), (register, 0x5204, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x767fbc | 198 |
| expr_397 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x767fbc | 199 |
| expr_399 | ExprNode | (register, 0x50e0, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x767fc4 | 200 |
| expr_401 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5204, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x767fc8 | 201 |
| expr_403 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x767fcc | 202 |
| expr_405 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x767fd0 | 203 |
| expr_407 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x100006f0, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x767fd0 | 204 |
| expr_409 | ExprNode | None (ram, 0x767fa0, 1), (unique, 0x2400, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x767fd0 | 205 |
| expr_411 | ExprNode | (unique, 0x10000618, 8) (register, 0x4050, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x767fd0 | 206 |
| expr_413 | ExprNode | (unique, 0x100006f0, 8) (register, 0x40c0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x767fe0 | 207 |
| expr_415 | ExprNode | (register, 0x50c0, 4) (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x767fe8 | 208 |
| expr_417 | ExprNode | (unique, 0x100003e4, 1) (ram, 0xd9f850, 4), (const, 0x1, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x767fe8 | 209 |
| expr_419 | ExprNode | None (ram, 0x768268, 1), (unique, 0x100003e4, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x767fe8 | 210 |
| expr_421 | ExprNode | (unique, 0x100003e0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x767fec | 211 |
| expr_423 | ExprNode | (register, 0x50e0, 4) (ram, 0xd9f850, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x767ff0 | 212 |
| expr_425 | ExprNode | (register, 0x50a0, 4) (unique, 0x100003e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x767ff8 | 213 |
| expr_427 | ExprNode | (register, 0x50c0, 4) (const, 0x3f800000, 4), (register, 0x50e0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x767ffc | 214 |
| expr_429 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x768000 | 215 |
| expr_431 | ExprNode | (register, 0x40c8, 8) (unique, 0x100006f8, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x768000 | 216 |
| expr_433 | ExprNode | (unique, 0x100006f8, 4) (ram, 0xd9f850, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x768004 | 217 |
| expr_435 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x768008 | 218 |
| expr_437 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x76800c | 219 |
| expr_439 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x76800c | 220 |
| expr_441 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x50c0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x768010 | 221 |
| expr_443 | ExprNode | (register, 0x50c0, 4) (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x768010 | 222 |
| expr_445 | ExprNode | (unique, 0x10000600, 8) (unique, 0x23700, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x768014 | 223 |
| expr_447 | ExprNode | (unique, 0x10000704, 8) (unique, 0x100006fc, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_448 | StmtNode | load | 0x768014 | 224 |
| expr_449 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x768014 | 225 |
| expr_451 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x768014 | 226 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x767e50 | (unique, 0x1000001b, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000001b, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x767e58 | (unique, 0x10000668, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x10000668, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 2 | 0x767e58 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x767e58 | (unique, 0xc200, 8) = cast((unique, 0x10000668, 8)) | (unique, 0xc200, 8) | (unique, 0x10000668, 8) | inferred |
| 4 | 0x767e70 | (stack, 0xfffffffffffffe48, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe48, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x767e74 | (stack, 0xffffffffffffff7c, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff7c, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x767e78 | (stack, 0xffffffffffffff74, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff74, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x767e7c | (stack, 0xffffffffffffff6c, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff6c, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x767e98 | (ram, 0x31bd80, 8)((unique, 0x10000178, 8), (register, 0x4000, 8), (const, 0xf8, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x10000178, 8), (register, 0x4000, 8),... | inferred |
| 9 | 0x767e98 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x6a, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x6a, 4) | inferred |
| 10 | 0x767e98 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x6a, 4) | inferred |
| 11 | 0x767e98 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x6a, 4) | inferred |
| 12 | 0x767e98 | (stack, 0xffffffffffffff7c, 8) = indirect((stack, 0xffffffffffffff7c, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (const, 0x6a, 4) | inferred |
| 13 | 0x767e98 | (stack, 0xffffffffffffff88, 8) = indirect((register, 0x4050, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff88, 8) | (register, 0x4050, 8), (const, 0x6a, 4) | inferred |
| 14 | 0x767e98 | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x6a, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x6a, 4) | inferred |
| 15 | 0x767e98 | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x6a, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x6a, 4) | inferred |
| 16 | 0x767e98 | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x6a, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x6a, 4) | inferred |
| 17 | 0x767e98 | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x6a, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x6a, 4) | inferred |
| 18 | 0x767e98 | (ram, 0xd9f850, 4) = indirect((ram, 0xd9f850, 4), (const, 0x6a, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4), (const, 0x6a, 4) | inferred |
| 19 | 0x767e98 | (ram, 0xd9f948, 8) = indirect((ram, 0xd9f948, 8), (const, 0x6a, 4)) | (ram, 0xd9f948, 8) | (ram, 0xd9f948, 8), (const, 0x6a, 4) | inferred |
| 20 | 0x767e98 | (ram, 0xd9f950, 8) = indirect((ram, 0xd9f950, 8), (const, 0x6a, 4)) | (ram, 0xd9f950, 8) | (ram, 0xd9f950, 8), (const, 0x6a, 4) | inferred |
| 21 | 0x767e98 | (ram, 0xd9f958, 8) = indirect((ram, 0xd9f958, 8), (const, 0x6a, 4)) | (ram, 0xd9f958, 8) | (ram, 0xd9f958, 8), (const, 0x6a, 4) | inferred |
| 22 | 0x767e98 | (ram, 0xd9f960, 4) = indirect((ram, 0xd9f960, 4), (const, 0x6a, 4)) | (ram, 0xd9f960, 4) | (ram, 0xd9f960, 4), (const, 0x6a, 4) | inferred |
| 23 | 0x767e98 | (unique, 0x10000178, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f850, 8)) | (unique, 0x10000178, 8) | (const, 0x0, 8), (const, 0xd9f850, 8) | inferred |
| 24 | 0x767e98 | (unique, 0x100005e8, 4) = copy((ram, 0xd9f618, 4)) | (unique, 0x100005e8, 4) | (ram, 0xd9f618, 4) | inferred |
| 25 | 0x767e98 | (unique, 0x100005ec, 4) = copy((ram, 0xd9f850, 4)) | (unique, 0x100005ec, 4) | (ram, 0xd9f850, 4) | inferred |
| 26 | 0x767e9c | (register, 0x4040, 8) = int_sext((ram, 0xd9f850, 4)) | (register, 0x4040, 8) | (ram, 0xd9f850, 4) | inferred |
| 27 | 0x767ea0 | (unique, 0x31500, 1) = int_equal((ram, 0xd9f850, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd9f850, 4), (const, 0x0, 4) | inferred |
| 28 | 0x767ea0 | if ((unique, 0x31500, 1)) goto (ram, 0x768268, 1) |  | (ram, 0x768268, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x767eac | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x767eac | (register, 0x5044, 4) = copy((const, 0x0, 4)) | (register, 0x5044, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x767eb0 | (register, 0x5080, 4) = copy((const, 0x0, 4)) | (register, 0x5080, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x767eb4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x767eb8 | (register, 0x40c0, 8) = int_sext((ram, 0xd9f618, 4)) | (register, 0x40c0, 8) | (ram, 0xd9f618, 4) | inferred |
| 34 | 0x767ebc | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x767ebc | (register, 0x5024, 4) = copy((const, 0x0, 4)) | (register, 0x5024, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x767ec4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xd9f618, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xd9f618, 4) | inferred |
| 37 | 0x767ec4 | if ((unique, 0x2400, 1)) goto (ram, 0x767ef4, 1) |  | (ram, 0x767ef4, 1), (unique, 0x2400, 1) | inferred |
| 38 | 0x767ec8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 39 | 0x767ecc | (unique, 0x10000140, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f618, 8)) | (unique, 0x10000140, 8) | (const, 0x0, 8), (const, 0xd9f618, 8) | inferred |
| 40 | 0x767ecc | (unique, 0x100001a8, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x4, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000140, 8), (const, 0x4, 8) | inferred |
| 41 | 0x767ecc | (unique, 0x100003e6, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 42 | 0x767ecc | (unique, 0x23700, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100003e6, 8), (const, 0x4, 8) | inferred |
| 43 | 0x767ed0 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x767ed0 | (register, 0x5024, 4) = copy((const, 0x0, 4)) | (register, 0x5024, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x767ed4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x767ed4 | (unique, 0x10000620, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000620, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x767ed8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003fe, 8) | exact |
| 48 | 0x767ed8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x767ed8 | (register, 0x4050, 8) = phi((unique, 0x10000620, 8), (unique, 0x10000628, 8)) | (register, 0x4050, 8) | (unique, 0x10000620, 8), (unique, 0x10000628, 8) | inferred |
| 50 | 0x767ed8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x767ed8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 52 | 0x767ed8 | (register, 0x5024, 4) = phi((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 53 | 0x767ed8 | (unique, 0x10000670, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000670, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 54 | 0x767ed8 | (unique, 0x100003fe, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 55 | 0x767ed8 | (unique, 0xcb00, 8) = cast((unique, 0x10000670, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000670, 8) | inferred |
| 56 | 0x767edc | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0x10000678, 8) | exact |
| 57 | 0x767edc | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 58 | 0x767edc | (unique, 0x10000678, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000678, 8) | (register, 0x4050, 8) | inferred |
| 59 | 0x767ee0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 60 | 0x767ee8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 61 | 0x767eec | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 62 | 0x767eec | (register, 0x5024, 4) = float_add((register, 0x5024, 4), (register, 0x50a4, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x50a4, 4) | inferred |
| 63 | 0x767eec | (register, 0x50a0, 4) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 64 | 0x767eec | (register, 0x50a4, 4) = subpiece((unique, 0x10000570, 8), (const, 0x0, 4)) | (register, 0x50a4, 4) | (unique, 0x10000570, 8), (const, 0x0, 4) | inferred |
| 65 | 0x767eec | (unique, 0x10000570, 8) = int_right((unique, 0x10000680, 8), (const, 0x20, 4)) | (unique, 0x10000570, 8) | (unique, 0x10000680, 8), (const, 0x20, 4) | inferred |
| 66 | 0x767eec | (unique, 0x10000680, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10000680, 8) | (register, 0x50a0, 8) | inferred |
| 67 | 0x767ef0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000688, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000688, 8) | inferred |
| 68 | 0x767ef0 | if ((unique, 0x2400, 1)) goto (ram, 0x767ed8, 1) |  | (ram, 0x767ed8, 1), (unique, 0x2400, 1) | inferred |
| 69 | 0x767ef0 | (unique, 0x10000628, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000628, 8) | (register, 0x4050, 8) | inferred |
| 70 | 0x767ef0 | (unique, 0x10000688, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000688, 8) | (register, 0x40c0, 8) | inferred |
| 71 | 0x767ef4 | (register, 0x50a0, 4) = int2float((ram, 0xd9f618, 4)) | (register, 0x50a0, 4) | (ram, 0xd9f618, 4) | inferred |
| 72 | 0x767ef4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x767ef4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 74 | 0x767ef4 | (register, 0x5024, 4) = phi((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 75 | 0x767f00 | (register, 0x50c0, 4) = float_div((const, 0x3f800000, 4), (register, 0x50a0, 4)) | (register, 0x50c0, 4) | (const, 0x3f800000, 4), (register, 0x50a0, 4) | inferred |
| 76 | 0x767f04 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xd9f850, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xd9f850, 4) | inferred |
| 77 | 0x767f04 | if ((unique, 0x2400, 1)) goto (ram, 0x767f84, 1) |  | (ram, 0x767f84, 1), (unique, 0x2400, 1) | inferred |
| 78 | 0x767f0c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x767f10 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 80 | 0x767f14 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 81 | 0x767f14 | (register, 0x5044, 4) = copy((const, 0x0, 4)) | (register, 0x5044, 4) | (const, 0x0, 4) | inferred |
| 82 | 0x767f18 | (register, 0x5080, 4) = copy((const, 0x0, 4)) | (register, 0x5080, 4) | (const, 0x0, 4) | inferred |
| 83 | 0x767f1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | inferred |
| 84 | 0x767f20 | (unique, 0x10000638, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000638, 8) | (unique, 0x23700, 8) | inferred |
| 85 | 0x767f24 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 86 | 0x767f24 | (register, 0x4060, 8) = phi((unique, 0x10000638, 8), (unique, 0x10000640, 8)) | (register, 0x4060, 8) | (unique, 0x10000638, 8), (unique, 0x10000640, 8) | inferred |
| 87 | 0x767f24 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 88 | 0x767f24 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 89 | 0x767f24 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 90 | 0x767f24 | (register, 0x5044, 4) = phi((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 91 | 0x767f28 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x767f28 | (unique, 0x10000180, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f850, 8)) | (unique, 0x10000180, 8) | (const, 0x0, 8), (const, 0xd9f850, 8) | inferred |
| 93 | 0x767f28 | (unique, 0x10000328, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x8, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000180, 8), (const, 0x8, 8) | inferred |
| 94 | 0x767f28 | (unique, 0xc200, 8) = ptradd((unique, 0x10000328, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000328, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 95 | 0x767f2c | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x767f2c | (unique, 0x100004af, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x100004af, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 97 | 0x767f2c | (unique, 0x100004ff, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x0, 8)) | (unique, 0x100004ff, 8) | (unique, 0x100004af, 8), (const, 0x0, 8) | inferred |
| 98 | 0x767f2c | (unique, 0x10000537, 8) = ptrsub((unique, 0x100004ff, 8), (const, 0x0, 8)) | (unique, 0x10000537, 8) | (unique, 0x100004ff, 8), (const, 0x0, 8) | inferred |
| 99 | 0x767f2c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000537, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000537, 8), (const, 0x18, 8) | inferred |
| 100 | 0x767f30 | (unique, 0x100004bf, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x100004bf, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 101 | 0x767f30 | (unique, 0x1000050f, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x0, 8)) | (unique, 0x1000050f, 8) | (unique, 0x100004bf, 8), (const, 0x0, 8) | inferred |
| 102 | 0x767f30 | (unique, 0x10000547, 8) = ptrsub((unique, 0x1000050f, 8), (const, 0x0, 8)) | (unique, 0x10000547, 8) | (unique, 0x1000050f, 8), (const, 0x0, 8) | inferred |
| 103 | 0x767f30 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000547, 8), (const, 0x8, 8) | inferred |
| 104 | 0x767f34 | (unique, 0x23700, 8) = ptrsub((register, 0x4078, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x30, 8) | inferred |
| 105 | 0x767f38 | (register, 0x108, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 106 | 0x767f3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 107 | 0x767f3c | (unique, 0x3b500, 8) = phi((unique, 0x100005f0, 8), (unique, 0x100005f8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005f0, 8), (unique, 0x100005f8, 8) | inferred |
| 108 | 0x767f3c | (unique, 0x100005f0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005f0, 8) | (unique, 0x23700, 8) | inferred |
| 109 | 0x767f3c | (unique, 0x100005f8, 8) = copy((unique, 0x10000690, 8)) | (unique, 0x100005f8, 8) | (unique, 0x10000690, 8) | inferred |
| 110 | 0x767f3c | (unique, 0x10000690, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000690, 8) | (unique, 0x23700, 8) | inferred |
| 111 | 0x767f44 | (unique, 0x2800, 1) = int_sless((register, 0x4058, 4), (const, 0x18, 4)) | (unique, 0x2800, 1) | (register, 0x4058, 4), (const, 0x18, 4) | inferred |
| 112 | 0x767f44 | if ((unique, 0x2800, 1)) goto (ram, 0x767f64, 1) |  | (ram, 0x767f64, 1), (unique, 0x2800, 1) | inferred |
| 113 | 0x767f48 | (unique, 0x10000578, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000578, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 114 | 0x767f48 | (unique, 0x10000580, 8) = ptrsub((unique, 0x10000578, 8), (const, 0x0, 8)) | (unique, 0x10000580, 8) | (unique, 0x10000578, 8), (const, 0x0, 8) | inferred |
| 115 | 0x767f48 | (unique, 0x10000588, 8) = ptrsub((unique, 0x10000580, 8), (const, 0x0, 8)) | (unique, 0x10000588, 8) | (unique, 0x10000580, 8), (const, 0x0, 8) | inferred |
| 116 | 0x767f48 | (unique, 0x10000590, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000590, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 117 | 0x767f48 | (unique, 0x10000598, 8) = ptrsub((unique, 0x10000590, 8), (const, 0x0, 8)) | (unique, 0x10000598, 8) | (unique, 0x10000590, 8), (const, 0x0, 8) | inferred |
| 118 | 0x767f48 | (unique, 0x100005a0, 8) = ptrsub((unique, 0x10000598, 8), (const, 0x4, 8)) | (unique, 0x100005a0, 8) | (unique, 0x10000598, 8), (const, 0x4, 8) | inferred |
| 119 | 0x767f48 | (unique, 0x100005a8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005a8, 4) | (const, 0x1b1, 4), (unique, 0x10000588, 8) | exact |
| 120 | 0x767f48 | (unique, 0x100005ac, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005ac, 4) | (const, 0x1b1, 4), (unique, 0x100005a0, 8) | exact |
| 121 | 0x767f4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x767f4c | (unique, 0x100004df, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004df, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 123 | 0x767f4c | (unique, 0x10000527, 8) = ptrsub((unique, 0x100004df, 8), (const, 0x0, 8)) | (unique, 0x10000527, 8) | (unique, 0x100004df, 8), (const, 0x0, 8) | inferred |
| 124 | 0x767f4c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000527, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000527, 8), (const, 0x8, 8) | inferred |
| 125 | 0x767f54 | (unique, 0x6db00, 8) = int_sext((register, 0x4058, 4)) | (unique, 0x6db00, 8) | (register, 0x4058, 4) | inferred |
| 126 | 0x767f54 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0xc, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0xc, 8) | inferred |
| 127 | 0x767f58 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 128 | 0x767f5c | *((unique, 0x100005b0, 8)) = (unique, 0x100005a8, 4) |  | (const, 0x1b1, 4), (unique, 0x100005b0, 8), (unique, 0x100005a8, 4) | exact |
| 129 | 0x767f5c | (unique, 0x10000340, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe4c, 8)) | (unique, 0x10000340, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe4c, 8) | inferred |
| 130 | 0x767f5c | (unique, 0x10000416, 8) = int_mult((unique, 0x6db00, 8), (const, 0x3, 8)) | (unique, 0x10000416, 8) | (unique, 0x6db00, 8), (const, 0x3, 8) | inferred |
| 131 | 0x767f5c | (unique, 0xcb00, 8) = ptradd((unique, 0x10000340, 8), (unique, 0x10000416, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000340, 8), (unique, 0x10000416, 8), (const, 0x4, 8) | inferred |
| 132 | 0x767f5c | (unique, 0x100005b0, 8) = ptradd((unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100005b0, 8) | (unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 133 | 0x767f5c | (unique, 0x100005b8, 8) = ptradd((unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100005b8, 8) | (unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 134 | 0x767f5c | *((unique, 0x100005b8, 8)) = (unique, 0x100005ac, 4) |  | (const, 0x1b1, 4), (unique, 0x100005b8, 8), (unique, 0x100005ac, 4) | exact |
| 135 | 0x767f60 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 136 | 0x767f60 | (unique, 0x1000042e, 8) = (unique, 0x6df00, 8) + (const, 0x4, 8) | (unique, 0x1000042e, 8) | (unique, 0x6df00, 8), (const, 0x4, 8) | exact |
| 137 | 0x767f60 | (unique, 0x10000436, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe50, 8)) | (unique, 0x10000436, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | inferred |
| 138 | 0x767f60 | (unique, 0x100006a0, 8) = (unique, 0x10000698, 8) + (unique, 0x1000042e, 8) | (unique, 0x100006a0, 8) | (unique, 0x10000698, 8), (unique, 0x1000042e, 8) | exact |
| 139 | 0x767f60 | (unique, 0x10000698, 8) = cast((unique, 0x10000436, 8)) | (unique, 0x10000698, 8) | (unique, 0x10000436, 8) | inferred |
| 140 | 0x767f60 | (unique, 0xc000, 8) = cast((unique, 0x100006a0, 8)) | (unique, 0xc000, 8) | (unique, 0x100006a0, 8) | inferred |
| 141 | 0x767f64 | (unique, 0x100006b0, 8) = (unique, 0x100006a8, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x100006b0, 8) | (unique, 0x100006a8, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 142 | 0x767f64 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 143 | 0x767f64 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 144 | 0x767f64 | (unique, 0x100006a8, 8) = cast((register, 0x4060, 8)) | (unique, 0x100006a8, 8) | (register, 0x4060, 8) | inferred |
| 145 | 0x767f64 | (unique, 0xcb00, 8) = cast((unique, 0x100006b0, 8)) | (unique, 0xcb00, 8) | (unique, 0x100006b0, 8) | inferred |
| 146 | 0x767f68 | (unique, 0x100006c0, 8) = (unique, 0x100006b8, 8) + (const, 0xc, 8) | (unique, 0x100006c0, 8) | (unique, 0x100006b8, 8), (const, 0xc, 8) | exact |
| 147 | 0x767f68 | (register, 0x5200, 8) = *((const, 0x1b1, 4)) | (register, 0x5200, 8) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 148 | 0x767f68 | (unique, 0x100006b8, 8) = cast((register, 0x4060, 8)) | (unique, 0x100006b8, 8) | (register, 0x4060, 8) | inferred |
| 149 | 0x767f68 | (register, 0x4060, 8) = cast((unique, 0x100006c0, 8)) | (register, 0x4060, 8) | (unique, 0x100006c0, 8) | inferred |
| 150 | 0x767f6c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 151 | 0x767f74 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 152 | 0x767f78 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5200, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5200, 4) | inferred |
| 153 | 0x767f78 | (register, 0x5044, 4) = float_add((register, 0x5044, 4), (register, 0x5204, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5204, 4) | inferred |
| 154 | 0x767f78 | (register, 0x5200, 4) = subpiece((register, 0x5200, 8), (const, 0x0, 4)) | (register, 0x5200, 4) | (register, 0x5200, 8), (const, 0x0, 4) | inferred |
| 155 | 0x767f78 | (register, 0x5204, 4) = subpiece((unique, 0x100005c0, 8), (const, 0x0, 4)) | (register, 0x5204, 4) | (unique, 0x100005c0, 8), (const, 0x0, 4) | inferred |
| 156 | 0x767f78 | (unique, 0x100005c0, 8) = int_right((unique, 0x100006c8, 8), (const, 0x20, 4)) | (unique, 0x100005c0, 8) | (unique, 0x100006c8, 8), (const, 0x20, 4) | inferred |
| 157 | 0x767f78 | (unique, 0x100006c8, 8) = cast((register, 0x5200, 8)) | (unique, 0x100006c8, 8) | (register, 0x5200, 8) | inferred |
| 158 | 0x767f7c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100006d0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100006d0, 8) | inferred |
| 159 | 0x767f7c | if ((unique, 0x2400, 1)) goto (ram, 0x767f24, 1) |  | (ram, 0x767f24, 1), (unique, 0x2400, 1) | inferred |
| 160 | 0x767f7c | (unique, 0x10000640, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000640, 8) | (register, 0x4060, 8) | inferred |
| 161 | 0x767f7c | (unique, 0x100006d0, 8) = cast((register, 0x4040, 8)) | (unique, 0x100006d0, 8) | (register, 0x4040, 8) | inferred |
| 162 | 0x767f84 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 163 | 0x767f84 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 164 | 0x767f84 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 165 | 0x767f84 | (register, 0x5044, 4) = phi((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 166 | 0x767f84 | (stack, 0xfffffffffffffe48, 4) = phi((stack, 0xfffffffffffffe48, 4), (register, 0x4058, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (register, 0x4058, 4) | inferred |
| 167 | 0x767f8c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 168 | 0x767f8c | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x50c0, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x50c0, 4) | inferred |
| 169 | 0x767f90 | (unique, 0x2400, 1) = int_sless((ram, 0xd9f618, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (ram, 0xd9f618, 4), (const, 0x1, 4) | inferred |
| 170 | 0x767f90 | if ((unique, 0x2400, 1)) goto (ram, 0x767fe0, 1) |  | (ram, 0x767fe0, 1), (unique, 0x2400, 1) | inferred |
| 171 | 0x767f94 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 172 | 0x767f98 | (unique, 0x10000148, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f618, 8)) | (unique, 0x10000148, 8) | (const, 0x0, 8), (const, 0xd9f618, 8) | inferred |
| 173 | 0x767f98 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x4, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000148, 8), (const, 0x4, 8) | inferred |
| 174 | 0x767f98 | (unique, 0x10000446, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x10000446, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 175 | 0x767f98 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000446, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000446, 8), (const, 0x4, 8) | inferred |
| 176 | 0x767f9c | (register, 0x50c0, 4) = copy((const, 0x0, 4)) | (register, 0x50c0, 4) | (const, 0x0, 4) | inferred |
| 177 | 0x767f9c | (unique, 0x10000610, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000610, 8) | (unique, 0x23700, 8) | inferred |
| 178 | 0x767fa0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1000045e, 8) | exact |
| 179 | 0x767fa0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 180 | 0x767fa0 | (register, 0x4050, 8) = phi((unique, 0x10000610, 8), (unique, 0x10000618, 8)) | (register, 0x4050, 8) | (unique, 0x10000610, 8), (unique, 0x10000618, 8) | inferred |
| 181 | 0x767fa0 | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 182 | 0x767fa0 | (unique, 0x100006d8, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x100006d8, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 183 | 0x767fa0 | (unique, 0x1000045e, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 184 | 0x767fa0 | (unique, 0xcb00, 8) = cast((unique, 0x100006d8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100006d8, 8) | inferred |
| 185 | 0x767fa4 | (register, 0x5200, 8) = *((const, 0x1b1, 4)) | (register, 0x5200, 8) | (const, 0x1b1, 4), (unique, 0x100006e0, 8) | exact |
| 186 | 0x767fa4 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 187 | 0x767fa4 | (unique, 0x100006e0, 8) = cast((register, 0x4050, 8)) | (unique, 0x100006e0, 8) | (register, 0x4050, 8) | inferred |
| 188 | 0x767fa8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 189 | 0x767fb0 | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 190 | 0x767fb4 | (register, 0x5200, 4) = float_sub((register, 0x5200, 4), (register, 0x5020, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 191 | 0x767fb4 | (register, 0x5204, 4) = float_sub((register, 0x5204, 4), (register, 0x5024, 4)) | (register, 0x5204, 4) | (register, 0x5204, 4), (register, 0x5024, 4) | inferred |
| 192 | 0x767fb4 | (register, 0x5200, 4) = subpiece((register, 0x5200, 8), (const, 0x0, 4)) | (register, 0x5200, 4) | (register, 0x5200, 8), (const, 0x0, 4) | inferred |
| 193 | 0x767fb4 | (register, 0x5204, 4) = subpiece((unique, 0x100005c8, 8), (const, 0x0, 4)) | (register, 0x5204, 4) | (unique, 0x100005c8, 8), (const, 0x0, 4) | inferred |
| 194 | 0x767fb4 | (unique, 0x100005c8, 8) = int_right((unique, 0x100006e8, 8), (const, 0x20, 4)) | (unique, 0x100005c8, 8) | (unique, 0x100006e8, 8), (const, 0x20, 4) | inferred |
| 195 | 0x767fb4 | (unique, 0x100006e8, 8) = cast((register, 0x5200, 8)) | (unique, 0x100006e8, 8) | (register, 0x5200, 8) | inferred |
| 196 | 0x767fb8 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 197 | 0x767fb8 | (register, 0x5204, 4) = float_mult((register, 0x5204, 4), (register, 0x5204, 4)) | (register, 0x5204, 4) | (register, 0x5204, 4), (register, 0x5204, 4) | inferred |
| 198 | 0x767fbc | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 199 | 0x767fbc | (register, 0x50e0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 200 | 0x767fc4 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (register, 0x5204, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5204, 4) | inferred |
| 201 | 0x767fc8 | (register, 0x50e0, 4) = float_sqrt((register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4) | inferred |
| 202 | 0x767fcc | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 203 | 0x767fd0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100006f0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100006f0, 8) | inferred |
| 204 | 0x767fd0 | if ((unique, 0x2400, 1)) goto (ram, 0x767fa0, 1) |  | (ram, 0x767fa0, 1), (unique, 0x2400, 1) | inferred |
| 205 | 0x767fd0 | (unique, 0x10000618, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000618, 8) | (register, 0x4050, 8) | inferred |
| 206 | 0x767fd0 | (unique, 0x100006f0, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100006f0, 8) | (register, 0x40c0, 8) | inferred |
| 207 | 0x767fe0 | (register, 0x50c0, 4) = copy((const, 0x0, 4)) | (register, 0x50c0, 4) | (const, 0x0, 4) | inferred |
| 208 | 0x767fe8 | (unique, 0x100003e4, 1) = int_sless((ram, 0xd9f850, 4), (const, 0x1, 4)) | (unique, 0x100003e4, 1) | (ram, 0xd9f850, 4), (const, 0x1, 4) | inferred |
| 209 | 0x767fe8 | if ((unique, 0x100003e4, 1)) goto (ram, 0x768268, 1) |  | (ram, 0x768268, 1), (unique, 0x100003e4, 1) | inferred |
| 210 | 0x767fe8 | (unique, 0x100003e0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x100003e0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 211 | 0x767fec | (register, 0x50e0, 4) = int2float((ram, 0xd9f850, 4)) | (register, 0x50e0, 4) | (ram, 0xd9f850, 4) | inferred |
| 212 | 0x767ff0 | (register, 0x50a0, 4) = float_div((unique, 0x100003e0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (unique, 0x100003e0, 4), (register, 0x50a0, 4) | inferred |
| 213 | 0x767ff8 | (register, 0x50c0, 4) = float_div((const, 0x3f800000, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (const, 0x3f800000, 4), (register, 0x50e0, 4) | inferred |
| 214 | 0x767ffc | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 215 | 0x768000 | (register, 0x40c8, 8) = int_zext((unique, 0x100006f8, 4)) | (register, 0x40c8, 8) | (unique, 0x100006f8, 4) | inferred |
| 216 | 0x768000 | (unique, 0x100006f8, 4) = cast((ram, 0xd9f850, 4)) | (unique, 0x100006f8, 4) | (ram, 0xd9f850, 4) | inferred |
| 217 | 0x768004 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | inferred |
| 218 | 0x768008 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 219 | 0x76800c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 220 | 0x76800c | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x50c0, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x50c0, 4) | inferred |
| 221 | 0x768010 | (register, 0x50c0, 4) = copy((const, 0x0, 4)) | (register, 0x50c0, 4) | (const, 0x0, 4) | inferred |
| 222 | 0x768010 | (unique, 0x10000600, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000600, 8) | (unique, 0x23700, 8) | inferred |
| 223 | 0x768014 | (unique, 0x10000704, 8) = (unique, 0x100006fc, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x10000704, 8) | (unique, 0x100006fc, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 224 | 0x768014 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 225 | 0x768014 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 226 | 0x768014 | (register, 0x4050, 8) = phi((unique, 0x10000600, 8), (unique, 0x10000608, 8)) | (register, 0x4050, 8) | (unique, 0x10000600, 8), (unique, 0x10000608, 8) | inferred |
| 227 | 0x768014 | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 228 | 0x768014 | (unique, 0x100006fc, 8) = cast((register, 0x4050, 8)) | (unique, 0x100006fc, 8) | (register, 0x4050, 8) | inferred |
| 229 | 0x768014 | (unique, 0xcb00, 8) = cast((unique, 0x10000704, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000704, 8) | inferred |
| 230 | 0x768018 | (unique, 0x10000714, 8) = (unique, 0x1000070c, 8) + (const, 0xc, 8) | (unique, 0x10000714, 8) | (unique, 0x1000070c, 8), (const, 0xc, 8) | exact |
| 231 | 0x768018 | (register, 0x5220, 8) = *((const, 0x1b1, 4)) | (register, 0x5220, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 232 | 0x768018 | (unique, 0x1000070c, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000070c, 8) | (register, 0x4050, 8) | inferred |
| 233 | 0x768018 | (register, 0x4050, 8) = cast((unique, 0x10000714, 8)) | (register, 0x4050, 8) | (unique, 0x10000714, 8) | inferred |
| 234 | 0x76801c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 235 | 0x768024 | (register, 0x5200, 4) = float_sub((register, 0x5200, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 236 | 0x768028 | (register, 0x5220, 4) = float_sub((register, 0x5220, 4), (register, 0x5040, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5040, 4) | inferred |
| 237 | 0x768028 | (register, 0x5224, 4) = float_sub((register, 0x5224, 4), (register, 0x5044, 4)) | (register, 0x5224, 4) | (register, 0x5224, 4), (register, 0x5044, 4) | inferred |
| 238 | 0x768028 | (register, 0x5220, 4) = subpiece((register, 0x5220, 8), (const, 0x0, 4)) | (register, 0x5220, 4) | (register, 0x5220, 8), (const, 0x0, 4) | inferred |
| 239 | 0x768028 | (register, 0x5224, 4) = subpiece((unique, 0x100005d0, 8), (const, 0x0, 4)) | (register, 0x5224, 4) | (unique, 0x100005d0, 8), (const, 0x0, 4) | inferred |
| 240 | 0x768028 | (unique, 0x100005d0, 8) = int_right((unique, 0x1000071c, 8), (const, 0x20, 4)) | (unique, 0x100005d0, 8) | (unique, 0x1000071c, 8), (const, 0x20, 4) | inferred |
| 241 | 0x768028 | (unique, 0x1000071c, 8) = cast((register, 0x5220, 8)) | (unique, 0x1000071c, 8) | (register, 0x5220, 8) | inferred |
| 242 | 0x76802c | (register, 0x5220, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 243 | 0x76802c | (register, 0x5224, 4) = float_mult((register, 0x5224, 4), (register, 0x5224, 4)) | (register, 0x5224, 4) | (register, 0x5224, 4), (register, 0x5224, 4) | inferred |
| 244 | 0x768030 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 245 | 0x768030 | (register, 0x5200, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 246 | 0x768038 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (register, 0x5224, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5224, 4) | inferred |
| 247 | 0x76803c | (register, 0x5200, 4) = float_sqrt((register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4) | inferred |
| 248 | 0x768040 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (register, 0x5200, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 249 | 0x768044 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000724, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000724, 8) | inferred |
| 250 | 0x768044 | if ((unique, 0x2400, 1)) goto (ram, 0x768014, 1) |  | (ram, 0x768014, 1), (unique, 0x2400, 1) | inferred |
| 251 | 0x768044 | (unique, 0x10000608, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000608, 8) | (register, 0x4050, 8) | inferred |
| 252 | 0x768044 | (unique, 0x10000724, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000724, 8) | (register, 0x4040, 8) | inferred |
| 253 | 0x76804c | (unique, 0x2400, 1) = int_sless((ram, 0xd9f850, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (ram, 0xd9f850, 4), (const, 0x1, 4) | inferred |
| 254 | 0x76804c | if ((unique, 0x2400, 1)) goto (ram, 0x768268, 1) |  | (ram, 0x768268, 1), (unique, 0x2400, 1) | inferred |
| 255 | 0x768050 | (register, 0x50c0, 4) = float_div((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 256 | 0x768054 | (unique, 0x177b00, 1) = float_lessequal((register, 0x50a0, 4), (const, 0x3f800000, 4)) | (unique, 0x177b00, 1) | (register, 0x50a0, 4), (const, 0x3f800000, 4) | inferred |
| 257 | 0x768054 | if ((unique, 0x177b00, 1)) goto (ram, 0x768058, 1) |  | (ram, 0x768058, 1), (unique, 0x177b00, 1) | inferred |
| 258 | 0x768054 | (register, 0x50a0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4) | inferred |
| 259 | 0x768058 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 260 | 0x768060 | (register, 0x5060, 4) = float_div((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 261 | 0x768064 | (unique, 0x1d00, 1) = int_less((unique, 0x1000072c, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x1000072c, 4), (const, 0x4, 4) | inferred |
| 262 | 0x768064 | if ((unique, 0x1d00, 1)) goto (ram, 0x768070, 1) |  | (ram, 0x768070, 1), (unique, 0x1d00, 1) | inferred |
| 263 | 0x768064 | (unique, 0x1000072c, 4) = cast((ram, 0xd9f850, 4)) | (unique, 0x1000072c, 4) | (ram, 0xd9f850, 4) | inferred |
| 264 | 0x768068 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 265 | 0x76806c | branch((ram, 0x7680dc, 1)) |  | (ram, 0x7680dc, 1) | inferred |
| 266 | 0x768070 | (register, 0x4048, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffffc, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | inferred |
| 267 | 0x768074 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 268 | 0x768074 | if ((unique, 0x31600, 1)) goto (ram, 0x7680dc, 1) |  | (ram, 0x7680dc, 1), (unique, 0x31600, 1) | inferred |
| 269 | 0x768078 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe48, 8) | inferred |
| 270 | 0x768098 | (unique, 0x10000738, 8) = int_or((unique, 0x10000730, 8), (const, 0x4, 8)) | (unique, 0x10000738, 8) | (unique, 0x10000730, 8), (const, 0x4, 8) | inferred |
| 271 | 0x768098 | (unique, 0x10000730, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000730, 8) | (unique, 0x23700, 8) | inferred |
| 272 | 0x768098 | (register, 0x4050, 8) = cast((unique, 0x10000738, 8)) | (register, 0x4050, 8) | (unique, 0x10000738, 8) | inferred |
| 273 | 0x76809c | (unique, 0x10000630, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000630, 8) | (register, 0x4048, 8) | inferred |
| 274 | 0x7680a0 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 275 | 0x7680a0 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 276 | 0x7680a0 | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 277 | 0x7680a0 | (register, 0x5284, 4) = *((const, 0x1b1, 4)) | (register, 0x5284, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 278 | 0x7680a0 | (register, 0x52a4, 4) = *((const, 0x1b1, 4)) | (register, 0x52a4, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 279 | 0x7680a0 | (register, 0x52c4, 4) = *((const, 0x1b1, 4)) | (register, 0x52c4, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 280 | 0x7680a0 | (register, 0x5288, 4) = *((const, 0x1b1, 4)) | (register, 0x5288, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 281 | 0x7680a0 | (register, 0x52a8, 4) = *((const, 0x1b1, 4)) | (register, 0x52a8, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 282 | 0x7680a0 | (register, 0x52c8, 4) = *((const, 0x1b1, 4)) | (register, 0x52c8, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 283 | 0x7680a0 | (register, 0x528c, 4) = *((const, 0x1b1, 4)) | (register, 0x528c, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 284 | 0x7680a0 | (register, 0x52ac, 4) = *((const, 0x1b1, 4)) | (register, 0x52ac, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 285 | 0x7680a0 | (register, 0x52cc, 4) = *((const, 0x1b1, 4)) | (register, 0x52cc, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 286 | 0x7680a0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x3104, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x3104, 8) | inferred |
| 287 | 0x7680a0 | (register, 0x4058, 8) = phi((unique, 0x10000630, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x10000630, 8), (register, 0x4058, 8) | inferred |
| 288 | 0x7680a0 | (ram, 0xd9f618, 4) = phi((ram, 0xd9f618, 4), (ram, 0xd9f618, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (ram, 0xd9f618, 4) | inferred |
| 289 | 0x7680a0 | (ram, 0xd9f73c, 8) = phi((ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8) | inferred |
| 290 | 0x7680a0 | (ram, 0xd9f744, 8) = phi((ram, 0xd9f744, 8), (ram, 0xd9f744, 8)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (ram, 0xd9f744, 8) | inferred |
| 291 | 0x7680a0 | (ram, 0xd9f74c, 8) = phi((ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8) | inferred |
| 292 | 0x7680a0 | (ram, 0xd9f850, 4) = phi((ram, 0xd9f850, 4), (ram, 0xd9f850, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4), (ram, 0xd9f850, 4) | inferred |
| 293 | 0x7680a0 | (ram, 0xd9f948, 8) = phi((ram, 0xd9f948, 8), (ram, 0xd9f948, 8)) | (ram, 0xd9f948, 8) | (ram, 0xd9f948, 8), (ram, 0xd9f948, 8) | inferred |
| 294 | 0x7680a0 | (ram, 0xd9f950, 8) = phi((ram, 0xd9f950, 8), (ram, 0xd9f950, 8)) | (ram, 0xd9f950, 8) | (ram, 0xd9f950, 8), (ram, 0xd9f950, 8) | inferred |
| 295 | 0x7680a0 | (ram, 0xd9f958, 8) = phi((ram, 0xd9f958, 8), (ram, 0xd9f958, 8)) | (ram, 0xd9f958, 8) | (ram, 0xd9f958, 8), (ram, 0xd9f958, 8) | inferred |
| 296 | 0x7680a0 | (ram, 0xd9f960, 4) = phi((ram, 0xd9f960, 4), (ram, 0xd9f960, 4)) | (ram, 0xd9f960, 4) | (ram, 0xd9f960, 4), (ram, 0xd9f960, 4) | inferred |
| 297 | 0x7680a0 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 298 | 0x7680a0 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 299 | 0x7680a0 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 300 | 0x7680a0 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 301 | 0x7680a0 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 302 | 0x7680a0 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x6, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 303 | 0x7680a0 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x7, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 304 | 0x7680a0 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 305 | 0x7680a0 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x9, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 306 | 0x7680a0 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xa, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 307 | 0x7680a0 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xb, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 308 | 0x7680a8 | (register, 0x4058, 8) = (register, 0x4058, 8) - (const, 0x4, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x4, 8) | exact |
| 309 | 0x7680ac | (register, 0x5340, 4) = float_sub((register, 0x5280, 4), (register, 0x5080, 4)) | (register, 0x5340, 4) | (register, 0x5280, 4), (register, 0x5080, 4) | inferred |
| 310 | 0x7680ac | (register, 0x5344, 4) = float_sub((register, 0x5284, 4), (register, 0x5080, 4)) | (register, 0x5344, 4) | (register, 0x5284, 4), (register, 0x5080, 4) | inferred |
| 311 | 0x7680ac | (register, 0x5348, 4) = float_sub((register, 0x5288, 4), (register, 0x5080, 4)) | (register, 0x5348, 4) | (register, 0x5288, 4), (register, 0x5080, 4) | inferred |
| 312 | 0x7680ac | (register, 0x534c, 4) = float_sub((register, 0x528c, 4), (register, 0x5080, 4)) | (register, 0x534c, 4) | (register, 0x528c, 4), (register, 0x5080, 4) | inferred |
| 313 | 0x7680b0 | (register, 0x4800, 4) = float_mult((register, 0x5340, 4), (register, 0x5060, 4)) | (register, 0x4800, 4) | (register, 0x5340, 4), (register, 0x5060, 4) | inferred |
| 314 | 0x7680b0 | (register, 0x4804, 4) = float_mult((register, 0x5344, 4), (register, 0x5060, 4)) | (register, 0x4804, 4) | (register, 0x5344, 4), (register, 0x5060, 4) | inferred |
| 315 | 0x7680b0 | (register, 0x4808, 4) = float_mult((register, 0x5348, 4), (register, 0x5060, 4)) | (register, 0x4808, 4) | (register, 0x5348, 4), (register, 0x5060, 4) | inferred |
| 316 | 0x7680b0 | (register, 0x480c, 4) = float_mult((register, 0x534c, 4), (register, 0x5060, 4)) | (register, 0x480c, 4) | (register, 0x534c, 4), (register, 0x5060, 4) | inferred |
| 317 | 0x7680b0 | (register, 0x52e0, 4) = float_add((register, 0x5000, 4), (register, 0x4800, 4)) | (register, 0x52e0, 4) | (register, 0x5000, 4), (register, 0x4800, 4) | inferred |
| 318 | 0x7680b0 | (register, 0x52e4, 4) = float_add((register, 0x5000, 4), (register, 0x4804, 4)) | (register, 0x52e4, 4) | (register, 0x5000, 4), (register, 0x4804, 4) | inferred |
| 319 | 0x7680b0 | (register, 0x52e8, 4) = float_add((register, 0x5000, 4), (register, 0x4808, 4)) | (register, 0x52e8, 4) | (register, 0x5000, 4), (register, 0x4808, 4) | inferred |
| 320 | 0x7680b0 | (register, 0x52ec, 4) = float_add((register, 0x5000, 4), (register, 0x480c, 4)) | (register, 0x52ec, 4) | (register, 0x5000, 4), (register, 0x480c, 4) | inferred |
| 321 | 0x7680b4 | (register, 0x5340, 4) = float_sub((register, 0x52a0, 4), (register, 0x5040, 4)) | (register, 0x5340, 4) | (register, 0x52a0, 4), (register, 0x5040, 4) | inferred |
| 322 | 0x7680b4 | (register, 0x5344, 4) = float_sub((register, 0x52a4, 4), (register, 0x5040, 4)) | (register, 0x5344, 4) | (register, 0x52a4, 4), (register, 0x5040, 4) | inferred |
| 323 | 0x7680b4 | (register, 0x5348, 4) = float_sub((register, 0x52a8, 4), (register, 0x5040, 4)) | (register, 0x5348, 4) | (register, 0x52a8, 4), (register, 0x5040, 4) | inferred |
| 324 | 0x7680b4 | (register, 0x534c, 4) = float_sub((register, 0x52ac, 4), (register, 0x5040, 4)) | (register, 0x534c, 4) | (register, 0x52ac, 4), (register, 0x5040, 4) | inferred |
| 325 | 0x7680bc | (register, 0x4800, 4) = float_mult((register, 0x5340, 4), (register, 0x5060, 4)) | (register, 0x4800, 4) | (register, 0x5340, 4), (register, 0x5060, 4) | inferred |
| 326 | 0x7680bc | (register, 0x4804, 4) = float_mult((register, 0x5344, 4), (register, 0x5060, 4)) | (register, 0x4804, 4) | (register, 0x5344, 4), (register, 0x5060, 4) | inferred |
| 327 | 0x7680bc | (register, 0x4808, 4) = float_mult((register, 0x5348, 4), (register, 0x5060, 4)) | (register, 0x4808, 4) | (register, 0x5348, 4), (register, 0x5060, 4) | inferred |
| 328 | 0x7680bc | (register, 0x480c, 4) = float_mult((register, 0x534c, 4), (register, 0x5060, 4)) | (register, 0x480c, 4) | (register, 0x534c, 4), (register, 0x5060, 4) | inferred |
| 329 | 0x7680bc | (register, 0x5300, 4) = float_add((register, 0x5020, 4), (register, 0x4800, 4)) | (register, 0x5300, 4) | (register, 0x5020, 4), (register, 0x4800, 4) | inferred |
| 330 | 0x7680bc | (register, 0x5304, 4) = float_add((register, 0x5020, 4), (register, 0x4804, 4)) | (register, 0x5304, 4) | (register, 0x5020, 4), (register, 0x4804, 4) | inferred |
| 331 | 0x7680bc | (register, 0x5308, 4) = float_add((register, 0x5020, 4), (register, 0x4808, 4)) | (register, 0x5308, 4) | (register, 0x5020, 4), (register, 0x4808, 4) | inferred |
| 332 | 0x7680bc | (register, 0x530c, 4) = float_add((register, 0x5020, 4), (register, 0x480c, 4)) | (register, 0x530c, 4) | (register, 0x5020, 4), (register, 0x480c, 4) | inferred |
| 333 | 0x7680c0 | (register, 0x5280, 4) = float_sub((register, 0x52c0, 4), (register, 0x5044, 4)) | (register, 0x5280, 4) | (register, 0x52c0, 4), (register, 0x5044, 4) | inferred |
| 334 | 0x7680c0 | (register, 0x5284, 4) = float_sub((register, 0x52c4, 4), (register, 0x5044, 4)) | (register, 0x5284, 4) | (register, 0x52c4, 4), (register, 0x5044, 4) | inferred |
| 335 | 0x7680c0 | (register, 0x5288, 4) = float_sub((register, 0x52c8, 4), (register, 0x5044, 4)) | (register, 0x5288, 4) | (register, 0x52c8, 4), (register, 0x5044, 4) | inferred |
| 336 | 0x7680c0 | (register, 0x528c, 4) = float_sub((register, 0x52cc, 4), (register, 0x5044, 4)) | (register, 0x528c, 4) | (register, 0x52cc, 4), (register, 0x5044, 4) | inferred |
| 337 | 0x7680c8 | (register, 0x4800, 4) = float_mult((register, 0x5280, 4), (register, 0x5060, 4)) | (register, 0x4800, 4) | (register, 0x5280, 4), (register, 0x5060, 4) | inferred |
| 338 | 0x7680c8 | (register, 0x4804, 4) = float_mult((register, 0x5284, 4), (register, 0x5060, 4)) | (register, 0x4804, 4) | (register, 0x5284, 4), (register, 0x5060, 4) | inferred |
| 339 | 0x7680c8 | (register, 0x4808, 4) = float_mult((register, 0x5288, 4), (register, 0x5060, 4)) | (register, 0x4808, 4) | (register, 0x5288, 4), (register, 0x5060, 4) | inferred |
| 340 | 0x7680c8 | (register, 0x480c, 4) = float_mult((register, 0x528c, 4), (register, 0x5060, 4)) | (register, 0x480c, 4) | (register, 0x528c, 4), (register, 0x5060, 4) | inferred |
| 341 | 0x7680c8 | (register, 0x5320, 4) = float_add((register, 0x5024, 4), (register, 0x4800, 4)) | (register, 0x5320, 4) | (register, 0x5024, 4), (register, 0x4800, 4) | inferred |
| 342 | 0x7680c8 | (register, 0x5324, 4) = float_add((register, 0x5024, 4), (register, 0x4804, 4)) | (register, 0x5324, 4) | (register, 0x5024, 4), (register, 0x4804, 4) | inferred |
| 343 | 0x7680c8 | (register, 0x5328, 4) = float_add((register, 0x5024, 4), (register, 0x4808, 4)) | (register, 0x5328, 4) | (register, 0x5024, 4), (register, 0x4808, 4) | inferred |
| 344 | 0x7680c8 | (register, 0x532c, 4) = float_add((register, 0x5024, 4), (register, 0x480c, 4)) | (register, 0x532c, 4) | (register, 0x5024, 4), (register, 0x480c, 4) | inferred |
| 345 | 0x7680cc | *((register, 0x4050, 8)) = (register, 0x52e0, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x52e0, 4) | exact |
| 346 | 0x7680cc | *((register, 0x3104, 8)) = (register, 0x5300, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5300, 4) | exact |
| 347 | 0x7680cc | *((register, 0x3104, 8)) = (register, 0x5320, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5320, 4) | exact |
| 348 | 0x7680cc | *((register, 0x3104, 8)) = (register, 0x52e4, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52e4, 4) | exact |
| 349 | 0x7680cc | *((register, 0x3104, 8)) = (register, 0x5304, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5304, 4) | exact |
| 350 | 0x7680cc | *((register, 0x3104, 8)) = (register, 0x5324, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5324, 4) | exact |
| 351 | 0x7680cc | *((register, 0x3104, 8)) = (register, 0x52e8, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52e8, 4) | exact |
| 352 | 0x7680cc | *((register, 0x3104, 8)) = (register, 0x5308, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5308, 4) | exact |
| 353 | 0x7680cc | *((register, 0x3104, 8)) = (register, 0x5328, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5328, 4) | exact |
| 354 | 0x7680cc | *((register, 0x3104, 8)) = (register, 0x52ec, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x52ec, 4) | exact |
| 355 | 0x7680cc | *((register, 0x3104, 8)) = (register, 0x530c, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x530c, 4) | exact |
| 356 | 0x7680cc | *((register, 0x3104, 8)) = (register, 0x532c, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x532c, 4) | exact |
| 357 | 0x7680cc | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x529, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x529, 4) | inferred |
| 358 | 0x7680cc | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x52b, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x52b, 4) | inferred |
| 359 | 0x7680cc | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x52d, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x52d, 4) | inferred |
| 360 | 0x7680cc | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x52f, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x52f, 4) | inferred |
| 361 | 0x7680cc | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x531, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x531, 4) | inferred |
| 362 | 0x7680cc | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x533, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x533, 4) | inferred |
| 363 | 0x7680cc | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x535, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x535, 4) | inferred |
| 364 | 0x7680cc | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x537, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x537, 4) | inferred |
| 365 | 0x7680cc | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x539, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x539, 4) | inferred |
| 366 | 0x7680cc | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x53b, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x53b, 4) | inferred |
| 367 | 0x7680cc | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x53d, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x53d, 4) | inferred |
| 368 | 0x7680cc | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x53f, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x53f, 4) | inferred |
| 369 | 0x7680cc | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x529, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x529, 4) | inferred |
| 370 | 0x7680cc | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x52b, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x52b, 4) | inferred |
| 371 | 0x7680cc | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x52d, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x52d, 4) | inferred |
| 372 | 0x7680cc | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x52f, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x52f, 4) | inferred |
| 373 | 0x7680cc | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x531, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x531, 4) | inferred |
| 374 | 0x7680cc | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x533, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x533, 4) | inferred |
| 375 | 0x7680cc | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x535, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x535, 4) | inferred |
| 376 | 0x7680cc | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x537, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x537, 4) | inferred |
| 377 | 0x7680cc | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x539, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x539, 4) | inferred |
| 378 | 0x7680cc | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x53b, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x53b, 4) | inferred |
| 379 | 0x7680cc | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x53d, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x53d, 4) | inferred |
| 380 | 0x7680cc | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x53f, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x53f, 4) | inferred |
| 381 | 0x7680cc | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x529, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x529, 4) | inferred |
| 382 | 0x7680cc | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x52b, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x52b, 4) | inferred |
| 383 | 0x7680cc | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x52d, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x52d, 4) | inferred |
| 384 | 0x7680cc | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x52f, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x52f, 4) | inferred |
| 385 | 0x7680cc | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x531, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x531, 4) | inferred |
| 386 | 0x7680cc | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x533, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x533, 4) | inferred |
| 387 | 0x7680cc | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x535, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x535, 4) | inferred |
| 388 | 0x7680cc | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x537, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x537, 4) | inferred |
| 389 | 0x7680cc | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x539, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x539, 4) | inferred |
| 390 | 0x7680cc | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x53b, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x53b, 4) | inferred |
| 391 | 0x7680cc | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x53d, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x53d, 4) | inferred |
| 392 | 0x7680cc | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x53f, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x53f, 4) | inferred |
| 393 | 0x7680cc | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x529, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x529, 4) | inferred |
| 394 | 0x7680cc | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x52b, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x52b, 4) | inferred |
| 395 | 0x7680cc | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x52d, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x52d, 4) | inferred |
| 396 | 0x7680cc | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x52f, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x52f, 4) | inferred |
| 397 | 0x7680cc | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x531, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x531, 4) | inferred |
| 398 | 0x7680cc | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x533, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x533, 4) | inferred |
| 399 | 0x7680cc | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x535, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x535, 4) | inferred |
| 400 | 0x7680cc | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x537, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x537, 4) | inferred |
| 401 | 0x7680cc | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x539, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x539, 4) | inferred |
| 402 | 0x7680cc | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x53b, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x53b, 4) | inferred |
| 403 | 0x7680cc | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x53d, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x53d, 4) | inferred |
| 404 | 0x7680cc | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x53f, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x53f, 4) | inferred |
| 405 | 0x7680cc | (ram, 0xd9f850, 4) = indirect((ram, 0xd9f850, 4), (const, 0x529, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4), (const, 0x529, 4) | inferred |
| 406 | 0x7680cc | (ram, 0xd9f850, 4) = indirect((ram, 0xd9f850, 4), (const, 0x52b, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4), (const, 0x52b, 4) | inferred |
| 407 | 0x7680cc | (ram, 0xd9f850, 4) = indirect((ram, 0xd9f850, 4), (const, 0x52d, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4), (const, 0x52d, 4) | inferred |
| 408 | 0x7680cc | (ram, 0xd9f850, 4) = indirect((ram, 0xd9f850, 4), (const, 0x52f, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4), (const, 0x52f, 4) | inferred |
| 409 | 0x7680cc | (ram, 0xd9f850, 4) = indirect((ram, 0xd9f850, 4), (const, 0x531, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4), (const, 0x531, 4) | inferred |
| 410 | 0x7680cc | (ram, 0xd9f850, 4) = indirect((ram, 0xd9f850, 4), (const, 0x533, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4), (const, 0x533, 4) | inferred |
| 411 | 0x7680cc | (ram, 0xd9f850, 4) = indirect((ram, 0xd9f850, 4), (const, 0x535, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4), (const, 0x535, 4) | inferred |
| 412 | 0x7680cc | (ram, 0xd9f850, 4) = indirect((ram, 0xd9f850, 4), (const, 0x537, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4), (const, 0x537, 4) | inferred |
| 413 | 0x7680cc | (ram, 0xd9f850, 4) = indirect((ram, 0xd9f850, 4), (const, 0x539, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4), (const, 0x539, 4) | inferred |
| 414 | 0x7680cc | (ram, 0xd9f850, 4) = indirect((ram, 0xd9f850, 4), (const, 0x53b, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4), (const, 0x53b, 4) | inferred |
| 415 | 0x7680cc | (ram, 0xd9f850, 4) = indirect((ram, 0xd9f850, 4), (const, 0x53d, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4), (const, 0x53d, 4) | inferred |
| 416 | 0x7680cc | (ram, 0xd9f850, 4) = indirect((ram, 0xd9f850, 4), (const, 0x53f, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4), (const, 0x53f, 4) | inferred |
| 417 | 0x7680cc | (ram, 0xd9f948, 8) = indirect((ram, 0xd9f948, 8), (const, 0x529, 4)) | (ram, 0xd9f948, 8) | (ram, 0xd9f948, 8), (const, 0x529, 4) | inferred |
| 418 | 0x7680cc | (ram, 0xd9f948, 8) = indirect((ram, 0xd9f948, 8), (const, 0x52b, 4)) | (ram, 0xd9f948, 8) | (ram, 0xd9f948, 8), (const, 0x52b, 4) | inferred |
| 419 | 0x7680cc | (ram, 0xd9f948, 8) = indirect((ram, 0xd9f948, 8), (const, 0x52d, 4)) | (ram, 0xd9f948, 8) | (ram, 0xd9f948, 8), (const, 0x52d, 4) | inferred |
| 420 | 0x7680cc | (ram, 0xd9f948, 8) = indirect((ram, 0xd9f948, 8), (const, 0x52f, 4)) | (ram, 0xd9f948, 8) | (ram, 0xd9f948, 8), (const, 0x52f, 4) | inferred |
| 421 | 0x7680cc | (ram, 0xd9f948, 8) = indirect((ram, 0xd9f948, 8), (const, 0x531, 4)) | (ram, 0xd9f948, 8) | (ram, 0xd9f948, 8), (const, 0x531, 4) | inferred |
| 422 | 0x7680cc | (ram, 0xd9f948, 8) = indirect((ram, 0xd9f948, 8), (const, 0x533, 4)) | (ram, 0xd9f948, 8) | (ram, 0xd9f948, 8), (const, 0x533, 4) | inferred |
| 423 | 0x7680cc | (ram, 0xd9f948, 8) = indirect((ram, 0xd9f948, 8), (const, 0x535, 4)) | (ram, 0xd9f948, 8) | (ram, 0xd9f948, 8), (const, 0x535, 4) | inferred |
| 424 | 0x7680cc | (ram, 0xd9f948, 8) = indirect((ram, 0xd9f948, 8), (const, 0x537, 4)) | (ram, 0xd9f948, 8) | (ram, 0xd9f948, 8), (const, 0x537, 4) | inferred |
| 425 | 0x7680cc | (ram, 0xd9f948, 8) = indirect((ram, 0xd9f948, 8), (const, 0x539, 4)) | (ram, 0xd9f948, 8) | (ram, 0xd9f948, 8), (const, 0x539, 4) | inferred |
| 426 | 0x7680cc | (ram, 0xd9f948, 8) = indirect((ram, 0xd9f948, 8), (const, 0x53b, 4)) | (ram, 0xd9f948, 8) | (ram, 0xd9f948, 8), (const, 0x53b, 4) | inferred |
| 427 | 0x7680cc | (ram, 0xd9f948, 8) = indirect((ram, 0xd9f948, 8), (const, 0x53d, 4)) | (ram, 0xd9f948, 8) | (ram, 0xd9f948, 8), (const, 0x53d, 4) | inferred |
| 428 | 0x7680cc | (ram, 0xd9f948, 8) = indirect((ram, 0xd9f948, 8), (const, 0x53f, 4)) | (ram, 0xd9f948, 8) | (ram, 0xd9f948, 8), (const, 0x53f, 4) | inferred |
| 429 | 0x7680cc | (ram, 0xd9f950, 8) = indirect((ram, 0xd9f950, 8), (const, 0x529, 4)) | (ram, 0xd9f950, 8) | (ram, 0xd9f950, 8), (const, 0x529, 4) | inferred |
| 430 | 0x7680cc | (ram, 0xd9f950, 8) = indirect((ram, 0xd9f950, 8), (const, 0x52b, 4)) | (ram, 0xd9f950, 8) | (ram, 0xd9f950, 8), (const, 0x52b, 4) | inferred |
| 431 | 0x7680cc | (ram, 0xd9f950, 8) = indirect((ram, 0xd9f950, 8), (const, 0x52d, 4)) | (ram, 0xd9f950, 8) | (ram, 0xd9f950, 8), (const, 0x52d, 4) | inferred |
| 432 | 0x7680cc | (ram, 0xd9f950, 8) = indirect((ram, 0xd9f950, 8), (const, 0x52f, 4)) | (ram, 0xd9f950, 8) | (ram, 0xd9f950, 8), (const, 0x52f, 4) | inferred |
| 433 | 0x7680cc | (ram, 0xd9f950, 8) = indirect((ram, 0xd9f950, 8), (const, 0x531, 4)) | (ram, 0xd9f950, 8) | (ram, 0xd9f950, 8), (const, 0x531, 4) | inferred |
| 434 | 0x7680cc | (ram, 0xd9f950, 8) = indirect((ram, 0xd9f950, 8), (const, 0x533, 4)) | (ram, 0xd9f950, 8) | (ram, 0xd9f950, 8), (const, 0x533, 4) | inferred |
| 435 | 0x7680cc | (ram, 0xd9f950, 8) = indirect((ram, 0xd9f950, 8), (const, 0x535, 4)) | (ram, 0xd9f950, 8) | (ram, 0xd9f950, 8), (const, 0x535, 4) | inferred |
| 436 | 0x7680cc | (ram, 0xd9f950, 8) = indirect((ram, 0xd9f950, 8), (const, 0x537, 4)) | (ram, 0xd9f950, 8) | (ram, 0xd9f950, 8), (const, 0x537, 4) | inferred |
| 437 | 0x7680cc | (ram, 0xd9f950, 8) = indirect((ram, 0xd9f950, 8), (const, 0x539, 4)) | (ram, 0xd9f950, 8) | (ram, 0xd9f950, 8), (const, 0x539, 4) | inferred |
| 438 | 0x7680cc | (ram, 0xd9f950, 8) = indirect((ram, 0xd9f950, 8), (const, 0x53b, 4)) | (ram, 0xd9f950, 8) | (ram, 0xd9f950, 8), (const, 0x53b, 4) | inferred |
| 439 | 0x7680cc | (ram, 0xd9f950, 8) = indirect((ram, 0xd9f950, 8), (const, 0x53d, 4)) | (ram, 0xd9f950, 8) | (ram, 0xd9f950, 8), (const, 0x53d, 4) | inferred |
| 440 | 0x7680cc | (ram, 0xd9f950, 8) = indirect((ram, 0xd9f950, 8), (const, 0x53f, 4)) | (ram, 0xd9f950, 8) | (ram, 0xd9f950, 8), (const, 0x53f, 4) | inferred |
| 441 | 0x7680cc | (ram, 0xd9f958, 8) = indirect((ram, 0xd9f958, 8), (const, 0x529, 4)) | (ram, 0xd9f958, 8) | (ram, 0xd9f958, 8), (const, 0x529, 4) | inferred |
| 442 | 0x7680cc | (ram, 0xd9f958, 8) = indirect((ram, 0xd9f958, 8), (const, 0x52b, 4)) | (ram, 0xd9f958, 8) | (ram, 0xd9f958, 8), (const, 0x52b, 4) | inferred |
| 443 | 0x7680cc | (ram, 0xd9f958, 8) = indirect((ram, 0xd9f958, 8), (const, 0x52d, 4)) | (ram, 0xd9f958, 8) | (ram, 0xd9f958, 8), (const, 0x52d, 4) | inferred |
| 444 | 0x7680cc | (ram, 0xd9f958, 8) = indirect((ram, 0xd9f958, 8), (const, 0x52f, 4)) | (ram, 0xd9f958, 8) | (ram, 0xd9f958, 8), (const, 0x52f, 4) | inferred |
| 445 | 0x7680cc | (ram, 0xd9f958, 8) = indirect((ram, 0xd9f958, 8), (const, 0x531, 4)) | (ram, 0xd9f958, 8) | (ram, 0xd9f958, 8), (const, 0x531, 4) | inferred |
| 446 | 0x7680cc | (ram, 0xd9f958, 8) = indirect((ram, 0xd9f958, 8), (const, 0x533, 4)) | (ram, 0xd9f958, 8) | (ram, 0xd9f958, 8), (const, 0x533, 4) | inferred |
| 447 | 0x7680cc | (ram, 0xd9f958, 8) = indirect((ram, 0xd9f958, 8), (const, 0x535, 4)) | (ram, 0xd9f958, 8) | (ram, 0xd9f958, 8), (const, 0x535, 4) | inferred |
| 448 | 0x7680cc | (ram, 0xd9f958, 8) = indirect((ram, 0xd9f958, 8), (const, 0x537, 4)) | (ram, 0xd9f958, 8) | (ram, 0xd9f958, 8), (const, 0x537, 4) | inferred |
| 449 | 0x7680cc | (ram, 0xd9f958, 8) = indirect((ram, 0xd9f958, 8), (const, 0x539, 4)) | (ram, 0xd9f958, 8) | (ram, 0xd9f958, 8), (const, 0x539, 4) | inferred |
| 450 | 0x7680cc | (ram, 0xd9f958, 8) = indirect((ram, 0xd9f958, 8), (const, 0x53b, 4)) | (ram, 0xd9f958, 8) | (ram, 0xd9f958, 8), (const, 0x53b, 4) | inferred |
| 451 | 0x7680cc | (ram, 0xd9f958, 8) = indirect((ram, 0xd9f958, 8), (const, 0x53d, 4)) | (ram, 0xd9f958, 8) | (ram, 0xd9f958, 8), (const, 0x53d, 4) | inferred |
| 452 | 0x7680cc | (ram, 0xd9f958, 8) = indirect((ram, 0xd9f958, 8), (const, 0x53f, 4)) | (ram, 0xd9f958, 8) | (ram, 0xd9f958, 8), (const, 0x53f, 4) | inferred |
| 453 | 0x7680cc | (ram, 0xd9f960, 4) = indirect((ram, 0xd9f960, 4), (const, 0x529, 4)) | (ram, 0xd9f960, 4) | (ram, 0xd9f960, 4), (const, 0x529, 4) | inferred |
| 454 | 0x7680cc | (ram, 0xd9f960, 4) = indirect((ram, 0xd9f960, 4), (const, 0x52b, 4)) | (ram, 0xd9f960, 4) | (ram, 0xd9f960, 4), (const, 0x52b, 4) | inferred |
| 455 | 0x7680cc | (ram, 0xd9f960, 4) = indirect((ram, 0xd9f960, 4), (const, 0x52d, 4)) | (ram, 0xd9f960, 4) | (ram, 0xd9f960, 4), (const, 0x52d, 4) | inferred |
| 456 | 0x7680cc | (ram, 0xd9f960, 4) = indirect((ram, 0xd9f960, 4), (const, 0x52f, 4)) | (ram, 0xd9f960, 4) | (ram, 0xd9f960, 4), (const, 0x52f, 4) | inferred |
| 457 | 0x7680cc | (ram, 0xd9f960, 4) = indirect((ram, 0xd9f960, 4), (const, 0x531, 4)) | (ram, 0xd9f960, 4) | (ram, 0xd9f960, 4), (const, 0x531, 4) | inferred |
| 458 | 0x7680cc | (ram, 0xd9f960, 4) = indirect((ram, 0xd9f960, 4), (const, 0x533, 4)) | (ram, 0xd9f960, 4) | (ram, 0xd9f960, 4), (const, 0x533, 4) | inferred |
| 459 | 0x7680cc | (ram, 0xd9f960, 4) = indirect((ram, 0xd9f960, 4), (const, 0x535, 4)) | (ram, 0xd9f960, 4) | (ram, 0xd9f960, 4), (const, 0x535, 4) | inferred |
| 460 | 0x7680cc | (ram, 0xd9f960, 4) = indirect((ram, 0xd9f960, 4), (const, 0x537, 4)) | (ram, 0xd9f960, 4) | (ram, 0xd9f960, 4), (const, 0x537, 4) | inferred |
| 461 | 0x7680cc | (ram, 0xd9f960, 4) = indirect((ram, 0xd9f960, 4), (const, 0x539, 4)) | (ram, 0xd9f960, 4) | (ram, 0xd9f960, 4), (const, 0x539, 4) | inferred |
| 462 | 0x7680cc | (ram, 0xd9f960, 4) = indirect((ram, 0xd9f960, 4), (const, 0x53b, 4)) | (ram, 0xd9f960, 4) | (ram, 0xd9f960, 4), (const, 0x53b, 4) | inferred |
| 463 | 0x7680cc | (ram, 0xd9f960, 4) = indirect((ram, 0xd9f960, 4), (const, 0x53d, 4)) | (ram, 0xd9f960, 4) | (ram, 0xd9f960, 4), (const, 0x53d, 4) | inferred |
| 464 | 0x7680cc | (ram, 0xd9f960, 4) = indirect((ram, 0xd9f960, 4), (const, 0x53f, 4)) | (ram, 0xd9f960, 4) | (ram, 0xd9f960, 4), (const, 0x53f, 4) | inferred |
| 465 | 0x7680cc | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 466 | 0x7680cc | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 467 | 0x7680cc | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 468 | 0x7680cc | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 469 | 0x7680cc | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 470 | 0x7680cc | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x6, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 471 | 0x7680cc | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x7, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 472 | 0x7680cc | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 473 | 0x7680cc | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x9, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 474 | 0x7680cc | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xa, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 475 | 0x7680cc | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xb, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 476 | 0x7680cc | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xc, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 477 | 0x7680d0 | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 478 | 0x7680d0 | if ((unique, 0x31400, 1)) goto (ram, 0x7680a0, 1) |  | (ram, 0x7680a0, 1), (unique, 0x31400, 1) | inferred |
| 479 | 0x7680d4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 480 | 0x7680d8 | if ((register, 0x108, 1)) goto (ram, 0x76812c, 1) |  | (ram, 0x76812c, 1), (register, 0x108, 1) | inferred |
| 481 | 0x7680dc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 482 | 0x7680dc | (ram, 0xd9f618, 4) = phi((ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd9f618, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd9f618, 4) | inferred |
| 483 | 0x7680dc | (ram, 0xd9f73c, 8) = phi((ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8) | inferred |
| 484 | 0x7680dc | (ram, 0xd9f744, 8) = phi((ram, 0xd9f744, 8), (ram, 0xd9f744, 8), (ram, 0xd9f744, 8)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (ram, 0xd9f744, 8), (ram, 0xd9f744, 8) | inferred |
| 485 | 0x7680dc | (ram, 0xd9f74c, 8) = phi((ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8) | inferred |
| 486 | 0x7680dc | (ram, 0xd9f850, 4) = phi((ram, 0xd9f850, 4), (ram, 0xd9f850, 4), (ram, 0xd9f850, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4), (ram, 0xd9f850, 4), (ram, 0xd9f850, 4) | inferred |
| 487 | 0x7680dc | (ram, 0xd9f948, 8) = phi((ram, 0xd9f948, 8), (ram, 0xd9f948, 8), (ram, 0xd9f948, 8)) | (ram, 0xd9f948, 8) | (ram, 0xd9f948, 8), (ram, 0xd9f948, 8), (ram, 0xd9f948, 8) | inferred |
| 488 | 0x7680dc | (ram, 0xd9f950, 8) = phi((ram, 0xd9f950, 8), (ram, 0xd9f950, 8), (ram, 0xd9f950, 8)) | (ram, 0xd9f950, 8) | (ram, 0xd9f950, 8), (ram, 0xd9f950, 8), (ram, 0xd9f950, 8) | inferred |
| 489 | 0x7680dc | (ram, 0xd9f958, 8) = phi((ram, 0xd9f958, 8), (ram, 0xd9f958, 8), (ram, 0xd9f958, 8)) | (ram, 0xd9f958, 8) | (ram, 0xd9f958, 8), (ram, 0xd9f958, 8), (ram, 0xd9f958, 8) | inferred |
| 490 | 0x7680dc | (ram, 0xd9f960, 4) = phi((ram, 0xd9f960, 4), (ram, 0xd9f960, 4), (ram, 0xd9f960, 4)) | (ram, 0xd9f960, 4) | (ram, 0xd9f960, 4), (ram, 0xd9f960, 4), (ram, 0xd9f960, 4) | inferred |
| 491 | 0x7680e4 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 492 | 0x7680f0 | (unique, 0x10000370, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe50, 8)) | (unique, 0x10000370, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | inferred |
| 493 | 0x7680f0 | (unique, 0x10000748, 8) = (unique, 0x10000740, 8) + (unique, 0x51700, 8) | (unique, 0x10000748, 8) | (unique, 0x10000740, 8), (unique, 0x51700, 8) | exact |
| 494 | 0x7680f0 | (unique, 0x10000740, 8) = cast((unique, 0x10000370, 8)) | (unique, 0x10000740, 8) | (unique, 0x10000370, 8) | inferred |
| 495 | 0x7680f0 | (unique, 0x23700, 8) = cast((unique, 0x10000748, 8)) | (unique, 0x23700, 8) | (unique, 0x10000748, 8) | inferred |
| 496 | 0x7680f4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 497 | 0x7680f4 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 498 | 0x7680f4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 499 | 0x7680f4 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -448 | local_1c0 | undefined8 | local | 0 | 0 | 0 |
| -440 | local_1b8 | undefined4 | local | 0 | 0 | 0 |
| -436 | local_1b4 | undefined8 | local | 0 | 0 | 0 |
| -428 | local_1ac | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined8 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined8 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x767e2c\n0x767ea0"]
    BB1["Block 1\n0x767ea4\n0x767ec4"]
    BB2["Block 2\n0x767ec8\n0x767ed4"]
    BB3["Block 3\n0x767ed8\n0x767ef0"]
    BB4["Block 4\n0x767ef4\n0x767f04"]
    BB5["Block 5\n0x767f08\n0x767f20"]
    BB6["Block 6\n0x767f24\n0x767f3c"]
    BB7["Block 7\n0x767f3c\n0x767f3c"]
    BB8["Block 8\n0x767f3c\n0x767f44"]
    BB9["Block 9\n0x767f48\n0x767f60"]
    BB10["Block 10\n0x767f64\n0x767f7c"]
    BB11["Block 11\n0x767f84\n0x767f90"]
    BB12["Block 12\n0x767fe0\n0x767fe8"]
    BB13["Block 13\n0x767f94\n0x767f9c"]
    BB14["Block 14\n0x767fa0\n0x767fd0"]
    BB15["Block 15\n0x767fe8\n0x767fe8"]
    BB16["Block 16\n0x767fec\n0x768010"]
    BB17["Block 17\n0x768014\n0x768044"]
    BB18["Block 18\n0x768048\n0x76804c"]
    BB19["Block 19\n0x768050\n0x768054"]
    BB20["Block 20\n0x768054\n0x768054"]
    BB21["Block 21\n0x768058\n0x768064"]
    BB22["Block 22\n0x768070\n0x768074"]
    BB23["Block 23\n0x768078\n0x76809c"]
    BB24["Block 24\n0x7680a0\n0x7680d0"]
    BB25["Block 25\n0x7680d4\n0x7680d8"]
    BB26["Block 26\n0x768068\n0x76806c"]
    BB27["Block 27\n0x7680dc\n0x7680f0"]
    BB28["Block 28\n0x7680f4\n0x768128"]
    BB29["Block 29\n0x76812c\n0x768130"]
    BB30["Block 30\n0x768134\n0x76816c"]
    BB31["Block 31\n0x768170\n0x768198"]
    BB32["Block 32\n0x76819c\n0x7681a0"]
    BB33["Block 33\n0x768214\n0x768218"]
    BB34["Block 34\n0x7681a4\n0x7681bc"]
    BB35["Block 35\n0x7681c0\n0x7681c8"]
    BB36["Block 36\n0x7681cc\n0x7681f4"]
    BB37["Block 37\n0x7681f8\n0x7681fc"]
    BB38["Block 38\n0x768200\n0x76820c"]
    BB39["Block 39\n0x76821c\n0x768234"]
    BB40["Block 40\n0x768238\n0x76823c"]
    BB41["Block 41\n0x768240\n0x768258"]
    BB42["Block 42\n0x76825c\n0x768264"]
    BB43["Block 43\n0x768268\n0x768278"]
    BB44["Block 44\n0x7682a0\n0x7682a0"]
    BB45["Block 45\n0x76827c\n0x76829c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB43
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB6
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB43
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB43
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB26
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB43
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB39
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB35
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB32
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB31
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x767e2c | 0x767ea0 | 0 | 2 |
| 1 | 0x767ea4 | 0x767ec4 | 1 | 2 |
| 2 | 0x767ec8 | 0x767ed4 | 1 | 1 |
| 3 | 0x767ed8 | 0x767ef0 | 2 | 2 |
| 4 | 0x767ef4 | 0x767f04 | 2 | 2 |
| 5 | 0x767f08 | 0x767f20 | 1 | 1 |
| 6 | 0x767f24 | 0x767f3c | 2 | 2 |
| 7 | 0x767f3c | 0x767f3c | 1 | 1 |
| 8 | 0x767f3c | 0x767f44 | 2 | 2 |
| 9 | 0x767f48 | 0x767f60 | 1 | 1 |
| 10 | 0x767f64 | 0x767f7c | 2 | 2 |
| 11 | 0x767f84 | 0x767f90 | 2 | 2 |
| 12 | 0x767fe0 | 0x767fe8 | 1 | 1 |
| 13 | 0x767f94 | 0x767f9c | 1 | 1 |
| 14 | 0x767fa0 | 0x767fd0 | 2 | 2 |
| 15 | 0x767fe8 | 0x767fe8 | 2 | 2 |
| 16 | 0x767fec | 0x768010 | 1 | 1 |
| 17 | 0x768014 | 0x768044 | 2 | 2 |
| 18 | 0x768048 | 0x76804c | 1 | 2 |
| 19 | 0x768050 | 0x768054 | 1 | 2 |
| 20 | 0x768054 | 0x768054 | 1 | 1 |
| 21 | 0x768058 | 0x768064 | 2 | 2 |
| 22 | 0x768070 | 0x768074 | 1 | 2 |
| 23 | 0x768078 | 0x76809c | 1 | 1 |
| 24 | 0x7680a0 | 0x7680d0 | 2 | 2 |
| 25 | 0x7680d4 | 0x7680d8 | 1 | 2 |
| 26 | 0x768068 | 0x76806c | 1 | 1 |
| 27 | 0x7680dc | 0x7680f0 | 3 | 1 |
| 28 | 0x7680f4 | 0x768128 | 2 | 2 |
| 29 | 0x76812c | 0x768130 | 2 | 2 |
| 30 | 0x768134 | 0x76816c | 1 | 1 |
| 31 | 0x768170 | 0x768198 | 2 | 1 |
| 32 | 0x76819c | 0x7681a0 | 2 | 2 |
| 33 | 0x768214 | 0x768218 | 1 | 1 |
| 34 | 0x7681a4 | 0x7681bc | 1 | 1 |
| 35 | 0x7681c0 | 0x7681c8 | 2 | 2 |
| 36 | 0x7681cc | 0x7681f4 | 1 | 2 |
| 37 | 0x7681f8 | 0x7681fc | 1 | 1 |
| 38 | 0x768200 | 0x76820c | 3 | 2 |
| 39 | 0x76821c | 0x768234 | 2 | 2 |
| 40 | 0x768238 | 0x76823c | 1 | 2 |
| 41 | 0x768240 | 0x768258 | 1 | 1 |
| 42 | 0x76825c | 0x768264 | 2 | 2 |
| 43 | 0x768268 | 0x768278 | 5 | 2 |
| 44 | 0x7682a0 | 0x7682a0 | 1 | 0 |
| 45 | 0x76827c | 0x76829c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 45 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x767e2c\n0x767ea3"]
    BB1["Block 1\n0x767ea4\n0x767ec7"]
    BB2["Block 2\n0x767ec8\n0x767ed7"]
    BB3["Block 3\n0x767ed8\n0x767ef3"]
    BB4["Block 4\n0x767ef4\n0x767f07"]
    BB5["Block 5\n0x767f08\n0x767f23"]
    BB6["Block 6\n0x767f24\n0x767f47"]
    BB7["Block 7\n0x767f48\n0x767f63"]
    BB8["Block 8\n0x767f64\n0x767f7f"]
    BB9["Block 9\n0x767f80\n0x767f83"]
    BB10["Block 10\n0x767f84\n0x767f93"]
    BB11["Block 11\n0x767f94\n0x767f9f"]
    BB12["Block 12\n0x767fa0\n0x767fd3"]
    BB13["Block 13\n0x767fd4\n0x767fdb"]
    BB14["Block 14\n0x767fdc\n0x767fdf"]
    BB15["Block 15\n0x767fe0\n0x767feb"]
    BB16["Block 16\n0x767fec\n0x768013"]
    BB17["Block 17\n0x768014\n0x768047"]
    BB18["Block 18\n0x768048\n0x76804f"]
    BB19["Block 19\n0x768050\n0x768067"]
    BB20["Block 20\n0x768068\n0x76806f"]
    BB21["Block 21\n0x768070\n0x768077"]
    BB22["Block 22\n0x768078\n0x76809f"]
    BB23["Block 23\n0x7680a0\n0x7680d3"]
    BB24["Block 24\n0x7680d4\n0x7680db"]
    BB25["Block 25\n0x7680dc\n0x7680f3"]
    BB26["Block 26\n0x7680f4\n0x76812b"]
    BB27["Block 27\n0x76812c\n0x768133"]
    BB28["Block 28\n0x768134\n0x76816f"]
    BB29["Block 29\n0x768170\n0x76819b"]
    BB30["Block 30\n0x76819c\n0x7681a3"]
    BB31["Block 31\n0x7681a4\n0x7681bf"]
    BB32["Block 32\n0x7681c0\n0x7681cb"]
    BB33["Block 33\n0x7681cc\n0x7681f7"]
    BB34["Block 34\n0x7681f8\n0x7681ff"]
    BB35["Block 35\n0x768200\n0x76820f"]
    BB36["Block 36\n0x768210\n0x768213"]
    BB37["Block 37\n0x768214\n0x76821b"]
    BB38["Block 38\n0x76821c\n0x768237"]
    BB39["Block 39\n0x768238\n0x76823f"]
    BB40["Block 40\n0x768240\n0x76825b"]
    BB41["Block 41\n0x76825c\n0x768267"]
    BB42["Block 42\n0x768268\n0x76827b"]
    BB43["Block 43\n0x76827c\n0x76829f"]
    BB44["Block 44\n0x7682a0\n0x7682a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB42
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB42
    BB15 -->|"CONDITIONAL JUMP"| BB42
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB42
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB25
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB42
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB37
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB32
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB30
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB29
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x767e2c | 0x767ea3 | 30 |
| 1 | 0x767ea4 | 0x767ec7 | 9 |
| 2 | 0x767ec8 | 0x767ed7 | 4 |
| 3 | 0x767ed8 | 0x767ef3 | 7 |
| 4 | 0x767ef4 | 0x767f07 | 5 |
| 5 | 0x767f08 | 0x767f23 | 7 |
| 6 | 0x767f24 | 0x767f47 | 9 |
| 7 | 0x767f48 | 0x767f63 | 7 |
| 8 | 0x767f64 | 0x767f7f | 7 |
| 9 | 0x767f80 | 0x767f83 | 1 |
| 10 | 0x767f84 | 0x767f93 | 4 |
| 11 | 0x767f94 | 0x767f9f | 3 |
| 12 | 0x767fa0 | 0x767fd3 | 13 |
| 13 | 0x767fd4 | 0x767fdb | 2 |
| 14 | 0x767fdc | 0x767fdf | 1 |
| 15 | 0x767fe0 | 0x767feb | 3 |
| 16 | 0x767fec | 0x768013 | 10 |
| 17 | 0x768014 | 0x768047 | 13 |
| 18 | 0x768048 | 0x76804f | 2 |
| 19 | 0x768050 | 0x768067 | 6 |
| 20 | 0x768068 | 0x76806f | 2 |
| 21 | 0x768070 | 0x768077 | 2 |
| 22 | 0x768078 | 0x76809f | 10 |
| 23 | 0x7680a0 | 0x7680d3 | 13 |
| 24 | 0x7680d4 | 0x7680db | 2 |
| 25 | 0x7680dc | 0x7680f3 | 6 |
| 26 | 0x7680f4 | 0x76812b | 14 |
| 27 | 0x76812c | 0x768133 | 2 |
| 28 | 0x768134 | 0x76816f | 15 |
| 29 | 0x768170 | 0x76819b | 11 |
| 30 | 0x76819c | 0x7681a3 | 2 |
| 31 | 0x7681a4 | 0x7681bf | 7 |
| 32 | 0x7681c0 | 0x7681cb | 3 |
| 33 | 0x7681cc | 0x7681f7 | 11 |
| 34 | 0x7681f8 | 0x7681ff | 2 |
| 35 | 0x768200 | 0x76820f | 4 |
| 36 | 0x768210 | 0x768213 | 1 |
| 37 | 0x768214 | 0x76821b | 2 |
| 38 | 0x76821c | 0x768237 | 7 |
| 39 | 0x768238 | 0x76823f | 2 |
| 40 | 0x768240 | 0x76825b | 7 |
| 41 | 0x76825c | 0x768267 | 3 |
| 42 | 0x768268 | 0x76827b | 5 |
| 43 | 0x76827c | 0x76829f | 9 |
| 44 | 0x7682a0 | 0x7682a3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 8 | 9 |
| 8 | 10 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 11 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 21 | 26 |
| 21 | 27 |
| 27 | 28 |
| 21 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 35 | 38 |
| 32 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 43 | 44 |
| 43 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedList | CPedList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x100005b0, 8) |
| global_write | addr: (unique, 0x100005b8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    DistributeDestinations["DistributeDestinations"]
    DistributeDestinations_caller["DistributeDestinations"]
    DistributeDestinations_caller --> DistributeDestinations
    None_callee[""]
    DistributeDestinations -->|"call"| None_callee
    memcpy_callee["memcpy"]
    DistributeDestinations -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    DistributeDestinations -->|"call"| memcpy_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    DistributeDestinations -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DistributeDestinations` | `CFormation` | `0x3215e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x767e50` | No | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x767e98` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x768250` | No | Yes | memcpy |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x7682a0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941ba0` | — | — | DATA | No | Yes |
| `0x3215ec` | CFormation::DistributeDestinations | CFormation | COMPUTED_CALL | Yes | Yes |
| `0x884528` | — | — | INDIRECTION | No | Yes |
| `0x9017a0` | — | — | DATA | No | Yes |

## Class Context: `CFormation`

```mermaid
classDiagram
    class CFormation {
        undefined ?
        ReturnDestinationForPed()
        FindCoverPoints()
        GenerateGatherDestinations_AroundCar()
        FindCoverPointsBehindBox()
        DistributeDestinations()
    }
    note "No inheritance relations found"
```

