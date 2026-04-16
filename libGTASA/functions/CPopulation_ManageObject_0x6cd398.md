# Function: `ManageObject`

> **Qualified Name:** `CPopulation::ManageObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cd398` |
| **Signature** | `void ManageObject(CObject * pObj, CVector * vecCentre)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 173 |
| **Body Range** | `0x6cd398` .. `0x6cd64b` |

## Function Metadata

**Comment:**

Population.cpp:459
DWARF DIE: e407c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cd398
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void ManageObject(CObject * pObj, CVector * vecCentre)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanBeDeleted @ 0x31b470 | CObject
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * CALLEE: ConvertToDummyObject @ 0x6cd64c | CPopulation
 * CALLEE: GetIsOnScreen @ 0x324f50 | CEntity
 * CALLEE: GetClumpAlpha @ 0x3244b0 | CVisibilityPlugins
 * CALLEE: IsVisible @ 0x32b8c0 | CEntity
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CObject * | CObject
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: short | short
 * TYPE: CDummyObject * | CDummyObject
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint | uint
 * TYPE: RpClump * | RpClump
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Population.cpp:459
   DWARF DIE: e407c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPopulation::ManageObject(CObject *pObj,CVector *vecCentre)

{
  CSimpleTransform *pCVar1;
  short sVar2;
  Bool8 BVar3;
  bool bVar4;
  int32 iVar5;
  RpClump *pClump;
  uint uVar6;
  CMatrix *pCVar7;
  CDummyObject *pCVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  BVar3 = CObject::CanBeDeleted(pObj);
  if (BVar3 != '\0') {
                    /* Begin: lexical_block_0
                       Unresolved local var: float fDistance@[???]
                       Unresolved local var: CVector vecTargetObject@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pObj->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar10 = (vecCentre->super_RwV3d).x;
    fVar11 = (vecCentre->super_RwV3d).y;
    fVar12 = (vecCentre->super_RwV3d).z;
    pCVar1 = &(pObj->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
    fVar13 = (pCVar1->m_translate).super_RwV3d.y - fVar11;
    fVar9 = (pCVar1->m_translate).super_RwV3d.x - fVar10;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar14 = (pCVar1->m_translate).super_RwV3d.z - fVar12;
    fVar9 = SQRT(fVar13 * fVar13 + fVar9 * fVar9 + fVar14 * fVar14);
    if (pObj->ObjectCreatedBy != '\x03') {
                    /* Begin: lexical_block_0_5
                       Unresolved local var: float fResetDist@[???] */
      pCVar8 = pObj->m_pRelatedDummy;
      if (pCVar8 == (CDummyObject *)0x0) {
        fVar10 = 100000.0;
      }
      else {
                    /* Begin: lexical_block_0_5_1
                       Unresolved local var: CVector vecResetDist@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar7 = (pCVar8->super_CDummy).super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(pCVar8->super_CDummy).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar7 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar7->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar11 = (pCVar1->m_translate).super_RwV3d.y - fVar11;
        fVar10 = (pCVar1->m_translate).super_RwV3d.x - fVar10;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar12 = (pCVar1->m_translate).super_RwV3d.z - fVar12;
                    /* Begin: inline float Sqrt(float f) */
        fVar10 = SQRT(fVar11 * fVar11 + fVar10 * fVar10 + fVar12 * fVar12);
      }
                    /* Begin: inline float FindDummyDistForModel(Int32 ModelIndex) */
      sVar2 = (pObj->super_CPhysical).super_CEntity.m_nModelIndex;
      if ((uint)MI_SAMSITE == (int)sVar2) {
        if (fVar9 <= 750.0) {
          return;
        }
      }
      else if (fVar9 <= *(float *)(&DAT_0085dba8 + (ulong)((uint)MI_SAMSITE2 == (int)sVar2) * 4)) {
        return;
      }
                    /* Begin: inline float FindDummyDistForModel(Int32 ModelIndex) */
      if ((uint)MI_SAMSITE == (int)sVar2) {
        if (fVar10 <= 750.0) {
          return;
        }
      }
      else if (fVar10 <= *(float *)(&DAT_0085dba8 + (ulong)((uint)MI_SAMSITE2 == (int)sVar2) * 4)) {
        return;
      }
      ConvertToDummyObject(pObj);
      return;
    }
    sVar2 = (pObj->super_CPhysical).super_CEntity.m_nModelIndex;
    if (((((int)sVar2 == (uint)MI_ROADWORKBARRIER1) || ((int)sVar2 == (uint)MI_ROADBLOCKFUCKEDCAR1))
        || (uVar6 = (uint)sVar2, uVar6 == MI_ROADBLOCKFUCKEDCAR2)) || (uVar6 == MI_BEACHBALL)) {
      if (fVar9 <= 120.0) {
        return;
      }
      goto LAB_006cd468;
    }
    if ((uVar6 < MI_BEACHTOWEL01) ||
       (MI_BEACHTOWEL04 <= uVar6 && (int)sVar2 != (uint)MI_BEACHTOWEL04)) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (((75.5 < fVar9) ||
          ((25.0 < fVar9 && (bVar4 = CEntity::GetIsOnScreen((CEntity *)pObj), !bVar4)))) ||
         (pObj->m_nEndOfLifeTime < CTimer::m_snTimeInMilliseconds)) goto LAB_006cd468;
      pClump = (RpClump *)(pObj->super_CPhysical).super_CEntity.m_pRwObject;
      if (pClump == (RpClump *)0x0) {
        return;
      }
      if ((pClump->object).type != '\x02') {
        return;
      }
      if (((byte)(pObj->m_nObjectFlags).field_0x2 >> 6 & 1) == 0) {
        return;
      }
      iVar5 = CVisibilityPlugins::GetClumpAlpha(pClump);
      if (iVar5 == 0) goto LAB_006cd468;
      bVar4 = CEntity::IsVisible((CEntity *)pObj);
    }
    else {
      if (85.5 < fVar9) goto LAB_006cd468;
      if (fVar9 <= 35.0) {
        return;
      }
      bVar4 = CEntity::GetIsOnScreen((CEntity *)pObj);
    }
    if (!bVar4) {
LAB_006cd468:
      CWorld::Remove((CEntity *)pObj);
                    /* WARNING: Could not recover jumptable at 0x006cd484. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pObj->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])(pObj);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cd3ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b470, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x6cd3ac` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6cd3ac` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6cd3ac` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6cd3ac` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6cd3ac` | **INDIRECT** | `(ram, 0x98629c, 2)` | `(ram, 0x98629c, 2), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6cd3ac` | **INDIRECT** | `(ram, 0x9862a2, 2)` | `(ram, 0x9862a2, 2), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6cd3ac` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6cd3ac` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6cd3ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6cd3b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x6cd3b4` | **CBRANCH** | `` | `(ram, 0x6cd640, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6cd3b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6cd3b8` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6cd3b8` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6cd3b8` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6cd3b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6cd3bc` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6cd3bc` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6cd3bc` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6cd3bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000033d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6cd3c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024f, 8)` | Load value from memory address |
| 22 | `0x6cd3c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 23 | `0x6cd3c0` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6cd3c0` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6cd3c0` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6cd3c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000122, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6cd3c4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x6cd3c4` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6cd3c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000132, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6cd3c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6cd3cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x6cd3d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6cd3d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000041a, 8), (unique, 0x10000422, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6cd3d0` | **COPY** | `(unique, 0x1000041a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 35 | `0x6cd3d0` | **COPY** | `(unique, 0x10000422, 8)` | `(unique, 0x1000042a, 8)` | Direct copy/assignment of a value |
| 36 | `0x6cd3d0` | **CAST** | `(unique, 0x1000042a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x6cd3d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034d, 8)` | Load value from memory address |
| 38 | `0x6cd3d4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 39 | `0x6cd3d4` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6cd3d4` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6cd3d4` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6cd3d4` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6cd3d4` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6cd3d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000026f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6cd3d8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x6cd3d8` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6cd3d8` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6cd3d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6cd3dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x6cd3dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6cd3e0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 52 | `0x6cd3e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 53 | `0x6cd3e8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 54 | `0x6cd3ec` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 55 | `0x6cd3f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 56 | `0x6cd3f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 57 | `0x6cd3f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 58 | `0x6cd3f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 59 | `0x6cd3f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 60 | `0x6cd3fc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 61 | `0x6cd400` | **CBRANCH** | `` | `(ram, 0x6cd488, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6cd408` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 63 | `0x6cd408` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6cd408` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6cd408` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000028f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6cd414` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 67 | `0x6cd414` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 68 | `0x6cd414` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986204, 2)` | Zero-extend integer to a larger bit-width |
| 69 | `0x6cd418` | **CBRANCH** | `` | `(ram, 0x6cd458, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6cd428` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 71 | `0x6cd428` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986206, 2)` | Zero-extend integer to a larger bit-width |
| 72 | `0x6cd42c` | **CBRANCH** | `` | `(ram, 0x6cd458, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6cd43c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 74 | `0x6cd43c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 75 | `0x6cd43c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986208, 2)` | Zero-extend integer to a larger bit-width |
| 76 | `0x6cd440` | **CBRANCH** | `` | `(ram, 0x6cd458, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6cd450` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 78 | `0x6cd450` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986272, 2)` | Zero-extend integer to a larger bit-width |
| 79 | `0x6cd454` | **CBRANCH** | `` | `(ram, 0x6cd578, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6cd464` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x42f00000, 4)` | Floating-point less-than-or-equal |
| 81 | `0x6cd464` | **CBRANCH** | `` | `(ram, 0x6cd640, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6cd468` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6cd468` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6cd468` | **MULTIEQUAL** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6cd468` | **MULTIEQUAL** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6cd468` | **MULTIEQUAL** | `(ram, 0x98629c, 2)` | `(ram, 0x98629c, 2), (ram, 0x98629c, 2), (ram, 0x98629c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6cd468` | **MULTIEQUAL** | `(ram, 0x9862a2, 2)` | `(ram, 0x9862a2, 2), (ram, 0x9862a2, 2), (ram, 0x9862a2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6cd468` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6cd468` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6cd468` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6cd46c` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x1000046b, 8)` | Direct function call |
| 92 | `0x6cd46c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6cd46c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6cd46c` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6cd46c` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6cd46c` | **INDIRECT** | `(ram, 0x98629c, 2)` | `(ram, 0x98629c, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6cd46c` | **INDIRECT** | `(ram, 0x9862a2, 2)` | `(ram, 0x9862a2, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6cd46c` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6cd46c` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6cd46c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6cd46c` | **CAST** | `(unique, 0x1000046b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 102 | `0x6cd470` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e2, 8)` | Load value from memory address |
| 103 | `0x6cd470` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6cd470` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6cd470` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x1000029f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6cd470` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x1000036d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6cd47c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x6cd47c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x6cd484` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 110 | `0x6cd484` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 111 | `0x6cd484` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6cd484` | **COPY** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2)` | Direct copy/assignment of a value |
| 113 | `0x6cd484` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6cd484` | **COPY** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2)` | Direct copy/assignment of a value |
| 115 | `0x6cd484` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6cd484` | **COPY** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2)` | Direct copy/assignment of a value |
| 117 | `0x6cd484` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6cd484` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 119 | `0x6cd484` | **INDIRECT** | `(ram, 0x98629c, 2)` | `(ram, 0x98629c, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6cd484` | **COPY** | `(ram, 0x98629c, 2)` | `(ram, 0x98629c, 2)` | Direct copy/assignment of a value |
| 121 | `0x6cd484` | **INDIRECT** | `(ram, 0x9862a2, 2)` | `(ram, 0x9862a2, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6cd484` | **COPY** | `(ram, 0x9862a2, 2)` | `(ram, 0x9862a2, 2)` | Direct copy/assignment of a value |
| 123 | `0x6cd484` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6cd484` | **COPY** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2)` | Direct copy/assignment of a value |
| 125 | `0x6cd484` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6cd484` | **COPY** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2)` | Direct copy/assignment of a value |
| 127 | `0x6cd484` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6cd484` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 129 | `0x6cd488` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x6cd488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6cd48c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 132 | `0x6cd48c` | **CBRANCH** | `` | `(ram, 0x6cd4cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6cd490` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x6cd490` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6cd490` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6cd490` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6cd490` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000375, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6cd494` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6cd494` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6cd494` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6cd494` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000385, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6cd498` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6cd49c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 144 | `0x6cd4a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x6cd4a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000040a, 8), (unique, 0x10000412, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x6cd4a0` | **COPY** | `(unique, 0x1000040a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 147 | `0x6cd4a0` | **COPY** | `(unique, 0x10000412, 8)` | `(unique, 0x10000432, 8)` | Direct copy/assignment of a value |
| 148 | `0x6cd4a0` | **CAST** | `(unique, 0x10000432, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 149 | `0x6cd4a4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000395, 8)` | Load value from memory address |
| 150 | `0x6cd4a4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 151 | `0x6cd4a4` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6cd4a4` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6cd4a4` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6cd4a4` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6cd4a4` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6cd4a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6cd4a8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x6cd4a8` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6cd4a8` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6cd4a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6cd4ac` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 162 | `0x6cd4b0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 163 | `0x6cd4b4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 164 | `0x6cd4b8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 165 | `0x6cd4bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 166 | `0x6cd4bc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 167 | `0x6cd4c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 168 | `0x6cd4c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 169 | `0x6cd4c4` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 170 | `0x6cd4c8` | **BRANCH** | `` | `(ram, 0x6cd4d4, 1)` | Unconditional jump to target address |
| 171 | `0x6cd4d0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x47c35000, 4)` | Direct copy/assignment of a value |
| 172 | `0x6cd4d4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6cd4d8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 174 | `0x6cd4d8` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6cd4d8` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6cd4d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002ef, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6cd4e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 178 | `0x6cd4e8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 179 | `0x6cd4e8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9862ac, 2)` | Zero-extend integer to a larger bit-width |
| 180 | `0x6cd4ec` | **CBRANCH** | `` | `(ram, 0x6cd514, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x6cd4f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x443b8000, 4)` | Floating-point less-than-or-equal |
| 182 | `0x6cd4f8` | **CBRANCH** | `` | `(ram, 0x6cd640, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 183 | `0x6cd4fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 184 | `0x6cd4fc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 185 | `0x6cd500` | **CBRANCH** | `` | `(ram, 0x6cd540, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x6cd50c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x443b8000, 4)` | Floating-point less-than-or-equal |
| 187 | `0x6cd50c` | **CBRANCH** | `` | `(ram, 0x6cd568, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 188 | `0x6cd528` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 189 | `0x6cd528` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(ram, 0x9862ae, 2)` | Zero-extend integer to a larger bit-width |
| 190 | `0x6cd52c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 191 | `0x6cd530` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 192 | `0x6cd530` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100000ea, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x6cd530` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000043a, 8)` | Load value from memory address |
| 194 | `0x6cd530` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(const, 0x0, 8), (const, 0x85dba8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6cd530` | **CAST** | `(unique, 0x1000043a, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 196 | `0x6cd538` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 197 | `0x6cd538` | **CBRANCH** | `` | `(ram, 0x6cd4fc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 198 | `0x6cd54c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 199 | `0x6cd54c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862ae, 2)` | Zero-extend integer to a larger bit-width |
| 200 | `0x6cd554` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 201 | `0x6cd55c` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 202 | `0x6cd55c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100000f2, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x6cd55c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000442, 8)` | Load value from memory address |
| 204 | `0x6cd55c` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8), (const, 0x85dba8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6cd55c` | **CAST** | `(unique, 0x10000442, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 206 | `0x6cd564` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 207 | `0x6cd564` | **CBRANCH** | `` | `(ram, 0x6cd640, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 208 | `0x6cd574` | **CALL** | `` | `(ram, 0x6cd64c, 8), (register, 0x4000, 8)` | Direct function call |
| 209 | `0x6cd574` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 210 | `0x6cd574` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6cd574` | **COPY** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2)` | Direct copy/assignment of a value |
| 212 | `0x6cd574` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6cd574` | **COPY** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2)` | Direct copy/assignment of a value |
| 214 | `0x6cd574` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6cd574` | **COPY** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2)` | Direct copy/assignment of a value |
| 216 | `0x6cd574` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6cd574` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 218 | `0x6cd574` | **INDIRECT** | `(ram, 0x98629c, 2)` | `(ram, 0x98629c, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6cd574` | **COPY** | `(ram, 0x98629c, 2)` | `(ram, 0x98629c, 2)` | Direct copy/assignment of a value |
| 220 | `0x6cd574` | **INDIRECT** | `(ram, 0x9862a2, 2)` | `(ram, 0x9862a2, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6cd574` | **COPY** | `(ram, 0x9862a2, 2)` | `(ram, 0x9862a2, 2)` | Direct copy/assignment of a value |
| 222 | `0x6cd574` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6cd574` | **COPY** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2)` | Direct copy/assignment of a value |
| 224 | `0x6cd574` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6cd574` | **COPY** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2)` | Direct copy/assignment of a value |
| 226 | `0x6cd574` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6cd574` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 228 | `0x6cd584` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 229 | `0x6cd584` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x98629c, 2)` | Zero-extend integer to a larger bit-width |
| 230 | `0x6cd588` | **CBRANCH** | `` | `(ram, 0x6cd5a0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 231 | `0x6cd598` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Unsigned integer less-than-or-equal (<=) |
| 232 | `0x6cd598` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 233 | `0x6cd598` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 234 | `0x6cd598` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862a2, 2)` | Zero-extend integer to a larger bit-width |
| 235 | `0x6cd59c` | **CBRANCH** | `` | `(ram, 0x6cd614, 1), (unique, 0x100000d5, 1)` | Conditional branch based on boolean condition |
| 236 | `0x6cd59c` | **BOOL_AND** | `(unique, 0x100000d5, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean AND |
| 237 | `0x6cd5ac` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x42970000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 238 | `0x6cd5ac` | **CBRANCH** | `` | `(ram, 0x6cd468, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 239 | `0x6cd5b8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41c80000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 240 | `0x6cd5b8` | **CBRANCH** | `` | `(ram, 0x6cd5c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 241 | `0x6cd5c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x1000044a, 8)` | Direct function call |
| 242 | `0x6cd5c0` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6cd5c0` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6cd5c0` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6cd5c0` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6cd5c0` | **INDIRECT** | `(ram, 0x98629c, 2)` | `(ram, 0x98629c, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6cd5c0` | **INDIRECT** | `(ram, 0x9862a2, 2)` | `(ram, 0x9862a2, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6cd5c0` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6cd5c0` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6cd5c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6cd5c0` | **CAST** | `(unique, 0x1000044a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 252 | `0x6cd5c4` | **CBRANCH** | `` | `(ram, 0x6cd468, 1), (unique, 0x10000323, 1)` | Conditional branch based on boolean condition |
| 253 | `0x6cd5c4` | **BOOL_NEGATE** | `(unique, 0x10000323, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 254 | `0x6cd5c8` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x6cd5c8` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x6cd5c8` | **MULTIEQUAL** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (ram, 0x986208, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x6cd5c8` | **MULTIEQUAL** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (ram, 0x986272, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x6cd5c8` | **MULTIEQUAL** | `(ram, 0x98629c, 2)` | `(ram, 0x98629c, 2), (ram, 0x98629c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x6cd5c8` | **MULTIEQUAL** | `(ram, 0x9862a2, 2)` | `(ram, 0x9862a2, 2), (ram, 0x9862a2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x6cd5c8` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x6cd5c8` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x6cd5c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x6cd5d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 264 | `0x6cd5d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b4, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6cd5dc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 266 | `0x6cd5dc` | **CBRANCH** | `` | `(ram, 0x6cd468, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 267 | `0x6cd5e0` | **LOAD** | `(unique, 0x10000452, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 268 | `0x6cd5e0` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x6cd5e0` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x6cd5e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ff, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x6cd5e0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000452, 8)` | Type cast without changing bit representation |
| 272 | `0x6cd5e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 273 | `0x6cd5e4` | **CBRANCH** | `` | `(ram, 0x6cd640, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 274 | `0x6cd5e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000030f, 8)` | Load value from memory address |
| 275 | `0x6cd5e8` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x6cd5e8` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6cd5ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 278 | `0x6cd5f0` | **CBRANCH** | `` | `(ram, 0x6cd640, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 279 | `0x6cd5f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 280 | `0x6cd5f4` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6cd5f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6cd5f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000bf, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 283 | `0x6cd5f8` | **CBRANCH** | `` | `(ram, 0x6cd640, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 284 | `0x6cd5f8` | **INT_RIGHT** | `(unique, 0x100000be, 1)` | `(unique, 0x1000045a, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 285 | `0x6cd5f8` | **INT_AND** | `(unique, 0x100000bf, 1)` | `(unique, 0x100000be, 1), (const, 0x1, 1)` | Bitwise AND |
| 286 | `0x6cd5f8` | **CAST** | `(unique, 0x1000045a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 287 | `0x6cd5fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3244b0, 8), (register, 0x4000, 8)` | Direct function call |
| 288 | `0x6cd5fc` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6cd5fc` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6cd5fc` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6cd5fc` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6cd5fc` | **INDIRECT** | `(ram, 0x98629c, 2)` | `(ram, 0x98629c, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6cd5fc` | **INDIRECT** | `(ram, 0x9862a2, 2)` | `(ram, 0x9862a2, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6cd5fc` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6cd5fc` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6cd5fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6cd600` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 298 | `0x6cd600` | **CBRANCH** | `` | `(ram, 0x6cd468, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 299 | `0x6cd608` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b8c0, 8), (unique, 0x1000045b, 8)` | Direct function call |
| 300 | `0x6cd608` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6cd608` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6cd608` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6cd608` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6cd608` | **INDIRECT** | `(ram, 0x98629c, 2)` | `(ram, 0x98629c, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6cd608` | **INDIRECT** | `(ram, 0x9862a2, 2)` | `(ram, 0x9862a2, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6cd608` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6cd608` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6cd608` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6cd608` | **CAST** | `(unique, 0x1000045b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 310 | `0x6cd60c` | **CBRANCH** | `` | `(ram, 0x6cd468, 1), (unique, 0x100003d1, 1)` | Conditional branch based on boolean condition |
| 311 | `0x6cd60c` | **BOOL_NEGATE** | `(unique, 0x100003d1, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 312 | `0x6cd60c` | **MULTIEQUAL** | `(unique, 0x100003bd, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x6cd60c` | **MULTIEQUAL** | `(unique, 0x100003bf, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x6cd60c` | **MULTIEQUAL** | `(unique, 0x100003c1, 2)` | `(ram, 0x986208, 2), (ram, 0x986208, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x6cd60c` | **MULTIEQUAL** | `(unique, 0x100003c3, 2)` | `(ram, 0x986272, 2), (ram, 0x986272, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x6cd60c` | **MULTIEQUAL** | `(unique, 0x100003c5, 2)` | `(ram, 0x98629c, 2), (ram, 0x98629c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x6cd60c` | **MULTIEQUAL** | `(unique, 0x100003c7, 2)` | `(ram, 0x9862a2, 2), (ram, 0x9862a2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x6cd60c` | **MULTIEQUAL** | `(unique, 0x100003c9, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x6cd60c` | **MULTIEQUAL** | `(unique, 0x100003cb, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x6cd60c` | **MULTIEQUAL** | `(unique, 0x100003cd, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x6cd60c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x6cd620` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x42ab0000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 323 | `0x6cd620` | **CBRANCH** | `` | `(ram, 0x6cd468, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 324 | `0x6cd630` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x420c0000, 4)` | Floating-point less-than-or-equal |
| 325 | `0x6cd630` | **CBRANCH** | `` | `(ram, 0x6cd640, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 326 | `0x6cd638` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x10000463, 8)` | Direct function call |
| 327 | `0x6cd638` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6cd638` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6cd638` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6cd638` | **INDIRECT** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6cd638` | **INDIRECT** | `(ram, 0x98629c, 2)` | `(ram, 0x98629c, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6cd638` | **INDIRECT** | `(ram, 0x9862a2, 2)` | `(ram, 0x9862a2, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6cd638` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6cd638` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6cd638` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6cd638` | **CAST** | `(unique, 0x10000463, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 337 | `0x6cd640` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (unique, 0x100003bd, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x6cd640` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (unique, 0x100003bf, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x6cd640` | **MULTIEQUAL** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (unique, 0x100003c1, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x6cd640` | **MULTIEQUAL** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2), (unique, 0x100003c3, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x6cd640` | **MULTIEQUAL** | `(ram, 0x98629c, 2)` | `(ram, 0x98629c, 2), (unique, 0x100003c5, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x6cd640` | **MULTIEQUAL** | `(ram, 0x9862a2, 2)` | `(ram, 0x9862a2, 2), (unique, 0x100003c7, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x6cd640` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (unique, 0x100003c9, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x6cd640` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (unique, 0x100003cb, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x6cd640` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x100003cd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x6cd648` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 347 | `0x6cd648` | **COPY** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2)` | Direct copy/assignment of a value |
| 348 | `0x6cd648` | **COPY** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2)` | Direct copy/assignment of a value |
| 349 | `0x6cd648` | **COPY** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2)` | Direct copy/assignment of a value |
| 350 | `0x6cd648` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 351 | `0x6cd648` | **COPY** | `(ram, 0x98629c, 2)` | `(ram, 0x98629c, 2)` | Direct copy/assignment of a value |
| 352 | `0x6cd648` | **COPY** | `(ram, 0x9862a2, 2)` | `(ram, 0x9862a2, 2)` | Direct copy/assignment of a value |
| 353 | `0x6cd648` | **COPY** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2)` | Direct copy/assignment of a value |
| 354 | `0x6cd648` | **COPY** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2)` | Direct copy/assignment of a value |
| 355 | `0x6cd648` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 356 | `0x6cd648` | **COPY** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2)` | Direct copy/assignment of a value |
| 357 | `0x6cd648` | **COPY** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2)` | Direct copy/assignment of a value |
| 358 | `0x6cd648` | **COPY** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2)` | Direct copy/assignment of a value |
| 359 | `0x6cd648` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 360 | `0x6cd648` | **COPY** | `(ram, 0x98629c, 2)` | `(ram, 0x98629c, 2)` | Direct copy/assignment of a value |
| 361 | `0x6cd648` | **COPY** | `(ram, 0x9862a2, 2)` | `(ram, 0x9862a2, 2)` | Direct copy/assignment of a value |
| 362 | `0x6cd648` | **COPY** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2)` | Direct copy/assignment of a value |
| 363 | `0x6cd648` | **COPY** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2)` | Direct copy/assignment of a value |
| 364 | `0x6cd648` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 365 | `0x6cd648` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 366 | `0x6cd648` | **COPY** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2)` | Direct copy/assignment of a value |
| 367 | `0x6cd648` | **COPY** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2)` | Direct copy/assignment of a value |
| 368 | `0x6cd648` | **COPY** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2)` | Direct copy/assignment of a value |
| 369 | `0x6cd648` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 370 | `0x6cd648` | **COPY** | `(ram, 0x98629c, 2)` | `(ram, 0x98629c, 2)` | Direct copy/assignment of a value |
| 371 | `0x6cd648` | **COPY** | `(ram, 0x9862a2, 2)` | `(ram, 0x9862a2, 2)` | Direct copy/assignment of a value |
| 372 | `0x6cd648` | **COPY** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2)` | Direct copy/assignment of a value |
| 373 | `0x6cd648` | **COPY** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2)` | Direct copy/assignment of a value |
| 374 | `0x6cd648` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 375 | `0x6cd648` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 376 | `0x6cd648` | **COPY** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2)` | Direct copy/assignment of a value |
| 377 | `0x6cd648` | **COPY** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2)` | Direct copy/assignment of a value |
| 378 | `0x6cd648` | **COPY** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2)` | Direct copy/assignment of a value |
| 379 | `0x6cd648` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 380 | `0x6cd648` | **COPY** | `(ram, 0x98629c, 2)` | `(ram, 0x98629c, 2)` | Direct copy/assignment of a value |
| 381 | `0x6cd648` | **COPY** | `(ram, 0x9862a2, 2)` | `(ram, 0x9862a2, 2)` | Direct copy/assignment of a value |
| 382 | `0x6cd648` | **COPY** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2)` | Direct copy/assignment of a value |
| 383 | `0x6cd648` | **COPY** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2)` | Direct copy/assignment of a value |
| 384 | `0x6cd648` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 385 | `0x6cd648` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 386 | `0x6cd648` | **COPY** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2)` | Direct copy/assignment of a value |
| 387 | `0x6cd648` | **COPY** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2)` | Direct copy/assignment of a value |
| 388 | `0x6cd648` | **COPY** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2)` | Direct copy/assignment of a value |
| 389 | `0x6cd648` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 390 | `0x6cd648` | **COPY** | `(ram, 0x98629c, 2)` | `(ram, 0x98629c, 2)` | Direct copy/assignment of a value |
| 391 | `0x6cd648` | **COPY** | `(ram, 0x9862a2, 2)` | `(ram, 0x9862a2, 2)` | Direct copy/assignment of a value |
| 392 | `0x6cd648` | **COPY** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2)` | Direct copy/assignment of a value |
| 393 | `0x6cd648` | **COPY** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2)` | Direct copy/assignment of a value |
| 394 | `0x6cd648` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 395 | `0x6cd648` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 396 | `0x6cd648` | **COPY** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2)` | Direct copy/assignment of a value |
| 397 | `0x6cd648` | **COPY** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2)` | Direct copy/assignment of a value |
| 398 | `0x6cd648` | **COPY** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2)` | Direct copy/assignment of a value |
| 399 | `0x6cd648` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 400 | `0x6cd648` | **COPY** | `(ram, 0x98629c, 2)` | `(ram, 0x98629c, 2)` | Direct copy/assignment of a value |
| 401 | `0x6cd648` | **COPY** | `(ram, 0x9862a2, 2)` | `(ram, 0x9862a2, 2)` | Direct copy/assignment of a value |
| 402 | `0x6cd648` | **COPY** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2)` | Direct copy/assignment of a value |
| 403 | `0x6cd648` | **COPY** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2)` | Direct copy/assignment of a value |
| 404 | `0x6cd648` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 405 | `0x6cd648` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 406 | `0x6cd648` | **COPY** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2)` | Direct copy/assignment of a value |
| 407 | `0x6cd648` | **COPY** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2)` | Direct copy/assignment of a value |
| 408 | `0x6cd648` | **COPY** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2)` | Direct copy/assignment of a value |
| 409 | `0x6cd648` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 410 | `0x6cd648` | **COPY** | `(ram, 0x98629c, 2)` | `(ram, 0x98629c, 2)` | Direct copy/assignment of a value |
| 411 | `0x6cd648` | **COPY** | `(ram, 0x9862a2, 2)` | `(ram, 0x9862a2, 2)` | Direct copy/assignment of a value |
| 412 | `0x6cd648` | **COPY** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2)` | Direct copy/assignment of a value |
| 413 | `0x6cd648` | **COPY** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2)` | Direct copy/assignment of a value |
| 414 | `0x6cd648` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 415 | `0x6cd648` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 416 | `0x6cd648` | **COPY** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2)` | Direct copy/assignment of a value |
| 417 | `0x6cd648` | **COPY** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2)` | Direct copy/assignment of a value |
| 418 | `0x6cd648` | **COPY** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2)` | Direct copy/assignment of a value |
| 419 | `0x6cd648` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 420 | `0x6cd648` | **COPY** | `(ram, 0x98629c, 2)` | `(ram, 0x98629c, 2)` | Direct copy/assignment of a value |
| 421 | `0x6cd648` | **COPY** | `(ram, 0x9862a2, 2)` | `(ram, 0x9862a2, 2)` | Direct copy/assignment of a value |
| 422 | `0x6cd648` | **COPY** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2)` | Direct copy/assignment of a value |
| 423 | `0x6cd648` | **COPY** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2)` | Direct copy/assignment of a value |
| 424 | `0x6cd648` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 425 | `0x6cd648` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 426 | `0x6cd648` | **COPY** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2)` | Direct copy/assignment of a value |
| 427 | `0x6cd648` | **COPY** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2)` | Direct copy/assignment of a value |
| 428 | `0x6cd648` | **COPY** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2)` | Direct copy/assignment of a value |
| 429 | `0x6cd648` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 430 | `0x6cd648` | **COPY** | `(ram, 0x98629c, 2)` | `(ram, 0x98629c, 2)` | Direct copy/assignment of a value |
| 431 | `0x6cd648` | **COPY** | `(ram, 0x9862a2, 2)` | `(ram, 0x9862a2, 2)` | Direct copy/assignment of a value |
| 432 | `0x6cd648` | **COPY** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2)` | Direct copy/assignment of a value |
| 433 | `0x6cd648` | **COPY** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2)` | Direct copy/assignment of a value |
| 434 | `0x6cd648` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 435 | `0x6cd648` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 436 | `0x6cd648` | **COPY** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2)` | Direct copy/assignment of a value |
| 437 | `0x6cd648` | **COPY** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2)` | Direct copy/assignment of a value |
| 438 | `0x6cd648` | **COPY** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2)` | Direct copy/assignment of a value |
| 439 | `0x6cd648` | **COPY** | `(ram, 0x986272, 2)` | `(ram, 0x986272, 2)` | Direct copy/assignment of a value |
| 440 | `0x6cd648` | **COPY** | `(ram, 0x98629c, 2)` | `(ram, 0x98629c, 2)` | Direct copy/assignment of a value |
| 441 | `0x6cd648` | **COPY** | `(ram, 0x9862a2, 2)` | `(ram, 0x9862a2, 2)` | Direct copy/assignment of a value |
| 442 | `0x6cd648` | **COPY** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2)` | Direct copy/assignment of a value |
| 443 | `0x6cd648` | **COPY** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2)` | Direct copy/assignment of a value |
| 444 | `0x6cd648` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 445 | `0x6cd648` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BOOL_AND | Boolean AND |
| FLOAT_LESS | Floating-point less-than |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar12 | (register, 0x5060, 4) | ? | — | 532 | 539 | 7 |
| fVar12 | (register, 0x5060, 4) | ? | — | 49 | 532 | 483 |
| fVar11 | (register, 0x5040, 4) | ? | — | 517 | 527 | 10 |
| fVar11 | (register, 0x5040, 4) | ? | — | 43 | 517 | 474 |
| fVar10 | (register, 0x5020, 4) | ? | — | 522 | 537 | 15 |
| fVar10 | (register, 0x5020, 4) | ? | — | 37 | 522 | 485 |
| fVar10 | (register, 0x5020, 4) | ? | — | 620 | 1339 | 719 |
| fVar10 | (register, 0x5020, 4) | ? | — | 541 | 1339 | 798 |
| fVar10 | (register, 0x5020, 4) | ? | — | 737 | 1339 | 602 |
| fVar9 | (register, 0x5000, 4) | ? | — | 101 | 116 | 15 |
| fVar9 | (register, 0x5000, 4) | ? | — | 130 | 732 | 602 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 111 | 118 | 7 |
| fVar13 | (register, 0x5080, 4) | ? | — | 96 | 106 | 10 |
| vecCentre | (register, 0x4008, 8) | ? | — | 2003 | 2006 | 3 |
| pObj | (register, 0x4000, 8) | ? | — | 22 | 2313 | 2291 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 877 | 2012 | 1135 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 874 | 2027 | 1153 |
| pCVar1 | (unique, 0x1000040a, 8) | ? | — | 874 | 2300 | 1426 |
| pCVar1 | (unique, 0x10000412, 8) | ? | — | 874 | 2301 | 1427 |
| pCVar1 | (unique, 0x1000041a, 8) | ? | — | 877 | 2302 | 1425 |
| pCVar1 | (unique, 0x10000422, 8) | ? | — | 877 | 2303 | 1426 |
| iVar5 | (register, 0x4000, 4) | ? | — | 400 | 401 | 1 |
| bVar4 | (register, 0x4000, 1) | ? | — | 345 | 2076 | 1731 |
| bVar4 | (register, 0x4000, 1) | ? | — | 2082 | 2114 | 32 |
| bVar4 | (register, 0x4000, 1) | ? | — | 405 | 2114 | 1709 |
| bVar4 | (register, 0x4000, 1) | ? | — | 459 | 2114 | 1655 |
| BVar3 | (register, 0x4000, 1) | ? | — | 22 | 25 | 3 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 549 | 1159 | 610 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 139 | 1146 | 1007 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 466 | 2021 | 1555 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 28 | 2008 | 1980 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 470 | 2023 | 1553 |
| uVar6 | (register, 0x4040, 4) | ? | — | 182 | 1137 | 955 |
| pClump | (register, 0x4000, 8) | ? | — | 374 | 2309 | 1935 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecCentre | CVector * | 1 |
| pObj | CObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar10 | (register, 0x5020, 4) | 0x6cd4d4 | FLOAT_LESSEQUAL@0x6cd564, FLOAT_LESSEQUAL@0x6cd50c |
| pCVar1 | (unique, 0x3b500, 8) | 0x6cd3d0 | PTRSUB@0x6cd3d4, PTRSUB@0x6cd3d4, PTRSUB@0x6cd3d8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6cd4a0 | PTRSUB@0x6cd4a4, PTRSUB@0x6cd4a4, PTRSUB@0x6cd4a8 |
| bVar4 | (register, 0x4000, 1) | 0x6cd60c | BOOL_NEGATE@0x6cd60c |

### SSA Def-Use Graph

Nodes: 34 | Edges: 116

## Decompiler AST

Nodes: 940 | Edges: 939

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cd398 | — |
| block_1 | BlockNode | B1 | 0x6cd3b8 | — |
| block_2 | BlockNode | B2 | 0x6cd3d0 | — |
| block_3 | BlockNode | B3 | 0x6cd3d0 | — |
| block_4 | BlockNode | B4 | 0x6cd488 | — |
| block_5 | BlockNode | B5 | 0x6cd4cc | — |
| block_6 | BlockNode | B6 | 0x6cd490 | — |
| block_7 | BlockNode | B7 | 0x6cd4a0 | — |
| block_8 | BlockNode | B8 | 0x6cd4a0 | — |
| block_9 | BlockNode | B9 | 0x6cd4d4 | — |
| block_10 | BlockNode | B10 | 0x6cd514 | — |
| block_11 | BlockNode | B11 | 0x6cd640 | — |
| block_12 | BlockNode | B12 | 0x6cd4f0 | — |
| block_13 | BlockNode | B13 | 0x6cd640 | — |
| block_14 | BlockNode | B14 | 0x6cd4fc | — |
| block_15 | BlockNode | B15 | 0x6cd540 | — |
| block_16 | BlockNode | B16 | 0x6cd640 | — |
| block_17 | BlockNode | B17 | 0x6cd504 | — |
| block_18 | BlockNode | B18 | 0x6cd568 | — |
| block_19 | BlockNode | B19 | 0x6cd640 | — |
| block_20 | BlockNode | B20 | 0x6cd404 | — |
| block_21 | BlockNode | B21 | 0x6cd41c | — |
| block_22 | BlockNode | B22 | 0x6cd430 | — |
| block_23 | BlockNode | B23 | 0x6cd444 | — |
| block_24 | BlockNode | B24 | 0x6cd458 | — |
| block_25 | BlockNode | B25 | 0x6cd640 | — |
| block_26 | BlockNode | B26 | 0x6cd578 | — |
| block_27 | BlockNode | B27 | 0x6cd58c | — |
| block_28 | BlockNode | B28 | 0x6cd5a0 | — |
| block_29 | BlockNode | B29 | 0x6cd5b0 | — |
| block_30 | BlockNode | B30 | 0x6cd5bc | — |
| block_31 | BlockNode | B31 | 0x6cd5c8 | — |
| block_32 | BlockNode | B32 | 0x6cd5e0 | — |
| block_33 | BlockNode | B33 | 0x6cd640 | — |
| block_34 | BlockNode | B34 | 0x6cd5e8 | — |
| block_35 | BlockNode | B35 | 0x6cd640 | — |
| block_36 | BlockNode | B36 | 0x6cd5f4 | — |
| block_37 | BlockNode | B37 | 0x6cd640 | — |
| block_38 | BlockNode | B38 | 0x6cd5fc | — |
| block_39 | BlockNode | B39 | 0x6cd604 | — |
| block_40 | BlockNode | B40 | 0x6cd614 | — |
| block_41 | BlockNode | B41 | 0x6cd624 | — |
| block_42 | BlockNode | B42 | 0x6cd640 | — |
| block_43 | BlockNode | B43 | 0x6cd634 | — |
| block_44 | BlockNode | B44 | 0x6cd60c | — |
| block_45 | BlockNode | B45 | 0x6cd468 | — |
| block_46 | BlockNode | B46 | 0x6cd640 | — |
| stmt_0 | StmtNode | call | 0x6cd3ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31b470, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6cd3ac | 1 |
| expr_3 | ExprNode | (ram, 0x986204, 2) (ram, 0x986204, 2), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6cd3ac | 2 |
| expr_5 | ExprNode | (ram, 0x986206, 2) (ram, 0x986206, 2), (const, 0x16, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6cd3ac | 3 |
| expr_7 | ExprNode | (ram, 0x986208, 2) (ram, 0x986208, 2), (const, 0x16, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6cd3ac | 4 |
| expr_9 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (const, 0x16, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6cd3ac | 5 |
| expr_11 | ExprNode | (ram, 0x98629c, 2) (ram, 0x98629c, 2), (const, 0x16, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6cd3ac | 6 |
| expr_13 | ExprNode | (ram, 0x9862a2, 2) (ram, 0x9862a2, 2), (const, 0x16, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6cd3ac | 7 |
| expr_15 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (const, 0x16, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6cd3ac | 8 |
| expr_17 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (const, 0x16, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6cd3ac | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6cd3b4 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x6cd3b4 | 11 |
| expr_23 | ExprNode | None (ram, 0x6cd640, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6cd3b8 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6cd3b8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6cd3b8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6cd3b8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6cd3b8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032d, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6cd3bc | 17 |
| expr_35 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6cd3bc | 18 |
| expr_37 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6cd3bc | 19 |
| expr_39 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x1000023f, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6cd3bc | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000033d, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6cd3c0 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000024f, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6cd3c0 | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6cd3c0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6cd3c0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000122, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6cd3c0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6cd3c0 | 26 |
| expr_53 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000122, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6cd3c4 | 27 |
| expr_55 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6cd3c4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000132, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6cd3c4 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000132, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6cd3c8 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6cd3cc | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6cd3d0 | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6cd3d0 | 33 |
| expr_67 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000041a, 8), (unique, 0x10000422, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6cd3d0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6cd3d0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000422, 8) (unique, 0x1000042a, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6cd3d0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6cd3d4 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000034d, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6cd3d4 | 38 |
| expr_77 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6cd3d4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6cd3d4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000152, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6cd3d4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000267, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6cd3d4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6cd3d4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x10000267, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6cd3d4 | 44 |
| expr_89 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000026f, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6cd3d8 | 45 |
| expr_91 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6cd3d8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000162, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6cd3d8 | 47 |
| expr_95 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6cd3d8 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027f, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6cd3dc | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6cd3dc | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6cd3e0 | 51 |
| expr_103 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6cd3e4 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6cd3e8 | 53 |
| expr_107 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6cd3ec | 54 |
| expr_109 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6cd3f0 | 55 |
| expr_111 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6cd3f0 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6cd3f4 | 57 |
| expr_115 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6cd3f4 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6cd3f8 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6cd3fc | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x6cd400 | 61 |
| expr_123 | ExprNode | None (ram, 0x6cd488, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | load | 0x6cd408 | 62 |
| expr_125 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6cd408 | 63 |
| expr_127 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6cd408 | 64 |
| expr_129 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6cd408 | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000028f, 8), (const, 0x32, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6cd414 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6cd414 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x6cd414 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 4) (ram, 0x986204, 2) | — | — |
| stmt_138 | StmtNode | branch | 0x6cd418 | 69 |
| expr_139 | ExprNode | None (ram, 0x6cd458, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6cd428 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6cd428 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 4) (ram, 0x986206, 2) | — | — |
| stmt_144 | StmtNode | branch | 0x6cd42c | 72 |
| expr_145 | ExprNode | None (ram, 0x6cd458, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6cd43c | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6cd43c | 74 |
| expr_149 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x6cd43c | 75 |
| expr_151 | ExprNode | (register, 0x4048, 4) (ram, 0x986208, 2) | — | — |
| stmt_152 | StmtNode | branch | 0x6cd440 | 76 |
| expr_153 | ExprNode | None (ram, 0x6cd458, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6cd450 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6cd450 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 4) (ram, 0x986272, 2) | — | — |
| stmt_158 | StmtNode | branch | 0x6cd454 | 79 |
| expr_159 | ExprNode | None (ram, 0x6cd578, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6cd464 | 80 |
| expr_161 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x42f00000, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x6cd464 | 81 |
| expr_163 | ExprNode | None (ram, 0x6cd640, 1), (unique, 0x2b00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6cd468 | 82 |
| expr_165 | ExprNode | (ram, 0x986204, 2) (ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2)... | — | — |
| stmt_166 | StmtNode | assignment | 0x6cd468 | 83 |
| expr_167 | ExprNode | (ram, 0x986206, 2) (ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2)... | — | — |
| stmt_168 | StmtNode | assignment | 0x6cd468 | 84 |
| expr_169 | ExprNode | (ram, 0x986208, 2) (ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x986208, 2)... | — | — |
| stmt_170 | StmtNode | assignment | 0x6cd468 | 85 |
| expr_171 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2)... | — | — |
| stmt_172 | StmtNode | assignment | 0x6cd468 | 86 |
| expr_173 | ExprNode | (ram, 0x98629c, 2) (ram, 0x98629c, 2), (ram, 0x98629c, 2), (ram, 0x98629c, 2)... | — | — |
| stmt_174 | StmtNode | assignment | 0x6cd468 | 87 |
| expr_175 | ExprNode | (ram, 0x9862a2, 2) (ram, 0x9862a2, 2), (ram, 0x9862a2, 2), (ram, 0x9862a2, 2)... | — | — |
| stmt_176 | StmtNode | assignment | 0x6cd468 | 88 |
| expr_177 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2)... | — | — |
| stmt_178 | StmtNode | assignment | 0x6cd468 | 89 |
| expr_179 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2)... | — | — |
| stmt_180 | StmtNode | assignment | 0x6cd468 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_182 | StmtNode | call | 0x6cd46c | 91 |
| expr_183 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x1000046b, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6cd46c | 92 |
| expr_185 | ExprNode | (ram, 0x986204, 2) (ram, 0x986204, 2), (const, 0xe5, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6cd46c | 93 |
| expr_187 | ExprNode | (ram, 0x986206, 2) (ram, 0x986206, 2), (const, 0xe5, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6cd46c | 94 |
| expr_189 | ExprNode | (ram, 0x986208, 2) (ram, 0x986208, 2), (const, 0xe5, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6cd46c | 95 |
| expr_191 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (const, 0xe5, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6cd46c | 96 |
| expr_193 | ExprNode | (ram, 0x98629c, 2) (ram, 0x98629c, 2), (const, 0xe5, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6cd46c | 97 |
| expr_195 | ExprNode | (ram, 0x9862a2, 2) (ram, 0x9862a2, 2), (const, 0xe5, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6cd46c | 98 |
| expr_197 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (const, 0xe5, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6cd46c | 99 |
| expr_199 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (const, 0xe5, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6cd46c | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe5, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6cd46c | 101 |
| expr_203 | ExprNode | (unique, 0x1000046b, 8) (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | load | 0x6cd470 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003e2, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6cd470 | 103 |
| expr_207 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6cd470 | 104 |
| expr_209 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6cd470 | 105 |
| expr_211 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x1000029f, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6cd470 | 106 |
| expr_213 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x1000036d, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x6cd47c | 107 |
| expr_215 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6cd47c | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | call | 0x6cd484 | 109 |
| expr_219 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | return | 0x6cd484 | 110 |
| expr_221 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6cd484 | 111 |
| expr_223 | ExprNode | (ram, 0x986204, 2) (ram, 0x986204, 2), (const, 0xf9, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6cd484 | 112 |
| expr_225 | ExprNode | (ram, 0x986204, 2) (ram, 0x986204, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x6cd484 | 113 |
| expr_227 | ExprNode | (ram, 0x986206, 2) (ram, 0x986206, 2), (const, 0xf9, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6cd484 | 114 |
| expr_229 | ExprNode | (ram, 0x986206, 2) (ram, 0x986206, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x6cd484 | 115 |
| expr_231 | ExprNode | (ram, 0x986208, 2) (ram, 0x986208, 2), (const, 0xf9, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6cd484 | 116 |
| expr_233 | ExprNode | (ram, 0x986208, 2) (ram, 0x986208, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x6cd484 | 117 |
| expr_235 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (const, 0xf9, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6cd484 | 118 |
| expr_237 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x6cd484 | 119 |
| expr_239 | ExprNode | (ram, 0x98629c, 2) (ram, 0x98629c, 2), (const, 0xf9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6cd484 | 120 |
| expr_241 | ExprNode | (ram, 0x98629c, 2) (ram, 0x98629c, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x6cd484 | 121 |
| expr_243 | ExprNode | (ram, 0x9862a2, 2) (ram, 0x9862a2, 2), (const, 0xf9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6cd484 | 122 |
| expr_245 | ExprNode | (ram, 0x9862a2, 2) (ram, 0x9862a2, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x6cd484 | 123 |
| expr_247 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (const, 0xf9, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6cd484 | 124 |
| expr_249 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x6cd484 | 125 |
| expr_251 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (const, 0xf9, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6cd484 | 126 |
| expr_253 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x6cd484 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf9, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6cd484 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_258 | StmtNode | load | 0x6cd488 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6cd488 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6cd48c | 131 |
| expr_263 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x6cd48c | 132 |
| expr_265 | ExprNode | None (ram, 0x6cd4cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_266 | StmtNode | load | 0x6cd490 | 133 |
| expr_267 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6cd490 | 134 |
| expr_269 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6cd490 | 135 |
| expr_271 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6cd490 | 136 |
| expr_273 | ExprNode | (unique, 0x10000375, 8) (unique, 0x100002a7, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6cd490 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000375, 8), (const, 0x18, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6cd494 | 138 |
| expr_277 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6cd494 | 139 |
| expr_279 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6cd494 | 140 |
| expr_281 | ExprNode | (unique, 0x10000385, 8) (unique, 0x100002b7, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6cd494 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000385, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6cd498 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6cd49c | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x6cd4a0 | 144 |
| expr_289 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x6cd4a0 | 145 |
| expr_291 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000040a, 8), (unique, 0x10000412, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6cd4a0 | 146 |
| expr_293 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6cd4a0 | 147 |
| expr_295 | ExprNode | (unique, 0x10000412, 8) (unique, 0x10000432, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6cd4a0 | 148 |
| expr_297 | ExprNode | (unique, 0x10000432, 8) (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | load | 0x6cd4a4 | 149 |
| expr_299 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000395, 8) | — | — |
| stmt_300 | StmtNode | load | 0x6cd4a4 | 150 |
| expr_301 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6cd4a4 | 151 |
| expr_303 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6cd4a4 | 152 |
| expr_305 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6cd4a4 | 153 |
| expr_307 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6cd4a4 | 154 |
| expr_309 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6cd4a4 | 155 |
| expr_311 | ExprNode | (unique, 0x10000395, 8) (unique, 0x100002c7, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6cd4a4 | 156 |
| expr_313 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002cf, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | load | 0x6cd4a8 | 157 |
| expr_315 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6cd4a8 | 158 |
| expr_317 | ExprNode | (unique, 0x100001da, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6cd4a8 | 159 |
| expr_319 | ExprNode | (unique, 0x100002df, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6cd4a8 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002df, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6cd4ac | 161 |
| expr_323 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6cd4b0 | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6cd4b4 | 163 |
| expr_327 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6cd4b8 | 164 |
| expr_329 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6cd4bc | 165 |
| expr_331 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6cd4bc | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6cd4c0 | 167 |
| expr_335 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6cd4c0 | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6cd4c4 | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x6cd4c8 | 170 |
| expr_341 | ExprNode | None (ram, 0x6cd4d4, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x6cd4d0 | 171 |
| expr_343 | ExprNode | (register, 0x5020, 4) (const, 0x47c35000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6cd4d4 | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_346 | StmtNode | load | 0x6cd4d8 | 173 |
| expr_347 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6cd4d8 | 174 |
| expr_349 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6cd4d8 | 175 |
| expr_351 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6cd4d8 | 176 |
| expr_353 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002ef, 8), (const, 0x32, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6cd4e8 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (register, 0x4040, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6cd4e8 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x6cd4e8 | 179 |
| expr_359 | ExprNode | (register, 0x4050, 4) (ram, 0x9862ac, 2) | — | — |
| stmt_360 | StmtNode | branch | 0x6cd4ec | 180 |
| expr_361 | ExprNode | None (ram, 0x6cd514, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x6cd4f8 | 181 |
| expr_363 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x443b8000, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x6cd4f8 | 182 |
| expr_365 | ExprNode | None (ram, 0x6cd640, 1), (unique, 0x2b00, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x6cd4fc | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (register, 0x4040, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6cd4fc | 184 |
| expr_369 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_370 | StmtNode | branch | 0x6cd500 | 185 |
| expr_371 | ExprNode | None (ram, 0x6cd540, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x6cd50c | 186 |
| expr_373 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (const, 0x443b8000, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x6cd50c | 187 |
| expr_375 | ExprNode | None (ram, 0x6cd568, 1), (unique, 0x2800, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x6cd528 | 188 |
| expr_377 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (register, 0x4040, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6cd528 | 189 |
| expr_379 | ExprNode | (register, 0x4058, 4) (ram, 0x9862ae, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x6cd52c | 190 |
| expr_381 | ExprNode | (register, 0x4058, 8) (register, 0x108, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x6cd530 | 191 |
| expr_383 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6cd530 | 192 |
| expr_385 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100000ea, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_386 | StmtNode | load | 0x6cd530 | 193 |
| expr_387 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000043a, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6cd530 | 194 |
| expr_389 | ExprNode | (unique, 0x100000ea, 8) (const, 0x0, 8), (const, 0x85dba8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6cd530 | 195 |
| expr_391 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6cd538 | 196 |
| expr_393 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x6cd538 | 197 |
| expr_395 | ExprNode | None (ram, 0x6cd4fc, 1), (unique, 0x2800, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x6cd54c | 198 |
| expr_397 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6cd54c | 199 |
| expr_399 | ExprNode | (register, 0x4048, 4) (ram, 0x9862ae, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x6cd554 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x6cd55c | 201 |
| expr_403 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6cd55c | 202 |
| expr_405 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100000f2, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_406 | StmtNode | load | 0x6cd55c | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000442, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6cd55c | 204 |
| expr_409 | ExprNode | (unique, 0x100000f2, 8) (const, 0x0, 8), (const, 0x85dba8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6cd55c | 205 |
| expr_411 | ExprNode | (unique, 0x10000442, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6cd564 | 206 |
| expr_413 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x6cd564 | 207 |
| expr_415 | ExprNode | None (ram, 0x6cd640, 1), (unique, 0x2b00, 1) | — | — |
| stmt_416 | StmtNode | call | 0x6cd574 | 208 |
| expr_417 | ExprNode | None (ram, 0x6cd64c, 8), (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | return | 0x6cd574 | 209 |
| expr_419 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6cd574 | 210 |
| expr_421 | ExprNode | (ram, 0x986204, 2) (ram, 0x986204, 2), (const, 0x27d, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6cd574 | 211 |
| expr_423 | ExprNode | (ram, 0x986204, 2) (ram, 0x986204, 2) | — | — |
| stmt_424 | StmtNode | assignment | 0x6cd574 | 212 |
| expr_425 | ExprNode | (ram, 0x986206, 2) (ram, 0x986206, 2), (const, 0x27d, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6cd574 | 213 |
| expr_427 | ExprNode | (ram, 0x986206, 2) (ram, 0x986206, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x6cd574 | 214 |
| expr_429 | ExprNode | (ram, 0x986208, 2) (ram, 0x986208, 2), (const, 0x27d, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6cd574 | 215 |
| expr_431 | ExprNode | (ram, 0x986208, 2) (ram, 0x986208, 2) | — | — |
| stmt_432 | StmtNode | assignment | 0x6cd574 | 216 |
| expr_433 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2), (const, 0x27d, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6cd574 | 217 |
| expr_435 | ExprNode | (ram, 0x986272, 2) (ram, 0x986272, 2) | — | — |
| stmt_436 | StmtNode | assignment | 0x6cd574 | 218 |
| expr_437 | ExprNode | (ram, 0x98629c, 2) (ram, 0x98629c, 2), (const, 0x27d, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6cd574 | 219 |
| expr_439 | ExprNode | (ram, 0x98629c, 2) (ram, 0x98629c, 2) | — | — |
| stmt_440 | StmtNode | assignment | 0x6cd574 | 220 |
| expr_441 | ExprNode | (ram, 0x9862a2, 2) (ram, 0x9862a2, 2), (const, 0x27d, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6cd574 | 221 |
| expr_443 | ExprNode | (ram, 0x9862a2, 2) (ram, 0x9862a2, 2) | — | — |
| stmt_444 | StmtNode | assignment | 0x6cd574 | 222 |
| expr_445 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (const, 0x27d, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6cd574 | 223 |
| expr_447 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2) | — | — |
| stmt_448 | StmtNode | assignment | 0x6cd574 | 224 |
| expr_449 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (const, 0x27d, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6cd574 | 225 |
| expr_451 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cd3ac | (register, 0x4000, 1) = (ram, 0x31b470, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31b470, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x6cd3ac | (ram, 0x986204, 2) = indirect((ram, 0x986204, 2), (const, 0x16, 4)) | (ram, 0x986204, 2) | (ram, 0x986204, 2), (const, 0x16, 4) | inferred |
| 2 | 0x6cd3ac | (ram, 0x986206, 2) = indirect((ram, 0x986206, 2), (const, 0x16, 4)) | (ram, 0x986206, 2) | (ram, 0x986206, 2), (const, 0x16, 4) | inferred |
| 3 | 0x6cd3ac | (ram, 0x986208, 2) = indirect((ram, 0x986208, 2), (const, 0x16, 4)) | (ram, 0x986208, 2) | (ram, 0x986208, 2), (const, 0x16, 4) | inferred |
| 4 | 0x6cd3ac | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0x16, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0x16, 4) | inferred |
| 5 | 0x6cd3ac | (ram, 0x98629c, 2) = indirect((ram, 0x98629c, 2), (const, 0x16, 4)) | (ram, 0x98629c, 2) | (ram, 0x98629c, 2), (const, 0x16, 4) | inferred |
| 6 | 0x6cd3ac | (ram, 0x9862a2, 2) = indirect((ram, 0x9862a2, 2), (const, 0x16, 4)) | (ram, 0x9862a2, 2) | (ram, 0x9862a2, 2), (const, 0x16, 4) | inferred |
| 7 | 0x6cd3ac | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x16, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x16, 4) | inferred |
| 8 | 0x6cd3ac | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x16, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x16, 4) | inferred |
| 9 | 0x6cd3ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16, 4) | inferred |
| 10 | 0x6cd3b4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 11 | 0x6cd3b4 | if ((unique, 0x31500, 1)) goto (ram, 0x6cd640, 1) |  | (ram, 0x6cd640, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x6cd3b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6cd3b8 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6cd3b8 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6cd3b8 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6cd3b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032d, 8), (const, 0x18, 8) | inferred |
| 17 | 0x6cd3bc | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6cd3bc | (unique, 0x1000023f, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6cd3bc | (unique, 0x1000033d, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6cd3bc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000033d, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6cd3c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000024f, 8) | exact |
| 22 | 0x6cd3c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 23 | 0x6cd3c0 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6cd3c0 | (unique, 0x10000122, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6cd3c0 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6cd3c0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000122, 8), (const, 0x4, 8) | inferred |
| 27 | 0x6cd3c4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x6cd3c4 | (unique, 0x10000132, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6cd3c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000132, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6cd3c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 31 | 0x6cd3cc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6cd3d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 33 | 0x6cd3d0 | (unique, 0x3b500, 8) = phi((unique, 0x1000041a, 8), (unique, 0x10000422, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000041a, 8), (unique, 0x10000422, 8) | inferred |
| 34 | 0x6cd3d0 | (unique, 0x1000041a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000041a, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x6cd3d0 | (unique, 0x10000422, 8) = copy((unique, 0x1000042a, 8)) | (unique, 0x10000422, 8) | (unique, 0x1000042a, 8) | inferred |
| 36 | 0x6cd3d0 | (unique, 0x1000042a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000042a, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x6cd3d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000034d, 8) | exact |
| 38 | 0x6cd3d4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 39 | 0x6cd3d4 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6cd3d4 | (unique, 0x10000152, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6cd3d4 | (unique, 0x10000267, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6cd3d4 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6cd3d4 | (unique, 0x1000034d, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6cd3d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000026f, 8), (const, 0x4, 8) | inferred |
| 45 | 0x6cd3d8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x6cd3d8 | (unique, 0x10000162, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6cd3d8 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6cd3d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027f, 8), (const, 0x8, 8) | inferred |
| 49 | 0x6cd3dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x6cd3dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 51 | 0x6cd3e0 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 52 | 0x6cd3e4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x6cd3e8 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 54 | 0x6cd3ec | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 55 | 0x6cd3f0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x6cd3f0 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 57 | 0x6cd3f4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 58 | 0x6cd3f4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 59 | 0x6cd3f8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 60 | 0x6cd3fc | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 61 | 0x6cd400 | if ((register, 0x108, 1)) goto (ram, 0x6cd488, 1) |  | (ram, 0x6cd488, 1), (register, 0x108, 1) | inferred |
| 62 | 0x6cd408 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 63 | 0x6cd408 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6cd408 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6cd408 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000028f, 8), (const, 0x32, 8) | inferred |
| 66 | 0x6cd414 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 67 | 0x6cd414 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 68 | 0x6cd414 | (register, 0x4048, 4) = int_zext((ram, 0x986204, 2)) | (register, 0x4048, 4) | (ram, 0x986204, 2) | inferred |
| 69 | 0x6cd418 | if ((register, 0x108, 1)) goto (ram, 0x6cd458, 1) |  | (ram, 0x6cd458, 1), (register, 0x108, 1) | inferred |
| 70 | 0x6cd428 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 71 | 0x6cd428 | (register, 0x4048, 4) = int_zext((ram, 0x986206, 2)) | (register, 0x4048, 4) | (ram, 0x986206, 2) | inferred |
| 72 | 0x6cd42c | if ((register, 0x108, 1)) goto (ram, 0x6cd458, 1) |  | (ram, 0x6cd458, 1), (register, 0x108, 1) | inferred |
| 73 | 0x6cd43c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 74 | 0x6cd43c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 75 | 0x6cd43c | (register, 0x4048, 4) = int_zext((ram, 0x986208, 2)) | (register, 0x4048, 4) | (ram, 0x986208, 2) | inferred |
| 76 | 0x6cd440 | if ((register, 0x108, 1)) goto (ram, 0x6cd458, 1) |  | (ram, 0x6cd458, 1), (register, 0x108, 1) | inferred |
| 77 | 0x6cd450 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 78 | 0x6cd450 | (register, 0x4048, 4) = int_zext((ram, 0x986272, 2)) | (register, 0x4048, 4) | (ram, 0x986272, 2) | inferred |
| 79 | 0x6cd454 | if ((register, 0x108, 1)) goto (ram, 0x6cd578, 1) |  | (ram, 0x6cd578, 1), (register, 0x108, 1) | inferred |
| 80 | 0x6cd464 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x42f00000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x42f00000, 4) | inferred |
| 81 | 0x6cd464 | if ((unique, 0x2b00, 1)) goto (ram, 0x6cd640, 1) |  | (ram, 0x6cd640, 1), (unique, 0x2b00, 1) | inferred |
| 82 | 0x6cd468 | (ram, 0x986204, 2) = phi((ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2), (unique, 0x100003bd, 2), (ram, 0x986204, 2)) | (ram, 0x986204, 2) | (ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0... | inferred |
| 83 | 0x6cd468 | (ram, 0x986206, 2) = phi((ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2), (unique, 0x100003bf, 2), (ram, 0x986206, 2)) | (ram, 0x986206, 2) | (ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0... | inferred |
| 84 | 0x6cd468 | (ram, 0x986208, 2) = phi((ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x986208, 2), (unique, 0x100003c1, 2), (ram, 0x986208, 2)) | (ram, 0x986208, 2) | (ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0... | inferred |
| 85 | 0x6cd468 | (ram, 0x986272, 2) = phi((ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (unique, 0x100003c3, 2), (ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0x986272, 2), (ram, 0... | inferred |
| 86 | 0x6cd468 | (ram, 0x98629c, 2) = phi((ram, 0x98629c, 2), (ram, 0x98629c, 2), (ram, 0x98629c, 2), (ram, 0x98629c, 2), (ram, 0x98629c, 2), (unique, 0x100003c5, 2), (ram, 0x98629c, 2)) | (ram, 0x98629c, 2) | (ram, 0x98629c, 2), (ram, 0x98629c, 2), (ram, 0x98629c, 2), (ram, 0... | inferred |
| 87 | 0x6cd468 | (ram, 0x9862a2, 2) = phi((ram, 0x9862a2, 2), (ram, 0x9862a2, 2), (ram, 0x9862a2, 2), (ram, 0x9862a2, 2), (ram, 0x9862a2, 2), (unique, 0x100003c7, 2), (ram, 0x9862a2, 2)) | (ram, 0x9862a2, 2) | (ram, 0x9862a2, 2), (ram, 0x9862a2, 2), (ram, 0x9862a2, 2), (ram, 0... | inferred |
| 88 | 0x6cd468 | (ram, 0x9862ac, 2) = phi((ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (unique, 0x100003c9, 2), (ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0... | inferred |
| 89 | 0x6cd468 | (ram, 0x9862ae, 2) = phi((ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (unique, 0x100003cb, 2), (ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0... | inferred |
| 90 | 0x6cd468 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100003cd, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 91 | 0x6cd46c | (ram, 0x32e6a0, 8)((unique, 0x1000046b, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x1000046b, 8) | inferred |
| 92 | 0x6cd46c | (ram, 0x986204, 2) = indirect((ram, 0x986204, 2), (const, 0xe5, 4)) | (ram, 0x986204, 2) | (ram, 0x986204, 2), (const, 0xe5, 4) | inferred |
| 93 | 0x6cd46c | (ram, 0x986206, 2) = indirect((ram, 0x986206, 2), (const, 0xe5, 4)) | (ram, 0x986206, 2) | (ram, 0x986206, 2), (const, 0xe5, 4) | inferred |
| 94 | 0x6cd46c | (ram, 0x986208, 2) = indirect((ram, 0x986208, 2), (const, 0xe5, 4)) | (ram, 0x986208, 2) | (ram, 0x986208, 2), (const, 0xe5, 4) | inferred |
| 95 | 0x6cd46c | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0xe5, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0xe5, 4) | inferred |
| 96 | 0x6cd46c | (ram, 0x98629c, 2) = indirect((ram, 0x98629c, 2), (const, 0xe5, 4)) | (ram, 0x98629c, 2) | (ram, 0x98629c, 2), (const, 0xe5, 4) | inferred |
| 97 | 0x6cd46c | (ram, 0x9862a2, 2) = indirect((ram, 0x9862a2, 2), (const, 0xe5, 4)) | (ram, 0x9862a2, 2) | (ram, 0x9862a2, 2), (const, 0xe5, 4) | inferred |
| 98 | 0x6cd46c | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0xe5, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0xe5, 4) | inferred |
| 99 | 0x6cd46c | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0xe5, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0xe5, 4) | inferred |
| 100 | 0x6cd46c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe5, 4) | inferred |
| 101 | 0x6cd46c | (unique, 0x1000046b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000046b, 8) | (register, 0x4000, 8) | inferred |
| 102 | 0x6cd470 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003e2, 8) | exact |
| 103 | 0x6cd470 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6cd470 | (unique, 0x1000029f, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6cd470 | (unique, 0x1000036d, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (unique, 0x1000029f, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6cd470 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (unique, 0x1000036d, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6cd47c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x6cd47c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 109 | 0x6cd484 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x6cd484 | return  |  | (const, 0x1, 4) | inferred |
| 111 | 0x6cd484 | (ram, 0x986204, 2) = indirect((ram, 0x986204, 2), (const, 0xf9, 4)) | (ram, 0x986204, 2) | (ram, 0x986204, 2), (const, 0xf9, 4) | inferred |
| 112 | 0x6cd484 | (ram, 0x986204, 2) = copy((ram, 0x986204, 2)) | (ram, 0x986204, 2) | (ram, 0x986204, 2) | inferred |
| 113 | 0x6cd484 | (ram, 0x986206, 2) = indirect((ram, 0x986206, 2), (const, 0xf9, 4)) | (ram, 0x986206, 2) | (ram, 0x986206, 2), (const, 0xf9, 4) | inferred |
| 114 | 0x6cd484 | (ram, 0x986206, 2) = copy((ram, 0x986206, 2)) | (ram, 0x986206, 2) | (ram, 0x986206, 2) | inferred |
| 115 | 0x6cd484 | (ram, 0x986208, 2) = indirect((ram, 0x986208, 2), (const, 0xf9, 4)) | (ram, 0x986208, 2) | (ram, 0x986208, 2), (const, 0xf9, 4) | inferred |
| 116 | 0x6cd484 | (ram, 0x986208, 2) = copy((ram, 0x986208, 2)) | (ram, 0x986208, 2) | (ram, 0x986208, 2) | inferred |
| 117 | 0x6cd484 | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0xf9, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0xf9, 4) | inferred |
| 118 | 0x6cd484 | (ram, 0x986272, 2) = copy((ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2) | inferred |
| 119 | 0x6cd484 | (ram, 0x98629c, 2) = indirect((ram, 0x98629c, 2), (const, 0xf9, 4)) | (ram, 0x98629c, 2) | (ram, 0x98629c, 2), (const, 0xf9, 4) | inferred |
| 120 | 0x6cd484 | (ram, 0x98629c, 2) = copy((ram, 0x98629c, 2)) | (ram, 0x98629c, 2) | (ram, 0x98629c, 2) | inferred |
| 121 | 0x6cd484 | (ram, 0x9862a2, 2) = indirect((ram, 0x9862a2, 2), (const, 0xf9, 4)) | (ram, 0x9862a2, 2) | (ram, 0x9862a2, 2), (const, 0xf9, 4) | inferred |
| 122 | 0x6cd484 | (ram, 0x9862a2, 2) = copy((ram, 0x9862a2, 2)) | (ram, 0x9862a2, 2) | (ram, 0x9862a2, 2) | inferred |
| 123 | 0x6cd484 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0xf9, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0xf9, 4) | inferred |
| 124 | 0x6cd484 | (ram, 0x9862ac, 2) = copy((ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2) | inferred |
| 125 | 0x6cd484 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0xf9, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0xf9, 4) | inferred |
| 126 | 0x6cd484 | (ram, 0x9862ae, 2) = copy((ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2) | inferred |
| 127 | 0x6cd484 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf9, 4) | inferred |
| 128 | 0x6cd484 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 129 | 0x6cd488 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x6cd488 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e8, 8) | inferred |
| 131 | 0x6cd48c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6cd48c | if ((unique, 0x31600, 1)) goto (ram, 0x6cd4cc, 1) |  | (ram, 0x6cd4cc, 1), (unique, 0x31600, 1) | inferred |
| 133 | 0x6cd490 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x6cd490 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6cd490 | (unique, 0x100002a7, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6cd490 | (unique, 0x10000375, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6cd490 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000375, 8), (const, 0x18, 8) | inferred |
| 138 | 0x6cd494 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6cd494 | (unique, 0x100002b7, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6cd494 | (unique, 0x10000385, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (unique, 0x100002b7, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6cd494 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000385, 8), (const, 0x8, 8) | inferred |
| 142 | 0x6cd498 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 143 | 0x6cd49c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6cd4a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 145 | 0x6cd4a0 | (unique, 0x3b500, 8) = phi((unique, 0x1000040a, 8), (unique, 0x10000412, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000040a, 8), (unique, 0x10000412, 8) | inferred |
| 146 | 0x6cd4a0 | (unique, 0x1000040a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000040a, 8) | (unique, 0x23700, 8) | inferred |
| 147 | 0x6cd4a0 | (unique, 0x10000412, 8) = copy((unique, 0x10000432, 8)) | (unique, 0x10000412, 8) | (unique, 0x10000432, 8) | inferred |
| 148 | 0x6cd4a0 | (unique, 0x10000432, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000432, 8) | (unique, 0x23700, 8) | inferred |
| 149 | 0x6cd4a4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000395, 8) | exact |
| 150 | 0x6cd4a4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 151 | 0x6cd4a4 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6cd4a4 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6cd4a4 | (unique, 0x100002c7, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6cd4a4 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 155 | 0x6cd4a4 | (unique, 0x10000395, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (unique, 0x100002c7, 8), (const, 0x0, 8) | inferred |
| 156 | 0x6cd4a4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002cf, 8), (const, 0x4, 8) | inferred |
| 157 | 0x6cd4a8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x6cd4a8 | (unique, 0x100001da, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6cd4a8 | (unique, 0x100002df, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6cd4a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002df, 8), (const, 0x8, 8) | inferred |
| 161 | 0x6cd4ac | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 162 | 0x6cd4b0 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 163 | 0x6cd4b4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 164 | 0x6cd4b8 | (register, 0x5060, 4) = float_sub((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 165 | 0x6cd4bc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 166 | 0x6cd4bc | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 167 | 0x6cd4c0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 168 | 0x6cd4c0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 169 | 0x6cd4c4 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 170 | 0x6cd4c8 | branch((ram, 0x6cd4d4, 1)) |  | (ram, 0x6cd4d4, 1) | inferred |
| 171 | 0x6cd4d0 | (register, 0x5020, 4) = copy((const, 0x47c35000, 4)) | (register, 0x5020, 4) | (const, 0x47c35000, 4) | inferred |
| 172 | 0x6cd4d4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 173 | 0x6cd4d8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 174 | 0x6cd4d8 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x6cd4d8 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 176 | 0x6cd4d8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002ef, 8), (const, 0x32, 8) | inferred |
| 177 | 0x6cd4e8 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4040, 4) | inferred |
| 178 | 0x6cd4e8 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 179 | 0x6cd4e8 | (register, 0x4050, 4) = int_zext((ram, 0x9862ac, 2)) | (register, 0x4050, 4) | (ram, 0x9862ac, 2) | inferred |
| 180 | 0x6cd4ec | if ((register, 0x108, 1)) goto (ram, 0x6cd514, 1) |  | (ram, 0x6cd514, 1), (register, 0x108, 1) | inferred |
| 181 | 0x6cd4f8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x443b8000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x443b8000, 4) | inferred |
| 182 | 0x6cd4f8 | if ((unique, 0x2b00, 1)) goto (ram, 0x6cd640, 1) |  | (ram, 0x6cd640, 1), (unique, 0x2b00, 1) | inferred |
| 183 | 0x6cd4fc | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4040, 4) | inferred |
| 184 | 0x6cd4fc | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 185 | 0x6cd500 | if ((register, 0x108, 1)) goto (ram, 0x6cd540, 1) |  | (ram, 0x6cd540, 1), (register, 0x108, 1) | inferred |
| 186 | 0x6cd50c | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (const, 0x443b8000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (const, 0x443b8000, 4) | inferred |
| 187 | 0x6cd50c | if ((unique, 0x2800, 1)) goto (ram, 0x6cd568, 1) |  | (ram, 0x6cd568, 1), (unique, 0x2800, 1) | inferred |
| 188 | 0x6cd528 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (register, 0x4040, 4) | inferred |
| 189 | 0x6cd528 | (register, 0x4058, 4) = int_zext((ram, 0x9862ae, 2)) | (register, 0x4058, 4) | (ram, 0x9862ae, 2) | inferred |
| 190 | 0x6cd52c | (register, 0x4058, 8) = int_zext((register, 0x108, 1)) | (register, 0x4058, 8) | (register, 0x108, 1) | inferred |
| 191 | 0x6cd530 | (unique, 0x1a5400, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 192 | 0x6cd530 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100000ea, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100000ea, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 193 | 0x6cd530 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000043a, 8) | exact |
| 194 | 0x6cd530 | (unique, 0x100000ea, 8) = ptrsub((const, 0x0, 8), (const, 0x85dba8, 8)) | (unique, 0x100000ea, 8) | (const, 0x0, 8), (const, 0x85dba8, 8) | inferred |
| 195 | 0x6cd530 | (unique, 0x1000043a, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x1000043a, 8) | (unique, 0x1a5600, 8) | inferred |
| 196 | 0x6cd538 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 197 | 0x6cd538 | if ((unique, 0x2800, 1)) goto (ram, 0x6cd4fc, 1) |  | (ram, 0x6cd4fc, 1), (unique, 0x2800, 1) | inferred |
| 198 | 0x6cd54c | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 199 | 0x6cd54c | (register, 0x4048, 4) = int_zext((ram, 0x9862ae, 2)) | (register, 0x4048, 4) | (ram, 0x9862ae, 2) | inferred |
| 200 | 0x6cd554 | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 201 | 0x6cd55c | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 202 | 0x6cd55c | (unique, 0x1a5600, 8) = ptradd((unique, 0x100000f2, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100000f2, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 203 | 0x6cd55c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000442, 8) | exact |
| 204 | 0x6cd55c | (unique, 0x100000f2, 8) = ptrsub((const, 0x0, 8), (const, 0x85dba8, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8), (const, 0x85dba8, 8) | inferred |
| 205 | 0x6cd55c | (unique, 0x10000442, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000442, 8) | (unique, 0x1a5600, 8) | inferred |
| 206 | 0x6cd564 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 207 | 0x6cd564 | if ((unique, 0x2b00, 1)) goto (ram, 0x6cd640, 1) |  | (ram, 0x6cd640, 1), (unique, 0x2b00, 1) | inferred |
| 208 | 0x6cd574 | (ram, 0x6cd64c, 8)((register, 0x4000, 8)) |  | (ram, 0x6cd64c, 8), (register, 0x4000, 8) | inferred |
| 209 | 0x6cd574 | return  |  | (const, 0x0, 8) | inferred |
| 210 | 0x6cd574 | (ram, 0x986204, 2) = indirect((ram, 0x986204, 2), (const, 0x27d, 4)) | (ram, 0x986204, 2) | (ram, 0x986204, 2), (const, 0x27d, 4) | inferred |
| 211 | 0x6cd574 | (ram, 0x986204, 2) = copy((ram, 0x986204, 2)) | (ram, 0x986204, 2) | (ram, 0x986204, 2) | inferred |
| 212 | 0x6cd574 | (ram, 0x986206, 2) = indirect((ram, 0x986206, 2), (const, 0x27d, 4)) | (ram, 0x986206, 2) | (ram, 0x986206, 2), (const, 0x27d, 4) | inferred |
| 213 | 0x6cd574 | (ram, 0x986206, 2) = copy((ram, 0x986206, 2)) | (ram, 0x986206, 2) | (ram, 0x986206, 2) | inferred |
| 214 | 0x6cd574 | (ram, 0x986208, 2) = indirect((ram, 0x986208, 2), (const, 0x27d, 4)) | (ram, 0x986208, 2) | (ram, 0x986208, 2), (const, 0x27d, 4) | inferred |
| 215 | 0x6cd574 | (ram, 0x986208, 2) = copy((ram, 0x986208, 2)) | (ram, 0x986208, 2) | (ram, 0x986208, 2) | inferred |
| 216 | 0x6cd574 | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0x27d, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0x27d, 4) | inferred |
| 217 | 0x6cd574 | (ram, 0x986272, 2) = copy((ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2) | inferred |
| 218 | 0x6cd574 | (ram, 0x98629c, 2) = indirect((ram, 0x98629c, 2), (const, 0x27d, 4)) | (ram, 0x98629c, 2) | (ram, 0x98629c, 2), (const, 0x27d, 4) | inferred |
| 219 | 0x6cd574 | (ram, 0x98629c, 2) = copy((ram, 0x98629c, 2)) | (ram, 0x98629c, 2) | (ram, 0x98629c, 2) | inferred |
| 220 | 0x6cd574 | (ram, 0x9862a2, 2) = indirect((ram, 0x9862a2, 2), (const, 0x27d, 4)) | (ram, 0x9862a2, 2) | (ram, 0x9862a2, 2), (const, 0x27d, 4) | inferred |
| 221 | 0x6cd574 | (ram, 0x9862a2, 2) = copy((ram, 0x9862a2, 2)) | (ram, 0x9862a2, 2) | (ram, 0x9862a2, 2) | inferred |
| 222 | 0x6cd574 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x27d, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x27d, 4) | inferred |
| 223 | 0x6cd574 | (ram, 0x9862ac, 2) = copy((ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2) | inferred |
| 224 | 0x6cd574 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x27d, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x27d, 4) | inferred |
| 225 | 0x6cd574 | (ram, 0x9862ae, 2) = copy((ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2) | inferred |
| 226 | 0x6cd574 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27d, 4) | inferred |
| 227 | 0x6cd574 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 228 | 0x6cd584 | (register, 0x105, 1) = int_less((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 229 | 0x6cd584 | (register, 0x4048, 4) = int_zext((ram, 0x98629c, 2)) | (register, 0x4048, 4) | (ram, 0x98629c, 2) | inferred |
| 230 | 0x6cd588 | if ((register, 0x105, 1)) goto (ram, 0x6cd5a0, 1) |  | (ram, 0x6cd5a0, 1), (register, 0x105, 1) | inferred |
| 231 | 0x6cd598 | (register, 0x105, 1) = int_lessequal((register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 232 | 0x6cd598 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 233 | 0x6cd598 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 234 | 0x6cd598 | (register, 0x4048, 4) = int_zext((ram, 0x9862a2, 2)) | (register, 0x4048, 4) | (ram, 0x9862a2, 2) | inferred |
| 235 | 0x6cd59c | if ((unique, 0x100000d5, 1)) goto (ram, 0x6cd614, 1) |  | (ram, 0x6cd614, 1), (unique, 0x100000d5, 1) | inferred |
| 236 | 0x6cd59c | (unique, 0x100000d5, 1) = bool_and((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x100000d5, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 237 | 0x6cd5ac | (unique, 0x2800, 1) = float_less((const, 0x42970000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x42970000, 4), (register, 0x5000, 4) | inferred |
| 238 | 0x6cd5ac | if ((unique, 0x2800, 1)) goto (ram, 0x6cd468, 1) |  | (ram, 0x6cd468, 1), (unique, 0x2800, 1) | inferred |
| 239 | 0x6cd5b8 | (unique, 0x2b00, 1) = float_less((const, 0x41c80000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x41c80000, 4), (register, 0x5000, 4) | inferred |
| 240 | 0x6cd5b8 | if ((unique, 0x2b00, 1)) goto (ram, 0x6cd5c8, 1) |  | (ram, 0x6cd5c8, 1), (unique, 0x2b00, 1) | inferred |
| 241 | 0x6cd5c0 | (register, 0x4000, 1) = (ram, 0x324f50, 8)((unique, 0x1000044a, 8)) | (register, 0x4000, 1) | (ram, 0x324f50, 8), (unique, 0x1000044a, 8) | inferred |
| 242 | 0x6cd5c0 | (ram, 0x986204, 2) = indirect((ram, 0x986204, 2), (const, 0x159, 4)) | (ram, 0x986204, 2) | (ram, 0x986204, 2), (const, 0x159, 4) | inferred |
| 243 | 0x6cd5c0 | (ram, 0x986206, 2) = indirect((ram, 0x986206, 2), (const, 0x159, 4)) | (ram, 0x986206, 2) | (ram, 0x986206, 2), (const, 0x159, 4) | inferred |
| 244 | 0x6cd5c0 | (ram, 0x986208, 2) = indirect((ram, 0x986208, 2), (const, 0x159, 4)) | (ram, 0x986208, 2) | (ram, 0x986208, 2), (const, 0x159, 4) | inferred |
| 245 | 0x6cd5c0 | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0x159, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0x159, 4) | inferred |
| 246 | 0x6cd5c0 | (ram, 0x98629c, 2) = indirect((ram, 0x98629c, 2), (const, 0x159, 4)) | (ram, 0x98629c, 2) | (ram, 0x98629c, 2), (const, 0x159, 4) | inferred |
| 247 | 0x6cd5c0 | (ram, 0x9862a2, 2) = indirect((ram, 0x9862a2, 2), (const, 0x159, 4)) | (ram, 0x9862a2, 2) | (ram, 0x9862a2, 2), (const, 0x159, 4) | inferred |
| 248 | 0x6cd5c0 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x159, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x159, 4) | inferred |
| 249 | 0x6cd5c0 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x159, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x159, 4) | inferred |
| 250 | 0x6cd5c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x159, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x159, 4) | inferred |
| 251 | 0x6cd5c0 | (unique, 0x1000044a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000044a, 8) | (register, 0x4000, 8) | inferred |
| 252 | 0x6cd5c4 | if ((unique, 0x10000323, 1)) goto (ram, 0x6cd468, 1) |  | (ram, 0x6cd468, 1), (unique, 0x10000323, 1) | inferred |
| 253 | 0x6cd5c4 | (unique, 0x10000323, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000323, 1) | (register, 0x4000, 1) | inferred |
| 254 | 0x6cd5c8 | (ram, 0x986204, 2) = phi((ram, 0x986204, 2), (ram, 0x986204, 2)) | (ram, 0x986204, 2) | (ram, 0x986204, 2), (ram, 0x986204, 2) | inferred |
| 255 | 0x6cd5c8 | (ram, 0x986206, 2) = phi((ram, 0x986206, 2), (ram, 0x986206, 2)) | (ram, 0x986206, 2) | (ram, 0x986206, 2), (ram, 0x986206, 2) | inferred |
| 256 | 0x6cd5c8 | (ram, 0x986208, 2) = phi((ram, 0x986208, 2), (ram, 0x986208, 2)) | (ram, 0x986208, 2) | (ram, 0x986208, 2), (ram, 0x986208, 2) | inferred |
| 257 | 0x6cd5c8 | (ram, 0x986272, 2) = phi((ram, 0x986272, 2), (ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (ram, 0x986272, 2) | inferred |
| 258 | 0x6cd5c8 | (ram, 0x98629c, 2) = phi((ram, 0x98629c, 2), (ram, 0x98629c, 2)) | (ram, 0x98629c, 2) | (ram, 0x98629c, 2), (ram, 0x98629c, 2) | inferred |
| 259 | 0x6cd5c8 | (ram, 0x9862a2, 2) = phi((ram, 0x9862a2, 2), (ram, 0x9862a2, 2)) | (ram, 0x9862a2, 2) | (ram, 0x9862a2, 2), (ram, 0x9862a2, 2) | inferred |
| 260 | 0x6cd5c8 | (ram, 0x9862ac, 2) = phi((ram, 0x9862ac, 2), (ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | inferred |
| 261 | 0x6cd5c8 | (ram, 0x9862ae, 2) = phi((ram, 0x9862ae, 2), (ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | inferred |
| 262 | 0x6cd5c8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 263 | 0x6cd5d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 264 | 0x6cd5d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b4, 8) | inferred |
| 265 | 0x6cd5dc | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 266 | 0x6cd5dc | if ((unique, 0x1d00, 1)) goto (ram, 0x6cd468, 1) |  | (ram, 0x6cd468, 1), (unique, 0x1d00, 1) | inferred |
| 267 | 0x6cd5e0 | (unique, 0x10000452, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000452, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 268 | 0x6cd5e0 | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x6cd5e0 | (unique, 0x100002ff, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 270 | 0x6cd5e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ff, 8), (const, 0x20, 8) | inferred |
| 271 | 0x6cd5e0 | (register, 0x4000, 8) = cast((unique, 0x10000452, 8)) | (register, 0x4000, 8) | (unique, 0x10000452, 8) | inferred |
| 272 | 0x6cd5e4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 273 | 0x6cd5e4 | if ((unique, 0x31600, 1)) goto (ram, 0x6cd640, 1) |  | (ram, 0x6cd640, 1), (unique, 0x31600, 1) | inferred |
| 274 | 0x6cd5e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000030f, 8) | exact |
| 275 | 0x6cd5e8 | (unique, 0x10000212, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 276 | 0x6cd5e8 | (unique, 0x1000030f, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 277 | 0x6cd5ec | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 278 | 0x6cd5f0 | if ((register, 0x108, 1)) goto (ram, 0x6cd640, 1) |  | (ram, 0x6cd640, 1), (register, 0x108, 1) | inferred |
| 279 | 0x6cd5f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 280 | 0x6cd5f4 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 281 | 0x6cd5f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021a, 8), (const, 0x2, 8) | inferred |
| 282 | 0x6cd5f8 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000bf, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000bf, 1), (const, 0x0, 1) | inferred |
| 283 | 0x6cd5f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6cd640, 1) |  | (ram, 0x6cd640, 1), (unique, 0x30c00, 1) | inferred |
| 284 | 0x6cd5f8 | (unique, 0x100000be, 1) = int_right((unique, 0x1000045a, 1), (const, 0x6, 4)) | (unique, 0x100000be, 1) | (unique, 0x1000045a, 1), (const, 0x6, 4) | inferred |
| 285 | 0x6cd5f8 | (unique, 0x100000bf, 1) = int_and((unique, 0x100000be, 1), (const, 0x1, 1)) | (unique, 0x100000bf, 1) | (unique, 0x100000be, 1), (const, 0x1, 1) | inferred |
| 286 | 0x6cd5f8 | (unique, 0x1000045a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000045a, 1) | (unique, 0x4a100, 1) | inferred |
| 287 | 0x6cd5fc | (register, 0x4000, 4) = (ram, 0x3244b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3244b0, 8), (register, 0x4000, 8) | inferred |
| 288 | 0x6cd5fc | (ram, 0x986204, 2) = indirect((ram, 0x986204, 2), (const, 0x190, 4)) | (ram, 0x986204, 2) | (ram, 0x986204, 2), (const, 0x190, 4) | inferred |
| 289 | 0x6cd5fc | (ram, 0x986206, 2) = indirect((ram, 0x986206, 2), (const, 0x190, 4)) | (ram, 0x986206, 2) | (ram, 0x986206, 2), (const, 0x190, 4) | inferred |
| 290 | 0x6cd5fc | (ram, 0x986208, 2) = indirect((ram, 0x986208, 2), (const, 0x190, 4)) | (ram, 0x986208, 2) | (ram, 0x986208, 2), (const, 0x190, 4) | inferred |
| 291 | 0x6cd5fc | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0x190, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0x190, 4) | inferred |
| 292 | 0x6cd5fc | (ram, 0x98629c, 2) = indirect((ram, 0x98629c, 2), (const, 0x190, 4)) | (ram, 0x98629c, 2) | (ram, 0x98629c, 2), (const, 0x190, 4) | inferred |
| 293 | 0x6cd5fc | (ram, 0x9862a2, 2) = indirect((ram, 0x9862a2, 2), (const, 0x190, 4)) | (ram, 0x9862a2, 2) | (ram, 0x9862a2, 2), (const, 0x190, 4) | inferred |
| 294 | 0x6cd5fc | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x190, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x190, 4) | inferred |
| 295 | 0x6cd5fc | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x190, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x190, 4) | inferred |
| 296 | 0x6cd5fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x190, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x190, 4) | inferred |
| 297 | 0x6cd600 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 298 | 0x6cd600 | if ((unique, 0x31500, 1)) goto (ram, 0x6cd468, 1) |  | (ram, 0x6cd468, 1), (unique, 0x31500, 1) | inferred |
| 299 | 0x6cd608 | (register, 0x4000, 1) = (ram, 0x32b8c0, 8)((unique, 0x1000045b, 8)) | (register, 0x4000, 1) | (ram, 0x32b8c0, 8), (unique, 0x1000045b, 8) | inferred |
| 300 | 0x6cd608 | (ram, 0x986204, 2) = indirect((ram, 0x986204, 2), (const, 0x195, 4)) | (ram, 0x986204, 2) | (ram, 0x986204, 2), (const, 0x195, 4) | inferred |
| 301 | 0x6cd608 | (ram, 0x986206, 2) = indirect((ram, 0x986206, 2), (const, 0x195, 4)) | (ram, 0x986206, 2) | (ram, 0x986206, 2), (const, 0x195, 4) | inferred |
| 302 | 0x6cd608 | (ram, 0x986208, 2) = indirect((ram, 0x986208, 2), (const, 0x195, 4)) | (ram, 0x986208, 2) | (ram, 0x986208, 2), (const, 0x195, 4) | inferred |
| 303 | 0x6cd608 | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0x195, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0x195, 4) | inferred |
| 304 | 0x6cd608 | (ram, 0x98629c, 2) = indirect((ram, 0x98629c, 2), (const, 0x195, 4)) | (ram, 0x98629c, 2) | (ram, 0x98629c, 2), (const, 0x195, 4) | inferred |
| 305 | 0x6cd608 | (ram, 0x9862a2, 2) = indirect((ram, 0x9862a2, 2), (const, 0x195, 4)) | (ram, 0x9862a2, 2) | (ram, 0x9862a2, 2), (const, 0x195, 4) | inferred |
| 306 | 0x6cd608 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x195, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x195, 4) | inferred |
| 307 | 0x6cd608 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x195, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x195, 4) | inferred |
| 308 | 0x6cd608 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x195, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x195, 4) | inferred |
| 309 | 0x6cd608 | (unique, 0x1000045b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000045b, 8) | (register, 0x4000, 8) | inferred |
| 310 | 0x6cd60c | if ((unique, 0x100003d1, 1)) goto (ram, 0x6cd468, 1) |  | (ram, 0x6cd468, 1), (unique, 0x100003d1, 1) | inferred |
| 311 | 0x6cd60c | (unique, 0x100003d1, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100003d1, 1) | (register, 0x4000, 1) | inferred |
| 312 | 0x6cd60c | (unique, 0x100003bd, 2) = phi((ram, 0x986204, 2), (ram, 0x986204, 2)) | (unique, 0x100003bd, 2) | (ram, 0x986204, 2), (ram, 0x986204, 2) | inferred |
| 313 | 0x6cd60c | (unique, 0x100003bf, 2) = phi((ram, 0x986206, 2), (ram, 0x986206, 2)) | (unique, 0x100003bf, 2) | (ram, 0x986206, 2), (ram, 0x986206, 2) | inferred |
| 314 | 0x6cd60c | (unique, 0x100003c1, 2) = phi((ram, 0x986208, 2), (ram, 0x986208, 2)) | (unique, 0x100003c1, 2) | (ram, 0x986208, 2), (ram, 0x986208, 2) | inferred |
| 315 | 0x6cd60c | (unique, 0x100003c3, 2) = phi((ram, 0x986272, 2), (ram, 0x986272, 2)) | (unique, 0x100003c3, 2) | (ram, 0x986272, 2), (ram, 0x986272, 2) | inferred |
| 316 | 0x6cd60c | (unique, 0x100003c5, 2) = phi((ram, 0x98629c, 2), (ram, 0x98629c, 2)) | (unique, 0x100003c5, 2) | (ram, 0x98629c, 2), (ram, 0x98629c, 2) | inferred |
| 317 | 0x6cd60c | (unique, 0x100003c7, 2) = phi((ram, 0x9862a2, 2), (ram, 0x9862a2, 2)) | (unique, 0x100003c7, 2) | (ram, 0x9862a2, 2), (ram, 0x9862a2, 2) | inferred |
| 318 | 0x6cd60c | (unique, 0x100003c9, 2) = phi((ram, 0x9862ac, 2), (ram, 0x9862ac, 2)) | (unique, 0x100003c9, 2) | (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | inferred |
| 319 | 0x6cd60c | (unique, 0x100003cb, 2) = phi((ram, 0x9862ae, 2), (ram, 0x9862ae, 2)) | (unique, 0x100003cb, 2) | (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | inferred |
| 320 | 0x6cd60c | (unique, 0x100003cd, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100003cd, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 321 | 0x6cd60c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 322 | 0x6cd620 | (unique, 0x2800, 1) = float_less((const, 0x42ab0000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x42ab0000, 4), (register, 0x5000, 4) | inferred |
| 323 | 0x6cd620 | if ((unique, 0x2800, 1)) goto (ram, 0x6cd468, 1) |  | (ram, 0x6cd468, 1), (unique, 0x2800, 1) | inferred |
| 324 | 0x6cd630 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x420c0000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x420c0000, 4) | inferred |
| 325 | 0x6cd630 | if ((unique, 0x2b00, 1)) goto (ram, 0x6cd640, 1) |  | (ram, 0x6cd640, 1), (unique, 0x2b00, 1) | inferred |
| 326 | 0x6cd638 | (register, 0x4000, 1) = (ram, 0x324f50, 8)((unique, 0x10000463, 8)) | (register, 0x4000, 1) | (ram, 0x324f50, 8), (unique, 0x10000463, 8) | inferred |
| 327 | 0x6cd638 | (ram, 0x986204, 2) = indirect((ram, 0x986204, 2), (const, 0x1cb, 4)) | (ram, 0x986204, 2) | (ram, 0x986204, 2), (const, 0x1cb, 4) | inferred |
| 328 | 0x6cd638 | (ram, 0x986206, 2) = indirect((ram, 0x986206, 2), (const, 0x1cb, 4)) | (ram, 0x986206, 2) | (ram, 0x986206, 2), (const, 0x1cb, 4) | inferred |
| 329 | 0x6cd638 | (ram, 0x986208, 2) = indirect((ram, 0x986208, 2), (const, 0x1cb, 4)) | (ram, 0x986208, 2) | (ram, 0x986208, 2), (const, 0x1cb, 4) | inferred |
| 330 | 0x6cd638 | (ram, 0x986272, 2) = indirect((ram, 0x986272, 2), (const, 0x1cb, 4)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (const, 0x1cb, 4) | inferred |
| 331 | 0x6cd638 | (ram, 0x98629c, 2) = indirect((ram, 0x98629c, 2), (const, 0x1cb, 4)) | (ram, 0x98629c, 2) | (ram, 0x98629c, 2), (const, 0x1cb, 4) | inferred |
| 332 | 0x6cd638 | (ram, 0x9862a2, 2) = indirect((ram, 0x9862a2, 2), (const, 0x1cb, 4)) | (ram, 0x9862a2, 2) | (ram, 0x9862a2, 2), (const, 0x1cb, 4) | inferred |
| 333 | 0x6cd638 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x1cb, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x1cb, 4) | inferred |
| 334 | 0x6cd638 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x1cb, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x1cb, 4) | inferred |
| 335 | 0x6cd638 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cb, 4) | inferred |
| 336 | 0x6cd638 | (unique, 0x10000463, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000463, 8) | (register, 0x4000, 8) | inferred |
| 337 | 0x6cd640 | (ram, 0x986204, 2) = phi((ram, 0x986204, 2), (unique, 0x100003bd, 2)) | (ram, 0x986204, 2) | (ram, 0x986204, 2), (unique, 0x100003bd, 2) | inferred |
| 338 | 0x6cd640 | (ram, 0x986206, 2) = phi((ram, 0x986206, 2), (unique, 0x100003bf, 2)) | (ram, 0x986206, 2) | (ram, 0x986206, 2), (unique, 0x100003bf, 2) | inferred |
| 339 | 0x6cd640 | (ram, 0x986208, 2) = phi((ram, 0x986208, 2), (unique, 0x100003c1, 2)) | (ram, 0x986208, 2) | (ram, 0x986208, 2), (unique, 0x100003c1, 2) | inferred |
| 340 | 0x6cd640 | (ram, 0x986272, 2) = phi((ram, 0x986272, 2), (unique, 0x100003c3, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2), (unique, 0x100003c3, 2) | inferred |
| 341 | 0x6cd640 | (ram, 0x98629c, 2) = phi((ram, 0x98629c, 2), (unique, 0x100003c5, 2)) | (ram, 0x98629c, 2) | (ram, 0x98629c, 2), (unique, 0x100003c5, 2) | inferred |
| 342 | 0x6cd640 | (ram, 0x9862a2, 2) = phi((ram, 0x9862a2, 2), (unique, 0x100003c7, 2)) | (ram, 0x9862a2, 2) | (ram, 0x9862a2, 2), (unique, 0x100003c7, 2) | inferred |
| 343 | 0x6cd640 | (ram, 0x9862ac, 2) = phi((ram, 0x9862ac, 2), (unique, 0x100003c9, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (unique, 0x100003c9, 2) | inferred |
| 344 | 0x6cd640 | (ram, 0x9862ae, 2) = phi((ram, 0x9862ae, 2), (unique, 0x100003cb, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (unique, 0x100003cb, 2) | inferred |
| 345 | 0x6cd640 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x100003cd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x100003cd, 4) | inferred |
| 346 | 0x6cd648 | return  |  | (const, 0x0, 8) | inferred |
| 347 | 0x6cd648 | (ram, 0x986204, 2) = copy((ram, 0x986204, 2)) | (ram, 0x986204, 2) | (ram, 0x986204, 2) | inferred |
| 348 | 0x6cd648 | (ram, 0x986206, 2) = copy((ram, 0x986206, 2)) | (ram, 0x986206, 2) | (ram, 0x986206, 2) | inferred |
| 349 | 0x6cd648 | (ram, 0x986208, 2) = copy((ram, 0x986208, 2)) | (ram, 0x986208, 2) | (ram, 0x986208, 2) | inferred |
| 350 | 0x6cd648 | (ram, 0x986272, 2) = copy((ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2) | inferred |
| 351 | 0x6cd648 | (ram, 0x98629c, 2) = copy((ram, 0x98629c, 2)) | (ram, 0x98629c, 2) | (ram, 0x98629c, 2) | inferred |
| 352 | 0x6cd648 | (ram, 0x9862a2, 2) = copy((ram, 0x9862a2, 2)) | (ram, 0x9862a2, 2) | (ram, 0x9862a2, 2) | inferred |
| 353 | 0x6cd648 | (ram, 0x9862ac, 2) = copy((ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2) | inferred |
| 354 | 0x6cd648 | (ram, 0x9862ae, 2) = copy((ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2) | inferred |
| 355 | 0x6cd648 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 356 | 0x6cd648 | (ram, 0x986204, 2) = copy((ram, 0x986204, 2)) | (ram, 0x986204, 2) | (ram, 0x986204, 2) | inferred |
| 357 | 0x6cd648 | (ram, 0x986206, 2) = copy((ram, 0x986206, 2)) | (ram, 0x986206, 2) | (ram, 0x986206, 2) | inferred |
| 358 | 0x6cd648 | (ram, 0x986208, 2) = copy((ram, 0x986208, 2)) | (ram, 0x986208, 2) | (ram, 0x986208, 2) | inferred |
| 359 | 0x6cd648 | (ram, 0x986272, 2) = copy((ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2) | inferred |
| 360 | 0x6cd648 | (ram, 0x98629c, 2) = copy((ram, 0x98629c, 2)) | (ram, 0x98629c, 2) | (ram, 0x98629c, 2) | inferred |
| 361 | 0x6cd648 | (ram, 0x9862a2, 2) = copy((ram, 0x9862a2, 2)) | (ram, 0x9862a2, 2) | (ram, 0x9862a2, 2) | inferred |
| 362 | 0x6cd648 | (ram, 0x9862ac, 2) = copy((ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2) | inferred |
| 363 | 0x6cd648 | (ram, 0x9862ae, 2) = copy((ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2) | inferred |
| 364 | 0x6cd648 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 365 | 0x6cd648 | return  |  | (const, 0x0, 8) | inferred |
| 366 | 0x6cd648 | (ram, 0x986204, 2) = copy((ram, 0x986204, 2)) | (ram, 0x986204, 2) | (ram, 0x986204, 2) | inferred |
| 367 | 0x6cd648 | (ram, 0x986206, 2) = copy((ram, 0x986206, 2)) | (ram, 0x986206, 2) | (ram, 0x986206, 2) | inferred |
| 368 | 0x6cd648 | (ram, 0x986208, 2) = copy((ram, 0x986208, 2)) | (ram, 0x986208, 2) | (ram, 0x986208, 2) | inferred |
| 369 | 0x6cd648 | (ram, 0x986272, 2) = copy((ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2) | inferred |
| 370 | 0x6cd648 | (ram, 0x98629c, 2) = copy((ram, 0x98629c, 2)) | (ram, 0x98629c, 2) | (ram, 0x98629c, 2) | inferred |
| 371 | 0x6cd648 | (ram, 0x9862a2, 2) = copy((ram, 0x9862a2, 2)) | (ram, 0x9862a2, 2) | (ram, 0x9862a2, 2) | inferred |
| 372 | 0x6cd648 | (ram, 0x9862ac, 2) = copy((ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2) | inferred |
| 373 | 0x6cd648 | (ram, 0x9862ae, 2) = copy((ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2) | inferred |
| 374 | 0x6cd648 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 375 | 0x6cd648 | return  |  | (const, 0x0, 8) | inferred |
| 376 | 0x6cd648 | (ram, 0x986204, 2) = copy((ram, 0x986204, 2)) | (ram, 0x986204, 2) | (ram, 0x986204, 2) | inferred |
| 377 | 0x6cd648 | (ram, 0x986206, 2) = copy((ram, 0x986206, 2)) | (ram, 0x986206, 2) | (ram, 0x986206, 2) | inferred |
| 378 | 0x6cd648 | (ram, 0x986208, 2) = copy((ram, 0x986208, 2)) | (ram, 0x986208, 2) | (ram, 0x986208, 2) | inferred |
| 379 | 0x6cd648 | (ram, 0x986272, 2) = copy((ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2) | inferred |
| 380 | 0x6cd648 | (ram, 0x98629c, 2) = copy((ram, 0x98629c, 2)) | (ram, 0x98629c, 2) | (ram, 0x98629c, 2) | inferred |
| 381 | 0x6cd648 | (ram, 0x9862a2, 2) = copy((ram, 0x9862a2, 2)) | (ram, 0x9862a2, 2) | (ram, 0x9862a2, 2) | inferred |
| 382 | 0x6cd648 | (ram, 0x9862ac, 2) = copy((ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2) | inferred |
| 383 | 0x6cd648 | (ram, 0x9862ae, 2) = copy((ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2) | inferred |
| 384 | 0x6cd648 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 385 | 0x6cd648 | return  |  | (const, 0x0, 8) | inferred |
| 386 | 0x6cd648 | (ram, 0x986204, 2) = copy((ram, 0x986204, 2)) | (ram, 0x986204, 2) | (ram, 0x986204, 2) | inferred |
| 387 | 0x6cd648 | (ram, 0x986206, 2) = copy((ram, 0x986206, 2)) | (ram, 0x986206, 2) | (ram, 0x986206, 2) | inferred |
| 388 | 0x6cd648 | (ram, 0x986208, 2) = copy((ram, 0x986208, 2)) | (ram, 0x986208, 2) | (ram, 0x986208, 2) | inferred |
| 389 | 0x6cd648 | (ram, 0x986272, 2) = copy((ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2) | inferred |
| 390 | 0x6cd648 | (ram, 0x98629c, 2) = copy((ram, 0x98629c, 2)) | (ram, 0x98629c, 2) | (ram, 0x98629c, 2) | inferred |
| 391 | 0x6cd648 | (ram, 0x9862a2, 2) = copy((ram, 0x9862a2, 2)) | (ram, 0x9862a2, 2) | (ram, 0x9862a2, 2) | inferred |
| 392 | 0x6cd648 | (ram, 0x9862ac, 2) = copy((ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2) | inferred |
| 393 | 0x6cd648 | (ram, 0x9862ae, 2) = copy((ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2) | inferred |
| 394 | 0x6cd648 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 395 | 0x6cd648 | return  |  | (const, 0x0, 8) | inferred |
| 396 | 0x6cd648 | (ram, 0x986204, 2) = copy((ram, 0x986204, 2)) | (ram, 0x986204, 2) | (ram, 0x986204, 2) | inferred |
| 397 | 0x6cd648 | (ram, 0x986206, 2) = copy((ram, 0x986206, 2)) | (ram, 0x986206, 2) | (ram, 0x986206, 2) | inferred |
| 398 | 0x6cd648 | (ram, 0x986208, 2) = copy((ram, 0x986208, 2)) | (ram, 0x986208, 2) | (ram, 0x986208, 2) | inferred |
| 399 | 0x6cd648 | (ram, 0x986272, 2) = copy((ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2) | inferred |
| 400 | 0x6cd648 | (ram, 0x98629c, 2) = copy((ram, 0x98629c, 2)) | (ram, 0x98629c, 2) | (ram, 0x98629c, 2) | inferred |
| 401 | 0x6cd648 | (ram, 0x9862a2, 2) = copy((ram, 0x9862a2, 2)) | (ram, 0x9862a2, 2) | (ram, 0x9862a2, 2) | inferred |
| 402 | 0x6cd648 | (ram, 0x9862ac, 2) = copy((ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2) | inferred |
| 403 | 0x6cd648 | (ram, 0x9862ae, 2) = copy((ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2) | inferred |
| 404 | 0x6cd648 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 405 | 0x6cd648 | return  |  | (const, 0x0, 8) | inferred |
| 406 | 0x6cd648 | (ram, 0x986204, 2) = copy((ram, 0x986204, 2)) | (ram, 0x986204, 2) | (ram, 0x986204, 2) | inferred |
| 407 | 0x6cd648 | (ram, 0x986206, 2) = copy((ram, 0x986206, 2)) | (ram, 0x986206, 2) | (ram, 0x986206, 2) | inferred |
| 408 | 0x6cd648 | (ram, 0x986208, 2) = copy((ram, 0x986208, 2)) | (ram, 0x986208, 2) | (ram, 0x986208, 2) | inferred |
| 409 | 0x6cd648 | (ram, 0x986272, 2) = copy((ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2) | inferred |
| 410 | 0x6cd648 | (ram, 0x98629c, 2) = copy((ram, 0x98629c, 2)) | (ram, 0x98629c, 2) | (ram, 0x98629c, 2) | inferred |
| 411 | 0x6cd648 | (ram, 0x9862a2, 2) = copy((ram, 0x9862a2, 2)) | (ram, 0x9862a2, 2) | (ram, 0x9862a2, 2) | inferred |
| 412 | 0x6cd648 | (ram, 0x9862ac, 2) = copy((ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2) | inferred |
| 413 | 0x6cd648 | (ram, 0x9862ae, 2) = copy((ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2) | inferred |
| 414 | 0x6cd648 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 415 | 0x6cd648 | return  |  | (const, 0x0, 8) | inferred |
| 416 | 0x6cd648 | (ram, 0x986204, 2) = copy((ram, 0x986204, 2)) | (ram, 0x986204, 2) | (ram, 0x986204, 2) | inferred |
| 417 | 0x6cd648 | (ram, 0x986206, 2) = copy((ram, 0x986206, 2)) | (ram, 0x986206, 2) | (ram, 0x986206, 2) | inferred |
| 418 | 0x6cd648 | (ram, 0x986208, 2) = copy((ram, 0x986208, 2)) | (ram, 0x986208, 2) | (ram, 0x986208, 2) | inferred |
| 419 | 0x6cd648 | (ram, 0x986272, 2) = copy((ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2) | inferred |
| 420 | 0x6cd648 | (ram, 0x98629c, 2) = copy((ram, 0x98629c, 2)) | (ram, 0x98629c, 2) | (ram, 0x98629c, 2) | inferred |
| 421 | 0x6cd648 | (ram, 0x9862a2, 2) = copy((ram, 0x9862a2, 2)) | (ram, 0x9862a2, 2) | (ram, 0x9862a2, 2) | inferred |
| 422 | 0x6cd648 | (ram, 0x9862ac, 2) = copy((ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2) | inferred |
| 423 | 0x6cd648 | (ram, 0x9862ae, 2) = copy((ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2) | inferred |
| 424 | 0x6cd648 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 425 | 0x6cd648 | return  |  | (const, 0x0, 8) | inferred |
| 426 | 0x6cd648 | (ram, 0x986204, 2) = copy((ram, 0x986204, 2)) | (ram, 0x986204, 2) | (ram, 0x986204, 2) | inferred |
| 427 | 0x6cd648 | (ram, 0x986206, 2) = copy((ram, 0x986206, 2)) | (ram, 0x986206, 2) | (ram, 0x986206, 2) | inferred |
| 428 | 0x6cd648 | (ram, 0x986208, 2) = copy((ram, 0x986208, 2)) | (ram, 0x986208, 2) | (ram, 0x986208, 2) | inferred |
| 429 | 0x6cd648 | (ram, 0x986272, 2) = copy((ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2) | inferred |
| 430 | 0x6cd648 | (ram, 0x98629c, 2) = copy((ram, 0x98629c, 2)) | (ram, 0x98629c, 2) | (ram, 0x98629c, 2) | inferred |
| 431 | 0x6cd648 | (ram, 0x9862a2, 2) = copy((ram, 0x9862a2, 2)) | (ram, 0x9862a2, 2) | (ram, 0x9862a2, 2) | inferred |
| 432 | 0x6cd648 | (ram, 0x9862ac, 2) = copy((ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2) | inferred |
| 433 | 0x6cd648 | (ram, 0x9862ae, 2) = copy((ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2) | inferred |
| 434 | 0x6cd648 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 435 | 0x6cd648 | return  |  | (const, 0x0, 8) | inferred |
| 436 | 0x6cd648 | (ram, 0x986204, 2) = copy((ram, 0x986204, 2)) | (ram, 0x986204, 2) | (ram, 0x986204, 2) | inferred |
| 437 | 0x6cd648 | (ram, 0x986206, 2) = copy((ram, 0x986206, 2)) | (ram, 0x986206, 2) | (ram, 0x986206, 2) | inferred |
| 438 | 0x6cd648 | (ram, 0x986208, 2) = copy((ram, 0x986208, 2)) | (ram, 0x986208, 2) | (ram, 0x986208, 2) | inferred |
| 439 | 0x6cd648 | (ram, 0x986272, 2) = copy((ram, 0x986272, 2)) | (ram, 0x986272, 2) | (ram, 0x986272, 2) | inferred |
| 440 | 0x6cd648 | (ram, 0x98629c, 2) = copy((ram, 0x98629c, 2)) | (ram, 0x98629c, 2) | (ram, 0x98629c, 2) | inferred |
| 441 | 0x6cd648 | (ram, 0x9862a2, 2) = copy((ram, 0x9862a2, 2)) | (ram, 0x9862a2, 2) | (ram, 0x9862a2, 2) | inferred |
| 442 | 0x6cd648 | (ram, 0x9862ac, 2) = copy((ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2) | inferred |
| 443 | 0x6cd648 | (ram, 0x9862ae, 2) = copy((ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2) | inferred |
| 444 | 0x6cd648 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 445 | 0x6cd648 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x6cd398\n0x6cd3b4"]
    BB1["Block 1\n0x6cd3b8\n0x6cd3d0"]
    BB2["Block 2\n0x6cd3d0\n0x6cd3d0"]
    BB3["Block 3\n0x6cd3d0\n0x6cd400"]
    BB4["Block 4\n0x6cd488\n0x6cd48c"]
    BB5["Block 5\n0x6cd4cc\n0x6cd4d0"]
    BB6["Block 6\n0x6cd490\n0x6cd4a0"]
    BB7["Block 7\n0x6cd4a0\n0x6cd4a0"]
    BB8["Block 8\n0x6cd4a0\n0x6cd4c8"]
    BB9["Block 9\n0x6cd4d4\n0x6cd4ec"]
    BB10["Block 10\n0x6cd514\n0x6cd538"]
    BB11["Block 11\n0x6cd640\n0x6cd648"]
    BB12["Block 12\n0x6cd4f0\n0x6cd4f8"]
    BB13["Block 13\n0x6cd640\n0x6cd648"]
    BB14["Block 14\n0x6cd4fc\n0x6cd500"]
    BB15["Block 15\n0x6cd540\n0x6cd564"]
    BB16["Block 16\n0x6cd640\n0x6cd648"]
    BB17["Block 17\n0x6cd504\n0x6cd50c"]
    BB18["Block 18\n0x6cd568\n0x6cd574"]
    BB19["Block 19\n0x6cd640\n0x6cd648"]
    BB20["Block 20\n0x6cd404\n0x6cd418"]
    BB21["Block 21\n0x6cd41c\n0x6cd42c"]
    BB22["Block 22\n0x6cd430\n0x6cd440"]
    BB23["Block 23\n0x6cd444\n0x6cd454"]
    BB24["Block 24\n0x6cd458\n0x6cd464"]
    BB25["Block 25\n0x6cd640\n0x6cd648"]
    BB26["Block 26\n0x6cd578\n0x6cd588"]
    BB27["Block 27\n0x6cd58c\n0x6cd59c"]
    BB28["Block 28\n0x6cd5a0\n0x6cd5ac"]
    BB29["Block 29\n0x6cd5b0\n0x6cd5b8"]
    BB30["Block 30\n0x6cd5bc\n0x6cd5c4"]
    BB31["Block 31\n0x6cd5c8\n0x6cd5dc"]
    BB32["Block 32\n0x6cd5e0\n0x6cd5e4"]
    BB33["Block 33\n0x6cd640\n0x6cd648"]
    BB34["Block 34\n0x6cd5e8\n0x6cd5f0"]
    BB35["Block 35\n0x6cd640\n0x6cd648"]
    BB36["Block 36\n0x6cd5f4\n0x6cd5f8"]
    BB37["Block 37\n0x6cd640\n0x6cd648"]
    BB38["Block 38\n0x6cd5fc\n0x6cd600"]
    BB39["Block 39\n0x6cd604\n0x6cd60c"]
    BB40["Block 40\n0x6cd614\n0x6cd620"]
    BB41["Block 41\n0x6cd624\n0x6cd630"]
    BB42["Block 42\n0x6cd640\n0x6cd648"]
    BB43["Block 43\n0x6cd634\n0x6cd63c"]
    BB44["Block 44\n0x6cd60c\n0x6cd60c"]
    BB45["Block 45\n0x6cd468\n0x6cd484"]
    BB46["Block 46\n0x6cd640\n0x6cd648"]
    BB0 -->|"branch false"| BB46
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB20
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB46
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB46
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB46
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB46
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB45
    BB24 -->|"branch true"| BB46
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB40
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB45
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB45
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB45
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB46
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB46
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB46
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB45
    BB39 -->|"fallthrough"| BB44
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB45
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB46
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cd398 | 0x6cd3b4 | 0 | 2 |
| 1 | 0x6cd3b8 | 0x6cd3d0 | 1 | 2 |
| 2 | 0x6cd3d0 | 0x6cd3d0 | 1 | 1 |
| 3 | 0x6cd3d0 | 0x6cd400 | 2 | 2 |
| 4 | 0x6cd488 | 0x6cd48c | 1 | 2 |
| 5 | 0x6cd4cc | 0x6cd4d0 | 1 | 1 |
| 6 | 0x6cd490 | 0x6cd4a0 | 1 | 2 |
| 7 | 0x6cd4a0 | 0x6cd4a0 | 1 | 1 |
| 8 | 0x6cd4a0 | 0x6cd4c8 | 2 | 1 |
| 9 | 0x6cd4d4 | 0x6cd4ec | 2 | 2 |
| 10 | 0x6cd514 | 0x6cd538 | 1 | 2 |
| 11 | 0x6cd640 | 0x6cd648 | 1 | 0 |
| 12 | 0x6cd4f0 | 0x6cd4f8 | 1 | 2 |
| 13 | 0x6cd640 | 0x6cd648 | 1 | 0 |
| 14 | 0x6cd4fc | 0x6cd500 | 2 | 2 |
| 15 | 0x6cd540 | 0x6cd564 | 1 | 2 |
| 16 | 0x6cd640 | 0x6cd648 | 1 | 0 |
| 17 | 0x6cd504 | 0x6cd50c | 1 | 2 |
| 18 | 0x6cd568 | 0x6cd574 | 2 | 0 |
| 19 | 0x6cd640 | 0x6cd648 | 1 | 0 |
| 20 | 0x6cd404 | 0x6cd418 | 1 | 2 |
| 21 | 0x6cd41c | 0x6cd42c | 1 | 2 |
| 22 | 0x6cd430 | 0x6cd440 | 1 | 2 |
| 23 | 0x6cd444 | 0x6cd454 | 1 | 2 |
| 24 | 0x6cd458 | 0x6cd464 | 4 | 2 |
| 25 | 0x6cd640 | 0x6cd648 | 1 | 0 |
| 26 | 0x6cd578 | 0x6cd588 | 1 | 2 |
| 27 | 0x6cd58c | 0x6cd59c | 1 | 2 |
| 28 | 0x6cd5a0 | 0x6cd5ac | 2 | 2 |
| 29 | 0x6cd5b0 | 0x6cd5b8 | 1 | 2 |
| 30 | 0x6cd5bc | 0x6cd5c4 | 1 | 2 |
| 31 | 0x6cd5c8 | 0x6cd5dc | 2 | 2 |
| 32 | 0x6cd5e0 | 0x6cd5e4 | 1 | 2 |
| 33 | 0x6cd640 | 0x6cd648 | 1 | 0 |
| 34 | 0x6cd5e8 | 0x6cd5f0 | 1 | 2 |
| 35 | 0x6cd640 | 0x6cd648 | 1 | 0 |
| 36 | 0x6cd5f4 | 0x6cd5f8 | 1 | 2 |
| 37 | 0x6cd640 | 0x6cd648 | 1 | 0 |
| 38 | 0x6cd5fc | 0x6cd600 | 1 | 2 |
| 39 | 0x6cd604 | 0x6cd60c | 1 | 1 |
| 40 | 0x6cd614 | 0x6cd620 | 1 | 2 |
| 41 | 0x6cd624 | 0x6cd630 | 1 | 2 |
| 42 | 0x6cd640 | 0x6cd648 | 1 | 0 |
| 43 | 0x6cd634 | 0x6cd63c | 1 | 1 |
| 44 | 0x6cd60c | 0x6cd60c | 2 | 2 |
| 45 | 0x6cd468 | 0x6cd484 | 7 | 0 |
| 46 | 0x6cd640 | 0x6cd648 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x6cd398\n0x6cd3b7"]
    BB1["Block 1\n0x6cd3b8\n0x6cd403"]
    BB2["Block 2\n0x6cd404\n0x6cd41b"]
    BB3["Block 3\n0x6cd41c\n0x6cd42f"]
    BB4["Block 4\n0x6cd430\n0x6cd443"]
    BB5["Block 5\n0x6cd444\n0x6cd457"]
    BB6["Block 6\n0x6cd458\n0x6cd467"]
    BB7["Block 7\n0x6cd468\n0x6cd487"]
    BB8["Block 8\n0x6cd488\n0x6cd48f"]
    BB9["Block 9\n0x6cd490\n0x6cd4cb"]
    BB10["Block 10\n0x6cd4cc\n0x6cd4d3"]
    BB11["Block 11\n0x6cd4d4\n0x6cd4ef"]
    BB12["Block 12\n0x6cd4f0\n0x6cd4fb"]
    BB13["Block 13\n0x6cd4fc\n0x6cd503"]
    BB14["Block 14\n0x6cd504\n0x6cd50f"]
    BB15["Block 15\n0x6cd510\n0x6cd513"]
    BB16["Block 16\n0x6cd514\n0x6cd53b"]
    BB17["Block 17\n0x6cd53c\n0x6cd53f"]
    BB18["Block 18\n0x6cd540\n0x6cd567"]
    BB19["Block 19\n0x6cd568\n0x6cd577"]
    BB20["Block 20\n0x6cd578\n0x6cd58b"]
    BB21["Block 21\n0x6cd58c\n0x6cd59f"]
    BB22["Block 22\n0x6cd5a0\n0x6cd5af"]
    BB23["Block 23\n0x6cd5b0\n0x6cd5bb"]
    BB24["Block 24\n0x6cd5bc\n0x6cd5c7"]
    BB25["Block 25\n0x6cd5c8\n0x6cd5df"]
    BB26["Block 26\n0x6cd5e0\n0x6cd5e7"]
    BB27["Block 27\n0x6cd5e8\n0x6cd5f3"]
    BB28["Block 28\n0x6cd5f4\n0x6cd5fb"]
    BB29["Block 29\n0x6cd5fc\n0x6cd603"]
    BB30["Block 30\n0x6cd604\n0x6cd60f"]
    BB31["Block 31\n0x6cd610\n0x6cd613"]
    BB32["Block 32\n0x6cd614\n0x6cd623"]
    BB33["Block 33\n0x6cd624\n0x6cd633"]
    BB34["Block 34\n0x6cd634\n0x6cd63f"]
    BB35["Block 35\n0x6cd640\n0x6cd64b"]
    BB0 -->|"CONDITIONAL JUMP"| BB35
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB35
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB35
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB35
    BB16 -->|"CONDITIONAL JUMP"| BB13
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB35
    BB18 -->|"CONDITIONAL JUMP"| BB35
    BB18 -->|"FALL THROUGH"| BB19
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB32
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB7
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB7
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB7
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB35
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB35
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB35
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB7
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB7
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB35
    BB32 -->|"CONDITIONAL JUMP"| BB7
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB7
    BB34 -->|"FALL THROUGH"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cd398 | 0x6cd3b7 | 8 |
| 1 | 0x6cd3b8 | 0x6cd403 | 19 |
| 2 | 0x6cd404 | 0x6cd41b | 6 |
| 3 | 0x6cd41c | 0x6cd42f | 5 |
| 4 | 0x6cd430 | 0x6cd443 | 5 |
| 5 | 0x6cd444 | 0x6cd457 | 5 |
| 6 | 0x6cd458 | 0x6cd467 | 4 |
| 7 | 0x6cd468 | 0x6cd487 | 8 |
| 8 | 0x6cd488 | 0x6cd48f | 2 |
| 9 | 0x6cd490 | 0x6cd4cb | 15 |
| 10 | 0x6cd4cc | 0x6cd4d3 | 2 |
| 11 | 0x6cd4d4 | 0x6cd4ef | 7 |
| 12 | 0x6cd4f0 | 0x6cd4fb | 3 |
| 13 | 0x6cd4fc | 0x6cd503 | 2 |
| 14 | 0x6cd504 | 0x6cd50f | 3 |
| 15 | 0x6cd510 | 0x6cd513 | 1 |
| 16 | 0x6cd514 | 0x6cd53b | 10 |
| 17 | 0x6cd53c | 0x6cd53f | 1 |
| 18 | 0x6cd540 | 0x6cd567 | 10 |
| 19 | 0x6cd568 | 0x6cd577 | 4 |
| 20 | 0x6cd578 | 0x6cd58b | 5 |
| 21 | 0x6cd58c | 0x6cd59f | 5 |
| 22 | 0x6cd5a0 | 0x6cd5af | 4 |
| 23 | 0x6cd5b0 | 0x6cd5bb | 3 |
| 24 | 0x6cd5bc | 0x6cd5c7 | 3 |
| 25 | 0x6cd5c8 | 0x6cd5df | 6 |
| 26 | 0x6cd5e0 | 0x6cd5e7 | 2 |
| 27 | 0x6cd5e8 | 0x6cd5f3 | 3 |
| 28 | 0x6cd5f4 | 0x6cd5fb | 2 |
| 29 | 0x6cd5fc | 0x6cd603 | 2 |
| 30 | 0x6cd604 | 0x6cd60f | 3 |
| 31 | 0x6cd610 | 0x6cd613 | 1 |
| 32 | 0x6cd614 | 0x6cd623 | 4 |
| 33 | 0x6cd624 | 0x6cd633 | 4 |
| 34 | 0x6cd634 | 0x6cd63f | 3 |
| 35 | 0x6cd640 | 0x6cd64b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 9 | 10 |
| 9 | 12 |
| 9 | 14 |
| 14 | 15 |
| 14 | 17 |
| 14 | 18 |
| 3 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 20 | 24 |
| 23 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 34 |
| 34 | 36 |
| 36 | 38 |
| 38 | 39 |
| 27 | 40 |
| 40 | 41 |
| 41 | 43 |
| 26 | 44 |
| 20 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecCentre | CVector * |
| parameter | pObj | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b470, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x6cd64c, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x324f50, 8) |
| call_arg | callee: (ram, 0x3244b0, 8) |
| call_arg | callee: (ram, 0x32b8c0, 8) |
| call_arg | callee: (ram, 0x324f50, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ManageObject["ManageObject"]
    ManagePopulation_caller["ManagePopulation"]
    ManagePopulation_caller --> ManageObject
    ManageAllPopulation_caller["ManageAllPopulation"]
    ManageAllPopulation_caller --> ManageObject
    CanBeDeleted_callee["CanBeDeleted"]
    ManageObject -->|"call"| CanBeDeleted_callee
    Remove_callee["Remove"]
    ManageObject -->|"call"| Remove_callee
    None_callee[""]
    ManageObject --->|"indirect"| None_callee
    ConvertToDummyObject_callee["ConvertToDummyObject"]
    ManageObject -->|"call"| ConvertToDummyObject_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    ManageObject -->|"call"| GetIsOnScreen_callee
    GetClumpAlpha_callee["GetClumpAlpha"]
    ManageObject -->|"call"| GetClumpAlpha_callee
    IsVisible_callee["IsVisible"]
    ManageObject -->|"call"| IsVisible_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    ManageObject -->|"call"| GetIsOnScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ManagePopulation` | `CPopulation` | `0x6cb840` |
| `ManageAllPopulation` | `CPopulation` | `0x6cdca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanBeDeleted` | `CObject` | `0x31b470` | `0x6cd3ac` | No | Yes | CanBeDeleted |
| `Remove` | `CWorld` | `0x32e6a0` | `0x6cd46c` | No | Yes | Remove |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x6cd484` | Yes | No |  |
| `ConvertToDummyObject` | `CPopulation` | `0x6cd64c` | `0x6cd574` | No | No |  |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x6cd5c0` | No | Yes | GetIsOnScreen |
| `GetClumpAlpha` | `CVisibilityPlugins` | `0x3244b0` | `0x6cd5fc` | No | Yes | GetClumpAlpha |
| `IsVisible` | `CEntity` | `0x32b8c0` | `0x6cd608` | No | Yes | IsVisible |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x6cd638` | No | Yes | GetIsOnScreen |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e3a8` | — | — | INDIRECTION | No | Yes |
| `0x8e8698` | — | — | DATA | No | Yes |
| `0x6cb920` | CPopulation::ManagePopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cdd8c` | CPopulation::ManageAllPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPopulation::ManageObject | CPopulation | WRITE | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

