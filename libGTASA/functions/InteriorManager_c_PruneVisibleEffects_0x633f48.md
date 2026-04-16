# Function: `PruneVisibleEffects`

> **Qualified Name:** `InteriorManager_c::PruneVisibleEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x633f48` |
| **Signature** | `void PruneVisibleEffects(InteriorManager_c * this, InteriorEffectInfo_t * pInteriorEffectInfos, int32 numInfos, int32 reqdNumInfos, float maxDist)` |
| **Return Type** | `void` |
| **Namespace** | `InteriorManager_c` |
| **Class** | `InteriorManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 182 |
| **Body Range** | `0x633f48` .. `0x63421f` |

## Function Metadata

**Comment:**

InteriorManager.cpp:838
DWARF DIE: b645db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PruneVisibleEffects(InteriorManager_c * this, InteriorEffectInfo_t * pInteriorEffectInfos, int32 numInfos, int32 reqdNumInfos, float maxDist)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x633f48
 * Qualified namespace: InteriorManager_c
 * Class / struct (namespace): InteriorManager_c
 * Signature: void PruneVisibleEffects(InteriorManager_c * this, InteriorEffectInfo_t * pInteriorEffectInfos, int32 numInfos, int32 reqdNumInfos, float maxDist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: InteriorManager_c * | InteriorManager_c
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
 * TYPE: float | float
 * TYPE: C2dEffect * * | C2dEffect
 * TYPE: ulong | ulong
 * TYPE: InteriorEffectInfo_t * | InteriorEffectInfo_t
 * TYPE: CEntity * | CEntity
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int32 * | int32
 * TYPE: bool8 * | bool8
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorManager.cpp:838
   DWARF DIE: b645db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PruneVisibleEffects(InteriorManager_c * this, InteriorEffectInfo_t
   * pInteriorEffectInfos, int32 numInfos, int32 reqdNumInfos, float maxDist) */

void __thiscall
InteriorManager_c::PruneVisibleEffects
          (InteriorManager_c *this,InteriorEffectInfo_t *pInteriorEffectInfos,int32 numInfos,
          int32 reqdNumInfos,float maxDist)

{
  ulong uVar1;
  CSimpleTransform *pCVar2;
  CMatrix *m;
  long lVar3;
  bool8 *pbVar4;
  long lVar5;
  int iVar6;
  int32 *piVar7;
  int iVar8;
  float *pfVar9;
  InteriorEffectInfo_t *pIVar10;
  CEntity *this_00;
  InteriorEffectInfo_t *__src;
  ulong uVar11;
  InteriorEffectInfo_t *__src_00;
  ulong uVar12;
  C2dEffect **ppCVar13;
  ulong uVar14;
  float fVar15;
  float fVar16;
  CVector CVar17;
  undefined1[120] auStack_e8 [120];
  
                    /* Unresolved local var: int32 numEffects@[???]
                       Unresolved local var: float maxDistSq@[???] */
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  if (numInfos < 1) {
    if ((uint)reqdNumInfos < 0x80000000) {
      return;
    }
    goto LAB_00634010;
  }
  if (numInfos == 1) {
    lVar5 = 0;
LAB_00633fe0:
    iVar8 = 0;
LAB_00633fe4:
    lVar3 = (ulong)(uint)numInfos - lVar5;
    piVar7 = &pInteriorEffectInfos[lVar5].numEffects;
    do {
      lVar3 = lVar3 + -1;
      iVar8 = *piVar7 + iVar8;
      piVar7 = piVar7 + 0x1e;
    } while (lVar3 != 0);
  }
  else {
    lVar5 = (ulong)(uint)numInfos - (ulong)(numInfos & 1U);
    if (lVar5 == 0) goto LAB_00633fe0;
    iVar6 = 0;
    iVar8 = 0;
    piVar7 = &pInteriorEffectInfos[1].numEffects;
    lVar3 = lVar5;
    do {
      lVar3 = lVar3 + -2;
      iVar6 = piVar7[-0x1e] + iVar6;
      iVar8 = *piVar7 + iVar8;
      piVar7 = piVar7 + 0x3c;
    } while (lVar3 != 0);
    iVar8 = iVar8 + iVar6;
    if ((numInfos & 1U) != 0) goto LAB_00633fe4;
  }
  if (iVar8 <= reqdNumInfos) {
    return;
  }
LAB_00634010:
  if (0 < numInfos) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 numEffects@[???]
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
    uVar11 = 0;
    uVar12 = (ulong)(uint)numInfos;
    ppCVar13 = pInteriorEffectInfos->pEffects;
    do {
      pfVar9 = &pInteriorEffectInfos[uVar11].distSq;
      *pfVar9 = 1e+08;
                    /* Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: int32 j@[???] */
      if (0 < pInteriorEffectInfos[uVar11].numEffects) {
        lVar5 = 0;
        do {
                    /* Begin: lexical_block_1_0_0_0
                       Unresolved local var: float thisDistSq@[???]
                       Unresolved local var: CVector interiorPos@[???]
                       Unresolved local var: CVector vec@[???] */
          this_00 = pInteriorEffectInfos[uVar11].pEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          m = (this_00->super_CPlaceable).m_pMat;
          if (m == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(&this_00->super_CPlaceable);
            CSimpleTransform::UpdateMatrix
                      (&(this_00->super_CPlaceable).m_transform,(this_00->super_CPlaceable).m_pMat);
            m = (this_00->super_CPlaceable).m_pMat;
          }
          CVar17 = operator*(m,&ppCVar13[lVar5]->m_posn);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar2 = &TheCamera.super_CPlaceable.m_transform;
          if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar15 = (pCVar2->m_translate).super_RwV3d.x - CVar17.super_RwV3d.x;
          fVar16 = (pCVar2->m_translate).super_RwV3d.y - CVar17.super_RwV3d.y;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
          fVar15 = fVar16 * fVar16 + fVar15 * fVar15 + 0.0;
          if (fVar15 < *pfVar9) {
            *pfVar9 = fVar15;
          }
          lVar5 = lVar5 + 1;
        } while (lVar5 < pInteriorEffectInfos[uVar11].numEffects);
      }
      uVar11 = uVar11 + 1;
      ppCVar13 = ppCVar13 + 0xf;
    } while (uVar11 != uVar12);
                    /* Begin: lexical_block_1_1
                       Unresolved local var: int32 i@[???] */
    if (numInfos - 1U != 0 && 0 < numInfos) {
      uVar14 = 0;
      uVar11 = uVar12;
      pIVar10 = pInteriorEffectInfos;
      do {
        pIVar10 = pIVar10 + 1;
        uVar11 = uVar11 - 1;
                    /* Begin: lexical_block_1_1_0
                       Unresolved local var: int32 j@[???] */
        uVar1 = uVar14 + 1;
        if ((long)uVar1 < (long)numInfos) {
          __src = pInteriorEffectInfos + uVar14;
          __src_00 = pIVar10;
          uVar14 = uVar11;
          do {
            if (__src_00->distSq < __src->distSq) {
                    /* Begin: lexical_block_1_1_0_0
                       Unresolved local var: InteriorEffectInfo_t tempEffectInfo@[???] */
              memcpy(auStack_e8,__src,0x78);
              memcpy(__src,__src_00,0x78);
              memcpy(__src_00,auStack_e8,0x78);
            }
            uVar14 = uVar14 - 1;
            __src_00 = __src_00 + 1;
          } while (uVar14 != 0);
        }
        uVar14 = uVar1;
      } while (uVar1 != numInfos - 1U);
    }
                    /* Begin: lexical_block_1_2
                       Unresolved local var: int32 i@[???] */
    if (0 < numInfos) {
      iVar6 = 0;
      pbVar4 = &pInteriorEffectInfos->culled;
      do {
        if ((reqdNumInfos < *(int *)(pbVar4 + -0x6c) + iVar6) ||
           (iVar8 = *(int *)(pbVar4 + -0x6c) + iVar6, maxDist * maxDist < *(float *)(pbVar4 + -4)))
        {
          *pbVar4 = '\x01';
          iVar8 = iVar6;
        }
        iVar6 = iVar8;
        uVar12 = uVar12 - 1;
        pbVar4 = pbVar4 + 0x78;
      } while (uVar12 != 0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x633f74` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1 | `0x633f74` | **CBRANCH** | `` | `(ram, 0x633f8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x633f78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3 | `0x633f7c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000360, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x633f7c` | **CAST** | `(unique, 0x10000360, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 5 | `0x633f80` | **CBRANCH** | `` | `(ram, 0x633f9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x633f84` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x633f88` | **BRANCH** | `` | `(ram, 0x633fe0, 1)` | Unconditional jump to target address |
| 8 | `0x633f94` | **INT_LESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000035c, 4), (const, 0x80000000, 4)` | Unsigned integer less-than (<) |
| 9 | `0x633f94` | **CBRANCH** | `` | `(ram, 0x634010, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 10 | `0x633f94` | **CAST** | `(unique, 0x1000035c, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 11 | `0x633f9c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Bitwise AND |
| 12 | `0x633f9c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x633fa0` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8)` | Integer subtraction |
| 14 | `0x633fa4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x633fa4` | **CBRANCH** | `` | `(ram, 0x633fe0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x633fac` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x633fb0` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x633fb8` | **PTRADD** | `(unique, 0x10000118, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x633fb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000118, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x633fb8` | **COPY** | `(unique, 0x10000318, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 21 | `0x633fb8` | **COPY** | `(unique, 0x10000328, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 22 | `0x633fbc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 23 | `0x633fbc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000318, 8), (unique, 0x10000320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x633fbc` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000328, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x633fbc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x633fbc` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x633fbc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffe2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x633fc0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 29 | `0x633fc0` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x3c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x633fc4` | **INT_ADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 31 | `0x633fc8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49100, 4), (register, 0x4050, 4)` | Integer addition |
| 32 | `0x633fcc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49300, 4), (register, 0x4060, 4)` | Integer addition |
| 33 | `0x633fd0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x633fd0` | **CBRANCH** | `` | `(ram, 0x633fbc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x633fd0` | **COPY** | `(unique, 0x10000320, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 36 | `0x633fd4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 37 | `0x633fd8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x633fd8` | **CBRANCH** | `` | `(ram, 0x633fe4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x633fe0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x633fe0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x633fe4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x633fe4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x633fec` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer subtraction |
| 44 | `0x633ff4` | **PTRADD** | `(unique, 0x10000140, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x633ff4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000140, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x633ff4` | **COPY** | `(unique, 0x10000308, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 47 | `0x633ff8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 48 | `0x633ff8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x633ff8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000308, 8), (unique, 0x10000310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x633ff8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x633ff8` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x633ffc` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 53 | `0x634000` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49300, 4), (register, 0x4050, 4)` | Integer addition |
| 54 | `0x634004` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x634004` | **CBRANCH** | `` | `(ram, 0x633ff8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 56 | `0x634004` | **COPY** | `(unique, 0x10000310, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 57 | `0x634008` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x63400c` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x4050, 4), (register, 0x4018, 4)` | Signed integer less-than-or-equal (<=) |
| 59 | `0x63400c` | **CBRANCH** | `` | `(ram, 0x6341fc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x634014` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 61 | `0x634014` | **CBRANCH** | `` | `(ram, 0x6341fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 62 | `0x63402c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 63 | `0x634030` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 64 | `0x634034` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x10000364, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x634034` | **CAST** | `(unique, 0x10000364, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 66 | `0x634038` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x634044` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x634044` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x634044` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x634058` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x4cbebc20, 4)` | Store value to memory address |
| 71 | `0x634058` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x634058` | **PTRADD** | `(unique, 0x10000180, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x634058` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000180, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x634060` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 75 | `0x634060` | **PTRADD** | `(unique, 0x10000190, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x634060` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x10000190, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x634068` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x49300, 4)` | Signed integer less-than (<) |
| 78 | `0x634068` | **CBRANCH** | `` | `(ram, 0x6340f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x634070` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 80 | `0x634074` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x634078` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8)` | Load value from memory address |
| 82 | `0x634078` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x634078` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x634078` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x63407c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x63407c` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x63407c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000240, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x634080` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 89 | `0x634080` | **CBRANCH** | `` | `(ram, 0x63409c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 90 | `0x634088` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000368, 8)` | Direct function call |
| 91 | `0x634088` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x634088` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x63408c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x63408c` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x63408c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000250, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x634090` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x634090` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000260, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x634094` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 99 | `0x634094` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x634098` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x634098` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x634098` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000270, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x63409c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 104 | `0x63409c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x63409c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x63409c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40c8, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x6340a0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000370, 8)` | Direct function call |
| 108 | `0x6340a0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x6340a0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x6340a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6340a0` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x6340a8` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6340a8` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6340a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6340ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6340b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 117 | `0x6340b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x6340b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002e8, 8), (unique, 0x100002f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x6340b4` | **COPY** | `(unique, 0x100002e8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 120 | `0x6340b4` | **COPY** | `(unique, 0x100002f0, 8)` | `(unique, 0x10000378, 8)` | Direct copy/assignment of a value |
| 121 | `0x6340b4` | **CAST** | `(unique, 0x10000378, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 122 | `0x6340b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8)` | Load value from memory address |
| 123 | `0x6340b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 124 | `0x6340b8` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6340b8` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6340b8` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6340b8` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6340b8` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6340b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6340bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 131 | `0x6340c0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 132 | `0x6340c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 133 | `0x6340c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 134 | `0x6340cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 135 | `0x6340cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 136 | `0x6340d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 137 | `0x6340d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 138 | `0x6340d8` | **CBRANCH** | `` | `(ram, 0x6340e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 139 | `0x6340dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 140 | `0x6340dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6340e0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 142 | `0x6340e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 143 | `0x6340e0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x6340e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 145 | `0x6340ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 146 | `0x6340ec` | **CBRANCH** | `` | `(ram, 0x634078, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 147 | `0x6340f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 148 | `0x6340f0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6340f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Integer inequality comparison (!=) |
| 150 | `0x6340f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x6340fc` | **CBRANCH** | `` | `(ram, 0x634044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x634104` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 153 | `0x634104` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 154 | `0x634104` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x7a800, 4)` | Zero-extend integer to a larger bit-width |
| 155 | `0x634108` | **INT_SLESS** | `(unique, 0x2900, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 156 | `0x634108` | **CBRANCH** | `` | `(ram, 0x6341a8, 1), (unique, 0x10000103, 1)` | Conditional branch based on boolean condition |
| 157 | `0x634108` | **BOOL_AND** | `(unique, 0x10000103, 1)` | `(register, 0x108, 1), (unique, 0x2900, 1)` | Boolean AND |
| 158 | `0x634110` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 159 | `0x634114` | **INT_SUB** | `(register, 0x4098, 8)` | `(unique, 0x100000ea, 8), (const, 0x1, 8)` | Integer subtraction |
| 160 | `0x634118` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 161 | `0x634120` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x100000f2, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x634120` | **COPY** | `(unique, 0x100002f8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 163 | `0x634120` | **COPY** | `(unique, 0x1000034c, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 164 | `0x634120` | **COPY** | `(unique, 0x10000354, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 165 | `0x634124` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 166 | `0x634124` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100002f8, 8), (unique, 0x10000300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x634124` | **MULTIEQUAL** | `(unique, 0x100000ea, 8)` | `(unique, 0x1000034c, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x634124` | **MULTIEQUAL** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000354, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x634124` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x63412c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000380, 8), (register, 0x40d0, 8)` | Signed integer less-than (<) |
| 171 | `0x63412c` | **CBRANCH** | `` | `(ram, 0x634194, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 172 | `0x63412c` | **CAST** | `(unique, 0x10000380, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 173 | `0x634140` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x634144` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x634144` | **COPY** | `(unique, 0x10000330, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 176 | `0x634144` | **COPY** | `(unique, 0x10000338, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 177 | `0x634148` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 178 | `0x634148` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000330, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x634148` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x10000338, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x634148` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x634148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x63414c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 183 | `0x634150` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 184 | `0x634154` | **CBRANCH** | `` | `(ram, 0x634188, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 185 | `0x634158` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x634164` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (con...` | Direct function call |
| 187 | `0x634164` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x634174` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40b0, 8), (register, 0x40b8, 8), (co...` | Direct function call |
| 189 | `0x634174` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x634178` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x634184` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40b8, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 192 | `0x634184` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x634188` | **INT_SUB** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer subtraction |
| 194 | `0x634188` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x63418c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x634190` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 197 | `0x634190` | **CBRANCH** | `` | `(ram, 0x634148, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 198 | `0x634194` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x634198` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40c8, 8)` | Integer inequality comparison (!=) |
| 200 | `0x6341a4` | **CBRANCH** | `` | `(ram, 0x634124, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x6341a4` | **COPY** | `(unique, 0x10000300, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 202 | `0x6341a8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x6341b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 204 | `0x6341b4` | **CBRANCH** | `` | `(ram, 0x6341fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 205 | `0x6341bc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 206 | `0x6341c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6341c8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffff94, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x6341c8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000388, 8)` | Load value from memory address |
| 209 | `0x6341c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x6341c8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x6341c8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x6341c8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x6341c8` | **CAST** | `(unique, 0x10000388, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 214 | `0x6341cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49100, 4), (register, 0x4050, 4)` | Integer addition |
| 215 | `0x6341d4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4018, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 216 | `0x6341d4` | **CBRANCH** | `` | `(ram, 0x6341e4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 217 | `0x6341d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x6341d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000390, 8)` | Load value from memory address |
| 219 | `0x6341d8` | **CAST** | `(unique, 0x10000390, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 220 | `0x6341e0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 221 | `0x6341e0` | **CBRANCH** | `` | `(ram, 0x6341ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 222 | `0x6341e0` | **COPY** | `(unique, 0x10000340, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 223 | `0x6341e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1)` | Store value to memory address |
| 224 | `0x6341e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6341e8` | **COPY** | `(unique, 0x10000344, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 226 | `0x6341ec` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer subtraction |
| 227 | `0x6341ec` | **MULTIEQUAL** | `(unique, 0x10000348, 4)` | `(unique, 0x10000340, 4), (unique, 0x10000344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x6341ec` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x6341ec` | **COPY** | `(register, 0x4058, 4)` | `(unique, 0x10000348, 4)` | Direct copy/assignment of a value |
| 230 | `0x6341f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x78, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x6341f8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 232 | `0x6341f8` | **CBRANCH** | `` | `(ram, 0x6341c8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 233 | `0x6341fc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x63421c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 235 | `0x63421c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 236 | `0x63421c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 237 | `0x63421c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 238 | `0x63421c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 239 | `0x63421c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| CVar17 | (VARIABLE, 0x0, 12) | ? | — | 224 | 739 | 515 |
| fVar15 | (register, 0x5000, 4) | ? | — | 267 | 288 | 21 |
| fVar15 | (register, 0x5000, 4) | ? | — | 290 | 2084 | 1794 |
| fVar16 | (register, 0x5020, 4) | ? | — | 272 | 283 | 11 |
| ppCVar13 | (unique, 0x23700, 8) | ? | — | 1574 | 2449 | 875 |
| ppCVar13 | (unique, 0x23700, 8) | ? | — | 1574 | 2469 | 895 |
| ppCVar13 | (register, 0x40c8, 8) | ? | — | 1574 | 2469 | 895 |
| uVar14 | (unique, 0x100002f8, 8) | ? | — | 1336 | 2507 | 1171 |
| uVar14 | (unique, 0x10000300, 8) | ? | — | 1336 | 2508 | 1172 |
| uVar14 | (unique, 0x10000338, 8) | ? | — | 1578 | 2515 | 937 |
| uVar14 | (register, 0x4040, 8) | ? | — | 390 | 2471 | 2081 |
| uVar14 | (register, 0x40d8, 8) | ? | — | 480 | 1578 | 1098 |
| uVar14 | (register, 0x40d8, 8) | ? | — | 480 | 1578 | 1098 |
| __src_00 | (unique, 0x23700, 8) | ? | — | 1566 | 2476 | 910 |
| __src_00 | (unique, 0x10000330, 8) | ? | — | 1566 | 2514 | 948 |
| __src_00 | (register, 0x40b8, 8) | ? | — | 466 | 2476 | 2010 |
| uVar12 | (register, 0x40c0, 8) | ? | — | 587 | 1572 | 985 |
| uVar12 | (register, 0x40c0, 8) | ? | — | 147 | 2519 | 2372 |
| uVar12 | (register, 0x40c0, 8) | ? | — | 587 | 1572 | 985 |
| __src | (register, 0x40b0, 8) | ? | — | 459 | 2472 | 2013 |
| uVar11 | (unique, 0x23700, 8) | ? | — | 335 | 1570 | 1235 |
| uVar11 | (unique, 0x100000ea, 8) | ? | — | 376 | 2121 | 1745 |
| uVar11 | (unique, 0x1000034c, 8) | ? | — | 2121 | 2519 | 398 |
| uVar11 | (register, 0x4098, 8) | ? | — | 376 | 2515 | 2139 |
| uVar11 | (register, 0x40b8, 8) | ? | — | 335 | 2458 | 2123 |
| uVar11 | (register, 0x40b8, 8) | ? | — | 141 | 1570 | 1429 |
| pIVar10 | (unique, 0x100000f2, 8) | ? | — | 2122 | 2470 | 348 |
| pIVar10 | (unique, 0x10000354, 8) | ? | — | 2122 | 2520 | 398 |
| pIVar10 | (register, 0x40a8, 8) | ? | — | 2122 | 2514 | 392 |
| pInteriorEffectInfos | (register, 0x4008, 8) | ? | — | 2441 | 2520 | 79 |
| this_00 | (register, 0x40b0, 8) | ? | — | 197 | 2524 | 2327 |
| iVar8 | (unique, 0x23d00, 4) | ? | — | 102 | 2067 | 1965 |
| iVar8 | (unique, 0x23d00, 4) | ? | — | 699 | 2065 | 1366 |
| iVar8 | (unique, 0x23d00, 4) | ? | — | 690 | 2058 | 1368 |
| iVar8 | (unique, 0x10000340, 4) | ? | — | 2106 | 2516 | 410 |
| iVar8 | (unique, 0x10000344, 4) | ? | — | 2106 | 2517 | 411 |
| iVar8 | (unique, 0x10000348, 4) | ? | — | 2106 | 2518 | 412 |
| iVar8 | (register, 0x4050, 4) | ? | — | 102 | 2067 | 1965 |
| iVar8 | (register, 0x4050, 4) | ? | — | 118 | 2065 | 1947 |
| iVar8 | (register, 0x4050, 4) | ? | — | 2064 | 2067 | 3 |
| iVar8 | (register, 0x4050, 4) | ? | — | 2064 | 2068 | 4 |
| iVar8 | (register, 0x4060, 4) | ? | — | 690 | 2058 | 1368 |
| iVar8 | (register, 0x4060, 4) | ? | — | 2057 | 2058 | 1 |
| reqdNumInfos | (register, 0x4018, 4) | ? | — | 118 | 2521 | 2403 |
| numInfos | (register, 0x4010, 4) | ? | — | 60 | 2523 | 2463 |
| pfVar9 | (register, 0x40a8, 8) | ? | — | 174 | 2455 | 2281 |
| iVar6 | (unique, 0x23d00, 4) | ? | — | 683 | 2055 | 1372 |
| iVar6 | (register, 0x4050, 4) | ? | — | 683 | 2055 | 1372 |
| iVar6 | (register, 0x4050, 4) | ? | — | 2054 | 2055 | 1 |
| iVar6 | (register, 0x4050, 4) | ? | — | 545 | 2517 | 1972 |
| iVar6 | (register, 0x4050, 4) | ? | — | 2101 | 2102 | 1 |
| iVar6 | (register, 0x4058, 4) | ? | — | 2102 | 2518 | 416 |
| maxDist | (register, 0x5000, 4) | ? | — | 142 | 142 | 0 |
| piVar7 | (unique, 0x10000308, 8) | ? | — | 1428 | 2509 | 1081 |
| piVar7 | (unique, 0x10000310, 8) | ? | — | 1428 | 2510 | 1082 |
| piVar7 | (unique, 0x10000318, 8) | ? | — | 1475 | 2511 | 1036 |
| piVar7 | (unique, 0x10000320, 8) | ? | — | 1475 | 2512 | 1037 |
| piVar7 | (register, 0x4058, 8) | ? | — | 96 | 2448 | 2352 |
| piVar7 | (register, 0x4068, 8) | ? | — | 677 | 2444 | 1767 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 1332 | 2477 | 1145 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 591 | 1332 | 741 |
| pbVar4 | (register, 0x4040, 8) | ? | — | 539 | 1332 | 793 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 317 | 1580 | 1263 |
| lVar5 | (register, 0x4048, 8) | ? | — | 84 | 2446 | 2362 |
| lVar5 | (register, 0x4048, 8) | ? | — | 1366 | 1367 | 1 |
| lVar5 | (register, 0x4048, 8) | ? | — | 75 | 1366 | 1291 |
| lVar5 | (register, 0x4048, 8) | ? | — | 655 | 2513 | 1858 |
| lVar5 | (register, 0x40d8, 8) | ? | — | 317 | 2464 | 2147 |
| lVar5 | (register, 0x40d8, 8) | ? | — | 193 | 1580 | 1387 |
| m | (register, 0x4000, 8) | ? | — | 224 | 1240 | 1016 |
| m | (register, 0x4000, 8) | ? | — | 199 | 1240 | 1041 |
| m | (register, 0x4000, 8) | ? | — | 217 | 1240 | 1023 |
| lVar3 | (unique, 0x10000328, 8) | ? | — | 1495 | 2513 | 1018 |
| lVar3 | (register, 0x4040, 8) | ? | — | 98 | 1340 | 1242 |
| lVar3 | (register, 0x4040, 8) | ? | — | 84 | 1340 | 1256 |
| lVar3 | (register, 0x4040, 8) | ? | — | 98 | 1340 | 1242 |
| lVar3 | (register, 0x4070, 8) | ? | — | 679 | 1495 | 816 |
| lVar3 | (register, 0x4070, 8) | ? | — | 679 | 1495 | 816 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 390 | 2527 | 2137 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 976 | 2488 | 1512 |
| pCVar2 | (unique, 0x100002e8, 8) | ? | — | 976 | 2505 | 1529 |
| pCVar2 | (unique, 0x100002f0, 8) | ? | — | 976 | 2506 | 1530 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorManager_c * | 1 |
| pInteriorEffectInfos | InteriorEffectInfo_t * | 1 |
| reqdNumInfos | typedef int32 sdword | 1 |
| numInfos | typedef int32 sdword | 1 |
| maxDist | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar13 | (register, 0x40c8, 8) | 0x634044 | PTRADD@0x63409c, PTRADD@0x6340f8 |
| uVar14 | (register, 0x4040, 8) | 0x634124 | INT_ADD@0x634124, PTRADD@0x634140 |
| uVar14 | (register, 0x40d8, 8) | 0x634148 | INT_SUB@0x634188 |
| __src_00 | (register, 0x40b8, 8) | 0x634148 | PTRSUB@0x634148, CALL@0x634174, CALL@0x634184, PTRADD@0x63418c |
| uVar12 | (register, 0x40c0, 8) | 0x6341c8 | INT_SUB@0x6341ec |
| uVar11 | (unique, 0x100000ea, 8) | 0x634124 | INT_SUB@0x634114 |
| uVar11 | (register, 0x40b8, 8) | 0x634044 | PTRADD@0x634058, PTRADD@0x634060, PTRADD@0x634074, INT_ADD@0x6340f0 |
| pIVar10 | (unique, 0x100000f2, 8) | 0x634124 | PTRADD@0x634120 |
| iVar8 | (unique, 0x10000348, 4) | 0x6341ec | COPY@0x6341ec |
| iVar8 | (register, 0x4050, 4) | 0x633ff8 | INT_ADD@0x634000 |
| iVar8 | (register, 0x4050, 4) | 0x634008 | INT_SLESSEQUAL@0x63400c |
| iVar8 | (register, 0x4050, 4) | 0x633fe4 | MULTIEQUAL@0x633ff8 |
| iVar8 | (register, 0x4060, 4) | 0x633fbc | INT_ADD@0x633fcc |
| iVar6 | (register, 0x4050, 4) | 0x633fbc | INT_ADD@0x633fc8 |
| iVar6 | (register, 0x4050, 4) | 0x6341c8 | INT_ADD@0x6341cc, COPY@0x6341e8 |
| piVar7 | (register, 0x4058, 8) | 0x633ff8 | PTRADD@0x633ff8, LOAD@0x633ff8 |
| piVar7 | (register, 0x4068, 8) | 0x633fbc | PTRADD@0x633fbc, PTRADD@0x633fc0, LOAD@0x633fc0 |
| pbVar4 | (register, 0x4040, 8) | 0x6341c8 | PTRADD@0x6341c8, PTRADD@0x6341d8, STORE@0x6341e8, PTRADD@0x6341f0 |
| lVar5 | (register, 0x4048, 8) | 0x633fe4 | INT_SUB@0x633fec, PTRADD@0x633ff4 |
| lVar5 | (register, 0x4048, 8) | 0x633fe0 | MULTIEQUAL@0x633fe4 |
| lVar5 | (register, 0x40d8, 8) | 0x634078 | PTRADD@0x63409c, INT_ADD@0x6340e4 |
| m | (register, 0x4000, 8) | 0x63409c | CALL@0x6340a0 |
| lVar3 | (register, 0x4040, 8) | 0x633ff8 | INT_ADD@0x633ffc |
| lVar3 | (register, 0x4070, 8) | 0x633fbc | INT_ADD@0x633fc4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6340b4 | PTRSUB@0x6340b8, PTRSUB@0x6340b8 |

### SSA Def-Use Graph

Nodes: 83 | Edges: 230

## Decompiler AST

Nodes: 522 | Edges: 521

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x633f48 | — |
| block_1 | BlockNode | B1 | 0x633f8c | — |
| block_2 | BlockNode | B2 | 0x6341fc | — |
| block_3 | BlockNode | B3 | 0x633f78 | — |
| block_4 | BlockNode | B4 | 0x633f9c | — |
| block_5 | BlockNode | B5 | 0x633fa8 | — |
| block_6 | BlockNode | B6 | 0x633fbc | — |
| block_7 | BlockNode | B7 | 0x633fd4 | — |
| block_8 | BlockNode | B8 | 0x633f84 | — |
| block_9 | BlockNode | B9 | 0x633fe0 | — |
| block_10 | BlockNode | B10 | 0x633fe4 | — |
| block_11 | BlockNode | B11 | 0x633ff8 | — |
| block_12 | BlockNode | B12 | 0x634008 | — |
| block_13 | BlockNode | B13 | 0x6341fc | — |
| block_14 | BlockNode | B14 | 0x634010 | — |
| block_15 | BlockNode | B15 | 0x634018 | — |
| block_16 | BlockNode | B16 | 0x634044 | — |
| block_17 | BlockNode | B17 | 0x63406c | — |
| block_18 | BlockNode | B18 | 0x634078 | — |
| block_19 | BlockNode | B19 | 0x634084 | — |
| block_20 | BlockNode | B20 | 0x63409c | — |
| block_21 | BlockNode | B21 | 0x6340b4 | — |
| block_22 | BlockNode | B22 | 0x6340b4 | — |
| block_23 | BlockNode | B23 | 0x6340dc | — |
| block_24 | BlockNode | B24 | 0x6340e0 | — |
| block_25 | BlockNode | B25 | 0x6340f0 | — |
| block_26 | BlockNode | B26 | 0x634100 | — |
| block_27 | BlockNode | B27 | 0x63410c | — |
| block_28 | BlockNode | B28 | 0x634124 | — |
| block_29 | BlockNode | B29 | 0x634130 | — |
| block_30 | BlockNode | B30 | 0x634148 | — |
| block_31 | BlockNode | B31 | 0x634158 | — |
| block_32 | BlockNode | B32 | 0x634188 | — |
| block_33 | BlockNode | B33 | 0x634194 | — |
| block_34 | BlockNode | B34 | 0x6341a8 | — |
| block_35 | BlockNode | B35 | 0x6341b8 | — |
| block_36 | BlockNode | B36 | 0x6341c8 | — |
| block_37 | BlockNode | B37 | 0x6341d8 | — |
| block_38 | BlockNode | B38 | 0x6341e4 | — |
| block_39 | BlockNode | B39 | 0x6341ec | — |
| block_40 | BlockNode | B40 | 0x6341fc | — |
| stmt_0 | StmtNode | assignment | 0x633f74 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x633f74 | 1 |
| expr_3 | ExprNode | None (ram, 0x633f8c, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x633f78 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x633f7c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x10000360, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x633f7c | 4 |
| expr_9 | ExprNode | (unique, 0x10000360, 4) (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x633f80 | 5 |
| expr_11 | ExprNode | None (ram, 0x633f9c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x633f84 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x633f88 | 7 |
| expr_15 | ExprNode | None (ram, 0x633fe0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x633f94 | 8 |
| expr_17 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000035c, 4), (const, 0x80000000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x633f94 | 9 |
| expr_19 | ExprNode | None (ram, 0x634010, 1), (unique, 0x2800, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x633f94 | 10 |
| expr_21 | ExprNode | (unique, 0x1000035c, 4) (register, 0x4018, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x633f9c | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x633f9c | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x633fa0 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (register, 0x4058, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x633fa4 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x633fa4 | 15 |
| expr_31 | ExprNode | None (ram, 0x633fe0, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x633fac | 16 |
| expr_33 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x633fb0 | 17 |
| expr_35 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x633fb8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000118, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x633fb8 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000118, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x633fb8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000318, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x633fb8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000328, 8) (register, 0x4048, 8) | — | — |
| stmt_44 | StmtNode | load | 0x633fbc | 22 |
| expr_45 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x633fbc | 23 |
| expr_47 | ExprNode | (register, 0x4068, 8) (unique, 0x10000318, 8), (unique, 0x10000320, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x633fbc | 24 |
| expr_49 | ExprNode | (register, 0x4070, 8) (unique, 0x10000328, 8), (register, 0x4070, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x633fbc | 25 |
| expr_51 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x23d00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x633fbc | 26 |
| expr_53 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x23d00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x633fbc | 27 |
| expr_55 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xffffffffffffffe2, 8), (c... | — | — |
| stmt_56 | StmtNode | load | 0x633fc0 | 28 |
| expr_57 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x633fc0 | 29 |
| expr_59 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x3c, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x633fc4 | 30 |
| expr_61 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x633fc8 | 31 |
| expr_63 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49100, 4), (register, 0x4050, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x633fcc | 32 |
| expr_65 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49300, 4), (register, 0x4060, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x633fd0 | 33 |
| expr_67 | ExprNode | (unique, 0x31400, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x633fd0 | 34 |
| expr_69 | ExprNode | None (ram, 0x633fbc, 1), (unique, 0x31400, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x633fd0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000320, 8) (register, 0x4068, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x633fd4 | 36 |
| expr_73 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x633fd8 | 37 |
| expr_75 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x633fd8 | 38 |
| expr_77 | ExprNode | None (ram, 0x633fe4, 1), (unique, 0x31300, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x633fe0 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x633fe0 | 40 |
| expr_81 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x633fe4 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x633fe4 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x23d00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x633fec | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x633ff4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000140, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_90 | StmtNode | assignment | 0x633ff4 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000140, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x633ff4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000308, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | load | 0x633ff8 | 47 |
| expr_95 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x633ff8 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x633ff8 | 49 |
| expr_99 | ExprNode | (register, 0x4058, 8) (unique, 0x10000308, 8), (unique, 0x10000310, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x633ff8 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x23d00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x633ff8 | 51 |
| expr_103 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x1e, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x633ffc | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x634000 | 53 |
| expr_107 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49300, 4), (register, 0x4050, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x634004 | 54 |
| expr_109 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x634004 | 55 |
| expr_111 | ExprNode | None (ram, 0x633ff8, 1), (unique, 0x31400, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x634004 | 56 |
| expr_113 | ExprNode | (unique, 0x10000310, 8) (register, 0x4058, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x634008 | 57 |
| expr_115 | ExprNode | (register, 0x4050, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x63400c | 58 |
| expr_117 | ExprNode | (unique, 0x2b00, 1) (register, 0x4050, 4), (register, 0x4018, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x63400c | 59 |
| expr_119 | ExprNode | None (ram, 0x6341fc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x634014 | 60 |
| expr_121 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4010, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x634014 | 61 |
| expr_123 | ExprNode | None (ram, 0x6341fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x63402c | 62 |
| expr_125 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x634030 | 63 |
| expr_127 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x634034 | 64 |
| expr_129 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000364, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x634034 | 65 |
| expr_131 | ExprNode | (unique, 0x10000364, 4) (register, 0x4010, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x634038 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x634044 | 67 |
| expr_135 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x634044 | 68 |
| expr_137 | ExprNode | (register, 0x40c8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x634044 | 69 |
| expr_139 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_140 | StmtNode | store | 0x634058 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x4cbebc20, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x634058 | 71 |
| expr_143 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xae, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x634058 | 72 |
| expr_145 | ExprNode | (unique, 0x10000180, 8) (register, 0x4008, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_146 | StmtNode | assignment | 0x634058 | 73 |
| expr_147 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000180, 8), (const, 0x70, 8) | — | — |
| stmt_148 | StmtNode | load | 0x634060 | 74 |
| expr_149 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x634060 | 75 |
| expr_151 | ExprNode | (unique, 0x10000190, 8) (register, 0x4008, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_152 | StmtNode | assignment | 0x634060 | 76 |
| expr_153 | ExprNode | (register, 0x4098, 8) (unique, 0x10000190, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x634068 | 77 |
| expr_155 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x49300, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x634068 | 78 |
| expr_157 | ExprNode | None (ram, 0x6340f0, 1), (unique, 0x2400, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x634070 | 79 |
| expr_159 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x634074 | 80 |
| expr_161 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_162 | StmtNode | load | 0x634078 | 81 |
| expr_163 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100001a8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x634078 | 82 |
| expr_165 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x634078 | 83 |
| expr_167 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x634078 | 84 |
| expr_169 | ExprNode | (unique, 0x100001a8, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | load | 0x63407c | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x63407c | 86 |
| expr_173 | ExprNode | (unique, 0x10000240, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x63407c | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000240, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x634080 | 88 |
| expr_177 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x634080 | 89 |
| expr_179 | ExprNode | None (ram, 0x63409c, 1), (unique, 0x31400, 1) | — | — |
| stmt_180 | StmtNode | call | 0x634088 | 90 |
| expr_181 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000368, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x634088 | 91 |
| expr_183 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xcc, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x634088 | 92 |
| expr_185 | ExprNode | (unique, 0x10000368, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | load | 0x63408c | 93 |
| expr_187 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x63408c | 94 |
| expr_189 | ExprNode | (unique, 0x10000250, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x63408c | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000250, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x634090 | 96 |
| expr_193 | ExprNode | (unique, 0x10000260, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x634090 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000260, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | call | 0x634094 | 98 |
| expr_197 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x634094 | 99 |
| expr_199 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xd7, 4) | — | — |
| stmt_200 | StmtNode | load | 0x634098 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x634098 | 101 |
| expr_203 | ExprNode | (unique, 0x10000270, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x634098 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000270, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | load | 0x63409c | 103 |
| expr_207 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x63409c | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x63409c | 105 |
| expr_211 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x63409c | 106 |
| expr_213 | ExprNode | (unique, 0xe300, 8) (register, 0x40c8, 8), (register, 0x40d8, 8), (const, 0x8... | — | — |
| stmt_214 | StmtNode | call | 0x6340a0 | 107 |
| expr_215 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_216 | StmtNode | assignment | 0x6340a0 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6340a0 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6340a0 | 110 |
| expr_221 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xe0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6340a0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000370, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6340a8 | 112 |
| expr_225 | ExprNode | (unique, 0x10000110, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6340a8 | 113 |
| expr_227 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6340a8 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d8, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6340ac | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6340b0 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x6340b4 | 117 |
| expr_235 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6340b4 | 118 |
| expr_237 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002e8, 8), (unique, 0x100002f0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6340b4 | 119 |
| expr_239 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6340b4 | 120 |
| expr_241 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x10000378, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6340b4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000378, 8) (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | load | 0x6340b8 | 122 |
| expr_245 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002d8, 8) | — | — |
| stmt_246 | StmtNode | load | 0x6340b8 | 123 |
| expr_247 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6340b8 | 124 |
| expr_249 | ExprNode | (unique, 0x10000288, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6340b8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000290, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6340b8 | 126 |
| expr_253 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6340b8 | 127 |
| expr_255 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6340b8 | 128 |
| expr_257 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002c0, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6340b8 | 129 |
| expr_259 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002c8, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6340bc | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6340c0 | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_264 | StmtNode | load | 0x6340c4 | 132 |
| expr_265 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6340c8 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6340cc | 134 |
| expr_269 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6340cc | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6340d0 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6340d4 | 137 |
| expr_275 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x6340d8 | 138 |
| expr_277 | ExprNode | None (ram, 0x6340e0, 1), (register, 0x100, 1) | — | — |
| stmt_278 | StmtNode | store | 0x6340dc | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6340dc | 140 |
| expr_281 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x136, 4) | — | — |
| stmt_282 | StmtNode | load | 0x6340e0 | 141 |
| expr_283 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6340e0 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6340e0 | 143 |
| expr_287 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6340e4 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6340ec | 145 |
| expr_291 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x6340ec | 146 |
| expr_293 | ExprNode | None (ram, 0x634078, 1), (unique, 0x2400, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x6340f0 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6340f0 | 148 |
| expr_297 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6340f4 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x40c0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6340f8 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x6340fc | 151 |
| expr_303 | ExprNode | None (ram, 0x634044, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x634104 | 152 |
| expr_305 | ExprNode | (unique, 0x7a800, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x634104 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x634104 | 154 |
| expr_309 | ExprNode | (register, 0x40c8, 8) (unique, 0x7a800, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x634108 | 155 |
| expr_311 | ExprNode | (unique, 0x2900, 1) (const, 0x0, 4), (register, 0x4010, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x634108 | 156 |
| expr_313 | ExprNode | None (ram, 0x6341a8, 1), (unique, 0x10000103, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x634108 | 157 |
| expr_315 | ExprNode | (unique, 0x10000103, 1) (register, 0x108, 1), (unique, 0x2900, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x634110 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x634114 | 159 |
| expr_319 | ExprNode | (register, 0x4098, 8) (unique, 0x100000ea, 8), (const, 0x1, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x634118 | 160 |
| expr_321 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x634120 | 161 |
| expr_323 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000f2, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x634120 | 162 |
| expr_325 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4040, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x634120 | 163 |
| expr_327 | ExprNode | (unique, 0x1000034c, 8) (register, 0x40c0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x634120 | 164 |
| expr_329 | ExprNode | (unique, 0x10000354, 8) (register, 0x4008, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x634124 | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x634124 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (unique, 0x100002f8, 8), (unique, 0x10000300, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x634124 | 167 |
| expr_335 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x1000034c, 8), (register, 0x4098, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x634124 | 168 |
| expr_337 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x10000354, 8), (register, 0x40a8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x634124 | 169 |
| expr_339 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x63412c | 170 |
| expr_341 | ExprNode | (unique, 0x2200, 1) (unique, 0x10000380, 8), (register, 0x40d0, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x63412c | 171 |
| expr_343 | ExprNode | None (ram, 0x634194, 1), (unique, 0x2200, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x63412c | 172 |
| expr_345 | ExprNode | (unique, 0x10000380, 8) (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x634140 | 173 |
| expr_347 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_348 | StmtNode | assignment | 0x634144 | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x70, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x634144 | 175 |
| expr_351 | ExprNode | (unique, 0x10000330, 8) (register, 0x40a8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x634144 | 176 |
| expr_353 | ExprNode | (unique, 0x10000338, 8) (register, 0x4098, 8) | — | — |
| stmt_354 | StmtNode | load | 0x634148 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x634148 | 178 |
| expr_357 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000330, 8), (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x634148 | 179 |
| expr_359 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000338, 8), (register, 0x40d8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x634148 | 180 |
| expr_361 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x634148 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x70, 8) | — | — |
| stmt_364 | StmtNode | load | 0x63414c | 182 |
| expr_365 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x634150 | 183 |
| expr_367 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x634154 | 184 |
| expr_369 | ExprNode | None (ram, 0x634188, 1), (register, 0x100, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x634158 | 185 |
| expr_371 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_372 | StmtNode | call | 0x634164 | 186 |
| expr_373 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_374 | StmtNode | assignment | 0x634164 | 187 |
| expr_375 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1cb, 4) | — | — |
| stmt_376 | StmtNode | call | 0x634174 | 188 |
| expr_377 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40b0, 8), (register, 0x40b8, 8), (const... | — | — |
| stmt_378 | StmtNode | assignment | 0x634174 | 189 |
| expr_379 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1d2, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x634178 | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_382 | StmtNode | call | 0x634184 | 191 |
| expr_383 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40b8, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_384 | StmtNode | assignment | 0x634184 | 192 |
| expr_385 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1df, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x634188 | 193 |
| expr_387 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (const, 0x1, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x634188 | 194 |
| expr_389 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x63418c | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x634190 | 196 |
| expr_393 | ExprNode | (unique, 0x31400, 1) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x634190 | 197 |
| expr_395 | ExprNode | None (ram, 0x634148, 1), (unique, 0x31400, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x634194 | 198 |
| expr_397 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x634198 | 199 |
| expr_399 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x40c8, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x6341a4 | 200 |
| expr_401 | ExprNode | None (ram, 0x634124, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x6341a4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000300, 8) (unique, 0x23700, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6341a8 | 202 |
| expr_405 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6341b4 | 203 |
| expr_407 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4010, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x6341b4 | 204 |
| expr_409 | ExprNode | None (ram, 0x6341fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x6341bc | 205 |
| expr_411 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6341c4 | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x74, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6341c8 | 207 |
| expr_415 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xffffffffffffff94, 8), (c... | — | — |
| stmt_416 | StmtNode | load | 0x6341c8 | 208 |
| expr_417 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000388, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6341c8 | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6341c8 | 210 |
| expr_421 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6341c8 | 211 |
| expr_423 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4058, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6341c8 | 212 |
| expr_425 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6341c8 | 213 |
| expr_427 | ExprNode | (unique, 0x10000388, 8) (unique, 0xcb00, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6341cc | 214 |
| expr_429 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49100, 4), (register, 0x4050, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6341d4 | 215 |
| expr_431 | ExprNode | (unique, 0x2800, 1) (register, 0x4018, 4), (unique, 0x23d00, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x6341d4 | 216 |
| expr_433 | ExprNode | None (ram, 0x6341e4, 1), (unique, 0x2800, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x6341d8 | 217 |
| expr_435 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_436 | StmtNode | load | 0x6341d8 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000390, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6341d8 | 219 |
| expr_439 | ExprNode | (unique, 0x10000390, 8) (unique, 0xcb00, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6341e0 | 220 |
| expr_441 | ExprNode | (unique, 0x2b00, 1) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x6341e0 | 221 |
| expr_443 | ExprNode | None (ram, 0x6341ec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x6341e0 | 222 |
| expr_445 | ExprNode | (unique, 0x10000340, 4) (unique, 0x23d00, 4) | — | — |
| stmt_446 | StmtNode | store | 0x6341e8 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x6341e8 | 224 |
| expr_449 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x24a, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6341e8 | 225 |
| expr_451 | ExprNode | (unique, 0x10000344, 4) (register, 0x4050, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6341ec | 226 |
| expr_453 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x6341ec | 227 |
| expr_455 | ExprNode | (unique, 0x10000348, 4) (unique, 0x10000340, 4), (unique, 0x10000344, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6341ec | 228 |
| expr_457 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x633f74 | (unique, 0x2400, 1) = int_sless((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 1 | 0x633f74 | if ((unique, 0x2400, 1)) goto (ram, 0x633f8c, 1) |  | (ram, 0x633f8c, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x633f78 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 3 | 0x633f7c | (register, 0x4040, 8) = int_zext((unique, 0x10000360, 4)) | (register, 0x4040, 8) | (unique, 0x10000360, 4) | inferred |
| 4 | 0x633f7c | (unique, 0x10000360, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000360, 4) | (register, 0x4010, 4) | inferred |
| 5 | 0x633f80 | if ((register, 0x108, 1)) goto (ram, 0x633f9c, 1) |  | (ram, 0x633f9c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x633f84 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x633f88 | branch((ram, 0x633fe0, 1)) |  | (ram, 0x633fe0, 1) | inferred |
| 8 | 0x633f94 | (unique, 0x2800, 1) = int_less((unique, 0x1000035c, 4), (const, 0x80000000, 4)) | (unique, 0x2800, 1) | (unique, 0x1000035c, 4), (const, 0x80000000, 4) | inferred |
| 9 | 0x633f94 | if ((unique, 0x2800, 1)) goto (ram, 0x634010, 1) |  | (ram, 0x634010, 1), (unique, 0x2800, 1) | inferred |
| 10 | 0x633f94 | (unique, 0x1000035c, 4) = cast((register, 0x4018, 4)) | (unique, 0x1000035c, 4) | (register, 0x4018, 4) | inferred |
| 11 | 0x633f9c | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 12 | 0x633f9c | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 13 | 0x633fa0 | (register, 0x4048, 8) = (register, 0x4040, 8) - (register, 0x4058, 8) | (register, 0x4048, 8) | (register, 0x4040, 8), (register, 0x4058, 8) | exact |
| 14 | 0x633fa4 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 15 | 0x633fa4 | if ((unique, 0x31600, 1)) goto (ram, 0x633fe0, 1) |  | (ram, 0x633fe0, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x633fac | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x633fb0 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x633fb8 | (unique, 0x10000118, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x10000118, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 19 | 0x633fb8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000118, 8), (const, 0x8, 8) | inferred |
| 20 | 0x633fb8 | (unique, 0x10000318, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000318, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x633fb8 | (unique, 0x10000328, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000328, 8) | (register, 0x4048, 8) | inferred |
| 22 | 0x633fbc | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 23 | 0x633fbc | (register, 0x4068, 8) = phi((unique, 0x10000318, 8), (unique, 0x10000320, 8)) | (register, 0x4068, 8) | (unique, 0x10000318, 8), (unique, 0x10000320, 8) | inferred |
| 24 | 0x633fbc | (register, 0x4070, 8) = phi((unique, 0x10000328, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (unique, 0x10000328, 8), (register, 0x4070, 8) | inferred |
| 25 | 0x633fbc | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x23d00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x23d00, 4) | inferred |
| 26 | 0x633fbc | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x23d00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x23d00, 4) | inferred |
| 27 | 0x633fbc | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffe2, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffe2, 8), (const, 0x4, 8) | inferred |
| 28 | 0x633fc0 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 29 | 0x633fc0 | (register, 0x4068, 8) = ptradd((register, 0x4068, 8), (const, 0x3c, 8), (const, 0x4, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x3c, 8), (const, 0x4, 8) | inferred |
| 30 | 0x633fc4 | (register, 0x4070, 8) = (register, 0x4070, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 31 | 0x633fc8 | (unique, 0x23d00, 4) = (unique, 0x49100, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x49100, 4), (register, 0x4050, 4) | exact |
| 32 | 0x633fcc | (unique, 0x23d00, 4) = (unique, 0x49300, 4) + (register, 0x4060, 4) | (unique, 0x23d00, 4) | (unique, 0x49300, 4), (register, 0x4060, 4) | exact |
| 33 | 0x633fd0 | (unique, 0x31400, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 34 | 0x633fd0 | if ((unique, 0x31400, 1)) goto (ram, 0x633fbc, 1) |  | (ram, 0x633fbc, 1), (unique, 0x31400, 1) | inferred |
| 35 | 0x633fd0 | (unique, 0x10000320, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000320, 8) | (register, 0x4068, 8) | inferred |
| 36 | 0x633fd4 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | exact |
| 37 | 0x633fd8 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 38 | 0x633fd8 | if ((unique, 0x31300, 1)) goto (ram, 0x633fe4, 1) |  | (ram, 0x633fe4, 1), (unique, 0x31300, 1) | inferred |
| 39 | 0x633fe0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 40 | 0x633fe0 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x633fe4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 42 | 0x633fe4 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x23d00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x23d00, 4) | inferred |
| 43 | 0x633fec | (register, 0x4040, 8) = (register, 0x4040, 8) - (register, 0x4048, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 44 | 0x633ff4 | (unique, 0x10000140, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x78, 8)) | (unique, 0x10000140, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x78, 8) | inferred |
| 45 | 0x633ff4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000140, 8), (const, 0x8, 8) | inferred |
| 46 | 0x633ff4 | (unique, 0x10000308, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000308, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x633ff8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 48 | 0x633ff8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 49 | 0x633ff8 | (register, 0x4058, 8) = phi((unique, 0x10000308, 8), (unique, 0x10000310, 8)) | (register, 0x4058, 8) | (unique, 0x10000308, 8), (unique, 0x10000310, 8) | inferred |
| 50 | 0x633ff8 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x23d00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x23d00, 4) | inferred |
| 51 | 0x633ff8 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x1e, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1e, 8), (const, 0x4, 8) | inferred |
| 52 | 0x633ffc | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 53 | 0x634000 | (unique, 0x23d00, 4) = (unique, 0x49300, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x49300, 4), (register, 0x4050, 4) | exact |
| 54 | 0x634004 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x634004 | if ((unique, 0x31400, 1)) goto (ram, 0x633ff8, 1) |  | (ram, 0x633ff8, 1), (unique, 0x31400, 1) | inferred |
| 56 | 0x634004 | (unique, 0x10000310, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000310, 8) | (register, 0x4058, 8) | inferred |
| 57 | 0x634008 | (register, 0x4050, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4050, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 58 | 0x63400c | (unique, 0x2b00, 1) = int_slessequal((register, 0x4050, 4), (register, 0x4018, 4)) | (unique, 0x2b00, 1) | (register, 0x4050, 4), (register, 0x4018, 4) | inferred |
| 59 | 0x63400c | if ((unique, 0x2b00, 1)) goto (ram, 0x6341fc, 1) |  | (ram, 0x6341fc, 1), (unique, 0x2b00, 1) | inferred |
| 60 | 0x634014 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 61 | 0x634014 | if ((unique, 0x2400, 1)) goto (ram, 0x6341fc, 1) |  | (ram, 0x6341fc, 1), (unique, 0x2400, 1) | inferred |
| 62 | 0x63402c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 63 | 0x634030 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x634034 | (register, 0x40c0, 8) = int_zext((unique, 0x10000364, 4)) | (register, 0x40c0, 8) | (unique, 0x10000364, 4) | inferred |
| 65 | 0x634034 | (unique, 0x10000364, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000364, 4) | (register, 0x4010, 4) | inferred |
| 66 | 0x634038 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 67 | 0x634044 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 68 | 0x634044 | (register, 0x40c8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 69 | 0x634044 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 70 | 0x634058 | *((register, 0x40a8, 8)) = (const, 0x4cbebc20, 4) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x4cbebc20, 4) | exact |
| 71 | 0x634058 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xae, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xae, 4) | inferred |
| 72 | 0x634058 | (unique, 0x10000180, 8) = ptradd((register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x78, 8)) | (unique, 0x10000180, 8) | (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x78, 8) | inferred |
| 73 | 0x634058 | (register, 0x40a8, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x70, 8)) | (register, 0x40a8, 8) | (unique, 0x10000180, 8), (const, 0x70, 8) | inferred |
| 74 | 0x634060 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 75 | 0x634060 | (unique, 0x10000190, 8) = ptradd((register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x78, 8)) | (unique, 0x10000190, 8) | (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x78, 8) | inferred |
| 76 | 0x634060 | (register, 0x4098, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x8, 8)) | (register, 0x4098, 8) | (unique, 0x10000190, 8), (const, 0x8, 8) | inferred |
| 77 | 0x634068 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x49300, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x49300, 4) | inferred |
| 78 | 0x634068 | if ((unique, 0x2400, 1)) goto (ram, 0x6340f0, 1) |  | (ram, 0x6340f0, 1), (unique, 0x2400, 1) | inferred |
| 79 | 0x634070 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 80 | 0x634074 | (register, 0x40a0, 8) = ptradd((register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x78, 8)) | (register, 0x40a0, 8) | (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x78, 8) | inferred |
| 81 | 0x634078 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100001a8, 8) | exact |
| 82 | 0x634078 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 83 | 0x634078 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 84 | 0x634078 | (unique, 0x100001a8, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 85 | 0x63407c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x63407c | (unique, 0x10000240, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 87 | 0x63407c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000240, 8), (const, 0x18, 8) | inferred |
| 88 | 0x634080 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x634080 | if ((unique, 0x31400, 1)) goto (ram, 0x63409c, 1) |  | (ram, 0x63409c, 1), (unique, 0x31400, 1) | inferred |
| 90 | 0x634088 | (ram, 0x325610, 8)((unique, 0x10000368, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000368, 8) | inferred |
| 91 | 0x634088 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xcc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xcc, 4) | inferred |
| 92 | 0x634088 | (unique, 0x10000368, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000368, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 93 | 0x63408c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x63408c | (unique, 0x10000250, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 95 | 0x63408c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000250, 8), (const, 0x18, 8) | inferred |
| 96 | 0x634090 | (unique, 0x10000260, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 97 | 0x634090 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000260, 8), (const, 0x8, 8) | inferred |
| 98 | 0x634094 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 99 | 0x634094 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd7, 4) | inferred |
| 100 | 0x634098 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x634098 | (unique, 0x10000270, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 102 | 0x634098 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000270, 8), (const, 0x18, 8) | inferred |
| 103 | 0x63409c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 104 | 0x63409c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x63409c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 106 | 0x63409c | (unique, 0xe300, 8) = ptradd((register, 0x40c8, 8), (register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x40c8, 8), (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 107 | 0x6340a0 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x10000370, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000370, 8) | inferred |
| 108 | 0x6340a0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 109 | 0x6340a0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 110 | 0x6340a0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe0, 4) | inferred |
| 111 | 0x6340a0 | (unique, 0x10000370, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000370, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 112 | 0x6340a8 | (unique, 0x10000110, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000110, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 113 | 0x6340a8 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6340a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d8, 8), (const, 0x8, 8) | inferred |
| 115 | 0x6340ac | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 116 | 0x6340b0 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6340b4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 118 | 0x6340b4 | (unique, 0x3b500, 8) = phi((unique, 0x100002e8, 8), (unique, 0x100002f0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002e8, 8), (unique, 0x100002f0, 8) | inferred |
| 119 | 0x6340b4 | (unique, 0x100002e8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002e8, 8) | (unique, 0x23700, 8) | inferred |
| 120 | 0x6340b4 | (unique, 0x100002f0, 8) = copy((unique, 0x10000378, 8)) | (unique, 0x100002f0, 8) | (unique, 0x10000378, 8) | inferred |
| 121 | 0x6340b4 | (unique, 0x10000378, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000378, 8) | (unique, 0x23700, 8) | inferred |
| 122 | 0x6340b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002d8, 8) | exact |
| 123 | 0x6340b8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 124 | 0x6340b8 | (unique, 0x10000288, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6340b8 | (unique, 0x10000290, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6340b8 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6340b8 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6340b8 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6340b8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002c8, 8), (const, 0x4, 8) | inferred |
| 130 | 0x6340bc | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 131 | 0x6340c0 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 132 | 0x6340c4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 133 | 0x6340c8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 134 | 0x6340cc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x6340cc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 136 | 0x6340d0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 137 | 0x6340d4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 138 | 0x6340d8 | if ((register, 0x100, 1)) goto (ram, 0x6340e0, 1) |  | (ram, 0x6340e0, 1), (register, 0x100, 1) | inferred |
| 139 | 0x6340dc | *((register, 0x40a8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5000, 4) | exact |
| 140 | 0x6340dc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x136, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x136, 4) | inferred |
| 141 | 0x6340e0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 142 | 0x6340e0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 143 | 0x6340e0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 144 | 0x6340e4 | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 145 | 0x6340ec | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 146 | 0x6340ec | if ((unique, 0x2400, 1)) goto (ram, 0x634078, 1) |  | (ram, 0x634078, 1), (unique, 0x2400, 1) | inferred |
| 147 | 0x6340f0 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 148 | 0x6340f0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 149 | 0x6340f4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40c0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 150 | 0x6340f8 | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 151 | 0x6340fc | if ((register, 0x108, 1)) goto (ram, 0x634044, 1) |  | (ram, 0x634044, 1), (register, 0x108, 1) | inferred |
| 152 | 0x634104 | (unique, 0x7a800, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 153 | 0x634104 | (register, 0x108, 1) = int_notequal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 154 | 0x634104 | (register, 0x40c8, 8) = int_zext((unique, 0x7a800, 4)) | (register, 0x40c8, 8) | (unique, 0x7a800, 4) | inferred |
| 155 | 0x634108 | (unique, 0x2900, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2900, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 156 | 0x634108 | if ((unique, 0x10000103, 1)) goto (ram, 0x6341a8, 1) |  | (ram, 0x6341a8, 1), (unique, 0x10000103, 1) | inferred |
| 157 | 0x634108 | (unique, 0x10000103, 1) = bool_and((register, 0x108, 1), (unique, 0x2900, 1)) | (unique, 0x10000103, 1) | (register, 0x108, 1), (unique, 0x2900, 1) | inferred |
| 158 | 0x634110 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 159 | 0x634114 | (register, 0x4098, 8) = (unique, 0x100000ea, 8) - (const, 0x1, 8) | (register, 0x4098, 8) | (unique, 0x100000ea, 8), (const, 0x1, 8) | exact |
| 160 | 0x634118 | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 161 | 0x634120 | (register, 0x40a8, 8) = ptradd((unique, 0x100000f2, 8), (const, 0x1, 8), (const, 0x78, 8)) | (register, 0x40a8, 8) | (unique, 0x100000f2, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 162 | 0x634120 | (unique, 0x100002f8, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002f8, 8) | (register, 0x4040, 8) | inferred |
| 163 | 0x634120 | (unique, 0x1000034c, 8) = copy((register, 0x40c0, 8)) | (unique, 0x1000034c, 8) | (register, 0x40c0, 8) | inferred |
| 164 | 0x634120 | (unique, 0x10000354, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000354, 8) | (register, 0x4008, 8) | inferred |
| 165 | 0x634124 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 166 | 0x634124 | (register, 0x4040, 8) = phi((unique, 0x100002f8, 8), (unique, 0x10000300, 8)) | (register, 0x4040, 8) | (unique, 0x100002f8, 8), (unique, 0x10000300, 8) | inferred |
| 167 | 0x634124 | (unique, 0x100000ea, 8) = phi((unique, 0x1000034c, 8), (register, 0x4098, 8)) | (unique, 0x100000ea, 8) | (unique, 0x1000034c, 8), (register, 0x4098, 8) | inferred |
| 168 | 0x634124 | (unique, 0x100000f2, 8) = phi((unique, 0x10000354, 8), (register, 0x40a8, 8)) | (unique, 0x100000f2, 8) | (unique, 0x10000354, 8), (register, 0x40a8, 8) | inferred |
| 169 | 0x634124 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 170 | 0x63412c | (unique, 0x2200, 1) = int_sless((unique, 0x10000380, 8), (register, 0x40d0, 8)) | (unique, 0x2200, 1) | (unique, 0x10000380, 8), (register, 0x40d0, 8) | inferred |
| 171 | 0x63412c | if ((unique, 0x2200, 1)) goto (ram, 0x634194, 1) |  | (ram, 0x634194, 1), (unique, 0x2200, 1) | inferred |
| 172 | 0x63412c | (unique, 0x10000380, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000380, 8) | (unique, 0x23700, 8) | inferred |
| 173 | 0x634140 | (register, 0x40b0, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x78, 8)) | (register, 0x40b0, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x78, 8) | inferred |
| 174 | 0x634144 | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x70, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x70, 8) | inferred |
| 175 | 0x634144 | (unique, 0x10000330, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000330, 8) | (register, 0x40a8, 8) | inferred |
| 176 | 0x634144 | (unique, 0x10000338, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000338, 8) | (register, 0x4098, 8) | inferred |
| 177 | 0x634148 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 178 | 0x634148 | (register, 0x40b8, 8) = phi((unique, 0x10000330, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x10000330, 8), (unique, 0x23700, 8) | inferred |
| 179 | 0x634148 | (register, 0x40d8, 8) = phi((unique, 0x10000338, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (unique, 0x10000338, 8), (register, 0x40d8, 8) | inferred |
| 180 | 0x634148 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 181 | 0x634148 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x70, 8) | inferred |
| 182 | 0x63414c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 183 | 0x634150 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 184 | 0x634154 | if ((register, 0x100, 1)) goto (ram, 0x634188, 1) |  | (ram, 0x634188, 1), (register, 0x100, 1) | inferred |
| 185 | 0x634158 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 186 | 0x634164 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x40b0, 8), (const, 0x78, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (c... | inferred |
| 187 | 0x634164 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1cb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1cb, 4) | inferred |
| 188 | 0x634174 | (ram, 0x31bd80, 8)((register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x78, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40b0, 8), (register, 0x40b8, 8), (... | inferred |
| 189 | 0x634174 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1d2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1d2, 4) | inferred |
| 190 | 0x634178 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 191 | 0x634184 | (ram, 0x31bd80, 8)((register, 0x40b8, 8), (unique, 0x23700, 8), (const, 0x78, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40b8, 8), (unique, 0x23700, 8), (c... | inferred |
| 192 | 0x634184 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1df, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1df, 4) | inferred |
| 193 | 0x634188 | (register, 0x40d8, 8) = (register, 0x40d8, 8) - (const, 0x1, 8) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 194 | 0x634188 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 195 | 0x63418c | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 196 | 0x634190 | (unique, 0x31400, 1) = int_notequal((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 197 | 0x634190 | if ((unique, 0x31400, 1)) goto (ram, 0x634148, 1) |  | (ram, 0x634148, 1), (unique, 0x31400, 1) | inferred |
| 198 | 0x634194 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 199 | 0x634198 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40c8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40c8, 8) | inferred |
| 200 | 0x6341a4 | if ((register, 0x108, 1)) goto (ram, 0x634124, 1) |  | (ram, 0x634124, 1), (register, 0x108, 1) | inferred |
| 201 | 0x6341a4 | (unique, 0x10000300, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000300, 8) | (unique, 0x23700, 8) | inferred |
| 202 | 0x6341a8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 203 | 0x6341b4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 204 | 0x6341b4 | if ((unique, 0x2400, 1)) goto (ram, 0x6341fc, 1) |  | (ram, 0x6341fc, 1), (unique, 0x2400, 1) | inferred |
| 205 | 0x6341bc | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 206 | 0x6341c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x74, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x74, 8) | inferred |
| 207 | 0x6341c8 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffff94, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffff94, 8), (const, 0x1, 8) | inferred |
| 208 | 0x6341c8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000388, 8) | exact |
| 209 | 0x6341c8 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 210 | 0x6341c8 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 211 | 0x6341c8 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4058, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4058, 4) | inferred |
| 212 | 0x6341c8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 213 | 0x6341c8 | (unique, 0x10000388, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000388, 8) | (unique, 0xcb00, 8) | inferred |
| 214 | 0x6341cc | (unique, 0x23d00, 4) = (unique, 0x49100, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x49100, 4), (register, 0x4050, 4) | exact |
| 215 | 0x6341d4 | (unique, 0x2800, 1) = int_sless((register, 0x4018, 4), (unique, 0x23d00, 4)) | (unique, 0x2800, 1) | (register, 0x4018, 4), (unique, 0x23d00, 4) | inferred |
| 216 | 0x6341d4 | if ((unique, 0x2800, 1)) goto (ram, 0x6341e4, 1) |  | (ram, 0x6341e4, 1), (unique, 0x2800, 1) | inferred |
| 217 | 0x6341d8 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 218 | 0x6341d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000390, 8) | exact |
| 219 | 0x6341d8 | (unique, 0x10000390, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000390, 8) | (unique, 0xcb00, 8) | inferred |
| 220 | 0x6341e0 | (unique, 0x2b00, 1) = float_less((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 221 | 0x6341e0 | if ((unique, 0x2b00, 1)) goto (ram, 0x6341ec, 1) |  | (ram, 0x6341ec, 1), (unique, 0x2b00, 1) | inferred |
| 222 | 0x6341e0 | (unique, 0x10000340, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000340, 4) | (unique, 0x23d00, 4) | inferred |
| 223 | 0x6341e8 | *((register, 0x4040, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1) | exact |
| 224 | 0x6341e8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x24a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x24a, 4) | inferred |
| 225 | 0x6341e8 | (unique, 0x10000344, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000344, 4) | (register, 0x4050, 4) | inferred |
| 226 | 0x6341ec | (register, 0x40c0, 8) = (register, 0x40c0, 8) - (const, 0x1, 8) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 227 | 0x6341ec | (unique, 0x10000348, 4) = phi((unique, 0x10000340, 4), (unique, 0x10000344, 4)) | (unique, 0x10000348, 4) | (unique, 0x10000340, 4), (unique, 0x10000344, 4) | inferred |
| 228 | 0x6341ec | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 229 | 0x6341ec | (register, 0x4058, 4) = copy((unique, 0x10000348, 4)) | (register, 0x4058, 4) | (unique, 0x10000348, 4) | inferred |
| 230 | 0x6341f0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x78, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x78, 8), (const, 0x1, 8) | inferred |
| 231 | 0x6341f8 | (unique, 0x31400, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 232 | 0x6341f8 | if ((unique, 0x31400, 1)) goto (ram, 0x6341c8, 1) |  | (ram, 0x6341c8, 1), (unique, 0x31400, 1) | inferred |
| 233 | 0x6341fc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 234 | 0x63421c | return  |  | (const, 0x0, 8) | inferred |
| 235 | 0x63421c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 236 | 0x63421c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 237 | 0x63421c | return  |  | (const, 0x0, 8) | inferred |
| 238 | 0x63421c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 239 | 0x63421c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x633f48\n0x633f74"]
    BB1["Block 1\n0x633f8c\n0x633f94"]
    BB2["Block 2\n0x6341fc\n0x63421c"]
    BB3["Block 3\n0x633f78\n0x633f80"]
    BB4["Block 4\n0x633f9c\n0x633fa4"]
    BB5["Block 5\n0x633fa8\n0x633fb8"]
    BB6["Block 6\n0x633fbc\n0x633fd0"]
    BB7["Block 7\n0x633fd4\n0x633fd8"]
    BB8["Block 8\n0x633f84\n0x633f88"]
    BB9["Block 9\n0x633fe0\n0x633fe0"]
    BB10["Block 10\n0x633fe4\n0x633ff4"]
    BB11["Block 11\n0x633ff8\n0x634004"]
    BB12["Block 12\n0x634008\n0x63400c"]
    BB13["Block 13\n0x6341fc\n0x63421c"]
    BB14["Block 14\n0x634010\n0x634014"]
    BB15["Block 15\n0x634018\n0x634040"]
    BB16["Block 16\n0x634044\n0x634068"]
    BB17["Block 17\n0x63406c\n0x634074"]
    BB18["Block 18\n0x634078\n0x634080"]
    BB19["Block 19\n0x634084\n0x634098"]
    BB20["Block 20\n0x63409c\n0x6340b4"]
    BB21["Block 21\n0x6340b4\n0x6340b4"]
    BB22["Block 22\n0x6340b4\n0x6340d8"]
    BB23["Block 23\n0x6340dc\n0x6340dc"]
    BB24["Block 24\n0x6340e0\n0x6340ec"]
    BB25["Block 25\n0x6340f0\n0x6340fc"]
    BB26["Block 26\n0x634100\n0x634108"]
    BB27["Block 27\n0x63410c\n0x634120"]
    BB28["Block 28\n0x634124\n0x63412c"]
    BB29["Block 29\n0x634130\n0x634144"]
    BB30["Block 30\n0x634148\n0x634154"]
    BB31["Block 31\n0x634158\n0x634184"]
    BB32["Block 32\n0x634188\n0x634190"]
    BB33["Block 33\n0x634194\n0x6341a4"]
    BB34["Block 34\n0x6341a8\n0x6341b4"]
    BB35["Block 35\n0x6341b8\n0x6341c4"]
    BB36["Block 36\n0x6341c8\n0x6341d4"]
    BB37["Block 37\n0x6341d8\n0x6341e0"]
    BB38["Block 38\n0x6341e4\n0x6341e8"]
    BB39["Block 39\n0x6341ec\n0x6341f8"]
    BB40["Block 40\n0x6341fc\n0x63421c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB40
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB10
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB40
    BB14 -->|"branch false"| BB40
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB18
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB16
    BB26 -->|"branch false"| BB34
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB30
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB28
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x633f48 | 0x633f74 | 0 | 2 |
| 1 | 0x633f8c | 0x633f94 | 1 | 2 |
| 2 | 0x6341fc | 0x63421c | 1 | 0 |
| 3 | 0x633f78 | 0x633f80 | 1 | 2 |
| 4 | 0x633f9c | 0x633fa4 | 1 | 2 |
| 5 | 0x633fa8 | 0x633fb8 | 1 | 1 |
| 6 | 0x633fbc | 0x633fd0 | 2 | 2 |
| 7 | 0x633fd4 | 0x633fd8 | 1 | 2 |
| 8 | 0x633f84 | 0x633f88 | 1 | 1 |
| 9 | 0x633fe0 | 0x633fe0 | 2 | 1 |
| 10 | 0x633fe4 | 0x633ff4 | 2 | 1 |
| 11 | 0x633ff8 | 0x634004 | 2 | 2 |
| 12 | 0x634008 | 0x63400c | 2 | 2 |
| 13 | 0x6341fc | 0x63421c | 1 | 0 |
| 14 | 0x634010 | 0x634014 | 2 | 2 |
| 15 | 0x634018 | 0x634040 | 1 | 1 |
| 16 | 0x634044 | 0x634068 | 2 | 2 |
| 17 | 0x63406c | 0x634074 | 1 | 1 |
| 18 | 0x634078 | 0x634080 | 2 | 2 |
| 19 | 0x634084 | 0x634098 | 1 | 1 |
| 20 | 0x63409c | 0x6340b4 | 2 | 2 |
| 21 | 0x6340b4 | 0x6340b4 | 1 | 1 |
| 22 | 0x6340b4 | 0x6340d8 | 2 | 2 |
| 23 | 0x6340dc | 0x6340dc | 1 | 1 |
| 24 | 0x6340e0 | 0x6340ec | 2 | 2 |
| 25 | 0x6340f0 | 0x6340fc | 2 | 2 |
| 26 | 0x634100 | 0x634108 | 1 | 2 |
| 27 | 0x63410c | 0x634120 | 1 | 1 |
| 28 | 0x634124 | 0x63412c | 2 | 2 |
| 29 | 0x634130 | 0x634144 | 1 | 1 |
| 30 | 0x634148 | 0x634154 | 2 | 2 |
| 31 | 0x634158 | 0x634184 | 1 | 1 |
| 32 | 0x634188 | 0x634190 | 2 | 2 |
| 33 | 0x634194 | 0x6341a4 | 2 | 2 |
| 34 | 0x6341a8 | 0x6341b4 | 2 | 2 |
| 35 | 0x6341b8 | 0x6341c4 | 1 | 1 |
| 36 | 0x6341c8 | 0x6341d4 | 2 | 2 |
| 37 | 0x6341d8 | 0x6341e0 | 1 | 2 |
| 38 | 0x6341e4 | 0x6341e8 | 2 | 1 |
| 39 | 0x6341ec | 0x6341f8 | 2 | 2 |
| 40 | 0x6341fc | 0x63421c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x633f48\n0x633f77"]
    BB1["Block 1\n0x633f78\n0x633f83"]
    BB2["Block 2\n0x633f84\n0x633f8b"]
    BB3["Block 3\n0x633f8c\n0x633f97"]
    BB4["Block 4\n0x633f98\n0x633f9b"]
    BB5["Block 5\n0x633f9c\n0x633fa7"]
    BB6["Block 6\n0x633fa8\n0x633fbb"]
    BB7["Block 7\n0x633fbc\n0x633fd3"]
    BB8["Block 8\n0x633fd4\n0x633fdb"]
    BB9["Block 9\n0x633fdc\n0x633fdf"]
    BB10["Block 10\n0x633fe0\n0x633fe3"]
    BB11["Block 11\n0x633fe4\n0x633ff7"]
    BB12["Block 12\n0x633ff8\n0x634007"]
    BB13["Block 13\n0x634008\n0x63400f"]
    BB14["Block 14\n0x634010\n0x634017"]
    BB15["Block 15\n0x634018\n0x634043"]
    BB16["Block 16\n0x634044\n0x63406b"]
    BB17["Block 17\n0x63406c\n0x634077"]
    BB18["Block 18\n0x634078\n0x634083"]
    BB19["Block 19\n0x634084\n0x63409b"]
    BB20["Block 20\n0x63409c\n0x6340db"]
    BB21["Block 21\n0x6340dc\n0x6340df"]
    BB22["Block 22\n0x6340e0\n0x6340ef"]
    BB23["Block 23\n0x6340f0\n0x6340ff"]
    BB24["Block 24\n0x634100\n0x63410b"]
    BB25["Block 25\n0x63410c\n0x634123"]
    BB26["Block 26\n0x634124\n0x63412f"]
    BB27["Block 27\n0x634130\n0x634147"]
    BB28["Block 28\n0x634148\n0x634157"]
    BB29["Block 29\n0x634158\n0x634187"]
    BB30["Block 30\n0x634188\n0x634193"]
    BB31["Block 31\n0x634194\n0x6341a7"]
    BB32["Block 32\n0x6341a8\n0x6341b7"]
    BB33["Block 33\n0x6341b8\n0x6341c7"]
    BB34["Block 34\n0x6341c8\n0x6341d7"]
    BB35["Block 35\n0x6341d8\n0x6341e3"]
    BB36["Block 36\n0x6341e4\n0x6341eb"]
    BB37["Block 37\n0x6341ec\n0x6341fb"]
    BB38["Block 38\n0x6341fc\n0x63421f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB10
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB38
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB38
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB38
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB18
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB16
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB32
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB28
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB26
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB38
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB34
    BB37 -->|"FALL THROUGH"| BB38
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x633f48 | 0x633f77 | 12 |
| 1 | 0x633f78 | 0x633f83 | 3 |
| 2 | 0x633f84 | 0x633f8b | 2 |
| 3 | 0x633f8c | 0x633f97 | 3 |
| 4 | 0x633f98 | 0x633f9b | 1 |
| 5 | 0x633f9c | 0x633fa7 | 3 |
| 6 | 0x633fa8 | 0x633fbb | 5 |
| 7 | 0x633fbc | 0x633fd3 | 6 |
| 8 | 0x633fd4 | 0x633fdb | 2 |
| 9 | 0x633fdc | 0x633fdf | 1 |
| 10 | 0x633fe0 | 0x633fe3 | 1 |
| 11 | 0x633fe4 | 0x633ff7 | 5 |
| 12 | 0x633ff8 | 0x634007 | 4 |
| 13 | 0x634008 | 0x63400f | 2 |
| 14 | 0x634010 | 0x634017 | 2 |
| 15 | 0x634018 | 0x634043 | 11 |
| 16 | 0x634044 | 0x63406b | 10 |
| 17 | 0x63406c | 0x634077 | 3 |
| 18 | 0x634078 | 0x634083 | 3 |
| 19 | 0x634084 | 0x63409b | 6 |
| 20 | 0x63409c | 0x6340db | 16 |
| 21 | 0x6340dc | 0x6340df | 1 |
| 22 | 0x6340e0 | 0x6340ef | 4 |
| 23 | 0x6340f0 | 0x6340ff | 4 |
| 24 | 0x634100 | 0x63410b | 3 |
| 25 | 0x63410c | 0x634123 | 6 |
| 26 | 0x634124 | 0x63412f | 3 |
| 27 | 0x634130 | 0x634147 | 6 |
| 28 | 0x634148 | 0x634157 | 4 |
| 29 | 0x634158 | 0x634187 | 12 |
| 30 | 0x634188 | 0x634193 | 3 |
| 31 | 0x634194 | 0x6341a7 | 5 |
| 32 | 0x6341a8 | 0x6341b7 | 4 |
| 33 | 0x6341b8 | 0x6341c7 | 4 |
| 34 | 0x6341c8 | 0x6341d7 | 4 |
| 35 | 0x6341d8 | 0x6341e3 | 3 |
| 36 | 0x6341e4 | 0x6341eb | 2 |
| 37 | 0x6341ec | 0x6341fb | 4 |
| 38 | 0x6341fc | 0x63421f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 3 | 8 |
| 3 | 9 |
| 3 | 10 |
| 10 | 11 |
| 3 | 12 |
| 0 | 14 |
| 14 | 15 |
| 16 | 17 |
| 18 | 19 |
| 18 | 20 |
| 22 | 23 |
| 22 | 24 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 28 | 33 |
| 26 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 36 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorManager_c * |
| parameter | pInteriorEffectInfos | InteriorEffectInfo_t * |
| parameter | reqdNumInfos | typedef int32 sdword |
| parameter | numInfos | typedef int32 sdword |
| parameter | maxDist | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PruneVisibleEffects["PruneVisibleEffects"]
    Update_caller["Update"]
    Update_caller --> PruneVisibleEffects
    AllocateMatrix_callee["AllocateMatrix"]
    PruneVisibleEffects -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    PruneVisibleEffects -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    PruneVisibleEffects -->|"call"| operator__callee
    memcpy_callee["memcpy"]
    PruneVisibleEffects -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    PruneVisibleEffects -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    PruneVisibleEffects -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `InteriorManager_c` | `0x63392c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x634088` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x634094` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x6340a0` | No | Yes | operator* |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x634164` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x634174` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x634184` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a820` | — | — | INDIRECTION | No | Yes |
| `0x8d8a48` | — | — | DATA | No | Yes |
| `0x6339c8` | InteriorManager_c::Update | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `InteriorManager_c`

```mermaid
classDiagram
    class InteriorManager_c {
        Interior_c[8] m_interiors
        List_c m_interiorPool
        InteriorGroup_c[8] m_interiorGroups
        List_c m_interiorGroupList
        List_c m_interiorGroupPool
        IsGroupActive()
        FindStealableObjectId()
        Init()
        ReturnInteriorToPool()
        SetEntryExitPtr()
    }
    note "No inheritance relations found"
```

