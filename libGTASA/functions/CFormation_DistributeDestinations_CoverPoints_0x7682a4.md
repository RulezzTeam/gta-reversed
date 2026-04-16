# Function: `DistributeDestinations_CoverPoints`

> **Qualified Name:** `CFormation::DistributeDestinations_CoverPoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7682a4` |
| **Signature** | `void DistributeDestinations_CoverPoints(CFormation * this, CPedList * pPedList, CVector TargetCoors)` |
| **Return Type** | `void` |
| **Namespace** | `CFormation` |
| **Class** | `CFormation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x7682a4` .. `0x7683f3` |

## Function Metadata

**Comment:**

formation.cpp:769
DWARF DIE: 109baff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7682a4
 * Qualified namespace: CFormation
 * Class / struct (namespace): CFormation
 * Signature: void DistributeDestinations_CoverPoints(CFormation * this, CPedList * pPedList, CVector TargetCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CFormation * | CFormation
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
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
 * TYPE: CPedList * | CPedList
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* formation.cpp:769
   DWARF DIE: 109baff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall
CFormation::DistributeDestinations_CoverPoints
          (CFormation *this,CPedList *pPedList,CVector TargetCoors)

{
  bool bVar1;
  CSimpleTransform *pCVar2;
  Int32 IVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  CMatrix *pCVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  memcpy(&m_Peds,this,0xf8);
  IVar3 = m_Peds.m_nMembers;
  uVar4 = (ulong)(uint)m_Peds.m_nMembers;
  if (m_Peds.m_nMembers != 0) {
    m_aFinalPedLinkToDestinations[4] = -1;
    m_aFinalPedLinkToDestinations[5] = -1;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: Int32 Point@[???] */
    m_aFinalPedLinkToDestinations[6] = -1;
    m_aFinalPedLinkToDestinations[7] = -1;
    lVar5 = (long)m_Destinations.m_nPoints;
    m_aFinalPedLinkToDestinations[0] = -1;
    m_aFinalPedLinkToDestinations[1] = -1;
    m_aFinalPedLinkToDestinations[2] = -1;
    m_aFinalPedLinkToDestinations[3] = -1;
    if (0 < m_Destinations.m_nPoints) {
      lVar6 = 0;
      do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: Int32 BestPed@[???]
                       Unresolved local var: float BestSuitability@[???]
                       Unresolved local var: float PointDistToTarget@[???]
                       Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: Int32 Ped@[???] */
        if (0 < IVar3) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar11 = m_Destinations.m_aPoints[lVar6].super_RwV3d.x;
          fVar12 = m_Destinations.m_aPoints[lVar6].super_RwV3d.y;
          uVar7 = 0;
          fVar14 = fVar12 - TargetCoors.super_RwV3d.y;
          fVar13 = fVar11 - TargetCoors.super_RwV3d.x;
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
          fVar14 = SQRT(fVar14 * fVar14 + fVar13 * fVar13);
          fVar13 = 0.4;
          iVar8 = -1;
          do {
                    /* Begin: lexical_block_1_0_0_0
                       Unresolved local var: CPed * pPed@[???] */
            iVar9 = iVar8;
            if (m_aFinalPedLinkToDestinations[uVar7] < 0) {
                    /* Begin: lexical_block_1_0_0_0_0
                       Unresolved local var: float PedDistToTarget@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar10 = (m_Peds.m_aMembers[uVar7]->super_CPhysical).super_CEntity.super_CPlaceable.
                        m_pMat;
              pCVar2 = &(m_Peds.m_aMembers[uVar7]->super_CPhysical).super_CEntity.super_CPlaceable.
                        m_transform;
              if (pCVar10 != (CMatrix *)0x0) {
                pCVar2 = (CSimpleTransform *)&pCVar10->tx;
              }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              fVar16 = (pCVar2->m_translate).super_RwV3d.x;
              fVar17 = (pCVar2->m_translate).super_RwV3d.y;
              fVar18 = fVar17 - TargetCoors.super_RwV3d.y;
              fVar15 = fVar16 - TargetCoors.super_RwV3d.x;
                    /* Begin: inline float Magnitude2D(CVector * this) */
              fVar15 = SQRT(fVar18 * fVar18 + fVar15 * fVar15);
              if (fVar14 <= fVar15 + 1.0) {
                    /* Begin: lexical_block_1_0_0_0_0_3
                       Unresolved local var: float DistFromPedToPoint@[???]
                       Unresolved local var: float Wastage@[???]
                       Unresolved local var: float Suitability@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                fVar17 = fVar17 - fVar12;
                fVar16 = fVar16 - fVar11;
                    /* Begin: inline float Magnitude2D(CVector * this) */
                fVar15 = 1.0 - ((fVar14 + SQRT(fVar17 * fVar17 + fVar16 * fVar16)) - fVar15) /
                               fVar15;
                bVar1 = fVar15 <= fVar13;
                fVar13 = fVar15;
                iVar9 = (int)uVar7;
                if (bVar1) {
                  iVar9 = iVar8;
                }
              }
            }
            uVar7 = uVar7 + 1;
            iVar8 = iVar9;
          } while (uVar4 != uVar7);
          if (-1 < iVar9) {
            m_aFinalPedLinkToDestinations[iVar9] = (Int32)lVar6;
          }
        }
        lVar6 = lVar6 + 1;
      } while (lVar6 < lVar5);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7682a4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7682a4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7682d4` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x1000008f, 8), (register, 0x4000, 8), (...` | Direct function call |
| 3 | `0x7682d4` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7682d4` | **INDIRECT** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7682d4` | **INDIRECT** | `(ram, 0xd9f968, 8)` | `(ram, 0xd9f968, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7682d4` | **INDIRECT** | `(ram, 0xd9f970, 8)` | `(ram, 0xd9f970, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7682d4` | **INDIRECT** | `(ram, 0xd9f978, 8)` | `(ram, 0xd9f978, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7682d4` | **INDIRECT** | `(ram, 0xd9f980, 8)` | `(ram, 0xd9f980, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7682d4` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(const, 0x0, 8), (const, 0xd9f850, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7682d4` | **COPY** | `(unique, 0x10000227, 4)` | `(ram, 0xd9f850, 4)` | Direct copy/assignment of a value |
| 11 | `0x7682d8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000267, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x7682d8` | **CAST** | `(unique, 0x10000267, 4)` | `(ram, 0xd9f850, 4)` | Type cast without changing bit representation |
| 13 | `0x7682dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd9f850, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x7682dc` | **CBRANCH** | `` | `(ram, 0x7683e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7682f4` | **PIECE** | `(ram, 0xd9f978, 8)` | `(ram, 0xd9f97c, 4), (ram, 0xd9f978, 4)` | Concatenate two values into a larger one |
| 16 | `0x7682f4` | **COPY** | `(ram, 0xd9f978, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 17 | `0x7682f4` | **COPY** | `(ram, 0xd9f97c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 18 | `0x7682f4` | **PIECE** | `(ram, 0xd9f980, 8)` | `(ram, 0xd9f984, 4), (ram, 0xd9f980, 4)` | Concatenate two values into a larger one |
| 19 | `0x7682f4` | **COPY** | `(ram, 0xd9f980, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 20 | `0x7682f4` | **COPY** | `(ram, 0xd9f984, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 21 | `0x7682f8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0xd9f618, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x7682fc` | **PIECE** | `(ram, 0xd9f968, 8)` | `(ram, 0xd9f96c, 4), (ram, 0xd9f968, 4)` | Concatenate two values into a larger one |
| 23 | `0x7682fc` | **COPY** | `(ram, 0xd9f968, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 24 | `0x7682fc` | **COPY** | `(ram, 0xd9f96c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 25 | `0x7682fc` | **PIECE** | `(ram, 0xd9f970, 8)` | `(ram, 0xd9f974, 4), (ram, 0xd9f970, 4)` | Concatenate two values into a larger one |
| 26 | `0x7682fc` | **COPY** | `(ram, 0xd9f970, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 27 | `0x7682fc` | **COPY** | `(ram, 0xd9f974, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 28 | `0x768304` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xd9f618, 4)` | Signed integer less-than (<) |
| 29 | `0x768304` | **CBRANCH** | `` | `(ram, 0x7683e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x76830c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 31 | `0x768310` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x76831c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x76831c` | **MULTIEQUAL** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (ram, 0xd9f618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x76831c` | **MULTIEQUAL** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (ram, 0xd9f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x76831c` | **MULTIEQUAL** | `(ram, 0xd9f968, 8)` | `(ram, 0xd9f968, 8), (ram, 0xd9f968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x76831c` | **MULTIEQUAL** | `(ram, 0xd9f970, 8)` | `(ram, 0xd9f970, 8), (ram, 0xd9f970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x76831c` | **MULTIEQUAL** | `(ram, 0xd9f978, 8)` | `(ram, 0xd9f978, 8), (ram, 0xd9f978, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x76831c` | **MULTIEQUAL** | `(ram, 0xd9f980, 8)` | `(ram, 0xd9f980, 8), (ram, 0xd9f980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x768320` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000227, 4)` | Signed integer less-than (<) |
| 40 | `0x768320` | **CBRANCH** | `` | `(ram, 0x7683d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 41 | `0x768328` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8)` | Load value from memory address |
| 42 | `0x768328` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 43 | `0x768328` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0xd9f618, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x768328` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8), (const, 0xd9f618, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x768328` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x1000006f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x768328` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x1000007f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x768328` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100000ef, 8), (register, 0x4060, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x768328` | **PTRADD** | `(unique, 0x10000137, 8)` | `(unique, 0x10000107, 8), (register, 0x4060, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x768328` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x768328` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x768328` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000013f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x768328` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x76832c` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x768330` | **COPY** | `(register, 0x4078, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 55 | `0x768334` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 56 | `0x768338` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 57 | `0x76833c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 58 | `0x768340` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 59 | `0x768340` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x768344` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 61 | `0x768348` | **COPY** | `(unique, 0x1000023b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 62 | `0x768348` | **COPY** | `(unique, 0x1000025f, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 63 | `0x76834c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 64 | `0x76834c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x76834c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x1000023b, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x76834c` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x1000025f, 4), (unique, 0x10000263, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x76834c` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(const, 0x0, 8), (const, 0xd9f968, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x76834c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a7, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x768350` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 70 | `0x768350` | **CBRANCH** | `` | `(ram, 0x7683c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x768350` | **COPY** | `(unique, 0x1000023f, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 72 | `0x768350` | **COPY** | `(unique, 0x1000024f, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 73 | `0x768358` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x768358` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(const, 0x0, 8), (const, 0xd9f850, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x768358` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000097, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x768358` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000011f, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x76835c` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x76835c` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x76835c` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x76835c` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x76835c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x768360` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x768360` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x768360` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x768360` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x768364` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x768368` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x76836c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x76836c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000022b, 8), (unique, 0x10000233, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x76836c` | **COPY** | `(unique, 0x1000022b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 91 | `0x76836c` | **COPY** | `(unique, 0x10000233, 8)` | `(unique, 0x1000026b, 8)` | Direct copy/assignment of a value |
| 92 | `0x76836c` | **CAST** | `(unique, 0x1000026b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 93 | `0x768370` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000207, 8)` | Load value from memory address |
| 94 | `0x768370` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 95 | `0x768370` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x768370` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x768370` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x768370` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x10000197, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x768370` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x100001cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x768370` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x768374` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 102 | `0x768378` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 103 | `0x76837c` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 104 | `0x768380` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 105 | `0x768380` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 106 | `0x768384` | **FLOAT_SQRT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point square root |
| 107 | `0x768388` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x50c0, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 108 | `0x768390` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (register, 0x5220, 4)` | Floating-point less-than-or-equal |
| 109 | `0x768390` | **CBRANCH** | `` | `(ram, 0x7683c4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 110 | `0x768390` | **COPY** | `(unique, 0x10000243, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 111 | `0x768394` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 112 | `0x768398` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 113 | `0x76839c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 114 | `0x7683a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 115 | `0x7683a0` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 116 | `0x7683a4` | **FLOAT_SQRT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4)` | Floating-point square root |
| 117 | `0x7683a8` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 118 | `0x7683ac` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 119 | `0x7683b0` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point division |
| 120 | `0x7683b4` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 121 | `0x7683c0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 122 | `0x7683c0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 123 | `0x7683c0` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x7683c0` | **COPY** | `(unique, 0x10000247, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 125 | `0x7683c0` | **COPY** | `(unique, 0x10000257, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 126 | `0x7683c0` | **COPY** | `(unique, 0x1000025b, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 127 | `0x7683c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 128 | `0x7683c4` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x1000023f, 4), (unique, 0x10000243, 4), (unique, 0x10000247...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7683c4` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x1000024f, 4), (unique, 0x1000024f, 4), (unique, 0x10000257...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7683c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 131 | `0x7683cc` | **CBRANCH** | `` | `(ram, 0x76834c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x7683cc` | **COPY** | `(unique, 0x10000263, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 133 | `0x7683d0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4078, 4)` | Signed integer less-than (<) |
| 134 | `0x7683d0` | **CBRANCH** | `` | `(ram, 0x7683d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x7683d4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 136 | `0x7683d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 4)` | Store value to memory address |
| 137 | `0x7683d4` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 138 | `0x7683d4` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7683d4` | **INDIRECT** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7683d4` | **INDIRECT** | `(ram, 0xd9f968, 8)` | `(ram, 0xd9f968, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7683d4` | **INDIRECT** | `(ram, 0xd9f970, 8)` | `(ram, 0xd9f970, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7683d4` | **INDIRECT** | `(ram, 0xd9f978, 8)` | `(ram, 0xd9f978, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7683d4` | **INDIRECT** | `(ram, 0xd9f980, 8)` | `(ram, 0xd9f980, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7683d4` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(const, 0x0, 8), (const, 0xd9f968, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7683d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000af, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x7683d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 147 | `0x7683d8` | **MULTIEQUAL** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd9f618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x7683d8` | **MULTIEQUAL** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (ram, 0xd9f850, 4), (ram, 0xd9f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x7683d8` | **MULTIEQUAL** | `(ram, 0xd9f968, 8)` | `(ram, 0xd9f968, 8), (ram, 0xd9f968, 8), (ram, 0xd9f968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7683d8` | **MULTIEQUAL** | `(ram, 0xd9f970, 8)` | `(ram, 0xd9f970, 8), (ram, 0xd9f970, 8), (ram, 0xd9f970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7683d8` | **MULTIEQUAL** | `(ram, 0xd9f978, 8)` | `(ram, 0xd9f978, 8), (ram, 0xd9f978, 8), (ram, 0xd9f978, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7683d8` | **MULTIEQUAL** | `(ram, 0xd9f980, 8)` | `(ram, 0xd9f980, 8), (ram, 0xd9f980, 8), (ram, 0xd9f980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7683e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 154 | `0x7683e0` | **CBRANCH** | `` | `(ram, 0x76831c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 155 | `0x7683e4` | **MULTIEQUAL** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd9f618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x7683e4` | **MULTIEQUAL** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (ram, 0xd9f850, 4), (ram, 0xd9f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x7683e4` | **MULTIEQUAL** | `(ram, 0xd9f968, 8)` | `(ram, 0xd9f968, 8), (ram, 0xd9f968, 8), (ram, 0xd9f968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x7683e4` | **MULTIEQUAL** | `(ram, 0xd9f970, 8)` | `(ram, 0xd9f970, 8), (ram, 0xd9f970, 8), (ram, 0xd9f970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x7683e4` | **MULTIEQUAL** | `(ram, 0xd9f978, 8)` | `(ram, 0xd9f978, 8), (ram, 0xd9f978, 8), (ram, 0xd9f978, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x7683e4` | **MULTIEQUAL** | `(ram, 0xd9f980, 8)` | `(ram, 0xd9f980, 8), (ram, 0xd9f980, 8), (ram, 0xd9f980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7683f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 162 | `0x7683f0` | **COPY** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4)` | Direct copy/assignment of a value |
| 163 | `0x7683f0` | **COPY** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4)` | Direct copy/assignment of a value |
| 164 | `0x7683f0` | **COPY** | `(ram, 0xd9f968, 8)` | `(ram, 0xd9f968, 8)` | Direct copy/assignment of a value |
| 165 | `0x7683f0` | **COPY** | `(ram, 0xd9f970, 8)` | `(ram, 0xd9f970, 8)` | Direct copy/assignment of a value |
| 166 | `0x7683f0` | **COPY** | `(ram, 0xd9f978, 8)` | `(ram, 0xd9f978, 8)` | Direct copy/assignment of a value |
| 167 | `0x7683f0` | **COPY** | `(ram, 0xd9f980, 8)` | `(ram, 0xd9f980, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 549 | 1105 | 556 |
| pCVar2 | (unique, 0x1000022b, 8) | ? | — | 549 | 1136 | 587 |
| pCVar2 | (unique, 0x10000233, 8) | ? | — | 549 | 1137 | 588 |
| bVar1 | (unique, 0x4100, 1) | ? | — | 318 | 320 | 2 |
| this | (register, 0x4000, 8) | ? | — | 35 | 35 | 0 |
| pCVar10 | (register, 0x4088, 8) | ? | — | 166 | 1103 | 937 |
| iVar9 | (unique, 0x1000024f, 4) | ? | — | 1004 | 1143 | 139 |
| iVar9 | (unique, 0x10000257, 4) | ? | — | 1004 | 1145 | 141 |
| iVar9 | (unique, 0x1000025b, 4) | ? | — | 1004 | 1146 | 142 |
| iVar9 | (register, 0x4078, 4) | ? | — | 343 | 1148 | 805 |
| iVar8 | (unique, 0x1000025f, 4) | ? | — | 1005 | 1147 | 142 |
| iVar8 | (unique, 0x10000263, 4) | ? | — | 1005 | 1148 | 143 |
| iVar8 | (register, 0x4078, 4) | ? | — | 1005 | 1146 | 141 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 326 | 670 | 344 |
| uVar7 | (register, 0x4070, 8) | ? | — | 326 | 1096 | 770 |
| uVar7 | (register, 0x4070, 8) | ? | — | 117 | 670 | 553 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 355 | 665 | 310 |
| lVar6 | (register, 0x4060, 8) | ? | — | 355 | 1093 | 738 |
| lVar6 | (register, 0x4060, 8) | ? | — | 82 | 665 | 583 |
| lVar5 | (register, 0x4058, 8) | ? | — | 56 | 368 | 312 |
| uVar4 | (register, 0x4040, 8) | ? | — | 38 | 334 | 296 |
| IVar3 | (unique, 0x10000227, 4) | ? | — | 101 | 1135 | 1034 |
| fVar18 | (register, 0x5220, 4) | ? | — | 207 | 217 | 10 |
| fVar17 | (register, 0x5200, 4) | ? | — | 250 | 260 | 10 |
| fVar17 | (register, 0x5200, 4) | ? | — | 202 | 250 | 48 |
| fVar16 | (register, 0x50e0, 4) | ? | — | 255 | 265 | 10 |
| fVar16 | (register, 0x50e0, 4) | ? | — | 196 | 255 | 59 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 212 | 222 | 10 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 224 | 282 | 58 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 287 | 1141 | 854 |
| fVar14 | (register, 0x5080, 4) | ? | — | 136 | 272 | 136 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 119 | 129 | 10 |
| fVar13 | (unique, 0x1000023b, 4) | ? | — | 976 | 1138 | 162 |
| fVar13 | (unique, 0x1000023f, 4) | ? | — | 977 | 1139 | 162 |
| fVar13 | (unique, 0x10000243, 4) | ? | — | 977 | 1140 | 163 |
| fVar13 | (unique, 0x10000247, 4) | ? | — | 977 | 1141 | 164 |
| fVar13 | (register, 0x5080, 4) | ? | — | 124 | 134 | 10 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 318 | 1140 | 822 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 976 | 977 | 1 |
| fVar12 | (register, 0x5060, 4) | ? | — | 112 | 250 | 138 |
| fVar11 | (register, 0x5040, 4) | ? | — | 106 | 255 | 149 |
| TargetCoors | (VARIABLE, 0x0, 12) | ? | — | 395 | 396 | 1 |
| pPedList | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFormation * | 1 |
| TargetCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pPedList | CPedList * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x76836c | PTRSUB@0x768370, PTRSUB@0x768370 |
| iVar9 | (register, 0x4078, 4) | 0x7683c4 | COPY@0x7683cc, INT_SLESS@0x7683d0, INT_SEXT@0x7683d4 |
| iVar8 | (register, 0x4078, 4) | 0x76834c | COPY@0x768350, COPY@0x7683c0 |
| uVar7 | (register, 0x4070, 8) | 0x76834c | PTRADD@0x76834c, PTRADD@0x768358, SUBPIECE@0x7683c0, INT_ADD@0x7683c4 |
| lVar6 | (register, 0x4060, 8) | 0x76831c | PTRADD@0x768328, PTRADD@0x768328, SUBPIECE@0x7683d4, INT_ADD@0x7683d8 |
| fVar13 | (register, 0x50a0, 4) | 0x76834c | COPY@0x768350, COPY@0x768390, FLOAT_LESSEQUAL@0x7683c0 |
| fVar13 | (register, 0x50a0, 4) | 0x7683c4 | MULTIEQUAL@0x76834c |

### SSA Def-Use Graph

Nodes: 43 | Edges: 114

## Decompiler AST

Nodes: 353 | Edges: 352

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7682a4 | — |
| block_1 | BlockNode | B1 | 0x7682e0 | — |
| block_2 | BlockNode | B2 | 0x768308 | — |
| block_3 | BlockNode | B3 | 0x76831c | — |
| block_4 | BlockNode | B4 | 0x768324 | — |
| block_5 | BlockNode | B5 | 0x76834c | — |
| block_6 | BlockNode | B6 | 0x768354 | — |
| block_7 | BlockNode | B7 | 0x76836c | — |
| block_8 | BlockNode | B8 | 0x76836c | — |
| block_9 | BlockNode | B9 | 0x768394 | — |
| block_10 | BlockNode | B10 | 0x7683c0 | — |
| block_11 | BlockNode | B11 | 0x7683c4 | — |
| block_12 | BlockNode | B12 | 0x7683d0 | — |
| block_13 | BlockNode | B13 | 0x7683d4 | — |
| block_14 | BlockNode | B14 | 0x7683d8 | — |
| block_15 | BlockNode | B15 | 0x7683e4 | — |
| stmt_0 | StmtNode | assignment | 0x7682a4 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7682a4 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x7682d4 | 2 |
| expr_5 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x1000008f, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_6 | StmtNode | assignment | 0x7682d4 | 3 |
| expr_7 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4), (const, 0x23, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7682d4 | 4 |
| expr_9 | ExprNode | (ram, 0xd9f850, 4) (ram, 0xd9f850, 4), (const, 0x23, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7682d4 | 5 |
| expr_11 | ExprNode | (ram, 0xd9f968, 8) (ram, 0xd9f968, 8), (const, 0x23, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7682d4 | 6 |
| expr_13 | ExprNode | (ram, 0xd9f970, 8) (ram, 0xd9f970, 8), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7682d4 | 7 |
| expr_15 | ExprNode | (ram, 0xd9f978, 8) (ram, 0xd9f978, 8), (const, 0x23, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7682d4 | 8 |
| expr_17 | ExprNode | (ram, 0xd9f980, 8) (ram, 0xd9f980, 8), (const, 0x23, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7682d4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000008f, 8) (const, 0x0, 8), (const, 0xd9f850, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7682d4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000227, 4) (ram, 0xd9f850, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7682d8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x10000267, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7682d8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000267, 4) (ram, 0xd9f850, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7682dc | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (ram, 0xd9f850, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7682dc | 14 |
| expr_29 | ExprNode | None (ram, 0x7683e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7682f4 | 15 |
| expr_31 | ExprNode | (ram, 0xd9f978, 8) (ram, 0xd9f97c, 4), (ram, 0xd9f978, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7682f4 | 16 |
| expr_33 | ExprNode | (ram, 0xd9f978, 4) (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7682f4 | 17 |
| expr_35 | ExprNode | (ram, 0xd9f97c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7682f4 | 18 |
| expr_37 | ExprNode | (ram, 0xd9f980, 8) (ram, 0xd9f984, 4), (ram, 0xd9f980, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7682f4 | 19 |
| expr_39 | ExprNode | (ram, 0xd9f980, 4) (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7682f4 | 20 |
| expr_41 | ExprNode | (ram, 0xd9f984, 4) (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7682f8 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (ram, 0xd9f618, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7682fc | 22 |
| expr_45 | ExprNode | (ram, 0xd9f968, 8) (ram, 0xd9f96c, 4), (ram, 0xd9f968, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7682fc | 23 |
| expr_47 | ExprNode | (ram, 0xd9f968, 4) (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7682fc | 24 |
| expr_49 | ExprNode | (ram, 0xd9f96c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7682fc | 25 |
| expr_51 | ExprNode | (ram, 0xd9f970, 8) (ram, 0xd9f974, 4), (ram, 0xd9f970, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7682fc | 26 |
| expr_53 | ExprNode | (ram, 0xd9f970, 4) (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7682fc | 27 |
| expr_55 | ExprNode | (ram, 0xd9f974, 4) (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x768304 | 28 |
| expr_57 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xd9f618, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x768304 | 29 |
| expr_59 | ExprNode | None (ram, 0x7683e4, 1), (unique, 0x2400, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x76830c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x3ecccccd, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x768310 | 31 |
| expr_63 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x76831c | 32 |
| expr_65 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x76831c | 33 |
| expr_67 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4), (ram, 0xd9f618, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x76831c | 34 |
| expr_69 | ExprNode | (ram, 0xd9f850, 4) (ram, 0xd9f850, 4), (ram, 0xd9f850, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x76831c | 35 |
| expr_71 | ExprNode | (ram, 0xd9f968, 8) (ram, 0xd9f968, 8), (ram, 0xd9f968, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x76831c | 36 |
| expr_73 | ExprNode | (ram, 0xd9f970, 8) (ram, 0xd9f970, 8), (ram, 0xd9f970, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x76831c | 37 |
| expr_75 | ExprNode | (ram, 0xd9f978, 8) (ram, 0xd9f978, 8), (ram, 0xd9f978, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x76831c | 38 |
| expr_77 | ExprNode | (ram, 0xd9f980, 8) (ram, 0xd9f980, 8), (ram, 0xd9f980, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x768320 | 39 |
| expr_79 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000227, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x768320 | 40 |
| expr_81 | ExprNode | None (ram, 0x7683d8, 1), (unique, 0x2400, 1) | — | — |
| stmt_82 | StmtNode | load | 0x768328 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001a7, 8) | — | — |
| stmt_84 | StmtNode | load | 0x768328 | 42 |
| expr_85 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x768328 | 43 |
| expr_87 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0xd9f618, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x768328 | 44 |
| expr_89 | ExprNode | (unique, 0x1000007f, 8) (const, 0x0, 8), (const, 0xd9f618, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x768328 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x1000006f, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x768328 | 46 |
| expr_93 | ExprNode | (unique, 0x10000107, 8) (unique, 0x1000007f, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x768328 | 47 |
| expr_95 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000ef, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x768328 | 48 |
| expr_97 | ExprNode | (unique, 0x10000137, 8) (unique, 0x10000107, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_98 | StmtNode | assignment | 0x768328 | 49 |
| expr_99 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x768328 | 50 |
| expr_101 | ExprNode | (unique, 0x10000157, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x768328 | 51 |
| expr_103 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000013f, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x768328 | 52 |
| expr_105 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x76832c | 53 |
| expr_107 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x768330 | 54 |
| expr_109 | ExprNode | (register, 0x4078, 4) (const, 0xffffffff, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x768334 | 55 |
| expr_111 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x768338 | 56 |
| expr_113 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x76833c | 57 |
| expr_115 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x768340 | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x768340 | 59 |
| expr_119 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x768344 | 60 |
| expr_121 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x768348 | 61 |
| expr_123 | ExprNode | (unique, 0x1000023b, 4) (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x768348 | 62 |
| expr_125 | ExprNode | (unique, 0x1000025f, 4) (register, 0x4078, 4) | — | — |
| stmt_126 | StmtNode | load | 0x76834c | 63 |
| expr_127 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x76834c | 64 |
| expr_129 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x76834c | 65 |
| expr_131 | ExprNode | (register, 0x50a0, 4) (unique, 0x1000023b, 4), (register, 0x50a0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x76834c | 66 |
| expr_133 | ExprNode | (register, 0x4078, 4) (unique, 0x1000025f, 4), (unique, 0x10000263, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x76834c | 67 |
| expr_135 | ExprNode | (unique, 0x100000a7, 8) (const, 0x0, 8), (const, 0xd9f968, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x76834c | 68 |
| expr_137 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a7, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_138 | StmtNode | assignment | 0x768350 | 69 |
| expr_139 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x768350 | 70 |
| expr_141 | ExprNode | None (ram, 0x7683c4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x768350 | 71 |
| expr_143 | ExprNode | (unique, 0x1000023f, 4) (register, 0x50a0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x768350 | 72 |
| expr_145 | ExprNode | (unique, 0x1000024f, 4) (register, 0x4078, 4) | — | — |
| stmt_146 | StmtNode | load | 0x768358 | 73 |
| expr_147 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x768358 | 74 |
| expr_149 | ExprNode | (unique, 0x10000097, 8) (const, 0x0, 8), (const, 0xd9f850, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x768358 | 75 |
| expr_151 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x10000097, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x768358 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011f, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_154 | StmtNode | load | 0x76835c | 77 |
| expr_155 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x76835c | 78 |
| expr_157 | ExprNode | (unique, 0x10000167, 8) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x76835c | 79 |
| expr_159 | ExprNode | (unique, 0x100001af, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x76835c | 80 |
| expr_161 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x76835c | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e7, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x768360 | 82 |
| expr_165 | ExprNode | (unique, 0x10000177, 8) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x768360 | 83 |
| expr_167 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x768360 | 84 |
| expr_169 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x768360 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f7, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x768364 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0x30, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x768368 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x76836c | 88 |
| expr_177 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x76836c | 89 |
| expr_179 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000022b, 8), (unique, 0x10000233, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x76836c | 90 |
| expr_181 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x76836c | 91 |
| expr_183 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000026b, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x76836c | 92 |
| expr_185 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | load | 0x768370 | 93 |
| expr_187 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000207, 8) | — | — |
| stmt_188 | StmtNode | load | 0x768370 | 94 |
| expr_189 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x768370 | 95 |
| expr_191 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x768370 | 96 |
| expr_193 | ExprNode | (unique, 0x10000197, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x768370 | 97 |
| expr_195 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x768370 | 98 |
| expr_197 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x10000197, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x768370 | 99 |
| expr_199 | ExprNode | (unique, 0x10000207, 8) (unique, 0x100001cf, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x768370 | 100 |
| expr_201 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001d7, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x768374 | 101 |
| expr_203 | ExprNode | (register, 0x5220, 4) (register, 0x5200, 4), (register, 0x5020, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x768378 | 102 |
| expr_205 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x76837c | 103 |
| expr_207 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x768380 | 104 |
| expr_209 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x768380 | 105 |
| expr_211 | ExprNode | (register, 0x50c0, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x768384 | 106 |
| expr_213 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x768388 | 107 |
| expr_215 | ExprNode | (register, 0x5220, 4) (register, 0x50c0, 4), (const, 0x3f800000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x768390 | 108 |
| expr_217 | ExprNode | (unique, 0x2800, 1) (register, 0x5080, 4), (register, 0x5220, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x768390 | 109 |
| expr_219 | ExprNode | None (ram, 0x7683c4, 1), (unique, 0x2800, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x768390 | 110 |
| expr_221 | ExprNode | (unique, 0x10000243, 4) (register, 0x50a0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x768394 | 111 |
| expr_223 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5060, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x768398 | 112 |
| expr_225 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x76839c | 113 |
| expr_227 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7683a0 | 114 |
| expr_229 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7683a0 | 115 |
| expr_231 | ExprNode | (register, 0x50e0, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7683a4 | 116 |
| expr_233 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7683a8 | 117 |
| expr_235 | ExprNode | (register, 0x50e0, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7683ac | 118 |
| expr_237 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7683b0 | 119 |
| expr_239 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7683b4 | 120 |
| expr_241 | ExprNode | (register, 0x50c0, 4) (const, 0x3f800000, 4), (register, 0x50c0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7683c0 | 121 |
| expr_243 | ExprNode | (unique, 0x4100, 1) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x7683c0 | 122 |
| expr_245 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x7683c0 | 123 |
| expr_247 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7683c0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000247, 4) (register, 0x50c0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7683c0 | 125 |
| expr_251 | ExprNode | (unique, 0x10000257, 4) (register, 0x4070, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7683c0 | 126 |
| expr_253 | ExprNode | (unique, 0x1000025b, 4) (register, 0x4078, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7683c4 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7683c4 | 128 |
| expr_257 | ExprNode | (register, 0x50a0, 4) (unique, 0x1000023f, 4), (unique, 0x10000243, 4), (uniq... | — | — |
| stmt_258 | StmtNode | assignment | 0x7683c4 | 129 |
| expr_259 | ExprNode | (register, 0x4078, 4) (unique, 0x1000024f, 4), (unique, 0x1000024f, 4), (uniq... | — | — |
| stmt_260 | StmtNode | assignment | 0x7683c8 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x7683cc | 131 |
| expr_263 | ExprNode | None (ram, 0x76834c, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x7683cc | 132 |
| expr_265 | ExprNode | (unique, 0x10000263, 4) (register, 0x4078, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7683d0 | 133 |
| expr_267 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4078, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x7683d0 | 134 |
| expr_269 | ExprNode | None (ram, 0x7683d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x7683d4 | 135 |
| expr_271 | ExprNode | (unique, 0xb700, 8) (register, 0x4078, 4) | — | — |
| stmt_272 | StmtNode | store | 0x7683d4 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7683d4 | 137 |
| expr_275 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7683d4 | 138 |
| expr_277 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4), (const, 0x15f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7683d4 | 139 |
| expr_279 | ExprNode | (ram, 0xd9f850, 4) (ram, 0xd9f850, 4), (const, 0x15f, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7683d4 | 140 |
| expr_281 | ExprNode | (ram, 0xd9f968, 8) (ram, 0xd9f968, 8), (const, 0x15f, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7683d4 | 141 |
| expr_283 | ExprNode | (ram, 0xd9f970, 8) (ram, 0xd9f970, 8), (const, 0x15f, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7683d4 | 142 |
| expr_285 | ExprNode | (ram, 0xd9f978, 8) (ram, 0xd9f978, 8), (const, 0x15f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7683d4 | 143 |
| expr_287 | ExprNode | (ram, 0xd9f980, 8) (ram, 0xd9f980, 8), (const, 0x15f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7683d4 | 144 |
| expr_289 | ExprNode | (unique, 0x100000af, 8) (const, 0x0, 8), (const, 0xd9f968, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7683d4 | 145 |
| expr_291 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000af, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_292 | StmtNode | assignment | 0x7683d8 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7683d8 | 147 |
| expr_295 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd9f618, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7683d8 | 148 |
| expr_297 | ExprNode | (ram, 0xd9f850, 4) (ram, 0xd9f850, 4), (ram, 0xd9f850, 4), (ram, 0xd9f850, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7683d8 | 149 |
| expr_299 | ExprNode | (ram, 0xd9f968, 8) (ram, 0xd9f968, 8), (ram, 0xd9f968, 8), (ram, 0xd9f968, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7683d8 | 150 |
| expr_301 | ExprNode | (ram, 0xd9f970, 8) (ram, 0xd9f970, 8), (ram, 0xd9f970, 8), (ram, 0xd9f970, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7683d8 | 151 |
| expr_303 | ExprNode | (ram, 0xd9f978, 8) (ram, 0xd9f978, 8), (ram, 0xd9f978, 8), (ram, 0xd9f978, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7683d8 | 152 |
| expr_305 | ExprNode | (ram, 0xd9f980, 8) (ram, 0xd9f980, 8), (ram, 0xd9f980, 8), (ram, 0xd9f980, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7683e0 | 153 |
| expr_307 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x7683e0 | 154 |
| expr_309 | ExprNode | None (ram, 0x76831c, 1), (unique, 0x2400, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x7683e4 | 155 |
| expr_311 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd9f618, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7683e4 | 156 |
| expr_313 | ExprNode | (ram, 0xd9f850, 4) (ram, 0xd9f850, 4), (ram, 0xd9f850, 4), (ram, 0xd9f850, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7683e4 | 157 |
| expr_315 | ExprNode | (ram, 0xd9f968, 8) (ram, 0xd9f968, 8), (ram, 0xd9f968, 8), (ram, 0xd9f968, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7683e4 | 158 |
| expr_317 | ExprNode | (ram, 0xd9f970, 8) (ram, 0xd9f970, 8), (ram, 0xd9f970, 8), (ram, 0xd9f970, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7683e4 | 159 |
| expr_319 | ExprNode | (ram, 0xd9f978, 8) (ram, 0xd9f978, 8), (ram, 0xd9f978, 8), (ram, 0xd9f978, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7683e4 | 160 |
| expr_321 | ExprNode | (ram, 0xd9f980, 8) (ram, 0xd9f980, 8), (ram, 0xd9f980, 8), (ram, 0xd9f980, 8) | — | — |
| stmt_322 | StmtNode | return | 0x7683f0 | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7683f0 | 162 |
| expr_325 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7683f0 | 163 |
| expr_327 | ExprNode | (ram, 0xd9f850, 4) (ram, 0xd9f850, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7683f0 | 164 |
| expr_329 | ExprNode | (ram, 0xd9f968, 8) (ram, 0xd9f968, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7683f0 | 165 |
| expr_331 | ExprNode | (ram, 0xd9f970, 8) (ram, 0xd9f970, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7683f0 | 166 |
| expr_333 | ExprNode | (ram, 0xd9f978, 8) (ram, 0xd9f978, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7683f0 | 167 |
| expr_335 | ExprNode | (ram, 0xd9f980, 8) (ram, 0xd9f980, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7682a4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 1 | 0x7682a4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 2 | 0x7682d4 | (ram, 0x31bd80, 8)((unique, 0x1000008f, 8), (register, 0x4000, 8), (const, 0xf8, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x1000008f, 8), (register, 0x4000, 8),... | inferred |
| 3 | 0x7682d4 | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x23, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x23, 4) | inferred |
| 4 | 0x7682d4 | (ram, 0xd9f850, 4) = indirect((ram, 0xd9f850, 4), (const, 0x23, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4), (const, 0x23, 4) | inferred |
| 5 | 0x7682d4 | (ram, 0xd9f968, 8) = indirect((ram, 0xd9f968, 8), (const, 0x23, 4)) | (ram, 0xd9f968, 8) | (ram, 0xd9f968, 8), (const, 0x23, 4) | inferred |
| 6 | 0x7682d4 | (ram, 0xd9f970, 8) = indirect((ram, 0xd9f970, 8), (const, 0x23, 4)) | (ram, 0xd9f970, 8) | (ram, 0xd9f970, 8), (const, 0x23, 4) | inferred |
| 7 | 0x7682d4 | (ram, 0xd9f978, 8) = indirect((ram, 0xd9f978, 8), (const, 0x23, 4)) | (ram, 0xd9f978, 8) | (ram, 0xd9f978, 8), (const, 0x23, 4) | inferred |
| 8 | 0x7682d4 | (ram, 0xd9f980, 8) = indirect((ram, 0xd9f980, 8), (const, 0x23, 4)) | (ram, 0xd9f980, 8) | (ram, 0xd9f980, 8), (const, 0x23, 4) | inferred |
| 9 | 0x7682d4 | (unique, 0x1000008f, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f850, 8)) | (unique, 0x1000008f, 8) | (const, 0x0, 8), (const, 0xd9f850, 8) | inferred |
| 10 | 0x7682d4 | (unique, 0x10000227, 4) = copy((ram, 0xd9f850, 4)) | (unique, 0x10000227, 4) | (ram, 0xd9f850, 4) | inferred |
| 11 | 0x7682d8 | (register, 0x4040, 8) = int_zext((unique, 0x10000267, 4)) | (register, 0x4040, 8) | (unique, 0x10000267, 4) | inferred |
| 12 | 0x7682d8 | (unique, 0x10000267, 4) = cast((ram, 0xd9f850, 4)) | (unique, 0x10000267, 4) | (ram, 0xd9f850, 4) | inferred |
| 13 | 0x7682dc | (unique, 0x31500, 1) = int_notequal((ram, 0xd9f850, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd9f850, 4), (const, 0x0, 4) | inferred |
| 14 | 0x7682dc | if ((unique, 0x31500, 1)) goto (ram, 0x7683e4, 1) |  | (ram, 0x7683e4, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x7682f4 | (ram, 0xd9f978, 8) = piece((ram, 0xd9f97c, 4), (ram, 0xd9f978, 4)) | (ram, 0xd9f978, 8) | (ram, 0xd9f97c, 4), (ram, 0xd9f978, 4) | inferred |
| 16 | 0x7682f4 | (ram, 0xd9f978, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xd9f978, 4) | (const, 0xffffffff, 4) | inferred |
| 17 | 0x7682f4 | (ram, 0xd9f97c, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xd9f97c, 4) | (const, 0xffffffff, 4) | inferred |
| 18 | 0x7682f4 | (ram, 0xd9f980, 8) = piece((ram, 0xd9f984, 4), (ram, 0xd9f980, 4)) | (ram, 0xd9f980, 8) | (ram, 0xd9f984, 4), (ram, 0xd9f980, 4) | inferred |
| 19 | 0x7682f4 | (ram, 0xd9f980, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xd9f980, 4) | (const, 0xffffffff, 4) | inferred |
| 20 | 0x7682f4 | (ram, 0xd9f984, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xd9f984, 4) | (const, 0xffffffff, 4) | inferred |
| 21 | 0x7682f8 | (register, 0x4058, 8) = int_sext((ram, 0xd9f618, 4)) | (register, 0x4058, 8) | (ram, 0xd9f618, 4) | inferred |
| 22 | 0x7682fc | (ram, 0xd9f968, 8) = piece((ram, 0xd9f96c, 4), (ram, 0xd9f968, 4)) | (ram, 0xd9f968, 8) | (ram, 0xd9f96c, 4), (ram, 0xd9f968, 4) | inferred |
| 23 | 0x7682fc | (ram, 0xd9f968, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xd9f968, 4) | (const, 0xffffffff, 4) | inferred |
| 24 | 0x7682fc | (ram, 0xd9f96c, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xd9f96c, 4) | (const, 0xffffffff, 4) | inferred |
| 25 | 0x7682fc | (ram, 0xd9f970, 8) = piece((ram, 0xd9f974, 4), (ram, 0xd9f970, 4)) | (ram, 0xd9f970, 8) | (ram, 0xd9f974, 4), (ram, 0xd9f970, 4) | inferred |
| 26 | 0x7682fc | (ram, 0xd9f970, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xd9f970, 4) | (const, 0xffffffff, 4) | inferred |
| 27 | 0x7682fc | (ram, 0xd9f974, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xd9f974, 4) | (const, 0xffffffff, 4) | inferred |
| 28 | 0x768304 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xd9f618, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xd9f618, 4) | inferred |
| 29 | 0x768304 | if ((unique, 0x2400, 1)) goto (ram, 0x7683e4, 1) |  | (ram, 0x7683e4, 1), (unique, 0x2400, 1) | inferred |
| 30 | 0x76830c | (register, 0x5000, 4) = copy((const, 0x3ecccccd, 4)) | (register, 0x5000, 4) | (const, 0x3ecccccd, 4) | inferred |
| 31 | 0x768310 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x76831c | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x76831c | (ram, 0xd9f618, 4) = phi((ram, 0xd9f618, 4), (ram, 0xd9f618, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (ram, 0xd9f618, 4) | inferred |
| 34 | 0x76831c | (ram, 0xd9f850, 4) = phi((ram, 0xd9f850, 4), (ram, 0xd9f850, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4), (ram, 0xd9f850, 4) | inferred |
| 35 | 0x76831c | (ram, 0xd9f968, 8) = phi((ram, 0xd9f968, 8), (ram, 0xd9f968, 8)) | (ram, 0xd9f968, 8) | (ram, 0xd9f968, 8), (ram, 0xd9f968, 8) | inferred |
| 36 | 0x76831c | (ram, 0xd9f970, 8) = phi((ram, 0xd9f970, 8), (ram, 0xd9f970, 8)) | (ram, 0xd9f970, 8) | (ram, 0xd9f970, 8), (ram, 0xd9f970, 8) | inferred |
| 37 | 0x76831c | (ram, 0xd9f978, 8) = phi((ram, 0xd9f978, 8), (ram, 0xd9f978, 8)) | (ram, 0xd9f978, 8) | (ram, 0xd9f978, 8), (ram, 0xd9f978, 8) | inferred |
| 38 | 0x76831c | (ram, 0xd9f980, 8) = phi((ram, 0xd9f980, 8), (ram, 0xd9f980, 8)) | (ram, 0xd9f980, 8) | (ram, 0xd9f980, 8), (ram, 0xd9f980, 8) | inferred |
| 39 | 0x768320 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000227, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000227, 4) | inferred |
| 40 | 0x768320 | if ((unique, 0x2400, 1)) goto (ram, 0x7683d8, 1) |  | (ram, 0x7683d8, 1), (unique, 0x2400, 1) | inferred |
| 41 | 0x768328 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001a7, 8) | exact |
| 42 | 0x768328 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 43 | 0x768328 | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f618, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0xd9f618, 8) | inferred |
| 44 | 0x768328 | (unique, 0x1000007f, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f618, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8), (const, 0xd9f618, 8) | inferred |
| 45 | 0x768328 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x4, 8)) | (unique, 0x100000ef, 8) | (unique, 0x1000006f, 8), (const, 0x4, 8) | inferred |
| 46 | 0x768328 | (unique, 0x10000107, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x4, 8)) | (unique, 0x10000107, 8) | (unique, 0x1000007f, 8), (const, 0x4, 8) | inferred |
| 47 | 0x768328 | (unique, 0xef00, 8) = ptradd((unique, 0x100000ef, 8), (register, 0x4060, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x100000ef, 8), (register, 0x4060, 8), (const, 0xc, 8) | inferred |
| 48 | 0x768328 | (unique, 0x10000137, 8) = ptradd((unique, 0x10000107, 8), (register, 0x4060, 8), (const, 0xc, 8)) | (unique, 0x10000137, 8) | (unique, 0x10000107, 8), (register, 0x4060, 8), (const, 0xc, 8) | inferred |
| 49 | 0x768328 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 50 | 0x768328 | (unique, 0x10000157, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 51 | 0x768328 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000013f, 8), (const, 0x4, 8) | inferred |
| 52 | 0x768328 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 53 | 0x76832c | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x768330 | (register, 0x4078, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4078, 4) | (const, 0xffffffff, 4) | inferred |
| 55 | 0x768334 | (register, 0x50a0, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x768338 | (register, 0x5080, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x76833c | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 58 | 0x768340 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 59 | 0x768340 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x768344 | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 61 | 0x768348 | (unique, 0x1000023b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000023b, 4) | (register, 0x5000, 4) | inferred |
| 62 | 0x768348 | (unique, 0x1000025f, 4) = copy((register, 0x4078, 4)) | (unique, 0x1000025f, 4) | (register, 0x4078, 4) | inferred |
| 63 | 0x76834c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 64 | 0x76834c | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 65 | 0x76834c | (register, 0x50a0, 4) = phi((unique, 0x1000023b, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (unique, 0x1000023b, 4), (register, 0x50a0, 4) | inferred |
| 66 | 0x76834c | (register, 0x4078, 4) = phi((unique, 0x1000025f, 4), (unique, 0x10000263, 4)) | (register, 0x4078, 4) | (unique, 0x1000025f, 4), (unique, 0x10000263, 4) | inferred |
| 67 | 0x76834c | (unique, 0x100000a7, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f968, 8)) | (unique, 0x100000a7, 8) | (const, 0x0, 8), (const, 0xd9f968, 8) | inferred |
| 68 | 0x76834c | (unique, 0xe300, 8) = ptradd((unique, 0x100000a7, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a7, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 69 | 0x768350 | (unique, 0x30c00, 1) = int_sless((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 70 | 0x768350 | if ((unique, 0x30c00, 1)) goto (ram, 0x7683c4, 1) |  | (ram, 0x7683c4, 1), (unique, 0x30c00, 1) | inferred |
| 71 | 0x768350 | (unique, 0x1000023f, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000023f, 4) | (register, 0x50a0, 4) | inferred |
| 72 | 0x768350 | (unique, 0x1000024f, 4) = copy((register, 0x4078, 4)) | (unique, 0x1000024f, 4) | (register, 0x4078, 4) | inferred |
| 73 | 0x768358 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x768358 | (unique, 0x10000097, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f850, 8)) | (unique, 0x10000097, 8) | (const, 0x0, 8), (const, 0xd9f850, 8) | inferred |
| 75 | 0x768358 | (unique, 0x1000011f, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x8, 8)) | (unique, 0x1000011f, 8) | (unique, 0x10000097, 8), (const, 0x8, 8) | inferred |
| 76 | 0x768358 | (unique, 0xc200, 8) = ptradd((unique, 0x1000011f, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011f, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 77 | 0x76835c | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x76835c | (unique, 0x10000167, 8) = ptrsub((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 79 | 0x76835c | (unique, 0x100001af, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 80 | 0x76835c | (unique, 0x100001e7, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 81 | 0x76835c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e7, 8), (const, 0x18, 8) | inferred |
| 82 | 0x768360 | (unique, 0x10000177, 8) = ptrsub((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 83 | 0x768360 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 84 | 0x768360 | (unique, 0x100001f7, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 85 | 0x768360 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f7, 8), (const, 0x8, 8) | inferred |
| 86 | 0x768364 | (unique, 0x23700, 8) = ptrsub((register, 0x4088, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x30, 8) | inferred |
| 87 | 0x768368 | (register, 0x108, 1) = int_notequal((register, 0x4088, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 88 | 0x76836c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 89 | 0x76836c | (unique, 0x3b500, 8) = phi((unique, 0x1000022b, 8), (unique, 0x10000233, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000022b, 8), (unique, 0x10000233, 8) | inferred |
| 90 | 0x76836c | (unique, 0x1000022b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000022b, 8) | (unique, 0x23700, 8) | inferred |
| 91 | 0x76836c | (unique, 0x10000233, 8) = copy((unique, 0x1000026b, 8)) | (unique, 0x10000233, 8) | (unique, 0x1000026b, 8) | inferred |
| 92 | 0x76836c | (unique, 0x1000026b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000026b, 8) | (unique, 0x23700, 8) | inferred |
| 93 | 0x768370 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000207, 8) | exact |
| 94 | 0x768370 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 95 | 0x768370 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 96 | 0x768370 | (unique, 0x10000197, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 97 | 0x768370 | (unique, 0x100001cf, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 98 | 0x768370 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x10000197, 8), (const, 0x0, 8) | inferred |
| 99 | 0x768370 | (unique, 0x10000207, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0x100001cf, 8), (const, 0x0, 8) | inferred |
| 100 | 0x768370 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001d7, 8), (const, 0x4, 8) | inferred |
| 101 | 0x768374 | (register, 0x5220, 4) = float_sub((register, 0x5200, 4), (register, 0x5020, 4)) | (register, 0x5220, 4) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 102 | 0x768378 | (register, 0x50c0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 103 | 0x76837c | (register, 0x5220, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 104 | 0x768380 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 105 | 0x768380 | (register, 0x50c0, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 106 | 0x768384 | (register, 0x50c0, 4) = float_sqrt((register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4) | inferred |
| 107 | 0x768388 | (register, 0x5220, 4) = float_add((register, 0x50c0, 4), (const, 0x3f800000, 4)) | (register, 0x5220, 4) | (register, 0x50c0, 4), (const, 0x3f800000, 4) | inferred |
| 108 | 0x768390 | (unique, 0x2800, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5220, 4)) | (unique, 0x2800, 1) | (register, 0x5080, 4), (register, 0x5220, 4) | inferred |
| 109 | 0x768390 | if ((unique, 0x2800, 1)) goto (ram, 0x7683c4, 1) |  | (ram, 0x7683c4, 1), (unique, 0x2800, 1) | inferred |
| 110 | 0x768390 | (unique, 0x10000243, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000243, 4) | (register, 0x50a0, 4) | inferred |
| 111 | 0x768394 | (register, 0x5200, 4) = float_sub((register, 0x5200, 4), (register, 0x5060, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 112 | 0x768398 | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5040, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 113 | 0x76839c | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 114 | 0x7683a0 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 115 | 0x7683a0 | (register, 0x50e0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 116 | 0x7683a4 | (register, 0x50e0, 4) = float_sqrt((register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4) | inferred |
| 117 | 0x7683a8 | (register, 0x50e0, 4) = float_add((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 118 | 0x7683ac | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (register, 0x50c0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 119 | 0x7683b0 | (register, 0x50c0, 4) = float_div((register, 0x50e0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 120 | 0x7683b4 | (register, 0x50c0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (const, 0x3f800000, 4), (register, 0x50c0, 4) | inferred |
| 121 | 0x7683c0 | (unique, 0x4100, 1) = float_lessequal((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x4100, 1) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 122 | 0x7683c0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 123 | 0x7683c0 | (register, 0x4070, 4) = subpiece((register, 0x4070, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (register, 0x4070, 8), (const, 0x0, 4) | inferred |
| 124 | 0x7683c0 | (unique, 0x10000247, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000247, 4) | (register, 0x50c0, 4) | inferred |
| 125 | 0x7683c0 | (unique, 0x10000257, 4) = copy((register, 0x4070, 4)) | (unique, 0x10000257, 4) | (register, 0x4070, 4) | inferred |
| 126 | 0x7683c0 | (unique, 0x1000025b, 4) = copy((register, 0x4078, 4)) | (unique, 0x1000025b, 4) | (register, 0x4078, 4) | inferred |
| 127 | 0x7683c4 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 128 | 0x7683c4 | (register, 0x50a0, 4) = phi((unique, 0x1000023f, 4), (unique, 0x10000243, 4), (unique, 0x10000247, 4), (unique, 0x10000247, 4)) | (register, 0x50a0, 4) | (unique, 0x1000023f, 4), (unique, 0x10000243, 4), (unique, 0x100002... | inferred |
| 129 | 0x7683c4 | (register, 0x4078, 4) = phi((unique, 0x1000024f, 4), (unique, 0x1000024f, 4), (unique, 0x10000257, 4), (unique, 0x1000025b, 4)) | (register, 0x4078, 4) | (unique, 0x1000024f, 4), (unique, 0x1000024f, 4), (unique, 0x100002... | inferred |
| 130 | 0x7683c8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 131 | 0x7683cc | if ((register, 0x108, 1)) goto (ram, 0x76834c, 1) |  | (ram, 0x76834c, 1), (register, 0x108, 1) | inferred |
| 132 | 0x7683cc | (unique, 0x10000263, 4) = copy((register, 0x4078, 4)) | (unique, 0x10000263, 4) | (register, 0x4078, 4) | inferred |
| 133 | 0x7683d0 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4078, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4078, 4) | inferred |
| 134 | 0x7683d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7683d8, 1) |  | (ram, 0x7683d8, 1), (unique, 0x30c00, 1) | inferred |
| 135 | 0x7683d4 | (unique, 0xb700, 8) = int_sext((register, 0x4078, 4)) | (unique, 0xb700, 8) | (register, 0x4078, 4) | inferred |
| 136 | 0x7683d4 | *((unique, 0xe300, 8)) = (register, 0x4060, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 4) | exact |
| 137 | 0x7683d4 | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 138 | 0x7683d4 | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x15f, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x15f, 4) | inferred |
| 139 | 0x7683d4 | (ram, 0xd9f850, 4) = indirect((ram, 0xd9f850, 4), (const, 0x15f, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4), (const, 0x15f, 4) | inferred |
| 140 | 0x7683d4 | (ram, 0xd9f968, 8) = indirect((ram, 0xd9f968, 8), (const, 0x15f, 4)) | (ram, 0xd9f968, 8) | (ram, 0xd9f968, 8), (const, 0x15f, 4) | inferred |
| 141 | 0x7683d4 | (ram, 0xd9f970, 8) = indirect((ram, 0xd9f970, 8), (const, 0x15f, 4)) | (ram, 0xd9f970, 8) | (ram, 0xd9f970, 8), (const, 0x15f, 4) | inferred |
| 142 | 0x7683d4 | (ram, 0xd9f978, 8) = indirect((ram, 0xd9f978, 8), (const, 0x15f, 4)) | (ram, 0xd9f978, 8) | (ram, 0xd9f978, 8), (const, 0x15f, 4) | inferred |
| 143 | 0x7683d4 | (ram, 0xd9f980, 8) = indirect((ram, 0xd9f980, 8), (const, 0x15f, 4)) | (ram, 0xd9f980, 8) | (ram, 0xd9f980, 8), (const, 0x15f, 4) | inferred |
| 144 | 0x7683d4 | (unique, 0x100000af, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f968, 8)) | (unique, 0x100000af, 8) | (const, 0x0, 8), (const, 0xd9f968, 8) | inferred |
| 145 | 0x7683d4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000af, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000af, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 146 | 0x7683d8 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 147 | 0x7683d8 | (ram, 0xd9f618, 4) = phi((ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd9f618, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd9f618, 4) | inferred |
| 148 | 0x7683d8 | (ram, 0xd9f850, 4) = phi((ram, 0xd9f850, 4), (ram, 0xd9f850, 4), (ram, 0xd9f850, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4), (ram, 0xd9f850, 4), (ram, 0xd9f850, 4) | inferred |
| 149 | 0x7683d8 | (ram, 0xd9f968, 8) = phi((ram, 0xd9f968, 8), (ram, 0xd9f968, 8), (ram, 0xd9f968, 8)) | (ram, 0xd9f968, 8) | (ram, 0xd9f968, 8), (ram, 0xd9f968, 8), (ram, 0xd9f968, 8) | inferred |
| 150 | 0x7683d8 | (ram, 0xd9f970, 8) = phi((ram, 0xd9f970, 8), (ram, 0xd9f970, 8), (ram, 0xd9f970, 8)) | (ram, 0xd9f970, 8) | (ram, 0xd9f970, 8), (ram, 0xd9f970, 8), (ram, 0xd9f970, 8) | inferred |
| 151 | 0x7683d8 | (ram, 0xd9f978, 8) = phi((ram, 0xd9f978, 8), (ram, 0xd9f978, 8), (ram, 0xd9f978, 8)) | (ram, 0xd9f978, 8) | (ram, 0xd9f978, 8), (ram, 0xd9f978, 8), (ram, 0xd9f978, 8) | inferred |
| 152 | 0x7683d8 | (ram, 0xd9f980, 8) = phi((ram, 0xd9f980, 8), (ram, 0xd9f980, 8), (ram, 0xd9f980, 8)) | (ram, 0xd9f980, 8) | (ram, 0xd9f980, 8), (ram, 0xd9f980, 8), (ram, 0xd9f980, 8) | inferred |
| 153 | 0x7683e0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 154 | 0x7683e0 | if ((unique, 0x2400, 1)) goto (ram, 0x76831c, 1) |  | (ram, 0x76831c, 1), (unique, 0x2400, 1) | inferred |
| 155 | 0x7683e4 | (ram, 0xd9f618, 4) = phi((ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd9f618, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (ram, 0xd9f618, 4), (ram, 0xd9f618, 4) | inferred |
| 156 | 0x7683e4 | (ram, 0xd9f850, 4) = phi((ram, 0xd9f850, 4), (ram, 0xd9f850, 4), (ram, 0xd9f850, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4), (ram, 0xd9f850, 4), (ram, 0xd9f850, 4) | inferred |
| 157 | 0x7683e4 | (ram, 0xd9f968, 8) = phi((ram, 0xd9f968, 8), (ram, 0xd9f968, 8), (ram, 0xd9f968, 8)) | (ram, 0xd9f968, 8) | (ram, 0xd9f968, 8), (ram, 0xd9f968, 8), (ram, 0xd9f968, 8) | inferred |
| 158 | 0x7683e4 | (ram, 0xd9f970, 8) = phi((ram, 0xd9f970, 8), (ram, 0xd9f970, 8), (ram, 0xd9f970, 8)) | (ram, 0xd9f970, 8) | (ram, 0xd9f970, 8), (ram, 0xd9f970, 8), (ram, 0xd9f970, 8) | inferred |
| 159 | 0x7683e4 | (ram, 0xd9f978, 8) = phi((ram, 0xd9f978, 8), (ram, 0xd9f978, 8), (ram, 0xd9f978, 8)) | (ram, 0xd9f978, 8) | (ram, 0xd9f978, 8), (ram, 0xd9f978, 8), (ram, 0xd9f978, 8) | inferred |
| 160 | 0x7683e4 | (ram, 0xd9f980, 8) = phi((ram, 0xd9f980, 8), (ram, 0xd9f980, 8), (ram, 0xd9f980, 8)) | (ram, 0xd9f980, 8) | (ram, 0xd9f980, 8), (ram, 0xd9f980, 8), (ram, 0xd9f980, 8) | inferred |
| 161 | 0x7683f0 | return  |  | (const, 0x0, 8) | inferred |
| 162 | 0x7683f0 | (ram, 0xd9f618, 4) = copy((ram, 0xd9f618, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4) | inferred |
| 163 | 0x7683f0 | (ram, 0xd9f850, 4) = copy((ram, 0xd9f850, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4) | inferred |
| 164 | 0x7683f0 | (ram, 0xd9f968, 8) = copy((ram, 0xd9f968, 8)) | (ram, 0xd9f968, 8) | (ram, 0xd9f968, 8) | inferred |
| 165 | 0x7683f0 | (ram, 0xd9f970, 8) = copy((ram, 0xd9f970, 8)) | (ram, 0xd9f970, 8) | (ram, 0xd9f970, 8) | inferred |
| 166 | 0x7683f0 | (ram, 0xd9f978, 8) = copy((ram, 0xd9f978, 8)) | (ram, 0xd9f978, 8) | (ram, 0xd9f978, 8) | inferred |
| 167 | 0x7683f0 | (ram, 0xd9f980, 8) = copy((ram, 0xd9f980, 8)) | (ram, 0xd9f980, 8) | (ram, 0xd9f980, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7682a4\n0x7682dc"]
    BB1["Block 1\n0x7682e0\n0x768304"]
    BB2["Block 2\n0x768308\n0x768318"]
    BB3["Block 3\n0x76831c\n0x768320"]
    BB4["Block 4\n0x768324\n0x768348"]
    BB5["Block 5\n0x76834c\n0x768350"]
    BB6["Block 6\n0x768354\n0x76836c"]
    BB7["Block 7\n0x76836c\n0x76836c"]
    BB8["Block 8\n0x76836c\n0x768390"]
    BB9["Block 9\n0x768394\n0x7683c0"]
    BB10["Block 10\n0x7683c0\n0x7683c0"]
    BB11["Block 11\n0x7683c4\n0x7683cc"]
    BB12["Block 12\n0x7683d0\n0x7683d0"]
    BB13["Block 13\n0x7683d4\n0x7683d4"]
    BB14["Block 14\n0x7683d8\n0x7683e0"]
    BB15["Block 15\n0x7683e4\n0x7683f0"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB5
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7682a4 | 0x7682dc | 0 | 2 |
| 1 | 0x7682e0 | 0x768304 | 1 | 2 |
| 2 | 0x768308 | 0x768318 | 1 | 1 |
| 3 | 0x76831c | 0x768320 | 2 | 2 |
| 4 | 0x768324 | 0x768348 | 1 | 1 |
| 5 | 0x76834c | 0x768350 | 2 | 2 |
| 6 | 0x768354 | 0x76836c | 1 | 2 |
| 7 | 0x76836c | 0x76836c | 1 | 1 |
| 8 | 0x76836c | 0x768390 | 2 | 2 |
| 9 | 0x768394 | 0x7683c0 | 1 | 2 |
| 10 | 0x7683c0 | 0x7683c0 | 1 | 1 |
| 11 | 0x7683c4 | 0x7683cc | 4 | 2 |
| 12 | 0x7683d0 | 0x7683d0 | 1 | 2 |
| 13 | 0x7683d4 | 0x7683d4 | 1 | 1 |
| 14 | 0x7683d8 | 0x7683e0 | 3 | 2 |
| 15 | 0x7683e4 | 0x7683f0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7682a4\n0x7682df"]
    BB1["Block 1\n0x7682e0\n0x768307"]
    BB2["Block 2\n0x768308\n0x76831b"]
    BB3["Block 3\n0x76831c\n0x768323"]
    BB4["Block 4\n0x768324\n0x76834b"]
    BB5["Block 5\n0x76834c\n0x768353"]
    BB6["Block 6\n0x768354\n0x768393"]
    BB7["Block 7\n0x768394\n0x7683c3"]
    BB8["Block 8\n0x7683c4\n0x7683cf"]
    BB9["Block 9\n0x7683d0\n0x7683d3"]
    BB10["Block 10\n0x7683d4\n0x7683d7"]
    BB11["Block 11\n0x7683d8\n0x7683e3"]
    BB12["Block 12\n0x7683e4\n0x7683f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB3
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7682a4 | 0x7682df | 15 |
| 1 | 0x7682e0 | 0x768307 | 10 |
| 2 | 0x768308 | 0x76831b | 5 |
| 3 | 0x76831c | 0x768323 | 2 |
| 4 | 0x768324 | 0x76834b | 10 |
| 5 | 0x76834c | 0x768353 | 2 |
| 6 | 0x768354 | 0x768393 | 16 |
| 7 | 0x768394 | 0x7683c3 | 12 |
| 8 | 0x7683c4 | 0x7683cf | 3 |
| 9 | 0x7683d0 | 0x7683d3 | 1 |
| 10 | 0x7683d4 | 0x7683d7 | 1 |
| 11 | 0x7683d8 | 0x7683e3 | 3 |
| 12 | 0x7683e4 | 0x7683f3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 3 | 4 |
| 5 | 6 |
| 8 | 9 |
| 9 | 10 |
| 11 | 12 |
| 12 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFormation * |
| parameter | TargetCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pPedList | CPedList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DistributeDestinations_CoverPoints["DistributeDestinations_CoverPoints"]
    DistributeDestinations_CoverPoints_caller["DistributeDestinations_CoverPoints"]
    DistributeDestinations_CoverPoints_caller --> DistributeDestinations_CoverPoints
    memcpy_callee["memcpy"]
    DistributeDestinations_CoverPoints -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DistributeDestinations_CoverPoints` | `CFormation` | `0x324370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x7682d4` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943268` | — | — | DATA | No | Yes |
| `0x32437c` | CFormation::DistributeDestinations_CoverPoints | CFormation | COMPUTED_CALL | Yes | Yes |
| `0x884530` | — | — | INDIRECTION | No | Yes |
| `0x9017d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CFormation::DistributeDestinations_CoverPoints | CFormation | WRITE | Yes | Yes |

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

