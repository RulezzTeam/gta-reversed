# Function: `CalcFall`

> **Qualified Name:** `CTaskComplexFallToDeath::CalcFall`

| Property | Value |
| -------- | ----- |
| **Address** | `0x746744` |
| **Signature** | `bool CalcFall(CPed * pPed, int * iFallDir, bool * bOverRailing)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexFallToDeath` |
| **Class** | `CTaskComplexFallToDeath` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 275 |
| **Body Range** | `0x746744` .. `0x746b8f` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:1729
DWARF DIE: fe8b4e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x746744
 * Qualified namespace: CTaskComplexFallToDeath
 * Class / struct (namespace): CTaskComplexFallToDeath
 * Signature: bool CalcFall(CPed * pPed, int * iFallDir, bool * bOverRailing)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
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
 * TYPE: int[4] | int[4
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:1729
   DWARF DIE: fe8b4e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CTaskComplexFallToDeath::CalcFall(CPed *pPed,int *iFallDir,bool *bOverRailing)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  CMatrix *pCVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  CMatrix *pCVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float unaff_s9;
  float unaff_s11;
  float unaff_s12;
  CVector local_100;
  CVector local_f0;
  CVector local_e0;
  CVector local_d0;
  CVector local_c0;
  int local_b0 [4];
  
                    /* Unresolved local var: bool s_bAlwaysFallToDeath@[???]
                       Unresolved local var: int[4] iFallDirections@[DW_OP_breg31(sp): +112]
                       Unresolved local var: int iNumChecks@[???]
                       Unresolved local var: CMatrix * mat@[???]
                       Unresolved local var: int iNumShuffles@[???]
                       Unresolved local var: CVector vFallNudgeVec@[???] */
  if ((((pPed->m_nPedFlags).field_0x1 & 1) == 0) &&
     (((pPed->super_CPhysical).m_nPhysicalFlags.field_0x1 & 1) == 0)) {
    pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    local_b0[2] = 2;
    local_b0[3] = 3;
    local_b0[0] = 0;
    local_b0[1] = 1;
                    /* Begin: lexical_block_1
                       Unresolved local var: int r@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: int i1@[???]
                       Unresolved local var: int i2@[???]
                       Unresolved local var: int tmp@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    uVar6 = rand();
                    /* Begin: inline int32 GetRandomNumber(void) */
    uVar7 = rand();
    puVar9 = (undefined4 *)((ulong)local_b0 | (ulong)(uVar6 & 3) << 2);
    puVar10 = (undefined4 *)((ulong)local_b0 | (ulong)(uVar7 & 3) << 2);
    uVar3 = *puVar9;
    *puVar9 = *puVar10;
    *puVar10 = uVar3;
    uVar6 = rand();
    uVar7 = rand();
    puVar9 = (undefined4 *)((ulong)local_b0 | (ulong)(uVar6 & 3) << 2);
    puVar10 = (undefined4 *)((ulong)local_b0 | (ulong)(uVar7 & 3) << 2);
    uVar3 = *puVar9;
    *puVar9 = *puVar10;
    *puVar10 = uVar3;
    uVar6 = rand();
    uVar7 = rand();
    puVar9 = (undefined4 *)((ulong)local_b0 | (ulong)(uVar6 & 3) << 2);
    puVar10 = (undefined4 *)((ulong)local_b0 | (ulong)(uVar7 & 3) << 2);
    uVar3 = *puVar9;
    *puVar9 = *puVar10;
    *puVar10 = uVar3;
    uVar6 = rand();
    uVar7 = rand();
    puVar9 = (undefined4 *)((ulong)local_b0 | (ulong)(uVar6 & 3) << 2);
    puVar10 = (undefined4 *)((ulong)local_b0 | (ulong)(uVar7 & 3) << 2);
    uVar3 = *puVar9;
    *puVar9 = *puVar10;
    *puVar10 = uVar3;
    uVar6 = rand();
    uVar7 = rand();
    puVar9 = (undefined4 *)((ulong)local_b0 | (ulong)(uVar6 & 3) << 2);
    puVar10 = (undefined4 *)((ulong)local_b0 | (ulong)(uVar7 & 3) << 2);
    uVar3 = *puVar9;
    *puVar9 = *puVar10;
    *puVar10 = uVar3;
    uVar6 = rand();
    uVar7 = rand();
    puVar9 = (undefined4 *)((ulong)local_b0 | (ulong)(uVar6 & 3) << 2);
    puVar10 = (undefined4 *)((ulong)local_b0 | (ulong)(uVar7 & 3) << 2);
    uVar3 = *puVar9;
    *puVar9 = *puVar10;
    *puVar10 = uVar3;
    uVar6 = rand();
    uVar7 = rand();
    puVar9 = (undefined4 *)((ulong)local_b0 | (ulong)(uVar6 & 3) << 2);
    puVar10 = (undefined4 *)((ulong)local_b0 | (ulong)(uVar7 & 3) << 2);
    uVar3 = *puVar9;
    *puVar9 = *puVar10;
    *puVar10 = uVar3;
    uVar6 = rand();
    uVar7 = rand();
    puVar10 = (undefined4 *)((ulong)local_b0 | (ulong)(uVar7 & 3) << 2);
    puVar9 = (undefined4 *)((ulong)local_b0 | (ulong)(uVar6 & 3) << 2);
    uVar3 = *puVar9;
    *puVar9 = *puVar10;
    *puVar10 = uVar3;
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    lVar12 = 0;
    do {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: CVector testpt0@[???]
                       Unresolved local var: CColPoint cp@[???]
                       Unresolved local var: CEntity * ent@[???]
                       Unresolved local var: bool bNearEdge@[???] */
      iVar4 = local_b0[lVar12];
      *iFallDir = iVar4;
      switch(iVar4) {
      case 0:
        unaff_s11 = pCVar11->xy;
        unaff_s9 = pCVar11->yy;
        unaff_s12 = pCVar11->zy;
        break;
      case 1:
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        fVar13 = pCVar11->xx;
        fVar14 = pCVar11->yx;
        fVar15 = pCVar11->zx;
        goto LAB_00746998;
      case 2:
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        fVar13 = pCVar11->xy;
        fVar14 = pCVar11->yy;
        fVar15 = pCVar11->zy;
LAB_00746998:
        unaff_s11 = -fVar13;
        unaff_s9 = -fVar14;
        unaff_s12 = -fVar15;
        break;
      case 3:
        unaff_s11 = pCVar11->xx;
        unaff_s9 = pCVar11->yx;
        unaff_s12 = pCVar11->zx;
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = pCVar2;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar8->tx;
      }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      local_c0.super_RwV3d.z =
           ms_PedChestHeightOffset + (pCVar1->m_translate).super_RwV3d.z +
           ms_NearEdgeDist * unaff_s12;
      local_d0.super_RwV3d.x =
           (pCVar1->m_translate).super_RwV3d.x + 0.0 + ms_NearEdgeDist * unaff_s11;
      local_d0.super_RwV3d.y =
           (pCVar1->m_translate).super_RwV3d.y + 0.0 + ms_NearEdgeDist * unaff_s9;
      local_d0.super_RwV3d.z = local_c0.super_RwV3d.z - ms_FallVerticalDistance;
      local_c0.super_RwV3d.x = local_d0.super_RwV3d.x;
      local_c0.super_RwV3d.y = local_d0.super_RwV3d.y;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      bVar5 = CWorld::GetIsLineOfSightClear
                        (&local_c0,&local_d0,true,true,false,true,false,false,false);
      if (bVar5) {
                    /* Begin: lexical_block_2_0_6 - Disjoint
                       Unresolved local var: CVector testpt2@[???]
                       Unresolved local var: CVector testpt1@[???]
                       Unresolved local var: bool bClearAtChestHeight@[???]
                       Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        local_d0.super_RwV3d.x = unaff_s11 * 0.7 + local_c0.super_RwV3d.x;
        local_d0.super_RwV3d.y = unaff_s9 * 0.7 + local_c0.super_RwV3d.y;
        local_d0.super_RwV3d.z = unaff_s12 * 0.7 + local_c0.super_RwV3d.z;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = pCVar2;
        if (pCVar8 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar8->tx;
        }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        local_e0.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x + 0.0;
        local_e0.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y + 0.0;
        local_e0.super_RwV3d.z = ms_PedChestHeightOffset + (pCVar1->m_translate).super_RwV3d.z;
        bVar5 = CWorld::GetIsLineOfSightClear
                          (&local_d0,&local_e0,true,true,false,true,false,false,false);
        if (bVar5) {
                    /* Begin: lexical_block_2_0_6_4
                       Unresolved local var: CVector testpt4@[???]
                       Unresolved local var: CVector testpt3@[???]
                       Unresolved local var: bool bClearAtShinHeight@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          if (pCVar11 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar11->tx;
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          local_f0.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x;
          local_f0.super_RwV3d.y = (pCVar2->m_translate).super_RwV3d.y;
          local_f0.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z - ms_PedShinHeightOffset;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
          local_100.super_RwV3d.x =
               unaff_s11 * 0.7 + local_f0.super_RwV3d.x + ms_NearEdgeDist * unaff_s11;
          local_100.super_RwV3d.z =
               unaff_s12 * 0.7 + local_f0.super_RwV3d.z + ms_NearEdgeDist * unaff_s12;
          local_100.super_RwV3d.y =
               unaff_s9 * 0.7 + (pCVar2->m_translate).super_RwV3d.y + ms_NearEdgeDist * unaff_s9;
          bVar5 = CWorld::GetIsLineOfSightClear
                            (&local_f0,&local_100,true,true,false,true,false,false,false);
          *bOverRailing = (bool)(~bVar5 & 1);
          return true;
        }
      }
      bVar5 = lVar12 < 1;
      lVar12 = lVar12 + 1;
    } while (bVar5);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x746778` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x746778` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x746778` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e3, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x746780` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001c3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x746780` | **CBRANCH** | `` | `(ram, 0x746abc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x746780` | **INT_AND** | `(unique, 0x100001c3, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x746784` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x746784` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x746784` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(unique, 0x100003f3, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x746784` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000062b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x746788` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001c4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x746788` | **CBRANCH** | `` | `(ram, 0x746abc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x746788` | **INT_AND** | `(unique, 0x100001c4, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x74679c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x74679c` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x74679c` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x74679c` | **PTRSUB** | `(unique, 0x10000723, 8)` | `(unique, 0x1000063b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x74679c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000723, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7467a0` | **PIECE** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4)` | Concatenate two values into a larger one |
| 19 | `0x7467a0` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 20 | `0x7467a0` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 21 | `0x7467a0` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 22 | `0x7467a0` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x7467a0` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 24 | `0x7467a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 25 | `0x7467a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7467a4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7467a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7467a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7467a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7467a4` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7467a4` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7467a4` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7467a4` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7467a8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 35 | `0x7467a8` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x7467ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 37 | `0x7467ac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7467ac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7467ac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7467ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7467ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7467ac` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7467ac` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7467ac` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7467ac` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7467b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 47 | `0x7467b0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x7467bc` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4098, 8), (const, 0x2, 8)` | Left bit shift |
| 49 | `0x7467bc` | **INT_OR** | `(unique, 0x1000083b, 8)` | `(unique, 0x10000833, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 50 | `0x7467bc` | **PTRSUB** | `(unique, 0x29800, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7467bc` | **CAST** | `(unique, 0x10000833, 8)` | `(unique, 0x29800, 8)` | Type cast without changing bit representation |
| 52 | `0x7467bc` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000083b, 8)` | Type cast without changing bit representation |
| 53 | `0x7467c0` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 54 | `0x7467c0` | **INT_OR** | `(unique, 0x1000084b, 8)` | `(unique, 0x10000843, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 55 | `0x7467c0` | **PTRSUB** | `(unique, 0x29800, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7467c0` | **CAST** | `(unique, 0x10000843, 8)` | `(unique, 0x29800, 8)` | Type cast without changing bit representation |
| 57 | `0x7467c0` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x1000084b, 8)` | Type cast without changing bit representation |
| 58 | `0x7467c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 59 | `0x7467c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 60 | `0x7467d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 61 | `0x7467d0` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7467d0` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7467d0` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7467d0` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7467d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 66 | `0x7467d4` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7467d4` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7467d4` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7467d4` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7467d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 71 | `0x7467d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7467d8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7467d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7467d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7467d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7467d8` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7467d8` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7467d8` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7467d8` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7467dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 81 | `0x7467dc` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x7467e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 83 | `0x7467e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7467e0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7467e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7467e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7467e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7467e0` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7467e0` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7467e0` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7467e0` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7467e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 93 | `0x7467e4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x7467f0` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4098, 8), (const, 0x2, 8)` | Left bit shift |
| 95 | `0x7467f0` | **INT_OR** | `(unique, 0x1000085b, 8)` | `(unique, 0x10000853, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 96 | `0x7467f0` | **PTRSUB** | `(unique, 0x29800, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7467f0` | **CAST** | `(unique, 0x10000853, 8)` | `(unique, 0x29800, 8)` | Type cast without changing bit representation |
| 98 | `0x7467f0` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000085b, 8)` | Type cast without changing bit representation |
| 99 | `0x7467f4` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 100 | `0x7467f4` | **INT_OR** | `(unique, 0x1000086b, 8)` | `(unique, 0x10000863, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 101 | `0x7467f4` | **PTRSUB** | `(unique, 0x29800, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7467f4` | **CAST** | `(unique, 0x10000863, 8)` | `(unique, 0x29800, 8)` | Type cast without changing bit representation |
| 103 | `0x7467f4` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x1000086b, 8)` | Type cast without changing bit representation |
| 104 | `0x7467f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 105 | `0x7467fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 106 | `0x746800` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 107 | `0x746800` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x746800` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x746800` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x746800` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x746804` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 112 | `0x746804` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x746804` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x746804` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x746804` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x746808` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 117 | `0x746808` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x746808` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x746808` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x746808` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x746808` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x746808` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x746808` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x746808` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x746808` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x74680c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 127 | `0x74680c` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 128 | `0x746810` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 129 | `0x746810` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x746810` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x746810` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x746810` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x746810` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x746810` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x746810` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x746810` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x746810` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x746814` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 139 | `0x746814` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 140 | `0x746820` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4098, 8), (const, 0x2, 8)` | Left bit shift |
| 141 | `0x746820` | **INT_OR** | `(unique, 0x1000087b, 8)` | `(unique, 0x10000873, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 142 | `0x746820` | **PTRSUB** | `(unique, 0x29800, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x746820` | **CAST** | `(unique, 0x10000873, 8)` | `(unique, 0x29800, 8)` | Type cast without changing bit representation |
| 144 | `0x746820` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000087b, 8)` | Type cast without changing bit representation |
| 145 | `0x746824` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 146 | `0x746824` | **INT_OR** | `(unique, 0x1000088b, 8)` | `(unique, 0x10000883, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 147 | `0x746824` | **PTRSUB** | `(unique, 0x29800, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x746824` | **CAST** | `(unique, 0x10000883, 8)` | `(unique, 0x29800, 8)` | Type cast without changing bit representation |
| 149 | `0x746824` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x1000088b, 8)` | Type cast without changing bit representation |
| 150 | `0x746828` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 151 | `0x74682c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 152 | `0x746830` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 153 | `0x746830` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x746830` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x746830` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x746830` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x746834` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 158 | `0x746834` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x746834` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x746834` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x746834` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x746838` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 163 | `0x746838` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x746838` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x746838` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x746838` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x746838` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x746838` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x746838` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x746838` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x746838` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x74683c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 173 | `0x74683c` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 174 | `0x746840` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 175 | `0x746840` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x746840` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x746840` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x746840` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x746840` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x746840` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x746840` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x746840` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x746840` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x746844` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 185 | `0x746844` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 186 | `0x746850` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4098, 8), (const, 0x2, 8)` | Left bit shift |
| 187 | `0x746850` | **INT_OR** | `(unique, 0x1000089b, 8)` | `(unique, 0x10000893, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 188 | `0x746850` | **PTRSUB** | `(unique, 0x29800, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x746850` | **CAST** | `(unique, 0x10000893, 8)` | `(unique, 0x29800, 8)` | Type cast without changing bit representation |
| 190 | `0x746850` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000089b, 8)` | Type cast without changing bit representation |
| 191 | `0x746854` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 192 | `0x746854` | **INT_OR** | `(unique, 0x100008ab, 8)` | `(unique, 0x100008a3, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 193 | `0x746854` | **PTRSUB** | `(unique, 0x29800, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x746854` | **CAST** | `(unique, 0x100008a3, 8)` | `(unique, 0x29800, 8)` | Type cast without changing bit representation |
| 195 | `0x746854` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100008ab, 8)` | Type cast without changing bit representation |
| 196 | `0x746858` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 197 | `0x74685c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 198 | `0x746860` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 199 | `0x746860` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x746860` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x746860` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x746860` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x746864` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 204 | `0x746864` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x746864` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x746864` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x746864` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x746868` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 209 | `0x746868` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x746868` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x746868` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x746868` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x746868` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x746868` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x746868` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x746868` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x746868` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x74686c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 219 | `0x74686c` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 220 | `0x746870` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 221 | `0x746870` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x746870` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x746870` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x746870` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x746870` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x746870` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x746870` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x746870` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x746870` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x746874` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 231 | `0x746874` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 232 | `0x746880` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4098, 8), (const, 0x2, 8)` | Left bit shift |
| 233 | `0x746880` | **INT_OR** | `(unique, 0x100008bb, 8)` | `(unique, 0x100008b3, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 234 | `0x746880` | **PTRSUB** | `(unique, 0x29800, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x746880` | **CAST** | `(unique, 0x100008b3, 8)` | `(unique, 0x29800, 8)` | Type cast without changing bit representation |
| 236 | `0x746880` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100008bb, 8)` | Type cast without changing bit representation |
| 237 | `0x746884` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 238 | `0x746884` | **INT_OR** | `(unique, 0x100008cb, 8)` | `(unique, 0x100008c3, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 239 | `0x746884` | **PTRSUB** | `(unique, 0x29800, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x746884` | **CAST** | `(unique, 0x100008c3, 8)` | `(unique, 0x29800, 8)` | Type cast without changing bit representation |
| 241 | `0x746884` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100008cb, 8)` | Type cast without changing bit representation |
| 242 | `0x746888` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 243 | `0x74688c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 244 | `0x746890` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 245 | `0x746890` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x746890` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x746890` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x746890` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x746894` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 250 | `0x746894` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x746894` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x746894` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x746894` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x746898` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 255 | `0x746898` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x746898` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x746898` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x746898` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x746898` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x746898` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x746898` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x746898` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x746898` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x74689c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 265 | `0x74689c` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 266 | `0x7468a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 267 | `0x7468a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7468a0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7468a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7468a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7468a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7468a0` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7468a0` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7468a0` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7468a0` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7468a4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 277 | `0x7468a4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 278 | `0x7468b0` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4098, 8), (const, 0x2, 8)` | Left bit shift |
| 279 | `0x7468b0` | **INT_OR** | `(unique, 0x100008db, 8)` | `(unique, 0x100008d3, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 280 | `0x7468b0` | **PTRSUB** | `(unique, 0x29800, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7468b0` | **CAST** | `(unique, 0x100008d3, 8)` | `(unique, 0x29800, 8)` | Type cast without changing bit representation |
| 282 | `0x7468b0` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100008db, 8)` | Type cast without changing bit representation |
| 283 | `0x7468b4` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 284 | `0x7468b4` | **INT_OR** | `(unique, 0x100008eb, 8)` | `(unique, 0x100008e3, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 285 | `0x7468b4` | **PTRSUB** | `(unique, 0x29800, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7468b4` | **CAST** | `(unique, 0x100008e3, 8)` | `(unique, 0x29800, 8)` | Type cast without changing bit representation |
| 287 | `0x7468b4` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100008eb, 8)` | Type cast without changing bit representation |
| 288 | `0x7468b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 289 | `0x7468bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 290 | `0x7468c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 291 | `0x7468c0` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7468c0` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7468c0` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7468c0` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7468c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 296 | `0x7468c4` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7468c4` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7468c4` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7468c4` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7468c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 301 | `0x7468c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7468c8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7468c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7468c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7468c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7468c8` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7468c8` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7468c8` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7468c8` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7468cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 311 | `0x7468cc` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 312 | `0x7468d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 313 | `0x7468d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7468d0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7468d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7468d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7468d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7468d0` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7468d0` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7468d0` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7468d0` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7468d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 323 | `0x7468d4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 324 | `0x7468e0` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4098, 8), (const, 0x2, 8)` | Left bit shift |
| 325 | `0x7468e0` | **INT_OR** | `(unique, 0x100008fb, 8)` | `(unique, 0x100008f3, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 326 | `0x7468e0` | **PTRSUB** | `(unique, 0x29800, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x7468e0` | **CAST** | `(unique, 0x100008f3, 8)` | `(unique, 0x29800, 8)` | Type cast without changing bit representation |
| 328 | `0x7468e0` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100008fb, 8)` | Type cast without changing bit representation |
| 329 | `0x7468e4` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 330 | `0x7468e4` | **INT_OR** | `(unique, 0x1000090b, 8)` | `(unique, 0x10000903, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 331 | `0x7468e4` | **PTRSUB** | `(unique, 0x29800, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7468e4` | **CAST** | `(unique, 0x10000903, 8)` | `(unique, 0x29800, 8)` | Type cast without changing bit representation |
| 333 | `0x7468e4` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x1000090b, 8)` | Type cast without changing bit representation |
| 334 | `0x7468e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 335 | `0x7468ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 336 | `0x7468f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 337 | `0x7468f0` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7468f0` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7468f0` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7468f0` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7468f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 342 | `0x7468f4` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7468f4` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7468f4` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7468f4` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7468f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 347 | `0x7468f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7468f8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7468f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7468f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7468f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7468f8` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7468f8` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7468f8` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7468f8` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7468fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 357 | `0x7468fc` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 358 | `0x746900` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 359 | `0x746900` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x746900` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x746900` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x746900` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x746900` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x746900` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x746900` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x746900` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x746900` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x746904` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 369 | `0x746904` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 370 | `0x746910` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 371 | `0x746910` | **INT_OR** | `(unique, 0x1000091b, 8)` | `(unique, 0x10000913, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 372 | `0x746910` | **PTRSUB** | `(unique, 0x29800, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x746910` | **CAST** | `(unique, 0x10000913, 8)` | `(unique, 0x29800, 8)` | Type cast without changing bit representation |
| 374 | `0x746910` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x1000091b, 8)` | Type cast without changing bit representation |
| 375 | `0x746914` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 376 | `0x746918` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4098, 8), (const, 0x2, 8)` | Left bit shift |
| 377 | `0x746918` | **INT_OR** | `(unique, 0x1000092b, 8)` | `(unique, 0x10000923, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 378 | `0x746918` | **PTRSUB** | `(unique, 0x29800, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x746918` | **CAST** | `(unique, 0x10000923, 8)` | `(unique, 0x29800, 8)` | Type cast without changing bit representation |
| 380 | `0x746918` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000092b, 8)` | Type cast without changing bit representation |
| 381 | `0x74691c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 382 | `0x746924` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 383 | `0x746924` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x746924` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x746924` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x746924` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x746938` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 388 | `0x746938` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x746938` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x746938` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x746938` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x74694c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 393 | `0x746950` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x746950` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(unique, 0x1000049b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x746950` | **PTRSUB** | `(unique, 0x10000733, 8)` | `(unique, 0x1000064b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x746950` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000733, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x746958` | **COPY** | `(unique, 0x1000081b, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 398 | `0x74695c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 399 | `0x74695c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x1000081b, 8), (unique, 0x10000823, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x74695c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x74695c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x74695c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x74695c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x74695c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x74695c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x74695c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x74695c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x74695c` | **MULTIEQUAL** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (ram, 0x98cdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x74695c` | **MULTIEQUAL** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (ram, 0x98cdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x74695c` | **MULTIEQUAL** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (ram, 0x98cdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x74695c` | **MULTIEQUAL** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (ram, 0x98cdfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x74695c` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x74695c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004b3, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x746964` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 415 | `0x746964` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x746964` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x746964` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x746964` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x746974` | **BRANCHIND** | `` | `(unique, 0x49a00, 4)` | Indirect (computed) branch; target from register/memory |
| 420 | `0x746978` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 421 | `0x746978` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 422 | `0x746978` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x746978` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40b0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x74697c` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 425 | `0x74697c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x746980` | **BRANCH** | `` | `(ram, 0x7469b0, 1)` | Unconditional jump to target address |
| 427 | `0x746984` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004db, 8)` | Load value from memory address |
| 428 | `0x746984` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 429 | `0x746984` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x746984` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x746988` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 432 | `0x746988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x74698c` | **BRANCH** | `` | `(ram, 0x746998, 1)` | Unconditional jump to target address |
| 434 | `0x746990` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 435 | `0x746990` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 436 | `0x746990` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x746990` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40b0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x746994` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 439 | `0x746994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x746998` | **FLOAT_NEG** | `(register, 0x5160, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 441 | `0x746998` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x746998` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x746998` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x74699c` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 445 | `0x7469a0` | **FLOAT_NEG** | `(register, 0x5180, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 446 | `0x7469a4` | **BRANCH** | `` | `(ram, 0x7469b0, 1)` | Unconditional jump to target address |
| 447 | `0x7469a8` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1000050b, 8)` | Load value from memory address |
| 448 | `0x7469a8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 449 | `0x7469a8` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x7469a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x7469ac` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 452 | `0x7469ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x7469b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 454 | `0x7469b0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x7469b0` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x7469b0` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x7469b0` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x7469b0` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(unique, 0x10000523, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x7469b0` | **PTRSUB** | `(unique, 0x10000743, 8)` | `(unique, 0x10000663, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x7469b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000743, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x7469bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x7469c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x7469c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 464 | `0x7469c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 465 | `0x7469c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000080b, 8), (unique, 0x10000813, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x7469c8` | **COPY** | `(unique, 0x1000080b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 467 | `0x7469c8` | **COPY** | `(unique, 0x10000813, 8)` | `(unique, 0x10000933, 8)` | Direct copy/assignment of a value |
| 468 | `0x7469c8` | **CAST** | `(unique, 0x10000933, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 469 | `0x7469cc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 470 | `0x7469cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 471 | `0x7469cc` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x7469cc` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x7469cc` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(unique, 0x10000543, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x7469cc` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(unique, 0x10000553, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x7469cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000673, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x7469cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000683, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x7469d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000763, 8)` | Load value from memory address |
| 478 | `0x7469d0` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x7469d0` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(unique, 0x10000563, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x7469d0` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(unique, 0x10000693, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x7469d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x7469dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x98cdf8, 4), (register, 0x5020, 4)` | Floating-point addition |
| 483 | `0x7469e0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 484 | `0x7469e4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point addition |
| 485 | `0x7469ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x98cdf0, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 486 | `0x7469ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 487 | `0x7469f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x98cdf0, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 488 | `0x7469f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 489 | `0x7469f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x98cdf0, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 490 | `0x7469f4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 491 | `0x7469fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98cdf4, 4)` | Floating-point subtraction |
| 492 | `0x746a24` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 493 | `0x746a24` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x746a24` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x746a24` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x746a24` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5020, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x746a24` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5040, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x746a24` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x746a24` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x1000082b, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x746a24` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x1000082f, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x746a24` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x746a24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x746a24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x746a24` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x746a24` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x746a24` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x746a24` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x746a24` | **COPY** | `(unique, 0x1000082b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 509 | `0x746a24` | **COPY** | `(unique, 0x1000082f, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 510 | `0x746a28` | **CBRANCH** | `` | `(ram, 0x746ab0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 511 | `0x746a34` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5160, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 512 | `0x746a38` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5120, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 513 | `0x746a3c` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5180, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 514 | `0x746a40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point addition |
| 515 | `0x746a44` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point addition |
| 516 | `0x746a48` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point addition |
| 517 | `0x746a54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 518 | `0x746a54` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x746a54` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(unique, 0x10000573, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x746a54` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(unique, 0x1000069b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x746a54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000076b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x746a5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x746a60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x746a64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x746a68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 526 | `0x746a6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 527 | `0x746a6c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007fb, 8), (unique, 0x10000803, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x746a6c` | **COPY** | `(unique, 0x100007fb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 529 | `0x746a6c` | **COPY** | `(unique, 0x10000803, 8)` | `(unique, 0x1000093b, 8)` | Direct copy/assignment of a value |
| 530 | `0x746a6c` | **CAST** | `(unique, 0x1000093b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 531 | `0x746a70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000077b, 8)` | Load value from memory address |
| 532 | `0x746a70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 533 | `0x746a70` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x746a70` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x746a70` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(unique, 0x1000059b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x746a70` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(unique, 0x100005a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x746a70` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(unique, 0x100006ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x746a70` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x746a74` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 540 | `0x746a74` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x746a74` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(unique, 0x100005b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x746a74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x746a80` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 544 | `0x746a84` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 545 | `0x746a88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x98cdf8, 4), (register, 0x5060, 4)` | Floating-point addition |
| 546 | `0x746aa8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 547 | `0x746aa8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5020, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x746aa8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5040, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x746aa8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x746aa8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x746aa8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5020, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x746aa8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5040, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x746aa8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x746aa8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x746aa8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x746aa8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x746aa8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x746aa8` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x746aa8` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x746aa8` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x746aa8` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x746aac` | **CBRANCH** | `` | `(ram, 0x746af4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 563 | `0x746ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x746ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x746ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x746ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x746ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x746ab0` | **MULTIEQUAL** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (ram, 0x98cdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x746ab0` | **MULTIEQUAL** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (ram, 0x98cdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x746ab0` | **MULTIEQUAL** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (ram, 0x98cdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x746ab0` | **MULTIEQUAL** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (ram, 0x98cdfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x746ab4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 573 | `0x746ab8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 574 | `0x746ab8` | **CBRANCH** | `` | `(ram, 0x74695c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 575 | `0x746ab8` | **COPY** | `(unique, 0x10000823, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 576 | `0x746abc` | **MULTIEQUAL** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (ram, 0x98cdf0, 4), (ram, 0x98cdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x746abc` | **MULTIEQUAL** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (ram, 0x98cdf4, 4), (ram, 0x98cdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x746abc` | **MULTIEQUAL** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (ram, 0x98cdf8, 4), (ram, 0x98cdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x746abc` | **MULTIEQUAL** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (ram, 0x98cdfc, 4), (ram, 0x98cdfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x746ac0` | **COPY** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4)` | Direct copy/assignment of a value |
| 581 | `0x746ac0` | **COPY** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4)` | Direct copy/assignment of a value |
| 582 | `0x746ac0` | **COPY** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4)` | Direct copy/assignment of a value |
| 583 | `0x746ac0` | **COPY** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4)` | Direct copy/assignment of a value |
| 584 | `0x746af0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 585 | `0x746af0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 586 | `0x746af0` | **COPY** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4)` | Direct copy/assignment of a value |
| 587 | `0x746af0` | **COPY** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4)` | Direct copy/assignment of a value |
| 588 | `0x746af0` | **COPY** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4)` | Direct copy/assignment of a value |
| 589 | `0x746af0` | **COPY** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4)` | Direct copy/assignment of a value |
| 590 | `0x746af0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 591 | `0x746af0` | **COPY** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4)` | Direct copy/assignment of a value |
| 592 | `0x746af0` | **COPY** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4)` | Direct copy/assignment of a value |
| 593 | `0x746af0` | **COPY** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4)` | Direct copy/assignment of a value |
| 594 | `0x746af0` | **COPY** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4)` | Direct copy/assignment of a value |
| 595 | `0x746af0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 596 | `0x746af8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 597 | `0x746af8` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x746af8` | **PTRSUB** | `(unique, 0x100006d3, 8)` | `(unique, 0x100005c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x746af8` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(unique, 0x100006d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x746af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000793, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x746b04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x746b08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 603 | `0x746b10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x746b14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 605 | `0x746b14` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007eb, 8), (unique, 0x100007f3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x746b14` | **COPY** | `(unique, 0x100007eb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 607 | `0x746b14` | **COPY** | `(unique, 0x100007f3, 8)` | `(unique, 0x10000943, 8)` | Direct copy/assignment of a value |
| 608 | `0x746b14` | **CAST** | `(unique, 0x10000943, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 609 | `0x746b18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 610 | `0x746b18` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x746b18` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(unique, 0x100005e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x746b18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x746b1c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ab, 8)` | Load value from memory address |
| 614 | `0x746b1c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 615 | `0x746b1c` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x746b1c` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x746b1c` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(unique, 0x100005f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x746b1c` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(unique, 0x100005fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x746b1c` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(unique, 0x100006f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x746b1c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100006fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x746b20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x746b28` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (ram, 0x98cdfc, 4)` | Floating-point subtraction |
| 623 | `0x746b34` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 624 | `0x746b34` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x746b34` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(unique, 0x10000613, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x746b34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000070b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x746b3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x98cdf0, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 628 | `0x746b3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x47c00, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 629 | `0x746b40` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 630 | `0x746b44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x98cdf0, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 631 | `0x746b44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 632 | `0x746b4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x98cdf0, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 633 | `0x746b4c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 634 | `0x746b50` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 635 | `0x746b54` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 636 | `0x746b78` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 637 | `0x746b78` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5020, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x746b78` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5020, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x746b78` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x746b78` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x47c00, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x746b78` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x48000, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x746b78` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5000, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x746b78` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x746b78` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x746b78` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x746b78` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x746b78` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x746b78` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x746b78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x746b78` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x746b78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x746b78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x746b78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x746b78` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x746b78` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x746b78` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x746b78` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x746b80` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(register, 0x4000, 1)` | Bitwise NOT (one's complement) |
| 659 | `0x746b84` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x56300, 1), (const, 0x1, 1)` | Bitwise AND |
| 660 | `0x746b88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x1000094b, 1)` | Store value to memory address |
| 661 | `0x746b88` | **INDIRECT** | `(ram, 0x98cdf0, 4)` | `(ram, 0x98cdf0, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x746b88` | **INDIRECT** | `(ram, 0x98cdf4, 4)` | `(ram, 0x98cdf4, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x746b88` | **INDIRECT** | `(ram, 0x98cdf8, 4)` | `(ram, 0x98cdf8, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x746b88` | **INDIRECT** | `(ram, 0x98cdfc, 4)` | `(ram, 0x98cdfc, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x746b88` | **CAST** | `(unique, 0x1000094b, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| INT_NEGATE | Bitwise NOT (one's complement) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_100 | (register, 0x5000, 4) | ? | — | 1187 | 3863 | 2676 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 3863 | 3863 | 0 |
| local_e0 | (register, 0x5000, 4) | ? | — | 947 | 4006 | 3059 |
| local_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 3989 | 3989 | 0 |
| local_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 3989 | 3990 | 1 |
| local_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 3990 | 3991 | 1 |
| local_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 3991 | 3992 | 1 |
| local_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 3992 | 3993 | 1 |
| local_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 3993 | 3994 | 1 |
| local_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 3994 | 3995 | 1 |
| local_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 3995 | 3996 | 1 |
| local_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 3996 | 3997 | 1 |
| local_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 3997 | 3998 | 1 |
| local_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 3998 | 3999 | 1 |
| local_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 3999 | 4000 | 1 |
| local_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4000 | 4001 | 1 |
| local_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4001 | 4002 | 1 |
| local_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4002 | 4003 | 1 |
| local_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4003 | 4004 | 1 |
| local_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4004 | 4012 | 8 |
| local_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4005 | 4012 | 7 |
| local_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4005 | 4010 | 5 |
| local_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4006 | 4010 | 4 |
| local_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4010 | 4012 | 2 |
| local_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 4007 | 4007 | 0 |
| local_f0 | (unique, 0x47c00, 4) | ? | — | 1135 | 3887 | 2752 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3887 | 3887 | 0 |
| local_c0 | (unique, 0x1000082b, 4) | ? | — | 4101 | 5031 | 930 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 853 | 4102 | 3249 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4102 | 4103 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4103 | 4103 | 0 |
| local_d0 | (register, 0x5000, 4) | ? | — | 786 | 4077 | 3291 |
| local_d0 | (register, 0x5040, 4) | ? | — | 863 | 4078 | 3215 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 4077 | 4077 | 0 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 4078 | 4079 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 4079 | 4079 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1526 | 4925 | 3399 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1522 | 4935 | 3413 |
| pCVar1 | (unique, 0x100007fb, 8) | ? | — | 1522 | 5025 | 3503 |
| pCVar1 | (unique, 0x10000803, 8) | ? | — | 1522 | 5026 | 3504 |
| pCVar1 | (unique, 0x1000080b, 8) | ? | — | 1526 | 5027 | 3501 |
| pCVar1 | (unique, 0x10000813, 8) | ? | — | 1526 | 5028 | 3502 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 5002 | 5027 | 25 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1520 | 4947 | 3427 |
| pCVar2 | (unique, 0x100007eb, 8) | ? | — | 1520 | 5023 | 3503 |
| pCVar2 | (unique, 0x100007f3, 8) | ? | — | 1520 | 5024 | 3504 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4157 | 5020 | 863 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4157 | 4158 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4158 | 4159 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4159 | 4160 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4160 | 4161 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4161 | 4162 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4162 | 4163 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4163 | 4164 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4164 | 4165 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4165 | 4166 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4166 | 4167 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4167 | 4168 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4168 | 4169 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4169 | 4170 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4170 | 4171 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4171 | 4172 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4172 | 4180 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4173 | 4180 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4173 | 4178 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4174 | 4178 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4178 | 4180 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4175 | 4175 | 0 |
| uVar7 | (register, 0x4000, 4) | ? | — | 101 | 102 | 1 |
| uVar7 | (register, 0x4000, 4) | ? | — | 172 | 173 | 1 |
| uVar7 | (register, 0x4000, 4) | ? | — | 236 | 237 | 1 |
| uVar7 | (register, 0x4000, 4) | ? | — | 300 | 301 | 1 |
| uVar7 | (register, 0x4000, 4) | ? | — | 364 | 365 | 1 |
| uVar7 | (register, 0x4000, 4) | ? | — | 428 | 429 | 1 |
| uVar7 | (register, 0x4000, 4) | ? | — | 492 | 493 | 1 |
| uVar7 | (register, 0x4000, 4) | ? | — | 556 | 557 | 1 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 690 | 4920 | 4230 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 875 | 4931 | 4056 |
| puVar9 | (register, 0x4048, 8) | ? | — | 154 | 5034 | 4880 |
| puVar9 | (register, 0x4048, 8) | ? | — | 225 | 5038 | 4813 |
| puVar9 | (register, 0x4048, 8) | ? | — | 289 | 5042 | 4753 |
| puVar9 | (register, 0x4048, 8) | ? | — | 353 | 5046 | 4693 |
| puVar9 | (register, 0x4048, 8) | ? | — | 417 | 5050 | 4633 |
| puVar9 | (register, 0x4048, 8) | ? | — | 481 | 5054 | 4573 |
| puVar9 | (register, 0x4048, 8) | ? | — | 545 | 5058 | 4513 |
| puVar9 | (register, 0x4048, 8) | ? | — | 609 | 5064 | 4455 |
| puVar10 | (register, 0x4050, 8) | ? | — | 151 | 5036 | 4885 |
| puVar10 | (register, 0x4050, 8) | ? | — | 222 | 5040 | 4818 |
| puVar10 | (register, 0x4050, 8) | ? | — | 286 | 5044 | 4758 |
| puVar10 | (register, 0x4050, 8) | ? | — | 350 | 5048 | 4698 |
| puVar10 | (register, 0x4050, 8) | ? | — | 414 | 5052 | 4638 |
| puVar10 | (register, 0x4050, 8) | ? | — | 478 | 5056 | 4578 |
| puVar10 | (register, 0x4050, 8) | ? | — | 542 | 5060 | 4518 |
| puVar10 | (register, 0x4050, 8) | ? | — | 590 | 5062 | 4472 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 154 | 166 | 12 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 225 | 230 | 5 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 289 | 294 | 5 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 353 | 358 | 5 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 417 | 422 | 5 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 481 | 486 | 5 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 545 | 550 | 5 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 609 | 621 | 12 |
| iVar4 | (unique, 0x49a00, 4) | ? | — | 657 | 688 | 31 |
| bVar5 | (unique, 0x2400, 1) | ? | — | 993 | 994 | 1 |
| bVar5 | (register, 0x4000, 1) | ? | — | 814 | 819 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 970 | 975 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1215 | 3674 | 2459 |
| uVar6 | (register, 0x4000, 4) | ? | — | 97 | 98 | 1 |
| uVar6 | (register, 0x4000, 4) | ? | — | 168 | 169 | 1 |
| uVar6 | (register, 0x4000, 4) | ? | — | 232 | 233 | 1 |
| uVar6 | (register, 0x4000, 4) | ? | — | 296 | 297 | 1 |
| uVar6 | (register, 0x4000, 4) | ? | — | 360 | 361 | 1 |
| uVar6 | (register, 0x4000, 4) | ? | — | 424 | 425 | 1 |
| uVar6 | (register, 0x4000, 4) | ? | — | 488 | 489 | 1 |
| uVar6 | (register, 0x4000, 4) | ? | — | 552 | 553 | 1 |
| fVar15 | (register, 0x5040, 4) | ? | — | 1272 | 2521 | 1249 |
| fVar15 | (register, 0x5040, 4) | ? | — | 1257 | 2521 | 1264 |
| fVar15 | (register, 0x5040, 4) | ? | — | 1291 | 2521 | 1230 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 782 | 4691 | 3909 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 4688 | 4691 | 3 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 1233 | 4688 | 3455 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 1267 | 4688 | 3421 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 1304 | 4688 | 3384 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 4691 | 4691 | 0 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 780 | 4696 | 3916 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 4693 | 4696 | 3 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 1227 | 4693 | 3466 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 1262 | 4693 | 3431 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 1298 | 4693 | 3395 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 4696 | 4696 | 0 |
| unaff_s12 | (register, 0x5180, 4) | ? | — | 778 | 4701 | 3923 |
| unaff_s12 | (register, 0x5180, 4) | ? | — | 4698 | 4701 | 3 |
| unaff_s12 | (register, 0x5180, 4) | ? | — | 1239 | 4698 | 3459 |
| unaff_s12 | (register, 0x5180, 4) | ? | — | 1272 | 4698 | 3426 |
| unaff_s12 | (register, 0x5180, 4) | ? | — | 1310 | 4698 | 3388 |
| unaff_s12 | (register, 0x5180, 4) | ? | — | 4701 | 4701 | 0 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1085 | 4940 | 3855 |
| pCVar11 | (register, 0x40b0, 8) | ? | — | 93 | 4916 | 4823 |
| lVar12 | (unique, 0x1000081b, 8) | ? | — | 2192 | 5029 | 2837 |
| lVar12 | (unique, 0x10000823, 8) | ? | — | 2192 | 5030 | 2838 |
| lVar12 | (register, 0x40c0, 8) | ? | — | 989 | 4956 | 3967 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1262 | 3614 | 2352 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1245 | 3614 | 2369 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1279 | 3614 | 2335 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1267 | 2396 | 1129 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1251 | 2396 | 1145 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1285 | 2396 | 1111 |
| iFallDir | (register, 0x4008, 8) | ? | — | 670 | 670 | 0 |
| pPed | (register, 0x4000, 8) | ? | — | 4877 | 4937 | 60 |
| bOverRailing | (register, 0x4010, 8) | ? | — | 1224 | 1224 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iFallDir | int * | 1 |
| pPed | CPed * | 1 |
| bOverRailing | bool * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_e0 | (stack, 0xffffffffffffff28, 4) | 0x74695c | INDIRECT@0x746a24 |
| local_e0 | (stack, 0xffffffffffffff28, 4) | 0x746ab0 | MULTIEQUAL@0x74695c |
| pCVar1 | (unique, 0x3b500, 8) | 0x7469c8 | PTRSUB@0x7469cc, PTRSUB@0x7469cc, PTRSUB@0x7469d0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x746a6c | PTRSUB@0x746a70, PTRSUB@0x746a70, PTRSUB@0x746a74 |
| pCVar2 | (unique, 0x3b500, 8) | 0x746b14 | PTRSUB@0x746b18, PTRSUB@0x746b1c, PTRSUB@0x746b1c, PTRSUB@0x746b34 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x74695c | INDIRECT@0x746a24 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x746ab0 | MULTIEQUAL@0x74695c |
| fVar15 | (register, 0x5040, 4) | 0x746998 | FLOAT_NEG@0x7469a0 |
| unaff_s9 | (register, 0x5120, 4) | 0x7469b0 | MULTIEQUAL@0x74695c, FLOAT_MULT@0x7469f4, FLOAT_MULT@0x746a38, FLOAT_MULT@0x746b4c |
| unaff_s9 | (register, 0x5120, 4) | 0x74695c | MULTIEQUAL@0x7469b0 |
| unaff_s11 | (register, 0x5160, 4) | 0x7469b0 | MULTIEQUAL@0x74695c, FLOAT_MULT@0x7469f0, FLOAT_MULT@0x746a34, FLOAT_MULT@0x746b3c |
| unaff_s11 | (register, 0x5160, 4) | 0x74695c | MULTIEQUAL@0x7469b0 |
| unaff_s12 | (register, 0x5180, 4) | 0x7469b0 | MULTIEQUAL@0x74695c, FLOAT_MULT@0x7469ec, FLOAT_MULT@0x746a3c, FLOAT_MULT@0x746b44 |
| unaff_s12 | (register, 0x5180, 4) | 0x74695c | MULTIEQUAL@0x7469b0 |
| lVar12 | (register, 0x40c0, 8) | 0x74695c | PTRADD@0x74695c, INT_ADD@0x746ab4, INT_SLESS@0x746ab8 |
| fVar13 | (register, 0x5000, 4) | 0x746998 | FLOAT_NEG@0x746998 |
| fVar14 | (register, 0x5020, 4) | 0x746998 | FLOAT_NEG@0x74699c |

### SSA Def-Use Graph

Nodes: 150 | Edges: 348

## Decompiler AST

Nodes: 1353 | Edges: 1352

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x746744 | — |
| block_1 | BlockNode | B1 | 0x746784 | — |
| block_2 | BlockNode | B2 | 0x74678c | — |
| block_3 | BlockNode | B3 | 0x74695c | — |
| block_4 | BlockNode | B4 | 0x7469a8 | — |
| block_5 | BlockNode | B5 | 0x746990 | — |
| block_6 | BlockNode | B6 | 0x746984 | — |
| block_7 | BlockNode | B7 | 0x746998 | — |
| block_8 | BlockNode | B8 | 0x746978 | — |
| block_9 | BlockNode | B9 | 0x7469b0 | — |
| block_10 | BlockNode | B10 | 0x7469c8 | — |
| block_11 | BlockNode | B11 | 0x7469c8 | — |
| block_12 | BlockNode | B12 | 0x746a2c | — |
| block_13 | BlockNode | B13 | 0x746a6c | — |
| block_14 | BlockNode | B14 | 0x746a6c | — |
| block_15 | BlockNode | B15 | 0x746af4 | — |
| block_16 | BlockNode | B16 | 0x746b14 | — |
| block_17 | BlockNode | B17 | 0x746ac0 | — |
| block_18 | BlockNode | B18 | 0x746ab0 | — |
| block_19 | BlockNode | B19 | 0x746abc | — |
| stmt_0 | StmtNode | load | 0x746778 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x746778 | 1 |
| expr_3 | ExprNode | (unique, 0x100003e3, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x746778 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003e3, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x746780 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001c3, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x746780 | 4 |
| expr_9 | ExprNode | None (ram, 0x746abc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x746780 | 5 |
| expr_11 | ExprNode | (unique, 0x100001c3, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | load | 0x746784 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x746784 | 7 |
| expr_15 | ExprNode | (unique, 0x100003f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x746784 | 8 |
| expr_17 | ExprNode | (unique, 0x1000062b, 8) (unique, 0x100003f3, 8), (const, 0x64, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x746784 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000062b, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x746788 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001c4, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x746788 | 11 |
| expr_23 | ExprNode | None (ram, 0x746abc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x746788 | 12 |
| expr_25 | ExprNode | (unique, 0x100001c4, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | load | 0x74679c | 13 |
| expr_27 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74679c | 14 |
| expr_29 | ExprNode | (unique, 0x10000403, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74679c | 15 |
| expr_31 | ExprNode | (unique, 0x1000063b, 8) (unique, 0x10000403, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74679c | 16 |
| expr_33 | ExprNode | (unique, 0x10000723, 8) (unique, 0x1000063b, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74679c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000723, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7467a0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x7467a0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0x2, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7467a0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff5c, 4) (const, 0x3, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7467a0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x7467a0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7467a0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff54, 4) (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | call | 0x7467a4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7467a4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x61, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7467a4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x61, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7467a4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x61, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7467a4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x61, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7467a4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x61, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7467a4 | 30 |
| expr_61 | ExprNode | (ram, 0x98cdf0, 4) (ram, 0x98cdf0, 4), (const, 0x61, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7467a4 | 31 |
| expr_63 | ExprNode | (ram, 0x98cdf4, 4) (ram, 0x98cdf4, 4), (const, 0x61, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7467a4 | 32 |
| expr_65 | ExprNode | (ram, 0x98cdf8, 4) (ram, 0x98cdf8, 4), (const, 0x61, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7467a4 | 33 |
| expr_67 | ExprNode | (ram, 0x98cdfc, 4) (ram, 0x98cdfc, 4), (const, 0x61, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7467a8 | 34 |
| expr_69 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7467a8 | 35 |
| expr_71 | ExprNode | (register, 0x4098, 8) (unique, 0x24300, 4) | — | — |
| stmt_72 | StmtNode | call | 0x7467ac | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7467ac | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x65, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7467ac | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x65, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7467ac | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x65, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7467ac | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x65, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7467ac | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x65, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7467ac | 42 |
| expr_85 | ExprNode | (ram, 0x98cdf0, 4) (ram, 0x98cdf0, 4), (const, 0x65, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7467ac | 43 |
| expr_87 | ExprNode | (ram, 0x98cdf4, 4) (ram, 0x98cdf4, 4), (const, 0x65, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7467ac | 44 |
| expr_89 | ExprNode | (ram, 0x98cdf8, 4) (ram, 0x98cdf8, 4), (const, 0x65, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7467ac | 45 |
| expr_91 | ExprNode | (ram, 0x98cdfc, 4) (ram, 0x98cdfc, 4), (const, 0x65, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7467b0 | 46 |
| expr_93 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7467b0 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7467bc | 48 |
| expr_97 | ExprNode | (unique, 0x29400, 8) (register, 0x4098, 8), (const, 0x2, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7467bc | 49 |
| expr_99 | ExprNode | (unique, 0x1000083b, 8) (unique, 0x10000833, 8), (unique, 0x29400, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7467bc | 50 |
| expr_101 | ExprNode | (unique, 0x29800, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7467bc | 51 |
| expr_103 | ExprNode | (unique, 0x10000833, 8) (unique, 0x29800, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7467bc | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (unique, 0x1000083b, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7467c0 | 53 |
| expr_107 | ExprNode | (unique, 0x29400, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7467c0 | 54 |
| expr_109 | ExprNode | (unique, 0x1000084b, 8) (unique, 0x10000843, 8), (unique, 0x29400, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7467c0 | 55 |
| expr_111 | ExprNode | (unique, 0x29800, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7467c0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000843, 8) (unique, 0x29800, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7467c0 | 57 |
| expr_115 | ExprNode | (register, 0x4050, 8) (unique, 0x1000084b, 8) | — | — |
| stmt_116 | StmtNode | load | 0x7467c4 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_118 | StmtNode | load | 0x7467c8 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_120 | StmtNode | store | 0x7467d0 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7467d0 | 61 |
| expr_123 | ExprNode | (ram, 0x98cdf0, 4) (ram, 0x98cdf0, 4), (const, 0xa4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7467d0 | 62 |
| expr_125 | ExprNode | (ram, 0x98cdf4, 4) (ram, 0x98cdf4, 4), (const, 0xa4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7467d0 | 63 |
| expr_127 | ExprNode | (ram, 0x98cdf8, 4) (ram, 0x98cdf8, 4), (const, 0xa4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7467d0 | 64 |
| expr_129 | ExprNode | (ram, 0x98cdfc, 4) (ram, 0x98cdfc, 4), (const, 0xa4, 4) | — | — |
| stmt_130 | StmtNode | store | 0x7467d4 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7467d4 | 66 |
| expr_133 | ExprNode | (ram, 0x98cdf0, 4) (ram, 0x98cdf0, 4), (const, 0xa6, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7467d4 | 67 |
| expr_135 | ExprNode | (ram, 0x98cdf4, 4) (ram, 0x98cdf4, 4), (const, 0xa6, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7467d4 | 68 |
| expr_137 | ExprNode | (ram, 0x98cdf8, 4) (ram, 0x98cdf8, 4), (const, 0xa6, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7467d4 | 69 |
| expr_139 | ExprNode | (ram, 0x98cdfc, 4) (ram, 0x98cdfc, 4), (const, 0xa6, 4) | — | — |
| stmt_140 | StmtNode | call | 0x7467d8 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7467d8 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xa8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7467d8 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xa8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7467d8 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xa8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7467d8 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xa8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7467d8 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xa8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7467d8 | 76 |
| expr_153 | ExprNode | (ram, 0x98cdf0, 4) (ram, 0x98cdf0, 4), (const, 0xa8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7467d8 | 77 |
| expr_155 | ExprNode | (ram, 0x98cdf4, 4) (ram, 0x98cdf4, 4), (const, 0xa8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7467d8 | 78 |
| expr_157 | ExprNode | (ram, 0x98cdf8, 4) (ram, 0x98cdf8, 4), (const, 0xa8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7467d8 | 79 |
| expr_159 | ExprNode | (ram, 0x98cdfc, 4) (ram, 0x98cdfc, 4), (const, 0xa8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7467dc | 80 |
| expr_161 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7467dc | 81 |
| expr_163 | ExprNode | (register, 0x4098, 8) (unique, 0x24300, 4) | — | — |
| stmt_164 | StmtNode | call | 0x7467e0 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7467e0 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xac, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7467e0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xac, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7467e0 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xac, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7467e0 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xac, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7467e0 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xac, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7467e0 | 88 |
| expr_177 | ExprNode | (ram, 0x98cdf0, 4) (ram, 0x98cdf0, 4), (const, 0xac, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7467e0 | 89 |
| expr_179 | ExprNode | (ram, 0x98cdf4, 4) (ram, 0x98cdf4, 4), (const, 0xac, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7467e0 | 90 |
| expr_181 | ExprNode | (ram, 0x98cdf8, 4) (ram, 0x98cdf8, 4), (const, 0xac, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7467e0 | 91 |
| expr_183 | ExprNode | (ram, 0x98cdfc, 4) (ram, 0x98cdfc, 4), (const, 0xac, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7467e4 | 92 |
| expr_185 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7467e4 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7467f0 | 94 |
| expr_189 | ExprNode | (unique, 0x29400, 8) (register, 0x4098, 8), (const, 0x2, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7467f0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000085b, 8) (unique, 0x10000853, 8), (unique, 0x29400, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7467f0 | 96 |
| expr_193 | ExprNode | (unique, 0x29800, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7467f0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000853, 8) (unique, 0x29800, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7467f0 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (unique, 0x1000085b, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7467f4 | 99 |
| expr_199 | ExprNode | (unique, 0x29400, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7467f4 | 100 |
| expr_201 | ExprNode | (unique, 0x1000086b, 8) (unique, 0x10000863, 8), (unique, 0x29400, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7467f4 | 101 |
| expr_203 | ExprNode | (unique, 0x29800, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7467f4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000863, 8) (unique, 0x29800, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7467f4 | 103 |
| expr_207 | ExprNode | (register, 0x4050, 8) (unique, 0x1000086b, 8) | — | — |
| stmt_208 | StmtNode | load | 0x7467f8 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_210 | StmtNode | load | 0x7467fc | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_212 | StmtNode | store | 0x746800 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x746800 | 107 |
| expr_215 | ExprNode | (ram, 0x98cdf0, 4) (ram, 0x98cdf0, 4), (const, 0xe4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x746800 | 108 |
| expr_217 | ExprNode | (ram, 0x98cdf4, 4) (ram, 0x98cdf4, 4), (const, 0xe4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x746800 | 109 |
| expr_219 | ExprNode | (ram, 0x98cdf8, 4) (ram, 0x98cdf8, 4), (const, 0xe4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x746800 | 110 |
| expr_221 | ExprNode | (ram, 0x98cdfc, 4) (ram, 0x98cdfc, 4), (const, 0xe4, 4) | — | — |
| stmt_222 | StmtNode | store | 0x746804 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x746804 | 112 |
| expr_225 | ExprNode | (ram, 0x98cdf0, 4) (ram, 0x98cdf0, 4), (const, 0xe6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x746804 | 113 |
| expr_227 | ExprNode | (ram, 0x98cdf4, 4) (ram, 0x98cdf4, 4), (const, 0xe6, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x746804 | 114 |
| expr_229 | ExprNode | (ram, 0x98cdf8, 4) (ram, 0x98cdf8, 4), (const, 0xe6, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x746804 | 115 |
| expr_231 | ExprNode | (ram, 0x98cdfc, 4) (ram, 0x98cdfc, 4), (const, 0xe6, 4) | — | — |
| stmt_232 | StmtNode | call | 0x746808 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x746808 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xe8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x746808 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xe8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x746808 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xe8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x746808 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xe8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x746808 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xe8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x746808 | 122 |
| expr_245 | ExprNode | (ram, 0x98cdf0, 4) (ram, 0x98cdf0, 4), (const, 0xe8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x746808 | 123 |
| expr_247 | ExprNode | (ram, 0x98cdf4, 4) (ram, 0x98cdf4, 4), (const, 0xe8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x746808 | 124 |
| expr_249 | ExprNode | (ram, 0x98cdf8, 4) (ram, 0x98cdf8, 4), (const, 0xe8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x746808 | 125 |
| expr_251 | ExprNode | (ram, 0x98cdfc, 4) (ram, 0x98cdfc, 4), (const, 0xe8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x74680c | 126 |
| expr_253 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x74680c | 127 |
| expr_255 | ExprNode | (register, 0x4098, 8) (unique, 0x24300, 4) | — | — |
| stmt_256 | StmtNode | call | 0x746810 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x746810 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xec, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x746810 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xec, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x746810 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xec, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x746810 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xec, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x746810 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xec, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x746810 | 134 |
| expr_269 | ExprNode | (ram, 0x98cdf0, 4) (ram, 0x98cdf0, 4), (const, 0xec, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x746810 | 135 |
| expr_271 | ExprNode | (ram, 0x98cdf4, 4) (ram, 0x98cdf4, 4), (const, 0xec, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x746810 | 136 |
| expr_273 | ExprNode | (ram, 0x98cdf8, 4) (ram, 0x98cdf8, 4), (const, 0xec, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x746810 | 137 |
| expr_275 | ExprNode | (ram, 0x98cdfc, 4) (ram, 0x98cdfc, 4), (const, 0xec, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x746814 | 138 |
| expr_277 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x746814 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x746820 | 140 |
| expr_281 | ExprNode | (unique, 0x29400, 8) (register, 0x4098, 8), (const, 0x2, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x746820 | 141 |
| expr_283 | ExprNode | (unique, 0x1000087b, 8) (unique, 0x10000873, 8), (unique, 0x29400, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x746820 | 142 |
| expr_285 | ExprNode | (unique, 0x29800, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x746820 | 143 |
| expr_287 | ExprNode | (unique, 0x10000873, 8) (unique, 0x29800, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x746820 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 8) (unique, 0x1000087b, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x746824 | 145 |
| expr_291 | ExprNode | (unique, 0x29400, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x746824 | 146 |
| expr_293 | ExprNode | (unique, 0x1000088b, 8) (unique, 0x10000883, 8), (unique, 0x29400, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x746824 | 147 |
| expr_295 | ExprNode | (unique, 0x29800, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x746824 | 148 |
| expr_297 | ExprNode | (unique, 0x10000883, 8) (unique, 0x29800, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x746824 | 149 |
| expr_299 | ExprNode | (register, 0x4050, 8) (unique, 0x1000088b, 8) | — | — |
| stmt_300 | StmtNode | load | 0x746828 | 150 |
| expr_301 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_302 | StmtNode | load | 0x74682c | 151 |
| expr_303 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_304 | StmtNode | store | 0x746830 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x746830 | 153 |
| expr_307 | ExprNode | (ram, 0x98cdf0, 4) (ram, 0x98cdf0, 4), (const, 0x124, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x746830 | 154 |
| expr_309 | ExprNode | (ram, 0x98cdf4, 4) (ram, 0x98cdf4, 4), (const, 0x124, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x746830 | 155 |
| expr_311 | ExprNode | (ram, 0x98cdf8, 4) (ram, 0x98cdf8, 4), (const, 0x124, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x746830 | 156 |
| expr_313 | ExprNode | (ram, 0x98cdfc, 4) (ram, 0x98cdfc, 4), (const, 0x124, 4) | — | — |
| stmt_314 | StmtNode | store | 0x746834 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x746834 | 158 |
| expr_317 | ExprNode | (ram, 0x98cdf0, 4) (ram, 0x98cdf0, 4), (const, 0x126, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x746834 | 159 |
| expr_319 | ExprNode | (ram, 0x98cdf4, 4) (ram, 0x98cdf4, 4), (const, 0x126, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x746834 | 160 |
| expr_321 | ExprNode | (ram, 0x98cdf8, 4) (ram, 0x98cdf8, 4), (const, 0x126, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x746834 | 161 |
| expr_323 | ExprNode | (ram, 0x98cdfc, 4) (ram, 0x98cdfc, 4), (const, 0x126, 4) | — | — |
| stmt_324 | StmtNode | call | 0x746838 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x746838 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x128, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x746838 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x128, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x746838 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x128, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x746838 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x128, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x746838 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x128, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x746838 | 168 |
| expr_337 | ExprNode | (ram, 0x98cdf0, 4) (ram, 0x98cdf0, 4), (const, 0x128, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x746838 | 169 |
| expr_339 | ExprNode | (ram, 0x98cdf4, 4) (ram, 0x98cdf4, 4), (const, 0x128, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x746838 | 170 |
| expr_341 | ExprNode | (ram, 0x98cdf8, 4) (ram, 0x98cdf8, 4), (const, 0x128, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x746838 | 171 |
| expr_343 | ExprNode | (ram, 0x98cdfc, 4) (ram, 0x98cdfc, 4), (const, 0x128, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x74683c | 172 |
| expr_345 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x74683c | 173 |
| expr_347 | ExprNode | (register, 0x4098, 8) (unique, 0x24300, 4) | — | — |
| stmt_348 | StmtNode | call | 0x746840 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x746840 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x12c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x746840 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x12c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x746840 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x12c, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x746840 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x12c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x746840 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x12c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x746840 | 180 |
| expr_361 | ExprNode | (ram, 0x98cdf0, 4) (ram, 0x98cdf0, 4), (const, 0x12c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x746840 | 181 |
| expr_363 | ExprNode | (ram, 0x98cdf4, 4) (ram, 0x98cdf4, 4), (const, 0x12c, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x746840 | 182 |
| expr_365 | ExprNode | (ram, 0x98cdf8, 4) (ram, 0x98cdf8, 4), (const, 0x12c, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x746840 | 183 |
| expr_367 | ExprNode | (ram, 0x98cdfc, 4) (ram, 0x98cdfc, 4), (const, 0x12c, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x746844 | 184 |
| expr_369 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x746844 | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x746850 | 186 |
| expr_373 | ExprNode | (unique, 0x29400, 8) (register, 0x4098, 8), (const, 0x2, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x746850 | 187 |
| expr_375 | ExprNode | (unique, 0x1000089b, 8) (unique, 0x10000893, 8), (unique, 0x29400, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x746850 | 188 |
| expr_377 | ExprNode | (unique, 0x29800, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x746850 | 189 |
| expr_379 | ExprNode | (unique, 0x10000893, 8) (unique, 0x29800, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x746850 | 190 |
| expr_381 | ExprNode | (register, 0x4048, 8) (unique, 0x1000089b, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x746854 | 191 |
| expr_383 | ExprNode | (unique, 0x29400, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x746854 | 192 |
| expr_385 | ExprNode | (unique, 0x100008ab, 8) (unique, 0x100008a3, 8), (unique, 0x29400, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x746854 | 193 |
| expr_387 | ExprNode | (unique, 0x29800, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x746854 | 194 |
| expr_389 | ExprNode | (unique, 0x100008a3, 8) (unique, 0x29800, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x746854 | 195 |
| expr_391 | ExprNode | (register, 0x4050, 8) (unique, 0x100008ab, 8) | — | — |
| stmt_392 | StmtNode | load | 0x746858 | 196 |
| expr_393 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_394 | StmtNode | load | 0x74685c | 197 |
| expr_395 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_396 | StmtNode | store | 0x746860 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x746860 | 199 |
| expr_399 | ExprNode | (ram, 0x98cdf0, 4) (ram, 0x98cdf0, 4), (const, 0x164, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x746860 | 200 |
| expr_401 | ExprNode | (ram, 0x98cdf4, 4) (ram, 0x98cdf4, 4), (const, 0x164, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x746860 | 201 |
| expr_403 | ExprNode | (ram, 0x98cdf8, 4) (ram, 0x98cdf8, 4), (const, 0x164, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x746860 | 202 |
| expr_405 | ExprNode | (ram, 0x98cdfc, 4) (ram, 0x98cdfc, 4), (const, 0x164, 4) | — | — |
| stmt_406 | StmtNode | store | 0x746864 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x746864 | 204 |
| expr_409 | ExprNode | (ram, 0x98cdf0, 4) (ram, 0x98cdf0, 4), (const, 0x166, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x746864 | 205 |
| expr_411 | ExprNode | (ram, 0x98cdf4, 4) (ram, 0x98cdf4, 4), (const, 0x166, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x746864 | 206 |
| expr_413 | ExprNode | (ram, 0x98cdf8, 4) (ram, 0x98cdf8, 4), (const, 0x166, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x746864 | 207 |
| expr_415 | ExprNode | (ram, 0x98cdfc, 4) (ram, 0x98cdfc, 4), (const, 0x166, 4) | — | — |
| stmt_416 | StmtNode | call | 0x746868 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x746868 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x168, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x746868 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x168, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x746868 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x168, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x746868 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x168, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x746868 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x168, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x746868 | 214 |
| expr_429 | ExprNode | (ram, 0x98cdf0, 4) (ram, 0x98cdf0, 4), (const, 0x168, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x746868 | 215 |
| expr_431 | ExprNode | (ram, 0x98cdf4, 4) (ram, 0x98cdf4, 4), (const, 0x168, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x746868 | 216 |
| expr_433 | ExprNode | (ram, 0x98cdf8, 4) (ram, 0x98cdf8, 4), (const, 0x168, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x746868 | 217 |
| expr_435 | ExprNode | (ram, 0x98cdfc, 4) (ram, 0x98cdfc, 4), (const, 0x168, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x74686c | 218 |
| expr_437 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x74686c | 219 |
| expr_439 | ExprNode | (register, 0x4098, 8) (unique, 0x24300, 4) | — | — |
| stmt_440 | StmtNode | call | 0x746870 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x746870 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x16c, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x746870 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x16c, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x746870 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x16c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x746870 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x16c, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x746870 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x16c, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x746870 | 226 |
| expr_453 | ExprNode | (ram, 0x98cdf0, 4) (ram, 0x98cdf0, 4), (const, 0x16c, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x746870 | 227 |
| expr_455 | ExprNode | (ram, 0x98cdf4, 4) (ram, 0x98cdf4, 4), (const, 0x16c, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x746870 | 228 |
| expr_457 | ExprNode | (ram, 0x98cdf8, 4) (ram, 0x98cdf8, 4), (const, 0x16c, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x746870 | 229 |
| expr_459 | ExprNode | (ram, 0x98cdfc, 4) (ram, 0x98cdfc, 4), (const, 0x16c, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x746874 | 230 |
| expr_461 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x746874 | 231 |
| expr_463 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x746880 | 232 |
| expr_465 | ExprNode | (unique, 0x29400, 8) (register, 0x4098, 8), (const, 0x2, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x746880 | 233 |
| expr_467 | ExprNode | (unique, 0x100008bb, 8) (unique, 0x100008b3, 8), (unique, 0x29400, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x746880 | 234 |
| expr_469 | ExprNode | (unique, 0x29800, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x746880 | 235 |
| expr_471 | ExprNode | (unique, 0x100008b3, 8) (unique, 0x29800, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x746880 | 236 |
| expr_473 | ExprNode | (register, 0x4048, 8) (unique, 0x100008bb, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x746884 | 237 |
| expr_475 | ExprNode | (unique, 0x29400, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x746884 | 238 |
| expr_477 | ExprNode | (unique, 0x100008cb, 8) (unique, 0x100008c3, 8), (unique, 0x29400, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x746884 | 239 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x746778 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x746778 | (unique, 0x100003e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100003e3, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 2 | 0x746778 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e3, 8), (const, 0x1, 8) | inferred |
| 3 | 0x746780 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001c3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001c3, 1), (const, 0x0, 1) | inferred |
| 4 | 0x746780 | if ((unique, 0x30c00, 1)) goto (ram, 0x746abc, 1) |  | (ram, 0x746abc, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x746780 | (unique, 0x100001c3, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100001c3, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x746784 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x746784 | (unique, 0x100003f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x746784 | (unique, 0x1000062b, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x64, 8)) | (unique, 0x1000062b, 8) | (unique, 0x100003f3, 8), (const, 0x64, 8) | inferred |
| 9 | 0x746784 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000062b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000062b, 8), (const, 0x1, 8) | inferred |
| 10 | 0x746788 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001c4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001c4, 1), (const, 0x0, 1) | inferred |
| 11 | 0x746788 | if ((unique, 0x30c00, 1)) goto (ram, 0x746abc, 1) |  | (ram, 0x746abc, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x746788 | (unique, 0x100001c4, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100001c4, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 13 | 0x74679c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x74679c | (unique, 0x10000403, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x74679c | (unique, 0x1000063b, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x1000063b, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 16 | 0x74679c | (unique, 0x10000723, 8) = ptrsub((unique, 0x1000063b, 8), (const, 0x0, 8)) | (unique, 0x10000723, 8) | (unique, 0x1000063b, 8), (const, 0x0, 8) | inferred |
| 17 | 0x74679c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000723, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000723, 8), (const, 0x18, 8) | inferred |
| 18 | 0x7467a0 | (stack, 0xffffffffffffff58, 8) = piece((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 19 | 0x7467a0 | (stack, 0xffffffffffffff58, 4) = copy((const, 0x2, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x2, 4) | inferred |
| 20 | 0x7467a0 | (stack, 0xffffffffffffff5c, 4) = copy((const, 0x3, 4)) | (stack, 0xffffffffffffff5c, 4) | (const, 0x3, 4) | inferred |
| 21 | 0x7467a0 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 22 | 0x7467a0 | (stack, 0xffffffffffffff50, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x7467a0 | (stack, 0xffffffffffffff54, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0x1, 4) | inferred |
| 24 | 0x7467a4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 25 | 0x7467a4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x61, 4) | inferred |
| 26 | 0x7467a4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x61, 4) | inferred |
| 27 | 0x7467a4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x61, 4) | inferred |
| 28 | 0x7467a4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x61, 4) | inferred |
| 29 | 0x7467a4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x61, 4) | inferred |
| 30 | 0x7467a4 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0x61, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0x61, 4) | inferred |
| 31 | 0x7467a4 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0x61, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0x61, 4) | inferred |
| 32 | 0x7467a4 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0x61, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0x61, 4) | inferred |
| 33 | 0x7467a4 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0x61, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0x61, 4) | inferred |
| 34 | 0x7467a8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 35 | 0x7467a8 | (register, 0x4098, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4098, 8) | (unique, 0x24300, 4) | inferred |
| 36 | 0x7467ac | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 37 | 0x7467ac | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x65, 4) | inferred |
| 38 | 0x7467ac | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x65, 4) | inferred |
| 39 | 0x7467ac | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x65, 4) | inferred |
| 40 | 0x7467ac | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x65, 4) | inferred |
| 41 | 0x7467ac | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x65, 4) | inferred |
| 42 | 0x7467ac | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0x65, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0x65, 4) | inferred |
| 43 | 0x7467ac | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0x65, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0x65, 4) | inferred |
| 44 | 0x7467ac | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0x65, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0x65, 4) | inferred |
| 45 | 0x7467ac | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0x65, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0x65, 4) | inferred |
| 46 | 0x7467b0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 47 | 0x7467b0 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 48 | 0x7467bc | (unique, 0x29400, 8) = int_left((register, 0x4098, 8), (const, 0x2, 8)) | (unique, 0x29400, 8) | (register, 0x4098, 8), (const, 0x2, 8) | inferred |
| 49 | 0x7467bc | (unique, 0x1000083b, 8) = int_or((unique, 0x10000833, 8), (unique, 0x29400, 8)) | (unique, 0x1000083b, 8) | (unique, 0x10000833, 8), (unique, 0x29400, 8) | inferred |
| 50 | 0x7467bc | (unique, 0x29800, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x29800, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 51 | 0x7467bc | (unique, 0x10000833, 8) = cast((unique, 0x29800, 8)) | (unique, 0x10000833, 8) | (unique, 0x29800, 8) | inferred |
| 52 | 0x7467bc | (register, 0x4048, 8) = cast((unique, 0x1000083b, 8)) | (register, 0x4048, 8) | (unique, 0x1000083b, 8) | inferred |
| 53 | 0x7467c0 | (unique, 0x29400, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x29400, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 54 | 0x7467c0 | (unique, 0x1000084b, 8) = int_or((unique, 0x10000843, 8), (unique, 0x29400, 8)) | (unique, 0x1000084b, 8) | (unique, 0x10000843, 8), (unique, 0x29400, 8) | inferred |
| 55 | 0x7467c0 | (unique, 0x29800, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x29800, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 56 | 0x7467c0 | (unique, 0x10000843, 8) = cast((unique, 0x29800, 8)) | (unique, 0x10000843, 8) | (unique, 0x29800, 8) | inferred |
| 57 | 0x7467c0 | (register, 0x4050, 8) = cast((unique, 0x1000084b, 8)) | (register, 0x4050, 8) | (unique, 0x1000084b, 8) | inferred |
| 58 | 0x7467c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 59 | 0x7467c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 60 | 0x7467d0 | *((register, 0x4048, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4) | exact |
| 61 | 0x7467d0 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0xa4, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0xa4, 4) | inferred |
| 62 | 0x7467d0 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0xa4, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0xa4, 4) | inferred |
| 63 | 0x7467d0 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0xa4, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0xa4, 4) | inferred |
| 64 | 0x7467d0 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0xa4, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0xa4, 4) | inferred |
| 65 | 0x7467d4 | *((register, 0x4050, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4) | exact |
| 66 | 0x7467d4 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0xa6, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0xa6, 4) | inferred |
| 67 | 0x7467d4 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0xa6, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0xa6, 4) | inferred |
| 68 | 0x7467d4 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0xa6, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0xa6, 4) | inferred |
| 69 | 0x7467d4 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0xa6, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0xa6, 4) | inferred |
| 70 | 0x7467d8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 71 | 0x7467d8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xa8, 4) | inferred |
| 72 | 0x7467d8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xa8, 4) | inferred |
| 73 | 0x7467d8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xa8, 4) | inferred |
| 74 | 0x7467d8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xa8, 4) | inferred |
| 75 | 0x7467d8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xa8, 4) | inferred |
| 76 | 0x7467d8 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0xa8, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0xa8, 4) | inferred |
| 77 | 0x7467d8 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0xa8, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0xa8, 4) | inferred |
| 78 | 0x7467d8 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0xa8, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0xa8, 4) | inferred |
| 79 | 0x7467d8 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0xa8, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0xa8, 4) | inferred |
| 80 | 0x7467dc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 81 | 0x7467dc | (register, 0x4098, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4098, 8) | (unique, 0x24300, 4) | inferred |
| 82 | 0x7467e0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 83 | 0x7467e0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xac, 4) | inferred |
| 84 | 0x7467e0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xac, 4) | inferred |
| 85 | 0x7467e0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xac, 4) | inferred |
| 86 | 0x7467e0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xac, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xac, 4) | inferred |
| 87 | 0x7467e0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xac, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xac, 4) | inferred |
| 88 | 0x7467e0 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0xac, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0xac, 4) | inferred |
| 89 | 0x7467e0 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0xac, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0xac, 4) | inferred |
| 90 | 0x7467e0 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0xac, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0xac, 4) | inferred |
| 91 | 0x7467e0 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0xac, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0xac, 4) | inferred |
| 92 | 0x7467e4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 93 | 0x7467e4 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 94 | 0x7467f0 | (unique, 0x29400, 8) = int_left((register, 0x4098, 8), (const, 0x2, 8)) | (unique, 0x29400, 8) | (register, 0x4098, 8), (const, 0x2, 8) | inferred |
| 95 | 0x7467f0 | (unique, 0x1000085b, 8) = int_or((unique, 0x10000853, 8), (unique, 0x29400, 8)) | (unique, 0x1000085b, 8) | (unique, 0x10000853, 8), (unique, 0x29400, 8) | inferred |
| 96 | 0x7467f0 | (unique, 0x29800, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x29800, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 97 | 0x7467f0 | (unique, 0x10000853, 8) = cast((unique, 0x29800, 8)) | (unique, 0x10000853, 8) | (unique, 0x29800, 8) | inferred |
| 98 | 0x7467f0 | (register, 0x4048, 8) = cast((unique, 0x1000085b, 8)) | (register, 0x4048, 8) | (unique, 0x1000085b, 8) | inferred |
| 99 | 0x7467f4 | (unique, 0x29400, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x29400, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 100 | 0x7467f4 | (unique, 0x1000086b, 8) = int_or((unique, 0x10000863, 8), (unique, 0x29400, 8)) | (unique, 0x1000086b, 8) | (unique, 0x10000863, 8), (unique, 0x29400, 8) | inferred |
| 101 | 0x7467f4 | (unique, 0x29800, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x29800, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 102 | 0x7467f4 | (unique, 0x10000863, 8) = cast((unique, 0x29800, 8)) | (unique, 0x10000863, 8) | (unique, 0x29800, 8) | inferred |
| 103 | 0x7467f4 | (register, 0x4050, 8) = cast((unique, 0x1000086b, 8)) | (register, 0x4050, 8) | (unique, 0x1000086b, 8) | inferred |
| 104 | 0x7467f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 105 | 0x7467fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 106 | 0x746800 | *((register, 0x4048, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4) | exact |
| 107 | 0x746800 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0xe4, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0xe4, 4) | inferred |
| 108 | 0x746800 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0xe4, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0xe4, 4) | inferred |
| 109 | 0x746800 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0xe4, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0xe4, 4) | inferred |
| 110 | 0x746800 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0xe4, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0xe4, 4) | inferred |
| 111 | 0x746804 | *((register, 0x4050, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4) | exact |
| 112 | 0x746804 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0xe6, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0xe6, 4) | inferred |
| 113 | 0x746804 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0xe6, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0xe6, 4) | inferred |
| 114 | 0x746804 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0xe6, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0xe6, 4) | inferred |
| 115 | 0x746804 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0xe6, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0xe6, 4) | inferred |
| 116 | 0x746808 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 117 | 0x746808 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xe8, 4) | inferred |
| 118 | 0x746808 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xe8, 4) | inferred |
| 119 | 0x746808 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xe8, 4) | inferred |
| 120 | 0x746808 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xe8, 4) | inferred |
| 121 | 0x746808 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xe8, 4) | inferred |
| 122 | 0x746808 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0xe8, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0xe8, 4) | inferred |
| 123 | 0x746808 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0xe8, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0xe8, 4) | inferred |
| 124 | 0x746808 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0xe8, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0xe8, 4) | inferred |
| 125 | 0x746808 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0xe8, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0xe8, 4) | inferred |
| 126 | 0x74680c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 127 | 0x74680c | (register, 0x4098, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4098, 8) | (unique, 0x24300, 4) | inferred |
| 128 | 0x746810 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 129 | 0x746810 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xec, 4) | inferred |
| 130 | 0x746810 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xec, 4) | inferred |
| 131 | 0x746810 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xec, 4) | inferred |
| 132 | 0x746810 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xec, 4) | inferred |
| 133 | 0x746810 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xec, 4) | inferred |
| 134 | 0x746810 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0xec, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0xec, 4) | inferred |
| 135 | 0x746810 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0xec, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0xec, 4) | inferred |
| 136 | 0x746810 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0xec, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0xec, 4) | inferred |
| 137 | 0x746810 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0xec, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0xec, 4) | inferred |
| 138 | 0x746814 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 139 | 0x746814 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 140 | 0x746820 | (unique, 0x29400, 8) = int_left((register, 0x4098, 8), (const, 0x2, 8)) | (unique, 0x29400, 8) | (register, 0x4098, 8), (const, 0x2, 8) | inferred |
| 141 | 0x746820 | (unique, 0x1000087b, 8) = int_or((unique, 0x10000873, 8), (unique, 0x29400, 8)) | (unique, 0x1000087b, 8) | (unique, 0x10000873, 8), (unique, 0x29400, 8) | inferred |
| 142 | 0x746820 | (unique, 0x29800, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x29800, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 143 | 0x746820 | (unique, 0x10000873, 8) = cast((unique, 0x29800, 8)) | (unique, 0x10000873, 8) | (unique, 0x29800, 8) | inferred |
| 144 | 0x746820 | (register, 0x4048, 8) = cast((unique, 0x1000087b, 8)) | (register, 0x4048, 8) | (unique, 0x1000087b, 8) | inferred |
| 145 | 0x746824 | (unique, 0x29400, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x29400, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 146 | 0x746824 | (unique, 0x1000088b, 8) = int_or((unique, 0x10000883, 8), (unique, 0x29400, 8)) | (unique, 0x1000088b, 8) | (unique, 0x10000883, 8), (unique, 0x29400, 8) | inferred |
| 147 | 0x746824 | (unique, 0x29800, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x29800, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 148 | 0x746824 | (unique, 0x10000883, 8) = cast((unique, 0x29800, 8)) | (unique, 0x10000883, 8) | (unique, 0x29800, 8) | inferred |
| 149 | 0x746824 | (register, 0x4050, 8) = cast((unique, 0x1000088b, 8)) | (register, 0x4050, 8) | (unique, 0x1000088b, 8) | inferred |
| 150 | 0x746828 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 151 | 0x74682c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 152 | 0x746830 | *((register, 0x4048, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4) | exact |
| 153 | 0x746830 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0x124, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0x124, 4) | inferred |
| 154 | 0x746830 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0x124, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0x124, 4) | inferred |
| 155 | 0x746830 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0x124, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0x124, 4) | inferred |
| 156 | 0x746830 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0x124, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0x124, 4) | inferred |
| 157 | 0x746834 | *((register, 0x4050, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4) | exact |
| 158 | 0x746834 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0x126, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0x126, 4) | inferred |
| 159 | 0x746834 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0x126, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0x126, 4) | inferred |
| 160 | 0x746834 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0x126, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0x126, 4) | inferred |
| 161 | 0x746834 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0x126, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0x126, 4) | inferred |
| 162 | 0x746838 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 163 | 0x746838 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x128, 4) | inferred |
| 164 | 0x746838 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x128, 4) | inferred |
| 165 | 0x746838 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x128, 4) | inferred |
| 166 | 0x746838 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x128, 4) | inferred |
| 167 | 0x746838 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x128, 4) | inferred |
| 168 | 0x746838 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0x128, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0x128, 4) | inferred |
| 169 | 0x746838 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0x128, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0x128, 4) | inferred |
| 170 | 0x746838 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0x128, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0x128, 4) | inferred |
| 171 | 0x746838 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0x128, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0x128, 4) | inferred |
| 172 | 0x74683c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 173 | 0x74683c | (register, 0x4098, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4098, 8) | (unique, 0x24300, 4) | inferred |
| 174 | 0x746840 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 175 | 0x746840 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x12c, 4) | inferred |
| 176 | 0x746840 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x12c, 4) | inferred |
| 177 | 0x746840 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x12c, 4) | inferred |
| 178 | 0x746840 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x12c, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x12c, 4) | inferred |
| 179 | 0x746840 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x12c, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x12c, 4) | inferred |
| 180 | 0x746840 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0x12c, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0x12c, 4) | inferred |
| 181 | 0x746840 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0x12c, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0x12c, 4) | inferred |
| 182 | 0x746840 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0x12c, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0x12c, 4) | inferred |
| 183 | 0x746840 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0x12c, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0x12c, 4) | inferred |
| 184 | 0x746844 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 185 | 0x746844 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 186 | 0x746850 | (unique, 0x29400, 8) = int_left((register, 0x4098, 8), (const, 0x2, 8)) | (unique, 0x29400, 8) | (register, 0x4098, 8), (const, 0x2, 8) | inferred |
| 187 | 0x746850 | (unique, 0x1000089b, 8) = int_or((unique, 0x10000893, 8), (unique, 0x29400, 8)) | (unique, 0x1000089b, 8) | (unique, 0x10000893, 8), (unique, 0x29400, 8) | inferred |
| 188 | 0x746850 | (unique, 0x29800, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x29800, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 189 | 0x746850 | (unique, 0x10000893, 8) = cast((unique, 0x29800, 8)) | (unique, 0x10000893, 8) | (unique, 0x29800, 8) | inferred |
| 190 | 0x746850 | (register, 0x4048, 8) = cast((unique, 0x1000089b, 8)) | (register, 0x4048, 8) | (unique, 0x1000089b, 8) | inferred |
| 191 | 0x746854 | (unique, 0x29400, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x29400, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 192 | 0x746854 | (unique, 0x100008ab, 8) = int_or((unique, 0x100008a3, 8), (unique, 0x29400, 8)) | (unique, 0x100008ab, 8) | (unique, 0x100008a3, 8), (unique, 0x29400, 8) | inferred |
| 193 | 0x746854 | (unique, 0x29800, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x29800, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 194 | 0x746854 | (unique, 0x100008a3, 8) = cast((unique, 0x29800, 8)) | (unique, 0x100008a3, 8) | (unique, 0x29800, 8) | inferred |
| 195 | 0x746854 | (register, 0x4050, 8) = cast((unique, 0x100008ab, 8)) | (register, 0x4050, 8) | (unique, 0x100008ab, 8) | inferred |
| 196 | 0x746858 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 197 | 0x74685c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 198 | 0x746860 | *((register, 0x4048, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4) | exact |
| 199 | 0x746860 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0x164, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0x164, 4) | inferred |
| 200 | 0x746860 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0x164, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0x164, 4) | inferred |
| 201 | 0x746860 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0x164, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0x164, 4) | inferred |
| 202 | 0x746860 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0x164, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0x164, 4) | inferred |
| 203 | 0x746864 | *((register, 0x4050, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4) | exact |
| 204 | 0x746864 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0x166, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0x166, 4) | inferred |
| 205 | 0x746864 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0x166, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0x166, 4) | inferred |
| 206 | 0x746864 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0x166, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0x166, 4) | inferred |
| 207 | 0x746864 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0x166, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0x166, 4) | inferred |
| 208 | 0x746868 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 209 | 0x746868 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x168, 4) | inferred |
| 210 | 0x746868 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x168, 4) | inferred |
| 211 | 0x746868 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x168, 4) | inferred |
| 212 | 0x746868 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x168, 4) | inferred |
| 213 | 0x746868 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x168, 4) | inferred |
| 214 | 0x746868 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0x168, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0x168, 4) | inferred |
| 215 | 0x746868 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0x168, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0x168, 4) | inferred |
| 216 | 0x746868 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0x168, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0x168, 4) | inferred |
| 217 | 0x746868 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0x168, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0x168, 4) | inferred |
| 218 | 0x74686c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 219 | 0x74686c | (register, 0x4098, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4098, 8) | (unique, 0x24300, 4) | inferred |
| 220 | 0x746870 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 221 | 0x746870 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x16c, 4) | inferred |
| 222 | 0x746870 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x16c, 4) | inferred |
| 223 | 0x746870 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x16c, 4) | inferred |
| 224 | 0x746870 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x16c, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x16c, 4) | inferred |
| 225 | 0x746870 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x16c, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x16c, 4) | inferred |
| 226 | 0x746870 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0x16c, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0x16c, 4) | inferred |
| 227 | 0x746870 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0x16c, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0x16c, 4) | inferred |
| 228 | 0x746870 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0x16c, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0x16c, 4) | inferred |
| 229 | 0x746870 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0x16c, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0x16c, 4) | inferred |
| 230 | 0x746874 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 231 | 0x746874 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 232 | 0x746880 | (unique, 0x29400, 8) = int_left((register, 0x4098, 8), (const, 0x2, 8)) | (unique, 0x29400, 8) | (register, 0x4098, 8), (const, 0x2, 8) | inferred |
| 233 | 0x746880 | (unique, 0x100008bb, 8) = int_or((unique, 0x100008b3, 8), (unique, 0x29400, 8)) | (unique, 0x100008bb, 8) | (unique, 0x100008b3, 8), (unique, 0x29400, 8) | inferred |
| 234 | 0x746880 | (unique, 0x29800, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x29800, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 235 | 0x746880 | (unique, 0x100008b3, 8) = cast((unique, 0x29800, 8)) | (unique, 0x100008b3, 8) | (unique, 0x29800, 8) | inferred |
| 236 | 0x746880 | (register, 0x4048, 8) = cast((unique, 0x100008bb, 8)) | (register, 0x4048, 8) | (unique, 0x100008bb, 8) | inferred |
| 237 | 0x746884 | (unique, 0x29400, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x29400, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 238 | 0x746884 | (unique, 0x100008cb, 8) = int_or((unique, 0x100008c3, 8), (unique, 0x29400, 8)) | (unique, 0x100008cb, 8) | (unique, 0x100008c3, 8), (unique, 0x29400, 8) | inferred |
| 239 | 0x746884 | (unique, 0x29800, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x29800, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 240 | 0x746884 | (unique, 0x100008c3, 8) = cast((unique, 0x29800, 8)) | (unique, 0x100008c3, 8) | (unique, 0x29800, 8) | inferred |
| 241 | 0x746884 | (register, 0x4050, 8) = cast((unique, 0x100008cb, 8)) | (register, 0x4050, 8) | (unique, 0x100008cb, 8) | inferred |
| 242 | 0x746888 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 243 | 0x74688c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 244 | 0x746890 | *((register, 0x4048, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4) | exact |
| 245 | 0x746890 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0x1a4, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0x1a4, 4) | inferred |
| 246 | 0x746890 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0x1a4, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0x1a4, 4) | inferred |
| 247 | 0x746890 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0x1a4, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0x1a4, 4) | inferred |
| 248 | 0x746890 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0x1a4, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0x1a4, 4) | inferred |
| 249 | 0x746894 | *((register, 0x4050, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4) | exact |
| 250 | 0x746894 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0x1a6, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0x1a6, 4) | inferred |
| 251 | 0x746894 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0x1a6, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0x1a6, 4) | inferred |
| 252 | 0x746894 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0x1a6, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0x1a6, 4) | inferred |
| 253 | 0x746894 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0x1a6, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0x1a6, 4) | inferred |
| 254 | 0x746898 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 255 | 0x746898 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1a8, 4) | inferred |
| 256 | 0x746898 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1a8, 4) | inferred |
| 257 | 0x746898 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1a8, 4) | inferred |
| 258 | 0x746898 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1a8, 4) | inferred |
| 259 | 0x746898 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1a8, 4) | inferred |
| 260 | 0x746898 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0x1a8, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0x1a8, 4) | inferred |
| 261 | 0x746898 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0x1a8, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0x1a8, 4) | inferred |
| 262 | 0x746898 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0x1a8, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0x1a8, 4) | inferred |
| 263 | 0x746898 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0x1a8, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0x1a8, 4) | inferred |
| 264 | 0x74689c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 265 | 0x74689c | (register, 0x4098, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4098, 8) | (unique, 0x24300, 4) | inferred |
| 266 | 0x7468a0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 267 | 0x7468a0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1ac, 4) | inferred |
| 268 | 0x7468a0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1ac, 4) | inferred |
| 269 | 0x7468a0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1ac, 4) | inferred |
| 270 | 0x7468a0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1ac, 4) | inferred |
| 271 | 0x7468a0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1ac, 4) | inferred |
| 272 | 0x7468a0 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0x1ac, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0x1ac, 4) | inferred |
| 273 | 0x7468a0 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0x1ac, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0x1ac, 4) | inferred |
| 274 | 0x7468a0 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0x1ac, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0x1ac, 4) | inferred |
| 275 | 0x7468a0 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0x1ac, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0x1ac, 4) | inferred |
| 276 | 0x7468a4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 277 | 0x7468a4 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 278 | 0x7468b0 | (unique, 0x29400, 8) = int_left((register, 0x4098, 8), (const, 0x2, 8)) | (unique, 0x29400, 8) | (register, 0x4098, 8), (const, 0x2, 8) | inferred |
| 279 | 0x7468b0 | (unique, 0x100008db, 8) = int_or((unique, 0x100008d3, 8), (unique, 0x29400, 8)) | (unique, 0x100008db, 8) | (unique, 0x100008d3, 8), (unique, 0x29400, 8) | inferred |
| 280 | 0x7468b0 | (unique, 0x29800, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x29800, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 281 | 0x7468b0 | (unique, 0x100008d3, 8) = cast((unique, 0x29800, 8)) | (unique, 0x100008d3, 8) | (unique, 0x29800, 8) | inferred |
| 282 | 0x7468b0 | (register, 0x4048, 8) = cast((unique, 0x100008db, 8)) | (register, 0x4048, 8) | (unique, 0x100008db, 8) | inferred |
| 283 | 0x7468b4 | (unique, 0x29400, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x29400, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 284 | 0x7468b4 | (unique, 0x100008eb, 8) = int_or((unique, 0x100008e3, 8), (unique, 0x29400, 8)) | (unique, 0x100008eb, 8) | (unique, 0x100008e3, 8), (unique, 0x29400, 8) | inferred |
| 285 | 0x7468b4 | (unique, 0x29800, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x29800, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 286 | 0x7468b4 | (unique, 0x100008e3, 8) = cast((unique, 0x29800, 8)) | (unique, 0x100008e3, 8) | (unique, 0x29800, 8) | inferred |
| 287 | 0x7468b4 | (register, 0x4050, 8) = cast((unique, 0x100008eb, 8)) | (register, 0x4050, 8) | (unique, 0x100008eb, 8) | inferred |
| 288 | 0x7468b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 289 | 0x7468bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 290 | 0x7468c0 | *((register, 0x4048, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4) | exact |
| 291 | 0x7468c0 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0x1e4, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0x1e4, 4) | inferred |
| 292 | 0x7468c0 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0x1e4, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0x1e4, 4) | inferred |
| 293 | 0x7468c0 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0x1e4, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0x1e4, 4) | inferred |
| 294 | 0x7468c0 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0x1e4, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0x1e4, 4) | inferred |
| 295 | 0x7468c4 | *((register, 0x4050, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4) | exact |
| 296 | 0x7468c4 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0x1e6, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0x1e6, 4) | inferred |
| 297 | 0x7468c4 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0x1e6, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0x1e6, 4) | inferred |
| 298 | 0x7468c4 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0x1e6, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0x1e6, 4) | inferred |
| 299 | 0x7468c4 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0x1e6, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0x1e6, 4) | inferred |
| 300 | 0x7468c8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 301 | 0x7468c8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1e8, 4) | inferred |
| 302 | 0x7468c8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1e8, 4) | inferred |
| 303 | 0x7468c8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1e8, 4) | inferred |
| 304 | 0x7468c8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1e8, 4) | inferred |
| 305 | 0x7468c8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1e8, 4) | inferred |
| 306 | 0x7468c8 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0x1e8, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0x1e8, 4) | inferred |
| 307 | 0x7468c8 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0x1e8, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0x1e8, 4) | inferred |
| 308 | 0x7468c8 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0x1e8, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0x1e8, 4) | inferred |
| 309 | 0x7468c8 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0x1e8, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0x1e8, 4) | inferred |
| 310 | 0x7468cc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 311 | 0x7468cc | (register, 0x4098, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4098, 8) | (unique, 0x24300, 4) | inferred |
| 312 | 0x7468d0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 313 | 0x7468d0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1ec, 4) | inferred |
| 314 | 0x7468d0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1ec, 4) | inferred |
| 315 | 0x7468d0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1ec, 4) | inferred |
| 316 | 0x7468d0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1ec, 4) | inferred |
| 317 | 0x7468d0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1ec, 4) | inferred |
| 318 | 0x7468d0 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0x1ec, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0x1ec, 4) | inferred |
| 319 | 0x7468d0 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0x1ec, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0x1ec, 4) | inferred |
| 320 | 0x7468d0 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0x1ec, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0x1ec, 4) | inferred |
| 321 | 0x7468d0 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0x1ec, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0x1ec, 4) | inferred |
| 322 | 0x7468d4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 323 | 0x7468d4 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 324 | 0x7468e0 | (unique, 0x29400, 8) = int_left((register, 0x4098, 8), (const, 0x2, 8)) | (unique, 0x29400, 8) | (register, 0x4098, 8), (const, 0x2, 8) | inferred |
| 325 | 0x7468e0 | (unique, 0x100008fb, 8) = int_or((unique, 0x100008f3, 8), (unique, 0x29400, 8)) | (unique, 0x100008fb, 8) | (unique, 0x100008f3, 8), (unique, 0x29400, 8) | inferred |
| 326 | 0x7468e0 | (unique, 0x29800, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x29800, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 327 | 0x7468e0 | (unique, 0x100008f3, 8) = cast((unique, 0x29800, 8)) | (unique, 0x100008f3, 8) | (unique, 0x29800, 8) | inferred |
| 328 | 0x7468e0 | (register, 0x4048, 8) = cast((unique, 0x100008fb, 8)) | (register, 0x4048, 8) | (unique, 0x100008fb, 8) | inferred |
| 329 | 0x7468e4 | (unique, 0x29400, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x29400, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 330 | 0x7468e4 | (unique, 0x1000090b, 8) = int_or((unique, 0x10000903, 8), (unique, 0x29400, 8)) | (unique, 0x1000090b, 8) | (unique, 0x10000903, 8), (unique, 0x29400, 8) | inferred |
| 331 | 0x7468e4 | (unique, 0x29800, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x29800, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 332 | 0x7468e4 | (unique, 0x10000903, 8) = cast((unique, 0x29800, 8)) | (unique, 0x10000903, 8) | (unique, 0x29800, 8) | inferred |
| 333 | 0x7468e4 | (register, 0x4050, 8) = cast((unique, 0x1000090b, 8)) | (register, 0x4050, 8) | (unique, 0x1000090b, 8) | inferred |
| 334 | 0x7468e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 335 | 0x7468ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 336 | 0x7468f0 | *((register, 0x4048, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4) | exact |
| 337 | 0x7468f0 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0x224, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0x224, 4) | inferred |
| 338 | 0x7468f0 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0x224, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0x224, 4) | inferred |
| 339 | 0x7468f0 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0x224, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0x224, 4) | inferred |
| 340 | 0x7468f0 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0x224, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0x224, 4) | inferred |
| 341 | 0x7468f4 | *((register, 0x4050, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4) | exact |
| 342 | 0x7468f4 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0x226, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0x226, 4) | inferred |
| 343 | 0x7468f4 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0x226, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0x226, 4) | inferred |
| 344 | 0x7468f4 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0x226, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0x226, 4) | inferred |
| 345 | 0x7468f4 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0x226, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0x226, 4) | inferred |
| 346 | 0x7468f8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 347 | 0x7468f8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x228, 4) | inferred |
| 348 | 0x7468f8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x228, 4) | inferred |
| 349 | 0x7468f8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x228, 4) | inferred |
| 350 | 0x7468f8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x228, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x228, 4) | inferred |
| 351 | 0x7468f8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x228, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x228, 4) | inferred |
| 352 | 0x7468f8 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0x228, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0x228, 4) | inferred |
| 353 | 0x7468f8 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0x228, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0x228, 4) | inferred |
| 354 | 0x7468f8 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0x228, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0x228, 4) | inferred |
| 355 | 0x7468f8 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0x228, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0x228, 4) | inferred |
| 356 | 0x7468fc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 357 | 0x7468fc | (register, 0x4098, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4098, 8) | (unique, 0x24300, 4) | inferred |
| 358 | 0x746900 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 359 | 0x746900 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x22c, 4) | inferred |
| 360 | 0x746900 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x22c, 4) | inferred |
| 361 | 0x746900 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x22c, 4) | inferred |
| 362 | 0x746900 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x22c, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x22c, 4) | inferred |
| 363 | 0x746900 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x22c, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x22c, 4) | inferred |
| 364 | 0x746900 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0x22c, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0x22c, 4) | inferred |
| 365 | 0x746900 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0x22c, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0x22c, 4) | inferred |
| 366 | 0x746900 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0x22c, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0x22c, 4) | inferred |
| 367 | 0x746900 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0x22c, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0x22c, 4) | inferred |
| 368 | 0x746904 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 369 | 0x746904 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 370 | 0x746910 | (unique, 0x29400, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x29400, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 371 | 0x746910 | (unique, 0x1000091b, 8) = int_or((unique, 0x10000913, 8), (unique, 0x29400, 8)) | (unique, 0x1000091b, 8) | (unique, 0x10000913, 8), (unique, 0x29400, 8) | inferred |
| 372 | 0x746910 | (unique, 0x29800, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x29800, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 373 | 0x746910 | (unique, 0x10000913, 8) = cast((unique, 0x29800, 8)) | (unique, 0x10000913, 8) | (unique, 0x29800, 8) | inferred |
| 374 | 0x746910 | (register, 0x4050, 8) = cast((unique, 0x1000091b, 8)) | (register, 0x4050, 8) | (unique, 0x1000091b, 8) | inferred |
| 375 | 0x746914 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 376 | 0x746918 | (unique, 0x29400, 8) = int_left((register, 0x4098, 8), (const, 0x2, 8)) | (unique, 0x29400, 8) | (register, 0x4098, 8), (const, 0x2, 8) | inferred |
| 377 | 0x746918 | (unique, 0x1000092b, 8) = int_or((unique, 0x10000923, 8), (unique, 0x29400, 8)) | (unique, 0x1000092b, 8) | (unique, 0x10000923, 8), (unique, 0x29400, 8) | inferred |
| 378 | 0x746918 | (unique, 0x29800, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x29800, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 379 | 0x746918 | (unique, 0x10000923, 8) = cast((unique, 0x29800, 8)) | (unique, 0x10000923, 8) | (unique, 0x29800, 8) | inferred |
| 380 | 0x746918 | (register, 0x4048, 8) = cast((unique, 0x1000092b, 8)) | (register, 0x4048, 8) | (unique, 0x1000092b, 8) | inferred |
| 381 | 0x74691c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 382 | 0x746924 | *((register, 0x4048, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4) | exact |
| 383 | 0x746924 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0x265, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0x265, 4) | inferred |
| 384 | 0x746924 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0x265, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0x265, 4) | inferred |
| 385 | 0x746924 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0x265, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0x265, 4) | inferred |
| 386 | 0x746924 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0x265, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0x265, 4) | inferred |
| 387 | 0x746938 | *((register, 0x4050, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4) | exact |
| 388 | 0x746938 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0x26d, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0x26d, 4) | inferred |
| 389 | 0x746938 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0x26d, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0x26d, 4) | inferred |
| 390 | 0x746938 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0x26d, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0x26d, 4) | inferred |
| 391 | 0x746938 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0x26d, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0x26d, 4) | inferred |
| 392 | 0x74694c | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 393 | 0x746950 | (unique, 0x1000049b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000049b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 394 | 0x746950 | (unique, 0x1000064b, 8) = ptrsub((unique, 0x1000049b, 8), (const, 0x0, 8)) | (unique, 0x1000064b, 8) | (unique, 0x1000049b, 8), (const, 0x0, 8) | inferred |
| 395 | 0x746950 | (unique, 0x10000733, 8) = ptrsub((unique, 0x1000064b, 8), (const, 0x0, 8)) | (unique, 0x10000733, 8) | (unique, 0x1000064b, 8), (const, 0x0, 8) | inferred |
| 396 | 0x746950 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000733, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000733, 8), (const, 0x8, 8) | inferred |
| 397 | 0x746958 | (unique, 0x1000081b, 8) = copy((register, 0x40c0, 8)) | (unique, 0x1000081b, 8) | (register, 0x40c0, 8) | inferred |
| 398 | 0x74695c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 399 | 0x74695c | (register, 0x40c0, 8) = phi((unique, 0x1000081b, 8), (unique, 0x10000823, 8)) | (register, 0x40c0, 8) | (unique, 0x1000081b, 8), (unique, 0x10000823, 8) | inferred |
| 400 | 0x74695c | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 401 | 0x74695c | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 402 | 0x74695c | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 403 | 0x74695c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 404 | 0x74695c | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 405 | 0x74695c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 406 | 0x74695c | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 407 | 0x74695c | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 408 | 0x74695c | (ram, 0x98cdf0, 4) = phi((ram, 0x98cdf0, 4), (ram, 0x98cdf0, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (ram, 0x98cdf0, 4) | inferred |
| 409 | 0x74695c | (ram, 0x98cdf4, 4) = phi((ram, 0x98cdf4, 4), (ram, 0x98cdf4, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (ram, 0x98cdf4, 4) | inferred |
| 410 | 0x74695c | (ram, 0x98cdf8, 4) = phi((ram, 0x98cdf8, 4), (ram, 0x98cdf8, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (ram, 0x98cdf8, 4) | inferred |
| 411 | 0x74695c | (ram, 0x98cdfc, 4) = phi((ram, 0x98cdfc, 4), (ram, 0x98cdfc, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (ram, 0x98cdfc, 4) | inferred |
| 412 | 0x74695c | (unique, 0x100004b3, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100004b3, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 413 | 0x74695c | (unique, 0xe300, 8) = ptradd((unique, 0x100004b3, 8), (register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100004b3, 8), (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 414 | 0x746964 | *((register, 0x4008, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x49a00, 4) | exact |
| 415 | 0x746964 | (ram, 0x98cdf0, 4) = indirect((ram, 0x98cdf0, 4), (const, 0x29e, 4)) | (ram, 0x98cdf0, 4) | (ram, 0x98cdf0, 4), (const, 0x29e, 4) | inferred |
| 416 | 0x746964 | (ram, 0x98cdf4, 4) = indirect((ram, 0x98cdf4, 4), (const, 0x29e, 4)) | (ram, 0x98cdf4, 4) | (ram, 0x98cdf4, 4), (const, 0x29e, 4) | inferred |
| 417 | 0x746964 | (ram, 0x98cdf8, 4) = indirect((ram, 0x98cdf8, 4), (const, 0x29e, 4)) | (ram, 0x98cdf8, 4) | (ram, 0x98cdf8, 4), (const, 0x29e, 4) | inferred |
| 418 | 0x746964 | (ram, 0x98cdfc, 4) = indirect((ram, 0x98cdfc, 4), (const, 0x29e, 4)) | (ram, 0x98cdfc, 4) | (ram, 0x98cdfc, 4), (const, 0x29e, 4) | inferred |
| 419 | 0x746974 | goto *((unique, 0x49a00, 4)) |  | (unique, 0x49a00, 4) | inferred |
| 420 | 0x746978 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 421 | 0x746978 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 422 | 0x746978 | (unique, 0xef00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 423 | 0x746978 | (unique, 0x1a2300, 8) = ptrsub((register, 0x40b0, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x40b0, 8), (const, 0x14, 8) | inferred |
| 424 | 0x74697c | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 425 | 0x74697c | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 426 | 0x746980 | branch((ram, 0x7469b0, 1)) |  | (ram, 0x7469b0, 1) | inferred |
| 427 | 0x746984 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004db, 8) | exact |
| 428 | 0x746984 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 429 | 0x746984 | (unique, 0x100004db, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100004db, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 430 | 0x746984 | (unique, 0x1a2300, 8) = ptrsub((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 431 | 0x746988 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 432 | 0x746988 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 433 | 0x74698c | branch((ram, 0x746998, 1)) |  | (ram, 0x746998, 1) | inferred |
| 434 | 0x746990 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 435 | 0x746990 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 436 | 0x746990 | (unique, 0xef00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 437 | 0x746990 | (unique, 0x1a2300, 8) = ptrsub((register, 0x40b0, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x40b0, 8), (const, 0x14, 8) | inferred |
| 438 | 0x746994 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 439 | 0x746994 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 440 | 0x746998 | (register, 0x5160, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4) | inferred |
| 441 | 0x746998 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 442 | 0x746998 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 443 | 0x746998 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 444 | 0x74699c | (register, 0x5120, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4) | inferred |
| 445 | 0x7469a0 | (register, 0x5180, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5180, 4) | (register, 0x5040, 4) | inferred |
| 446 | 0x7469a4 | branch((ram, 0x7469b0, 1)) |  | (ram, 0x7469b0, 1) | inferred |
| 447 | 0x7469a8 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1000050b, 8) | exact |
| 448 | 0x7469a8 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 449 | 0x7469a8 | (unique, 0x1000050b, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000050b, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 450 | 0x7469a8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 451 | 0x7469ac | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 452 | 0x7469ac | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 453 | 0x7469b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 454 | 0x7469b0 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 455 | 0x7469b0 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)... | inferred |
| 456 | 0x7469b0 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)... | inferred |
| 457 | 0x7469b0 | (unique, 0x10000523, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000523, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 458 | 0x7469b0 | (unique, 0x10000663, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x0, 8)) | (unique, 0x10000663, 8) | (unique, 0x10000523, 8), (const, 0x0, 8) | inferred |
| 459 | 0x7469b0 | (unique, 0x10000743, 8) = ptrsub((unique, 0x10000663, 8), (const, 0x0, 8)) | (unique, 0x10000743, 8) | (unique, 0x10000663, 8), (const, 0x0, 8) | inferred |
| 460 | 0x7469b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000743, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000743, 8), (const, 0x18, 8) | inferred |
| 461 | 0x7469bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 462 | 0x7469c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 463 | 0x7469c4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 464 | 0x7469c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 465 | 0x7469c8 | (unique, 0x3b500, 8) = phi((unique, 0x1000080b, 8), (unique, 0x10000813, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000080b, 8), (unique, 0x10000813, 8) | inferred |
| 466 | 0x7469c8 | (unique, 0x1000080b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000080b, 8) | (unique, 0x23700, 8) | inferred |
| 467 | 0x7469c8 | (unique, 0x10000813, 8) = copy((unique, 0x10000933, 8)) | (unique, 0x10000813, 8) | (unique, 0x10000933, 8) | inferred |
| 468 | 0x7469c8 | (unique, 0x10000933, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000933, 8) | (unique, 0x23700, 8) | inferred |
| 469 | 0x7469cc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 470 | 0x7469cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 471 | 0x7469cc | (unique, 0x10000543, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000543, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 472 | 0x7469cc | (unique, 0x10000553, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000553, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 473 | 0x7469cc | (unique, 0x10000673, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x0, 8)) | (unique, 0x10000673, 8) | (unique, 0x10000543, 8), (const, 0x0, 8) | inferred |
| 474 | 0x7469cc | (unique, 0x10000683, 8) = ptrsub((unique, 0x10000553, 8), (const, 0x0, 8)) | (unique, 0x10000683, 8) | (unique, 0x10000553, 8), (const, 0x0, 8) | inferred |
| 475 | 0x7469cc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000673, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000673, 8), (const, 0x4, 8) | inferred |
| 476 | 0x7469cc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000683, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000683, 8), (const, 0x8, 8) | inferred |
| 477 | 0x7469d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000763, 8) | exact |
| 478 | 0x7469d0 | (unique, 0x10000563, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000563, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 479 | 0x7469d0 | (unique, 0x10000693, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x0, 8)) | (unique, 0x10000693, 8) | (unique, 0x10000563, 8), (const, 0x0, 8) | inferred |
| 480 | 0x7469d0 | (unique, 0x10000763, 8) = ptrsub((unique, 0x10000693, 8), (const, 0x0, 8)) | (unique, 0x10000763, 8) | (unique, 0x10000693, 8), (const, 0x0, 8) | inferred |
| 481 | 0x7469d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 482 | 0x7469dc | (register, 0x5000, 4) = float_add((ram, 0x98cdf8, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x98cdf8, 4), (register, 0x5020, 4) | inferred |
| 483 | 0x7469e0 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 484 | 0x7469e4 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 485 | 0x7469ec | (unique, 0x176400, 4) = float_mult((ram, 0x98cdf0, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (ram, 0x98cdf0, 4), (register, 0x5180, 4) | inferred |
| 486 | 0x7469ec | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 487 | 0x7469f0 | (unique, 0x176400, 4) = float_mult((ram, 0x98cdf0, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (ram, 0x98cdf0, 4), (register, 0x5160, 4) | inferred |
| 488 | 0x7469f0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 489 | 0x7469f4 | (unique, 0x176400, 4) = float_mult((ram, 0x98cdf0, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (ram, 0x98cdf0, 4), (register, 0x5120, 4) | inferred |
| 490 | 0x7469f4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 491 | 0x7469fc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0x98cdf4, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x98cdf4, 4) | inferred |
| 492 | 0x746a24 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 493 | 0x746a24 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x32e, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x32e, 4) | inferred |
| 494 | 0x746a24 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x32e, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x32e, 4) | inferred |
| 495 | 0x746a24 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x32e, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x32e, 4) | inferred |
| 496 | 0x746a24 | (stack, 0xffffffffffffff30, 4) = indirect((register, 0x5020, 4), (const, 0x32e, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5020, 4), (const, 0x32e, 4) | inferred |
| 497 | 0x746a24 | (stack, 0xffffffffffffff34, 4) = indirect((register, 0x5040, 4), (const, 0x32e, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5040, 4), (const, 0x32e, 4) | inferred |
| 498 | 0x746a24 | (stack, 0xffffffffffffff38, 4) = indirect((register, 0x5000, 4), (const, 0x32e, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5000, 4), (const, 0x32e, 4) | inferred |
| 499 | 0x746a24 | (stack, 0xffffffffffffff40, 4) = indirect((unique, 0x1000082b, 4), (const, 0x32e, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x1000082b, 4), (const, 0x32e, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -288 | local_120 | undefined1 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1[16] | local | 0 | 0 | 0 |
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

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x746744\n0x746780"]
    BB1["Block 1\n0x746784\n0x746788"]
    BB2["Block 2\n0x74678c\n0x746958"]
    BB3["Block 3\n0x74695c\n0x746974"]
    BB4["Block 4\n0x7469a8\n0x7469ac"]
    BB5["Block 5\n0x746990\n0x746994"]
    BB6["Block 6\n0x746984\n0x74698c"]
    BB7["Block 7\n0x746998\n0x7469a4"]
    BB8["Block 8\n0x746978\n0x746980"]
    BB9["Block 9\n0x7469b0\n0x7469c8"]
    BB10["Block 10\n0x7469c8\n0x7469c8"]
    BB11["Block 11\n0x7469c8\n0x746a28"]
    BB12["Block 12\n0x746a2c\n0x746a6c"]
    BB13["Block 13\n0x746a6c\n0x746a6c"]
    BB14["Block 14\n0x746a6c\n0x746aac"]
    BB15["Block 15\n0x746af4\n0x746b14"]
    BB16["Block 16\n0x746b14\n0x746b14"]
    BB17["Block 17\n0x746ac0\n0x746b8c"]
    BB18["Block 18\n0x746ab0\n0x746ab8"]
    BB19["Block 19\n0x746abc\n0x746af0"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB9
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x746744 | 0x746780 | 0 | 2 |
| 1 | 0x746784 | 0x746788 | 1 | 2 |
| 2 | 0x74678c | 0x746958 | 1 | 1 |
| 3 | 0x74695c | 0x746974 | 2 | 5 |
| 4 | 0x7469a8 | 0x7469ac | 1 | 1 |
| 5 | 0x746990 | 0x746994 | 1 | 1 |
| 6 | 0x746984 | 0x74698c | 1 | 1 |
| 7 | 0x746998 | 0x7469a4 | 2 | 1 |
| 8 | 0x746978 | 0x746980 | 1 | 1 |
| 9 | 0x7469b0 | 0x7469c8 | 4 | 2 |
| 10 | 0x7469c8 | 0x7469c8 | 1 | 1 |
| 11 | 0x7469c8 | 0x746a28 | 2 | 2 |
| 12 | 0x746a2c | 0x746a6c | 1 | 2 |
| 13 | 0x746a6c | 0x746a6c | 1 | 1 |
| 14 | 0x746a6c | 0x746aac | 2 | 2 |
| 15 | 0x746af4 | 0x746b14 | 1 | 2 |
| 16 | 0x746b14 | 0x746b14 | 1 | 1 |
| 17 | 0x746ac0 | 0x746b8c | 2 | 0 |
| 18 | 0x746ab0 | 0x746ab8 | 2 | 2 |
| 19 | 0x746abc | 0x746af0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x746744\n0x746783"]
    BB1["Block 1\n0x746784\n0x74678b"]
    BB2["Block 2\n0x74678c\n0x74695b"]
    BB3["Block 3\n0x74695c\n0x74696b"]
    BB4["Block 4\n0x74696c\n0x746973"]
    BB5["Block 5\n0x746974\n0x746977"]
    BB6["Block 6\n0x746978\n0x746983"]
    BB7["Block 7\n0x746984\n0x74698f"]
    BB8["Block 8\n0x746990\n0x746997"]
    BB9["Block 9\n0x746998\n0x7469a7"]
    BB10["Block 10\n0x7469a8\n0x7469af"]
    BB11["Block 11\n0x7469b0\n0x746a2b"]
    BB12["Block 12\n0x746a2c\n0x746aaf"]
    BB13["Block 13\n0x746ab0\n0x746abb"]
    BB14["Block 14\n0x746abc\n0x746abf"]
    BB15["Block 15\n0x746ac0\n0x746af3"]
    BB16["Block 16\n0x746af4\n0x746b8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB7
    BB5 -->|"COMPUTED JUMP"| BB8
    BB5 -->|"COMPUTED JUMP"| BB10
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB3
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"UNCONDITIONAL JUMP"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x746744 | 0x746783 | 16 |
| 1 | 0x746784 | 0x74678b | 2 |
| 2 | 0x74678c | 0x74695b | 116 |
| 3 | 0x74695c | 0x74696b | 4 |
| 4 | 0x74696c | 0x746973 | 2 |
| 5 | 0x746974 | 0x746977 | 1 |
| 6 | 0x746978 | 0x746983 | 3 |
| 7 | 0x746984 | 0x74698f | 3 |
| 8 | 0x746990 | 0x746997 | 2 |
| 9 | 0x746998 | 0x7469a7 | 4 |
| 10 | 0x7469a8 | 0x7469af | 2 |
| 11 | 0x7469b0 | 0x746a2b | 31 |
| 12 | 0x746a2c | 0x746aaf | 33 |
| 13 | 0x746ab0 | 0x746abb | 3 |
| 14 | 0x746abc | 0x746abf | 1 |
| 15 | 0x746ac0 | 0x746af3 | 13 |
| 16 | 0x746af4 | 0x746b8f | 39 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 3 | 7 |
| 3 | 8 |
| 3 | 9 |
| 11 | 12 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 5 | 0..4 | 8, 6, 5, 4, 9 | out_edges=5 |
| jump_table_candidate | 3 | 0x746974 | None | unknown |  | PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iFallDir | int * |
| parameter | pPed | CPed * |
| parameter | bOverRailing | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |

## Call Graph

```mermaid
flowchart LR
    CalcFall["CalcFall"]
    CalcFall_caller["CalcFall"]
    CalcFall_caller --> CalcFall
    rand_callee["rand"]
    CalcFall -->|"call"| rand_callee
    rand_callee["rand"]
    CalcFall -->|"call"| rand_callee
    rand_callee["rand"]
    CalcFall -->|"call"| rand_callee
    rand_callee["rand"]
    CalcFall -->|"call"| rand_callee
    rand_callee["rand"]
    CalcFall -->|"call"| rand_callee
    rand_callee["rand"]
    CalcFall -->|"call"| rand_callee
    rand_callee["rand"]
    CalcFall -->|"call"| rand_callee
    rand_callee["rand"]
    CalcFall -->|"call"| rand_callee
    rand_callee["rand"]
    CalcFall -->|"call"| rand_callee
    rand_callee["rand"]
    CalcFall -->|"call"| rand_callee
    rand_callee["rand"]
    CalcFall -->|"call"| rand_callee
    rand_callee["rand"]
    CalcFall -->|"call"| rand_callee
    rand_callee["rand"]
    CalcFall -->|"call"| rand_callee
    rand_callee["rand"]
    CalcFall -->|"call"| rand_callee
    rand_callee["rand"]
    CalcFall -->|"call"| rand_callee
    rand_callee["rand"]
    CalcFall -->|"call"| rand_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    CalcFall -->|"call"| GetIsLineOfSightClear_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    CalcFall -->|"call"| GetIsLineOfSightClear_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    CalcFall -->|"call"| GetIsLineOfSightClear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalcFall` | `CTaskComplexFallToDeath` | `0x32df50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7467a4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7467ac` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7467d8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7467e0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x746808` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x746810` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x746838` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x746840` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x746868` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x746870` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x746898` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7468a0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7468c8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7468d0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7468f8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x746900` | No | Yes | rand |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x746a24` | No | Yes | GetIsLineOfSightClear |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x746aa8` | No | Yes | GetIsLineOfSightClear |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x746b78` | No | Yes | GetIsLineOfSightClear |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948058` | — | — | DATA | No | Yes |
| `0x32df5c` | CTaskComplexFallToDeath::CalcFall | CTaskComplexFallToDeath | COMPUTED_CALL | Yes | Yes |
| `0x8835b0` | — | — | INDIRECTION | No | Yes |
| `0x8fd548` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFallToDeath`

```mermaid
classDiagram
    class CTaskComplexFallToDeath {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexFallToDeath()
        CalcFall()
        CreateTask()
        CTaskComplexFallToDeath()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a4f0`
