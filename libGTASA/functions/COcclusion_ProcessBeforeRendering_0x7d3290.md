# Function: `ProcessBeforeRendering`

> **Qualified Name:** `COcclusion::ProcessBeforeRendering`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d3290` |
| **Signature** | `void ProcessBeforeRendering(void)` |
| **Return Type** | `void` |
| **Namespace** | `COcclusion` |
| **Class** | `COcclusion` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 305 |
| **Body Range** | `0x7d3290` .. `0x7d3753` |

## Function Metadata

**Comment:**

occlusion.cpp:467
DWARF DIE: 12472d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d3290
 * Qualified namespace: COcclusion
 * Class / struct (namespace): COcclusion
 * Signature: void ProcessBeforeRendering(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessOneOccluder @ 0x7d37fc | COccluder
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: OccluderHidesBehind @ 0x7d4568 | COcclusion
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: COccluder * | COccluder
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 * TYPE: CActiveOccluder * | CActiveOccluder
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: short | short
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: double | double
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* occlusion.cpp:467
   DWARF DIE: 12472d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void COcclusion::ProcessBeforeRendering(void)

{
  CSimpleTransform *pCVar1;
  uint uVar2;
  short sVar3;
  float fVar4;
  ushort uVar5;
  ushort uVar6;
  bool bVar7;
  CActiveOccluder *__dest;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  COccluder *this;
  int iVar14;
  long lVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  double dVar22;
  
                    /* Unresolved local var: Int16 PreviousListWalkThrough@[???]
                       Unresolved local var: Int32 ActiveOccluder@[???]
                       Unresolved local var: Int32 HideBehindOccluder@[???]
                       Unresolved local var: Int32 C@[???]
                       Unresolved local var: Int16 ListWalkThrough@[???] */
  NumActiveOccluders = 0;
  if (CGame::currArea != AREA_MAIN_MAP) {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 IntOcc@[???] */
    if (0 < NumInteriorOccludersOnMap) {
      this = aInteriorOccluders;
      lVar15 = 1;
      do {
        bVar7 = COccluder::ProcessOneOccluder(this,aActiveOccluders + NumActiveOccluders);
        if (bVar7) {
          NumActiveOccluders = NumActiveOccluders + 1;
        }
        do {
          if (NumInteriorOccludersOnMap <= lVar15) goto LAB_007d3670;
          this = this + 1;
          lVar15 = lVar15 + 1;
        } while (0x1b < NumActiveOccluders);
      } while( true );
    }
    goto LAB_007d3670;
  }
  if (ListWalkThroughFA == -1) {
    PreviousListWalkThroughFA = -1;
    ListWalkThroughFA = FarAwayList;
    if (FarAwayList != -1) goto LAB_007d3388;
  }
  else {
LAB_007d3388:
    uVar8 = (uint)(ushort)ListWalkThroughFA;
    iVar9 = -1;
    uVar17 = NEON_fmov(0x3e800000,4);
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 Tries@[???] */
      if ((~uVar8 & 0xffff) == 0) break;
                    /* Begin: inline bool NearCamera(COccluder * this)
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      sVar3 = (short)uVar8;
                    /* Begin: inline float GetCenterX(COccluder * this) */
      pCVar1 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
                    /* Begin: inline float GetCenterY(COccluder * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar4 = (pCVar1->m_translate).super_RwV3d.x - (float)(int)aOccluders[sVar3].iCenterX * 0.25;
      uVar21 = NEON_scvtf(CONCAT44((int)aOccluders[sVar3].iCenterZ,(int)aOccluders[sVar3].iCenterY),
                          4);
                    /* Begin: inline float GetLength(COccluder * this) */
      dVar22 = *(double *)&(pCVar1->m_translate).super_RwV3d.y -
               (double)CONCAT44((float)((ulong)uVar21 >> 0x20) * (float)((ulong)uVar17 >> 0x20),
                                (float)uVar21 * (float)uVar17);
      fVar16 = SUB84(dVar22,0);
      fVar18 = (float)((ulong)dVar22 >> 0x20);
                    /* Begin: inline float GetWidth(COccluder * this) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      if (250.0 <= SQRT(fVar16 * fVar16 + fVar4 * fVar4 + fVar18 * fVar18) +
                   (float)(int)aOccluders[sVar3].iLength * 0.25 * -0.5) {
        iVar14 = (uint)*(ushort *)&aOccluders[sVar3].field_0x10 << 0x11;
        ListWalkThroughFA = (Int16)(iVar14 >> 0x11);
        PreviousListWalkThroughFA = sVar3;
      }
      else {
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: Int16 OurIndex@[???] */
        lVar15 = (long)PreviousListWalkThroughFA;
        puVar10 = &aOccluders[sVar3].field_0x10;
        uVar8 = (uint)*(ushort *)puVar10;
        if (lVar15 == -1) {
          FarAwayList = (Int16)((int)(uVar8 << 0x11) >> 0x11);
        }
        else {
          *(ushort *)&aOccluders[lVar15].field_0x10 =
               *(ushort *)&aOccluders[lVar15].field_0x10 & 0x8000 | *(ushort *)puVar10 & 0x7fff;
          uVar8 = (uint)*(ushort *)puVar10;
        }
        iVar14 = uVar8 << 0x11;
        ListWalkThroughFA = (Int16)(iVar14 >> 0x11);
        uVar5 = NearbyList & 0x7fff;
        NearbyList = sVar3;
        *(ushort *)puVar10 = (ushort)uVar8 & 0x8000 | uVar5;
      }
      uVar8 = iVar14 >> 0x11;
      iVar9 = iVar9 + 1;
    } while (iVar9 < 0xf);
  }
  if (NearbyList != -1) {
    uVar17 = NEON_fmov(0x3e800000,4);
    uVar11 = 0xffff;
    uVar8 = (uint)(ushort)NearbyList;
    do {
      while( true ) {
        sVar3 = (short)uVar8;
        if ((NumActiveOccluders < 0x1c) &&
           (bVar7 = COccluder::ProcessOneOccluder
                              (aOccluders + sVar3,aActiveOccluders + NumActiveOccluders), bVar7)) {
          NumActiveOccluders = NumActiveOccluders + 1;
        }
                    /* Begin: inline bool NearCamera(COccluder * this)
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline float GetCenterX(COccluder * this) */
        pCVar1 = &TheCamera.super_CPlaceable.m_transform;
        if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
        }
                    /* Begin: inline float GetCenterY(COccluder * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar16 = (pCVar1->m_translate).super_RwV3d.x - (float)(int)aOccluders[sVar3].iCenterX * 0.25
        ;
        uVar21 = NEON_scvtf(CONCAT44((int)aOccluders[sVar3].iCenterZ,(int)aOccluders[sVar3].iCenterY
                                    ),4);
                    /* Begin: inline float GetLength(COccluder * this) */
        dVar22 = *(double *)&(pCVar1->m_translate).super_RwV3d.y -
                 (double)CONCAT44((float)((ulong)uVar21 >> 0x20) * (float)((ulong)uVar17 >> 0x20),
                                  (float)uVar21 * (float)uVar17);
                    /* Begin: inline float GetWidth(COccluder * this) */
        fVar19 = SUB84(dVar22,0);
        fVar20 = (float)((ulong)dVar22 >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        puVar10 = &aOccluders[sVar3].field_0x10;
        uVar5 = *(ushort *)puVar10;
        fVar4 = (float)(int)aOccluders[sVar3].iLength * 0.25;
        fVar18 = (float)(int)aOccluders[sVar3].iWidth * 0.25;
        if (fVar4 <= fVar18) {
          fVar4 = fVar18;
        }
        uVar2 = (int)((uint)uVar5 << 0x11) >> 0x11;
        if (SQRT(fVar19 * fVar19 + fVar16 * fVar16 + fVar20 * fVar20) + fVar4 * -0.5 < 250.0) break;
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: Int16 OurIndex@[???] */
        if ((~uVar11 & 0xffff) == 0) {
          NearbyList = (Int16)((int)((uint)uVar5 << 0x11) >> 0x11);
        }
        else {
          *(ushort *)&aOccluders[(short)uVar11].field_0x10 =
               *(ushort *)&aOccluders[(short)uVar11].field_0x10 & 0x8000 | uVar5 & 0x7fff;
          uVar5 = *(ushort *)puVar10;
        }
        uVar8 = (int)((uint)uVar5 << 0x11) >> 0x11;
        uVar6 = FarAwayList & 0x7fff;
        FarAwayList = sVar3;
        *(ushort *)puVar10 = uVar5 & 0x8000 | uVar6;
        if ((~(uint)uVar5 & 0x7fff) == 0) goto LAB_007d3670;
      }
      uVar11 = uVar8;
      uVar8 = uVar2;
    } while (uVar2 != 0xffffffff);
  }
LAB_007d3670:
  if (0 < NumActiveOccluders) {
    iVar9 = 0;
    iVar14 = NumActiveOccluders;
    do {
      if (0 < iVar14) {
        iVar12 = 0;
        do {
          iVar13 = iVar9;
          if ((iVar9 != iVar12) &&
             (iVar13 = iVar12,
             aActiveOccluders[iVar12].DistToCam < aActiveOccluders[iVar9].DistToCam)) {
            lVar15 = (long)iVar9;
            bVar7 = OccluderHidesBehind(aActiveOccluders + lVar15,aActiveOccluders + iVar12);
            if (bVar7) {
              iVar14 = iVar14 + -1;
              if (iVar9 < iVar14) {
                __dest = aActiveOccluders + lVar15;
                do {
                  lVar15 = lVar15 + 1;
                  memcpy(__dest,__dest + 1,0xac);
                  __dest = __dest + 1;
                } while (lVar15 < iVar14);
              }
              iVar9 = iVar9 + -1;
              iVar13 = iVar14;
              NumActiveOccluders = iVar14;
            }
          }
          iVar12 = iVar13 + 1;
        } while (iVar12 < iVar14);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar14);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d32c8` | **COPY** | `(ram, 0xde9ae0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x7d32cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x7d32cc` | **CBRANCH** | `` | `(ram, 0x7d334c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7d32e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xde880c, 4)` | Signed integer less-than (<) |
| 4 | `0x7d32e0` | **CBRANCH** | `` | `(ram, 0x7d3670, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7d32ec` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xde853c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7d32f8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 7 | `0x7d3308` | **BRANCH** | `` | `(ram, 0x7d3320, 1)` | Unconditional jump to target address |
| 8 | `0x7d3310` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7d3314` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 10 | `0x7d331c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1b, 4), (ram, 0xde9ae0, 4)` | Signed integer less-than (<) |
| 11 | `0x7d331c` | **CBRANCH** | `` | `(ram, 0x7d333c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7d3320` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(ram, 0xde9ae0, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x7d3320` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7d3320` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7d3320` | **MULTIEQUAL** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7d3320` | **MULTIEQUAL** | `(ram, 0x98eb6e, 2)` | `(ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7d3320` | **MULTIEQUAL** | `(ram, 0x98eb70, 2)` | `(ram, 0x98eb70, 2), (ram, 0x98eb70, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7d3320` | **MULTIEQUAL** | `(ram, 0x98eb72, 2)` | `(ram, 0x98eb72, 2), (ram, 0x98eb72, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7d3320` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7d3320` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7d3320` | **MULTIEQUAL** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (ram, 0xde880c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7d3320` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7d3320` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(const, 0x0, 8), (const, 0xde8810, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7d3320` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x100002fb, 8), (unique, 0x6db00, 8), (const, 0xac, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7d3328` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7d37fc, 8), (register, 0x4098, 8), (register, 0x4008, 8)` | Direct function call |
| 26 | `0x7d3328` | **INDIRECT** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7d3328` | **INDIRECT** | `(ram, 0x98eb6e, 2)` | `(ram, 0x98eb6e, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7d3328` | **INDIRECT** | `(ram, 0x98eb70, 2)` | `(ram, 0x98eb70, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7d3328` | **INDIRECT** | `(ram, 0x98eb72, 2)` | `(ram, 0x98eb72, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7d3328` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7d3328` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7d3328` | **INDIRECT** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7d3328` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7d332c` | **CBRANCH** | `` | `(ram, 0x7d333c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7d3334` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde9ae0, 4), (const, 0x1, 4)` | Integer addition |
| 36 | `0x7d333c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xde880c, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x7d333c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7d333c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7d333c` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (unique, 0x22f00, 4), (ram, 0xde9ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7d3344` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Signed integer less-than-or-equal (<=) |
| 41 | `0x7d3344` | **CBRANCH** | `` | `(ram, 0x7d330c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7d3358` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x1000068b, 2)` | Zero-extend integer to a larger bit-width |
| 43 | `0x7d3358` | **CAST** | `(unique, 0x1000068b, 2)` | `(ram, 0x98eb70, 2)` | Type cast without changing bit representation |
| 44 | `0x7d335c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x98eb70, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 45 | `0x7d3360` | **CBRANCH** | `` | `(ram, 0x7d3388, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7d3378` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x98eb6c, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 47 | `0x7d337c` | **COPY** | `(ram, 0x98eb72, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 48 | `0x7d3380` | **COPY** | `(ram, 0x98eb70, 2)` | `(ram, 0x98eb6c, 2)` | Direct copy/assignment of a value |
| 49 | `0x7d3384` | **CBRANCH** | `` | `(ram, 0x7d34e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7d3388` | **MULTIEQUAL** | `(ram, 0x98eb70, 2)` | `(ram, 0x98eb70, 2), (ram, 0x98eb70, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7d3388` | **MULTIEQUAL** | `(ram, 0x98eb72, 2)` | `(ram, 0x98eb72, 2), (ram, 0x98eb72, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7d33b8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 53 | `0x7d33c0` | **CALLOTHER** | `(register, 0x5000, 8)` | `(const, 0xae, 4), (const, 0x3e800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 54 | `0x7d33cc` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4048, 4)` | Bitwise NOT (one's complement) |
| 55 | `0x7d33cc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7d33cc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7d33cc` | **MULTIEQUAL** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7d33cc` | **MULTIEQUAL** | `(ram, 0x98eb6e, 2)` | `(ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7d33cc` | **MULTIEQUAL** | `(ram, 0x98eb70, 2)` | `(ram, 0x98eb70, 2), (ram, 0x98eb70, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7d33cc` | **MULTIEQUAL** | `(ram, 0x98eb72, 2)` | `(ram, 0x98eb72, 2), (ram, 0x98eb72, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7d33cc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7d33cc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7d33cc` | **MULTIEQUAL** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (ram, 0xde880c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7d33cc` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7d33d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 66 | `0x7d33d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 67 | `0x7d33d4` | **CBRANCH** | `` | `(ram, 0x7d34e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7d33dc` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x7d33dc` | **INT_SEXT** | `(register, 0x4088, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 70 | `0x7d33dc` | **INT_SEXT** | `(register, 0x4088, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 71 | `0x7d33dc` | **INT_SEXT** | `(register, 0x4088, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 72 | `0x7d33dc` | **INT_SEXT** | `(register, 0x4088, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 73 | `0x7d33dc` | **INT_SEXT** | `(register, 0x4088, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 74 | `0x7d33dc` | **INT_SEXT** | `(register, 0x4088, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 75 | `0x7d33e0` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(const, 0x0, 8), (const, 0xde3ee8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7d33e0` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x10000213, 8), (register, 0x4088, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x7d33e4` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7d33e4` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7d33e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000035b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7d33e8` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0x1000053b, 8)` | Load value from memory address |
| 81 | `0x7d33e8` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7d33ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x7d33f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7d33f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x7d33f4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000062b, 8), (unique, 0x10000633, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7d33f4` | **COPY** | `(unique, 0x1000062b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 87 | `0x7d33f4` | **COPY** | `(unique, 0x10000633, 8)` | `(unique, 0x1000068d, 8)` | Direct copy/assignment of a value |
| 88 | `0x7d33f4` | **CAST** | `(unique, 0x1000068d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 89 | `0x7d33f8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 90 | `0x7d33f8` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(const, 0x0, 8), (const, 0xde3ee8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7d33f8` | **PTRADD** | `(unique, 0x10000443, 8)` | `(unique, 0x1000022b, 8), (register, 0x4088, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x7d33f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000443, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7d33fc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100005bb, 8)` | Load value from memory address |
| 94 | `0x7d33fc` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7d33fc` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(unique, 0x10000543, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7d33fc` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0x1000058b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7d3400` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000695, 8)` | Load value from memory address |
| 98 | `0x7d3400` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7d3400` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0x1000054b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7d3400` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000593, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7d3400` | **CAST** | `(unique, 0x10000695, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 102 | `0x7d3404` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 103 | `0x7d3404` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(const, 0x0, 8), (const, 0xde3ee8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7d3404` | **PTRADD** | `(unique, 0x10000453, 8)` | `(unique, 0x1000024b, 8), (register, 0x4088, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x7d3404` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000453, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7d340c` | **INT2FLOAT** | `(unique, 0x100000aa, 4)` | `(unique, 0x1000006e, 4)` | P-code operation |
| 107 | `0x7d340c` | **INT_SEXT** | `(unique, 0x1000006e, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 108 | `0x7d3410` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x100000aa, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 109 | `0x7d3410` | **FLOAT_SUB** | `(unique, 0x100000ae, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 110 | `0x7d3414` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 111 | `0x7d3418` | **INT_SEXT** | `(register, 0x4090, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 112 | `0x7d3418` | **PIECE** | `(register, 0x50a0, 8)` | `(register, 0x4090, 4), (register, 0x4000, 4)` | Concatenate two values into a larger one |
| 113 | `0x7d341c` | **CALLOTHER** | `(register, 0x50a0, 8)` | `(const, 0xc8, 4), (register, 0x50a0, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 114 | `0x7d3420` | **LOAD** | `(register, 0x50e0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 115 | `0x7d3420` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(const, 0x0, 8), (const, 0xde3ee8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7d3420` | **PTRADD** | `(unique, 0x10000463, 8)` | `(unique, 0x1000026b, 8), (register, 0x4088, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x7d3420` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000463, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7d3424` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 119 | `0x7d3424` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x50a4, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 120 | `0x7d3424` | **FLOAT_SUB** | `(register, 0x50c0, 8)` | `(register, 0x50c0, 8), (unique, 0x100006ad, 8)` | Floating-point subtraction |
| 121 | `0x7d3424` | **PIECE** | `(register, 0x4800, 8)` | `(register, 0x4804, 4), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 122 | `0x7d3424` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x7d3424` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x100005db, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x7d3424` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x7d3424` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x100005e3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x7d3424` | **INT_RIGHT** | `(unique, 0x100005db, 8)` | `(unique, 0x1000069d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 127 | `0x7d3424` | **INT_RIGHT** | `(unique, 0x100005e3, 8)` | `(unique, 0x100006a5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 128 | `0x7d3424` | **CAST** | `(unique, 0x1000069d, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 129 | `0x7d3424` | **CAST** | `(unique, 0x100006a5, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 130 | `0x7d3424` | **CAST** | `(unique, 0x100006ad, 8)` | `(register, 0x4800, 8)` | Type cast without changing bit representation |
| 131 | `0x7d342c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 132 | `0x7d342c` | **FLOAT_MULT** | `(register, 0x50c4, 4)` | `(register, 0x50c4, 4), (register, 0x50c4, 4)` | Floating-point multiplication |
| 133 | `0x7d342c` | **SUBPIECE** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 134 | `0x7d342c` | **SUBPIECE** | `(register, 0x50c4, 4)` | `(unique, 0x100005eb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x7d342c` | **INT_RIGHT** | `(unique, 0x100005eb, 8)` | `(unique, 0x100006b5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 136 | `0x7d342c` | **CAST** | `(unique, 0x100006b5, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 137 | `0x7d3430` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000ae, 4), (unique, 0x100000ae, 4)` | Floating-point multiplication |
| 138 | `0x7d3430` | **FLOAT_ADD** | `(unique, 0x100000b2, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 139 | `0x7d3438` | **FLOAT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x100000b2, 4), (register, 0x50c4, 4)` | Floating-point addition |
| 140 | `0x7d343c` | **INT_SEXT** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 2)` | Sign-extend integer to a larger bit-width |
| 141 | `0x7d3444` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 142 | `0x7d344c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 143 | `0x7d3454` | **FLOAT_SQRT** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000b6, 4)` | Floating-point square root |
| 144 | `0x7d345c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 145 | `0x7d345c` | **FLOAT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x100000ba, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 146 | `0x7d3460` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x437a0000, 4), (unique, 0x100000be, 4)` | Floating-point less-than-or-equal |
| 147 | `0x7d3464` | **CBRANCH** | `` | `(ram, 0x7d349c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 148 | `0x7d3468` | **INT_SEXT** | `(register, 0x4000, 8)` | `(ram, 0x98eb72, 2)` | Sign-extend integer to a larger bit-width |
| 149 | `0x7d3474` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x100006c5, 8)` | Load value from memory address |
| 150 | `0x7d3474` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(const, 0x0, 8), (const, 0xde3ee8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7d3474` | **PTRADD** | `(unique, 0x10000473, 8)` | `(unique, 0x1000029b, 8), (register, 0x4088, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x7d3474` | **PTRSUB** | `(register, 0x4088, 8)` | `(unique, 0x10000473, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7d3474` | **CAST** | `(unique, 0x100006c5, 8)` | `(register, 0x4088, 8)` | Type cast without changing bit representation |
| 154 | `0x7d3478` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 155 | `0x7d347c` | **CBRANCH** | `` | `(ram, 0x7d34b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x7d347c` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 157 | `0x7d3484` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100006d1, 8)` | Load value from memory address |
| 158 | `0x7d3484` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(const, 0x0, 8), (const, 0xde3ee8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7d3484` | **PTRADD** | `(unique, 0x10000483, 8)` | `(unique, 0x100002cb, 8), (register, 0x4000, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x7d3484` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000483, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7d3484` | **CAST** | `(unique, 0x100006d1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 162 | `0x7d348c` | **INT_AND** | `(unique, 0x100001a2, 2)` | `(unique, 0x4a700, 2), (const, 0x7fff, 2)` | Bitwise AND |
| 163 | `0x7d348c` | **INT_AND** | `(unique, 0x100001a0, 2)` | `(unique, 0x4a500, 2), (const, 0x8000, 2)` | Bitwise AND |
| 164 | `0x7d348c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x100001a0, 2), (unique, 0x100001a2, 2)` | Bitwise OR |
| 165 | `0x7d3490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d9, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 166 | `0x7d3490` | **INDIRECT** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7d3490` | **INDIRECT** | `(ram, 0x98eb6e, 2)` | `(ram, 0x98eb6e, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7d3490` | **INDIRECT** | `(ram, 0x98eb72, 2)` | `(ram, 0x98eb72, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7d3490` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7d3490` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7d3490` | **INDIRECT** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7d3490` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7d3490` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(const, 0x0, 8), (const, 0xde3ee8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7d3490` | **PTRADD** | `(unique, 0x10000493, 8)` | `(unique, 0x100002db, 8), (register, 0x4000, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x7d3490` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000493, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7d3490` | **CAST** | `(unique, 0x100006d9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 177 | `0x7d3494` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100006e1, 8)` | Load value from memory address |
| 178 | `0x7d3494` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 179 | `0x7d3494` | **CAST** | `(unique, 0x100006e1, 8)` | `(register, 0x4088, 8)` | Type cast without changing bit representation |
| 180 | `0x7d3498` | **BRANCH** | `` | `(ram, 0x7d34bc, 1)` | Unconditional jump to target address |
| 181 | `0x7d34a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100006bd, 8)` | Load value from memory address |
| 182 | `0x7d34a0` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(const, 0x0, 8), (const, 0xde3ee8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7d34a0` | **PTRADD** | `(unique, 0x100004a3, 8)` | `(unique, 0x100002ab, 8), (register, 0x4088, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x7d34a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004a3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7d34a0` | **CAST** | `(unique, 0x100006bd, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 186 | `0x7d34a8` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(register, 0x4088, 4), (const, 0x11, 4)` | Left bit shift |
| 187 | `0x7d34a8` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 188 | `0x7d34ac` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x100005f3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 189 | `0x7d34ac` | **INT_SRIGHT** | `(unique, 0x100005f3, 4)` | `(unique, 0x6b300, 4), (const, 0x11, 4)` | Signed (arithmetic) right bit shift |
| 190 | `0x7d34b0` | **BRANCH** | `` | `(ram, 0x7d34d4, 1)` | Unconditional jump to target address |
| 191 | `0x7d34b0` | **COPY** | `(unique, 0x1000067d, 2)` | `(unique, 0x7c400, 2)` | Direct copy/assignment of a value |
| 192 | `0x7d34b4` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(register, 0x4090, 4), (const, 0x11, 4)` | Left bit shift |
| 193 | `0x7d34b8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x100005f7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 194 | `0x7d34b8` | **INT_SRIGHT** | `(unique, 0x100005f7, 4)` | `(unique, 0x100006cd, 4), (const, 0x11, 4)` | Signed (arithmetic) right bit shift |
| 195 | `0x7d34b8` | **CAST** | `(unique, 0x100006cd, 4)` | `(unique, 0x6b300, 4)` | Type cast without changing bit representation |
| 196 | `0x7d34bc` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (register, 0x4090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x7d34bc` | **MULTIEQUAL** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x7d34bc` | **MULTIEQUAL** | `(ram, 0x98eb6e, 2)` | `(ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x7d34bc` | **MULTIEQUAL** | `(ram, 0x98eb72, 2)` | `(ram, 0x98eb72, 2), (ram, 0x98eb72, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x7d34bc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x7d34bc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x7d34bc` | **MULTIEQUAL** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (ram, 0xde880c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x7d34bc` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x7d34c4` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(register, 0x4090, 4), (const, 0x11, 4)` | Left bit shift |
| 205 | `0x7d34c4` | **INT_SRIGHT** | `(register, 0x4048, 4)` | `(unique, 0x6b300, 4), (const, 0x11, 4)` | Signed (arithmetic) right bit shift |
| 206 | `0x7d34c8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x100005fb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 207 | `0x7d34c8` | **INT_SRIGHT** | `(unique, 0x100005fb, 4)` | `(unique, 0x6b300, 4), (const, 0x11, 4)` | Signed (arithmetic) right bit shift |
| 208 | `0x7d34cc` | **INT_AND** | `(unique, 0x100001ba, 2)` | `(ram, 0x98eb6e, 2), (const, 0x7fff, 2)` | Bitwise AND |
| 209 | `0x7d34cc` | **INT_AND** | `(unique, 0x100001b8, 2)` | `(unique, 0x100001bc, 2), (const, 0x8000, 2)` | Bitwise AND |
| 210 | `0x7d34cc` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x100001b8, 2), (unique, 0x100001ba, 2)` | Bitwise OR |
| 211 | `0x7d34d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e9, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 212 | `0x7d34d0` | **SUBPIECE** | `(unique, 0x100001bc, 2)` | `(register, 0x4090, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 213 | `0x7d34d0` | **INDIRECT** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7d34d0` | **INDIRECT** | `(ram, 0x98eb6e, 2)` | `(unique, 0x10000679, 2), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7d34d0` | **INDIRECT** | `(ram, 0x98eb70, 2)` | `(unique, 0x74a00, 2), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7d34d0` | **INDIRECT** | `(ram, 0x98eb72, 2)` | `(ram, 0x98eb72, 2), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7d34d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7d34d0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7d34d0` | **INDIRECT** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7d34d0` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7d34d0` | **COPY** | `(unique, 0x10000679, 2)` | `(unique, 0x7c400, 2)` | Direct copy/assignment of a value |
| 222 | `0x7d34d0` | **COPY** | `(unique, 0x1000067b, 2)` | `(ram, 0x98eb72, 2)` | Direct copy/assignment of a value |
| 223 | `0x7d34d0` | **CAST** | `(unique, 0x100006e9, 8)` | `(register, 0x4088, 8)` | Type cast without changing bit representation |
| 224 | `0x7d34d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 225 | `0x7d34d4` | **MULTIEQUAL** | `(unique, 0x6b300, 4)` | `(unique, 0x6b300, 4), (unique, 0x6b300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x7d34d4` | **MULTIEQUAL** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x7d34d4` | **MULTIEQUAL** | `(ram, 0x98eb6e, 2)` | `(ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x7d34d4` | **MULTIEQUAL** | `(ram, 0x98eb70, 2)` | `(ram, 0x98eb70, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x7d34d4` | **MULTIEQUAL** | `(ram, 0x98eb72, 2)` | `(unique, 0x1000067b, 2), (unique, 0x1000067d, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x7d34d4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7d34d4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7d34d4` | **MULTIEQUAL** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (ram, 0xde880c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7d34d4` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7d34dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Signed integer less-than (<) |
| 235 | `0x7d34dc` | **CBRANCH** | `` | `(ram, 0x7d33cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 236 | `0x7d34e0` | **MULTIEQUAL** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7d34e0` | **MULTIEQUAL** | `(ram, 0x98eb6e, 2)` | `(ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7d34e0` | **MULTIEQUAL** | `(ram, 0x98eb70, 2)` | `(ram, 0x98eb70, 2), (ram, 0x98eb70, 2), (ram, 0x98eb70, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x7d34e0` | **MULTIEQUAL** | `(ram, 0x98eb72, 2)` | `(ram, 0x98eb72, 2), (ram, 0x98eb72, 2), (ram, 0x98eb72, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7d34e0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7d34e0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7d34e0` | **MULTIEQUAL** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (ram, 0xde880c, 4), (ram, 0xde880c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x7d34e0` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x7d34e8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x100006f1, 2)` | Zero-extend integer to a larger bit-width |
| 245 | `0x7d34e8` | **CAST** | `(unique, 0x100006f1, 2)` | `(ram, 0x98eb6e, 2)` | Type cast without changing bit representation |
| 246 | `0x7d34f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x98eb6e, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 247 | `0x7d34f4` | **CBRANCH** | `` | `(ram, 0x7d3670, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 248 | `0x7d3520` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 249 | `0x7d3528` | **CALLOTHER** | `(register, 0x5100, 8)` | `(const, 0xae, 4), (const, 0x3e800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 250 | `0x7d3530` | **COPY** | `(unique, 0x1000064b, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 251 | `0x7d3530` | **COPY** | `(unique, 0x10000653, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 252 | `0x7d3534` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 253 | `0x7d3534` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 254 | `0x7d3534` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x1000064b, 4), (unique, 0x1000064f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x7d3534` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000653, 4), (unique, 0x10000657, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x7d3534` | **MULTIEQUAL** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x7d3534` | **MULTIEQUAL** | `(ram, 0x98eb6e, 2)` | `(ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x7d3534` | **MULTIEQUAL** | `(ram, 0x98eb70, 2)` | `(ram, 0x98eb70, 2), (ram, 0x98eb70, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x7d3534` | **MULTIEQUAL** | `(ram, 0x98eb72, 2)` | `(ram, 0x98eb72, 2), (ram, 0x98eb72, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x7d3534` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x7d3534` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x7d3534` | **MULTIEQUAL** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (ram, 0xde880c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x7d3534` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x7d353c` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(const, 0x0, 8), (const, 0xde3ee8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7d353c` | **PTRADD** | `(unique, 0x100004b3, 8)` | `(unique, 0x100002bb, 8), (register, 0x4040, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x7d353c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004b3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7d3544` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xde9ae0, 4)` | Sign-extend integer to a larger bit-width |
| 268 | `0x7d3544` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4048, 4), (unique, 0x6b300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7d3544` | **MULTIEQUAL** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7d3544` | **MULTIEQUAL** | `(ram, 0x98eb6e, 2)` | `(ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x7d3544` | **MULTIEQUAL** | `(ram, 0x98eb70, 2)` | `(ram, 0x98eb70, 2), (ram, 0x98eb70, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7d3544` | **MULTIEQUAL** | `(ram, 0x98eb72, 2)` | `(ram, 0x98eb72, 2), (ram, 0x98eb72, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7d3544` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7d3544` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7d3544` | **MULTIEQUAL** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (ram, 0xde880c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7d3544` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7d3548` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 278 | `0x7d3548` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 279 | `0x7d3548` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 280 | `0x7d3548` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 281 | `0x7d3548` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 282 | `0x7d3548` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 283 | `0x7d3548` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 284 | `0x7d3548` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 285 | `0x7d3550` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0xde9ae0, 4), (const, 0x1c, 4)` | Signed integer less-than (<) |
| 286 | `0x7d3550` | **CBRANCH** | `` | `(ram, 0x7d3574, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 287 | `0x7d3558` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(const, 0x0, 8), (const, 0xde3ee8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7d3558` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000021b, 8), (register, 0x40c0, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x7d355c` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(const, 0x0, 8), (const, 0xde8810, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7d355c` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x10000303, 8), (register, 0x4040, 8), (const, 0xac, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x7d3560` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7d37fc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 292 | `0x7d3560` | **INDIRECT** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7d3560` | **INDIRECT** | `(ram, 0x98eb6e, 2)` | `(ram, 0x98eb6e, 2), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7d3560` | **INDIRECT** | `(ram, 0x98eb70, 2)` | `(ram, 0x98eb70, 2), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7d3560` | **INDIRECT** | `(ram, 0x98eb72, 2)` | `(ram, 0x98eb72, 2), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7d3560` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7d3560` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7d3560` | **INDIRECT** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7d3560` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7d3564` | **CBRANCH** | `` | `(ram, 0x7d3574, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 301 | `0x7d356c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde9ae0, 4), (const, 0x1, 4)` | Integer addition |
| 302 | `0x7d3574` | **MULTIEQUAL** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x7d3574` | **MULTIEQUAL** | `(ram, 0x98eb6e, 2)` | `(ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x7d3574` | **MULTIEQUAL** | `(ram, 0x98eb70, 2)` | `(ram, 0x98eb70, 2), (ram, 0x98eb70, 2), (ram, 0x98eb70, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x7d3574` | **MULTIEQUAL** | `(ram, 0x98eb72, 2)` | `(ram, 0x98eb72, 2), (ram, 0x98eb72, 2), (ram, 0x98eb72, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x7d3574` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x7d3574` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x7d3574` | **MULTIEQUAL** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (ram, 0xde880c, 4), (ram, 0xde880c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x7d3574` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x7d357c` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(const, 0x0, 8), (const, 0xde3ee8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x7d357c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000223, 8), (register, 0x40c0, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x7d3580` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7d3580` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x7d3580` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7d3584` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x10000563, 8)` | Load value from memory address |
| 316 | `0x7d3584` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7d3588` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 318 | `0x7d358c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x7d3590` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 320 | `0x7d3590` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000061b, 8), (unique, 0x10000623, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x7d3590` | **COPY** | `(unique, 0x1000061b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 322 | `0x7d3590` | **COPY** | `(unique, 0x10000623, 8)` | `(unique, 0x100006f3, 8)` | Direct copy/assignment of a value |
| 323 | `0x7d3590` | **CAST** | `(unique, 0x100006f3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 324 | `0x7d3594` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 325 | `0x7d3594` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(const, 0x0, 8), (const, 0xde3ee8, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x7d3594` | **PTRADD** | `(unique, 0x100004c3, 8)` | `(unique, 0x1000023b, 8), (register, 0x40c0, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x7d3594` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004c3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x7d3598` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005cb, 8)` | Load value from memory address |
| 329 | `0x7d3598` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7d3598` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(unique, 0x1000056b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7d3598` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(unique, 0x100005a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7d359c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 333 | `0x7d359c` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(const, 0x0, 8), (const, 0xde3ee8, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7d359c` | **PTRADD** | `(unique, 0x100004d3, 8)` | `(unique, 0x1000025b, 8), (register, 0x40c0, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x7d359c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7d35a0` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 337 | `0x7d35a4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 338 | `0x7d35a8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100006fb, 8)` | Load value from memory address |
| 339 | `0x7d35a8` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x7d35a8` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x10000573, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x7d35a8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100005ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7d35a8` | **CAST** | `(unique, 0x100006fb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 343 | `0x7d35ac` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 344 | `0x7d35ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 345 | `0x7d35b0` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 346 | `0x7d35b4` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 347 | `0x7d35b4` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x4050, 4), (register, 0x4058, 4)` | Concatenate two values into a larger one |
| 348 | `0x7d35b8` | **CALLOTHER** | `(register, 0x5040, 8)` | `(const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 349 | `0x7d35bc` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 350 | `0x7d35bc` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(const, 0x0, 8), (const, 0xde3ee8, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7d35bc` | **PTRADD** | `(unique, 0x100004e3, 8)` | `(unique, 0x1000027b, 8), (register, 0x40c0, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x7d35bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004e3, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7d35c0` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 354 | `0x7d35c0` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5044, 4), (register, 0x5104, 4)` | Floating-point multiplication |
| 355 | `0x7d35c0` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x10000713, 8)` | Floating-point subtraction |
| 356 | `0x7d35c0` | **PIECE** | `(register, 0x4800, 8)` | `(register, 0x4804, 4), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 357 | `0x7d35c0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 358 | `0x7d35c0` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100005ff, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 359 | `0x7d35c0` | **SUBPIECE** | `(register, 0x5100, 4)` | `(register, 0x5100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 360 | `0x7d35c0` | **SUBPIECE** | `(register, 0x5104, 4)` | `(unique, 0x10000607, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 361 | `0x7d35c0` | **INT_RIGHT** | `(unique, 0x100005ff, 8)` | `(unique, 0x10000703, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 362 | `0x7d35c0` | **INT_RIGHT** | `(unique, 0x10000607, 8)` | `(unique, 0x1000070b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 363 | `0x7d35c0` | **CAST** | `(unique, 0x10000703, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 364 | `0x7d35c0` | **CAST** | `(unique, 0x1000070b, 8)` | `(register, 0x5100, 8)` | Type cast without changing bit representation |
| 365 | `0x7d35c0` | **CAST** | `(unique, 0x10000713, 8)` | `(register, 0x4800, 8)` | Type cast without changing bit representation |
| 366 | `0x7d35c4` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 367 | `0x7d35c4` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(const, 0x0, 8), (const, 0xde3ee8, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x7d35c4` | **PTRADD** | `(unique, 0x100004f3, 8)` | `(unique, 0x1000028b, 8), (register, 0x40c0, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x7d35c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x7d35c8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 371 | `0x7d35c8` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 372 | `0x7d35c8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 373 | `0x7d35c8` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000060f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 374 | `0x7d35c8` | **INT_RIGHT** | `(unique, 0x1000060f, 8)` | `(unique, 0x1000071b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 375 | `0x7d35c8` | **CAST** | `(unique, 0x1000071b, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 376 | `0x7d35d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 377 | `0x7d35d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 378 | `0x7d35d4` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 379 | `0x7d35dc` | **INT2FLOAT** | `(unique, 0x10000058, 4)` | `(unique, 0x10000030, 4)` | P-code operation |
| 380 | `0x7d35dc` | **INT_SEXT** | `(unique, 0x10000030, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 381 | `0x7d35e0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 382 | `0x7d35e4` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000723, 8)` | Load value from memory address |
| 383 | `0x7d35e4` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(const, 0x0, 8), (const, 0xde3ee8, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x7d35e4` | **PTRADD** | `(unique, 0x10000503, 8)` | `(unique, 0x100002eb, 8), (register, 0x40c0, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x7d35e4` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000503, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x7d35e4` | **CAST** | `(unique, 0x10000723, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 387 | `0x7d35e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5064, 4)` | Floating-point addition |
| 388 | `0x7d35ec` | **FLOAT_MULT** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000058, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 389 | `0x7d35f0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 390 | `0x7d35f4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 391 | `0x7d35f8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x1000005c, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 392 | `0x7d35f8` | **CBRANCH** | `` | `(ram, 0x7d35fc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 393 | `0x7d35f8` | **COPY** | `(unique, 0x1000066f, 4)` | `(unique, 0x1000005c, 4)` | Direct copy/assignment of a value |
| 394 | `0x7d35f8` | **COPY** | `(unique, 0x10000673, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 395 | `0x7d35fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100001c6, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 396 | `0x7d35fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 397 | `0x7d35fc` | **MULTIEQUAL** | `(unique, 0x100001c6, 4)` | `(unique, 0x1000066f, 4), (unique, 0x10000673, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x7d3600` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x437a0000, 4)` | Floating-point less-than |
| 399 | `0x7d3604` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(register, 0x4050, 4), (const, 0x11, 4)` | Left bit shift |
| 400 | `0x7d3604` | **INT_SRIGHT** | `(unique, 0x6b300, 4)` | `(unique, 0x1000072b, 4), (const, 0x11, 4)` | Signed (arithmetic) right bit shift |
| 401 | `0x7d3604` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 402 | `0x7d3604` | **CAST** | `(unique, 0x1000072b, 4)` | `(unique, 0x6b300, 4)` | Type cast without changing bit representation |
| 403 | `0x7d3608` | **CBRANCH** | `` | `(ram, 0x7d3664, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 404 | `0x7d360c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4098, 4)` | Bitwise NOT (one's complement) |
| 405 | `0x7d3610` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 406 | `0x7d3614` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 407 | `0x7d3614` | **CBRANCH** | `` | `(ram, 0x7d3630, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 408 | `0x7d3618` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000733, 8)` | Load value from memory address |
| 409 | `0x7d3618` | **CAST** | `(unique, 0x10000733, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 410 | `0x7d3620` | **INT_AND** | `(unique, 0x100001cc, 2)` | `(unique, 0x4a700, 2), (const, 0x7fff, 2)` | Bitwise AND |
| 411 | `0x7d3620` | **INT_AND** | `(unique, 0x100001ca, 2)` | `(unique, 0x4a500, 2), (const, 0x8000, 2)` | Bitwise AND |
| 412 | `0x7d3620` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x100001ca, 2), (unique, 0x100001cc, 2)` | Bitwise OR |
| 413 | `0x7d3624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000073b, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 414 | `0x7d3624` | **INDIRECT** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7d3624` | **INDIRECT** | `(ram, 0x98eb6e, 2)` | `(ram, 0x98eb6e, 2), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7d3624` | **INDIRECT** | `(ram, 0x98eb70, 2)` | `(ram, 0x98eb70, 2), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7d3624` | **INDIRECT** | `(ram, 0x98eb72, 2)` | `(ram, 0x98eb72, 2), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7d3624` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7d3624` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7d3624` | **INDIRECT** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7d3624` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7d3624` | **CAST** | `(unique, 0x1000073b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 423 | `0x7d3628` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000743, 8)` | Load value from memory address |
| 424 | `0x7d3628` | **CAST** | `(unique, 0x10000743, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 425 | `0x7d362c` | **BRANCH** | `` | `(ram, 0x7d363c, 1)` | Unconditional jump to target address |
| 426 | `0x7d3638` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x10000617, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 427 | `0x7d3638` | **INT_SRIGHT** | `(unique, 0x10000617, 4)` | `(unique, 0x1000072f, 4), (const, 0x11, 4)` | Signed (arithmetic) right bit shift |
| 428 | `0x7d3638` | **CAST** | `(unique, 0x1000072f, 4)` | `(unique, 0x6b300, 4)` | Type cast without changing bit representation |
| 429 | `0x7d363c` | **MULTIEQUAL** | `(unique, 0x10000156, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x7d363c` | **MULTIEQUAL** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x7d363c` | **MULTIEQUAL** | `(ram, 0x98eb6e, 2)` | `(ram, 0x98eb6e, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x7d363c` | **MULTIEQUAL** | `(ram, 0x98eb70, 2)` | `(ram, 0x98eb70, 2), (ram, 0x98eb70, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x7d363c` | **MULTIEQUAL** | `(ram, 0x98eb72, 2)` | `(ram, 0x98eb72, 2), (ram, 0x98eb72, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x7d363c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x7d363c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x7d363c` | **MULTIEQUAL** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (ram, 0xde880c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x7d363c` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x7d3640` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4050, 4)` | Bitwise NOT (one's complement) |
| 439 | `0x7d3640` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x10000156, 2)` | Zero-extend integer to a larger bit-width |
| 440 | `0x7d3644` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(register, 0x4050, 4), (const, 0x11, 4)` | Left bit shift |
| 441 | `0x7d3644` | **INT_SRIGHT** | `(unique, 0x6b300, 4)` | `(unique, 0x1000074b, 4), (const, 0x11, 4)` | Signed (arithmetic) right bit shift |
| 442 | `0x7d3644` | **CAST** | `(unique, 0x1000074b, 4)` | `(unique, 0x6b300, 4)` | Type cast without changing bit representation |
| 443 | `0x7d364c` | **INT_AND** | `(unique, 0x100001e0, 2)` | `(ram, 0x98eb6c, 2), (const, 0x7fff, 2)` | Bitwise AND |
| 444 | `0x7d364c` | **INT_AND** | `(unique, 0x100001de, 2)` | `(unique, 0x10000156, 2), (const, 0x8000, 2)` | Bitwise AND |
| 445 | `0x7d364c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x100001de, 2), (unique, 0x100001e0, 2)` | Bitwise OR |
| 446 | `0x7d3650` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 447 | `0x7d3658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000074f, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 448 | `0x7d3658` | **INDIRECT** | `(ram, 0x98eb6c, 2)` | `(unique, 0x10000677, 2), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7d3658` | **INDIRECT** | `(ram, 0x98eb6e, 2)` | `(ram, 0x98eb6e, 2), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7d3658` | **INDIRECT** | `(ram, 0x98eb70, 2)` | `(ram, 0x98eb70, 2), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7d3658` | **INDIRECT** | `(ram, 0x98eb72, 2)` | `(ram, 0x98eb72, 2), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7d3658` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7d3658` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7d3658` | **INDIRECT** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7d3658` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7d3658` | **COPY** | `(unique, 0x10000677, 2)` | `(unique, 0x7c400, 2)` | Direct copy/assignment of a value |
| 457 | `0x7d3658` | **CAST** | `(unique, 0x1000074f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 458 | `0x7d365c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 459 | `0x7d365c` | **CBRANCH** | `` | `(ram, 0x7d3544, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 460 | `0x7d3664` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x6b300, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 461 | `0x7d366c` | **CBRANCH** | `` | `(ram, 0x7d3534, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 462 | `0x7d366c` | **COPY** | `(unique, 0x1000064f, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 463 | `0x7d366c` | **COPY** | `(unique, 0x10000657, 4)` | `(unique, 0x6b300, 4)` | Direct copy/assignment of a value |
| 464 | `0x7d3670` | **MULTIEQUAL** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x7d3670` | **MULTIEQUAL** | `(ram, 0x98eb6e, 2)` | `(ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x7d3670` | **MULTIEQUAL** | `(ram, 0x98eb70, 2)` | `(ram, 0x98eb70, 2), (ram, 0x98eb70, 2), (ram, 0x98eb70, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x7d3670` | **MULTIEQUAL** | `(ram, 0x98eb72, 2)` | `(ram, 0x98eb72, 2), (ram, 0x98eb72, 2), (ram, 0x98eb72, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x7d3670` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x7d3670` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x7d3670` | **MULTIEQUAL** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (ram, 0xde880c, 4), (ram, 0xde880c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x7d3670` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x7d3678` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xde9ae0, 4)` | Signed integer less-than (<) |
| 473 | `0x7d3678` | **CBRANCH** | `` | `(ram, 0x7d3730, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 474 | `0x7d3684` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 475 | `0x7d3688` | **COPY** | `(unique, 0x1000065b, 4)` | `(ram, 0xde9ae0, 4)` | Direct copy/assignment of a value |
| 476 | `0x7d368c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x1000065b, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x7d368c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x7d368c` | **MULTIEQUAL** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x7d368c` | **MULTIEQUAL** | `(ram, 0x98eb6e, 2)` | `(ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x7d368c` | **MULTIEQUAL** | `(ram, 0x98eb70, 2)` | `(ram, 0x98eb70, 2), (ram, 0x98eb70, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x7d368c` | **MULTIEQUAL** | `(ram, 0x98eb72, 2)` | `(ram, 0x98eb72, 2), (ram, 0x98eb72, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x7d368c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x7d368c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x7d368c` | **MULTIEQUAL** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (ram, 0xde880c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x7d368c` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x7d3690` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40a8, 4)` | Signed integer less-than (<) |
| 487 | `0x7d3690` | **CBRANCH** | `` | `(ram, 0x7d3724, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 488 | `0x7d3694` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 489 | `0x7d3698` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (register, 0x4098, 4)` | Integer inequality comparison (!=) |
| 490 | `0x7d3698` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x7d3698` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x7d3698` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x7d3698` | **MULTIEQUAL** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x7d3698` | **MULTIEQUAL** | `(ram, 0x98eb6e, 2)` | `(ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x7d3698` | **MULTIEQUAL** | `(ram, 0x98eb70, 2)` | `(ram, 0x98eb70, 2), (ram, 0x98eb70, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x7d3698` | **MULTIEQUAL** | `(ram, 0x98eb72, 2)` | `(ram, 0x98eb72, 2), (ram, 0x98eb72, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x7d3698` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x7d3698` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x7d3698` | **MULTIEQUAL** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (ram, 0xde880c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x7d3698` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x7d369c` | **CBRANCH** | `` | `(ram, 0x7d36a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 502 | `0x7d369c` | **COPY** | `(unique, 0x1000066b, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 503 | `0x7d36a8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4098, 4)` | Sign-extend integer to a larger bit-width |
| 504 | `0x7d36ac` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 505 | `0x7d36b0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 506 | `0x7d36b0` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(const, 0x0, 8), (const, 0xde8810, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x7d36b0` | **PTRADD** | `(unique, 0x10000513, 8)` | `(unique, 0x10000323, 8), (unique, 0x6db00, 8), (const, 0xac, 8)` | Pointer arithmetic with element-size scaling |
| 508 | `0x7d36b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000513, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x7d36b4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 510 | `0x7d36b4` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(const, 0x0, 8), (const, 0xde8810, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x7d36b4` | **PTRADD** | `(unique, 0x10000523, 8)` | `(unique, 0x10000333, 8), (unique, 0x6db00, 8), (const, 0xac, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x7d36b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000523, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x7d36bc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 514 | `0x7d36bc` | **CBRANCH** | `` | `(ram, 0x7d3718, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 515 | `0x7d36bc` | **COPY** | `(unique, 0x1000065f, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 516 | `0x7d36bc` | **COPY** | `(unique, 0x1000067f, 4)` | `(ram, 0xde9ae0, 4)` | Direct copy/assignment of a value |
| 517 | `0x7d36c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4098, 4)` | Sign-extend integer to a larger bit-width |
| 518 | `0x7d36c4` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 519 | `0x7d36c8` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(const, 0x0, 8), (const, 0xde8810, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x7d36c8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000030b, 8), (register, 0x40c8, 8), (const, 0xac, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x7d36cc` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(const, 0x0, 8), (const, 0xde8810, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x7d36cc` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x10000313, 8), (register, 0x4040, 8), (const, 0xac, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x7d36d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7d4568, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 524 | `0x7d36d0` | **INDIRECT** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7d36d0` | **INDIRECT** | `(ram, 0x98eb6e, 2)` | `(ram, 0x98eb6e, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7d36d0` | **INDIRECT** | `(ram, 0x98eb70, 2)` | `(ram, 0x98eb70, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7d36d0` | **INDIRECT** | `(ram, 0x98eb72, 2)` | `(ram, 0x98eb72, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7d36d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7d36d0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7d36d0` | **INDIRECT** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7d36d0` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7d36d4` | **CBRANCH** | `` | `(ram, 0x7d3718, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 533 | `0x7d36d4` | **COPY** | `(unique, 0x10000683, 4)` | `(ram, 0xde9ae0, 4)` | Direct copy/assignment of a value |
| 534 | `0x7d36d8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 535 | `0x7d36e0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x40b0, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 536 | `0x7d36e0` | **CBRANCH** | `` | `(ram, 0x7d370c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 537 | `0x7d36e4` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 538 | `0x7d36e8` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(const, 0x0, 8), (const, 0xde8810, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x7d36e8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000031b, 8), (register, 0x40c8, 8), (const, 0xac, 8)` | Pointer arithmetic with element-size scaling |
| 540 | `0x7d36e8` | **COPY** | `(unique, 0x1000063b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 541 | `0x7d36ec` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000063b, 8), (unique, 0x10000643, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x7d36ec` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x7d36ec` | **MULTIEQUAL** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x7d36ec` | **MULTIEQUAL** | `(ram, 0x98eb6e, 2)` | `(ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x7d36ec` | **MULTIEQUAL** | `(ram, 0x98eb70, 2)` | `(ram, 0x98eb70, 2), (ram, 0x98eb70, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x7d36ec` | **MULTIEQUAL** | `(ram, 0x98eb72, 2)` | `(ram, 0x98eb72, 2), (ram, 0x98eb72, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x7d36ec` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x7d36ec` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x7d36ec` | **MULTIEQUAL** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (ram, 0xde880c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x7d36ec` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x7d36ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xac, 8)` | Pointer arithmetic with element-size scaling |
| 552 | `0x7d36f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 553 | `0x7d36fc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 554 | `0x7d36fc` | **INDIRECT** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7d36fc` | **INDIRECT** | `(ram, 0x98eb6e, 2)` | `(ram, 0x98eb6e, 2), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7d36fc` | **INDIRECT** | `(ram, 0x98eb70, 2)` | `(ram, 0x98eb70, 2), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7d36fc` | **INDIRECT** | `(ram, 0x98eb72, 2)` | `(ram, 0x98eb72, 2), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7d36fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7d36fc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7d36fc` | **INDIRECT** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7d36fc` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7d3708` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40d0, 8)` | Signed integer less-than (<) |
| 563 | `0x7d3708` | **CBRANCH** | `` | `(ram, 0x7d36ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 564 | `0x7d3708` | **COPY** | `(unique, 0x10000643, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 565 | `0x7d370c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 566 | `0x7d370c` | **MULTIEQUAL** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x7d370c` | **MULTIEQUAL** | `(ram, 0x98eb6e, 2)` | `(ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x7d370c` | **MULTIEQUAL** | `(ram, 0x98eb70, 2)` | `(ram, 0x98eb70, 2), (ram, 0x98eb70, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x7d370c` | **MULTIEQUAL** | `(ram, 0x98eb72, 2)` | `(ram, 0x98eb72, 2), (ram, 0x98eb72, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x7d370c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x7d370c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x7d370c` | **MULTIEQUAL** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (ram, 0xde880c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x7d3714` | **COPY** | `(unique, 0x10000667, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 574 | `0x7d3714` | **COPY** | `(unique, 0x10000687, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 575 | `0x7d3718` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 576 | `0x7d3718` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x78c00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x7d3718` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x78c00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x7d3718` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x1000065f, 4), (unique, 0x1000065f, 4), (unique, 0x10000667...` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x7d3718` | **MULTIEQUAL** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x7d3718` | **MULTIEQUAL** | `(ram, 0x98eb6e, 2)` | `(ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x7d3718` | **MULTIEQUAL** | `(ram, 0x98eb70, 2)` | `(ram, 0x98eb70, 2), (ram, 0x98eb70, 2), (ram, 0x98eb70, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x7d3718` | **MULTIEQUAL** | `(ram, 0x98eb72, 2)` | `(ram, 0x98eb72, 2), (ram, 0x98eb72, 2), (ram, 0x98eb72, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x7d3718` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x7d3718` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x7d3718` | **MULTIEQUAL** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (ram, 0xde880c, 4), (ram, 0xde880c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x7d3718` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(unique, 0x1000067f, 4), (unique, 0x10000683, 4), (unique, 0x10000687...` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x7d3720` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x40a8, 4)` | Signed integer less-than (<) |
| 588 | `0x7d3720` | **CBRANCH** | `` | `(ram, 0x7d3698, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 589 | `0x7d3724` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 590 | `0x7d3724` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x7d3724` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x7d3724` | **MULTIEQUAL** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x7d3724` | **MULTIEQUAL** | `(ram, 0x98eb6e, 2)` | `(ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x7d3724` | **MULTIEQUAL** | `(ram, 0x98eb70, 2)` | `(ram, 0x98eb70, 2), (ram, 0x98eb70, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x7d3724` | **MULTIEQUAL** | `(ram, 0x98eb72, 2)` | `(ram, 0x98eb72, 2), (ram, 0x98eb72, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x7d3724` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x7d3724` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x7d3724` | **MULTIEQUAL** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (ram, 0xde880c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x7d3724` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x7d372c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x40a8, 4)` | Signed integer less-than (<) |
| 601 | `0x7d372c` | **CBRANCH** | `` | `(ram, 0x7d368c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 602 | `0x7d3730` | **MULTIEQUAL** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x7d3730` | **MULTIEQUAL** | `(ram, 0x98eb6e, 2)` | `(ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x7d3730` | **MULTIEQUAL** | `(ram, 0x98eb70, 2)` | `(ram, 0x98eb70, 2), (ram, 0x98eb70, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x7d3730` | **MULTIEQUAL** | `(ram, 0x98eb72, 2)` | `(ram, 0x98eb72, 2), (ram, 0x98eb72, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x7d3730` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x7d3730` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x7d3730` | **MULTIEQUAL** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (ram, 0xde880c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x7d3730` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x7d3750` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 611 | `0x7d3750` | **COPY** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2)` | Direct copy/assignment of a value |
| 612 | `0x7d3750` | **COPY** | `(ram, 0x98eb6e, 2)` | `(ram, 0x98eb6e, 2)` | Direct copy/assignment of a value |
| 613 | `0x7d3750` | **COPY** | `(ram, 0x98eb70, 2)` | `(ram, 0x98eb70, 2)` | Direct copy/assignment of a value |
| 614 | `0x7d3750` | **COPY** | `(ram, 0x98eb72, 2)` | `(ram, 0x98eb72, 2)` | Direct copy/assignment of a value |
| 615 | `0x7d3750` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 616 | `0x7d3750` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 617 | `0x7d3750` | **COPY** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4)` | Direct copy/assignment of a value |
| 618 | `0x7d3750` | **COPY** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 198 | 3789 | 3591 |
| iVar12 | (register, 0x4098, 4) | ? | — | 186 | 4508 | 4322 |
| iVar12 | (register, 0x4098, 4) | ? | — | 3788 | 3789 | 1 |
| iVar13 | (unique, 0x1000065f, 4) | ? | — | 3790 | 4508 | 718 |
| iVar13 | (unique, 0x10000667, 4) | ? | — | 3790 | 4510 | 720 |
| iVar13 | (unique, 0x1000066b, 4) | ? | — | 3790 | 4511 | 721 |
| iVar13 | (register, 0x4098, 4) | ? | — | 198 | 3790 | 3592 |
| this | (unique, 0x23700, 8) | ? | — | 2303 | 4391 | 2088 |
| this | (register, 0x4098, 8) | ? | — | 2304 | 4391 | 2087 |
| this | (register, 0x4098, 8) | ? | — | 114 | 2304 | 2190 |
| this | (register, 0x4098, 8) | ? | — | 86 | 2303 | 2217 |
| iVar14 | (unique, 0x6b300, 4) | ? | — | 733 | 3824 | 3091 |
| iVar14 | (unique, 0x6b300, 4) | ? | — | 731 | 4485 | 3754 |
| iVar14 | (unique, 0x6b300, 4) | ? | — | 1167 | 4483 | 3316 |
| iVar14 | (unique, 0x78c00, 4) | ? | — | 328 | 4520 | 4192 |
| iVar14 | (unique, 0x1000065b, 4) | ? | — | 3774 | 4507 | 733 |
| iVar14 | (register, 0x40a8, 4) | ? | — | 328 | 3776 | 3448 |
| iVar14 | (register, 0x40a8, 4) | ? | — | 178 | 3778 | 3600 |
| iVar14 | (register, 0x40a8, 4) | ? | — | 229 | 3778 | 3549 |
| iVar14 | (register, 0x40a8, 4) | ? | — | 211 | 3778 | 3567 |
| uVar8 | (unique, 0x6b300, 4) | ? | — | 1105 | 3708 | 2603 |
| uVar8 | (unique, 0x10000653, 4) | ? | — | 3710 | 4505 | 795 |
| uVar8 | (unique, 0x10000657, 4) | ? | — | 3710 | 4506 | 796 |
| uVar8 | (register, 0x4048, 4) | ? | — | 493 | 3644 | 3151 |
| uVar8 | (register, 0x4048, 4) | ? | — | 418 | 3644 | 3226 |
| uVar8 | (register, 0x4048, 4) | ? | — | 733 | 3644 | 2911 |
| uVar8 | (register, 0x4048, 4) | ? | — | 3708 | 3710 | 2 |
| uVar8 | (register, 0x4090, 4) | ? | — | 731 | 3819 | 3088 |
| uVar8 | (register, 0x4090, 4) | ? | — | 3690 | 3691 | 1 |
| uVar8 | (register, 0x4090, 4) | ? | — | 1149 | 3691 | 2542 |
| uVar8 | (register, 0x40b0, 4) | ? | — | 1679 | 4504 | 2825 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 752 | 3695 | 2943 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 216 | 3781 | 3565 |
| iVar9 | (unique, 0x78c00, 4) | ? | — | 374 | 3784 | 3410 |
| iVar9 | (register, 0x4050, 4) | ? | — | 752 | 3695 | 2943 |
| iVar9 | (register, 0x4050, 4) | ? | — | 3695 | 3696 | 1 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 186 | 4511 | 4325 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 216 | 3782 | 3566 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 3781 | 3783 | 2 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 3780 | 3781 | 1 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 3782 | 3784 | 2 |
| puVar10 | (register, 0x4040, 8) | ? | — | 4448 | 4549 | 101 |
| puVar10 | (register, 0x4088, 8) | ? | — | 4430 | 4534 | 104 |
| uVar11 | (unique, 0x1000064b, 4) | ? | — | 3703 | 4503 | 800 |
| uVar11 | (unique, 0x1000064f, 4) | ? | — | 3703 | 4504 | 801 |
| uVar11 | (register, 0x4098, 4) | ? | — | 1069 | 3703 | 2634 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 1092 | 3764 | 2672 |
| uVar5 | (unique, 0x4a700, 2) | ? | — | 1012 | 3764 | 2752 |
| uVar5 | (unique, 0x10000156, 2) | ? | — | 1115 | 3764 | 2649 |
| uVar5 | (unique, 0x100001ba, 2) | ? | — | 741 | 744 | 3 |
| uVar6 | (unique, 0x100001e0, 2) | ? | — | 1113 | 1116 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 114 | 119 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 861 | 866 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 322 | 327 | 5 |
| __dest | (unique, 0x1000063b, 8) | ? | — | 1923 | 4501 | 2578 |
| __dest | (unique, 0x10000643, 8) | ? | — | 1923 | 4502 | 2579 |
| __dest | (register, 0x4000, 8) | ? | — | 361 | 4463 | 4102 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1520 | 4456 | 2936 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1516 | 4461 | 2945 |
| pCVar1 | (unique, 0x1000061b, 8) | ? | — | 1516 | 4497 | 2981 |
| pCVar1 | (unique, 0x10000623, 8) | ? | — | 1516 | 4498 | 2982 |
| pCVar1 | (unique, 0x1000062b, 8) | ? | — | 1520 | 4499 | 2979 |
| pCVar1 | (unique, 0x10000633, 8) | ? | — | 1520 | 4500 | 2980 |
| uVar2 | (unique, 0x6b300, 4) | ? | — | 1065 | 4506 | 3441 |
| sVar3 | (unique, 0x7c400, 2) | ? | — | 1677 | 4517 | 2840 |
| sVar3 | (unique, 0x7c400, 2) | ? | — | 1679 | 4514 | 2835 |
| fVar4 | (unique, 0x1000005c, 4) | ? | — | 1019 | 4512 | 3493 |
| fVar4 | (unique, 0x100000ae, 4) | ? | — | 569 | 602 | 33 |
| fVar4 | (unique, 0x100001c6, 4) | ? | — | 1046 | 3825 | 2779 |
| fVar4 | (unique, 0x1000066f, 4) | ? | — | 3825 | 4512 | 687 |
| fVar4 | (unique, 0x10000673, 4) | ? | — | 3825 | 4513 | 688 |
| fVar19 | (register, 0x5060, 4) | ? | — | 975 | 2822 | 1847 |
| fVar20 | (register, 0x5064, 4) | ? | — | 976 | 2831 | 1855 |
| uVar21 | (register, 0x5040, 8) | ? | — | 956 | 4538 | 3582 |
| uVar21 | (register, 0x50a0, 8) | ? | — | 578 | 4525 | 3947 |
| dVar22 | (register, 0x5060, 8) | ? | — | 965 | 4541 | 3576 |
| dVar22 | (register, 0x50c0, 8) | ? | — | 587 | 4527 | 3940 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 392 | 2358 | 1966 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 356 | 2369 | 2013 |
| lVar15 | (register, 0x4000, 8) | ? | — | 683 | 4433 | 3750 |
| lVar15 | (register, 0x40b0, 8) | ? | — | 144 | 2358 | 2214 |
| lVar15 | (register, 0x40b0, 8) | ? | — | 2357 | 2358 | 1 |
| lVar15 | (register, 0x40b0, 8) | ? | — | 91 | 2357 | 2266 |
| lVar15 | (register, 0x40c8, 8) | ? | — | 356 | 2369 | 2013 |
| lVar15 | (register, 0x40c8, 8) | ? | — | 316 | 4422 | 4106 |
| fVar16 | (register, 0x5000, 4) | ? | — | 947 | 987 | 40 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 597 | 3186 | 2589 |
| uVar17 | (register, 0x5000, 8) | ? | — | 482 | 4524 | 4042 |
| uVar17 | (register, 0x5100, 8) | ? | — | 813 | 4539 | 3726 |
| fVar18 | (register, 0x5040, 4) | ? | — | 1024 | 4513 | 3489 |
| fVar18 | (register, 0x50c4, 4) | ? | — | 598 | 3197 | 2599 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar12 | (register, 0x4098, 4) | 0x7d3698 | INT_NOTEQUAL@0x7d3698, INT_SEXT@0x7d36a8, COPY@0x7d36bc, INT_SEXT@0x7d36c0 |
| iVar13 | (register, 0x4098, 4) | 0x7d3718 | INT_ADD@0x7d3718 |
| this | (register, 0x4098, 8) | 0x7d333c | PTRADD@0x7d3310 |
| this | (register, 0x4098, 8) | 0x7d3320 | CALL@0x7d3328, MULTIEQUAL@0x7d333c, MULTIEQUAL@0x7d333c |
| iVar14 | (unique, 0x6b300, 4) | 0x7d34d4 | INT_SRIGHT@0x7d34c4 |
| iVar14 | (register, 0x40a8, 4) | 0x7d3698 | INT_ADD@0x7d36d8, MULTIEQUAL@0x7d3718, MULTIEQUAL@0x7d3718, MULTIEQUAL@0x7d3718 |
| iVar14 | (register, 0x40a8, 4) | 0x7d368c | INT_SLESS@0x7d3690, MULTIEQUAL@0x7d3698, MULTIEQUAL@0x7d3724 |
| iVar14 | (register, 0x40a8, 4) | 0x7d3724 | MULTIEQUAL@0x7d368c, INT_SLESS@0x7d372c |
| iVar14 | (register, 0x40a8, 4) | 0x7d3718 | MULTIEQUAL@0x7d3698, INT_SLESS@0x7d3720, MULTIEQUAL@0x7d3724 |
| uVar8 | (register, 0x4048, 4) | 0x7d33cc | INT_NEGATE@0x7d33cc, SUBPIECE@0x7d33dc |
| uVar8 | (register, 0x4048, 4) | 0x7d3534 | MULTIEQUAL@0x7d3544 |
| uVar8 | (register, 0x4090, 4) | 0x7d34bc | INT_LEFT@0x7d34c4, SUBPIECE@0x7d34d0 |
| uVar8 | (register, 0x40b0, 4) | 0x7d3544 | SUBPIECE@0x7d3548, COPY@0x7d366c |
| iVar9 | (register, 0x4050, 4) | 0x7d33cc | INT_ADD@0x7d34d4 |
| iVar9 | (register, 0x40b0, 4) | 0x7d3698 | INT_NOTEQUAL@0x7d3698, COPY@0x7d369c, INT_SEXT@0x7d36ac, INT_SEXT@0x7d36c4, INT_SLESS@0... |
| iVar9 | (register, 0x40b0, 4) | 0x7d3724 | INT_ADD@0x7d3724 |
| iVar9 | (register, 0x40b0, 4) | 0x7d368c | MULTIEQUAL@0x7d3698, MULTIEQUAL@0x7d3724 |
| iVar9 | (register, 0x40b0, 4) | 0x7d3718 | MULTIEQUAL@0x7d3698, MULTIEQUAL@0x7d3724 |
| uVar11 | (register, 0x4098, 4) | 0x7d3534 | SUBPIECE@0x7d3534, INT_NEGATE@0x7d360c |
| uVar5 | (unique, 0x10000156, 2) | 0x7d363c | INT_ZEXT@0x7d3640, INT_AND@0x7d364c |
| __dest | (register, 0x4000, 8) | 0x7d36ec | PTRADD@0x7d36ec, CALL@0x7d36fc |
| pCVar1 | (unique, 0x3b500, 8) | 0x7d33f4 | PTRSUB@0x7d33fc, PTRSUB@0x7d3400 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7d3590 | PTRSUB@0x7d3598, PTRSUB@0x7d35a8 |
| fVar4 | (unique, 0x100001c6, 4) | 0x7d35fc | FLOAT_MULT@0x7d35fc |
| lVar15 | (register, 0x40b0, 8) | 0x7d333c | INT_SLESSEQUAL@0x7d3344, INT_ADD@0x7d3314 |
| lVar15 | (register, 0x40b0, 8) | 0x7d3320 | MULTIEQUAL@0x7d333c, MULTIEQUAL@0x7d333c |
| lVar15 | (register, 0x40c8, 8) | 0x7d36ec | INT_ADD@0x7d36f8 |

### SSA Def-Use Graph

Nodes: 91 | Edges: 268

## Decompiler AST

Nodes: 1289 | Edges: 1288

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d3290 | — |
| block_1 | BlockNode | B1 | 0x7d32d0 | — |
| block_2 | BlockNode | B2 | 0x7d32e4 | — |
| block_3 | BlockNode | B3 | 0x7d3320 | — |
| block_4 | BlockNode | B4 | 0x7d3330 | — |
| block_5 | BlockNode | B5 | 0x7d333c | — |
| block_6 | BlockNode | B6 | 0x7d330c | — |
| block_7 | BlockNode | B7 | 0x7d334c | — |
| block_8 | BlockNode | B8 | 0x7d3364 | — |
| block_9 | BlockNode | B9 | 0x7d3388 | — |
| block_10 | BlockNode | B10 | 0x7d33cc | — |
| block_11 | BlockNode | B11 | 0x7d33d8 | — |
| block_12 | BlockNode | B12 | 0x7d33f4 | — |
| block_13 | BlockNode | B13 | 0x7d33f4 | — |
| block_14 | BlockNode | B14 | 0x7d349c | — |
| block_15 | BlockNode | B15 | 0x7d3468 | — |
| block_16 | BlockNode | B16 | 0x7d34b4 | — |
| block_17 | BlockNode | B17 | 0x7d3480 | — |
| block_18 | BlockNode | B18 | 0x7d34bc | — |
| block_19 | BlockNode | B19 | 0x7d34d4 | — |
| block_20 | BlockNode | B20 | 0x7d34e0 | — |
| block_21 | BlockNode | B21 | 0x7d34f8 | — |
| block_22 | BlockNode | B22 | 0x7d3534 | — |
| block_23 | BlockNode | B23 | 0x7d3544 | — |
| block_24 | BlockNode | B24 | 0x7d3554 | — |
| block_25 | BlockNode | B25 | 0x7d3568 | — |
| block_26 | BlockNode | B26 | 0x7d3574 | — |
| block_27 | BlockNode | B27 | 0x7d3590 | — |
| block_28 | BlockNode | B28 | 0x7d3590 | — |
| block_29 | BlockNode | B29 | 0x7d35f8 | — |
| block_30 | BlockNode | B30 | 0x7d35fc | — |
| block_31 | BlockNode | B31 | 0x7d3664 | — |
| block_32 | BlockNode | B32 | 0x7d360c | — |
| block_33 | BlockNode | B33 | 0x7d3630 | — |
| block_34 | BlockNode | B34 | 0x7d3618 | — |
| block_35 | BlockNode | B35 | 0x7d363c | — |
| block_36 | BlockNode | B36 | 0x7d3670 | — |
| block_37 | BlockNode | B37 | 0x7d367c | — |
| block_38 | BlockNode | B38 | 0x7d368c | — |
| block_39 | BlockNode | B39 | 0x7d3694 | — |
| block_40 | BlockNode | B40 | 0x7d3698 | — |
| block_41 | BlockNode | B41 | 0x7d36a8 | — |
| block_42 | BlockNode | B42 | 0x7d36c0 | — |
| block_43 | BlockNode | B43 | 0x7d36d8 | — |
| block_44 | BlockNode | B44 | 0x7d36e4 | — |
| block_45 | BlockNode | B45 | 0x7d36ec | — |
| block_46 | BlockNode | B46 | 0x7d370c | — |
| block_47 | BlockNode | B47 | 0x7d3718 | — |
| block_48 | BlockNode | B48 | 0x7d3724 | — |
| block_49 | BlockNode | B49 | 0x7d3730 | — |
| stmt_0 | StmtNode | assignment | 0x7d32c8 | 0 |
| expr_1 | ExprNode | (ram, 0xde9ae0, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d32cc | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7d32cc | 2 |
| expr_5 | ExprNode | None (ram, 0x7d334c, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d32e0 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xde880c, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7d32e0 | 4 |
| expr_9 | ExprNode | None (ram, 0x7d3670, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d32ec | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xde853c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d32f8 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x7d3308 | 7 |
| expr_15 | ExprNode | None (ram, 0x7d3320, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d3310 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x12, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d3314 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d331c | 10 |
| expr_21 | ExprNode | (unique, 0x2800, 1) (const, 0x1b, 4), (ram, 0xde9ae0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7d331c | 11 |
| expr_23 | ExprNode | None (ram, 0x7d333c, 1), (unique, 0x2800, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d3320 | 12 |
| expr_25 | ExprNode | (unique, 0x6db00, 8) (ram, 0xde9ae0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d3320 | 13 |
| expr_27 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d3320 | 14 |
| expr_29 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d3320 | 15 |
| expr_31 | ExprNode | (ram, 0x98eb6c, 2) (ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d3320 | 16 |
| expr_33 | ExprNode | (ram, 0x98eb6e, 2) (ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d3320 | 17 |
| expr_35 | ExprNode | (ram, 0x98eb70, 2) (ram, 0x98eb70, 2), (ram, 0x98eb70, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d3320 | 18 |
| expr_37 | ExprNode | (ram, 0x98eb72, 2) (ram, 0x98eb72, 2), (ram, 0x98eb72, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d3320 | 19 |
| expr_39 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d3320 | 20 |
| expr_41 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d3320 | 21 |
| expr_43 | ExprNode | (ram, 0xde880c, 4) (ram, 0xde880c, 4), (ram, 0xde880c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d3320 | 22 |
| expr_45 | ExprNode | (ram, 0xde9ae0, 4) (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d3320 | 23 |
| expr_47 | ExprNode | (unique, 0x100002fb, 8) (const, 0x0, 8), (const, 0xde8810, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d3320 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 8) (unique, 0x100002fb, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_50 | StmtNode | call | 0x7d3328 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (ram, 0x7d37fc, 8), (register, 0x4098, 8), (register, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x7d3328 | 26 |
| expr_53 | ExprNode | (ram, 0x98eb6c, 2) (ram, 0x98eb6c, 2), (const, 0x72, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d3328 | 27 |
| expr_55 | ExprNode | (ram, 0x98eb6e, 2) (ram, 0x98eb6e, 2), (const, 0x72, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d3328 | 28 |
| expr_57 | ExprNode | (ram, 0x98eb70, 2) (ram, 0x98eb70, 2), (const, 0x72, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d3328 | 29 |
| expr_59 | ExprNode | (ram, 0x98eb72, 2) (ram, 0x98eb72, 2), (const, 0x72, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d3328 | 30 |
| expr_61 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x72, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d3328 | 31 |
| expr_63 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x72, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d3328 | 32 |
| expr_65 | ExprNode | (ram, 0xde880c, 4) (ram, 0xde880c, 4), (const, 0x72, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d3328 | 33 |
| expr_67 | ExprNode | (ram, 0xde9ae0, 4) (ram, 0xde9ae0, 4), (const, 0x72, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x7d332c | 34 |
| expr_69 | ExprNode | None (ram, 0x7d333c, 1), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d3334 | 35 |
| expr_71 | ExprNode | (unique, 0x22f00, 4) (ram, 0xde9ae0, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d333c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (ram, 0xde880c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d333c | 37 |
| expr_75 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (unique, ... | — | — |
| stmt_76 | StmtNode | assignment | 0x7d333c | 38 |
| expr_77 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, ... | — | — |
| stmt_78 | StmtNode | assignment | 0x7d333c | 39 |
| expr_79 | ExprNode | (ram, 0xde9ae0, 4) (ram, 0xde9ae0, 4), (unique, 0x22f00, 4), (ram, 0xde9ae0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d3344 | 40 |
| expr_81 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x7d3344 | 41 |
| expr_83 | ExprNode | None (ram, 0x7d330c, 1), (unique, 0x2400, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d3358 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 4) (unique, 0x1000068b, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d3358 | 43 |
| expr_87 | ExprNode | (unique, 0x1000068b, 2) (ram, 0x98eb70, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d335c | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (ram, 0x98eb70, 2), (const, 0xffff, 2) | — | — |
| stmt_90 | StmtNode | branch | 0x7d3360 | 45 |
| expr_91 | ExprNode | None (ram, 0x7d3388, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d3378 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (ram, 0x98eb6c, 2), (const, 0xffff, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d337c | 47 |
| expr_95 | ExprNode | (ram, 0x98eb72, 2) (const, 0xffff, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d3380 | 48 |
| expr_97 | ExprNode | (ram, 0x98eb70, 2) (ram, 0x98eb6c, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x7d3384 | 49 |
| expr_99 | ExprNode | None (ram, 0x7d34e0, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d3388 | 50 |
| expr_101 | ExprNode | (ram, 0x98eb70, 2) (ram, 0x98eb70, 2), (ram, 0x98eb70, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d3388 | 51 |
| expr_103 | ExprNode | (ram, 0x98eb72, 2) (ram, 0x98eb72, 2), (ram, 0x98eb72, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d33b8 | 52 |
| expr_105 | ExprNode | (register, 0x4050, 4) (const, 0xffffffff, 4) | — | — |
| stmt_106 | StmtNode | call | 0x7d33c0 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 8) (const, 0xae, 4), (const, 0x3e800000, 4), (const, 0x4, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d33cc | 54 |
| expr_109 | ExprNode | (unique, 0x56300, 4) (register, 0x4048, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d33cc | 55 |
| expr_111 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d33cc | 56 |
| expr_113 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d33cc | 57 |
| expr_115 | ExprNode | (ram, 0x98eb6c, 2) (ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d33cc | 58 |
| expr_117 | ExprNode | (ram, 0x98eb6e, 2) (ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d33cc | 59 |
| expr_119 | ExprNode | (ram, 0x98eb70, 2) (ram, 0x98eb70, 2), (ram, 0x98eb70, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d33cc | 60 |
| expr_121 | ExprNode | (ram, 0x98eb72, 2) (ram, 0x98eb72, 2), (ram, 0x98eb72, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d33cc | 61 |
| expr_123 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d33cc | 62 |
| expr_125 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d33cc | 63 |
| expr_127 | ExprNode | (ram, 0xde880c, 4) (ram, 0xde880c, 4), (ram, 0xde880c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d33cc | 64 |
| expr_129 | ExprNode | (ram, 0xde9ae0, 4) (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d33d0 | 65 |
| expr_131 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d33d4 | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x7d33d4 | 67 |
| expr_135 | ExprNode | None (ram, 0x7d34e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d33dc | 68 |
| expr_137 | ExprNode | (unique, 0x7c400, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d33dc | 69 |
| expr_139 | ExprNode | (register, 0x4088, 8) (unique, 0x7c400, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d33dc | 70 |
| expr_141 | ExprNode | (register, 0x4088, 8) (unique, 0x7c400, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d33dc | 71 |
| expr_143 | ExprNode | (register, 0x4088, 8) (unique, 0x7c400, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d33dc | 72 |
| expr_145 | ExprNode | (register, 0x4088, 8) (unique, 0x7c400, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d33dc | 73 |
| expr_147 | ExprNode | (register, 0x4088, 8) (unique, 0x7c400, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d33dc | 74 |
| expr_149 | ExprNode | (register, 0x4088, 8) (unique, 0x7c400, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d33e0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000213, 8) (const, 0x0, 8), (const, 0xde3ee8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d33e0 | 76 |
| expr_153 | ExprNode | (register, 0x4008, 8) (unique, 0x10000213, 8), (register, 0x4088, 8), (const,... | — | — |
| stmt_154 | StmtNode | assignment | 0x7d33e4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000203, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d33e4 | 78 |
| expr_157 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d33e4 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000035b, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | load | 0x7d33e8 | 80 |
| expr_161 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0x1000053b, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d33e8 | 81 |
| expr_163 | ExprNode | (unique, 0x1000053b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d33ec | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d33f0 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x7d33f4 | 84 |
| expr_169 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d33f4 | 85 |
| expr_171 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000062b, 8), (unique, 0x10000633, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d33f4 | 86 |
| expr_173 | ExprNode | (unique, 0x1000062b, 8) (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d33f4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000633, 8) (unique, 0x1000068d, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d33f4 | 88 |
| expr_177 | ExprNode | (unique, 0x1000068d, 8) (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | load | 0x7d33f8 | 89 |
| expr_179 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d33f8 | 90 |
| expr_181 | ExprNode | (unique, 0x1000022b, 8) (const, 0x0, 8), (const, 0xde3ee8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7d33f8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000443, 8) (unique, 0x1000022b, 8), (register, 0x4088, 8), (cons... | — | — |
| stmt_184 | StmtNode | assignment | 0x7d33f8 | 92 |
| expr_185 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000443, 8), (const, 0x2, 8) | — | — |
| stmt_186 | StmtNode | load | 0x7d33fc | 93 |
| expr_187 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100005bb, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d33fc | 94 |
| expr_189 | ExprNode | (unique, 0x10000543, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d33fc | 95 |
| expr_191 | ExprNode | (unique, 0x1000058b, 8) (unique, 0x10000543, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d33fc | 96 |
| expr_193 | ExprNode | (unique, 0x100005bb, 8) (unique, 0x1000058b, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | load | 0x7d3400 | 97 |
| expr_195 | ExprNode | (register, 0x50c0, 8) (const, 0x1b1, 4), (unique, 0x10000695, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d3400 | 98 |
| expr_197 | ExprNode | (unique, 0x1000054b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d3400 | 99 |
| expr_199 | ExprNode | (unique, 0x10000593, 8) (unique, 0x1000054b, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7d3400 | 100 |
| expr_201 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000593, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d3400 | 101 |
| expr_203 | ExprNode | (unique, 0x10000695, 8) (unique, 0xcb00, 8) | — | — |
| stmt_204 | StmtNode | load | 0x7d3404 | 102 |
| expr_205 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d3404 | 103 |
| expr_207 | ExprNode | (unique, 0x1000024b, 8) (const, 0x0, 8), (const, 0xde3ee8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d3404 | 104 |
| expr_209 | ExprNode | (unique, 0x10000453, 8) (unique, 0x1000024b, 8), (register, 0x4088, 8), (cons... | — | — |
| stmt_210 | StmtNode | assignment | 0x7d3404 | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000453, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d340c | 106 |
| expr_213 | ExprNode | (unique, 0x100000aa, 4) (unique, 0x1000006e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7d340c | 107 |
| expr_215 | ExprNode | (unique, 0x1000006e, 4) (register, 0x5080, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x7d3410 | 108 |
| expr_217 | ExprNode | (unique, 0x190f00, 4) (unique, 0x100000aa, 4), (const, 0x3e800000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d3410 | 109 |
| expr_219 | ExprNode | (unique, 0x100000ae, 4) (register, 0x50a0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7d3414 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x7d3418 | 111 |
| expr_223 | ExprNode | (register, 0x4090, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d3418 | 112 |
| expr_225 | ExprNode | (register, 0x50a0, 8) (register, 0x4090, 4), (register, 0x4000, 4) | — | — |
| stmt_226 | StmtNode | call | 0x7d341c | 113 |
| expr_227 | ExprNode | (register, 0x50a0, 8) (const, 0xc8, 4), (register, 0x50a0, 8), (const, 0x4, 1) | — | — |
| stmt_228 | StmtNode | load | 0x7d3420 | 114 |
| expr_229 | ExprNode | (register, 0x50e0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d3420 | 115 |
| expr_231 | ExprNode | (unique, 0x1000026b, 8) (const, 0x0, 8), (const, 0xde3ee8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7d3420 | 116 |
| expr_233 | ExprNode | (unique, 0x10000463, 8) (unique, 0x1000026b, 8), (register, 0x4088, 8), (cons... | — | — |
| stmt_234 | StmtNode | assignment | 0x7d3420 | 117 |
| expr_235 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000463, 8), (const, 0x6, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7d3424 | 118 |
| expr_237 | ExprNode | (register, 0x4800, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d3424 | 119 |
| expr_239 | ExprNode | (register, 0x4804, 4) (register, 0x50a4, 4), (register, 0x5004, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7d3424 | 120 |
| expr_241 | ExprNode | (register, 0x50c0, 8) (register, 0x50c0, 8), (unique, 0x100006ad, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7d3424 | 121 |
| expr_243 | ExprNode | (register, 0x4800, 8) (register, 0x4804, 4), (register, 0x4800, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7d3424 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7d3424 | 123 |
| expr_247 | ExprNode | (register, 0x5004, 4) (unique, 0x100005db, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7d3424 | 124 |
| expr_249 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7d3424 | 125 |
| expr_251 | ExprNode | (register, 0x50a4, 4) (unique, 0x100005e3, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7d3424 | 126 |
| expr_253 | ExprNode | (unique, 0x100005db, 8) (unique, 0x1000069d, 8), (const, 0x20, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7d3424 | 127 |
| expr_255 | ExprNode | (unique, 0x100005e3, 8) (unique, 0x100006a5, 8), (const, 0x20, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7d3424 | 128 |
| expr_257 | ExprNode | (unique, 0x1000069d, 8) (register, 0x5000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7d3424 | 129 |
| expr_259 | ExprNode | (unique, 0x100006a5, 8) (register, 0x50a0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7d3424 | 130 |
| expr_261 | ExprNode | (unique, 0x100006ad, 8) (register, 0x4800, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7d342c | 131 |
| expr_263 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7d342c | 132 |
| expr_265 | ExprNode | (register, 0x50c4, 4) (register, 0x50c4, 4), (register, 0x50c4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7d342c | 133 |
| expr_267 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7d342c | 134 |
| expr_269 | ExprNode | (register, 0x50c4, 4) (unique, 0x100005eb, 8), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7d342c | 135 |
| expr_271 | ExprNode | (unique, 0x100005eb, 8) (unique, 0x100006b5, 8), (const, 0x20, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d342c | 136 |
| expr_273 | ExprNode | (unique, 0x100006b5, 8) (register, 0x50c0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d3430 | 137 |
| expr_275 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000ae, 4), (unique, 0x100000ae, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d3430 | 138 |
| expr_277 | ExprNode | (unique, 0x100000b2, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7d3438 | 139 |
| expr_279 | ExprNode | (unique, 0x100000b6, 4) (unique, 0x100000b2, 4), (register, 0x50c4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7d343c | 140 |
| expr_281 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x7d3444 | 141 |
| expr_283 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7d344c | 142 |
| expr_285 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x3e800000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7d3454 | 143 |
| expr_287 | ExprNode | (unique, 0x100000ba, 4) (unique, 0x100000b6, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7d345c | 144 |
| expr_289 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (const, 0xbf000000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7d345c | 145 |
| expr_291 | ExprNode | (unique, 0x100000be, 4) (unique, 0x100000ba, 4), (unique, 0x176400, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7d3460 | 146 |
| expr_293 | ExprNode | (register, 0x100, 1) (const, 0x437a0000, 4), (unique, 0x100000be, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x7d3464 | 147 |
| expr_295 | ExprNode | None (ram, 0x7d349c, 1), (register, 0x100, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7d3468 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (ram, 0x98eb72, 2) | — | — |
| stmt_298 | StmtNode | load | 0x7d3474 | 149 |
| expr_299 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x100006c5, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7d3474 | 150 |
| expr_301 | ExprNode | (unique, 0x1000029b, 8) (const, 0x0, 8), (const, 0xde3ee8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7d3474 | 151 |
| expr_303 | ExprNode | (unique, 0x10000473, 8) (unique, 0x1000029b, 8), (register, 0x4088, 8), (cons... | — | — |
| stmt_304 | StmtNode | assignment | 0x7d3474 | 152 |
| expr_305 | ExprNode | (register, 0x4088, 8) (unique, 0x10000473, 8), (const, 0x10, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7d3474 | 153 |
| expr_307 | ExprNode | (unique, 0x100006c5, 8) (register, 0x4088, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7d3478 | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x7d347c | 155 |
| expr_311 | ExprNode | None (ram, 0x7d34b4, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x7d347c | 156 |
| expr_313 | ExprNode | (register, 0x4090, 4) (unique, 0x4a700, 2) | — | — |
| stmt_314 | StmtNode | load | 0x7d3484 | 157 |
| expr_315 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100006d1, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7d3484 | 158 |
| expr_317 | ExprNode | (unique, 0x100002cb, 8) (const, 0x0, 8), (const, 0xde3ee8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7d3484 | 159 |
| expr_319 | ExprNode | (unique, 0x10000483, 8) (unique, 0x100002cb, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_320 | StmtNode | assignment | 0x7d3484 | 160 |
| expr_321 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000483, 8), (const, 0x10, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7d3484 | 161 |
| expr_323 | ExprNode | (unique, 0x100006d1, 8) (unique, 0xbe00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7d348c | 162 |
| expr_325 | ExprNode | (unique, 0x100001a2, 2) (unique, 0x4a700, 2), (const, 0x7fff, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x7d348c | 163 |
| expr_327 | ExprNode | (unique, 0x100001a0, 2) (unique, 0x4a500, 2), (const, 0x8000, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x7d348c | 164 |
| expr_329 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100001a0, 2), (unique, 0x100001a2, 2) | — | — |
| stmt_330 | StmtNode | store | 0x7d3490 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006d9, 8), (unique, 0x74a00, 2) | — | — |
| stmt_332 | StmtNode | assignment | 0x7d3490 | 166 |
| expr_333 | ExprNode | (ram, 0x98eb6c, 2) (ram, 0x98eb6c, 2), (const, 0x2cd, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7d3490 | 167 |
| expr_335 | ExprNode | (ram, 0x98eb6e, 2) (ram, 0x98eb6e, 2), (const, 0x2cd, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7d3490 | 168 |
| expr_337 | ExprNode | (ram, 0x98eb72, 2) (ram, 0x98eb72, 2), (const, 0x2cd, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7d3490 | 169 |
| expr_339 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x2cd, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7d3490 | 170 |
| expr_341 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x2cd, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7d3490 | 171 |
| expr_343 | ExprNode | (ram, 0xde880c, 4) (ram, 0xde880c, 4), (const, 0x2cd, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7d3490 | 172 |
| expr_345 | ExprNode | (ram, 0xde9ae0, 4) (ram, 0xde9ae0, 4), (const, 0x2cd, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7d3490 | 173 |
| expr_347 | ExprNode | (unique, 0x100002db, 8) (const, 0x0, 8), (const, 0xde3ee8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7d3490 | 174 |
| expr_349 | ExprNode | (unique, 0x10000493, 8) (unique, 0x100002db, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_350 | StmtNode | assignment | 0x7d3490 | 175 |
| expr_351 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000493, 8), (const, 0x10, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7d3490 | 176 |
| expr_353 | ExprNode | (unique, 0x100006d9, 8) (unique, 0xbe00, 8) | — | — |
| stmt_354 | StmtNode | load | 0x7d3494 | 177 |
| expr_355 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100006e1, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7d3494 | 178 |
| expr_357 | ExprNode | (register, 0x4090, 4) (unique, 0x4a500, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x7d3494 | 179 |
| expr_359 | ExprNode | (unique, 0x100006e1, 8) (register, 0x4088, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x7d3498 | 180 |
| expr_361 | ExprNode | None (ram, 0x7d34bc, 1) | — | — |
| stmt_362 | StmtNode | load | 0x7d34a0 | 181 |
| expr_363 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100006bd, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7d34a0 | 182 |
| expr_365 | ExprNode | (unique, 0x100002ab, 8) (const, 0x0, 8), (const, 0xde3ee8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7d34a0 | 183 |
| expr_367 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x100002ab, 8), (register, 0x4088, 8), (cons... | — | — |
| stmt_368 | StmtNode | assignment | 0x7d34a0 | 184 |
| expr_369 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004a3, 8), (const, 0x10, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7d34a0 | 185 |
| expr_371 | ExprNode | (unique, 0x100006bd, 8) (unique, 0xbe00, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7d34a8 | 186 |
| expr_373 | ExprNode | (unique, 0x6b300, 4) (register, 0x4088, 4), (const, 0x11, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7d34a8 | 187 |
| expr_375 | ExprNode | (register, 0x4088, 4) (unique, 0x4a500, 2) | — | — |
| stmt_376 | StmtNode | assignment | 0x7d34ac | 188 |
| expr_377 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100005f3, 4), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7d34ac | 189 |
| expr_379 | ExprNode | (unique, 0x100005f3, 4) (unique, 0x6b300, 4), (const, 0x11, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x7d34b0 | 190 |
| expr_381 | ExprNode | None (ram, 0x7d34d4, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7d34b0 | 191 |
| expr_383 | ExprNode | (unique, 0x1000067d, 2) (unique, 0x7c400, 2) | — | — |
| stmt_384 | StmtNode | assignment | 0x7d34b4 | 192 |
| expr_385 | ExprNode | (unique, 0x6b300, 4) (register, 0x4090, 4), (const, 0x11, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7d34b8 | 193 |
| expr_387 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100005f7, 4), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7d34b8 | 194 |
| expr_389 | ExprNode | (unique, 0x100005f7, 4) (unique, 0x100006cd, 4), (const, 0x11, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7d34b8 | 195 |
| expr_391 | ExprNode | (unique, 0x100006cd, 4) (unique, 0x6b300, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7d34bc | 196 |
| expr_393 | ExprNode | (register, 0x4090, 4) (register, 0x4090, 4), (register, 0x4090, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7d34bc | 197 |
| expr_395 | ExprNode | (ram, 0x98eb6c, 2) (ram, 0x98eb6c, 2), (unique, 0x74a00, 2) | — | — |
| stmt_396 | StmtNode | assignment | 0x7d34bc | 198 |
| expr_397 | ExprNode | (ram, 0x98eb6e, 2) (ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x7d34bc | 199 |
| expr_399 | ExprNode | (ram, 0x98eb72, 2) (ram, 0x98eb72, 2), (ram, 0x98eb72, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x7d34bc | 200 |
| expr_401 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7d34bc | 201 |
| expr_403 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7d34bc | 202 |
| expr_405 | ExprNode | (ram, 0xde880c, 4) (ram, 0xde880c, 4), (ram, 0xde880c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7d34bc | 203 |
| expr_407 | ExprNode | (ram, 0xde9ae0, 4) (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7d34c4 | 204 |
| expr_409 | ExprNode | (unique, 0x6b300, 4) (register, 0x4090, 4), (const, 0x11, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7d34c4 | 205 |
| expr_411 | ExprNode | (register, 0x4048, 4) (unique, 0x6b300, 4), (const, 0x11, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7d34c8 | 206 |
| expr_413 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100005fb, 4), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7d34c8 | 207 |
| expr_415 | ExprNode | (unique, 0x100005fb, 4) (unique, 0x6b300, 4), (const, 0x11, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7d34cc | 208 |
| expr_417 | ExprNode | (unique, 0x100001ba, 2) (ram, 0x98eb6e, 2), (const, 0x7fff, 2) | — | — |
| stmt_418 | StmtNode | assignment | 0x7d34cc | 209 |
| expr_419 | ExprNode | (unique, 0x100001b8, 2) (unique, 0x100001bc, 2), (const, 0x8000, 2) | — | — |
| stmt_420 | StmtNode | assignment | 0x7d34cc | 210 |
| expr_421 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100001b8, 2), (unique, 0x100001ba, 2) | — | — |
| stmt_422 | StmtNode | store | 0x7d34d0 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006e9, 8), (unique, 0x74a00, 2) | — | — |
| stmt_424 | StmtNode | assignment | 0x7d34d0 | 212 |
| expr_425 | ExprNode | (unique, 0x100001bc, 2) (register, 0x4090, 4), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7d34d0 | 213 |
| expr_427 | ExprNode | (ram, 0x98eb6c, 2) (ram, 0x98eb6c, 2), (const, 0x2ec, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7d34d0 | 214 |
| expr_429 | ExprNode | (ram, 0x98eb6e, 2) (unique, 0x10000679, 2), (const, 0x2ec, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7d34d0 | 215 |
| expr_431 | ExprNode | (ram, 0x98eb70, 2) (unique, 0x74a00, 2), (const, 0x2ec, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7d34d0 | 216 |
| expr_433 | ExprNode | (ram, 0x98eb72, 2) (ram, 0x98eb72, 2), (const, 0x2ec, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7d34d0 | 217 |
| expr_435 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x2ec, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7d34d0 | 218 |
| expr_437 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x2ec, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7d34d0 | 219 |
| expr_439 | ExprNode | (ram, 0xde880c, 4) (ram, 0xde880c, 4), (const, 0x2ec, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7d34d0 | 220 |
| expr_441 | ExprNode | (ram, 0xde9ae0, 4) (ram, 0xde9ae0, 4), (const, 0x2ec, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7d34d0 | 221 |
| expr_443 | ExprNode | (unique, 0x10000679, 2) (unique, 0x7c400, 2) | — | — |
| stmt_444 | StmtNode | assignment | 0x7d34d0 | 222 |
| expr_445 | ExprNode | (unique, 0x1000067b, 2) (ram, 0x98eb72, 2) | — | — |
| stmt_446 | StmtNode | assignment | 0x7d34d0 | 223 |
| expr_447 | ExprNode | (unique, 0x100006e9, 8) (register, 0x4088, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7d34d4 | 224 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d32c8 | (ram, 0xde9ae0, 4) = copy((const, 0x0, 4)) | (ram, 0xde9ae0, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x7d32cc | (unique, 0x31500, 1) = int_notequal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 2 | 0x7d32cc | if ((unique, 0x31500, 1)) goto (ram, 0x7d334c, 1) |  | (ram, 0x7d334c, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x7d32e0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xde880c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xde880c, 4) | inferred |
| 4 | 0x7d32e0 | if ((unique, 0x2400, 1)) goto (ram, 0x7d3670, 1) |  | (ram, 0x7d3670, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x7d32ec | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xde853c, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xde853c, 8) | inferred |
| 6 | 0x7d32f8 | (register, 0x40b0, 8) = copy((const, 0x1, 8)) | (register, 0x40b0, 8) | (const, 0x1, 8) | inferred |
| 7 | 0x7d3308 | branch((ram, 0x7d3320, 1)) |  | (ram, 0x7d3320, 1) | inferred |
| 8 | 0x7d3310 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x12, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x12, 8) | inferred |
| 9 | 0x7d3314 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 10 | 0x7d331c | (unique, 0x2800, 1) = int_sless((const, 0x1b, 4), (ram, 0xde9ae0, 4)) | (unique, 0x2800, 1) | (const, 0x1b, 4), (ram, 0xde9ae0, 4) | inferred |
| 11 | 0x7d331c | if ((unique, 0x2800, 1)) goto (ram, 0x7d333c, 1) |  | (ram, 0x7d333c, 1), (unique, 0x2800, 1) | inferred |
| 12 | 0x7d3320 | (unique, 0x6db00, 8) = int_sext((ram, 0xde9ae0, 4)) | (unique, 0x6db00, 8) | (ram, 0xde9ae0, 4) | inferred |
| 13 | 0x7d3320 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x7d3320 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x7d3320 | (ram, 0x98eb6c, 2) = phi((ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2) | inferred |
| 16 | 0x7d3320 | (ram, 0x98eb6e, 2) = phi((ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2)) | (ram, 0x98eb6e, 2) | (ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2) | inferred |
| 17 | 0x7d3320 | (ram, 0x98eb70, 2) = phi((ram, 0x98eb70, 2), (ram, 0x98eb70, 2)) | (ram, 0x98eb70, 2) | (ram, 0x98eb70, 2), (ram, 0x98eb70, 2) | inferred |
| 18 | 0x7d3320 | (ram, 0x98eb72, 2) = phi((ram, 0x98eb72, 2), (ram, 0x98eb72, 2)) | (ram, 0x98eb72, 2) | (ram, 0x98eb72, 2), (ram, 0x98eb72, 2) | inferred |
| 19 | 0x7d3320 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 20 | 0x7d3320 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 21 | 0x7d3320 | (ram, 0xde880c, 4) = phi((ram, 0xde880c, 4), (ram, 0xde880c, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (ram, 0xde880c, 4) | inferred |
| 22 | 0x7d3320 | (ram, 0xde9ae0, 4) = phi((ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4) | inferred |
| 23 | 0x7d3320 | (unique, 0x100002fb, 8) = ptrsub((const, 0x0, 8), (const, 0xde8810, 8)) | (unique, 0x100002fb, 8) | (const, 0x0, 8), (const, 0xde8810, 8) | inferred |
| 24 | 0x7d3320 | (register, 0x4008, 8) = ptradd((unique, 0x100002fb, 8), (unique, 0x6db00, 8), (const, 0xac, 8)) | (register, 0x4008, 8) | (unique, 0x100002fb, 8), (unique, 0x6db00, 8), (const, 0xac, 8) | inferred |
| 25 | 0x7d3328 | (register, 0x4000, 1) = (ram, 0x7d37fc, 8)((register, 0x4098, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x7d37fc, 8), (register, 0x4098, 8), (register, 0x4008, 8) | inferred |
| 26 | 0x7d3328 | (ram, 0x98eb6c, 2) = indirect((ram, 0x98eb6c, 2), (const, 0x72, 4)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (const, 0x72, 4) | inferred |
| 27 | 0x7d3328 | (ram, 0x98eb6e, 2) = indirect((ram, 0x98eb6e, 2), (const, 0x72, 4)) | (ram, 0x98eb6e, 2) | (ram, 0x98eb6e, 2), (const, 0x72, 4) | inferred |
| 28 | 0x7d3328 | (ram, 0x98eb70, 2) = indirect((ram, 0x98eb70, 2), (const, 0x72, 4)) | (ram, 0x98eb70, 2) | (ram, 0x98eb70, 2), (const, 0x72, 4) | inferred |
| 29 | 0x7d3328 | (ram, 0x98eb72, 2) = indirect((ram, 0x98eb72, 2), (const, 0x72, 4)) | (ram, 0x98eb72, 2) | (ram, 0x98eb72, 2), (const, 0x72, 4) | inferred |
| 30 | 0x7d3328 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x72, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x72, 4) | inferred |
| 31 | 0x7d3328 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x72, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x72, 4) | inferred |
| 32 | 0x7d3328 | (ram, 0xde880c, 4) = indirect((ram, 0xde880c, 4), (const, 0x72, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (const, 0x72, 4) | inferred |
| 33 | 0x7d3328 | (ram, 0xde9ae0, 4) = indirect((ram, 0xde9ae0, 4), (const, 0x72, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (const, 0x72, 4) | inferred |
| 34 | 0x7d332c | if ((register, 0x4000, 1)) goto (ram, 0x7d333c, 1) |  | (ram, 0x7d333c, 1), (register, 0x4000, 1) | inferred |
| 35 | 0x7d3334 | (unique, 0x22f00, 4) = (ram, 0xde9ae0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xde9ae0, 4), (const, 0x1, 4) | exact |
| 36 | 0x7d333c | (register, 0x4040, 8) = int_sext((ram, 0xde880c, 4)) | (register, 0x4040, 8) | (ram, 0xde880c, 4) | inferred |
| 37 | 0x7d333c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x7d333c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x7d333c | (ram, 0xde9ae0, 4) = phi((ram, 0xde9ae0, 4), (unique, 0x22f00, 4), (ram, 0xde9ae0, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (unique, 0x22f00, 4), (ram, 0xde9ae0, 4) | inferred |
| 40 | 0x7d3344 | (unique, 0x2400, 1) = int_slessequal((register, 0x4040, 8), (register, 0x40b0, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 41 | 0x7d3344 | if ((unique, 0x2400, 1)) goto (ram, 0x7d330c, 1) |  | (ram, 0x7d330c, 1), (unique, 0x2400, 1) | inferred |
| 42 | 0x7d3358 | (register, 0x4048, 4) = int_zext((unique, 0x1000068b, 2)) | (register, 0x4048, 4) | (unique, 0x1000068b, 2) | inferred |
| 43 | 0x7d3358 | (unique, 0x1000068b, 2) = cast((ram, 0x98eb70, 2)) | (unique, 0x1000068b, 2) | (ram, 0x98eb70, 2) | inferred |
| 44 | 0x7d335c | (register, 0x108, 1) = int_equal((ram, 0x98eb70, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0x98eb70, 2), (const, 0xffff, 2) | inferred |
| 45 | 0x7d3360 | if ((register, 0x108, 1)) goto (ram, 0x7d3388, 1) |  | (ram, 0x7d3388, 1), (register, 0x108, 1) | inferred |
| 46 | 0x7d3378 | (register, 0x108, 1) = int_notequal((ram, 0x98eb6c, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0x98eb6c, 2), (const, 0xffff, 2) | inferred |
| 47 | 0x7d337c | (ram, 0x98eb72, 2) = copy((const, 0xffff, 2)) | (ram, 0x98eb72, 2) | (const, 0xffff, 2) | inferred |
| 48 | 0x7d3380 | (ram, 0x98eb70, 2) = copy((ram, 0x98eb6c, 2)) | (ram, 0x98eb70, 2) | (ram, 0x98eb6c, 2) | inferred |
| 49 | 0x7d3384 | if ((register, 0x108, 1)) goto (ram, 0x7d34e0, 1) |  | (ram, 0x7d34e0, 1), (register, 0x108, 1) | inferred |
| 50 | 0x7d3388 | (ram, 0x98eb70, 2) = phi((ram, 0x98eb70, 2), (ram, 0x98eb70, 2)) | (ram, 0x98eb70, 2) | (ram, 0x98eb70, 2), (ram, 0x98eb70, 2) | inferred |
| 51 | 0x7d3388 | (ram, 0x98eb72, 2) = phi((ram, 0x98eb72, 2), (ram, 0x98eb72, 2)) | (ram, 0x98eb72, 2) | (ram, 0x98eb72, 2), (ram, 0x98eb72, 2) | inferred |
| 52 | 0x7d33b8 | (register, 0x4050, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4050, 4) | (const, 0xffffffff, 4) | inferred |
| 53 | 0x7d33c0 | (register, 0x5000, 8) = (const, 0xae, 4)((const, 0x3e800000, 4), (const, 0x4, 1)) | (register, 0x5000, 8) | (const, 0xae, 4), (const, 0x3e800000, 4), (const, 0x4, 1) | inferred |
| 54 | 0x7d33cc | (unique, 0x56300, 4) = int_negate((register, 0x4048, 4)) | (unique, 0x56300, 4) | (register, 0x4048, 4) | inferred |
| 55 | 0x7d33cc | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 56 | 0x7d33cc | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 57 | 0x7d33cc | (ram, 0x98eb6c, 2) = phi((ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2) | inferred |
| 58 | 0x7d33cc | (ram, 0x98eb6e, 2) = phi((ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2)) | (ram, 0x98eb6e, 2) | (ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2) | inferred |
| 59 | 0x7d33cc | (ram, 0x98eb70, 2) = phi((ram, 0x98eb70, 2), (ram, 0x98eb70, 2)) | (ram, 0x98eb70, 2) | (ram, 0x98eb70, 2), (ram, 0x98eb70, 2) | inferred |
| 60 | 0x7d33cc | (ram, 0x98eb72, 2) = phi((ram, 0x98eb72, 2), (ram, 0x98eb72, 2)) | (ram, 0x98eb72, 2) | (ram, 0x98eb72, 2), (ram, 0x98eb72, 2) | inferred |
| 61 | 0x7d33cc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 62 | 0x7d33cc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 63 | 0x7d33cc | (ram, 0xde880c, 4) = phi((ram, 0xde880c, 4), (ram, 0xde880c, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (ram, 0xde880c, 4) | inferred |
| 64 | 0x7d33cc | (ram, 0xde9ae0, 4) = phi((ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4) | inferred |
| 65 | 0x7d33d0 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 66 | 0x7d33d4 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 67 | 0x7d33d4 | if ((unique, 0x31500, 1)) goto (ram, 0x7d34e0, 1) |  | (ram, 0x7d34e0, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x7d33dc | (unique, 0x7c400, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 69 | 0x7d33dc | (register, 0x4088, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4088, 8) | (unique, 0x7c400, 2) | inferred |
| 70 | 0x7d33dc | (register, 0x4088, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4088, 8) | (unique, 0x7c400, 2) | inferred |
| 71 | 0x7d33dc | (register, 0x4088, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4088, 8) | (unique, 0x7c400, 2) | inferred |
| 72 | 0x7d33dc | (register, 0x4088, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4088, 8) | (unique, 0x7c400, 2) | inferred |
| 73 | 0x7d33dc | (register, 0x4088, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4088, 8) | (unique, 0x7c400, 2) | inferred |
| 74 | 0x7d33dc | (register, 0x4088, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4088, 8) | (unique, 0x7c400, 2) | inferred |
| 75 | 0x7d33e0 | (unique, 0x10000213, 8) = ptrsub((const, 0x0, 8), (const, 0xde3ee8, 8)) | (unique, 0x10000213, 8) | (const, 0x0, 8), (const, 0xde3ee8, 8) | inferred |
| 76 | 0x7d33e0 | (register, 0x4008, 8) = ptradd((unique, 0x10000213, 8), (register, 0x4088, 8), (const, 0x12, 8)) | (register, 0x4008, 8) | (unique, 0x10000213, 8), (register, 0x4088, 8), (const, 0x12, 8) | inferred |
| 77 | 0x7d33e4 | (unique, 0x10000203, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000203, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 78 | 0x7d33e4 | (unique, 0x1000035b, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7d33e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000035b, 8), (const, 0x8, 8) | inferred |
| 80 | 0x7d33e8 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0x1000053b, 8) | exact |
| 81 | 0x7d33e8 | (unique, 0x1000053b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000053b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7d33ec | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7d33f0 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 84 | 0x7d33f4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 85 | 0x7d33f4 | (unique, 0x3b500, 8) = phi((unique, 0x1000062b, 8), (unique, 0x10000633, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000062b, 8), (unique, 0x10000633, 8) | inferred |
| 86 | 0x7d33f4 | (unique, 0x1000062b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000062b, 8) | (unique, 0x23700, 8) | inferred |
| 87 | 0x7d33f4 | (unique, 0x10000633, 8) = copy((unique, 0x1000068d, 8)) | (unique, 0x10000633, 8) | (unique, 0x1000068d, 8) | inferred |
| 88 | 0x7d33f4 | (unique, 0x1000068d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000068d, 8) | (unique, 0x23700, 8) | inferred |
| 89 | 0x7d33f8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 90 | 0x7d33f8 | (unique, 0x1000022b, 8) = ptrsub((const, 0x0, 8), (const, 0xde3ee8, 8)) | (unique, 0x1000022b, 8) | (const, 0x0, 8), (const, 0xde3ee8, 8) | inferred |
| 91 | 0x7d33f8 | (unique, 0x10000443, 8) = ptradd((unique, 0x1000022b, 8), (register, 0x4088, 8), (const, 0x12, 8)) | (unique, 0x10000443, 8) | (unique, 0x1000022b, 8), (register, 0x4088, 8), (const, 0x12, 8) | inferred |
| 92 | 0x7d33f8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000443, 8), (const, 0x2, 8) | inferred |
| 93 | 0x7d33fc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100005bb, 8) | exact |
| 94 | 0x7d33fc | (unique, 0x10000543, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000543, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7d33fc | (unique, 0x1000058b, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x0, 8)) | (unique, 0x1000058b, 8) | (unique, 0x10000543, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7d33fc | (unique, 0x100005bb, 8) = ptrsub((unique, 0x1000058b, 8), (const, 0x0, 8)) | (unique, 0x100005bb, 8) | (unique, 0x1000058b, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7d3400 | (register, 0x50c0, 8) = *((const, 0x1b1, 4)) | (register, 0x50c0, 8) | (const, 0x1b1, 4), (unique, 0x10000695, 8) | exact |
| 98 | 0x7d3400 | (unique, 0x1000054b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000054b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7d3400 | (unique, 0x10000593, 8) = ptrsub((unique, 0x1000054b, 8), (const, 0x0, 8)) | (unique, 0x10000593, 8) | (unique, 0x1000054b, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7d3400 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000593, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000593, 8), (const, 0x4, 8) | inferred |
| 101 | 0x7d3400 | (unique, 0x10000695, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000695, 8) | (unique, 0xcb00, 8) | inferred |
| 102 | 0x7d3404 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 103 | 0x7d3404 | (unique, 0x1000024b, 8) = ptrsub((const, 0x0, 8), (const, 0xde3ee8, 8)) | (unique, 0x1000024b, 8) | (const, 0x0, 8), (const, 0xde3ee8, 8) | inferred |
| 104 | 0x7d3404 | (unique, 0x10000453, 8) = ptradd((unique, 0x1000024b, 8), (register, 0x4088, 8), (const, 0x12, 8)) | (unique, 0x10000453, 8) | (unique, 0x1000024b, 8), (register, 0x4088, 8), (const, 0x12, 8) | inferred |
| 105 | 0x7d3404 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000453, 8), (const, 0x4, 8) | inferred |
| 106 | 0x7d340c | (unique, 0x100000aa, 4) = int2float((unique, 0x1000006e, 4)) | (unique, 0x100000aa, 4) | (unique, 0x1000006e, 4) | inferred |
| 107 | 0x7d340c | (unique, 0x1000006e, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x1000006e, 4) | (register, 0x5080, 2) | inferred |
| 108 | 0x7d3410 | (unique, 0x190f00, 4) = float_mult((unique, 0x100000aa, 4), (const, 0x3e800000, 4)) | (unique, 0x190f00, 4) | (unique, 0x100000aa, 4), (const, 0x3e800000, 4) | inferred |
| 109 | 0x7d3410 | (unique, 0x100000ae, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (unique, 0x100000ae, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 110 | 0x7d3414 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 111 | 0x7d3418 | (register, 0x4090, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4090, 4) | (unique, 0x4bb00, 2) | inferred |
| 112 | 0x7d3418 | (register, 0x50a0, 8) = piece((register, 0x4090, 4), (register, 0x4000, 4)) | (register, 0x50a0, 8) | (register, 0x4090, 4), (register, 0x4000, 4) | inferred |
| 113 | 0x7d341c | (register, 0x50a0, 8) = (const, 0xc8, 4)((register, 0x50a0, 8), (const, 0x4, 1)) | (register, 0x50a0, 8) | (const, 0xc8, 4), (register, 0x50a0, 8), (const, 0x4, 1) | inferred |
| 114 | 0x7d3420 | (register, 0x50e0, 2) = *((const, 0x1b1, 4)) | (register, 0x50e0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 115 | 0x7d3420 | (unique, 0x1000026b, 8) = ptrsub((const, 0x0, 8), (const, 0xde3ee8, 8)) | (unique, 0x1000026b, 8) | (const, 0x0, 8), (const, 0xde3ee8, 8) | inferred |
| 116 | 0x7d3420 | (unique, 0x10000463, 8) = ptradd((unique, 0x1000026b, 8), (register, 0x4088, 8), (const, 0x12, 8)) | (unique, 0x10000463, 8) | (unique, 0x1000026b, 8), (register, 0x4088, 8), (const, 0x12, 8) | inferred |
| 117 | 0x7d3420 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000463, 8), (const, 0x6, 8) | inferred |
| 118 | 0x7d3424 | (register, 0x4800, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x4800, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 119 | 0x7d3424 | (register, 0x4804, 4) = float_mult((register, 0x50a4, 4), (register, 0x5004, 4)) | (register, 0x4804, 4) | (register, 0x50a4, 4), (register, 0x5004, 4) | inferred |
| 120 | 0x7d3424 | (register, 0x50c0, 8) = float_sub((register, 0x50c0, 8), (unique, 0x100006ad, 8)) | (register, 0x50c0, 8) | (register, 0x50c0, 8), (unique, 0x100006ad, 8) | inferred |
| 121 | 0x7d3424 | (register, 0x4800, 8) = piece((register, 0x4804, 4), (register, 0x4800, 4)) | (register, 0x4800, 8) | (register, 0x4804, 4), (register, 0x4800, 4) | inferred |
| 122 | 0x7d3424 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 123 | 0x7d3424 | (register, 0x5004, 4) = subpiece((unique, 0x100005db, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x100005db, 8), (const, 0x0, 4) | inferred |
| 124 | 0x7d3424 | (register, 0x50a0, 4) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 125 | 0x7d3424 | (register, 0x50a4, 4) = subpiece((unique, 0x100005e3, 8), (const, 0x0, 4)) | (register, 0x50a4, 4) | (unique, 0x100005e3, 8), (const, 0x0, 4) | inferred |
| 126 | 0x7d3424 | (unique, 0x100005db, 8) = int_right((unique, 0x1000069d, 8), (const, 0x20, 4)) | (unique, 0x100005db, 8) | (unique, 0x1000069d, 8), (const, 0x20, 4) | inferred |
| 127 | 0x7d3424 | (unique, 0x100005e3, 8) = int_right((unique, 0x100006a5, 8), (const, 0x20, 4)) | (unique, 0x100005e3, 8) | (unique, 0x100006a5, 8), (const, 0x20, 4) | inferred |
| 128 | 0x7d3424 | (unique, 0x1000069d, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000069d, 8) | (register, 0x5000, 8) | inferred |
| 129 | 0x7d3424 | (unique, 0x100006a5, 8) = cast((register, 0x50a0, 8)) | (unique, 0x100006a5, 8) | (register, 0x50a0, 8) | inferred |
| 130 | 0x7d3424 | (unique, 0x100006ad, 8) = cast((register, 0x4800, 8)) | (unique, 0x100006ad, 8) | (register, 0x4800, 8) | inferred |
| 131 | 0x7d342c | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 132 | 0x7d342c | (register, 0x50c4, 4) = float_mult((register, 0x50c4, 4), (register, 0x50c4, 4)) | (register, 0x50c4, 4) | (register, 0x50c4, 4), (register, 0x50c4, 4) | inferred |
| 133 | 0x7d342c | (register, 0x50c0, 4) = subpiece((register, 0x50c0, 8), (const, 0x0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 8), (const, 0x0, 4) | inferred |
| 134 | 0x7d342c | (register, 0x50c4, 4) = subpiece((unique, 0x100005eb, 8), (const, 0x0, 4)) | (register, 0x50c4, 4) | (unique, 0x100005eb, 8), (const, 0x0, 4) | inferred |
| 135 | 0x7d342c | (unique, 0x100005eb, 8) = int_right((unique, 0x100006b5, 8), (const, 0x20, 4)) | (unique, 0x100005eb, 8) | (unique, 0x100006b5, 8), (const, 0x20, 4) | inferred |
| 136 | 0x7d342c | (unique, 0x100006b5, 8) = cast((register, 0x50c0, 8)) | (unique, 0x100006b5, 8) | (register, 0x50c0, 8) | inferred |
| 137 | 0x7d3430 | (unique, 0x176400, 4) = float_mult((unique, 0x100000ae, 4), (unique, 0x100000ae, 4)) | (unique, 0x176400, 4) | (unique, 0x100000ae, 4), (unique, 0x100000ae, 4) | inferred |
| 138 | 0x7d3430 | (unique, 0x100000b2, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (unique, 0x100000b2, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 139 | 0x7d3438 | (unique, 0x100000b6, 4) = float_add((unique, 0x100000b2, 4), (register, 0x50c4, 4)) | (unique, 0x100000b6, 4) | (unique, 0x100000b2, 4), (register, 0x50c4, 4) | inferred |
| 140 | 0x7d343c | (register, 0x50c0, 4) = int_sext((register, 0x50e0, 2)) | (register, 0x50c0, 4) | (register, 0x50e0, 2) | inferred |
| 141 | 0x7d3444 | (register, 0x50c0, 4) = int2float((register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4) | inferred |
| 142 | 0x7d344c | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (const, 0x3e800000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x3e800000, 4) | inferred |
| 143 | 0x7d3454 | (unique, 0x100000ba, 4) = float_sqrt((unique, 0x100000b6, 4)) | (unique, 0x100000ba, 4) | (unique, 0x100000b6, 4) | inferred |
| 144 | 0x7d345c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0xbf000000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0xbf000000, 4) | inferred |
| 145 | 0x7d345c | (unique, 0x100000be, 4) = float_add((unique, 0x100000ba, 4), (unique, 0x176400, 4)) | (unique, 0x100000be, 4) | (unique, 0x100000ba, 4), (unique, 0x176400, 4) | inferred |
| 146 | 0x7d3460 | (register, 0x100, 1) = float_lessequal((const, 0x437a0000, 4), (unique, 0x100000be, 4)) | (register, 0x100, 1) | (const, 0x437a0000, 4), (unique, 0x100000be, 4) | inferred |
| 147 | 0x7d3464 | if ((register, 0x100, 1)) goto (ram, 0x7d349c, 1) |  | (ram, 0x7d349c, 1), (register, 0x100, 1) | inferred |
| 148 | 0x7d3468 | (register, 0x4000, 8) = int_sext((ram, 0x98eb72, 2)) | (register, 0x4000, 8) | (ram, 0x98eb72, 2) | inferred |
| 149 | 0x7d3474 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x100006c5, 8) | exact |
| 150 | 0x7d3474 | (unique, 0x1000029b, 8) = ptrsub((const, 0x0, 8), (const, 0xde3ee8, 8)) | (unique, 0x1000029b, 8) | (const, 0x0, 8), (const, 0xde3ee8, 8) | inferred |
| 151 | 0x7d3474 | (unique, 0x10000473, 8) = ptradd((unique, 0x1000029b, 8), (register, 0x4088, 8), (const, 0x12, 8)) | (unique, 0x10000473, 8) | (unique, 0x1000029b, 8), (register, 0x4088, 8), (const, 0x12, 8) | inferred |
| 152 | 0x7d3474 | (register, 0x4088, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x10, 8)) | (register, 0x4088, 8) | (unique, 0x10000473, 8), (const, 0x10, 8) | inferred |
| 153 | 0x7d3474 | (unique, 0x100006c5, 8) = cast((register, 0x4088, 8)) | (unique, 0x100006c5, 8) | (register, 0x4088, 8) | inferred |
| 154 | 0x7d3478 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 155 | 0x7d347c | if ((register, 0x108, 1)) goto (ram, 0x7d34b4, 1) |  | (ram, 0x7d34b4, 1), (register, 0x108, 1) | inferred |
| 156 | 0x7d347c | (register, 0x4090, 4) = int_zext((unique, 0x4a700, 2)) | (register, 0x4090, 4) | (unique, 0x4a700, 2) | inferred |
| 157 | 0x7d3484 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100006d1, 8) | exact |
| 158 | 0x7d3484 | (unique, 0x100002cb, 8) = ptrsub((const, 0x0, 8), (const, 0xde3ee8, 8)) | (unique, 0x100002cb, 8) | (const, 0x0, 8), (const, 0xde3ee8, 8) | inferred |
| 159 | 0x7d3484 | (unique, 0x10000483, 8) = ptradd((unique, 0x100002cb, 8), (register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0x10000483, 8) | (unique, 0x100002cb, 8), (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 160 | 0x7d3484 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000483, 8), (const, 0x10, 8) | inferred |
| 161 | 0x7d3484 | (unique, 0x100006d1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100006d1, 8) | (unique, 0xbe00, 8) | inferred |
| 162 | 0x7d348c | (unique, 0x100001a2, 2) = int_and((unique, 0x4a700, 2), (const, 0x7fff, 2)) | (unique, 0x100001a2, 2) | (unique, 0x4a700, 2), (const, 0x7fff, 2) | inferred |
| 163 | 0x7d348c | (unique, 0x100001a0, 2) = int_and((unique, 0x4a500, 2), (const, 0x8000, 2)) | (unique, 0x100001a0, 2) | (unique, 0x4a500, 2), (const, 0x8000, 2) | inferred |
| 164 | 0x7d348c | (unique, 0x74a00, 2) = int_or((unique, 0x100001a0, 2), (unique, 0x100001a2, 2)) | (unique, 0x74a00, 2) | (unique, 0x100001a0, 2), (unique, 0x100001a2, 2) | inferred |
| 165 | 0x7d3490 | *((unique, 0x100006d9, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100006d9, 8), (unique, 0x74a00, 2) | exact |
| 166 | 0x7d3490 | (ram, 0x98eb6c, 2) = indirect((ram, 0x98eb6c, 2), (const, 0x2cd, 4)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (const, 0x2cd, 4) | inferred |
| 167 | 0x7d3490 | (ram, 0x98eb6e, 2) = indirect((ram, 0x98eb6e, 2), (const, 0x2cd, 4)) | (ram, 0x98eb6e, 2) | (ram, 0x98eb6e, 2), (const, 0x2cd, 4) | inferred |
| 168 | 0x7d3490 | (ram, 0x98eb72, 2) = indirect((ram, 0x98eb72, 2), (const, 0x2cd, 4)) | (ram, 0x98eb72, 2) | (ram, 0x98eb72, 2), (const, 0x2cd, 4) | inferred |
| 169 | 0x7d3490 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2cd, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2cd, 4) | inferred |
| 170 | 0x7d3490 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2cd, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2cd, 4) | inferred |
| 171 | 0x7d3490 | (ram, 0xde880c, 4) = indirect((ram, 0xde880c, 4), (const, 0x2cd, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (const, 0x2cd, 4) | inferred |
| 172 | 0x7d3490 | (ram, 0xde9ae0, 4) = indirect((ram, 0xde9ae0, 4), (const, 0x2cd, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (const, 0x2cd, 4) | inferred |
| 173 | 0x7d3490 | (unique, 0x100002db, 8) = ptrsub((const, 0x0, 8), (const, 0xde3ee8, 8)) | (unique, 0x100002db, 8) | (const, 0x0, 8), (const, 0xde3ee8, 8) | inferred |
| 174 | 0x7d3490 | (unique, 0x10000493, 8) = ptradd((unique, 0x100002db, 8), (register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0x10000493, 8) | (unique, 0x100002db, 8), (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 175 | 0x7d3490 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000493, 8), (const, 0x10, 8) | inferred |
| 176 | 0x7d3490 | (unique, 0x100006d9, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100006d9, 8) | (unique, 0xbe00, 8) | inferred |
| 177 | 0x7d3494 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100006e1, 8) | exact |
| 178 | 0x7d3494 | (register, 0x4090, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4090, 4) | (unique, 0x4a500, 2) | inferred |
| 179 | 0x7d3494 | (unique, 0x100006e1, 8) = cast((register, 0x4088, 8)) | (unique, 0x100006e1, 8) | (register, 0x4088, 8) | inferred |
| 180 | 0x7d3498 | branch((ram, 0x7d34bc, 1)) |  | (ram, 0x7d34bc, 1) | inferred |
| 181 | 0x7d34a0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100006bd, 8) | exact |
| 182 | 0x7d34a0 | (unique, 0x100002ab, 8) = ptrsub((const, 0x0, 8), (const, 0xde3ee8, 8)) | (unique, 0x100002ab, 8) | (const, 0x0, 8), (const, 0xde3ee8, 8) | inferred |
| 183 | 0x7d34a0 | (unique, 0x100004a3, 8) = ptradd((unique, 0x100002ab, 8), (register, 0x4088, 8), (const, 0x12, 8)) | (unique, 0x100004a3, 8) | (unique, 0x100002ab, 8), (register, 0x4088, 8), (const, 0x12, 8) | inferred |
| 184 | 0x7d34a0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004a3, 8), (const, 0x10, 8) | inferred |
| 185 | 0x7d34a0 | (unique, 0x100006bd, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100006bd, 8) | (unique, 0xbe00, 8) | inferred |
| 186 | 0x7d34a8 | (unique, 0x6b300, 4) = int_left((register, 0x4088, 4), (const, 0x11, 4)) | (unique, 0x6b300, 4) | (register, 0x4088, 4), (const, 0x11, 4) | inferred |
| 187 | 0x7d34a8 | (register, 0x4088, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4088, 4) | (unique, 0x4a500, 2) | inferred |
| 188 | 0x7d34ac | (unique, 0x74a00, 2) = subpiece((unique, 0x100005f3, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x100005f3, 4), (const, 0x0, 4) | inferred |
| 189 | 0x7d34ac | (unique, 0x100005f3, 4) = int_sright((unique, 0x6b300, 4), (const, 0x11, 4)) | (unique, 0x100005f3, 4) | (unique, 0x6b300, 4), (const, 0x11, 4) | inferred |
| 190 | 0x7d34b0 | branch((ram, 0x7d34d4, 1)) |  | (ram, 0x7d34d4, 1) | inferred |
| 191 | 0x7d34b0 | (unique, 0x1000067d, 2) = copy((unique, 0x7c400, 2)) | (unique, 0x1000067d, 2) | (unique, 0x7c400, 2) | inferred |
| 192 | 0x7d34b4 | (unique, 0x6b300, 4) = int_left((register, 0x4090, 4), (const, 0x11, 4)) | (unique, 0x6b300, 4) | (register, 0x4090, 4), (const, 0x11, 4) | inferred |
| 193 | 0x7d34b8 | (unique, 0x74a00, 2) = subpiece((unique, 0x100005f7, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x100005f7, 4), (const, 0x0, 4) | inferred |
| 194 | 0x7d34b8 | (unique, 0x100005f7, 4) = int_sright((unique, 0x100006cd, 4), (const, 0x11, 4)) | (unique, 0x100005f7, 4) | (unique, 0x100006cd, 4), (const, 0x11, 4) | inferred |
| 195 | 0x7d34b8 | (unique, 0x100006cd, 4) = cast((unique, 0x6b300, 4)) | (unique, 0x100006cd, 4) | (unique, 0x6b300, 4) | inferred |
| 196 | 0x7d34bc | (register, 0x4090, 4) = phi((register, 0x4090, 4), (register, 0x4090, 4)) | (register, 0x4090, 4) | (register, 0x4090, 4), (register, 0x4090, 4) | inferred |
| 197 | 0x7d34bc | (ram, 0x98eb6c, 2) = phi((ram, 0x98eb6c, 2), (unique, 0x74a00, 2)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (unique, 0x74a00, 2) | inferred |
| 198 | 0x7d34bc | (ram, 0x98eb6e, 2) = phi((ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2)) | (ram, 0x98eb6e, 2) | (ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2) | inferred |
| 199 | 0x7d34bc | (ram, 0x98eb72, 2) = phi((ram, 0x98eb72, 2), (ram, 0x98eb72, 2)) | (ram, 0x98eb72, 2) | (ram, 0x98eb72, 2), (ram, 0x98eb72, 2) | inferred |
| 200 | 0x7d34bc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 201 | 0x7d34bc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 202 | 0x7d34bc | (ram, 0xde880c, 4) = phi((ram, 0xde880c, 4), (ram, 0xde880c, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (ram, 0xde880c, 4) | inferred |
| 203 | 0x7d34bc | (ram, 0xde9ae0, 4) = phi((ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4) | inferred |
| 204 | 0x7d34c4 | (unique, 0x6b300, 4) = int_left((register, 0x4090, 4), (const, 0x11, 4)) | (unique, 0x6b300, 4) | (register, 0x4090, 4), (const, 0x11, 4) | inferred |
| 205 | 0x7d34c4 | (register, 0x4048, 4) = int_sright((unique, 0x6b300, 4), (const, 0x11, 4)) | (register, 0x4048, 4) | (unique, 0x6b300, 4), (const, 0x11, 4) | inferred |
| 206 | 0x7d34c8 | (unique, 0x74a00, 2) = subpiece((unique, 0x100005fb, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x100005fb, 4), (const, 0x0, 4) | inferred |
| 207 | 0x7d34c8 | (unique, 0x100005fb, 4) = int_sright((unique, 0x6b300, 4), (const, 0x11, 4)) | (unique, 0x100005fb, 4) | (unique, 0x6b300, 4), (const, 0x11, 4) | inferred |
| 208 | 0x7d34cc | (unique, 0x100001ba, 2) = int_and((ram, 0x98eb6e, 2), (const, 0x7fff, 2)) | (unique, 0x100001ba, 2) | (ram, 0x98eb6e, 2), (const, 0x7fff, 2) | inferred |
| 209 | 0x7d34cc | (unique, 0x100001b8, 2) = int_and((unique, 0x100001bc, 2), (const, 0x8000, 2)) | (unique, 0x100001b8, 2) | (unique, 0x100001bc, 2), (const, 0x8000, 2) | inferred |
| 210 | 0x7d34cc | (unique, 0x74a00, 2) = int_or((unique, 0x100001b8, 2), (unique, 0x100001ba, 2)) | (unique, 0x74a00, 2) | (unique, 0x100001b8, 2), (unique, 0x100001ba, 2) | inferred |
| 211 | 0x7d34d0 | *((unique, 0x100006e9, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100006e9, 8), (unique, 0x74a00, 2) | exact |
| 212 | 0x7d34d0 | (unique, 0x100001bc, 2) = subpiece((register, 0x4090, 4), (const, 0x0, 4)) | (unique, 0x100001bc, 2) | (register, 0x4090, 4), (const, 0x0, 4) | inferred |
| 213 | 0x7d34d0 | (ram, 0x98eb6c, 2) = indirect((ram, 0x98eb6c, 2), (const, 0x2ec, 4)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (const, 0x2ec, 4) | inferred |
| 214 | 0x7d34d0 | (ram, 0x98eb6e, 2) = indirect((unique, 0x10000679, 2), (const, 0x2ec, 4)) | (ram, 0x98eb6e, 2) | (unique, 0x10000679, 2), (const, 0x2ec, 4) | inferred |
| 215 | 0x7d34d0 | (ram, 0x98eb70, 2) = indirect((unique, 0x74a00, 2), (const, 0x2ec, 4)) | (ram, 0x98eb70, 2) | (unique, 0x74a00, 2), (const, 0x2ec, 4) | inferred |
| 216 | 0x7d34d0 | (ram, 0x98eb72, 2) = indirect((ram, 0x98eb72, 2), (const, 0x2ec, 4)) | (ram, 0x98eb72, 2) | (ram, 0x98eb72, 2), (const, 0x2ec, 4) | inferred |
| 217 | 0x7d34d0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2ec, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2ec, 4) | inferred |
| 218 | 0x7d34d0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2ec, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2ec, 4) | inferred |
| 219 | 0x7d34d0 | (ram, 0xde880c, 4) = indirect((ram, 0xde880c, 4), (const, 0x2ec, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (const, 0x2ec, 4) | inferred |
| 220 | 0x7d34d0 | (ram, 0xde9ae0, 4) = indirect((ram, 0xde9ae0, 4), (const, 0x2ec, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (const, 0x2ec, 4) | inferred |
| 221 | 0x7d34d0 | (unique, 0x10000679, 2) = copy((unique, 0x7c400, 2)) | (unique, 0x10000679, 2) | (unique, 0x7c400, 2) | inferred |
| 222 | 0x7d34d0 | (unique, 0x1000067b, 2) = copy((ram, 0x98eb72, 2)) | (unique, 0x1000067b, 2) | (ram, 0x98eb72, 2) | inferred |
| 223 | 0x7d34d0 | (unique, 0x100006e9, 8) = cast((register, 0x4088, 8)) | (unique, 0x100006e9, 8) | (register, 0x4088, 8) | inferred |
| 224 | 0x7d34d4 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 225 | 0x7d34d4 | (unique, 0x6b300, 4) = phi((unique, 0x6b300, 4), (unique, 0x6b300, 4)) | (unique, 0x6b300, 4) | (unique, 0x6b300, 4), (unique, 0x6b300, 4) | inferred |
| 226 | 0x7d34d4 | (ram, 0x98eb6c, 2) = phi((ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2) | inferred |
| 227 | 0x7d34d4 | (ram, 0x98eb6e, 2) = phi((ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2)) | (ram, 0x98eb6e, 2) | (ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2) | inferred |
| 228 | 0x7d34d4 | (ram, 0x98eb70, 2) = phi((ram, 0x98eb70, 2), (unique, 0x74a00, 2)) | (ram, 0x98eb70, 2) | (ram, 0x98eb70, 2), (unique, 0x74a00, 2) | inferred |
| 229 | 0x7d34d4 | (ram, 0x98eb72, 2) = phi((unique, 0x1000067b, 2), (unique, 0x1000067d, 2)) | (ram, 0x98eb72, 2) | (unique, 0x1000067b, 2), (unique, 0x1000067d, 2) | inferred |
| 230 | 0x7d34d4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 231 | 0x7d34d4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 232 | 0x7d34d4 | (ram, 0xde880c, 4) = phi((ram, 0xde880c, 4), (ram, 0xde880c, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (ram, 0xde880c, 4) | inferred |
| 233 | 0x7d34d4 | (ram, 0xde9ae0, 4) = phi((ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4) | inferred |
| 234 | 0x7d34dc | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (const, 0xf, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 235 | 0x7d34dc | if ((unique, 0x2400, 1)) goto (ram, 0x7d33cc, 1) |  | (ram, 0x7d33cc, 1), (unique, 0x2400, 1) | inferred |
| 236 | 0x7d34e0 | (ram, 0x98eb6c, 2) = phi((ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2) | inferred |
| 237 | 0x7d34e0 | (ram, 0x98eb6e, 2) = phi((ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2)) | (ram, 0x98eb6e, 2) | (ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2) | inferred |
| 238 | 0x7d34e0 | (ram, 0x98eb70, 2) = phi((ram, 0x98eb70, 2), (ram, 0x98eb70, 2), (ram, 0x98eb70, 2)) | (ram, 0x98eb70, 2) | (ram, 0x98eb70, 2), (ram, 0x98eb70, 2), (ram, 0x98eb70, 2) | inferred |
| 239 | 0x7d34e0 | (ram, 0x98eb72, 2) = phi((ram, 0x98eb72, 2), (ram, 0x98eb72, 2), (ram, 0x98eb72, 2)) | (ram, 0x98eb72, 2) | (ram, 0x98eb72, 2), (ram, 0x98eb72, 2), (ram, 0x98eb72, 2) | inferred |
| 240 | 0x7d34e0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 241 | 0x7d34e0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 242 | 0x7d34e0 | (ram, 0xde880c, 4) = phi((ram, 0xde880c, 4), (ram, 0xde880c, 4), (ram, 0xde880c, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (ram, 0xde880c, 4), (ram, 0xde880c, 4) | inferred |
| 243 | 0x7d34e0 | (ram, 0xde9ae0, 4) = phi((ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4) | inferred |
| 244 | 0x7d34e8 | (register, 0x4048, 4) = int_zext((unique, 0x100006f1, 2)) | (register, 0x4048, 4) | (unique, 0x100006f1, 2) | inferred |
| 245 | 0x7d34e8 | (unique, 0x100006f1, 2) = cast((ram, 0x98eb6e, 2)) | (unique, 0x100006f1, 2) | (ram, 0x98eb6e, 2) | inferred |
| 246 | 0x7d34f0 | (register, 0x108, 1) = int_notequal((ram, 0x98eb6e, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0x98eb6e, 2), (const, 0xffff, 2) | inferred |
| 247 | 0x7d34f4 | if ((register, 0x108, 1)) goto (ram, 0x7d3670, 1) |  | (ram, 0x7d3670, 1), (register, 0x108, 1) | inferred |
| 248 | 0x7d3520 | (register, 0x4098, 4) = copy((const, 0xffff, 4)) | (register, 0x4098, 4) | (const, 0xffff, 4) | inferred |
| 249 | 0x7d3528 | (register, 0x5100, 8) = (const, 0xae, 4)((const, 0x3e800000, 4), (const, 0x4, 1)) | (register, 0x5100, 8) | (const, 0xae, 4), (const, 0x3e800000, 4), (const, 0x4, 1) | inferred |
| 250 | 0x7d3530 | (unique, 0x1000064b, 4) = copy((register, 0x4098, 4)) | (unique, 0x1000064b, 4) | (register, 0x4098, 4) | inferred |
| 251 | 0x7d3530 | (unique, 0x10000653, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000653, 4) | (register, 0x4048, 4) | inferred |
| 252 | 0x7d3534 | (register, 0x4040, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4040, 8) | (unique, 0x7c400, 2) | inferred |
| 253 | 0x7d3534 | (unique, 0x7c400, 2) = subpiece((register, 0x4098, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 254 | 0x7d3534 | (register, 0x4098, 4) = phi((unique, 0x1000064b, 4), (unique, 0x1000064f, 4)) | (register, 0x4098, 4) | (unique, 0x1000064b, 4), (unique, 0x1000064f, 4) | inferred |
| 255 | 0x7d3534 | (register, 0x4048, 4) = phi((unique, 0x10000653, 4), (unique, 0x10000657, 4)) | (register, 0x4048, 4) | (unique, 0x10000653, 4), (unique, 0x10000657, 4) | inferred |
| 256 | 0x7d3534 | (ram, 0x98eb6c, 2) = phi((ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2) | inferred |
| 257 | 0x7d3534 | (ram, 0x98eb6e, 2) = phi((ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2)) | (ram, 0x98eb6e, 2) | (ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2) | inferred |
| 258 | 0x7d3534 | (ram, 0x98eb70, 2) = phi((ram, 0x98eb70, 2), (ram, 0x98eb70, 2)) | (ram, 0x98eb70, 2) | (ram, 0x98eb70, 2), (ram, 0x98eb70, 2) | inferred |
| 259 | 0x7d3534 | (ram, 0x98eb72, 2) = phi((ram, 0x98eb72, 2), (ram, 0x98eb72, 2)) | (ram, 0x98eb72, 2) | (ram, 0x98eb72, 2), (ram, 0x98eb72, 2) | inferred |
| 260 | 0x7d3534 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 261 | 0x7d3534 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 262 | 0x7d3534 | (ram, 0xde880c, 4) = phi((ram, 0xde880c, 4), (ram, 0xde880c, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (ram, 0xde880c, 4) | inferred |
| 263 | 0x7d3534 | (ram, 0xde9ae0, 4) = phi((ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4) | inferred |
| 264 | 0x7d353c | (unique, 0x100002bb, 8) = ptrsub((const, 0x0, 8), (const, 0xde3ee8, 8)) | (unique, 0x100002bb, 8) | (const, 0x0, 8), (const, 0xde3ee8, 8) | inferred |
| 265 | 0x7d353c | (unique, 0x100004b3, 8) = ptradd((unique, 0x100002bb, 8), (register, 0x4040, 8), (const, 0x12, 8)) | (unique, 0x100004b3, 8) | (unique, 0x100002bb, 8), (register, 0x4040, 8), (const, 0x12, 8) | inferred |
| 266 | 0x7d353c | (unique, 0x23700, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100004b3, 8), (const, 0x10, 8) | inferred |
| 267 | 0x7d3544 | (register, 0x4040, 8) = int_sext((ram, 0xde9ae0, 4)) | (register, 0x4040, 8) | (ram, 0xde9ae0, 4) | inferred |
| 268 | 0x7d3544 | (register, 0x40b0, 4) = phi((register, 0x4048, 4), (unique, 0x6b300, 4)) | (register, 0x40b0, 4) | (register, 0x4048, 4), (unique, 0x6b300, 4) | inferred |
| 269 | 0x7d3544 | (ram, 0x98eb6c, 2) = phi((ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2) | inferred |
| 270 | 0x7d3544 | (ram, 0x98eb6e, 2) = phi((ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2)) | (ram, 0x98eb6e, 2) | (ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2) | inferred |
| 271 | 0x7d3544 | (ram, 0x98eb70, 2) = phi((ram, 0x98eb70, 2), (ram, 0x98eb70, 2)) | (ram, 0x98eb70, 2) | (ram, 0x98eb70, 2), (ram, 0x98eb70, 2) | inferred |
| 272 | 0x7d3544 | (ram, 0x98eb72, 2) = phi((ram, 0x98eb72, 2), (ram, 0x98eb72, 2)) | (ram, 0x98eb72, 2) | (ram, 0x98eb72, 2), (ram, 0x98eb72, 2) | inferred |
| 273 | 0x7d3544 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 274 | 0x7d3544 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 275 | 0x7d3544 | (ram, 0xde880c, 4) = phi((ram, 0xde880c, 4), (ram, 0xde880c, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (ram, 0xde880c, 4) | inferred |
| 276 | 0x7d3544 | (ram, 0xde9ae0, 4) = phi((ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4) | inferred |
| 277 | 0x7d3548 | (unique, 0x7c400, 2) = subpiece((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 278 | 0x7d3548 | (register, 0x40c0, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x40c0, 8) | (unique, 0x7c400, 2) | inferred |
| 279 | 0x7d3548 | (register, 0x40c0, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x40c0, 8) | (unique, 0x7c400, 2) | inferred |
| 280 | 0x7d3548 | (register, 0x40c0, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x40c0, 8) | (unique, 0x7c400, 2) | inferred |
| 281 | 0x7d3548 | (register, 0x40c0, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x40c0, 8) | (unique, 0x7c400, 2) | inferred |
| 282 | 0x7d3548 | (register, 0x40c0, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x40c0, 8) | (unique, 0x7c400, 2) | inferred |
| 283 | 0x7d3548 | (register, 0x40c0, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x40c0, 8) | (unique, 0x7c400, 2) | inferred |
| 284 | 0x7d3548 | (register, 0x40c0, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x40c0, 8) | (unique, 0x7c400, 2) | inferred |
| 285 | 0x7d3550 | (unique, 0x2800, 1) = int_sless((ram, 0xde9ae0, 4), (const, 0x1c, 4)) | (unique, 0x2800, 1) | (ram, 0xde9ae0, 4), (const, 0x1c, 4) | inferred |
| 286 | 0x7d3550 | if ((unique, 0x2800, 1)) goto (ram, 0x7d3574, 1) |  | (ram, 0x7d3574, 1), (unique, 0x2800, 1) | inferred |
| 287 | 0x7d3558 | (unique, 0x1000021b, 8) = ptrsub((const, 0x0, 8), (const, 0xde3ee8, 8)) | (unique, 0x1000021b, 8) | (const, 0x0, 8), (const, 0xde3ee8, 8) | inferred |
| 288 | 0x7d3558 | (register, 0x4000, 8) = ptradd((unique, 0x1000021b, 8), (register, 0x40c0, 8), (const, 0x12, 8)) | (register, 0x4000, 8) | (unique, 0x1000021b, 8), (register, 0x40c0, 8), (const, 0x12, 8) | inferred |
| 289 | 0x7d355c | (unique, 0x10000303, 8) = ptrsub((const, 0x0, 8), (const, 0xde8810, 8)) | (unique, 0x10000303, 8) | (const, 0x0, 8), (const, 0xde8810, 8) | inferred |
| 290 | 0x7d355c | (register, 0x4008, 8) = ptradd((unique, 0x10000303, 8), (register, 0x4040, 8), (const, 0xac, 8)) | (register, 0x4008, 8) | (unique, 0x10000303, 8), (register, 0x4040, 8), (const, 0xac, 8) | inferred |
| 291 | 0x7d3560 | (register, 0x4000, 1) = (ram, 0x7d37fc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x7d37fc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 292 | 0x7d3560 | (ram, 0x98eb6c, 2) = indirect((ram, 0x98eb6c, 2), (const, 0x35d, 4)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (const, 0x35d, 4) | inferred |
| 293 | 0x7d3560 | (ram, 0x98eb6e, 2) = indirect((ram, 0x98eb6e, 2), (const, 0x35d, 4)) | (ram, 0x98eb6e, 2) | (ram, 0x98eb6e, 2), (const, 0x35d, 4) | inferred |
| 294 | 0x7d3560 | (ram, 0x98eb70, 2) = indirect((ram, 0x98eb70, 2), (const, 0x35d, 4)) | (ram, 0x98eb70, 2) | (ram, 0x98eb70, 2), (const, 0x35d, 4) | inferred |
| 295 | 0x7d3560 | (ram, 0x98eb72, 2) = indirect((ram, 0x98eb72, 2), (const, 0x35d, 4)) | (ram, 0x98eb72, 2) | (ram, 0x98eb72, 2), (const, 0x35d, 4) | inferred |
| 296 | 0x7d3560 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x35d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x35d, 4) | inferred |
| 297 | 0x7d3560 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x35d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x35d, 4) | inferred |
| 298 | 0x7d3560 | (ram, 0xde880c, 4) = indirect((ram, 0xde880c, 4), (const, 0x35d, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (const, 0x35d, 4) | inferred |
| 299 | 0x7d3560 | (ram, 0xde9ae0, 4) = indirect((ram, 0xde9ae0, 4), (const, 0x35d, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (const, 0x35d, 4) | inferred |
| 300 | 0x7d3564 | if ((register, 0x4000, 1)) goto (ram, 0x7d3574, 1) |  | (ram, 0x7d3574, 1), (register, 0x4000, 1) | inferred |
| 301 | 0x7d356c | (unique, 0x22f00, 4) = (ram, 0xde9ae0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xde9ae0, 4), (const, 0x1, 4) | exact |
| 302 | 0x7d3574 | (ram, 0x98eb6c, 2) = phi((ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2) | inferred |
| 303 | 0x7d3574 | (ram, 0x98eb6e, 2) = phi((ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2)) | (ram, 0x98eb6e, 2) | (ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2) | inferred |
| 304 | 0x7d3574 | (ram, 0x98eb70, 2) = phi((ram, 0x98eb70, 2), (ram, 0x98eb70, 2), (ram, 0x98eb70, 2)) | (ram, 0x98eb70, 2) | (ram, 0x98eb70, 2), (ram, 0x98eb70, 2), (ram, 0x98eb70, 2) | inferred |
| 305 | 0x7d3574 | (ram, 0x98eb72, 2) = phi((ram, 0x98eb72, 2), (ram, 0x98eb72, 2), (ram, 0x98eb72, 2)) | (ram, 0x98eb72, 2) | (ram, 0x98eb72, 2), (ram, 0x98eb72, 2), (ram, 0x98eb72, 2) | inferred |
| 306 | 0x7d3574 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 307 | 0x7d3574 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 308 | 0x7d3574 | (ram, 0xde880c, 4) = phi((ram, 0xde880c, 4), (ram, 0xde880c, 4), (ram, 0xde880c, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (ram, 0xde880c, 4), (ram, 0xde880c, 4) | inferred |
| 309 | 0x7d3574 | (ram, 0xde9ae0, 4) = phi((ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4), (unique, 0x22f00, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4), (unique, 0x22f00, 4) | inferred |
| 310 | 0x7d357c | (unique, 0x10000223, 8) = ptrsub((const, 0x0, 8), (const, 0xde3ee8, 8)) | (unique, 0x10000223, 8) | (const, 0x0, 8), (const, 0xde3ee8, 8) | inferred |
| 311 | 0x7d357c | (register, 0x4040, 8) = ptradd((unique, 0x10000223, 8), (register, 0x40c0, 8), (const, 0x12, 8)) | (register, 0x4040, 8) | (unique, 0x10000223, 8), (register, 0x40c0, 8), (const, 0x12, 8) | inferred |
| 312 | 0x7d3580 | (unique, 0x1000020b, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000020b, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 313 | 0x7d3580 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 314 | 0x7d3580 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003d3, 8), (const, 0x8, 8) | inferred |
| 315 | 0x7d3584 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0x10000563, 8) | exact |
| 316 | 0x7d3584 | (unique, 0x10000563, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000563, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 317 | 0x7d3588 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 318 | 0x7d358c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 319 | 0x7d3590 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 320 | 0x7d3590 | (unique, 0x3b500, 8) = phi((unique, 0x1000061b, 8), (unique, 0x10000623, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000061b, 8), (unique, 0x10000623, 8) | inferred |
| 321 | 0x7d3590 | (unique, 0x1000061b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000061b, 8) | (unique, 0x23700, 8) | inferred |
| 322 | 0x7d3590 | (unique, 0x10000623, 8) = copy((unique, 0x100006f3, 8)) | (unique, 0x10000623, 8) | (unique, 0x100006f3, 8) | inferred |
| 323 | 0x7d3590 | (unique, 0x100006f3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006f3, 8) | (unique, 0x23700, 8) | inferred |
| 324 | 0x7d3594 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 325 | 0x7d3594 | (unique, 0x1000023b, 8) = ptrsub((const, 0x0, 8), (const, 0xde3ee8, 8)) | (unique, 0x1000023b, 8) | (const, 0x0, 8), (const, 0xde3ee8, 8) | inferred |
| 326 | 0x7d3594 | (unique, 0x100004c3, 8) = ptradd((unique, 0x1000023b, 8), (register, 0x40c0, 8), (const, 0x12, 8)) | (unique, 0x100004c3, 8) | (unique, 0x1000023b, 8), (register, 0x40c0, 8), (const, 0x12, 8) | inferred |
| 327 | 0x7d3594 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004c3, 8), (const, 0x2, 8) | inferred |
| 328 | 0x7d3598 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100005cb, 8) | exact |
| 329 | 0x7d3598 | (unique, 0x1000056b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000056b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 330 | 0x7d3598 | (unique, 0x100005a3, 8) = ptrsub((unique, 0x1000056b, 8), (const, 0x0, 8)) | (unique, 0x100005a3, 8) | (unique, 0x1000056b, 8), (const, 0x0, 8) | inferred |
| 331 | 0x7d3598 | (unique, 0x100005cb, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0x0, 8)) | (unique, 0x100005cb, 8) | (unique, 0x100005a3, 8), (const, 0x0, 8) | inferred |
| 332 | 0x7d359c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 333 | 0x7d359c | (unique, 0x1000025b, 8) = ptrsub((const, 0x0, 8), (const, 0xde3ee8, 8)) | (unique, 0x1000025b, 8) | (const, 0x0, 8), (const, 0xde3ee8, 8) | inferred |
| 334 | 0x7d359c | (unique, 0x100004d3, 8) = ptradd((unique, 0x1000025b, 8), (register, 0x40c0, 8), (const, 0x12, 8)) | (unique, 0x100004d3, 8) | (unique, 0x1000025b, 8), (register, 0x40c0, 8), (const, 0x12, 8) | inferred |
| 335 | 0x7d359c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004d3, 8), (const, 0x4, 8) | inferred |
| 336 | 0x7d35a0 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 337 | 0x7d35a4 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 338 | 0x7d35a8 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100006fb, 8) | exact |
| 339 | 0x7d35a8 | (unique, 0x10000573, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000573, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 340 | 0x7d35a8 | (unique, 0x100005ab, 8) = ptrsub((unique, 0x10000573, 8), (const, 0x0, 8)) | (unique, 0x100005ab, 8) | (unique, 0x10000573, 8), (const, 0x0, 8) | inferred |
| 341 | 0x7d35a8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100005ab, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005ab, 8), (const, 0x4, 8) | inferred |
| 342 | 0x7d35a8 | (unique, 0x100006fb, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100006fb, 8) | (unique, 0xcb00, 8) | inferred |
| 343 | 0x7d35ac | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 344 | 0x7d35ac | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 345 | 0x7d35b0 | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 346 | 0x7d35b4 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 347 | 0x7d35b4 | (register, 0x5040, 8) = piece((register, 0x4050, 4), (register, 0x4058, 4)) | (register, 0x5040, 8) | (register, 0x4050, 4), (register, 0x4058, 4) | inferred |
| 348 | 0x7d35b8 | (register, 0x5040, 8) = (const, 0xc8, 4)((register, 0x5040, 8), (const, 0x4, 1)) | (register, 0x5040, 8) | (const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1) | inferred |
| 349 | 0x7d35bc | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 350 | 0x7d35bc | (unique, 0x1000027b, 8) = ptrsub((const, 0x0, 8), (const, 0xde3ee8, 8)) | (unique, 0x1000027b, 8) | (const, 0x0, 8), (const, 0xde3ee8, 8) | inferred |
| 351 | 0x7d35bc | (unique, 0x100004e3, 8) = ptradd((unique, 0x1000027b, 8), (register, 0x40c0, 8), (const, 0x12, 8)) | (unique, 0x100004e3, 8) | (unique, 0x1000027b, 8), (register, 0x40c0, 8), (const, 0x12, 8) | inferred |
| 352 | 0x7d35bc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004e3, 8), (const, 0x6, 8) | inferred |
| 353 | 0x7d35c0 | (register, 0x4800, 4) = float_mult((register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x4800, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 354 | 0x7d35c0 | (register, 0x4804, 4) = float_mult((register, 0x5044, 4), (register, 0x5104, 4)) | (register, 0x4804, 4) | (register, 0x5044, 4), (register, 0x5104, 4) | inferred |
| 355 | 0x7d35c0 | (register, 0x5060, 8) = float_sub((register, 0x5060, 8), (unique, 0x10000713, 8)) | (register, 0x5060, 8) | (register, 0x5060, 8), (unique, 0x10000713, 8) | inferred |
| 356 | 0x7d35c0 | (register, 0x4800, 8) = piece((register, 0x4804, 4), (register, 0x4800, 4)) | (register, 0x4800, 8) | (register, 0x4804, 4), (register, 0x4800, 4) | inferred |
| 357 | 0x7d35c0 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 358 | 0x7d35c0 | (register, 0x5044, 4) = subpiece((unique, 0x100005ff, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x100005ff, 8), (const, 0x0, 4) | inferred |
| 359 | 0x7d35c0 | (register, 0x5100, 4) = subpiece((register, 0x5100, 8), (const, 0x0, 4)) | (register, 0x5100, 4) | (register, 0x5100, 8), (const, 0x0, 4) | inferred |
| 360 | 0x7d35c0 | (register, 0x5104, 4) = subpiece((unique, 0x10000607, 8), (const, 0x0, 4)) | (register, 0x5104, 4) | (unique, 0x10000607, 8), (const, 0x0, 4) | inferred |
| 361 | 0x7d35c0 | (unique, 0x100005ff, 8) = int_right((unique, 0x10000703, 8), (const, 0x20, 4)) | (unique, 0x100005ff, 8) | (unique, 0x10000703, 8), (const, 0x20, 4) | inferred |
| 362 | 0x7d35c0 | (unique, 0x10000607, 8) = int_right((unique, 0x1000070b, 8), (const, 0x20, 4)) | (unique, 0x10000607, 8) | (unique, 0x1000070b, 8), (const, 0x20, 4) | inferred |
| 363 | 0x7d35c0 | (unique, 0x10000703, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000703, 8) | (register, 0x5040, 8) | inferred |
| 364 | 0x7d35c0 | (unique, 0x1000070b, 8) = cast((register, 0x5100, 8)) | (unique, 0x1000070b, 8) | (register, 0x5100, 8) | inferred |
| 365 | 0x7d35c0 | (unique, 0x10000713, 8) = cast((register, 0x4800, 8)) | (unique, 0x10000713, 8) | (register, 0x4800, 8) | inferred |
| 366 | 0x7d35c4 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 367 | 0x7d35c4 | (unique, 0x1000028b, 8) = ptrsub((const, 0x0, 8), (const, 0xde3ee8, 8)) | (unique, 0x1000028b, 8) | (const, 0x0, 8), (const, 0xde3ee8, 8) | inferred |
| 368 | 0x7d35c4 | (unique, 0x100004f3, 8) = ptradd((unique, 0x1000028b, 8), (register, 0x40c0, 8), (const, 0x12, 8)) | (unique, 0x100004f3, 8) | (unique, 0x1000028b, 8), (register, 0x40c0, 8), (const, 0x12, 8) | inferred |
| 369 | 0x7d35c4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004f3, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004f3, 8), (const, 0x8, 8) | inferred |
| 370 | 0x7d35c8 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 371 | 0x7d35c8 | (register, 0x5064, 4) = float_mult((register, 0x5064, 4), (register, 0x5064, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (register, 0x5064, 4) | inferred |
| 372 | 0x7d35c8 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 373 | 0x7d35c8 | (register, 0x5064, 4) = subpiece((unique, 0x1000060f, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x1000060f, 8), (const, 0x0, 4) | inferred |
| 374 | 0x7d35c8 | (unique, 0x1000060f, 8) = int_right((unique, 0x1000071b, 8), (const, 0x20, 4)) | (unique, 0x1000060f, 8) | (unique, 0x1000071b, 8), (const, 0x20, 4) | inferred |
| 375 | 0x7d35c8 | (unique, 0x1000071b, 8) = cast((register, 0x5060, 8)) | (unique, 0x1000071b, 8) | (register, 0x5060, 8) | inferred |
| 376 | 0x7d35d0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 377 | 0x7d35d0 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 378 | 0x7d35d4 | (register, 0x5040, 4) = int_sext((register, 0x5040, 2)) | (register, 0x5040, 4) | (register, 0x5040, 2) | inferred |
| 379 | 0x7d35dc | (unique, 0x10000058, 4) = int2float((unique, 0x10000030, 4)) | (unique, 0x10000058, 4) | (unique, 0x10000030, 4) | inferred |
| 380 | 0x7d35dc | (unique, 0x10000030, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000030, 4) | (register, 0x5020, 2) | inferred |
| 381 | 0x7d35e0 | (register, 0x5040, 4) = int2float((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 382 | 0x7d35e4 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x10000723, 8) | exact |
| 383 | 0x7d35e4 | (unique, 0x100002eb, 8) = ptrsub((const, 0x0, 8), (const, 0xde3ee8, 8)) | (unique, 0x100002eb, 8) | (const, 0x0, 8), (const, 0xde3ee8, 8) | inferred |
| 384 | 0x7d35e4 | (unique, 0x10000503, 8) = ptradd((unique, 0x100002eb, 8), (register, 0x40c0, 8), (const, 0x12, 8)) | (unique, 0x10000503, 8) | (unique, 0x100002eb, 8), (register, 0x40c0, 8), (const, 0x12, 8) | inferred |
| 385 | 0x7d35e4 | (register, 0x4040, 8) = ptrsub((unique, 0x10000503, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x10000503, 8), (const, 0x10, 8) | inferred |
| 386 | 0x7d35e4 | (unique, 0x10000723, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000723, 8) | (register, 0x4040, 8) | inferred |
| 387 | 0x7d35e8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5064, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5064, 4) | inferred |
| 388 | 0x7d35ec | (unique, 0x1000005c, 4) = float_mult((unique, 0x10000058, 4), (const, 0x3e800000, 4)) | (unique, 0x1000005c, 4) | (unique, 0x10000058, 4), (const, 0x3e800000, 4) | inferred |
| 389 | 0x7d35f0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3e800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e800000, 4) | inferred |
| 390 | 0x7d35f4 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 391 | 0x7d35f8 | (unique, 0x177b00, 1) = float_lessequal((unique, 0x1000005c, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (unique, 0x1000005c, 4), (register, 0x5040, 4) | inferred |
| 392 | 0x7d35f8 | if ((unique, 0x177b00, 1)) goto (ram, 0x7d35fc, 1) |  | (ram, 0x7d35fc, 1), (unique, 0x177b00, 1) | inferred |
| 393 | 0x7d35f8 | (unique, 0x1000066f, 4) = copy((unique, 0x1000005c, 4)) | (unique, 0x1000066f, 4) | (unique, 0x1000005c, 4) | inferred |
| 394 | 0x7d35f8 | (unique, 0x10000673, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000673, 4) | (register, 0x5040, 4) | inferred |
| 395 | 0x7d35fc | (unique, 0x176400, 4) = float_mult((unique, 0x100001c6, 4), (const, 0xbf000000, 4)) | (unique, 0x176400, 4) | (unique, 0x100001c6, 4), (const, 0xbf000000, 4) | inferred |
| 396 | 0x7d35fc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 397 | 0x7d35fc | (unique, 0x100001c6, 4) = phi((unique, 0x1000066f, 4), (unique, 0x10000673, 4)) | (unique, 0x100001c6, 4) | (unique, 0x1000066f, 4), (unique, 0x10000673, 4) | inferred |
| 398 | 0x7d3600 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x437a0000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x437a0000, 4) | inferred |
| 399 | 0x7d3604 | (unique, 0x6b300, 4) = int_left((register, 0x4050, 4), (const, 0x11, 4)) | (unique, 0x6b300, 4) | (register, 0x4050, 4), (const, 0x11, 4) | inferred |
| 400 | 0x7d3604 | (unique, 0x6b300, 4) = int_sright((unique, 0x1000072b, 4), (const, 0x11, 4)) | (unique, 0x6b300, 4) | (unique, 0x1000072b, 4), (const, 0x11, 4) | inferred |
| 401 | 0x7d3604 | (register, 0x4050, 4) = int_zext((unique, 0x4a700, 2)) | (register, 0x4050, 4) | (unique, 0x4a700, 2) | inferred |
| 402 | 0x7d3604 | (unique, 0x1000072b, 4) = cast((unique, 0x6b300, 4)) | (unique, 0x1000072b, 4) | (unique, 0x6b300, 4) | inferred |
| 403 | 0x7d3608 | if ((register, 0x100, 1)) goto (ram, 0x7d3664, 1) |  | (ram, 0x7d3664, 1), (register, 0x100, 1) | inferred |
| 404 | 0x7d360c | (unique, 0x56300, 4) = int_negate((register, 0x4098, 4)) | (unique, 0x56300, 4) | (register, 0x4098, 4) | inferred |
| 405 | 0x7d3610 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 406 | 0x7d3614 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 407 | 0x7d3614 | if ((unique, 0x31500, 1)) goto (ram, 0x7d3630, 1) |  | (ram, 0x7d3630, 1), (unique, 0x31500, 1) | inferred |
| 408 | 0x7d3618 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000733, 8) | exact |
| 409 | 0x7d3618 | (unique, 0x10000733, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000733, 8) | (unique, 0x23700, 8) | inferred |
| 410 | 0x7d3620 | (unique, 0x100001cc, 2) = int_and((unique, 0x4a700, 2), (const, 0x7fff, 2)) | (unique, 0x100001cc, 2) | (unique, 0x4a700, 2), (const, 0x7fff, 2) | inferred |
| 411 | 0x7d3620 | (unique, 0x100001ca, 2) = int_and((unique, 0x4a500, 2), (const, 0x8000, 2)) | (unique, 0x100001ca, 2) | (unique, 0x4a500, 2), (const, 0x8000, 2) | inferred |
| 412 | 0x7d3620 | (unique, 0x74a00, 2) = int_or((unique, 0x100001ca, 2), (unique, 0x100001cc, 2)) | (unique, 0x74a00, 2) | (unique, 0x100001ca, 2), (unique, 0x100001cc, 2) | inferred |
| 413 | 0x7d3624 | *((unique, 0x1000073b, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000073b, 8), (unique, 0x74a00, 2) | exact |
| 414 | 0x7d3624 | (ram, 0x98eb6c, 2) = indirect((ram, 0x98eb6c, 2), (const, 0x442, 4)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (const, 0x442, 4) | inferred |
| 415 | 0x7d3624 | (ram, 0x98eb6e, 2) = indirect((ram, 0x98eb6e, 2), (const, 0x442, 4)) | (ram, 0x98eb6e, 2) | (ram, 0x98eb6e, 2), (const, 0x442, 4) | inferred |
| 416 | 0x7d3624 | (ram, 0x98eb70, 2) = indirect((ram, 0x98eb70, 2), (const, 0x442, 4)) | (ram, 0x98eb70, 2) | (ram, 0x98eb70, 2), (const, 0x442, 4) | inferred |
| 417 | 0x7d3624 | (ram, 0x98eb72, 2) = indirect((ram, 0x98eb72, 2), (const, 0x442, 4)) | (ram, 0x98eb72, 2) | (ram, 0x98eb72, 2), (const, 0x442, 4) | inferred |
| 418 | 0x7d3624 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x442, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x442, 4) | inferred |
| 419 | 0x7d3624 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x442, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x442, 4) | inferred |
| 420 | 0x7d3624 | (ram, 0xde880c, 4) = indirect((ram, 0xde880c, 4), (const, 0x442, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (const, 0x442, 4) | inferred |
| 421 | 0x7d3624 | (ram, 0xde9ae0, 4) = indirect((ram, 0xde9ae0, 4), (const, 0x442, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (const, 0x442, 4) | inferred |
| 422 | 0x7d3624 | (unique, 0x1000073b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000073b, 8) | (unique, 0x23700, 8) | inferred |
| 423 | 0x7d3628 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000743, 8) | exact |
| 424 | 0x7d3628 | (unique, 0x10000743, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000743, 8) | (register, 0x4040, 8) | inferred |
| 425 | 0x7d362c | branch((ram, 0x7d363c, 1)) |  | (ram, 0x7d363c, 1) | inferred |
| 426 | 0x7d3638 | (unique, 0x74a00, 2) = subpiece((unique, 0x10000617, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x10000617, 4), (const, 0x0, 4) | inferred |
| 427 | 0x7d3638 | (unique, 0x10000617, 4) = int_sright((unique, 0x1000072f, 4), (const, 0x11, 4)) | (unique, 0x10000617, 4) | (unique, 0x1000072f, 4), (const, 0x11, 4) | inferred |
| 428 | 0x7d3638 | (unique, 0x1000072f, 4) = cast((unique, 0x6b300, 4)) | (unique, 0x1000072f, 4) | (unique, 0x6b300, 4) | inferred |
| 429 | 0x7d363c | (unique, 0x10000156, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a700, 2)) | (unique, 0x10000156, 2) | (unique, 0x4a500, 2), (unique, 0x4a700, 2) | inferred |
| 430 | 0x7d363c | (ram, 0x98eb6c, 2) = phi((ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2) | inferred |
| 431 | 0x7d363c | (ram, 0x98eb6e, 2) = phi((ram, 0x98eb6e, 2), (unique, 0x74a00, 2)) | (ram, 0x98eb6e, 2) | (ram, 0x98eb6e, 2), (unique, 0x74a00, 2) | inferred |
| 432 | 0x7d363c | (ram, 0x98eb70, 2) = phi((ram, 0x98eb70, 2), (ram, 0x98eb70, 2)) | (ram, 0x98eb70, 2) | (ram, 0x98eb70, 2), (ram, 0x98eb70, 2) | inferred |
| 433 | 0x7d363c | (ram, 0x98eb72, 2) = phi((ram, 0x98eb72, 2), (ram, 0x98eb72, 2)) | (ram, 0x98eb72, 2) | (ram, 0x98eb72, 2), (ram, 0x98eb72, 2) | inferred |
| 434 | 0x7d363c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 435 | 0x7d363c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 436 | 0x7d363c | (ram, 0xde880c, 4) = phi((ram, 0xde880c, 4), (ram, 0xde880c, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (ram, 0xde880c, 4) | inferred |
| 437 | 0x7d363c | (ram, 0xde9ae0, 4) = phi((ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4) | inferred |
| 438 | 0x7d3640 | (unique, 0x56300, 4) = int_negate((register, 0x4050, 4)) | (unique, 0x56300, 4) | (register, 0x4050, 4) | inferred |
| 439 | 0x7d3640 | (register, 0x4050, 4) = int_zext((unique, 0x10000156, 2)) | (register, 0x4050, 4) | (unique, 0x10000156, 2) | inferred |
| 440 | 0x7d3644 | (unique, 0x6b300, 4) = int_left((register, 0x4050, 4), (const, 0x11, 4)) | (unique, 0x6b300, 4) | (register, 0x4050, 4), (const, 0x11, 4) | inferred |
| 441 | 0x7d3644 | (unique, 0x6b300, 4) = int_sright((unique, 0x1000074b, 4), (const, 0x11, 4)) | (unique, 0x6b300, 4) | (unique, 0x1000074b, 4), (const, 0x11, 4) | inferred |
| 442 | 0x7d3644 | (unique, 0x1000074b, 4) = cast((unique, 0x6b300, 4)) | (unique, 0x1000074b, 4) | (unique, 0x6b300, 4) | inferred |
| 443 | 0x7d364c | (unique, 0x100001e0, 2) = int_and((ram, 0x98eb6c, 2), (const, 0x7fff, 2)) | (unique, 0x100001e0, 2) | (ram, 0x98eb6c, 2), (const, 0x7fff, 2) | inferred |
| 444 | 0x7d364c | (unique, 0x100001de, 2) = int_and((unique, 0x10000156, 2), (const, 0x8000, 2)) | (unique, 0x100001de, 2) | (unique, 0x10000156, 2), (const, 0x8000, 2) | inferred |
| 445 | 0x7d364c | (unique, 0x74a00, 2) = int_or((unique, 0x100001de, 2), (unique, 0x100001e0, 2)) | (unique, 0x74a00, 2) | (unique, 0x100001de, 2), (unique, 0x100001e0, 2) | inferred |
| 446 | 0x7d3650 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x7fff, 4) | inferred |
| 447 | 0x7d3658 | *((unique, 0x1000074f, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000074f, 8), (unique, 0x74a00, 2) | exact |
| 448 | 0x7d3658 | (ram, 0x98eb6c, 2) = indirect((unique, 0x10000677, 2), (const, 0x463, 4)) | (ram, 0x98eb6c, 2) | (unique, 0x10000677, 2), (const, 0x463, 4) | inferred |
| 449 | 0x7d3658 | (ram, 0x98eb6e, 2) = indirect((ram, 0x98eb6e, 2), (const, 0x463, 4)) | (ram, 0x98eb6e, 2) | (ram, 0x98eb6e, 2), (const, 0x463, 4) | inferred |
| 450 | 0x7d3658 | (ram, 0x98eb70, 2) = indirect((ram, 0x98eb70, 2), (const, 0x463, 4)) | (ram, 0x98eb70, 2) | (ram, 0x98eb70, 2), (const, 0x463, 4) | inferred |
| 451 | 0x7d3658 | (ram, 0x98eb72, 2) = indirect((ram, 0x98eb72, 2), (const, 0x463, 4)) | (ram, 0x98eb72, 2) | (ram, 0x98eb72, 2), (const, 0x463, 4) | inferred |
| 452 | 0x7d3658 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x463, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x463, 4) | inferred |
| 453 | 0x7d3658 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x463, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x463, 4) | inferred |
| 454 | 0x7d3658 | (ram, 0xde880c, 4) = indirect((ram, 0xde880c, 4), (const, 0x463, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (const, 0x463, 4) | inferred |
| 455 | 0x7d3658 | (ram, 0xde9ae0, 4) = indirect((ram, 0xde9ae0, 4), (const, 0x463, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (const, 0x463, 4) | inferred |
| 456 | 0x7d3658 | (unique, 0x10000677, 2) = copy((unique, 0x7c400, 2)) | (unique, 0x10000677, 2) | (unique, 0x7c400, 2) | inferred |
| 457 | 0x7d3658 | (unique, 0x1000074f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000074f, 8) | (register, 0x4040, 8) | inferred |
| 458 | 0x7d365c | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 459 | 0x7d365c | if ((unique, 0x31300, 1)) goto (ram, 0x7d3544, 1) |  | (ram, 0x7d3544, 1), (unique, 0x31300, 1) | inferred |
| 460 | 0x7d3664 | (register, 0x108, 1) = int_notequal((unique, 0x6b300, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x6b300, 4), (const, 0xffffffff, 4) | inferred |
| 461 | 0x7d366c | if ((register, 0x108, 1)) goto (ram, 0x7d3534, 1) |  | (ram, 0x7d3534, 1), (register, 0x108, 1) | inferred |
| 462 | 0x7d366c | (unique, 0x1000064f, 4) = copy((register, 0x40b0, 4)) | (unique, 0x1000064f, 4) | (register, 0x40b0, 4) | inferred |
| 463 | 0x7d366c | (unique, 0x10000657, 4) = copy((unique, 0x6b300, 4)) | (unique, 0x10000657, 4) | (unique, 0x6b300, 4) | inferred |
| 464 | 0x7d3670 | (ram, 0x98eb6c, 2) = phi((ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2), (ram, 0... | inferred |
| 465 | 0x7d3670 | (ram, 0x98eb6e, 2) = phi((ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2)) | (ram, 0x98eb6e, 2) | (ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2), (ram, 0... | inferred |
| 466 | 0x7d3670 | (ram, 0x98eb70, 2) = phi((ram, 0x98eb70, 2), (ram, 0x98eb70, 2), (ram, 0x98eb70, 2), (ram, 0x98eb70, 2), (ram, 0x98eb70, 2)) | (ram, 0x98eb70, 2) | (ram, 0x98eb70, 2), (ram, 0x98eb70, 2), (ram, 0x98eb70, 2), (ram, 0... | inferred |
| 467 | 0x7d3670 | (ram, 0x98eb72, 2) = phi((ram, 0x98eb72, 2), (ram, 0x98eb72, 2), (ram, 0x98eb72, 2), (ram, 0x98eb72, 2), (ram, 0x98eb72, 2)) | (ram, 0x98eb72, 2) | (ram, 0x98eb72, 2), (ram, 0x98eb72, 2), (ram, 0x98eb72, 2), (ram, 0... | inferred |
| 468 | 0x7d3670 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 469 | 0x7d3670 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 470 | 0x7d3670 | (ram, 0xde880c, 4) = phi((ram, 0xde880c, 4), (ram, 0xde880c, 4), (ram, 0xde880c, 4), (ram, 0xde880c, 4), (ram, 0xde880c, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (ram, 0xde880c, 4), (ram, 0xde880c, 4), (ram, 0... | inferred |
| 471 | 0x7d3670 | (ram, 0xde9ae0, 4) = phi((ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4), (ram, 0... | inferred |
| 472 | 0x7d3678 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xde9ae0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xde9ae0, 4) | inferred |
| 473 | 0x7d3678 | if ((unique, 0x2400, 1)) goto (ram, 0x7d3730, 1) |  | (ram, 0x7d3730, 1), (unique, 0x2400, 1) | inferred |
| 474 | 0x7d3684 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 475 | 0x7d3688 | (unique, 0x1000065b, 4) = copy((ram, 0xde9ae0, 4)) | (unique, 0x1000065b, 4) | (ram, 0xde9ae0, 4) | inferred |
| 476 | 0x7d368c | (register, 0x40a8, 4) = phi((unique, 0x1000065b, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x1000065b, 4), (register, 0x40a8, 4) | inferred |
| 477 | 0x7d368c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 478 | 0x7d368c | (ram, 0x98eb6c, 2) = phi((ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2) | inferred |
| 479 | 0x7d368c | (ram, 0x98eb6e, 2) = phi((ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2)) | (ram, 0x98eb6e, 2) | (ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2) | inferred |
| 480 | 0x7d368c | (ram, 0x98eb70, 2) = phi((ram, 0x98eb70, 2), (ram, 0x98eb70, 2)) | (ram, 0x98eb70, 2) | (ram, 0x98eb70, 2), (ram, 0x98eb70, 2) | inferred |
| 481 | 0x7d368c | (ram, 0x98eb72, 2) = phi((ram, 0x98eb72, 2), (ram, 0x98eb72, 2)) | (ram, 0x98eb72, 2) | (ram, 0x98eb72, 2), (ram, 0x98eb72, 2) | inferred |
| 482 | 0x7d368c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 483 | 0x7d368c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 484 | 0x7d368c | (ram, 0xde880c, 4) = phi((ram, 0xde880c, 4), (ram, 0xde880c, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (ram, 0xde880c, 4) | inferred |
| 485 | 0x7d368c | (ram, 0xde9ae0, 4) = phi((ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4) | inferred |
| 486 | 0x7d3690 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x40a8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x40a8, 4) | inferred |
| 487 | 0x7d3690 | if ((unique, 0x2400, 1)) goto (ram, 0x7d3724, 1) |  | (ram, 0x7d3724, 1), (unique, 0x2400, 1) | inferred |
| 488 | 0x7d3694 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 489 | 0x7d3698 | (register, 0x108, 1) = int_notequal((register, 0x40b0, 4), (register, 0x4098, 4)) | (register, 0x108, 1) | (register, 0x40b0, 4), (register, 0x4098, 4) | inferred |
| 490 | 0x7d3698 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 491 | 0x7d3698 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 492 | 0x7d3698 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 493 | 0x7d3698 | (ram, 0x98eb6c, 2) = phi((ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2) | inferred |
| 494 | 0x7d3698 | (ram, 0x98eb6e, 2) = phi((ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2)) | (ram, 0x98eb6e, 2) | (ram, 0x98eb6e, 2), (ram, 0x98eb6e, 2) | inferred |
| 495 | 0x7d3698 | (ram, 0x98eb70, 2) = phi((ram, 0x98eb70, 2), (ram, 0x98eb70, 2)) | (ram, 0x98eb70, 2) | (ram, 0x98eb70, 2), (ram, 0x98eb70, 2) | inferred |
| 496 | 0x7d3698 | (ram, 0x98eb72, 2) = phi((ram, 0x98eb72, 2), (ram, 0x98eb72, 2)) | (ram, 0x98eb72, 2) | (ram, 0x98eb72, 2), (ram, 0x98eb72, 2) | inferred |
| 497 | 0x7d3698 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 498 | 0x7d3698 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 499 | 0x7d3698 | (ram, 0xde880c, 4) = phi((ram, 0xde880c, 4), (ram, 0xde880c, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (ram, 0xde880c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x7d3290\n0x7d32cc"]
    BB1["Block 1\n0x7d32d0\n0x7d32e0"]
    BB2["Block 2\n0x7d32e4\n0x7d3308"]
    BB3["Block 3\n0x7d3320\n0x7d332c"]
    BB4["Block 4\n0x7d3330\n0x7d3338"]
    BB5["Block 5\n0x7d333c\n0x7d3344"]
    BB6["Block 6\n0x7d330c\n0x7d331c"]
    BB7["Block 7\n0x7d334c\n0x7d3360"]
    BB8["Block 8\n0x7d3364\n0x7d3384"]
    BB9["Block 9\n0x7d3388\n0x7d33c8"]
    BB10["Block 10\n0x7d33cc\n0x7d33d4"]
    BB11["Block 11\n0x7d33d8\n0x7d33f4"]
    BB12["Block 12\n0x7d33f4\n0x7d33f4"]
    BB13["Block 13\n0x7d33f4\n0x7d3464"]
    BB14["Block 14\n0x7d349c\n0x7d34b0"]
    BB15["Block 15\n0x7d3468\n0x7d347c"]
    BB16["Block 16\n0x7d34b4\n0x7d34b8"]
    BB17["Block 17\n0x7d3480\n0x7d3498"]
    BB18["Block 18\n0x7d34bc\n0x7d34d0"]
    BB19["Block 19\n0x7d34d4\n0x7d34dc"]
    BB20["Block 20\n0x7d34e0\n0x7d34f4"]
    BB21["Block 21\n0x7d34f8\n0x7d3530"]
    BB22["Block 22\n0x7d3534\n0x7d3540"]
    BB23["Block 23\n0x7d3544\n0x7d3550"]
    BB24["Block 24\n0x7d3554\n0x7d3564"]
    BB25["Block 25\n0x7d3568\n0x7d3570"]
    BB26["Block 26\n0x7d3574\n0x7d3590"]
    BB27["Block 27\n0x7d3590\n0x7d3590"]
    BB28["Block 28\n0x7d3590\n0x7d35f8"]
    BB29["Block 29\n0x7d35f8\n0x7d35f8"]
    BB30["Block 30\n0x7d35fc\n0x7d3608"]
    BB31["Block 31\n0x7d3664\n0x7d366c"]
    BB32["Block 32\n0x7d360c\n0x7d3614"]
    BB33["Block 33\n0x7d3630\n0x7d3638"]
    BB34["Block 34\n0x7d3618\n0x7d362c"]
    BB35["Block 35\n0x7d363c\n0x7d365c"]
    BB36["Block 36\n0x7d3670\n0x7d3678"]
    BB37["Block 37\n0x7d367c\n0x7d3688"]
    BB38["Block 38\n0x7d368c\n0x7d3690"]
    BB39["Block 39\n0x7d3694\n0x7d3694"]
    BB40["Block 40\n0x7d3698\n0x7d369c"]
    BB41["Block 41\n0x7d36a8\n0x7d36bc"]
    BB42["Block 42\n0x7d36c0\n0x7d36d4"]
    BB43["Block 43\n0x7d36d8\n0x7d36e0"]
    BB44["Block 44\n0x7d36e4\n0x7d36e8"]
    BB45["Block 45\n0x7d36ec\n0x7d3708"]
    BB46["Block 46\n0x7d370c\n0x7d3714"]
    BB47["Block 47\n0x7d3718\n0x7d3720"]
    BB48["Block 48\n0x7d3724\n0x7d372c"]
    BB49["Block 49\n0x7d3730\n0x7d3750"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB36
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB36
    BB6 -->|"branch false"| BB3
    BB6 -->|"branch true"| BB5
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB20
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB10
    BB20 -->|"branch false"| BB36
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB22
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB23
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB49
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB48
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB45
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB40
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d3290 | 0x7d32cc | 0 | 2 |
| 1 | 0x7d32d0 | 0x7d32e0 | 1 | 2 |
| 2 | 0x7d32e4 | 0x7d3308 | 1 | 1 |
| 3 | 0x7d3320 | 0x7d332c | 2 | 2 |
| 4 | 0x7d3330 | 0x7d3338 | 1 | 1 |
| 5 | 0x7d333c | 0x7d3344 | 3 | 2 |
| 6 | 0x7d330c | 0x7d331c | 1 | 2 |
| 7 | 0x7d334c | 0x7d3360 | 1 | 2 |
| 8 | 0x7d3364 | 0x7d3384 | 1 | 2 |
| 9 | 0x7d3388 | 0x7d33c8 | 2 | 1 |
| 10 | 0x7d33cc | 0x7d33d4 | 2 | 2 |
| 11 | 0x7d33d8 | 0x7d33f4 | 1 | 2 |
| 12 | 0x7d33f4 | 0x7d33f4 | 1 | 1 |
| 13 | 0x7d33f4 | 0x7d3464 | 2 | 2 |
| 14 | 0x7d349c | 0x7d34b0 | 1 | 1 |
| 15 | 0x7d3468 | 0x7d347c | 1 | 2 |
| 16 | 0x7d34b4 | 0x7d34b8 | 1 | 1 |
| 17 | 0x7d3480 | 0x7d3498 | 1 | 1 |
| 18 | 0x7d34bc | 0x7d34d0 | 2 | 1 |
| 19 | 0x7d34d4 | 0x7d34dc | 2 | 2 |
| 20 | 0x7d34e0 | 0x7d34f4 | 3 | 2 |
| 21 | 0x7d34f8 | 0x7d3530 | 1 | 1 |
| 22 | 0x7d3534 | 0x7d3540 | 2 | 1 |
| 23 | 0x7d3544 | 0x7d3550 | 2 | 2 |
| 24 | 0x7d3554 | 0x7d3564 | 1 | 2 |
| 25 | 0x7d3568 | 0x7d3570 | 1 | 1 |
| 26 | 0x7d3574 | 0x7d3590 | 3 | 2 |
| 27 | 0x7d3590 | 0x7d3590 | 1 | 1 |
| 28 | 0x7d3590 | 0x7d35f8 | 2 | 2 |
| 29 | 0x7d35f8 | 0x7d35f8 | 1 | 1 |
| 30 | 0x7d35fc | 0x7d3608 | 2 | 2 |
| 31 | 0x7d3664 | 0x7d366c | 1 | 2 |
| 32 | 0x7d360c | 0x7d3614 | 1 | 2 |
| 33 | 0x7d3630 | 0x7d3638 | 1 | 1 |
| 34 | 0x7d3618 | 0x7d362c | 1 | 1 |
| 35 | 0x7d363c | 0x7d365c | 2 | 2 |
| 36 | 0x7d3670 | 0x7d3678 | 5 | 2 |
| 37 | 0x7d367c | 0x7d3688 | 1 | 1 |
| 38 | 0x7d368c | 0x7d3690 | 2 | 2 |
| 39 | 0x7d3694 | 0x7d3694 | 1 | 1 |
| 40 | 0x7d3698 | 0x7d369c | 2 | 2 |
| 41 | 0x7d36a8 | 0x7d36bc | 1 | 2 |
| 42 | 0x7d36c0 | 0x7d36d4 | 1 | 2 |
| 43 | 0x7d36d8 | 0x7d36e0 | 1 | 2 |
| 44 | 0x7d36e4 | 0x7d36e8 | 1 | 1 |
| 45 | 0x7d36ec | 0x7d3708 | 2 | 2 |
| 46 | 0x7d370c | 0x7d3714 | 2 | 1 |
| 47 | 0x7d3718 | 0x7d3720 | 4 | 2 |
| 48 | 0x7d3724 | 0x7d372c | 2 | 2 |
| 49 | 0x7d3730 | 0x7d3750 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 48 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x7d3290\n0x7d32cf"]
    BB1["Block 1\n0x7d32d0\n0x7d32e3"]
    BB2["Block 2\n0x7d32e4\n0x7d3307"]
    BB3["Block 3\n0x7d3308\n0x7d330b"]
    BB4["Block 4\n0x7d330c\n0x7d331f"]
    BB5["Block 5\n0x7d3320\n0x7d332f"]
    BB6["Block 6\n0x7d3330\n0x7d333b"]
    BB7["Block 7\n0x7d333c\n0x7d3347"]
    BB8["Block 8\n0x7d3348\n0x7d334b"]
    BB9["Block 9\n0x7d334c\n0x7d3363"]
    BB10["Block 10\n0x7d3364\n0x7d3387"]
    BB11["Block 11\n0x7d3388\n0x7d33cb"]
    BB12["Block 12\n0x7d33cc\n0x7d33d7"]
    BB13["Block 13\n0x7d33d8\n0x7d3467"]
    BB14["Block 14\n0x7d3468\n0x7d347f"]
    BB15["Block 15\n0x7d3480\n0x7d349b"]
    BB16["Block 16\n0x7d349c\n0x7d34b3"]
    BB17["Block 17\n0x7d34b4\n0x7d34bb"]
    BB18["Block 18\n0x7d34bc\n0x7d34d3"]
    BB19["Block 19\n0x7d34d4\n0x7d34df"]
    BB20["Block 20\n0x7d34e0\n0x7d34f7"]
    BB21["Block 21\n0x7d34f8\n0x7d3533"]
    BB22["Block 22\n0x7d3534\n0x7d3543"]
    BB23["Block 23\n0x7d3544\n0x7d3553"]
    BB24["Block 24\n0x7d3554\n0x7d3567"]
    BB25["Block 25\n0x7d3568\n0x7d3573"]
    BB26["Block 26\n0x7d3574\n0x7d360b"]
    BB27["Block 27\n0x7d360c\n0x7d3617"]
    BB28["Block 28\n0x7d3618\n0x7d362f"]
    BB29["Block 29\n0x7d3630\n0x7d363b"]
    BB30["Block 30\n0x7d363c\n0x7d365f"]
    BB31["Block 31\n0x7d3660\n0x7d3663"]
    BB32["Block 32\n0x7d3664\n0x7d366f"]
    BB33["Block 33\n0x7d3670\n0x7d367b"]
    BB34["Block 34\n0x7d367c\n0x7d368b"]
    BB35["Block 35\n0x7d368c\n0x7d3693"]
    BB36["Block 36\n0x7d3694\n0x7d3697"]
    BB37["Block 37\n0x7d3698\n0x7d369f"]
    BB38["Block 38\n0x7d36a0\n0x7d36a7"]
    BB39["Block 39\n0x7d36a8\n0x7d36bf"]
    BB40["Block 40\n0x7d36c0\n0x7d36d7"]
    BB41["Block 41\n0x7d36d8\n0x7d36e3"]
    BB42["Block 42\n0x7d36e4\n0x7d36eb"]
    BB43["Block 43\n0x7d36ec\n0x7d370b"]
    BB44["Block 44\n0x7d370c\n0x7d3717"]
    BB45["Block 45\n0x7d3718\n0x7d3723"]
    BB46["Block 46\n0x7d3724\n0x7d372f"]
    BB47["Block 47\n0x7d3730\n0x7d3753"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB33
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB33
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB12
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB33
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB23
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"CONDITIONAL JUMP"| BB22
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB47
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB46
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB45
    BB39 -->|"CONDITIONAL JUMP"| BB45
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB45
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB37
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB35
    BB46 -->|"FALL THROUGH"| BB47
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d3290 | 0x7d32cf | 16 |
| 1 | 0x7d32d0 | 0x7d32e3 | 5 |
| 2 | 0x7d32e4 | 0x7d3307 | 9 |
| 3 | 0x7d3308 | 0x7d330b | 1 |
| 4 | 0x7d330c | 0x7d331f | 5 |
| 5 | 0x7d3320 | 0x7d332f | 4 |
| 6 | 0x7d3330 | 0x7d333b | 3 |
| 7 | 0x7d333c | 0x7d3347 | 3 |
| 8 | 0x7d3348 | 0x7d334b | 1 |
| 9 | 0x7d334c | 0x7d3363 | 6 |
| 10 | 0x7d3364 | 0x7d3387 | 9 |
| 11 | 0x7d3388 | 0x7d33cb | 17 |
| 12 | 0x7d33cc | 0x7d33d7 | 3 |
| 13 | 0x7d33d8 | 0x7d3467 | 36 |
| 14 | 0x7d3468 | 0x7d347f | 6 |
| 15 | 0x7d3480 | 0x7d349b | 7 |
| 16 | 0x7d349c | 0x7d34b3 | 6 |
| 17 | 0x7d34b4 | 0x7d34bb | 2 |
| 18 | 0x7d34bc | 0x7d34d3 | 6 |
| 19 | 0x7d34d4 | 0x7d34df | 3 |
| 20 | 0x7d34e0 | 0x7d34f7 | 6 |
| 21 | 0x7d34f8 | 0x7d3533 | 15 |
| 22 | 0x7d3534 | 0x7d3543 | 4 |
| 23 | 0x7d3544 | 0x7d3553 | 4 |
| 24 | 0x7d3554 | 0x7d3567 | 5 |
| 25 | 0x7d3568 | 0x7d3573 | 3 |
| 26 | 0x7d3574 | 0x7d360b | 38 |
| 27 | 0x7d360c | 0x7d3617 | 3 |
| 28 | 0x7d3618 | 0x7d362f | 6 |
| 29 | 0x7d3630 | 0x7d363b | 3 |
| 30 | 0x7d363c | 0x7d365f | 9 |
| 31 | 0x7d3660 | 0x7d3663 | 1 |
| 32 | 0x7d3664 | 0x7d366f | 3 |
| 33 | 0x7d3670 | 0x7d367b | 3 |
| 34 | 0x7d367c | 0x7d368b | 4 |
| 35 | 0x7d368c | 0x7d3693 | 2 |
| 36 | 0x7d3694 | 0x7d3697 | 1 |
| 37 | 0x7d3698 | 0x7d369f | 2 |
| 38 | 0x7d36a0 | 0x7d36a7 | 2 |
| 39 | 0x7d36a8 | 0x7d36bf | 6 |
| 40 | 0x7d36c0 | 0x7d36d7 | 6 |
| 41 | 0x7d36d8 | 0x7d36e3 | 3 |
| 42 | 0x7d36e4 | 0x7d36eb | 2 |
| 43 | 0x7d36ec | 0x7d370b | 8 |
| 44 | 0x7d370c | 0x7d3717 | 3 |
| 45 | 0x7d3718 | 0x7d3723 | 3 |
| 46 | 0x7d3724 | 0x7d372f | 3 |
| 47 | 0x7d3730 | 0x7d3753 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 10 | 11 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 13 | 19 |
| 20 | 21 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 32 | 35 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 43 | 46 |
| 40 | 47 |
| 38 | 48 |
| 36 | 49 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d37fc, 8) |
| call_arg | callee: (const, 0xae, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| global_write | addr: (unique, 0x100006d9, 8) |
| global_write | addr: (unique, 0x100006e9, 8) |
| call_arg | callee: (const, 0xae, 4) |
| call_arg | callee: (ram, 0x7d37fc, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| global_write | addr: (unique, 0x1000073b, 8) |
| global_write | addr: (unique, 0x1000074f, 8) |
| call_arg | callee: (ram, 0x7d4568, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessBeforeRendering["ProcessBeforeRendering"]
    ProcessBeforeRendering_caller["ProcessBeforeRendering"]
    ProcessBeforeRendering_caller --> ProcessBeforeRendering
    ProcessOneOccluder_callee["ProcessOneOccluder"]
    ProcessBeforeRendering -->|"call"| ProcessOneOccluder_callee
    None_callee[""]
    ProcessBeforeRendering -->|"call"| None_callee
    None_callee[""]
    ProcessBeforeRendering -->|"call"| None_callee
    None_callee[""]
    ProcessBeforeRendering -->|"call"| None_callee
    ProcessOneOccluder_callee["ProcessOneOccluder"]
    ProcessBeforeRendering -->|"call"| ProcessOneOccluder_callee
    None_callee[""]
    ProcessBeforeRendering -->|"call"| None_callee
    OccluderHidesBehind_callee["OccluderHidesBehind"]
    ProcessBeforeRendering -->|"call"| OccluderHidesBehind_callee
    memcpy_callee["memcpy"]
    ProcessBeforeRendering -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessBeforeRendering` | `COcclusion` | `0x322650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessOneOccluder` | `COccluder` | `0x7d37fc` | `0x7d3328` | No | No |  |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x7d33c0` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x7d341c` | No | No |  |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x7d3528` | No | No |  |
| `ProcessOneOccluder` | `COccluder` | `0x7d37fc` | `0x7d3560` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x7d35b8` | No | No |  |
| `OccluderHidesBehind` | `COcclusion` | `0x7d4568` | `0x7d36d0` | No | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x7d36fc` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9423d8` | — | — | DATA | No | Yes |
| `0x32265c` | COcclusion::ProcessBeforeRendering | COcclusion | COMPUTED_CALL | Yes | Yes |
| `0x886640` | — | — | INDIRECTION | No | Yes |
| `0x90a8b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | COcclusion::ProcessBeforeRendering | COcclusion | WRITE | Yes | Yes |

## Class Context: `COcclusion`

```mermaid
classDiagram
    class COcclusion {
        undefined ?
        AddOne()
        Init()
        IsPositionOccluded()
        ProcessBeforeRendering()
        Init()
    }
    note "No inheritance relations found"
```

