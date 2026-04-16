# Function: `FindObjectToSteal`

> **Qualified Name:** `CPlayerInfo::FindObjectToSteal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ef89c` |
| **Signature** | `CObject * FindObjectToSteal(CPlayerInfo * this, CPed * pPed)` |
| **Return Type** | `CObject *` |
| **Namespace** | `CPlayerInfo` |
| **Class** | `CPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 145 |
| **Body Range** | `0x5ef89c` .. `0x5efadf` |

## Function Metadata

**Comment:**

player.cpp:1360
DWARF DIE: a4c7c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CObject * FindObjectToSteal(CPlayerInfo * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ef89c
 * Qualified namespace: CPlayerInfo
 * Class / struct (namespace): CPlayerInfo
 * Signature: CObject * FindObjectToSteal(CPlayerInfo * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * TYPE: CPed * | CPed
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CObject * | CObject
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:1360
   DWARF DIE: a4c7c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CObject * FindObjectToSteal(CPlayerInfo * this, CPed * pPed) */

CObject * __thiscall CPlayerInfo::FindObjectToSteal(CPlayerInfo *this,CPed *pPed)

{
  bool bVar1;
  CSimpleTransform *pCVar2;
  CObject *pCVar3;
  uint uVar4;
  CObject *pCVar5;
  CMatrix *pCVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  CPtrNode *pCVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  undefined4 uVar19;
  undefined8 uVar18;
  float fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  
                    /* Unresolved local var: float fBestValue@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: Int32 nRight@[???]
                       Unresolved local var: Int32 nTop@[???]
                       Unresolved local var: Int32 nBottom@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: Int32 nLeft@[???]
                       Unresolved local var: CObject * pBestObject@[???]
                       Unresolved local var: CObject * pObject@[???]
                       Unresolved local var: CVector vecTargetPos@[???]
                       Unresolved local var: CVector vecTempOffset@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
  uVar16 = pCVar6->yy;
  uVar19 = pCVar6->zy;
  pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar6->tx;
  }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  uVar27 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  uVar12 = NEON_fmov(0x3fc00000,4);
  fVar25 = (pCVar2->m_translate).super_RwV3d.x + pCVar6->xy * 0.5 * 1.5;
  fVar26 = (float)uVar27 + (float)uVar12 * (float)uVar16 * 0.5;
  iVar7 = (int)((fVar25 + 1.5) / 50.0 + 60.0);
  iVar9 = (int)((fVar26 + 1.5) / 50.0 + 60.0);
  if (0x76 < iVar7) {
    iVar7 = 0x77;
  }
  uVar8 = (uint)((fVar26 + -1.5) / 50.0 + 60.0);
  if (0x76 < iVar9) {
    iVar9 = 0x77;
  }
  uVar8 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
  if (CWorld::ms_nCurrentScanCode == 0xffff) {
    CWorld::ClearScanCodes();
    CWorld::ms_nCurrentScanCode = 1;
  }
  else {
    CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
  }
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: Int32 LoopY@[???] */
  pCVar5 = (CObject *)0x0;
  if ((int)uVar8 <= iVar9) {
    uVar10 = (uint)((fVar25 + -1.5) / 50.0 + 60.0);
    uVar10 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
    do {
                    /* Begin: lexical_block_5_0
                       Unresolved local var: Int32 LoopX@[???] */
      if ((int)uVar10 <= iVar7) {
        uVar4 = uVar10;
        do {
                    /* Begin: lexical_block_5_0_0
                       Unresolved local var: CPtrNode * pNode@[???]
                       Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
                    /* Begin: inline CPtrNodeDoubleLink * GetHeadPtr(CPtrListDoubleLink * this) */
          pCVar11 = CWorld::ms_aRepeatSectors[uVar4 & 0xf | (uVar8 & 0xf) << 4].m_ptrListArray[2].
                    super_CPtrList.m_pHead;
          pCVar3 = pCVar5;
joined_r0x005ef9f4:
          pCVar5 = pCVar3;
          if (pCVar11 != (CPtrNode *)0x0) {
            do {
              pCVar3 = pCVar11->m_pVoid;
              pCVar11 = pCVar11->m_pNext;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar6 = (pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              pCVar2 = &(pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
              if (pCVar6 != (CMatrix *)0x0) {
                pCVar2 = (CSimpleTransform *)&pCVar6->tx;
              }
              if ((((byte)(pCVar3->m_nObjectFlags).field_0x1 >> 5 & 1) != 0) &&
                 ((pCVar3->super_CPhysical).super_CEntity.m_nScanCode != CWorld::ms_nCurrentScanCode
                 )) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                uVar18 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
                fVar17 = (float)uVar18 - fVar26;
                fVar20 = (float)((ulong)uVar18 >> 0x20) -
                         ((float)((ulong)uVar27 >> 0x20) +
                         (float)((ulong)uVar12 >> 0x20) * (float)uVar19 * 0.5);
                fVar13 = (pCVar2->m_translate).super_RwV3d.x - fVar25;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                if (fVar17 * fVar17 + fVar13 * fVar13 + fVar20 * fVar20 < 2.25) goto LAB_005efa54;
              }
              if (pCVar11 == (CPtrNode *)0x0) break;
            } while( true );
          }
          bVar1 = iVar7 <= (int)uVar4;
          uVar4 = uVar4 + 1;
          if (bVar1) break;
        } while( true );
      }
      bVar1 = (int)uVar8 < iVar9;
      uVar8 = uVar8 + 1;
    } while (bVar1);
  }
  return pCVar5;
LAB_005efa54:
                    /* Begin: lexical_block_5_0_0_7
                       Unresolved local var: float fValue@[???] */
  pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  uVar21 = pCVar6->yx;
  uVar22 = pCVar6->zx;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  uVar23 = pCVar6->yy;
  uVar24 = pCVar6->zy;
  fVar14 = fVar17 * (float)uVar23 + pCVar6->xy * fVar13 + fVar20 * (float)uVar24;
  fVar15 = 10.0 - fVar14;
  if (0.0 <= fVar14) {
    fVar15 = fVar14;
  }
  if (1000.0 <= fVar15 + ABS(fVar17 * (float)uVar21 + pCVar6->xx * fVar13 + fVar20 * (float)uVar22)
                         * 3.0) {
    pCVar3 = pCVar5;
  }
  goto joined_r0x005ef9f4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ef8c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5ef8c0` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ef8c0` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ef8c0` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5ef8c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000261, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5ef8c8` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5ef8c8` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5ef8c8` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5ef8c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000271, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5ef8d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x5ef8d4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x5ef8d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5ef8d8` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5ef8d8` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5ef8d8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000309, 8)` | Load value from memory address |
| 15 | `0x5ef8d8` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000311, 8)` | Load value from memory address |
| 16 | `0x5ef8dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5ef8e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5ef8e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000361, 8), (unique, 0x10000369, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5ef8e0` | **COPY** | `(unique, 0x10000361, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 20 | `0x5ef8e0` | **COPY** | `(unique, 0x10000369, 8)` | `(unique, 0x100003a9, 8)` | Direct copy/assignment of a value |
| 21 | `0x5ef8e0` | **CAST** | `(unique, 0x100003a9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 22 | `0x5ef8e4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000281, 8)` | Load value from memory address |
| 23 | `0x5ef8e4` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5ef8e4` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5ef8e4` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5ef8ec` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b1, 8)` | Load value from memory address |
| 27 | `0x5ef8ec` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5ef8ec` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5ef8ec` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5ef8ec` | **CAST** | `(unique, 0x100003b1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 31 | `0x5ef904` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 32 | `0x5ef90c` | **CALLOTHER** | `(register, 0x5040, 8)` | `(const, 0xae, 4), (const, 0x3fc00000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 33 | `0x5ef910` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100003b9, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 34 | `0x5ef910` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x100003bd, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 35 | `0x5ef910` | **CAST** | `(unique, 0x100003b9, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 36 | `0x5ef910` | **CAST** | `(unique, 0x100003bd, 4)` | `(register, 0x50a4, 4)` | Type cast without changing bit representation |
| 37 | `0x5ef914` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 38 | `0x5ef914` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 39 | `0x5ef918` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 40 | `0x5ef918` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5044, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 41 | `0x5ef918` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x4800, 4)` | Floating-point addition |
| 42 | `0x5ef918` | **FLOAT_ADD** | `(register, 0x5244, 4)` | `(register, 0x5244, 4), (register, 0x4804, 4)` | Floating-point addition |
| 43 | `0x5ef918` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x5ef918` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000319, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x5ef918` | **SUBPIECE** | `(register, 0x5240, 4)` | `(register, 0x5240, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x5ef918` | **SUBPIECE** | `(register, 0x5244, 4)` | `(unique, 0x10000321, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x5ef918` | **INT_RIGHT** | `(unique, 0x10000319, 8)` | `(unique, 0x100003c1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x5ef918` | **INT_RIGHT** | `(unique, 0x10000321, 8)` | `(unique, 0x100003c9, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x5ef918` | **CAST** | `(unique, 0x100003c1, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 50 | `0x5ef918` | **CAST** | `(unique, 0x100003c9, 8)` | `(register, 0x5240, 8)` | Type cast without changing bit representation |
| 51 | `0x5ef91c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| 52 | `0x5ef924` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5240, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| 53 | `0x5ef928` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 54 | `0x5ef930` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5240, 4), (const, 0xbfc00000, 4)` | Floating-point addition |
| 55 | `0x5ef934` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point division |
| 56 | `0x5ef938` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 57 | `0x5ef93c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 58 | `0x5ef940` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 59 | `0x5ef944` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 60 | `0x5ef94c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 61 | `0x5ef950` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 62 | `0x5ef95c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 63 | `0x5ef95c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5ef95c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 65 | `0x5ef95c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5ef964` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 67 | `0x5ef968` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 68 | `0x5ef968` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5ef968` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 70 | `0x5ef968` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5ef96c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 72 | `0x5ef970` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100003d1, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 73 | `0x5ef970` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 74 | `0x5ef970` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4050, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 75 | `0x5ef970` | **CAST** | `(unique, 0x100003d1, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 76 | `0x5ef974` | **CBRANCH** | `` | `(ram, 0x5ef980, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x5ef978` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 78 | `0x5ef97c` | **BRANCH** | `` | `(ram, 0x5ef990, 1)` | Unconditional jump to target address |
| 79 | `0x5ef984` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 80 | `0x5ef984` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5ef98c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 82 | `0x5ef990` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5ef994` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 84 | `0x5ef998` | **COPY** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 85 | `0x5ef99c` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100003d5, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 86 | `0x5ef99c` | **CBRANCH** | `` | `(ram, 0x5efac0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5ef99c` | **CAST** | `(unique, 0x100003d5, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 88 | `0x5ef9a0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (const, 0xbfc00000, 4)` | Floating-point addition |
| 89 | `0x5ef9b0` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point division |
| 90 | `0x5ef9b8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 91 | `0x5ef9bc` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 92 | `0x5ef9cc` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100003d9, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 93 | `0x5ef9cc` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 94 | `0x5ef9cc` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4058, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 95 | `0x5ef9cc` | **CAST** | `(unique, 0x100003d9, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 96 | `0x5ef9d0` | **COPY** | `(unique, 0x10000379, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 97 | `0x5ef9d4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5ef9d4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000379, 4), (unique, 0x1000037d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x5ef9d8` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100003dd, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 100 | `0x5ef9d8` | **CBRANCH** | `` | `(ram, 0x5efab4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 101 | `0x5ef9d8` | **CAST** | `(unique, 0x100003dd, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 102 | `0x5ef9dc` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000068, 4), (const, 0x4, 4)` | Left bit shift |
| 103 | `0x5ef9dc` | **INT_AND** | `(unique, 0x10000068, 4)` | `(register, 0x40b0, 4), (const, 0xf, 4)` | Bitwise AND |
| 104 | `0x5ef9e0` | **COPY** | `(unique, 0x10000381, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 105 | `0x5ef9e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000041, 4), (const, 0xf, 4)` | Bitwise AND |
| 106 | `0x5ef9e4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x10000087, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x5ef9e4` | **MULTIEQUAL** | `(unique, 0x10000041, 4)` | `(unique, 0x10000381, 4), (unique, 0x10000385, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x5ef9e8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 109 | `0x5ef9ec` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 110 | `0x5ef9f0` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x10000291, 8)` | Load value from memory address |
| 111 | `0x5ef9f0` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5ef9f0` | **PTRADD** | `(unique, 0x10000191, 8)` | `(unique, 0x10000091, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x5ef9f0` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5ef9f0` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5ef9f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000199, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x5ef9f0` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5ef9f4` | **INT_NOTEQUAL** | `(unique, 0x10000086, 1)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x5ef9f4` | **CBRANCH** | `` | `(ram, 0x5efaa8, 1), (unique, 0x10000086, 1)` | Conditional branch based on boolean condition |
| 119 | `0x5ef9f4` | **MULTIEQUAL** | `(unique, 0x1000007e, 8)` | `(register, 0x4070, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5ef9f4` | **MULTIEQUAL** | `(unique, 0x100003a1, 8)` | `(unique, 0x10000389, 8), (unique, 0x10000391, 8), (unique, 0x10000399...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5ef9f4` | **COPY** | `(unique, 0x10000389, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 122 | `0x5ef9f4` | **COPY** | `(unique, 0x10000087, 8)` | `(unique, 0x100003a1, 8)` | Direct copy/assignment of a value |
| 123 | `0x5ef9f8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8)` | Load value from memory address |
| 124 | `0x5ef9f8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 125 | `0x5ef9f8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1000007e, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5ef9f8` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5ef9f8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5ef9fc` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x5ef9fc` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5ef9fc` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5ef9fc` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5ef9fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000299, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5efa00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 134 | `0x5efa00` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x48400, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5efa00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000111, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5efa04` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5efa04` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5efa04` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x10000219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5efa04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5efa08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5efa0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 142 | `0x5efa10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x5efa10` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000351, 8), (unique, 0x10000359, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5efa10` | **COPY** | `(unique, 0x10000351, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 145 | `0x5efa10` | **COPY** | `(unique, 0x10000359, 8)` | `(unique, 0x100003e1, 8)` | Direct copy/assignment of a value |
| 146 | `0x5efa10` | **CAST** | `(unique, 0x100003e1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 147 | `0x5efa14` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000063, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 148 | `0x5efa14` | **CBRANCH** | `` | `(ram, 0x5efa4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x5efa14` | **INT_RIGHT** | `(unique, 0x10000062, 1)` | `(unique, 0x100003e9, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 150 | `0x5efa14` | **INT_AND** | `(unique, 0x10000063, 1)` | `(unique, 0x10000062, 1), (const, 0x1, 1)` | Bitwise AND |
| 151 | `0x5efa14` | **CAST** | `(unique, 0x100003e9, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 152 | `0x5efa18` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 153 | `0x5efa18` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5efa18` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5efa18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000229, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5efa1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4040, 2)` | Integer inequality comparison (!=) |
| 157 | `0x5efa20` | **CBRANCH** | `` | `(ram, 0x5efa4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 158 | `0x5efa24` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ea, 8)` | Load value from memory address |
| 159 | `0x5efa24` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5efa24` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5efa24` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000239, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5efa24` | **CAST** | `(unique, 0x100003ea, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 163 | `0x5efa28` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c9, 8)` | Load value from memory address |
| 164 | `0x5efa28` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5efa28` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5efa28` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5efa2c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 168 | `0x5efa2c` | **FLOAT_SUB** | `(register, 0x50a4, 4)` | `(register, 0x50a4, 4), (register, 0x5244, 4)` | Floating-point subtraction |
| 169 | `0x5efa2c` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 170 | `0x5efa2c` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x10000329, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 171 | `0x5efa2c` | **INT_RIGHT** | `(unique, 0x10000329, 8)` | `(unique, 0x100003f2, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 172 | `0x5efa2c` | **CAST** | `(unique, 0x100003f2, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 173 | `0x5efa30` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 174 | `0x5efa34` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 175 | `0x5efa34` | **FLOAT_MULT** | `(register, 0x50c4, 4)` | `(register, 0x50a4, 4), (register, 0x50a4, 4)` | Floating-point multiplication |
| 176 | `0x5efa38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 177 | `0x5efa38` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 178 | `0x5efa40` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c4, 4)` | Floating-point addition |
| 179 | `0x5efa44` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x40100000, 4)` | Floating-point less-than |
| 180 | `0x5efa48` | **CBRANCH** | `` | `(ram, 0x5efa54, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 181 | `0x5efa4c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 182 | `0x5efa4c` | **CBRANCH** | `` | `(ram, 0x5ef9f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 183 | `0x5efa54` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x5efa54` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5efa54` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5efa54` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5efa54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5efa58` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5efa58` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5efa58` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000331, 8)` | Load value from memory address |
| 191 | `0x5efa58` | **LOAD** | `(register, 0x50c4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000339, 8)` | Load value from memory address |
| 192 | `0x5efa5c` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(register, 0x4080, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5efa5c` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4080, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5efa5c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000341, 8)` | Load value from memory address |
| 195 | `0x5efa5c` | **LOAD** | `(register, 0x50e4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000349, 8)` | Load value from memory address |
| 196 | `0x5efa60` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000181, 8)` | Load value from memory address |
| 197 | `0x5efa60` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5efa64` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x5efa64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4080, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5efa68` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (unique, 0x100003fa, 4)` | Floating-point multiplication |
| 201 | `0x5efa68` | **FLOAT_MULT** | `(register, 0x50c4, 4)` | `(register, 0x50a4, 4), (unique, 0x100003fe, 4)` | Floating-point multiplication |
| 202 | `0x5efa68` | **CAST** | `(unique, 0x100003fa, 4)` | `(register, 0x50c0, 4)` | Type cast without changing bit representation |
| 203 | `0x5efa68` | **CAST** | `(unique, 0x100003fe, 4)` | `(register, 0x50c4, 4)` | Type cast without changing bit representation |
| 204 | `0x5efa6c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x10000402, 4)` | Floating-point multiplication |
| 205 | `0x5efa6c` | **FLOAT_MULT** | `(register, 0x50a4, 4)` | `(register, 0x50a4, 4), (unique, 0x10000406, 4)` | Floating-point multiplication |
| 206 | `0x5efa6c` | **CAST** | `(unique, 0x10000402, 4)` | `(register, 0x50e0, 4)` | Type cast without changing bit representation |
| 207 | `0x5efa6c` | **CAST** | `(unique, 0x10000406, 4)` | `(register, 0x50e4, 4)` | Type cast without changing bit representation |
| 208 | `0x5efa70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 209 | `0x5efa70` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 210 | `0x5efa78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 211 | `0x5efa78` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 212 | `0x5efa80` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c4, 4)` | Floating-point addition |
| 213 | `0x5efa84` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a4, 4)` | Floating-point addition |
| 214 | `0x5efa88` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4)` | Floating-point absolute value |
| 215 | `0x5efa8c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x41200000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 216 | `0x5efa90` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 217 | `0x5efa94` | **CBRANCH** | `` | `(ram, 0x5efa98, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 218 | `0x5efa94` | **COPY** | `(unique, 0x10000371, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 219 | `0x5efa94` | **COPY** | `(unique, 0x10000375, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 220 | `0x5efa98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 221 | `0x5efa98` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 222 | `0x5efa98` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000371, 4), (unique, 0x10000375, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5efa9c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x447a0000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 224 | `0x5efaa0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 225 | `0x5efaa0` | **COPY** | `(unique, 0x10000391, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 226 | `0x5efaa0` | **COPY** | `(unique, 0x10000399, 8)` | `(unique, 0x10000087, 8)` | Direct copy/assignment of a value |
| 227 | `0x5efaac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000041, 4), (const, 0x1, 4)` | Integer addition |
| 228 | `0x5efab0` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x3b200, 4), (unique, 0x1000040a, 4)` | Signed integer less-than-or-equal (<=) |
| 229 | `0x5efab0` | **CBRANCH** | `` | `(ram, 0x5ef9e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 230 | `0x5efab0` | **COPY** | `(unique, 0x10000385, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 231 | `0x5efab0` | **CAST** | `(unique, 0x1000040a, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| 232 | `0x5efab4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x10000087, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5efab8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 234 | `0x5efabc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000040e, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 235 | `0x5efabc` | **CBRANCH** | `` | `(ram, 0x5ef9d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 236 | `0x5efabc` | **COPY** | `(unique, 0x1000037d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 237 | `0x5efabc` | **CAST** | `(unique, 0x1000040e, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 238 | `0x5efac0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x5efadc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 240 | `0x5efadc` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 1909 | 1933 | 24 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar11 | (unique, 0x48700, 8) | ? | — | 363 | 1899 | 1536 |
| pCVar11 | (unique, 0x1000007e, 8) | ? | — | 358 | 1899 | 1541 |
| pCVar11 | (register, 0x4070, 8) | ? | — | 1171 | 1952 | 781 |
| pCVar11 | (register, 0x4070, 8) | ? | — | 357 | 1899 | 1542 |
| uVar12 | (register, 0x5040, 8) | ? | — | 128 | 2022 | 1894 |
| iVar9 | (unique, 0x3b200, 4) | ? | — | 274 | 890 | 616 |
| iVar9 | (unique, 0x3b200, 4) | ? | — | 234 | 890 | 656 |
| iVar9 | (register, 0x4058, 4) | ? | — | 199 | 890 | 691 |
| uVar10 | (unique, 0x2b900, 4) | ? | — | 319 | 2027 | 1708 |
| uVar10 | (register, 0x4058, 4) | ? | — | 301 | 2026 | 1725 |
| fVar15 | (unique, 0x10000371, 4) | ? | — | 1359 | 2008 | 649 |
| fVar15 | (unique, 0x10000375, 4) | ? | — | 1359 | 2009 | 650 |
| fVar15 | (register, 0x5080, 4) | ? | — | 656 | 1359 | 703 |
| uVar16 | (register, 0x50a0, 4) | ? | — | 1989 | 2020 | 31 |
| fVar13 | (register, 0x5080, 4) | ? | — | 437 | 602 | 165 |
| fVar14 | (register, 0x5080, 4) | ? | — | 614 | 2009 | 1395 |
| pCVar3 | (unique, 0x48400, 8) | ? | — | 361 | 2015 | 1654 |
| pCVar3 | (unique, 0x10000389, 8) | ? | — | 1901 | 2014 | 113 |
| pCVar3 | (unique, 0x10000391, 8) | ? | — | 1901 | 2015 | 114 |
| pCVar3 | (unique, 0x10000399, 8) | ? | — | 1901 | 2016 | 115 |
| pCVar3 | (unique, 0x100003a1, 8) | ? | — | 1901 | 2017 | 116 |
| uVar4 | (unique, 0x10000041, 4) | ? | — | 348 | 2036 | 1688 |
| uVar4 | (unique, 0x10000381, 4) | ? | — | 1802 | 2012 | 210 |
| uVar4 | (unique, 0x10000385, 4) | ? | — | 1802 | 2013 | 211 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 492 | 493 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 510 | 511 | 1 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 900 | 1917 | 1017 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 895 | 1932 | 1037 |
| pCVar2 | (unique, 0x10000351, 8) | ? | — | 895 | 2004 | 1109 |
| pCVar2 | (unique, 0x10000359, 8) | ? | — | 895 | 2005 | 1110 |
| pCVar2 | (unique, 0x10000361, 8) | ? | — | 900 | 2006 | 1106 |
| pCVar2 | (unique, 0x10000369, 8) | ? | — | 900 | 2007 | 1107 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 337 | 891 | 554 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 217 | 891 | 674 |
| iVar7 | (register, 0x4050, 4) | ? | — | 191 | 891 | 700 |
| uVar8 | (unique, 0x2b900, 4) | ? | — | 248 | 2025 | 1777 |
| uVar8 | (unique, 0x10000379, 4) | ? | — | 1783 | 2010 | 227 |
| uVar8 | (unique, 0x1000037d, 4) | ? | — | 1783 | 2011 | 228 |
| uVar8 | (register, 0x4050, 4) | ? | — | 229 | 2024 | 1795 |
| uVar8 | (register, 0x40b0, 4) | ? | — | 506 | 2037 | 1531 |
| pCVar5 | (unique, 0x10000087, 8) | ? | — | 1079 | 2017 | 938 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 560 | 1081 | 521 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 268 | 1082 | 814 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1080 | 2014 | 934 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1079 | 1082 | 3 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1079 | 1082 | 3 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 38 | 1987 | 1949 |
| pCVar6 | (register, 0x4080, 8) | ? | — | 367 | 1927 | 1560 |
| pCVar6 | (register, 0x4080, 8) | ? | — | 562 | 2000 | 1438 |
| uVar27 | (register, 0x5240, 8) | ? | — | 89 | 2023 | 1934 |
| fVar25 | (register, 0x5100, 4) | ? | — | 135 | 437 | 302 |
| fVar26 | (register, 0x5240, 4) | ? | — | 138 | 432 | 294 |
| uVar19 | (register, 0x50a4, 4) | ? | — | 1990 | 2021 | 31 |
| fVar20 | (register, 0x50a4, 4) | ? | — | 433 | 591 | 158 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 432 | 590 | 158 |
| uVar18 | (register, 0x50a0, 8) | ? | — | 422 | 2031 | 1609 |
| uVar23 | (register, 0x50e0, 4) | ? | — | 2002 | 2034 | 32 |
| uVar24 | (register, 0x50e4, 4) | ? | — | 2003 | 2035 | 32 |
| uVar21 | (register, 0x50c0, 4) | ? | — | 1997 | 2032 | 35 |
| uVar22 | (register, 0x50c4, 4) | ? | — | 1998 | 2033 | 35 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CPlayerInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPlayerInfo * | (register, 0x4000, 8) |
| pCVar5 | CObject * | (register, 0x4000, 8) |
| pCVar5 | CObject * | (register, 0x4000, 8) |
| pCVar5 | CObject * | (register, 0x4000, 8) |
| pCVar5 | CObject * | (register, 0x4000, 8) |
| pCVar5 | CObject * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar11 | (unique, 0x1000007e, 8) | 0x5ef9f4 | INT_NOTEQUAL@0x5ef9f4, MULTIEQUAL@0x5ef9f8 |
| pCVar11 | (register, 0x4070, 8) | 0x5ef9f8 | PTRSUB@0x5ef9f8, PTRSUB@0x5ef9f8 |
| iVar9 | (unique, 0x3b200, 4) | 0x5ef968 | INT_SLESSEQUAL@0x5ef99c, INT_SLESS@0x5efabc |
| fVar15 | (register, 0x5080, 4) | 0x5efa98 | FLOAT_ADD@0x5efa98 |
| pCVar3 | (unique, 0x100003a1, 8) | 0x5ef9f4 | COPY@0x5ef9f4 |
| uVar4 | (unique, 0x10000041, 4) | 0x5ef9e4 | INT_AND@0x5ef9e4, INT_ADD@0x5efaac, CAST@0x5efab0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5ef8e0 | PTRSUB@0x5ef8e4, PTRSUB@0x5ef8ec |
| pCVar2 | (unique, 0x3b500, 8) | 0x5efa10 | PTRSUB@0x5efa24, PTRSUB@0x5efa28 |
| iVar7 | (unique, 0x3b200, 4) | 0x5ef95c | INT_SLESSEQUAL@0x5ef9d8, INT_SLESSEQUAL@0x5efab0 |
| uVar8 | (register, 0x40b0, 4) | 0x5ef9d4 | INT_AND@0x5ef9dc, INT_ADD@0x5efab8, CAST@0x5efabc |
| pCVar5 | (register, 0x4000, 8) | 0x5efac0 | RETURN@0x5efadc |
| pCVar5 | (register, 0x4000, 8) | 0x5ef9e4 | COPY@0x5ef9f4 |
| pCVar5 | (register, 0x4000, 8) | 0x5efab4 | MULTIEQUAL@0x5ef9d4, MULTIEQUAL@0x5efac0 |
| pCVar5 | (register, 0x4000, 8) | 0x5ef9d4 | MULTIEQUAL@0x5ef9e4, MULTIEQUAL@0x5efab4 |

### SSA Def-Use Graph

Nodes: 62 | Edges: 179

## Decompiler AST

Nodes: 511 | Edges: 510

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ef89c | — |
| block_1 | BlockNode | B1 | 0x5ef8e0 | — |
| block_2 | BlockNode | B2 | 0x5ef8e0 | — |
| block_3 | BlockNode | B3 | 0x5ef95c | — |
| block_4 | BlockNode | B4 | 0x5ef95c | — |
| block_5 | BlockNode | B5 | 0x5ef968 | — |
| block_6 | BlockNode | B6 | 0x5ef968 | — |
| block_7 | BlockNode | B7 | 0x5ef980 | — |
| block_8 | BlockNode | B8 | 0x5ef978 | — |
| block_9 | BlockNode | B9 | 0x5ef990 | — |
| block_10 | BlockNode | B10 | 0x5ef9a0 | — |
| block_11 | BlockNode | B11 | 0x5ef9d4 | — |
| block_12 | BlockNode | B12 | 0x5ef9dc | — |
| block_13 | BlockNode | B13 | 0x5ef9e4 | — |
| block_14 | BlockNode | B14 | 0x5ef9f4 | — |
| block_15 | BlockNode | B15 | 0x5ef9f8 | — |
| block_16 | BlockNode | B16 | 0x5efa10 | — |
| block_17 | BlockNode | B17 | 0x5efa10 | — |
| block_18 | BlockNode | B18 | 0x5efa18 | — |
| block_19 | BlockNode | B19 | 0x5efa24 | — |
| block_20 | BlockNode | B20 | 0x5efa54 | — |
| block_21 | BlockNode | B21 | 0x5efa94 | — |
| block_22 | BlockNode | B22 | 0x5efa98 | — |
| block_23 | BlockNode | B23 | 0x5efaa0 | — |
| block_24 | BlockNode | B24 | 0x5efa4c | — |
| block_25 | BlockNode | B25 | 0x5efaa8 | — |
| block_26 | BlockNode | B26 | 0x5efab4 | — |
| block_27 | BlockNode | B27 | 0x5efac0 | — |
| stmt_0 | StmtNode | load | 0x5ef8c0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ef8c0 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ef8c0 | 2 |
| expr_5 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ef8c0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000261, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ef8c0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000261, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ef8c8 | 5 |
| expr_11 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ef8c8 | 6 |
| expr_13 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ef8c8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000271, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ef8c8 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000271, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ef8d0 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5ef8d4 | 10 |
| expr_21 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ef8d4 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ef8d8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000309, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ef8d8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000311, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5ef8d8 | 14 |
| expr_29 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000309, 8) | — | — |
| stmt_30 | StmtNode | load | 0x5ef8d8 | 15 |
| expr_31 | ExprNode | (register, 0x50a4, 4) (const, 0x1b1, 4), (unique, 0x10000311, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ef8dc | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x5ef8e0 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ef8e0 | 18 |
| expr_37 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000361, 8), (unique, 0x10000369, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ef8e0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000361, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ef8e0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000369, 8) (unique, 0x100003a9, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ef8e0 | 21 |
| expr_43 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5ef8e4 | 22 |
| expr_45 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000281, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ef8e4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ef8e4 | 24 |
| expr_49 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ef8e4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000281, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x5ef8ec | 26 |
| expr_53 | ExprNode | (register, 0x5240, 8) (const, 0x1b1, 4), (unique, 0x100003b1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ef8ec | 27 |
| expr_55 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ef8ec | 28 |
| expr_57 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ef8ec | 29 |
| expr_59 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001d1, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ef8ec | 30 |
| expr_61 | ExprNode | (unique, 0x100003b1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ef904 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_64 | StmtNode | call | 0x5ef90c | 32 |
| expr_65 | ExprNode | (register, 0x5040, 8) (const, 0xae, 4), (const, 0x3fc00000, 4), (const, 0x4, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ef910 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (unique, 0x100003b9, 4), (const, 0x3f000000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ef910 | 34 |
| expr_69 | ExprNode | (register, 0x5024, 4) (unique, 0x100003bd, 4), (const, 0x3f000000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ef910 | 35 |
| expr_71 | ExprNode | (unique, 0x100003b9, 4) (register, 0x50a0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ef910 | 36 |
| expr_73 | ExprNode | (unique, 0x100003bd, 4) (register, 0x50a4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ef914 | 37 |
| expr_75 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ef914 | 38 |
| expr_77 | ExprNode | (register, 0x5100, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5ef918 | 39 |
| expr_79 | ExprNode | (register, 0x4800, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ef918 | 40 |
| expr_81 | ExprNode | (register, 0x4804, 4) (register, 0x5044, 4), (register, 0x5024, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ef918 | 41 |
| expr_83 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x4800, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ef918 | 42 |
| expr_85 | ExprNode | (register, 0x5244, 4) (register, 0x5244, 4), (register, 0x4804, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5ef918 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5ef918 | 44 |
| expr_89 | ExprNode | (register, 0x5044, 4) (unique, 0x10000319, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ef918 | 45 |
| expr_91 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5ef918 | 46 |
| expr_93 | ExprNode | (register, 0x5244, 4) (unique, 0x10000321, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5ef918 | 47 |
| expr_95 | ExprNode | (unique, 0x10000319, 8) (unique, 0x100003c1, 8), (const, 0x20, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5ef918 | 48 |
| expr_97 | ExprNode | (unique, 0x10000321, 8) (unique, 0x100003c9, 8), (const, 0x20, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5ef918 | 49 |
| expr_99 | ExprNode | (unique, 0x100003c1, 8) (register, 0x5040, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5ef918 | 50 |
| expr_101 | ExprNode | (unique, 0x100003c9, 8) (register, 0x5240, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5ef91c | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5ef924 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (register, 0x5240, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5ef928 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5ef930 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (register, 0x5240, 4), (const, 0xbfc00000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5ef934 | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5ef938 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5ef93c | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5ef940 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42700000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5ef944 | 59 |
| expr_119 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5ef94c | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5ef950 | 61 |
| expr_123 | ExprNode | (register, 0x4058, 4) (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5ef95c | 62 |
| expr_125 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4050, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x5ef95c | 63 |
| expr_127 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5ef95c | 64 |
| expr_129 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5ef95c | 65 |
| expr_131 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (unique, 0x3b200, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5ef964 | 66 |
| expr_133 | ExprNode | (register, 0x4050, 4) (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5ef968 | 67 |
| expr_135 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4058, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x5ef968 | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5ef968 | 69 |
| expr_139 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5ef968 | 70 |
| expr_141 | ExprNode | (unique, 0x3b200, 4) (register, 0x4058, 4), (unique, 0x3b200, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5ef96c | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x5ef970 | 72 |
| expr_145 | ExprNode | (unique, 0x8100, 4) (unique, 0x100003d1, 4), (const, 0x1f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5ef970 | 73 |
| expr_147 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5ef970 | 74 |
| expr_149 | ExprNode | (unique, 0x2b900, 4) (register, 0x4050, 4), (unique, 0x2b700, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5ef970 | 75 |
| expr_151 | ExprNode | (unique, 0x100003d1, 4) (register, 0x4050, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x5ef974 | 76 |
| expr_153 | ExprNode | None (ram, 0x5ef980, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x5ef978 | 77 |
| expr_155 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_156 | StmtNode | branch | 0x5ef97c | 78 |
| expr_157 | ExprNode | None (ram, 0x5ef990, 1) | — | — |
| stmt_158 | StmtNode | call | 0x5ef984 | 79 |
| expr_159 | ExprNode | None (ram, 0x330a60, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5ef984 | 80 |
| expr_161 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x2a7, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5ef98c | 81 |
| expr_163 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x5ef990 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x5ef994 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5ef998 | 84 |
| expr_169 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x5ef99c | 85 |
| expr_171 | ExprNode | (unique, 0x2800, 1) (unique, 0x100003d5, 4), (unique, 0x3b200, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x5ef99c | 86 |
| expr_173 | ExprNode | None (ram, 0x5efac0, 1), (unique, 0x2800, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5ef99c | 87 |
| expr_175 | ExprNode | (unique, 0x100003d5, 4) (unique, 0x2b900, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5ef9a0 | 88 |
| expr_177 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (const, 0xbfc00000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5ef9b0 | 89 |
| expr_179 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5ef9b8 | 90 |
| expr_181 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x42700000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5ef9bc | 91 |
| expr_183 | ExprNode | (register, 0x4058, 4) (register, 0x5060, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5ef9cc | 92 |
| expr_185 | ExprNode | (unique, 0x8100, 4) (unique, 0x100003d9, 4), (const, 0x1f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5ef9cc | 93 |
| expr_187 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5ef9cc | 94 |
| expr_189 | ExprNode | (unique, 0x2b900, 4) (register, 0x4058, 4), (unique, 0x2b700, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5ef9cc | 95 |
| expr_191 | ExprNode | (unique, 0x100003d9, 4) (register, 0x4058, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5ef9d0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000379, 4) (unique, 0x2b900, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5ef9d4 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5ef9d4 | 98 |
| expr_197 | ExprNode | (register, 0x40b0, 4) (unique, 0x10000379, 4), (unique, 0x1000037d, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5ef9d8 | 99 |
| expr_199 | ExprNode | (unique, 0x2800, 1) (unique, 0x100003dd, 4), (unique, 0x3b200, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x5ef9d8 | 100 |
| expr_201 | ExprNode | None (ram, 0x5efab4, 1), (unique, 0x2800, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x5ef9d8 | 101 |
| expr_203 | ExprNode | (unique, 0x100003dd, 4) (unique, 0x2b900, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5ef9dc | 102 |
| expr_205 | ExprNode | (unique, 0x7f400, 4) (unique, 0x10000068, 4), (const, 0x4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5ef9dc | 103 |
| expr_207 | ExprNode | (unique, 0x10000068, 4) (register, 0x40b0, 4), (const, 0xf, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5ef9e0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000381, 4) (unique, 0x2b900, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5ef9e4 | 105 |
| expr_211 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000041, 4), (const, 0xf, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5ef9e4 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x10000087, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5ef9e4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000041, 4) (unique, 0x10000381, 4), (unique, 0x10000385, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5ef9e8 | 108 |
| expr_217 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5ef9ec | 109 |
| expr_219 | ExprNode | (unique, 0x83300, 8) (unique, 0x5a100, 4) | — | — |
| stmt_220 | StmtNode | load | 0x5ef9f0 | 110 |
| expr_221 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x10000291, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5ef9f0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5ef9f0 | 112 |
| expr_225 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000091, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_226 | StmtNode | assignment | 0x5ef9f0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5ef9f0 | 114 |
| expr_229 | ExprNode | (unique, 0x100001e1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5ef9f0 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000199, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5ef9f0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000291, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5ef9f4 | 117 |
| expr_235 | ExprNode | (unique, 0x10000086, 1) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x5ef9f4 | 118 |
| expr_237 | ExprNode | None (ram, 0x5efaa8, 1), (unique, 0x10000086, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5ef9f4 | 119 |
| expr_239 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4070, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_240 | StmtNode | assignment | 0x5ef9f4 | 120 |
| expr_241 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x10000389, 8), (unique, 0x10000391, 8), (un... | — | — |
| stmt_242 | StmtNode | assignment | 0x5ef9f4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000389, 8) (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5ef9f4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000087, 8) (unique, 0x100003a1, 8) | — | — |
| stmt_246 | StmtNode | load | 0x5ef9f8 | 123 |
| expr_247 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100001f1, 8) | — | — |
| stmt_248 | StmtNode | load | 0x5ef9f8 | 124 |
| expr_249 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5ef9f8 | 125 |
| expr_251 | ExprNode | (register, 0x4070, 8) (unique, 0x1000007e, 8), (unique, 0x48700, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5ef9f8 | 126 |
| expr_253 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5ef9f8 | 127 |
| expr_255 | ExprNode | (unique, 0x48500, 8) (register, 0x4070, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | load | 0x5ef9fc | 128 |
| expr_257 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5ef9fc | 129 |
| expr_259 | ExprNode | (unique, 0x10000101, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5ef9fc | 130 |
| expr_261 | ExprNode | (unique, 0x10000201, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5ef9fc | 131 |
| expr_263 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5ef9fc | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000299, 8), (const, 0x18, 8) | — | — |
| stmt_266 | StmtNode | load | 0x5efa00 | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5efa00 | 134 |
| expr_269 | ExprNode | (unique, 0x10000111, 8) (unique, 0x48400, 8), (const, 0x1a4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5efa00 | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000111, 8), (const, 0x1, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5efa04 | 136 |
| expr_273 | ExprNode | (unique, 0x10000121, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5efa04 | 137 |
| expr_275 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5efa04 | 138 |
| expr_277 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x10000219, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5efa04 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a9, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5efa08 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x30, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5efa0c | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x5efa10 | 142 |
| expr_285 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x5efa10 | 143 |
| expr_287 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000351, 8), (unique, 0x10000359, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5efa10 | 144 |
| expr_289 | ExprNode | (unique, 0x10000351, 8) (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5efa10 | 145 |
| expr_291 | ExprNode | (unique, 0x10000359, 8) (unique, 0x100003e1, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5efa10 | 146 |
| expr_293 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5efa14 | 147 |
| expr_295 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000063, 1), (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | branch | 0x5efa14 | 148 |
| expr_297 | ExprNode | None (ram, 0x5efa4c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x5efa14 | 149 |
| expr_299 | ExprNode | (unique, 0x10000062, 1) (unique, 0x100003e9, 1), (const, 0x5, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5efa14 | 150 |
| expr_301 | ExprNode | (unique, 0x10000063, 1) (unique, 0x10000062, 1), (const, 0x1, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x5efa14 | 151 |
| expr_303 | ExprNode | (unique, 0x100003e9, 1) (unique, 0x4a100, 1) | — | — |
| stmt_304 | StmtNode | load | 0x5efa18 | 152 |
| expr_305 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5efa18 | 153 |
| expr_307 | ExprNode | (unique, 0x10000139, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5efa18 | 154 |
| expr_309 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5efa18 | 155 |
| expr_311 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000229, 8), (const, 0x48, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5efa1c | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4040, 2) | — | — |
| stmt_314 | StmtNode | branch | 0x5efa20 | 157 |
| expr_315 | ExprNode | None (ram, 0x5efa4c, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | load | 0x5efa24 | 158 |
| expr_317 | ExprNode | (register, 0x50a0, 8) (const, 0x1b1, 4), (unique, 0x100003ea, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5efa24 | 159 |
| expr_319 | ExprNode | (unique, 0x10000149, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5efa24 | 160 |
| expr_321 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5efa24 | 161 |
| expr_323 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000239, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5efa24 | 162 |
| expr_325 | ExprNode | (unique, 0x100003ea, 8) (unique, 0xcb00, 8) | — | — |
| stmt_326 | StmtNode | load | 0x5efa28 | 163 |
| expr_327 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100002c9, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5efa28 | 164 |
| expr_329 | ExprNode | (unique, 0x10000159, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5efa28 | 165 |
| expr_331 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5efa28 | 166 |
| expr_333 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5efa2c | 167 |
| expr_335 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5240, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5efa2c | 168 |
| expr_337 | ExprNode | (register, 0x50a4, 4) (register, 0x50a4, 4), (register, 0x5244, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5efa2c | 169 |
| expr_339 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5efa2c | 170 |
| expr_341 | ExprNode | (register, 0x50a4, 4) (unique, 0x10000329, 8), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5efa2c | 171 |
| expr_343 | ExprNode | (unique, 0x10000329, 8) (unique, 0x100003f2, 8), (const, 0x20, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5efa2c | 172 |
| expr_345 | ExprNode | (unique, 0x100003f2, 8) (register, 0x50a0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5efa30 | 173 |
| expr_347 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5100, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5efa34 | 174 |
| expr_349 | ExprNode | (register, 0x50c0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5efa34 | 175 |
| expr_351 | ExprNode | (register, 0x50c4, 4) (register, 0x50a4, 4), (register, 0x50a4, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5efa38 | 176 |
| expr_353 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5efa38 | 177 |
| expr_355 | ExprNode | (register, 0x50e0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5efa40 | 178 |
| expr_357 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x50c4, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5efa44 | 179 |
| expr_359 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (const, 0x40100000, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x5efa48 | 180 |
| expr_361 | ExprNode | None (ram, 0x5efa54, 1), (register, 0x100, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x5efa4c | 181 |
| expr_363 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x5efa4c | 182 |
| expr_365 | ExprNode | None (ram, 0x5ef9f8, 1), (unique, 0x31400, 1) | — | — |
| stmt_366 | StmtNode | load | 0x5efa54 | 183 |
| expr_367 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5efa54 | 184 |
| expr_369 | ExprNode | (unique, 0x10000161, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5efa54 | 185 |
| expr_371 | ExprNode | (unique, 0x10000251, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5efa54 | 186 |
| expr_373 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x10000251, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5efa54 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d1, 8), (const, 0x18, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5efa58 | 188 |
| expr_377 | ExprNode | (unique, 0x10000331, 8) (register, 0x4080, 8), (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5efa58 | 189 |
| expr_379 | ExprNode | (unique, 0x10000339, 8) (register, 0x4080, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | load | 0x5efa58 | 190 |
| expr_381 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000331, 8) | — | — |
| stmt_382 | StmtNode | load | 0x5efa58 | 191 |
| expr_383 | ExprNode | (register, 0x50c4, 4) (const, 0x1b1, 4), (unique, 0x10000339, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5efa5c | 192 |
| expr_385 | ExprNode | (unique, 0x10000341, 8) (register, 0x4080, 8), (const, 0x14, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5efa5c | 193 |
| expr_387 | ExprNode | (unique, 0x10000349, 8) (register, 0x4080, 8), (const, 0x18, 8) | — | — |
| stmt_388 | StmtNode | load | 0x5efa5c | 194 |
| expr_389 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000341, 8) | — | — |
| stmt_390 | StmtNode | load | 0x5efa5c | 195 |
| expr_391 | ExprNode | (register, 0x50e4, 4) (const, 0x1b1, 4), (unique, 0x10000349, 8) | — | — |
| stmt_392 | StmtNode | load | 0x5efa60 | 196 |
| expr_393 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x10000181, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5efa60 | 197 |
| expr_395 | ExprNode | (unique, 0x10000181, 8) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | load | 0x5efa64 | 198 |
| expr_397 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5efa64 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (register, 0x4080, 8), (const, 0x10, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5efa68 | 200 |
| expr_401 | ExprNode | (register, 0x50c0, 4) (register, 0x50a0, 4), (unique, 0x100003fa, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5efa68 | 201 |
| expr_403 | ExprNode | (register, 0x50c4, 4) (register, 0x50a4, 4), (unique, 0x100003fe, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5efa68 | 202 |
| expr_405 | ExprNode | (unique, 0x100003fa, 4) (register, 0x50c0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5efa68 | 203 |
| expr_407 | ExprNode | (unique, 0x100003fe, 4) (register, 0x50c4, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5efa6c | 204 |
| expr_409 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x10000402, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5efa6c | 205 |
| expr_411 | ExprNode | (register, 0x50a4, 4) (register, 0x50a4, 4), (unique, 0x10000406, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5efa6c | 206 |
| expr_413 | ExprNode | (unique, 0x10000402, 4) (register, 0x50e0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5efa6c | 207 |
| expr_415 | ExprNode | (unique, 0x10000406, 4) (register, 0x50e4, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5efa70 | 208 |
| expr_417 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5080, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5efa70 | 209 |
| expr_419 | ExprNode | (register, 0x50e0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5efa78 | 210 |
| expr_421 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5080, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5efa78 | 211 |
| expr_423 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5efa80 | 212 |
| expr_425 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x50c4, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5efa84 | 213 |
| expr_427 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a4, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5efa88 | 214 |
| expr_429 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5efa8c | 215 |
| expr_431 | ExprNode | (register, 0x50c0, 4) (const, 0x41200000, 4), (register, 0x5080, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5efa90 | 216 |
| expr_433 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5080, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x5efa94 | 217 |
| expr_435 | ExprNode | None (ram, 0x5efa98, 1), (register, 0x100, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x5efa94 | 218 |
| expr_437 | ExprNode | (unique, 0x10000371, 4) (register, 0x50c0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5efa94 | 219 |
| expr_439 | ExprNode | (unique, 0x10000375, 4) (register, 0x5080, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5efa98 | 220 |
| expr_441 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x40400000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5efa98 | 221 |
| expr_443 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5efa98 | 222 |
| expr_445 | ExprNode | (register, 0x5080, 4) (unique, 0x10000371, 4), (unique, 0x10000375, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5efa9c | 223 |
| expr_447 | ExprNode | (register, 0x100, 1) (const, 0x447a0000, 4), (register, 0x5080, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x5efaa0 | 224 |
| expr_449 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x5efaa0 | 225 |
| expr_451 | ExprNode | (unique, 0x10000391, 8) (unique, 0x48400, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5efaa0 | 226 |
| expr_453 | ExprNode | (unique, 0x10000399, 8) (unique, 0x10000087, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5efaac | 227 |
| expr_455 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000041, 4), (const, 0x1, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5efab0 | 228 |
| expr_457 | ExprNode | (unique, 0x2400, 1) (unique, 0x3b200, 4), (unique, 0x1000040a, 4) | — | — |
| stmt_458 | StmtNode | branch | 0x5efab0 | 229 |
| expr_459 | ExprNode | None (ram, 0x5ef9e4, 1), (unique, 0x2400, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x5efab0 | 230 |
| expr_461 | ExprNode | (unique, 0x10000385, 4) (unique, 0x22f00, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5efab0 | 231 |
| expr_463 | ExprNode | (unique, 0x1000040a, 4) (unique, 0x10000041, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5efab4 | 232 |
| expr_465 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x10000087, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x5efab8 | 233 |
| expr_467 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5efabc | 234 |
| expr_469 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000040e, 4), (unique, 0x3b200, 4) | — | — |
| stmt_470 | StmtNode | branch | 0x5efabc | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ef8c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5ef8c0 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5ef8c0 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5ef8c0 | (unique, 0x10000261, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5ef8c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000261, 8), (const, 0x18, 8) | inferred |
| 5 | 0x5ef8c8 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5ef8c8 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5ef8c8 | (unique, 0x10000271, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5ef8c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000271, 8), (const, 0x8, 8) | inferred |
| 9 | 0x5ef8d0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5ef8d4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x5ef8d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 12 | 0x5ef8d8 | (unique, 0x10000309, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000309, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 13 | 0x5ef8d8 | (unique, 0x10000311, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000311, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 14 | 0x5ef8d8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000309, 8) | exact |
| 15 | 0x5ef8d8 | (register, 0x50a4, 4) = *((const, 0x1b1, 4)) | (register, 0x50a4, 4) | (const, 0x1b1, 4), (unique, 0x10000311, 8) | exact |
| 16 | 0x5ef8dc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 17 | 0x5ef8e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x5ef8e0 | (unique, 0x3b500, 8) = phi((unique, 0x10000361, 8), (unique, 0x10000369, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000361, 8), (unique, 0x10000369, 8) | inferred |
| 19 | 0x5ef8e0 | (unique, 0x10000361, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000361, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x5ef8e0 | (unique, 0x10000369, 8) = copy((unique, 0x100003a9, 8)) | (unique, 0x10000369, 8) | (unique, 0x100003a9, 8) | inferred |
| 21 | 0x5ef8e0 | (unique, 0x100003a9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003a9, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x5ef8e4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000281, 8) | exact |
| 23 | 0x5ef8e4 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5ef8e4 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5ef8e4 | (unique, 0x10000281, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5ef8ec | (register, 0x5240, 8) = *((const, 0x1b1, 4)) | (register, 0x5240, 8) | (const, 0x1b1, 4), (unique, 0x100003b1, 8) | exact |
| 27 | 0x5ef8ec | (unique, 0x100000e1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5ef8ec | (unique, 0x100001d1, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5ef8ec | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001d1, 8), (const, 0x4, 8) | inferred |
| 30 | 0x5ef8ec | (unique, 0x100003b1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003b1, 8) | (unique, 0xcb00, 8) | inferred |
| 31 | 0x5ef904 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 32 | 0x5ef90c | (register, 0x5040, 8) = (const, 0xae, 4)((const, 0x3fc00000, 4), (const, 0x4, 1)) | (register, 0x5040, 8) | (const, 0xae, 4), (const, 0x3fc00000, 4), (const, 0x4, 1) | inferred |
| 33 | 0x5ef910 | (register, 0x5020, 4) = float_mult((unique, 0x100003b9, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (unique, 0x100003b9, 4), (const, 0x3f000000, 4) | inferred |
| 34 | 0x5ef910 | (register, 0x5024, 4) = float_mult((unique, 0x100003bd, 4), (const, 0x3f000000, 4)) | (register, 0x5024, 4) | (unique, 0x100003bd, 4), (const, 0x3f000000, 4) | inferred |
| 35 | 0x5ef910 | (unique, 0x100003b9, 4) = cast((register, 0x50a0, 4)) | (unique, 0x100003b9, 4) | (register, 0x50a0, 4) | inferred |
| 36 | 0x5ef910 | (unique, 0x100003bd, 4) = cast((register, 0x50a4, 4)) | (unique, 0x100003bd, 4) | (register, 0x50a4, 4) | inferred |
| 37 | 0x5ef914 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 38 | 0x5ef914 | (register, 0x5100, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 39 | 0x5ef918 | (register, 0x4800, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x4800, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 40 | 0x5ef918 | (register, 0x4804, 4) = float_mult((register, 0x5044, 4), (register, 0x5024, 4)) | (register, 0x4804, 4) | (register, 0x5044, 4), (register, 0x5024, 4) | inferred |
| 41 | 0x5ef918 | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (register, 0x4800, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x4800, 4) | inferred |
| 42 | 0x5ef918 | (register, 0x5244, 4) = float_add((register, 0x5244, 4), (register, 0x4804, 4)) | (register, 0x5244, 4) | (register, 0x5244, 4), (register, 0x4804, 4) | inferred |
| 43 | 0x5ef918 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 44 | 0x5ef918 | (register, 0x5044, 4) = subpiece((unique, 0x10000319, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000319, 8), (const, 0x0, 4) | inferred |
| 45 | 0x5ef918 | (register, 0x5240, 4) = subpiece((register, 0x5240, 8), (const, 0x0, 4)) | (register, 0x5240, 4) | (register, 0x5240, 8), (const, 0x0, 4) | inferred |
| 46 | 0x5ef918 | (register, 0x5244, 4) = subpiece((unique, 0x10000321, 8), (const, 0x0, 4)) | (register, 0x5244, 4) | (unique, 0x10000321, 8), (const, 0x0, 4) | inferred |
| 47 | 0x5ef918 | (unique, 0x10000319, 8) = int_right((unique, 0x100003c1, 8), (const, 0x20, 4)) | (unique, 0x10000319, 8) | (unique, 0x100003c1, 8), (const, 0x20, 4) | inferred |
| 48 | 0x5ef918 | (unique, 0x10000321, 8) = int_right((unique, 0x100003c9, 8), (const, 0x20, 4)) | (unique, 0x10000321, 8) | (unique, 0x100003c9, 8), (const, 0x20, 4) | inferred |
| 49 | 0x5ef918 | (unique, 0x100003c1, 8) = cast((register, 0x5040, 8)) | (unique, 0x100003c1, 8) | (register, 0x5040, 8) | inferred |
| 50 | 0x5ef918 | (unique, 0x100003c9, 8) = cast((register, 0x5240, 8)) | (unique, 0x100003c9, 8) | (register, 0x5240, 8) | inferred |
| 51 | 0x5ef91c | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3fc00000, 4) | inferred |
| 52 | 0x5ef924 | (register, 0x5040, 4) = float_add((register, 0x5240, 4), (const, 0x3fc00000, 4)) | (register, 0x5040, 4) | (register, 0x5240, 4), (const, 0x3fc00000, 4) | inferred |
| 53 | 0x5ef928 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 54 | 0x5ef930 | (register, 0x5020, 4) = float_add((register, 0x5240, 4), (const, 0xbfc00000, 4)) | (register, 0x5020, 4) | (register, 0x5240, 4), (const, 0xbfc00000, 4) | inferred |
| 55 | 0x5ef934 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 56 | 0x5ef938 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 57 | 0x5ef93c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 58 | 0x5ef940 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x42700000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42700000, 4) | inferred |
| 59 | 0x5ef944 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 60 | 0x5ef94c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 61 | 0x5ef950 | (register, 0x4058, 4) = trunc((register, 0x5040, 4)) | (register, 0x4058, 4) | (register, 0x5040, 4) | inferred |
| 62 | 0x5ef95c | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4050, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4050, 4) | inferred |
| 63 | 0x5ef95c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 64 | 0x5ef95c | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 65 | 0x5ef95c | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (unique, 0x3b200, 4) | inferred |
| 66 | 0x5ef964 | (register, 0x4050, 4) = trunc((register, 0x5020, 4)) | (register, 0x4050, 4) | (register, 0x5020, 4) | inferred |
| 67 | 0x5ef968 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4058, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4058, 4) | inferred |
| 68 | 0x5ef968 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 69 | 0x5ef968 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 70 | 0x5ef968 | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (unique, 0x3b200, 4) | inferred |
| 71 | 0x5ef96c | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 72 | 0x5ef970 | (unique, 0x8100, 4) = int_sright((unique, 0x100003d1, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100003d1, 4), (const, 0x1f, 4) | inferred |
| 73 | 0x5ef970 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 74 | 0x5ef970 | (unique, 0x2b900, 4) = int_and((register, 0x4050, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4050, 4), (unique, 0x2b700, 4) | inferred |
| 75 | 0x5ef970 | (unique, 0x100003d1, 4) = cast((register, 0x4050, 4)) | (unique, 0x100003d1, 4) | (register, 0x4050, 4) | inferred |
| 76 | 0x5ef974 | if ((register, 0x108, 1)) goto (ram, 0x5ef980, 1) |  | (ram, 0x5ef980, 1), (register, 0x108, 1) | inferred |
| 77 | 0x5ef978 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 78 | 0x5ef97c | branch((ram, 0x5ef990, 1)) |  | (ram, 0x5ef990, 1) | inferred |
| 79 | 0x5ef984 | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 80 | 0x5ef984 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2a7, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2a7, 4) | inferred |
| 81 | 0x5ef98c | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 82 | 0x5ef990 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 83 | 0x5ef994 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 84 | 0x5ef998 | (ram, 0xd18350, 2) = copy((register, 0x4040, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2) | inferred |
| 85 | 0x5ef99c | (unique, 0x2800, 1) = int_slessequal((unique, 0x100003d5, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x100003d5, 4), (unique, 0x3b200, 4) | inferred |
| 86 | 0x5ef99c | if ((unique, 0x2800, 1)) goto (ram, 0x5efac0, 1) |  | (ram, 0x5efac0, 1), (unique, 0x2800, 1) | inferred |
| 87 | 0x5ef99c | (unique, 0x100003d5, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100003d5, 4) | (unique, 0x2b900, 4) | inferred |
| 88 | 0x5ef9a0 | (register, 0x5040, 4) = float_add((register, 0x5100, 4), (const, 0xbfc00000, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (const, 0xbfc00000, 4) | inferred |
| 89 | 0x5ef9b0 | (register, 0x5060, 4) = float_div((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 90 | 0x5ef9b8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x42700000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x42700000, 4) | inferred |
| 91 | 0x5ef9bc | (register, 0x4058, 4) = trunc((register, 0x5060, 4)) | (register, 0x4058, 4) | (register, 0x5060, 4) | inferred |
| 92 | 0x5ef9cc | (unique, 0x8100, 4) = int_sright((unique, 0x100003d9, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100003d9, 4), (const, 0x1f, 4) | inferred |
| 93 | 0x5ef9cc | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 94 | 0x5ef9cc | (unique, 0x2b900, 4) = int_and((register, 0x4058, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4058, 4), (unique, 0x2b700, 4) | inferred |
| 95 | 0x5ef9cc | (unique, 0x100003d9, 4) = cast((register, 0x4058, 4)) | (unique, 0x100003d9, 4) | (register, 0x4058, 4) | inferred |
| 96 | 0x5ef9d0 | (unique, 0x10000379, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x10000379, 4) | (unique, 0x2b900, 4) | inferred |
| 97 | 0x5ef9d4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 98 | 0x5ef9d4 | (register, 0x40b0, 4) = phi((unique, 0x10000379, 4), (unique, 0x1000037d, 4)) | (register, 0x40b0, 4) | (unique, 0x10000379, 4), (unique, 0x1000037d, 4) | inferred |
| 99 | 0x5ef9d8 | (unique, 0x2800, 1) = int_slessequal((unique, 0x100003dd, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x100003dd, 4), (unique, 0x3b200, 4) | inferred |
| 100 | 0x5ef9d8 | if ((unique, 0x2800, 1)) goto (ram, 0x5efab4, 1) |  | (ram, 0x5efab4, 1), (unique, 0x2800, 1) | inferred |
| 101 | 0x5ef9d8 | (unique, 0x100003dd, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100003dd, 4) | (unique, 0x2b900, 4) | inferred |
| 102 | 0x5ef9dc | (unique, 0x7f400, 4) = int_left((unique, 0x10000068, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000068, 4), (const, 0x4, 4) | inferred |
| 103 | 0x5ef9dc | (unique, 0x10000068, 4) = int_and((register, 0x40b0, 4), (const, 0xf, 4)) | (unique, 0x10000068, 4) | (register, 0x40b0, 4), (const, 0xf, 4) | inferred |
| 104 | 0x5ef9e0 | (unique, 0x10000381, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x10000381, 4) | (unique, 0x2b900, 4) | inferred |
| 105 | 0x5ef9e4 | (unique, 0x24300, 4) = int_and((unique, 0x10000041, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x10000041, 4), (const, 0xf, 4) | inferred |
| 106 | 0x5ef9e4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x10000087, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x10000087, 8) | inferred |
| 107 | 0x5ef9e4 | (unique, 0x10000041, 4) = phi((unique, 0x10000381, 4), (unique, 0x10000385, 4)) | (unique, 0x10000041, 4) | (unique, 0x10000381, 4), (unique, 0x10000385, 4) | inferred |
| 108 | 0x5ef9e8 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 109 | 0x5ef9ec | (unique, 0x83300, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x83300, 8) | (unique, 0x5a100, 4) | inferred |
| 110 | 0x5ef9f0 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x10000291, 8) | exact |
| 111 | 0x5ef9f0 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 112 | 0x5ef9f0 | (unique, 0x10000191, 8) = ptradd((unique, 0x10000091, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000091, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 113 | 0x5ef9f0 | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 114 | 0x5ef9f0 | (unique, 0x100001e1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5ef9f0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000199, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000199, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 116 | 0x5ef9f0 | (unique, 0x10000291, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5ef9f4 | (unique, 0x10000086, 1) = int_notequal((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x10000086, 1) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 118 | 0x5ef9f4 | if ((unique, 0x10000086, 1)) goto (ram, 0x5efaa8, 1) |  | (ram, 0x5efaa8, 1), (unique, 0x10000086, 1) | inferred |
| 119 | 0x5ef9f4 | (unique, 0x1000007e, 8) = phi((register, 0x4070, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x1000007e, 8) | (register, 0x4070, 8), (unique, 0x48700, 8), (unique, 0x48700, 8) | inferred |
| 120 | 0x5ef9f4 | (unique, 0x100003a1, 8) = phi((unique, 0x10000389, 8), (unique, 0x10000391, 8), (unique, 0x10000399, 8)) | (unique, 0x100003a1, 8) | (unique, 0x10000389, 8), (unique, 0x10000391, 8), (unique, 0x100003... | inferred |
| 121 | 0x5ef9f4 | (unique, 0x10000389, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000389, 8) | (register, 0x4000, 8) | inferred |
| 122 | 0x5ef9f4 | (unique, 0x10000087, 8) = copy((unique, 0x100003a1, 8)) | (unique, 0x10000087, 8) | (unique, 0x100003a1, 8) | inferred |
| 123 | 0x5ef9f8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100001f1, 8) | exact |
| 124 | 0x5ef9f8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 125 | 0x5ef9f8 | (register, 0x4070, 8) = phi((unique, 0x1000007e, 8), (unique, 0x48700, 8)) | (register, 0x4070, 8) | (unique, 0x1000007e, 8), (unique, 0x48700, 8) | inferred |
| 126 | 0x5ef9f8 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5ef9f8 | (unique, 0x48500, 8) = ptrsub((register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 128 | 0x5ef9fc | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x5ef9fc | (unique, 0x10000101, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 130 | 0x5ef9fc | (unique, 0x10000201, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 131 | 0x5ef9fc | (unique, 0x10000299, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 132 | 0x5ef9fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000299, 8), (const, 0x18, 8) | inferred |
| 133 | 0x5efa00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 134 | 0x5efa00 | (unique, 0x10000111, 8) = ptrsub((unique, 0x48400, 8), (const, 0x1a4, 8)) | (unique, 0x10000111, 8) | (unique, 0x48400, 8), (const, 0x1a4, 8) | inferred |
| 135 | 0x5efa00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000111, 8), (const, 0x1, 8) | inferred |
| 136 | 0x5efa04 | (unique, 0x10000121, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 137 | 0x5efa04 | (unique, 0x10000219, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 138 | 0x5efa04 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x10000219, 8), (const, 0x0, 8) | inferred |
| 139 | 0x5efa04 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a9, 8), (const, 0x8, 8) | inferred |
| 140 | 0x5efa08 | (unique, 0x23700, 8) = ptrsub((register, 0x4080, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x30, 8) | inferred |
| 141 | 0x5efa0c | (register, 0x108, 1) = int_notequal((register, 0x4080, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 142 | 0x5efa10 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 143 | 0x5efa10 | (unique, 0x3b500, 8) = phi((unique, 0x10000351, 8), (unique, 0x10000359, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000351, 8), (unique, 0x10000359, 8) | inferred |
| 144 | 0x5efa10 | (unique, 0x10000351, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000351, 8) | (unique, 0x23700, 8) | inferred |
| 145 | 0x5efa10 | (unique, 0x10000359, 8) = copy((unique, 0x100003e1, 8)) | (unique, 0x10000359, 8) | (unique, 0x100003e1, 8) | inferred |
| 146 | 0x5efa10 | (unique, 0x100003e1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003e1, 8) | (unique, 0x23700, 8) | inferred |
| 147 | 0x5efa14 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000063, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000063, 1), (const, 0x0, 1) | inferred |
| 148 | 0x5efa14 | if ((unique, 0x30c00, 1)) goto (ram, 0x5efa4c, 1) |  | (ram, 0x5efa4c, 1), (unique, 0x30c00, 1) | inferred |
| 149 | 0x5efa14 | (unique, 0x10000062, 1) = int_right((unique, 0x100003e9, 1), (const, 0x5, 4)) | (unique, 0x10000062, 1) | (unique, 0x100003e9, 1), (const, 0x5, 4) | inferred |
| 150 | 0x5efa14 | (unique, 0x10000063, 1) = int_and((unique, 0x10000062, 1), (const, 0x1, 1)) | (unique, 0x10000063, 1) | (unique, 0x10000062, 1), (const, 0x1, 1) | inferred |
| 151 | 0x5efa14 | (unique, 0x100003e9, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003e9, 1) | (unique, 0x4a100, 1) | inferred |
| 152 | 0x5efa18 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 153 | 0x5efa18 | (unique, 0x10000139, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 154 | 0x5efa18 | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 155 | 0x5efa18 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000229, 8), (const, 0x48, 8) | inferred |
| 156 | 0x5efa1c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (register, 0x4040, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4040, 2) | inferred |
| 157 | 0x5efa20 | if ((register, 0x108, 1)) goto (ram, 0x5efa4c, 1) |  | (ram, 0x5efa4c, 1), (register, 0x108, 1) | inferred |
| 158 | 0x5efa24 | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0x100003ea, 8) | exact |
| 159 | 0x5efa24 | (unique, 0x10000149, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 160 | 0x5efa24 | (unique, 0x10000239, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 161 | 0x5efa24 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000239, 8), (const, 0x4, 8) | inferred |
| 162 | 0x5efa24 | (unique, 0x100003ea, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003ea, 8) | (unique, 0xcb00, 8) | inferred |
| 163 | 0x5efa28 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100002c9, 8) | exact |
| 164 | 0x5efa28 | (unique, 0x10000159, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 165 | 0x5efa28 | (unique, 0x10000249, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 166 | 0x5efa28 | (unique, 0x100002c9, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 167 | 0x5efa2c | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5240, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5240, 4) | inferred |
| 168 | 0x5efa2c | (register, 0x50a4, 4) = float_sub((register, 0x50a4, 4), (register, 0x5244, 4)) | (register, 0x50a4, 4) | (register, 0x50a4, 4), (register, 0x5244, 4) | inferred |
| 169 | 0x5efa2c | (register, 0x50a0, 4) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 170 | 0x5efa2c | (register, 0x50a4, 4) = subpiece((unique, 0x10000329, 8), (const, 0x0, 4)) | (register, 0x50a4, 4) | (unique, 0x10000329, 8), (const, 0x0, 4) | inferred |
| 171 | 0x5efa2c | (unique, 0x10000329, 8) = int_right((unique, 0x100003f2, 8), (const, 0x20, 4)) | (unique, 0x10000329, 8) | (unique, 0x100003f2, 8), (const, 0x20, 4) | inferred |
| 172 | 0x5efa2c | (unique, 0x100003f2, 8) = cast((register, 0x50a0, 8)) | (unique, 0x100003f2, 8) | (register, 0x50a0, 8) | inferred |
| 173 | 0x5efa30 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5100, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5100, 4) | inferred |
| 174 | 0x5efa34 | (register, 0x50c0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 175 | 0x5efa34 | (register, 0x50c4, 4) = float_mult((register, 0x50a4, 4), (register, 0x50a4, 4)) | (register, 0x50c4, 4) | (register, 0x50a4, 4), (register, 0x50a4, 4) | inferred |
| 176 | 0x5efa38 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 177 | 0x5efa38 | (register, 0x50e0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 178 | 0x5efa40 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (register, 0x50c4, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x50c4, 4) | inferred |
| 179 | 0x5efa44 | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (const, 0x40100000, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (const, 0x40100000, 4) | inferred |
| 180 | 0x5efa48 | if ((register, 0x100, 1)) goto (ram, 0x5efa54, 1) |  | (ram, 0x5efa54, 1), (register, 0x100, 1) | inferred |
| 181 | 0x5efa4c | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 182 | 0x5efa4c | if ((unique, 0x31400, 1)) goto (ram, 0x5ef9f8, 1) |  | (ram, 0x5ef9f8, 1), (unique, 0x31400, 1) | inferred |
| 183 | 0x5efa54 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x5efa54 | (unique, 0x10000161, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 185 | 0x5efa54 | (unique, 0x10000251, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 186 | 0x5efa54 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x10000251, 8), (const, 0x0, 8) | inferred |
| 187 | 0x5efa54 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d1, 8), (const, 0x18, 8) | inferred |
| 188 | 0x5efa58 | (unique, 0x10000331, 8) = ptrsub((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000331, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 189 | 0x5efa58 | (unique, 0x10000339, 8) = ptrsub((register, 0x4080, 8), (const, 0x8, 8)) | (unique, 0x10000339, 8) | (register, 0x4080, 8), (const, 0x8, 8) | inferred |
| 190 | 0x5efa58 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000331, 8) | exact |
| 191 | 0x5efa58 | (register, 0x50c4, 4) = *((const, 0x1b1, 4)) | (register, 0x50c4, 4) | (const, 0x1b1, 4), (unique, 0x10000339, 8) | exact |
| 192 | 0x5efa5c | (unique, 0x10000341, 8) = ptrsub((register, 0x4080, 8), (const, 0x14, 8)) | (unique, 0x10000341, 8) | (register, 0x4080, 8), (const, 0x14, 8) | inferred |
| 193 | 0x5efa5c | (unique, 0x10000349, 8) = ptrsub((register, 0x4080, 8), (const, 0x18, 8)) | (unique, 0x10000349, 8) | (register, 0x4080, 8), (const, 0x18, 8) | inferred |
| 194 | 0x5efa5c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000341, 8) | exact |
| 195 | 0x5efa5c | (register, 0x50e4, 4) = *((const, 0x1b1, 4)) | (register, 0x50e4, 4) | (const, 0x1b1, 4), (unique, 0x10000349, 8) | exact |
| 196 | 0x5efa60 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x10000181, 8) | exact |
| 197 | 0x5efa60 | (unique, 0x10000181, 8) = ptrsub((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 198 | 0x5efa64 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x5efa64 | (unique, 0xc000, 8) = ptrsub((register, 0x4080, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4080, 8), (const, 0x10, 8) | inferred |
| 200 | 0x5efa68 | (register, 0x50c0, 4) = float_mult((register, 0x50a0, 4), (unique, 0x100003fa, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4), (unique, 0x100003fa, 4) | inferred |
| 201 | 0x5efa68 | (register, 0x50c4, 4) = float_mult((register, 0x50a4, 4), (unique, 0x100003fe, 4)) | (register, 0x50c4, 4) | (register, 0x50a4, 4), (unique, 0x100003fe, 4) | inferred |
| 202 | 0x5efa68 | (unique, 0x100003fa, 4) = cast((register, 0x50c0, 4)) | (unique, 0x100003fa, 4) | (register, 0x50c0, 4) | inferred |
| 203 | 0x5efa68 | (unique, 0x100003fe, 4) = cast((register, 0x50c4, 4)) | (unique, 0x100003fe, 4) | (register, 0x50c4, 4) | inferred |
| 204 | 0x5efa6c | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (unique, 0x10000402, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x10000402, 4) | inferred |
| 205 | 0x5efa6c | (register, 0x50a4, 4) = float_mult((register, 0x50a4, 4), (unique, 0x10000406, 4)) | (register, 0x50a4, 4) | (register, 0x50a4, 4), (unique, 0x10000406, 4) | inferred |
| 206 | 0x5efa6c | (unique, 0x10000402, 4) = cast((register, 0x50e0, 4)) | (unique, 0x10000402, 4) | (register, 0x50e0, 4) | inferred |
| 207 | 0x5efa6c | (unique, 0x10000406, 4) = cast((register, 0x50e4, 4)) | (unique, 0x10000406, 4) | (register, 0x50e4, 4) | inferred |
| 208 | 0x5efa70 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 209 | 0x5efa70 | (register, 0x50e0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 210 | 0x5efa78 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5080, 4) | inferred |
| 211 | 0x5efa78 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 212 | 0x5efa80 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (register, 0x50c4, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x50c4, 4) | inferred |
| 213 | 0x5efa84 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x50a4, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a4, 4) | inferred |
| 214 | 0x5efa88 | (register, 0x50a0, 4) = float_abs((register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4) | inferred |
| 215 | 0x5efa8c | (register, 0x50c0, 4) = float_sub((const, 0x41200000, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (const, 0x41200000, 4), (register, 0x5080, 4) | inferred |
| 216 | 0x5efa90 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |
| 217 | 0x5efa94 | if ((register, 0x100, 1)) goto (ram, 0x5efa98, 1) |  | (ram, 0x5efa98, 1), (register, 0x100, 1) | inferred |
| 218 | 0x5efa94 | (unique, 0x10000371, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000371, 4) | (register, 0x50c0, 4) | inferred |
| 219 | 0x5efa94 | (unique, 0x10000375, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000375, 4) | (register, 0x5080, 4) | inferred |
| 220 | 0x5efa98 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x40400000, 4) | inferred |
| 221 | 0x5efa98 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 222 | 0x5efa98 | (register, 0x5080, 4) = phi((unique, 0x10000371, 4), (unique, 0x10000375, 4)) | (register, 0x5080, 4) | (unique, 0x10000371, 4), (unique, 0x10000375, 4) | inferred |
| 223 | 0x5efa9c | (register, 0x100, 1) = float_lessequal((const, 0x447a0000, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x447a0000, 4), (register, 0x5080, 4) | inferred |
| 224 | 0x5efaa0 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 225 | 0x5efaa0 | (unique, 0x10000391, 8) = copy((unique, 0x48400, 8)) | (unique, 0x10000391, 8) | (unique, 0x48400, 8) | inferred |
| 226 | 0x5efaa0 | (unique, 0x10000399, 8) = copy((unique, 0x10000087, 8)) | (unique, 0x10000399, 8) | (unique, 0x10000087, 8) | inferred |
| 227 | 0x5efaac | (unique, 0x22f00, 4) = (unique, 0x10000041, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000041, 4), (const, 0x1, 4) | exact |
| 228 | 0x5efab0 | (unique, 0x2400, 1) = int_slessequal((unique, 0x3b200, 4), (unique, 0x1000040a, 4)) | (unique, 0x2400, 1) | (unique, 0x3b200, 4), (unique, 0x1000040a, 4) | inferred |
| 229 | 0x5efab0 | if ((unique, 0x2400, 1)) goto (ram, 0x5ef9e4, 1) |  | (ram, 0x5ef9e4, 1), (unique, 0x2400, 1) | inferred |
| 230 | 0x5efab0 | (unique, 0x10000385, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000385, 4) | (unique, 0x22f00, 4) | inferred |
| 231 | 0x5efab0 | (unique, 0x1000040a, 4) = cast((unique, 0x10000041, 4)) | (unique, 0x1000040a, 4) | (unique, 0x10000041, 4) | inferred |
| 232 | 0x5efab4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x10000087, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x10000087, 8) | inferred |
| 233 | 0x5efab8 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 234 | 0x5efabc | (unique, 0x2400, 1) = int_sless((unique, 0x1000040e, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x1000040e, 4), (unique, 0x3b200, 4) | inferred |
| 235 | 0x5efabc | if ((unique, 0x2400, 1)) goto (ram, 0x5ef9d4, 1) |  | (ram, 0x5ef9d4, 1), (unique, 0x2400, 1) | inferred |
| 236 | 0x5efabc | (unique, 0x1000037d, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000037d, 4) | (unique, 0x22f00, 4) | inferred |
| 237 | 0x5efabc | (unique, 0x1000040e, 4) = cast((register, 0x40b0, 4)) | (unique, 0x1000040e, 4) | (register, 0x40b0, 4) | inferred |
| 238 | 0x5efac0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 239 | 0x5efadc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 240 | 0x5efadc | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x5ef89c\n0x5ef8e0"]
    BB1["Block 1\n0x5ef8e0\n0x5ef8e0"]
    BB2["Block 2\n0x5ef8e0\n0x5ef95c"]
    BB3["Block 3\n0x5ef95c\n0x5ef95c"]
    BB4["Block 4\n0x5ef95c\n0x5ef968"]
    BB5["Block 5\n0x5ef968\n0x5ef968"]
    BB6["Block 6\n0x5ef968\n0x5ef974"]
    BB7["Block 7\n0x5ef980\n0x5ef98c"]
    BB8["Block 8\n0x5ef978\n0x5ef97c"]
    BB9["Block 9\n0x5ef990\n0x5ef99c"]
    BB10["Block 10\n0x5ef9a0\n0x5ef9d0"]
    BB11["Block 11\n0x5ef9d4\n0x5ef9d8"]
    BB12["Block 12\n0x5ef9dc\n0x5ef9e0"]
    BB13["Block 13\n0x5ef9e4\n0x5ef9f4"]
    BB14["Block 14\n0x5ef9f4\n0x5ef9f4"]
    BB15["Block 15\n0x5ef9f8\n0x5efa10"]
    BB16["Block 16\n0x5efa10\n0x5efa10"]
    BB17["Block 17\n0x5efa10\n0x5efa14"]
    BB18["Block 18\n0x5efa18\n0x5efa20"]
    BB19["Block 19\n0x5efa24\n0x5efa48"]
    BB20["Block 20\n0x5efa54\n0x5efa94"]
    BB21["Block 21\n0x5efa94\n0x5efa94"]
    BB22["Block 22\n0x5efa98\n0x5efaa0"]
    BB23["Block 23\n0x5efaa0\n0x5efaa0"]
    BB24["Block 24\n0x5efa4c\n0x5efa4c"]
    BB25["Block 25\n0x5efaa8\n0x5efab0"]
    BB26["Block 26\n0x5efab4\n0x5efabc"]
    BB27["Block 27\n0x5efac0\n0x5efadc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB27
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB26
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB25
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB14
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB14
    BB24 -->|"branch false"| BB15
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB13
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ef89c | 0x5ef8e0 | 0 | 2 |
| 1 | 0x5ef8e0 | 0x5ef8e0 | 1 | 1 |
| 2 | 0x5ef8e0 | 0x5ef95c | 2 | 2 |
| 3 | 0x5ef95c | 0x5ef95c | 1 | 1 |
| 4 | 0x5ef95c | 0x5ef968 | 2 | 2 |
| 5 | 0x5ef968 | 0x5ef968 | 1 | 1 |
| 6 | 0x5ef968 | 0x5ef974 | 2 | 2 |
| 7 | 0x5ef980 | 0x5ef98c | 1 | 1 |
| 8 | 0x5ef978 | 0x5ef97c | 1 | 1 |
| 9 | 0x5ef990 | 0x5ef99c | 2 | 2 |
| 10 | 0x5ef9a0 | 0x5ef9d0 | 1 | 1 |
| 11 | 0x5ef9d4 | 0x5ef9d8 | 2 | 2 |
| 12 | 0x5ef9dc | 0x5ef9e0 | 1 | 1 |
| 13 | 0x5ef9e4 | 0x5ef9f4 | 2 | 1 |
| 14 | 0x5ef9f4 | 0x5ef9f4 | 3 | 2 |
| 15 | 0x5ef9f8 | 0x5efa10 | 2 | 2 |
| 16 | 0x5efa10 | 0x5efa10 | 1 | 1 |
| 17 | 0x5efa10 | 0x5efa14 | 2 | 2 |
| 18 | 0x5efa18 | 0x5efa20 | 1 | 2 |
| 19 | 0x5efa24 | 0x5efa48 | 1 | 2 |
| 20 | 0x5efa54 | 0x5efa94 | 1 | 2 |
| 21 | 0x5efa94 | 0x5efa94 | 1 | 1 |
| 22 | 0x5efa98 | 0x5efaa0 | 2 | 2 |
| 23 | 0x5efaa0 | 0x5efaa0 | 1 | 1 |
| 24 | 0x5efa4c | 0x5efa4c | 3 | 2 |
| 25 | 0x5efaa8 | 0x5efab0 | 2 | 2 |
| 26 | 0x5efab4 | 0x5efabc | 2 | 2 |
| 27 | 0x5efac0 | 0x5efadc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x5ef89c\n0x5ef977"]
    BB1["Block 1\n0x5ef978\n0x5ef97f"]
    BB2["Block 2\n0x5ef980\n0x5ef98f"]
    BB3["Block 3\n0x5ef990\n0x5ef99f"]
    BB4["Block 4\n0x5ef9a0\n0x5ef9d3"]
    BB5["Block 5\n0x5ef9d4\n0x5ef9db"]
    BB6["Block 6\n0x5ef9dc\n0x5ef9e3"]
    BB7["Block 7\n0x5ef9e4\n0x5ef9f7"]
    BB8["Block 8\n0x5ef9f8\n0x5efa17"]
    BB9["Block 9\n0x5efa18\n0x5efa23"]
    BB10["Block 10\n0x5efa24\n0x5efa4b"]
    BB11["Block 11\n0x5efa4c\n0x5efa4f"]
    BB12["Block 12\n0x5efa50\n0x5efa53"]
    BB13["Block 13\n0x5efa54\n0x5efaa7"]
    BB14["Block 14\n0x5efaa8\n0x5efab3"]
    BB15["Block 15\n0x5efab4\n0x5efabf"]
    BB16["Block 16\n0x5efac0\n0x5efadf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB8
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"CONDITIONAL JUMP"| BB8
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB7
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB5
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ef89c | 0x5ef977 | 55 |
| 1 | 0x5ef978 | 0x5ef97f | 2 |
| 2 | 0x5ef980 | 0x5ef98f | 4 |
| 3 | 0x5ef990 | 0x5ef99f | 4 |
| 4 | 0x5ef9a0 | 0x5ef9d3 | 13 |
| 5 | 0x5ef9d4 | 0x5ef9db | 2 |
| 6 | 0x5ef9dc | 0x5ef9e3 | 2 |
| 7 | 0x5ef9e4 | 0x5ef9f7 | 5 |
| 8 | 0x5ef9f8 | 0x5efa17 | 8 |
| 9 | 0x5efa18 | 0x5efa23 | 3 |
| 10 | 0x5efa24 | 0x5efa4b | 10 |
| 11 | 0x5efa4c | 0x5efa4f | 1 |
| 12 | 0x5efa50 | 0x5efa53 | 1 |
| 13 | 0x5efa54 | 0x5efaa7 | 21 |
| 14 | 0x5efaa8 | 0x5efab3 | 3 |
| 15 | 0x5efab4 | 0x5efabf | 3 |
| 16 | 0x5efac0 | 0x5efadf | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 11 | 12 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 17 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xae, 4) |
| call_arg | callee: (ram, 0x330a60, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindObjectToSteal["FindObjectToSteal"]
    Process_caller["Process"]
    Process_caller --> FindObjectToSteal
    None_callee[""]
    FindObjectToSteal -->|"call"| None_callee
    ClearScanCodes_callee["ClearScanCodes"]
    FindObjectToSteal -->|"call"| ClearScanCodes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x5ef90c` | No | No |  |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x5ef984` | No | Yes | ClearScanCodes |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879098` | — | — | INDIRECTION | No | Yes |
| `0x8d2598` | — | — | DATA | No | Yes |
| `0x5edc88` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPlayerInfo`

```mermaid
classDiagram
    class CPlayerInfo {
        CPlayerPed * pPed
        CPlayerPedData PlayerPedData
        CVehicle * pRemoteVehicle
        CVehicle * pSpecCar
        Int32 Score
        IsRestartingAfterDeath()
        GetPos()
        BlowUpRCBuggy()
        DeletePlayerSkin()
        ArrestPlayer()
    }
    note "No inheritance relations found"
```

