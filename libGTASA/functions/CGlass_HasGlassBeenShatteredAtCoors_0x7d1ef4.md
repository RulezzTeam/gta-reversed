# Function: `HasGlassBeenShatteredAtCoors`

> **Qualified Name:** `CGlass::HasGlassBeenShatteredAtCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d1ef4` |
| **Signature** | `bool HasGlassBeenShatteredAtCoors(float CoorsX, float CoorsY, float CoorsZ)` |
| **Return Type** | `bool` |
| **Namespace** | `CGlass` |
| **Class** | `CGlass` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 200 |
| **Body Range** | `0x7d1ef4` .. `0x7d2213` |

## Function Metadata

**Comment:**

glass.cpp:1771
DWARF DIE: 123ab9f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d1ef4
 * Qualified namespace: CGlass
 * Class / struct (namespace): CGlass
 * Signature: bool HasGlassBeenShatteredAtCoors(float CoorsX, float CoorsY, float CoorsZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: bool | bool
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: int | int
 */

/* glass.cpp:1771
   DWARF DIE: 123ab9f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGlass::HasGlassBeenShatteredAtCoors(float CoorsX,float CoorsY,float CoorsZ)

{
  bool bVar1;
  float *pfVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  void *pvVar11;
  CPtrNode *pCVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  
                    /* Unresolved local var: float ClosestDist@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: Int32 nRight@[???]
                       Unresolved local var: Int32 nTop@[???]
                       Unresolved local var: Int32 nBottom@[???]
                       Unresolved local var: Int32 LoopY@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: CEntity * pNearestGlassEnt@[???]
                       Unresolved local var: Int32 nLeft@[???]
                       Unresolved local var: Int32 LoopX@[???] */
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  iVar8 = (int)((CoorsX + 30.0) / 50.0 + 60.0);
  iVar10 = (int)((CoorsY + 30.0) / 50.0 + 60.0);
  if (0x76 < iVar8) {
    iVar8 = 0x77;
  }
  uVar9 = (uint)((CoorsY + -30.0) / 50.0 + 60.0);
  if (0x76 < iVar10) {
    iVar10 = 0x77;
  }
  uVar9 = uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU);
  if (CWorld::ms_nCurrentScanCode == 0xffff) {
    CWorld::ClearScanCodes();
    CWorld::ms_nCurrentScanCode = 1;
  }
  else {
    CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
  }
  if ((int)uVar9 <= iVar10) {
    uVar6 = (uint)((CoorsX + -30.0) / 50.0 + 60.0);
    pvVar11 = (void *)0x0;
    fVar15 = 20.0;
    uVar6 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
    do {
      if ((int)uVar6 <= iVar8) {
        uVar7 = uVar9;
        if (0x76 < (int)uVar9) {
          uVar7 = 0x77;
        }
        uVar13 = uVar6;
        do {
                    /* Begin: lexical_block_1
                       Unresolved local var: CSector * sector@[???]
                       Unresolved local var: CRepeatSector * rsector@[???]
                       Begin: inline void FindWindowSectorList(CPtrList * list, float *
                       pClosestDist, CEntity * * ppNearestGlassEnt, float CoorsX, float CoorsY,
                       float CoorsZ)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          pCVar12 = CWorld::ms_aRepeatSectors[uVar13 & 0xf | (uVar9 & 0xf) << 4].m_ptrListArray[2].
                    super_CPtrList.m_pHead;
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
          uVar5 = uVar13;
          if (0x76 < (int)uVar13) {
            uVar5 = 0x77;
          }
          while (pCVar12 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1_0_1
                       Unresolved local var: CEntity * pEntity@[???] */
            pvVar3 = pCVar12->m_pVoid;
            pCVar12 = pCVar12->m_pNext;
                    /* Begin: inline bool IsObjectGlass(CEntity * pEntity)
                       Unresolved local var: CAtomicModelInfo * pModel@[???]
                       Begin: inline bool GetIsTypeObject(CEntity * this) */
            if ((*(byte *)((long)pvVar3 + 0x5a) & 7) == 4) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
              uVar4 = (*CModelInfo::ms_modelInfoPtrs[*(short *)((long)pvVar3 + 0x32)]->
                        _vptr_CBaseModelInfo[2])();
                    /* Begin: inline uint32 GetIsCodeGlass(CAtomicModelInfo * this) */
              if ((((ulong)uVar4 != 0) &&
                  ((*(ushort *)((ulong)uVar4 + 0x2c) & 0x7000 | 0x800) == 0x2800)) &&
                 (*(uint16 *)((long)pvVar3 + 0x48) != CWorld::ms_nCurrentScanCode)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                *(uint16 *)((long)pvVar3 + 0x48) = CWorld::ms_nCurrentScanCode;
                pfVar2 = (float *)((long)pvVar3 + 8);
                if (*(long *)((long)pvVar3 + 0x18) != 0) {
                  pfVar2 = (float *)(*(long *)((long)pvVar3 + 0x18) + 0x30);
                }
                fVar14 = SQRT((CoorsY - pfVar2[1]) * (CoorsY - pfVar2[1]) +
                              (CoorsX - *pfVar2) * (CoorsX - *pfVar2) +
                              (CoorsZ - pfVar2[2]) * (CoorsZ - pfVar2[2]));
                if (fVar14 < fVar15) {
                  pvVar11 = pvVar3;
                  fVar15 = fVar14;
                }
              }
            }
          }
                    /* Begin: inline void FindWindowSectorList(CPtrList * list, float *
                       pClosestDist, CEntity * * ppNearestGlassEnt, float CoorsX, float CoorsY,
                       float CoorsZ)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
          pCVar12 = CWorld::ms_aSectors[uVar5 + uVar7 * 0x78].m_dummyPtrListArray.super_CPtrList.
                    m_pHead;
          while (pCVar12 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1_3_1
                       Unresolved local var: CEntity * pEntity@[???] */
            pvVar3 = pCVar12->m_pVoid;
            pCVar12 = pCVar12->m_pNext;
                    /* Begin: inline bool IsObjectGlass(CEntity * pEntity)
                       Unresolved local var: CAtomicModelInfo * pModel@[???]
                       Begin: inline bool GetIsTypeObject(CEntity * this) */
            if ((*(byte *)((long)pvVar3 + 0x5a) & 7) == 4) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
              uVar5 = (*CModelInfo::ms_modelInfoPtrs[*(short *)((long)pvVar3 + 0x32)]->
                        _vptr_CBaseModelInfo[2])();
                    /* Begin: inline uint32 GetIsCodeGlass(CAtomicModelInfo * this) */
              if ((((ulong)uVar5 != 0) &&
                  ((*(ushort *)((ulong)uVar5 + 0x2c) & 0x7000 | 0x800) == 0x2800)) &&
                 (*(uint16 *)((long)pvVar3 + 0x48) != CWorld::ms_nCurrentScanCode)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                *(uint16 *)((long)pvVar3 + 0x48) = CWorld::ms_nCurrentScanCode;
                pfVar2 = (float *)((long)pvVar3 + 8);
                if (*(long *)((long)pvVar3 + 0x18) != 0) {
                  pfVar2 = (float *)(*(long *)((long)pvVar3 + 0x18) + 0x30);
                }
                fVar14 = SQRT((CoorsY - pfVar2[1]) * (CoorsY - pfVar2[1]) +
                              (CoorsX - *pfVar2) * (CoorsX - *pfVar2) +
                              (CoorsZ - pfVar2[2]) * (CoorsZ - pfVar2[2]));
                if (fVar14 < fVar15) {
                  pvVar11 = pvVar3;
                  fVar15 = fVar14;
                }
              }
            }
          }
          bVar1 = (int)uVar13 < iVar8;
          uVar13 = uVar13 + 1;
        } while (bVar1);
      }
      bVar1 = (int)uVar9 < iVar10;
      uVar9 = uVar9 + 1;
    } while (bVar1);
                    /* Begin: inline bool GetIsTypeDummy(CEntity * this) */
    if ((pvVar11 != (void *)0x0) && ((*(byte *)((long)pvVar11 + 0x5a) & 7) != 5)) {
      return (bool)(*(byte *)((long)pvVar11 + 0x1a4) >> 5 & 1);
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d1f44` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point addition |
| 1 | `0x7d1f48` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 2 | `0x7d1f50` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x41f00000, 4)` | Floating-point addition |
| 3 | `0x7d1f54` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 4 | `0x7d1f5c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xc1f00000, 4)` | Floating-point addition |
| 5 | `0x7d1f64` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 6 | `0x7d1f68` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 7 | `0x7d1f70` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point division |
| 8 | `0x7d1f74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 9 | `0x7d1f7c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 10 | `0x7d1f80` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 11 | `0x7d1f84` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 12 | `0x7d1f84` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7d1f84` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 14 | `0x7d1f84` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7d1f94` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 16 | `0x7d1f98` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4060, 4)` | Signed integer less-than (<) |
| 17 | `0x7d1f98` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7d1f98` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 19 | `0x7d1f98` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4060, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7d1f9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 21 | `0x7d1fa0` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100002ed, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 22 | `0x7d1fa0` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 23 | `0x7d1fa0` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 24 | `0x7d1fa0` | **CAST** | `(unique, 0x100002ed, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 25 | `0x7d1fa4` | **CBRANCH** | `` | `(ram, 0x7d1fb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7d1fa8` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 27 | `0x7d1fac` | **BRANCH** | `` | `(ram, 0x7d1fb8, 1)` | Unconditional jump to target address |
| 28 | `0x7d1fb0` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 29 | `0x7d1fb0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7d1fb4` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 31 | `0x7d1fb8` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7d1fc0` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100002f1, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 33 | `0x7d1fc0` | **CBRANCH** | `` | `(ram, 0x7d21d8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7d1fc0` | **CAST** | `(unique, 0x100002f1, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 35 | `0x7d1fc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc1f00000, 4)` | Floating-point addition |
| 36 | `0x7d1fd0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 37 | `0x7d1fd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 38 | `0x7d1fd8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 39 | `0x7d1fdc` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x7d1fe0` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 41 | `0x7d1fe4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100002f5, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 42 | `0x7d1fe4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 43 | `0x7d1fe4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 44 | `0x7d1fe4` | **CAST** | `(unique, 0x100002f5, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 45 | `0x7d1fec` | **COPY** | `(unique, 0x10000235, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 46 | `0x7d1ff0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7d1ff0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10000235, 4), (unique, 0x10000239, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7d1ff0` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7d1ff0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7d1ffc` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100002f9, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 51 | `0x7d1ffc` | **CBRANCH** | `` | `(ram, 0x7d21ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 52 | `0x7d1ffc` | **CAST** | `(unique, 0x100002f9, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 53 | `0x7d2008` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100002fd, 4)` | Signed integer less-than (<) |
| 54 | `0x7d2008` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7d2008` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000211, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7d2008` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 57 | `0x7d2008` | **COPY** | `(unique, 0x10000211, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 58 | `0x7d2008` | **CAST** | `(unique, 0x100002fd, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 59 | `0x7d2010` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 60 | `0x7d2014` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x100000b2, 4), (const, 0x4, 4)` | Left bit shift |
| 61 | `0x7d2014` | **INT_AND** | `(unique, 0x100000b2, 4)` | `(register, 0x40b8, 4), (const, 0xf, 4)` | Bitwise AND |
| 62 | `0x7d2014` | **COPY** | `(unique, 0x1000023d, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 63 | `0x7d2018` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x100000f1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7d2018` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (unique, 0x100000f9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7d2018` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x1000023d, 4), (unique, 0x10000241, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7d2018` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7d2020` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40d8, 4), (const, 0xf, 4)` | Bitwise AND |
| 68 | `0x7d2024` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 69 | `0x7d202c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 70 | `0x7d2030` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8)` | Load value from memory address |
| 71 | `0x7d2030` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7d2030` | **PTRADD** | `(unique, 0x1000017d, 8)` | `(unique, 0x1000011d, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x7d2030` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7d2030` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7d2030` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000185, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x7d2030` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7d203c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000301, 4)` | Signed integer less-than (<) |
| 78 | `0x7d203c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7d203c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000020d, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7d203c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 81 | `0x7d203c` | **COPY** | `(unique, 0x1000020d, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 82 | `0x7d203c` | **CAST** | `(unique, 0x10000301, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 83 | `0x7d2040` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 84 | `0x7d2040` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 85 | `0x7d2044` | **INT_NOTEQUAL** | `(unique, 0x100000db, 1)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x7d2044` | **CBRANCH** | `` | `(ram, 0x7d20e8, 1), (unique, 0x100000db, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7d2044` | **MULTIEQUAL** | `(unique, 0x100000d3, 8)` | `(register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x7d2044` | **MULTIEQUAL** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000245, 8), (unique, 0x1000024d, 8), (unique, 0x10000255...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7d2044` | **MULTIEQUAL** | `(unique, 0x100000e4, 4)` | `(unique, 0x1000027d, 4), (unique, 0x10000281, 4), (unique, 0x10000285...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7d2044` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7d2044` | **COPY** | `(unique, 0x10000245, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 92 | `0x7d2044` | **COPY** | `(unique, 0x1000027d, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 93 | `0x7d2048` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8)` | Load value from memory address |
| 94 | `0x7d2048` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 95 | `0x7d2048` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7d2048` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7d204c` | **INT_ADD** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000305, 8), (const, 0x5a, 8)` | Integer addition |
| 98 | `0x7d204c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x7d204c` | **CAST** | `(unique, 0x10000305, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 100 | `0x7d204c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000030d, 8)` | Type cast without changing bit representation |
| 101 | `0x7d2050` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 102 | `0x7d2054` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 103 | `0x7d2058` | **CBRANCH** | `` | `(ram, 0x7d20e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x7d2058` | **COPY** | `(unique, 0x1000024d, 8)` | `(unique, 0x100000dc, 8)` | Direct copy/assignment of a value |
| 105 | `0x7d2058` | **COPY** | `(unique, 0x10000281, 4)` | `(unique, 0x100000e4, 4)` | Direct copy/assignment of a value |
| 106 | `0x7d205c` | **INT_ADD** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000315, 8), (const, 0x32, 8)` | Integer addition |
| 107 | `0x7d205c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 108 | `0x7d205c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 109 | `0x7d205c` | **CAST** | `(unique, 0x10000315, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 110 | `0x7d205c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000031d, 8)` | Type cast without changing bit representation |
| 111 | `0x7d2060` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 112 | `0x7d2060` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7d2060` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000fd, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x7d2064` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c5, 8)` | Load value from memory address |
| 115 | `0x7d2064` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7d2068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x7d2068` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x7d206c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 119 | `0x7d206c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 120 | `0x7d206c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7d2070` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 122 | `0x7d2070` | **CBRANCH** | `` | `(ram, 0x7d20e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 123 | `0x7d2070` | **COPY** | `(unique, 0x10000255, 8)` | `(unique, 0x100000dc, 8)` | Direct copy/assignment of a value |
| 124 | `0x7d2070` | **COPY** | `(unique, 0x10000285, 4)` | `(unique, 0x100000e4, 4)` | Direct copy/assignment of a value |
| 125 | `0x7d2074` | **INT_ADD** | `(unique, 0x10000325, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Integer addition |
| 126 | `0x7d2074` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 127 | `0x7d2074` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000325, 8)` | Type cast without changing bit representation |
| 128 | `0x7d2078` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7000, 2)` | Bitwise AND |
| 129 | `0x7d207c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24300, 2), (const, 0x800, 2)` | Bitwise OR |
| 130 | `0x7d2080` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 2), (const, 0x2800, 2)` | Integer equality comparison (==) |
| 131 | `0x7d2084` | **CBRANCH** | `` | `(ram, 0x7d20e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x7d2084` | **COPY** | `(unique, 0x1000025d, 8)` | `(unique, 0x100000dc, 8)` | Direct copy/assignment of a value |
| 133 | `0x7d2084` | **COPY** | `(unique, 0x10000289, 4)` | `(unique, 0x100000e4, 4)` | Direct copy/assignment of a value |
| 134 | `0x7d2088` | **INT_ADD** | `(unique, 0x10000335, 8)` | `(unique, 0x1000032d, 8), (const, 0x48, 8)` | Integer addition |
| 135 | `0x7d2088` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 136 | `0x7d2088` | **CAST** | `(unique, 0x1000032d, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 137 | `0x7d2088` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000335, 8)` | Type cast without changing bit representation |
| 138 | `0x7d2090` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 139 | `0x7d2094` | **CBRANCH** | `` | `(ram, 0x7d20e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x7d2094` | **COPY** | `(unique, 0x10000265, 8)` | `(unique, 0x100000dc, 8)` | Direct copy/assignment of a value |
| 141 | `0x7d2094` | **COPY** | `(unique, 0x1000028d, 4)` | `(unique, 0x100000e4, 4)` | Direct copy/assignment of a value |
| 142 | `0x7d2098` | **INT_ADD** | `(unique, 0x10000345, 8)` | `(unique, 0x1000033d, 8), (const, 0x18, 8)` | Integer addition |
| 143 | `0x7d2098` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x7d2098` | **CAST** | `(unique, 0x1000033d, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 145 | `0x7d2098` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000345, 8)` | Type cast without changing bit representation |
| 146 | `0x7d209c` | **INT_ADD** | `(unique, 0x10000355, 8)` | `(unique, 0x1000034d, 8), (const, 0x48, 8)` | Integer addition |
| 147 | `0x7d209c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 148 | `0x7d209c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7d209c` | **CAST** | `(unique, 0x1000034d, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 150 | `0x7d209c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000355, 8)` | Type cast without changing bit representation |
| 151 | `0x7d20a0` | **INT_ADD** | `(unique, 0x10000365, 8)` | `(unique, 0x1000035d, 8), (const, 0x8, 8)` | Integer addition |
| 152 | `0x7d20a0` | **CAST** | `(unique, 0x1000035d, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 153 | `0x7d20a0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000365, 8)` | Type cast without changing bit representation |
| 154 | `0x7d20a4` | **INT_ADD** | `(unique, 0x1000036d, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 155 | `0x7d20a4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000036d, 8)` | Type cast without changing bit representation |
| 156 | `0x7d20a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 157 | `0x7d20ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 158 | `0x7d20ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000225, 8), (unique, 0x1000022d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x7d20ac` | **COPY** | `(unique, 0x10000225, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 160 | `0x7d20ac` | **COPY** | `(unique, 0x1000022d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 161 | `0x7d20b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 162 | `0x7d20b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 163 | `0x7d20b0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x7d20b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x7d20b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x7d20b8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 167 | `0x7d20bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 168 | `0x7d20c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 169 | `0x7d20c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 170 | `0x7d20c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 171 | `0x7d20c8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 172 | `0x7d20cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 173 | `0x7d20cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 174 | `0x7d20d0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 175 | `0x7d20d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x100000e4, 4)` | Floating-point less-than |
| 176 | `0x7d20d8` | **CBRANCH** | `` | `(ram, 0x7d20e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 177 | `0x7d20d8` | **COPY** | `(unique, 0x1000026d, 8)` | `(unique, 0x100000dc, 8)` | Direct copy/assignment of a value |
| 178 | `0x7d20d8` | **COPY** | `(unique, 0x10000291, 4)` | `(unique, 0x100000e4, 4)` | Direct copy/assignment of a value |
| 179 | `0x7d20e0` | **COPY** | `(unique, 0x10000275, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 180 | `0x7d20e0` | **COPY** | `(unique, 0x10000295, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 181 | `0x7d20f4` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fd, 8)` | Load value from memory address |
| 182 | `0x7d20f4` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7d20f4` | **PTRADD** | `(unique, 0x10000195, 8)` | `(unique, 0x1000010d, 8), (register, 0x40e0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x7d20f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000195, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7d20f4` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7d20f4` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7d20f8` | **INT_NOTEQUAL** | `(unique, 0x100000f0, 1)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 188 | `0x7d20f8` | **CBRANCH** | `` | `(ram, 0x7d219c, 1), (unique, 0x100000f0, 1)` | Conditional branch based on boolean condition |
| 189 | `0x7d20f8` | **MULTIEQUAL** | `(unique, 0x100000e8, 8)` | `(register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x7d20f8` | **MULTIEQUAL** | `(unique, 0x100000f1, 8)` | `(unique, 0x10000299, 8), (unique, 0x100002a1, 8), (unique, 0x100002a9...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x7d20f8` | **MULTIEQUAL** | `(unique, 0x100000f9, 4)` | `(unique, 0x100002d1, 4), (unique, 0x100002d5, 4), (unique, 0x100002d9...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x7d20f8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x7d20f8` | **COPY** | `(unique, 0x10000299, 8)` | `(unique, 0x100000dc, 8)` | Direct copy/assignment of a value |
| 194 | `0x7d20f8` | **COPY** | `(unique, 0x100002d1, 4)` | `(unique, 0x100000e4, 4)` | Direct copy/assignment of a value |
| 195 | `0x7d20fc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8)` | Load value from memory address |
| 196 | `0x7d20fc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 197 | `0x7d20fc` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7d20fc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7d2100` | **INT_ADD** | `(unique, 0x1000037d, 8)` | `(unique, 0x10000375, 8), (const, 0x5a, 8)` | Integer addition |
| 200 | `0x7d2100` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 201 | `0x7d2100` | **CAST** | `(unique, 0x10000375, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 202 | `0x7d2100` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000037d, 8)` | Type cast without changing bit representation |
| 203 | `0x7d2104` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 204 | `0x7d2108` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 205 | `0x7d210c` | **CBRANCH** | `` | `(ram, 0x7d2198, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 206 | `0x7d210c` | **COPY** | `(unique, 0x100002a1, 8)` | `(unique, 0x100000f1, 8)` | Direct copy/assignment of a value |
| 207 | `0x7d210c` | **COPY** | `(unique, 0x100002d5, 4)` | `(unique, 0x100000f9, 4)` | Direct copy/assignment of a value |
| 208 | `0x7d2110` | **INT_ADD** | `(unique, 0x1000038d, 8)` | `(unique, 0x10000385, 8), (const, 0x32, 8)` | Integer addition |
| 209 | `0x7d2110` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 210 | `0x7d2110` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 211 | `0x7d2110` | **CAST** | `(unique, 0x10000385, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 212 | `0x7d2110` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000038d, 8)` | Type cast without changing bit representation |
| 213 | `0x7d2114` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 214 | `0x7d2114` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7d2114` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000105, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x7d2118` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8)` | Load value from memory address |
| 217 | `0x7d2118` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7d211c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x7d211c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x7d2120` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 221 | `0x7d2120` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 222 | `0x7d2120` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7d2124` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 224 | `0x7d2124` | **CBRANCH** | `` | `(ram, 0x7d2198, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 225 | `0x7d2124` | **COPY** | `(unique, 0x100002a9, 8)` | `(unique, 0x100000f1, 8)` | Direct copy/assignment of a value |
| 226 | `0x7d2124` | **COPY** | `(unique, 0x100002d9, 4)` | `(unique, 0x100000f9, 4)` | Direct copy/assignment of a value |
| 227 | `0x7d2128` | **INT_ADD** | `(unique, 0x10000395, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Integer addition |
| 228 | `0x7d2128` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 229 | `0x7d2128` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000395, 8)` | Type cast without changing bit representation |
| 230 | `0x7d212c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7000, 2)` | Bitwise AND |
| 231 | `0x7d2130` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24300, 2), (const, 0x800, 2)` | Bitwise OR |
| 232 | `0x7d2134` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 2), (const, 0x2800, 2)` | Integer equality comparison (==) |
| 233 | `0x7d2138` | **CBRANCH** | `` | `(ram, 0x7d2198, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 234 | `0x7d2138` | **COPY** | `(unique, 0x100002b1, 8)` | `(unique, 0x100000f1, 8)` | Direct copy/assignment of a value |
| 235 | `0x7d2138` | **COPY** | `(unique, 0x100002dd, 4)` | `(unique, 0x100000f9, 4)` | Direct copy/assignment of a value |
| 236 | `0x7d213c` | **INT_ADD** | `(unique, 0x100003a5, 8)` | `(unique, 0x1000039d, 8), (const, 0x48, 8)` | Integer addition |
| 237 | `0x7d213c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 238 | `0x7d213c` | **CAST** | `(unique, 0x1000039d, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 239 | `0x7d213c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100003a5, 8)` | Type cast without changing bit representation |
| 240 | `0x7d2144` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 241 | `0x7d2148` | **CBRANCH** | `` | `(ram, 0x7d2198, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 242 | `0x7d2148` | **COPY** | `(unique, 0x100002b9, 8)` | `(unique, 0x100000f1, 8)` | Direct copy/assignment of a value |
| 243 | `0x7d2148` | **COPY** | `(unique, 0x100002e1, 4)` | `(unique, 0x100000f9, 4)` | Direct copy/assignment of a value |
| 244 | `0x7d214c` | **INT_ADD** | `(unique, 0x100003b5, 8)` | `(unique, 0x100003ad, 8), (const, 0x18, 8)` | Integer addition |
| 245 | `0x7d214c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x7d214c` | **CAST** | `(unique, 0x100003ad, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 247 | `0x7d214c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003b5, 8)` | Type cast without changing bit representation |
| 248 | `0x7d2150` | **INT_ADD** | `(unique, 0x100003c5, 8)` | `(unique, 0x100003bd, 8), (const, 0x48, 8)` | Integer addition |
| 249 | `0x7d2150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 250 | `0x7d2150` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7d2150` | **CAST** | `(unique, 0x100003bd, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 252 | `0x7d2150` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100003c5, 8)` | Type cast without changing bit representation |
| 253 | `0x7d2154` | **INT_ADD** | `(unique, 0x100003d5, 8)` | `(unique, 0x100003cd, 8), (const, 0x8, 8)` | Integer addition |
| 254 | `0x7d2154` | **CAST** | `(unique, 0x100003cd, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 255 | `0x7d2154` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003d5, 8)` | Type cast without changing bit representation |
| 256 | `0x7d2158` | **INT_ADD** | `(unique, 0x100003dd, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 257 | `0x7d2158` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003dd, 8)` | Type cast without changing bit representation |
| 258 | `0x7d215c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 259 | `0x7d2160` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 260 | `0x7d2160` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000215, 8), (unique, 0x1000021d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x7d2160` | **COPY** | `(unique, 0x10000215, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 262 | `0x7d2160` | **COPY** | `(unique, 0x1000021d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 263 | `0x7d2164` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 264 | `0x7d2164` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 265 | `0x7d2164` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x7d2168` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 267 | `0x7d2168` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x7d216c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 269 | `0x7d2170` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 270 | `0x7d2174` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 271 | `0x7d2178` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 272 | `0x7d2178` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 273 | `0x7d217c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 274 | `0x7d2180` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 275 | `0x7d2180` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 276 | `0x7d2184` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 277 | `0x7d2188` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x100000f9, 4)` | Floating-point less-than |
| 278 | `0x7d218c` | **CBRANCH** | `` | `(ram, 0x7d2198, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 279 | `0x7d218c` | **COPY** | `(unique, 0x100002c1, 8)` | `(unique, 0x100000f1, 8)` | Direct copy/assignment of a value |
| 280 | `0x7d218c` | **COPY** | `(unique, 0x100002e5, 4)` | `(unique, 0x100000f9, 4)` | Direct copy/assignment of a value |
| 281 | `0x7d2194` | **COPY** | `(unique, 0x100002c9, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 282 | `0x7d2194` | **COPY** | `(unique, 0x100002e9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 283 | `0x7d21a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 284 | `0x7d21a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100003e5, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 285 | `0x7d21a8` | **CBRANCH** | `` | `(ram, 0x7d2018, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 286 | `0x7d21a8` | **COPY** | `(unique, 0x10000241, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 287 | `0x7d21a8` | **CAST** | `(unique, 0x100003e5, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 288 | `0x7d21ac` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x100000f1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7d21ac` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (unique, 0x100000f9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7d21ac` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7d21b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 292 | `0x7d21c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100003e9, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 293 | `0x7d21c0` | **CBRANCH** | `` | `(ram, 0x7d1ff0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 294 | `0x7d21c0` | **COPY** | `(unique, 0x10000239, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 295 | `0x7d21c0` | **CAST** | `(unique, 0x100003e9, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 296 | `0x7d21c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 297 | `0x7d21c4` | **CBRANCH** | `` | `(ram, 0x7d21d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 298 | `0x7d21c8` | **INT_ADD** | `(unique, 0x100003f5, 8)` | `(unique, 0x100003ed, 8), (const, 0x5a, 8)` | Integer addition |
| 299 | `0x7d21c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 300 | `0x7d21c8` | **CAST** | `(unique, 0x100003ed, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 301 | `0x7d21c8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f5, 8)` | Type cast without changing bit representation |
| 302 | `0x7d21cc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 303 | `0x7d21d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 304 | `0x7d21d4` | **CBRANCH** | `` | `(ram, 0x7d2208, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 305 | `0x7d21d8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x7d21dc` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 307 | `0x7d2204` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 308 | `0x7d2204` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 309 | `0x7d2204` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 310 | `0x7d2204` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x1000040d, 1)` | Direct copy/assignment of a value |
| 311 | `0x7d2204` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 312 | `0x7d2204` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 313 | `0x7d2204` | **CAST** | `(unique, 0x1000040d, 1)` | `(unique, 0x100000d1, 1)` | Type cast without changing bit representation |
| 314 | `0x7d2208` | **INT_ADD** | `(unique, 0x10000405, 8)` | `(unique, 0x100003fd, 8), (const, 0x1a4, 8)` | Integer addition |
| 315 | `0x7d2208` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 316 | `0x7d2208` | **CAST** | `(unique, 0x100003fd, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 317 | `0x7d2208` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000405, 8)` | Type cast without changing bit representation |
| 318 | `0x7d220c` | **INT_RIGHT** | `(unique, 0x100000ad, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 319 | `0x7d220c` | **INT_AND** | `(unique, 0x100000d1, 1)` | `(unique, 0x100000ad, 1), (const, 0x1, 1)` | Bitwise AND |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| INT_RIGHT | Unsigned (logical) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar15 | (unique, 0x100000e4, 4) | ? | — | 2521 | 3034 | 513 |
| fVar15 | (unique, 0x100000f9, 4) | ? | — | 2480 | 3039 | 559 |
| fVar15 | (unique, 0x1000027d, 4) | ? | — | 2943 | 3020 | 77 |
| fVar15 | (unique, 0x10000281, 4) | ? | — | 2943 | 3021 | 78 |
| fVar15 | (unique, 0x10000285, 4) | ? | — | 2943 | 3022 | 79 |
| fVar15 | (unique, 0x10000289, 4) | ? | — | 2943 | 3023 | 80 |
| fVar15 | (unique, 0x1000028d, 4) | ? | — | 2943 | 3024 | 81 |
| fVar15 | (unique, 0x10000291, 4) | ? | — | 2943 | 3025 | 82 |
| fVar15 | (unique, 0x10000295, 4) | ? | — | 2943 | 3026 | 83 |
| fVar15 | (unique, 0x100002d1, 4) | ? | — | 2947 | 3034 | 87 |
| fVar15 | (unique, 0x100002d5, 4) | ? | — | 2947 | 3035 | 88 |
| fVar15 | (unique, 0x100002d9, 4) | ? | — | 2947 | 3036 | 89 |
| fVar15 | (unique, 0x100002dd, 4) | ? | — | 2947 | 3037 | 90 |
| fVar15 | (unique, 0x100002e1, 4) | ? | — | 2947 | 3038 | 91 |
| fVar15 | (unique, 0x100002e5, 4) | ? | — | 2947 | 3039 | 92 |
| fVar15 | (unique, 0x100002e9, 4) | ? | — | 2947 | 3040 | 93 |
| fVar15 | (register, 0x5160, 4) | ? | — | 2480 | 3020 | 540 |
| fVar15 | (register, 0x5160, 4) | ? | — | 2479 | 2491 | 12 |
| fVar15 | (register, 0x5160, 4) | ? | — | 2286 | 2479 | 193 |
| fVar15 | (register, 0x5160, 4) | ? | — | 2479 | 2491 | 12 |
| fVar14 | (register, 0x5000, 4) | ? | — | 496 | 3026 | 2530 |
| fVar14 | (register, 0x5000, 4) | ? | — | 685 | 3040 | 2355 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 341 | 1233 | 892 |
| uVar5 | (unique, 0x1000020d, 4) | ? | — | 1233 | 3003 | 1770 |
| uVar5 | (register, 0x4000, 4) | ? | — | 573 | 1594 | 1021 |
| uVar5 | (register, 0x4040, 4) | ? | — | 1233 | 1626 | 393 |
| uVar4 | (register, 0x4000, 4) | ? | — | 384 | 1592 | 1208 |
| pvVar3 | (unique, 0x48400, 8) | ? | — | 348 | 3058 | 2710 |
| pvVar3 | (unique, 0x48400, 8) | ? | — | 537 | 3072 | 2535 |
| pfVar2 | (unique, 0x3b500, 8) | ? | — | 455 | 2974 | 2519 |
| pfVar2 | (unique, 0x3b500, 8) | ? | — | 644 | 2979 | 2335 |
| pfVar2 | (unique, 0x10000215, 8) | ? | — | 1242 | 3005 | 1763 |
| pfVar2 | (unique, 0x1000021d, 8) | ? | — | 1242 | 3006 | 1764 |
| pfVar2 | (unique, 0x10000225, 8) | ? | — | 1244 | 3007 | 1763 |
| pfVar2 | (unique, 0x1000022d, 8) | ? | — | 1244 | 3008 | 1764 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 729 | 730 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 759 | 760 | 1 |
| CoorsY | (register, 0x5020, 4) | ? | — | 99 | 661 | 562 |
| CoorsX | (register, 0x5000, 4) | ? | — | 84 | 666 | 582 |
| uVar13 | (unique, 0x1000023d, 4) | ? | — | 2494 | 3011 | 517 |
| uVar13 | (unique, 0x10000241, 4) | ? | — | 2494 | 3012 | 518 |
| uVar13 | (register, 0x40d8, 4) | ? | — | 309 | 3075 | 2766 |
| CoorsZ | (register, 0x5040, 4) | ? | — | 489 | 678 | 189 |
| pCVar12 | (unique, 0x48700, 8) | ? | — | 350 | 2940 | 2590 |
| pCVar12 | (unique, 0x48700, 8) | ? | — | 539 | 2944 | 2405 |
| pCVar12 | (unique, 0x100000d3, 8) | ? | — | 345 | 2988 | 2643 |
| pCVar12 | (unique, 0x100000e8, 8) | ? | — | 534 | 2992 | 2458 |
| pCVar12 | (register, 0x40c0, 8) | ? | — | 321 | 2940 | 2619 |
| pCVar12 | (register, 0x40c0, 8) | ? | — | 533 | 2944 | 2411 |
| pvVar11 | (unique, 0x100000dc, 8) | ? | — | 2942 | 3027 | 85 |
| pvVar11 | (unique, 0x100000f1, 8) | ? | — | 1800 | 3032 | 1232 |
| pvVar11 | (unique, 0x10000245, 8) | ? | — | 2942 | 3013 | 71 |
| pvVar11 | (unique, 0x1000024d, 8) | ? | — | 2942 | 3014 | 72 |
| pvVar11 | (unique, 0x10000255, 8) | ? | — | 2942 | 3015 | 73 |
| pvVar11 | (unique, 0x1000025d, 8) | ? | — | 2942 | 3016 | 74 |
| pvVar11 | (unique, 0x10000265, 8) | ? | — | 2942 | 3017 | 75 |
| pvVar11 | (unique, 0x1000026d, 8) | ? | — | 2942 | 3018 | 76 |
| pvVar11 | (unique, 0x10000275, 8) | ? | — | 2942 | 3019 | 77 |
| pvVar11 | (unique, 0x10000299, 8) | ? | — | 2946 | 3027 | 81 |
| pvVar11 | (unique, 0x100002a1, 8) | ? | — | 2946 | 3028 | 82 |
| pvVar11 | (unique, 0x100002a9, 8) | ? | — | 2946 | 3029 | 83 |
| pvVar11 | (unique, 0x100002b1, 8) | ? | — | 2946 | 3030 | 84 |
| pvVar11 | (unique, 0x100002b9, 8) | ? | — | 2946 | 3031 | 85 |
| pvVar11 | (unique, 0x100002c1, 8) | ? | — | 2946 | 3032 | 86 |
| pvVar11 | (unique, 0x100002c9, 8) | ? | — | 2946 | 3033 | 87 |
| pvVar11 | (register, 0x40a0, 8) | ? | — | 1801 | 3013 | 1212 |
| pvVar11 | (register, 0x40a0, 8) | ? | — | 761 | 3079 | 2318 |
| pvVar11 | (register, 0x40a0, 8) | ? | — | 1800 | 1804 | 4 |
| pvVar11 | (register, 0x40a0, 8) | ? | — | 241 | 1804 | 1563 |
| iVar10 | (unique, 0x3b200, 4) | ? | — | 219 | 1240 | 1021 |
| iVar10 | (unique, 0x3b200, 4) | ? | — | 180 | 1240 | 1060 |
| iVar10 | (register, 0x4060, 4) | ? | — | 153 | 1240 | 1087 |
| uVar9 | (unique, 0x2b900, 4) | ? | — | 194 | 3042 | 2848 |
| uVar9 | (unique, 0x10000235, 4) | ? | — | 2470 | 3009 | 539 |
| uVar9 | (unique, 0x10000239, 4) | ? | — | 2470 | 3010 | 540 |
| uVar9 | (register, 0x4048, 4) | ? | — | 175 | 3041 | 2866 |
| uVar9 | (register, 0x40b8, 4) | ? | — | 754 | 3076 | 2322 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 275 | 1241 | 966 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 158 | 1241 | 1083 |
| iVar8 | (register, 0x4048, 4) | ? | — | 125 | 1241 | 1116 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 296 | 1236 | 940 |
| uVar7 | (unique, 0x10000211, 4) | ? | — | 1236 | 3004 | 1768 |
| uVar7 | (register, 0x4040, 4) | ? | — | 1236 | 1622 | 386 |
| uVar6 | (unique, 0x2b900, 4) | ? | — | 250 | 3044 | 2794 |
| uVar6 | (register, 0x4040, 4) | ? | — | 239 | 3043 | 2804 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CoorsY | float | 1 |
| CoorsX | float | 1 |
| CoorsZ | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar15 | (unique, 0x100000e4, 4) | 0x7d2044 | COPY@0x7d2058, COPY@0x7d2070, COPY@0x7d2084, COPY@0x7d2094, FLOAT_LESS@0x7d20d4, COPY@0... |
| fVar15 | (unique, 0x100000f9, 4) | 0x7d20f8 | MULTIEQUAL@0x7d2018, COPY@0x7d210c, COPY@0x7d2124, COPY@0x7d2138, COPY@0x7d2148, FLOAT_... |
| fVar15 | (register, 0x5160, 4) | 0x7d2018 | COPY@0x7d2044 |
| fVar15 | (register, 0x5160, 4) | 0x7d1ff0 | MULTIEQUAL@0x7d2018, MULTIEQUAL@0x7d21ac |
| fVar15 | (register, 0x5160, 4) | 0x7d21ac | MULTIEQUAL@0x7d1ff0 |
| uVar5 | (unique, 0x3b200, 4) | 0x7d203c | INT_ADD@0x7d2040 |
| pfVar2 | (unique, 0x3b500, 8) | 0x7d20ac | LOAD@0x7d20b0, PTRADD@0x7d20b0, PTRADD@0x7d20b4 |
| pfVar2 | (unique, 0x3b500, 8) | 0x7d2160 | LOAD@0x7d2164, PTRADD@0x7d2164, PTRADD@0x7d2168 |
| uVar13 | (register, 0x40d8, 4) | 0x7d2018 | INT_AND@0x7d2020, CAST@0x7d203c, COPY@0x7d203c, INT_ADD@0x7d21a4, CAST@0x7d21a8 |
| pCVar12 | (unique, 0x100000d3, 8) | 0x7d2044 | INT_NOTEQUAL@0x7d2044, PTRSUB@0x7d2048, PTRSUB@0x7d2048 |
| pCVar12 | (unique, 0x100000e8, 8) | 0x7d20f8 | INT_NOTEQUAL@0x7d20f8, PTRSUB@0x7d20fc, PTRSUB@0x7d20fc |
| pvVar11 | (unique, 0x100000dc, 8) | 0x7d2044 | COPY@0x7d2058, COPY@0x7d2070, COPY@0x7d2084, COPY@0x7d2094, COPY@0x7d20d8, COPY@0x7d20f8 |
| pvVar11 | (unique, 0x100000f1, 8) | 0x7d20f8 | MULTIEQUAL@0x7d2018, COPY@0x7d210c, COPY@0x7d2124, COPY@0x7d2138, COPY@0x7d2148, COPY@0... |
| pvVar11 | (register, 0x40a0, 8) | 0x7d2018 | COPY@0x7d2044 |
| pvVar11 | (register, 0x40a0, 8) | 0x7d21ac | MULTIEQUAL@0x7d1ff0, INT_NOTEQUAL@0x7d21c4, CAST@0x7d21c8, CAST@0x7d2208 |
| pvVar11 | (register, 0x40a0, 8) | 0x7d1ff0 | MULTIEQUAL@0x7d2018, MULTIEQUAL@0x7d21ac |
| iVar10 | (unique, 0x3b200, 4) | 0x7d1f98 | INT_SLESSEQUAL@0x7d1fc0, INT_SLESS@0x7d21c0 |
| uVar9 | (register, 0x40b8, 4) | 0x7d1ff0 | CAST@0x7d2008, COPY@0x7d2008, INT_AND@0x7d2014, INT_ADD@0x7d21b8, CAST@0x7d21c0 |
| iVar8 | (unique, 0x3b200, 4) | 0x7d1f84 | INT_SLESSEQUAL@0x7d1ffc, INT_SLESS@0x7d21a8 |
| uVar7 | (unique, 0x3b200, 4) | 0x7d2008 | INT_MULT@0x7d2010 |

### SSA Def-Use Graph

Nodes: 85 | Edges: 251

## Decompiler AST

Nodes: 682 | Edges: 681

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d1ef4 | — |
| block_1 | BlockNode | B1 | 0x7d1f84 | — |
| block_2 | BlockNode | B2 | 0x7d1f84 | — |
| block_3 | BlockNode | B3 | 0x7d1f98 | — |
| block_4 | BlockNode | B4 | 0x7d1f98 | — |
| block_5 | BlockNode | B5 | 0x7d1fb0 | — |
| block_6 | BlockNode | B6 | 0x7d1fa8 | — |
| block_7 | BlockNode | B7 | 0x7d1fb8 | — |
| block_8 | BlockNode | B8 | 0x7d1fc4 | — |
| block_9 | BlockNode | B9 | 0x7d1ff0 | — |
| block_10 | BlockNode | B10 | 0x7d2000 | — |
| block_11 | BlockNode | B11 | 0x7d2008 | — |
| block_12 | BlockNode | B12 | 0x7d2008 | — |
| block_13 | BlockNode | B13 | 0x7d2018 | — |
| block_14 | BlockNode | B14 | 0x7d203c | — |
| block_15 | BlockNode | B15 | 0x7d203c | — |
| block_16 | BlockNode | B16 | 0x7d2044 | — |
| block_17 | BlockNode | B17 | 0x7d2048 | — |
| block_18 | BlockNode | B18 | 0x7d205c | — |
| block_19 | BlockNode | B19 | 0x7d2074 | — |
| block_20 | BlockNode | B20 | 0x7d2088 | — |
| block_21 | BlockNode | B21 | 0x7d2098 | — |
| block_22 | BlockNode | B22 | 0x7d20ac | — |
| block_23 | BlockNode | B23 | 0x7d20ac | — |
| block_24 | BlockNode | B24 | 0x7d20dc | — |
| block_25 | BlockNode | B25 | 0x7d20e8 | — |
| block_26 | BlockNode | B26 | 0x7d20f8 | — |
| block_27 | BlockNode | B27 | 0x7d20fc | — |
| block_28 | BlockNode | B28 | 0x7d2110 | — |
| block_29 | BlockNode | B29 | 0x7d2128 | — |
| block_30 | BlockNode | B30 | 0x7d213c | — |
| block_31 | BlockNode | B31 | 0x7d214c | — |
| block_32 | BlockNode | B32 | 0x7d2160 | — |
| block_33 | BlockNode | B33 | 0x7d2160 | — |
| block_34 | BlockNode | B34 | 0x7d2190 | — |
| block_35 | BlockNode | B35 | 0x7d219c | — |
| block_36 | BlockNode | B36 | 0x7d21ac | — |
| block_37 | BlockNode | B37 | 0x7d21c4 | — |
| block_38 | BlockNode | B38 | 0x7d21c8 | — |
| block_39 | BlockNode | B39 | 0x7d21dc | — |
| block_40 | BlockNode | B40 | 0x7d21d8 | — |
| stmt_0 | StmtNode | assignment | 0x7d1f44 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x41f00000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d1f48 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d1f50 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x41f00000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d1f54 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d1f5c | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0xc1f00000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d1f64 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d1f68 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d1f70 | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d1f74 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d1f7c | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42700000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d1f80 | 10 |
| expr_21 | ExprNode | (register, 0x4060, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d1f84 | 11 |
| expr_23 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4048, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x7d1f84 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d1f84 | 13 |
| expr_27 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d1f84 | 14 |
| expr_29 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d1f94 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 4) (register, 0x5040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d1f98 | 16 |
| expr_33 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4060, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x7d1f98 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d1f98 | 18 |
| expr_37 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d1f98 | 19 |
| expr_39 | ExprNode | (unique, 0x3b200, 4) (register, 0x4060, 4), (unique, 0x3b200, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d1f9c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d1fa0 | 21 |
| expr_43 | ExprNode | (unique, 0x8100, 4) (unique, 0x100002ed, 4), (const, 0x1f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d1fa0 | 22 |
| expr_45 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d1fa0 | 23 |
| expr_47 | ExprNode | (unique, 0x2b900, 4) (register, 0x4048, 4), (unique, 0x2b700, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d1fa0 | 24 |
| expr_49 | ExprNode | (unique, 0x100002ed, 4) (register, 0x4048, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x7d1fa4 | 25 |
| expr_51 | ExprNode | None (ram, 0x7d1fb0, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d1fa8 | 26 |
| expr_53 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_54 | StmtNode | branch | 0x7d1fac | 27 |
| expr_55 | ExprNode | None (ram, 0x7d1fb8, 1) | — | — |
| stmt_56 | StmtNode | call | 0x7d1fb0 | 28 |
| expr_57 | ExprNode | None (ram, 0x330a60, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d1fb0 | 29 |
| expr_59 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x366, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d1fb4 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d1fb8 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d1fc0 | 32 |
| expr_65 | ExprNode | (unique, 0x2800, 1) (unique, 0x100002f1, 4), (unique, 0x3b200, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x7d1fc0 | 33 |
| expr_67 | ExprNode | None (ram, 0x7d21d8, 1), (unique, 0x2800, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d1fc0 | 34 |
| expr_69 | ExprNode | (unique, 0x100002f1, 4) (unique, 0x2b900, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d1fc4 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc1f00000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d1fd0 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d1fd4 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d1fd8 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d1fdc | 39 |
| expr_79 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d1fe0 | 40 |
| expr_81 | ExprNode | (register, 0x5160, 4) (const, 0x41a00000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d1fe4 | 41 |
| expr_83 | ExprNode | (unique, 0x8100, 4) (unique, 0x100002f5, 4), (const, 0x1f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d1fe4 | 42 |
| expr_85 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d1fe4 | 43 |
| expr_87 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d1fe4 | 44 |
| expr_89 | ExprNode | (unique, 0x100002f5, 4) (register, 0x4040, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d1fec | 45 |
| expr_91 | ExprNode | (unique, 0x10000235, 4) (unique, 0x2b900, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d1ff0 | 46 |
| expr_93 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d1ff0 | 47 |
| expr_95 | ExprNode | (register, 0x40b8, 4) (unique, 0x10000235, 4), (unique, 0x10000239, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d1ff0 | 48 |
| expr_97 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d1ff0 | 49 |
| expr_99 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (ram, 0xd18350, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d1ffc | 50 |
| expr_101 | ExprNode | (unique, 0x2800, 1) (unique, 0x100002f9, 4), (unique, 0x3b200, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x7d1ffc | 51 |
| expr_103 | ExprNode | None (ram, 0x7d21ac, 1), (unique, 0x2800, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d1ffc | 52 |
| expr_105 | ExprNode | (unique, 0x100002f9, 4) (unique, 0x2b900, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d2008 | 53 |
| expr_107 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100002fd, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x7d2008 | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d2008 | 55 |
| expr_111 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000211, 4), (register, 0x4040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d2008 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 4) (const, 0x77, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d2008 | 57 |
| expr_115 | ExprNode | (unique, 0x10000211, 4) (register, 0x40b8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d2008 | 58 |
| expr_117 | ExprNode | (unique, 0x100002fd, 4) (register, 0x40b8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d2010 | 59 |
| expr_119 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d2014 | 60 |
| expr_121 | ExprNode | (unique, 0x7f400, 4) (unique, 0x100000b2, 4), (const, 0x4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d2014 | 61 |
| expr_123 | ExprNode | (unique, 0x100000b2, 4) (register, 0x40b8, 4), (const, 0xf, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d2014 | 62 |
| expr_125 | ExprNode | (unique, 0x1000023d, 4) (unique, 0x2b900, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d2018 | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x100000f1, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d2018 | 64 |
| expr_129 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (unique, 0x100000f9, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d2018 | 65 |
| expr_131 | ExprNode | (register, 0x40d8, 4) (unique, 0x1000023d, 4), (unique, 0x10000241, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d2018 | 66 |
| expr_133 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d2020 | 67 |
| expr_135 | ExprNode | (unique, 0x24300, 4) (register, 0x40d8, 4), (const, 0xf, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d2024 | 68 |
| expr_137 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d202c | 69 |
| expr_139 | ExprNode | (unique, 0x83300, 8) (unique, 0x5a100, 4) | — | — |
| stmt_140 | StmtNode | load | 0x7d2030 | 70 |
| expr_141 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x100001ed, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d2030 | 71 |
| expr_143 | ExprNode | (unique, 0x1000011d, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d2030 | 72 |
| expr_145 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x1000011d, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_146 | StmtNode | assignment | 0x7d2030 | 73 |
| expr_147 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d2030 | 74 |
| expr_149 | ExprNode | (unique, 0x100001a5, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d2030 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000185, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d2030 | 76 |
| expr_153 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d203c | 77 |
| expr_155 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x10000301, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x7d203c | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d203c | 79 |
| expr_159 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000020d, 4), (register, 0x4040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d203c | 80 |
| expr_161 | ExprNode | (register, 0x4040, 4) (const, 0x77, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d203c | 81 |
| expr_163 | ExprNode | (unique, 0x1000020d, 4) (register, 0x40d8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d203c | 82 |
| expr_165 | ExprNode | (unique, 0x10000301, 4) (register, 0x40d8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d2040 | 83 |
| expr_167 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x55e00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7d2040 | 84 |
| expr_169 | ExprNode | (register, 0x40e0, 8) (unique, 0x23d00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d2044 | 85 |
| expr_171 | ExprNode | (unique, 0x100000db, 1) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x7d2044 | 86 |
| expr_173 | ExprNode | None (ram, 0x7d20e8, 1), (unique, 0x100000db, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d2044 | 87 |
| expr_175 | ExprNode | (unique, 0x100000d3, 8) (register, 0x40c0, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_176 | StmtNode | assignment | 0x7d2044 | 88 |
| expr_177 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000245, 8), (unique, 0x1000024d, 8), (un... | — | — |
| stmt_178 | StmtNode | assignment | 0x7d2044 | 89 |
| expr_179 | ExprNode | (unique, 0x100000e4, 4) (unique, 0x1000027d, 4), (unique, 0x10000281, 4), (un... | — | — |
| stmt_180 | StmtNode | assignment | 0x7d2044 | 90 |
| expr_181 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_182 | StmtNode | assignment | 0x7d2044 | 91 |
| expr_183 | ExprNode | (unique, 0x10000245, 8) (register, 0x40a0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7d2044 | 92 |
| expr_185 | ExprNode | (unique, 0x1000027d, 4) (register, 0x5160, 4) | — | — |
| stmt_186 | StmtNode | load | 0x7d2048 | 93 |
| expr_187 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100001b5, 8) | — | — |
| stmt_188 | StmtNode | load | 0x7d2048 | 94 |
| expr_189 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d2048 | 95 |
| expr_191 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d2048 | 96 |
| expr_193 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000d3, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d204c | 97 |
| expr_195 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x10000305, 8), (const, 0x5a, 8) | — | — |
| stmt_196 | StmtNode | load | 0x7d204c | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d204c | 99 |
| expr_199 | ExprNode | (unique, 0x10000305, 8) (unique, 0x48400, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7d204c | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000030d, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d2050 | 101 |
| expr_203 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d2054 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x7d2058 | 103 |
| expr_207 | ExprNode | None (ram, 0x7d20e4, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d2058 | 104 |
| expr_209 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7d2058 | 105 |
| expr_211 | ExprNode | (unique, 0x10000281, 4) (unique, 0x100000e4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d205c | 106 |
| expr_213 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x10000315, 8), (const, 0x32, 8) | — | — |
| stmt_214 | StmtNode | load | 0x7d205c | 107 |
| expr_215 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7d205c | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d205c | 109 |
| expr_219 | ExprNode | (unique, 0x10000315, 8) (unique, 0x48400, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7d205c | 110 |
| expr_221 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000031d, 8) | — | — |
| stmt_222 | StmtNode | load | 0x7d2060 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d2060 | 112 |
| expr_225 | ExprNode | (unique, 0x100000fd, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7d2060 | 113 |
| expr_227 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fd, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_228 | StmtNode | load | 0x7d2064 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001c5, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d2064 | 115 |
| expr_231 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | load | 0x7d2068 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7d2068 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | call | 0x7d206c | 118 |
| expr_237 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d206c | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7d206c | 120 |
| expr_241 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x180, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7d2070 | 121 |
| expr_243 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x7d2070 | 122 |
| expr_245 | ExprNode | None (ram, 0x7d20e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x7d2070 | 123 |
| expr_247 | ExprNode | (unique, 0x10000255, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7d2070 | 124 |
| expr_249 | ExprNode | (unique, 0x10000285, 4) (unique, 0x100000e4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7d2074 | 125 |
| expr_251 | ExprNode | (unique, 0x10000325, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_252 | StmtNode | load | 0x7d2074 | 126 |
| expr_253 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7d2074 | 127 |
| expr_255 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000325, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7d2078 | 128 |
| expr_257 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x7000, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x7d207c | 129 |
| expr_259 | ExprNode | (unique, 0x59b00, 2) (unique, 0x24300, 2), (const, 0x800, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x7d2080 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 2), (const, 0x2800, 2) | — | — |
| stmt_262 | StmtNode | branch | 0x7d2084 | 131 |
| expr_263 | ExprNode | None (ram, 0x7d20e4, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x7d2084 | 132 |
| expr_265 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7d2084 | 133 |
| expr_267 | ExprNode | (unique, 0x10000289, 4) (unique, 0x100000e4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7d2088 | 134 |
| expr_269 | ExprNode | (unique, 0x10000335, 8) (unique, 0x1000032d, 8), (const, 0x48, 8) | — | — |
| stmt_270 | StmtNode | load | 0x7d2088 | 135 |
| expr_271 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d2088 | 136 |
| expr_273 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x48400, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d2088 | 137 |
| expr_275 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000335, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d2090 | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_278 | StmtNode | branch | 0x7d2094 | 139 |
| expr_279 | ExprNode | None (ram, 0x7d20e4, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x7d2094 | 140 |
| expr_281 | ExprNode | (unique, 0x10000265, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7d2094 | 141 |
| expr_283 | ExprNode | (unique, 0x1000028d, 4) (unique, 0x100000e4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7d2098 | 142 |
| expr_285 | ExprNode | (unique, 0x10000345, 8) (unique, 0x1000033d, 8), (const, 0x18, 8) | — | — |
| stmt_286 | StmtNode | load | 0x7d2098 | 143 |
| expr_287 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7d2098 | 144 |
| expr_289 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x48400, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7d2098 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000345, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7d209c | 146 |
| expr_293 | ExprNode | (unique, 0x10000355, 8) (unique, 0x1000034d, 8), (const, 0x48, 8) | — | — |
| stmt_294 | StmtNode | store | 0x7d209c | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x7d209c | 148 |
| expr_297 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1a9, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7d209c | 149 |
| expr_299 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x48400, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7d209c | 150 |
| expr_301 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000355, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7d20a0 | 151 |
| expr_303 | ExprNode | (unique, 0x10000365, 8) (unique, 0x1000035d, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7d20a0 | 152 |
| expr_305 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x48400, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7d20a0 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000365, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7d20a4 | 154 |
| expr_309 | ExprNode | (unique, 0x1000036d, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7d20a4 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000036d, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7d20a8 | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x7d20ac | 157 |
| expr_315 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7d20ac | 158 |
| expr_317 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000225, 8), (unique, 0x1000022d, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7d20ac | 159 |
| expr_319 | ExprNode | (unique, 0x10000225, 8) (unique, 0x23700, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7d20ac | 160 |
| expr_321 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | load | 0x7d20b0 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_324 | StmtNode | load | 0x7d20b0 | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7d20b0 | 163 |
| expr_327 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | load | 0x7d20b4 | 164 |
| expr_329 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7d20b4 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7d20b8 | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7d20bc | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7d20c0 | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7d20c4 | 169 |
| expr_339 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7d20c4 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7d20c8 | 171 |
| expr_343 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7d20cc | 172 |
| expr_345 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7d20cc | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7d20d0 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7d20d4 | 175 |
| expr_351 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (unique, 0x100000e4, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x7d20d8 | 176 |
| expr_353 | ExprNode | None (ram, 0x7d20e4, 1), (register, 0x100, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x7d20d8 | 177 |
| expr_355 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7d20d8 | 178 |
| expr_357 | ExprNode | (unique, 0x10000291, 4) (unique, 0x100000e4, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7d20e0 | 179 |
| expr_359 | ExprNode | (unique, 0x10000275, 8) (unique, 0x48400, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7d20e0 | 180 |
| expr_361 | ExprNode | (unique, 0x10000295, 4) (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | load | 0x7d20f4 | 181 |
| expr_363 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x100001fd, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7d20f4 | 182 |
| expr_365 | ExprNode | (unique, 0x1000010d, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7d20f4 | 183 |
| expr_367 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000010d, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_368 | StmtNode | assignment | 0x7d20f4 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000195, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7d20f4 | 185 |
| expr_371 | ExprNode | (unique, 0x100001cd, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7d20f4 | 186 |
| expr_373 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7d20f8 | 187 |
| expr_375 | ExprNode | (unique, 0x100000f0, 1) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | branch | 0x7d20f8 | 188 |
| expr_377 | ExprNode | None (ram, 0x7d219c, 1), (unique, 0x100000f0, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x7d20f8 | 189 |
| expr_379 | ExprNode | (unique, 0x100000e8, 8) (register, 0x40c0, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_380 | StmtNode | assignment | 0x7d20f8 | 190 |
| expr_381 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x10000299, 8), (unique, 0x100002a1, 8), (un... | — | — |
| stmt_382 | StmtNode | assignment | 0x7d20f8 | 191 |
| expr_383 | ExprNode | (unique, 0x100000f9, 4) (unique, 0x100002d1, 4), (unique, 0x100002d5, 4), (un... | — | — |
| stmt_384 | StmtNode | assignment | 0x7d20f8 | 192 |
| expr_385 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_386 | StmtNode | assignment | 0x7d20f8 | 193 |
| expr_387 | ExprNode | (unique, 0x10000299, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7d20f8 | 194 |
| expr_389 | ExprNode | (unique, 0x100002d1, 4) (unique, 0x100000e4, 4) | — | — |
| stmt_390 | StmtNode | load | 0x7d20fc | 195 |
| expr_391 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100001d5, 8) | — | — |
| stmt_392 | StmtNode | load | 0x7d20fc | 196 |
| expr_393 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7d20fc | 197 |
| expr_395 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7d20fc | 198 |
| expr_397 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000e8, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7d2100 | 199 |
| expr_399 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x10000375, 8), (const, 0x5a, 8) | — | — |
| stmt_400 | StmtNode | load | 0x7d2100 | 200 |
| expr_401 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7d2100 | 201 |
| expr_403 | ExprNode | (unique, 0x10000375, 8) (unique, 0x48400, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7d2100 | 202 |
| expr_405 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000037d, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7d2104 | 203 |
| expr_407 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x7d2108 | 204 |
| expr_409 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_410 | StmtNode | branch | 0x7d210c | 205 |
| expr_411 | ExprNode | None (ram, 0x7d2198, 1), (register, 0x108, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x7d210c | 206 |
| expr_413 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x100000f1, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7d210c | 207 |
| expr_415 | ExprNode | (unique, 0x100002d5, 4) (unique, 0x100000f9, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7d2110 | 208 |
| expr_417 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x10000385, 8), (const, 0x32, 8) | — | — |
| stmt_418 | StmtNode | load | 0x7d2110 | 209 |
| expr_419 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7d2110 | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_422 | StmtNode | assignment | 0x7d2110 | 211 |
| expr_423 | ExprNode | (unique, 0x10000385, 8) (unique, 0x48400, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7d2110 | 212 |
| expr_425 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000038d, 8) | — | — |
| stmt_426 | StmtNode | load | 0x7d2114 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7d2114 | 214 |
| expr_429 | ExprNode | (unique, 0x10000105, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7d2114 | 215 |
| expr_431 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000105, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_432 | StmtNode | load | 0x7d2118 | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e5, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7d2118 | 217 |
| expr_435 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | load | 0x7d211c | 218 |
| expr_437 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7d211c | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | call | 0x7d2120 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7d2120 | 221 |
| expr_443 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7d2120 | 222 |
| expr_445 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x23d, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7d2124 | 223 |
| expr_447 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | branch | 0x7d2124 | 224 |
| expr_449 | ExprNode | None (ram, 0x7d2198, 1), (unique, 0x31600, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x7d2124 | 225 |
| expr_451 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x100000f1, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7d2124 | 226 |
| expr_453 | ExprNode | (unique, 0x100002d9, 4) (unique, 0x100000f9, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7d2128 | 227 |
| expr_455 | ExprNode | (unique, 0x10000395, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_456 | StmtNode | load | 0x7d2128 | 228 |
| expr_457 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d1f44 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0x41f00000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x41f00000, 4) | inferred |
| 1 | 0x7d1f48 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 2 | 0x7d1f50 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0x41f00000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x41f00000, 4) | inferred |
| 3 | 0x7d1f54 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 4 | 0x7d1f5c | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (const, 0xc1f00000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0xc1f00000, 4) | inferred |
| 5 | 0x7d1f64 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 6 | 0x7d1f68 | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 7 | 0x7d1f70 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 8 | 0x7d1f74 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 9 | 0x7d1f7c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x42700000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42700000, 4) | inferred |
| 10 | 0x7d1f80 | (register, 0x4060, 4) = trunc((register, 0x5000, 4)) | (register, 0x4060, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x7d1f84 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4048, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4048, 4) | inferred |
| 12 | 0x7d1f84 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 13 | 0x7d1f84 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 14 | 0x7d1f84 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 15 | 0x7d1f94 | (register, 0x4048, 4) = trunc((register, 0x5040, 4)) | (register, 0x4048, 4) | (register, 0x5040, 4) | inferred |
| 16 | 0x7d1f98 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4060, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4060, 4) | inferred |
| 17 | 0x7d1f98 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 18 | 0x7d1f98 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 19 | 0x7d1f98 | (unique, 0x3b200, 4) = phi((register, 0x4060, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4060, 4), (unique, 0x3b200, 4) | inferred |
| 20 | 0x7d1f9c | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 21 | 0x7d1fa0 | (unique, 0x8100, 4) = int_sright((unique, 0x100002ed, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100002ed, 4), (const, 0x1f, 4) | inferred |
| 22 | 0x7d1fa0 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 23 | 0x7d1fa0 | (unique, 0x2b900, 4) = int_and((register, 0x4048, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4048, 4), (unique, 0x2b700, 4) | inferred |
| 24 | 0x7d1fa0 | (unique, 0x100002ed, 4) = cast((register, 0x4048, 4)) | (unique, 0x100002ed, 4) | (register, 0x4048, 4) | inferred |
| 25 | 0x7d1fa4 | if ((register, 0x108, 1)) goto (ram, 0x7d1fb0, 1) |  | (ram, 0x7d1fb0, 1), (register, 0x108, 1) | inferred |
| 26 | 0x7d1fa8 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 27 | 0x7d1fac | branch((ram, 0x7d1fb8, 1)) |  | (ram, 0x7d1fb8, 1) | inferred |
| 28 | 0x7d1fb0 | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 29 | 0x7d1fb0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x366, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x366, 4) | inferred |
| 30 | 0x7d1fb4 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 31 | 0x7d1fb8 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 32 | 0x7d1fc0 | (unique, 0x2800, 1) = int_slessequal((unique, 0x100002f1, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x100002f1, 4), (unique, 0x3b200, 4) | inferred |
| 33 | 0x7d1fc0 | if ((unique, 0x2800, 1)) goto (ram, 0x7d21d8, 1) |  | (ram, 0x7d21d8, 1), (unique, 0x2800, 1) | inferred |
| 34 | 0x7d1fc0 | (unique, 0x100002f1, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100002f1, 4) | (unique, 0x2b900, 4) | inferred |
| 35 | 0x7d1fc4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc1f00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc1f00000, 4) | inferred |
| 36 | 0x7d1fd0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 37 | 0x7d1fd4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 38 | 0x7d1fd8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 39 | 0x7d1fdc | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x7d1fe0 | (register, 0x5160, 4) = copy((const, 0x41a00000, 4)) | (register, 0x5160, 4) | (const, 0x41a00000, 4) | inferred |
| 41 | 0x7d1fe4 | (unique, 0x8100, 4) = int_sright((unique, 0x100002f5, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100002f5, 4), (const, 0x1f, 4) | inferred |
| 42 | 0x7d1fe4 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 43 | 0x7d1fe4 | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 44 | 0x7d1fe4 | (unique, 0x100002f5, 4) = cast((register, 0x4040, 4)) | (unique, 0x100002f5, 4) | (register, 0x4040, 4) | inferred |
| 45 | 0x7d1fec | (unique, 0x10000235, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x10000235, 4) | (unique, 0x2b900, 4) | inferred |
| 46 | 0x7d1ff0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 47 | 0x7d1ff0 | (register, 0x40b8, 4) = phi((unique, 0x10000235, 4), (unique, 0x10000239, 4)) | (register, 0x40b8, 4) | (unique, 0x10000235, 4), (unique, 0x10000239, 4) | inferred |
| 48 | 0x7d1ff0 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 49 | 0x7d1ff0 | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 50 | 0x7d1ffc | (unique, 0x2800, 1) = int_slessequal((unique, 0x100002f9, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x100002f9, 4), (unique, 0x3b200, 4) | inferred |
| 51 | 0x7d1ffc | if ((unique, 0x2800, 1)) goto (ram, 0x7d21ac, 1) |  | (ram, 0x7d21ac, 1), (unique, 0x2800, 1) | inferred |
| 52 | 0x7d1ffc | (unique, 0x100002f9, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100002f9, 4) | (unique, 0x2b900, 4) | inferred |
| 53 | 0x7d2008 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100002fd, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100002fd, 4) | inferred |
| 54 | 0x7d2008 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 55 | 0x7d2008 | (unique, 0x3b200, 4) = phi((unique, 0x10000211, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000211, 4), (register, 0x4040, 4) | inferred |
| 56 | 0x7d2008 | (register, 0x4040, 4) = copy((const, 0x77, 4)) | (register, 0x4040, 4) | (const, 0x77, 4) | inferred |
| 57 | 0x7d2008 | (unique, 0x10000211, 4) = copy((register, 0x40b8, 4)) | (unique, 0x10000211, 4) | (register, 0x40b8, 4) | inferred |
| 58 | 0x7d2008 | (unique, 0x100002fd, 4) = cast((register, 0x40b8, 4)) | (unique, 0x100002fd, 4) | (register, 0x40b8, 4) | inferred |
| 59 | 0x7d2010 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 60 | 0x7d2014 | (unique, 0x7f400, 4) = int_left((unique, 0x100000b2, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x100000b2, 4), (const, 0x4, 4) | inferred |
| 61 | 0x7d2014 | (unique, 0x100000b2, 4) = int_and((register, 0x40b8, 4), (const, 0xf, 4)) | (unique, 0x100000b2, 4) | (register, 0x40b8, 4), (const, 0xf, 4) | inferred |
| 62 | 0x7d2014 | (unique, 0x1000023d, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x1000023d, 4) | (unique, 0x2b900, 4) | inferred |
| 63 | 0x7d2018 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x100000f1, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x100000f1, 8) | inferred |
| 64 | 0x7d2018 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (unique, 0x100000f9, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (unique, 0x100000f9, 4) | inferred |
| 65 | 0x7d2018 | (register, 0x40d8, 4) = phi((unique, 0x1000023d, 4), (unique, 0x10000241, 4)) | (register, 0x40d8, 4) | (unique, 0x1000023d, 4), (unique, 0x10000241, 4) | inferred |
| 66 | 0x7d2018 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 67 | 0x7d2020 | (unique, 0x24300, 4) = int_and((register, 0x40d8, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40d8, 4), (const, 0xf, 4) | inferred |
| 68 | 0x7d2024 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 69 | 0x7d202c | (unique, 0x83300, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x83300, 8) | (unique, 0x5a100, 4) | inferred |
| 70 | 0x7d2030 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x100001ed, 8) | exact |
| 71 | 0x7d2030 | (unique, 0x1000011d, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000011d, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 72 | 0x7d2030 | (unique, 0x1000017d, 8) = ptradd((unique, 0x1000011d, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (unique, 0x1000017d, 8) | (unique, 0x1000011d, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 73 | 0x7d2030 | (unique, 0x10000185, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7d2030 | (unique, 0x100001a5, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7d2030 | (unique, 0xc200, 8) = ptradd((unique, 0x10000185, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000185, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 76 | 0x7d2030 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7d203c | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000301, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000301, 4) | inferred |
| 78 | 0x7d203c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 79 | 0x7d203c | (unique, 0x3b200, 4) = phi((unique, 0x1000020d, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000020d, 4), (register, 0x4040, 4) | inferred |
| 80 | 0x7d203c | (register, 0x4040, 4) = copy((const, 0x77, 4)) | (register, 0x4040, 4) | (const, 0x77, 4) | inferred |
| 81 | 0x7d203c | (unique, 0x1000020d, 4) = copy((register, 0x40d8, 4)) | (unique, 0x1000020d, 4) | (register, 0x40d8, 4) | inferred |
| 82 | 0x7d203c | (unique, 0x10000301, 4) = cast((register, 0x40d8, 4)) | (unique, 0x10000301, 4) | (register, 0x40d8, 4) | inferred |
| 83 | 0x7d2040 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x55e00, 4) | exact |
| 84 | 0x7d2040 | (register, 0x40e0, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40e0, 8) | (unique, 0x23d00, 4) | inferred |
| 85 | 0x7d2044 | (unique, 0x100000db, 1) = int_notequal((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x100000db, 1) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7d2044 | if ((unique, 0x100000db, 1)) goto (ram, 0x7d20e8, 1) |  | (ram, 0x7d20e8, 1), (unique, 0x100000db, 1) | inferred |
| 87 | 0x7d2044 | (unique, 0x100000d3, 8) = phi((register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x100000d3, 8) | (register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 88 | 0x7d2044 | (unique, 0x100000dc, 8) = phi((unique, 0x10000245, 8), (unique, 0x1000024d, 8), (unique, 0x10000255, 8), (unique, 0x1000025d, 8), (unique, 0x10000265, 8), (unique, 0x1000026d, 8), (unique, 0x10000275, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000245, 8), (unique, 0x1000024d, 8), (unique, 0x100002... | inferred |
| 89 | 0x7d2044 | (unique, 0x100000e4, 4) = phi((unique, 0x1000027d, 4), (unique, 0x10000281, 4), (unique, 0x10000285, 4), (unique, 0x10000289, 4), (unique, 0x1000028d, 4), (unique, 0x10000291, 4), (unique, 0x10000295, 4)) | (unique, 0x100000e4, 4) | (unique, 0x1000027d, 4), (unique, 0x10000281, 4), (unique, 0x100002... | inferred |
| 90 | 0x7d2044 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 91 | 0x7d2044 | (unique, 0x10000245, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000245, 8) | (register, 0x40a0, 8) | inferred |
| 92 | 0x7d2044 | (unique, 0x1000027d, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000027d, 4) | (register, 0x5160, 4) | inferred |
| 93 | 0x7d2048 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100001b5, 8) | exact |
| 94 | 0x7d2048 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 95 | 0x7d2048 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7d2048 | (unique, 0x48500, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000d3, 8), (const, 0x8, 8) | inferred |
| 97 | 0x7d204c | (unique, 0x1000030d, 8) = (unique, 0x10000305, 8) + (const, 0x5a, 8) | (unique, 0x1000030d, 8) | (unique, 0x10000305, 8), (const, 0x5a, 8) | exact |
| 98 | 0x7d204c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x7d204c | (unique, 0x10000305, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000305, 8) | (unique, 0x48400, 8) | inferred |
| 100 | 0x7d204c | (unique, 0xbc00, 8) = cast((unique, 0x1000030d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000030d, 8) | inferred |
| 101 | 0x7d2050 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 102 | 0x7d2054 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 103 | 0x7d2058 | if ((register, 0x108, 1)) goto (ram, 0x7d20e4, 1) |  | (ram, 0x7d20e4, 1), (register, 0x108, 1) | inferred |
| 104 | 0x7d2058 | (unique, 0x1000024d, 8) = copy((unique, 0x100000dc, 8)) | (unique, 0x1000024d, 8) | (unique, 0x100000dc, 8) | inferred |
| 105 | 0x7d2058 | (unique, 0x10000281, 4) = copy((unique, 0x100000e4, 4)) | (unique, 0x10000281, 4) | (unique, 0x100000e4, 4) | inferred |
| 106 | 0x7d205c | (unique, 0x1000031d, 8) = (unique, 0x10000315, 8) + (const, 0x32, 8) | (unique, 0x1000031d, 8) | (unique, 0x10000315, 8), (const, 0x32, 8) | exact |
| 107 | 0x7d205c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 108 | 0x7d205c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 109 | 0x7d205c | (unique, 0x10000315, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000315, 8) | (unique, 0x48400, 8) | inferred |
| 110 | 0x7d205c | (unique, 0xbe00, 8) = cast((unique, 0x1000031d, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000031d, 8) | inferred |
| 111 | 0x7d2060 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 112 | 0x7d2060 | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 113 | 0x7d2060 | (unique, 0xe300, 8) = ptradd((unique, 0x100000fd, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fd, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 114 | 0x7d2064 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001c5, 8) | exact |
| 115 | 0x7d2064 | (unique, 0x100001c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7d2068 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x7d2068 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 118 | 0x7d206c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 119 | 0x7d206c | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 120 | 0x7d206c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x180, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x180, 4) | inferred |
| 121 | 0x7d2070 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7d2070 | if ((unique, 0x31600, 1)) goto (ram, 0x7d20e4, 1) |  | (ram, 0x7d20e4, 1), (unique, 0x31600, 1) | inferred |
| 123 | 0x7d2070 | (unique, 0x10000255, 8) = copy((unique, 0x100000dc, 8)) | (unique, 0x10000255, 8) | (unique, 0x100000dc, 8) | inferred |
| 124 | 0x7d2070 | (unique, 0x10000285, 4) = copy((unique, 0x100000e4, 4)) | (unique, 0x10000285, 4) | (unique, 0x100000e4, 4) | inferred |
| 125 | 0x7d2074 | (unique, 0x10000325, 8) = (register, 0x4000, 8) + (const, 0x2c, 8) | (unique, 0x10000325, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | exact |
| 126 | 0x7d2074 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 127 | 0x7d2074 | (unique, 0xbe00, 8) = cast((unique, 0x10000325, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000325, 8) | inferred |
| 128 | 0x7d2078 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7000, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7000, 2) | inferred |
| 129 | 0x7d207c | (unique, 0x59b00, 2) = int_or((unique, 0x24300, 2), (const, 0x800, 2)) | (unique, 0x59b00, 2) | (unique, 0x24300, 2), (const, 0x800, 2) | inferred |
| 130 | 0x7d2080 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 2), (const, 0x2800, 2)) | (register, 0x108, 1) | (unique, 0x59b00, 2), (const, 0x2800, 2) | inferred |
| 131 | 0x7d2084 | if ((register, 0x108, 1)) goto (ram, 0x7d20e4, 1) |  | (ram, 0x7d20e4, 1), (register, 0x108, 1) | inferred |
| 132 | 0x7d2084 | (unique, 0x1000025d, 8) = copy((unique, 0x100000dc, 8)) | (unique, 0x1000025d, 8) | (unique, 0x100000dc, 8) | inferred |
| 133 | 0x7d2084 | (unique, 0x10000289, 4) = copy((unique, 0x100000e4, 4)) | (unique, 0x10000289, 4) | (unique, 0x100000e4, 4) | inferred |
| 134 | 0x7d2088 | (unique, 0x10000335, 8) = (unique, 0x1000032d, 8) + (const, 0x48, 8) | (unique, 0x10000335, 8) | (unique, 0x1000032d, 8), (const, 0x48, 8) | exact |
| 135 | 0x7d2088 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 136 | 0x7d2088 | (unique, 0x1000032d, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000032d, 8) | (unique, 0x48400, 8) | inferred |
| 137 | 0x7d2088 | (unique, 0xbe00, 8) = cast((unique, 0x10000335, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000335, 8) | inferred |
| 138 | 0x7d2090 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 139 | 0x7d2094 | if ((register, 0x108, 1)) goto (ram, 0x7d20e4, 1) |  | (ram, 0x7d20e4, 1), (register, 0x108, 1) | inferred |
| 140 | 0x7d2094 | (unique, 0x10000265, 8) = copy((unique, 0x100000dc, 8)) | (unique, 0x10000265, 8) | (unique, 0x100000dc, 8) | inferred |
| 141 | 0x7d2094 | (unique, 0x1000028d, 4) = copy((unique, 0x100000e4, 4)) | (unique, 0x1000028d, 4) | (unique, 0x100000e4, 4) | inferred |
| 142 | 0x7d2098 | (unique, 0x10000345, 8) = (unique, 0x1000033d, 8) + (const, 0x18, 8) | (unique, 0x10000345, 8) | (unique, 0x1000033d, 8), (const, 0x18, 8) | exact |
| 143 | 0x7d2098 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x7d2098 | (unique, 0x1000033d, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000033d, 8) | (unique, 0x48400, 8) | inferred |
| 145 | 0x7d2098 | (unique, 0xc200, 8) = cast((unique, 0x10000345, 8)) | (unique, 0xc200, 8) | (unique, 0x10000345, 8) | inferred |
| 146 | 0x7d209c | (unique, 0x10000355, 8) = (unique, 0x1000034d, 8) + (const, 0x48, 8) | (unique, 0x10000355, 8) | (unique, 0x1000034d, 8), (const, 0x48, 8) | exact |
| 147 | 0x7d209c | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 148 | 0x7d209c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1a9, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1a9, 4) | inferred |
| 149 | 0x7d209c | (unique, 0x1000034d, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000034d, 8) | (unique, 0x48400, 8) | inferred |
| 150 | 0x7d209c | (unique, 0xbe00, 8) = cast((unique, 0x10000355, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000355, 8) | inferred |
| 151 | 0x7d20a0 | (unique, 0x10000365, 8) = (unique, 0x1000035d, 8) + (const, 0x8, 8) | (unique, 0x10000365, 8) | (unique, 0x1000035d, 8), (const, 0x8, 8) | exact |
| 152 | 0x7d20a0 | (unique, 0x1000035d, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000035d, 8) | (unique, 0x48400, 8) | inferred |
| 153 | 0x7d20a0 | (unique, 0x23700, 8) = cast((unique, 0x10000365, 8)) | (unique, 0x23700, 8) | (unique, 0x10000365, 8) | inferred |
| 154 | 0x7d20a4 | (unique, 0x1000036d, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x1000036d, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 155 | 0x7d20a4 | (unique, 0x23700, 8) = cast((unique, 0x1000036d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000036d, 8) | inferred |
| 156 | 0x7d20a8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 157 | 0x7d20ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 158 | 0x7d20ac | (unique, 0x3b500, 8) = phi((unique, 0x10000225, 8), (unique, 0x1000022d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000225, 8), (unique, 0x1000022d, 8) | inferred |
| 159 | 0x7d20ac | (unique, 0x10000225, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000225, 8) | (unique, 0x23700, 8) | inferred |
| 160 | 0x7d20ac | (unique, 0x1000022d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000022d, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x7d20b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 162 | 0x7d20b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 163 | 0x7d20b0 | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 164 | 0x7d20b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x7d20b4 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 166 | 0x7d20b8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 167 | 0x7d20bc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 168 | 0x7d20c0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 169 | 0x7d20c4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 170 | 0x7d20c4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 171 | 0x7d20c8 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 172 | 0x7d20cc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 173 | 0x7d20cc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 174 | 0x7d20d0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 175 | 0x7d20d4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (unique, 0x100000e4, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (unique, 0x100000e4, 4) | inferred |
| 176 | 0x7d20d8 | if ((register, 0x100, 1)) goto (ram, 0x7d20e4, 1) |  | (ram, 0x7d20e4, 1), (register, 0x100, 1) | inferred |
| 177 | 0x7d20d8 | (unique, 0x1000026d, 8) = copy((unique, 0x100000dc, 8)) | (unique, 0x1000026d, 8) | (unique, 0x100000dc, 8) | inferred |
| 178 | 0x7d20d8 | (unique, 0x10000291, 4) = copy((unique, 0x100000e4, 4)) | (unique, 0x10000291, 4) | (unique, 0x100000e4, 4) | inferred |
| 179 | 0x7d20e0 | (unique, 0x10000275, 8) = copy((unique, 0x48400, 8)) | (unique, 0x10000275, 8) | (unique, 0x48400, 8) | inferred |
| 180 | 0x7d20e0 | (unique, 0x10000295, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000295, 4) | (register, 0x5000, 4) | inferred |
| 181 | 0x7d20f4 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x100001fd, 8) | exact |
| 182 | 0x7d20f4 | (unique, 0x1000010d, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x1000010d, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 183 | 0x7d20f4 | (unique, 0x10000195, 8) = ptradd((unique, 0x1000010d, 8), (register, 0x40e0, 8), (const, 0x10, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000010d, 8), (register, 0x40e0, 8), (const, 0x10, 8) | inferred |
| 184 | 0x7d20f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000195, 8), (const, 0x8, 8) | inferred |
| 185 | 0x7d20f4 | (unique, 0x100001cd, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 186 | 0x7d20f4 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 187 | 0x7d20f8 | (unique, 0x100000f0, 1) = int_notequal((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 1) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 188 | 0x7d20f8 | if ((unique, 0x100000f0, 1)) goto (ram, 0x7d219c, 1) |  | (ram, 0x7d219c, 1), (unique, 0x100000f0, 1) | inferred |
| 189 | 0x7d20f8 | (unique, 0x100000e8, 8) = phi((register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x100000e8, 8) | (register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 190 | 0x7d20f8 | (unique, 0x100000f1, 8) = phi((unique, 0x10000299, 8), (unique, 0x100002a1, 8), (unique, 0x100002a9, 8), (unique, 0x100002b1, 8), (unique, 0x100002b9, 8), (unique, 0x100002c1, 8), (unique, 0x100002c9, 8)) | (unique, 0x100000f1, 8) | (unique, 0x10000299, 8), (unique, 0x100002a1, 8), (unique, 0x100002... | inferred |
| 191 | 0x7d20f8 | (unique, 0x100000f9, 4) = phi((unique, 0x100002d1, 4), (unique, 0x100002d5, 4), (unique, 0x100002d9, 4), (unique, 0x100002dd, 4), (unique, 0x100002e1, 4), (unique, 0x100002e5, 4), (unique, 0x100002e9, 4)) | (unique, 0x100000f9, 4) | (unique, 0x100002d1, 4), (unique, 0x100002d5, 4), (unique, 0x100002... | inferred |
| 192 | 0x7d20f8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 193 | 0x7d20f8 | (unique, 0x10000299, 8) = copy((unique, 0x100000dc, 8)) | (unique, 0x10000299, 8) | (unique, 0x100000dc, 8) | inferred |
| 194 | 0x7d20f8 | (unique, 0x100002d1, 4) = copy((unique, 0x100000e4, 4)) | (unique, 0x100002d1, 4) | (unique, 0x100000e4, 4) | inferred |
| 195 | 0x7d20fc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100001d5, 8) | exact |
| 196 | 0x7d20fc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 197 | 0x7d20fc | (unique, 0x100001d5, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 198 | 0x7d20fc | (unique, 0x48500, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000e8, 8), (const, 0x8, 8) | inferred |
| 199 | 0x7d2100 | (unique, 0x1000037d, 8) = (unique, 0x10000375, 8) + (const, 0x5a, 8) | (unique, 0x1000037d, 8) | (unique, 0x10000375, 8), (const, 0x5a, 8) | exact |
| 200 | 0x7d2100 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 201 | 0x7d2100 | (unique, 0x10000375, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000375, 8) | (unique, 0x48400, 8) | inferred |
| 202 | 0x7d2100 | (unique, 0xbc00, 8) = cast((unique, 0x1000037d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000037d, 8) | inferred |
| 203 | 0x7d2104 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 204 | 0x7d2108 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 205 | 0x7d210c | if ((register, 0x108, 1)) goto (ram, 0x7d2198, 1) |  | (ram, 0x7d2198, 1), (register, 0x108, 1) | inferred |
| 206 | 0x7d210c | (unique, 0x100002a1, 8) = copy((unique, 0x100000f1, 8)) | (unique, 0x100002a1, 8) | (unique, 0x100000f1, 8) | inferred |
| 207 | 0x7d210c | (unique, 0x100002d5, 4) = copy((unique, 0x100000f9, 4)) | (unique, 0x100002d5, 4) | (unique, 0x100000f9, 4) | inferred |
| 208 | 0x7d2110 | (unique, 0x1000038d, 8) = (unique, 0x10000385, 8) + (const, 0x32, 8) | (unique, 0x1000038d, 8) | (unique, 0x10000385, 8), (const, 0x32, 8) | exact |
| 209 | 0x7d2110 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 210 | 0x7d2110 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 211 | 0x7d2110 | (unique, 0x10000385, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000385, 8) | (unique, 0x48400, 8) | inferred |
| 212 | 0x7d2110 | (unique, 0xbe00, 8) = cast((unique, 0x1000038d, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000038d, 8) | inferred |
| 213 | 0x7d2114 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 214 | 0x7d2114 | (unique, 0x10000105, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000105, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 215 | 0x7d2114 | (unique, 0xe300, 8) = ptradd((unique, 0x10000105, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000105, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 216 | 0x7d2118 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e5, 8) | exact |
| 217 | 0x7d2118 | (unique, 0x100001e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x7d211c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x7d211c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 220 | 0x7d2120 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 221 | 0x7d2120 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 222 | 0x7d2120 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x23d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x23d, 4) | inferred |
| 223 | 0x7d2124 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x7d2124 | if ((unique, 0x31600, 1)) goto (ram, 0x7d2198, 1) |  | (ram, 0x7d2198, 1), (unique, 0x31600, 1) | inferred |
| 225 | 0x7d2124 | (unique, 0x100002a9, 8) = copy((unique, 0x100000f1, 8)) | (unique, 0x100002a9, 8) | (unique, 0x100000f1, 8) | inferred |
| 226 | 0x7d2124 | (unique, 0x100002d9, 4) = copy((unique, 0x100000f9, 4)) | (unique, 0x100002d9, 4) | (unique, 0x100000f9, 4) | inferred |
| 227 | 0x7d2128 | (unique, 0x10000395, 8) = (register, 0x4000, 8) + (const, 0x2c, 8) | (unique, 0x10000395, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | exact |
| 228 | 0x7d2128 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 229 | 0x7d2128 | (unique, 0xbe00, 8) = cast((unique, 0x10000395, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000395, 8) | inferred |
| 230 | 0x7d212c | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7000, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7000, 2) | inferred |
| 231 | 0x7d2130 | (unique, 0x59b00, 2) = int_or((unique, 0x24300, 2), (const, 0x800, 2)) | (unique, 0x59b00, 2) | (unique, 0x24300, 2), (const, 0x800, 2) | inferred |
| 232 | 0x7d2134 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 2), (const, 0x2800, 2)) | (register, 0x108, 1) | (unique, 0x59b00, 2), (const, 0x2800, 2) | inferred |
| 233 | 0x7d2138 | if ((register, 0x108, 1)) goto (ram, 0x7d2198, 1) |  | (ram, 0x7d2198, 1), (register, 0x108, 1) | inferred |
| 234 | 0x7d2138 | (unique, 0x100002b1, 8) = copy((unique, 0x100000f1, 8)) | (unique, 0x100002b1, 8) | (unique, 0x100000f1, 8) | inferred |
| 235 | 0x7d2138 | (unique, 0x100002dd, 4) = copy((unique, 0x100000f9, 4)) | (unique, 0x100002dd, 4) | (unique, 0x100000f9, 4) | inferred |
| 236 | 0x7d213c | (unique, 0x100003a5, 8) = (unique, 0x1000039d, 8) + (const, 0x48, 8) | (unique, 0x100003a5, 8) | (unique, 0x1000039d, 8), (const, 0x48, 8) | exact |
| 237 | 0x7d213c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 238 | 0x7d213c | (unique, 0x1000039d, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000039d, 8) | (unique, 0x48400, 8) | inferred |
| 239 | 0x7d213c | (unique, 0xbe00, 8) = cast((unique, 0x100003a5, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003a5, 8) | inferred |
| 240 | 0x7d2144 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 241 | 0x7d2148 | if ((register, 0x108, 1)) goto (ram, 0x7d2198, 1) |  | (ram, 0x7d2198, 1), (register, 0x108, 1) | inferred |
| 242 | 0x7d2148 | (unique, 0x100002b9, 8) = copy((unique, 0x100000f1, 8)) | (unique, 0x100002b9, 8) | (unique, 0x100000f1, 8) | inferred |
| 243 | 0x7d2148 | (unique, 0x100002e1, 4) = copy((unique, 0x100000f9, 4)) | (unique, 0x100002e1, 4) | (unique, 0x100000f9, 4) | inferred |
| 244 | 0x7d214c | (unique, 0x100003b5, 8) = (unique, 0x100003ad, 8) + (const, 0x18, 8) | (unique, 0x100003b5, 8) | (unique, 0x100003ad, 8), (const, 0x18, 8) | exact |
| 245 | 0x7d214c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x7d214c | (unique, 0x100003ad, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100003ad, 8) | (unique, 0x48400, 8) | inferred |
| 247 | 0x7d214c | (unique, 0xc200, 8) = cast((unique, 0x100003b5, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b5, 8) | inferred |
| 248 | 0x7d2150 | (unique, 0x100003c5, 8) = (unique, 0x100003bd, 8) + (const, 0x48, 8) | (unique, 0x100003c5, 8) | (unique, 0x100003bd, 8), (const, 0x48, 8) | exact |
| 249 | 0x7d2150 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 250 | 0x7d2150 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x266, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x266, 4) | inferred |
| 251 | 0x7d2150 | (unique, 0x100003bd, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100003bd, 8) | (unique, 0x48400, 8) | inferred |
| 252 | 0x7d2150 | (unique, 0xbe00, 8) = cast((unique, 0x100003c5, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003c5, 8) | inferred |
| 253 | 0x7d2154 | (unique, 0x100003d5, 8) = (unique, 0x100003cd, 8) + (const, 0x8, 8) | (unique, 0x100003d5, 8) | (unique, 0x100003cd, 8), (const, 0x8, 8) | exact |
| 254 | 0x7d2154 | (unique, 0x100003cd, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100003cd, 8) | (unique, 0x48400, 8) | inferred |
| 255 | 0x7d2154 | (unique, 0x23700, 8) = cast((unique, 0x100003d5, 8)) | (unique, 0x23700, 8) | (unique, 0x100003d5, 8) | inferred |
| 256 | 0x7d2158 | (unique, 0x100003dd, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x100003dd, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 257 | 0x7d2158 | (unique, 0x23700, 8) = cast((unique, 0x100003dd, 8)) | (unique, 0x23700, 8) | (unique, 0x100003dd, 8) | inferred |
| 258 | 0x7d215c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 259 | 0x7d2160 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 260 | 0x7d2160 | (unique, 0x3b500, 8) = phi((unique, 0x10000215, 8), (unique, 0x1000021d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000215, 8), (unique, 0x1000021d, 8) | inferred |
| 261 | 0x7d2160 | (unique, 0x10000215, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000215, 8) | (unique, 0x23700, 8) | inferred |
| 262 | 0x7d2160 | (unique, 0x1000021d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000021d, 8) | (unique, 0x23700, 8) | inferred |
| 263 | 0x7d2164 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 264 | 0x7d2164 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 265 | 0x7d2164 | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 266 | 0x7d2168 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 267 | 0x7d2168 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 268 | 0x7d216c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 269 | 0x7d2170 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 270 | 0x7d2174 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 271 | 0x7d2178 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 272 | 0x7d2178 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 273 | 0x7d217c | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 274 | 0x7d2180 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 275 | 0x7d2180 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 276 | 0x7d2184 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 277 | 0x7d2188 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (unique, 0x100000f9, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (unique, 0x100000f9, 4) | inferred |
| 278 | 0x7d218c | if ((register, 0x100, 1)) goto (ram, 0x7d2198, 1) |  | (ram, 0x7d2198, 1), (register, 0x100, 1) | inferred |
| 279 | 0x7d218c | (unique, 0x100002c1, 8) = copy((unique, 0x100000f1, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100000f1, 8) | inferred |
| 280 | 0x7d218c | (unique, 0x100002e5, 4) = copy((unique, 0x100000f9, 4)) | (unique, 0x100002e5, 4) | (unique, 0x100000f9, 4) | inferred |
| 281 | 0x7d2194 | (unique, 0x100002c9, 8) = copy((unique, 0x48400, 8)) | (unique, 0x100002c9, 8) | (unique, 0x48400, 8) | inferred |
| 282 | 0x7d2194 | (unique, 0x100002e9, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002e9, 4) | (register, 0x5000, 4) | inferred |
| 283 | 0x7d21a4 | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 284 | 0x7d21a8 | (unique, 0x2400, 1) = int_sless((unique, 0x100003e5, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x100003e5, 4), (unique, 0x3b200, 4) | inferred |
| 285 | 0x7d21a8 | if ((unique, 0x2400, 1)) goto (ram, 0x7d2018, 1) |  | (ram, 0x7d2018, 1), (unique, 0x2400, 1) | inferred |
| 286 | 0x7d21a8 | (unique, 0x10000241, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000241, 4) | (unique, 0x22f00, 4) | inferred |
| 287 | 0x7d21a8 | (unique, 0x100003e5, 4) = cast((register, 0x40d8, 4)) | (unique, 0x100003e5, 4) | (register, 0x40d8, 4) | inferred |
| 288 | 0x7d21ac | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x100000f1, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x100000f1, 8) | inferred |
| 289 | 0x7d21ac | (register, 0x5160, 4) = phi((register, 0x5160, 4), (unique, 0x100000f9, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (unique, 0x100000f9, 4) | inferred |
| 290 | 0x7d21ac | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 291 | 0x7d21b8 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 292 | 0x7d21c0 | (unique, 0x2400, 1) = int_sless((unique, 0x100003e9, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x100003e9, 4), (unique, 0x3b200, 4) | inferred |
| 293 | 0x7d21c0 | if ((unique, 0x2400, 1)) goto (ram, 0x7d1ff0, 1) |  | (ram, 0x7d1ff0, 1), (unique, 0x2400, 1) | inferred |
| 294 | 0x7d21c0 | (unique, 0x10000239, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000239, 4) | (unique, 0x22f00, 4) | inferred |
| 295 | 0x7d21c0 | (unique, 0x100003e9, 4) = cast((register, 0x40b8, 4)) | (unique, 0x100003e9, 4) | (register, 0x40b8, 4) | inferred |
| 296 | 0x7d21c4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 297 | 0x7d21c4 | if ((unique, 0x31600, 1)) goto (ram, 0x7d21d8, 1) |  | (ram, 0x7d21d8, 1), (unique, 0x31600, 1) | inferred |
| 298 | 0x7d21c8 | (unique, 0x100003f5, 8) = (unique, 0x100003ed, 8) + (const, 0x5a, 8) | (unique, 0x100003f5, 8) | (unique, 0x100003ed, 8), (const, 0x5a, 8) | exact |
| 299 | 0x7d21c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 300 | 0x7d21c8 | (unique, 0x100003ed, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100003ed, 8) | (register, 0x40a0, 8) | inferred |
| 301 | 0x7d21c8 | (unique, 0xbc00, 8) = cast((unique, 0x100003f5, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f5, 8) | inferred |
| 302 | 0x7d21cc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 303 | 0x7d21d0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x5, 1) | inferred |
| 304 | 0x7d21d4 | if ((register, 0x108, 1)) goto (ram, 0x7d2208, 1) |  | (ram, 0x7d2208, 1), (register, 0x108, 1) | inferred |
| 305 | 0x7d21d8 | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 306 | 0x7d21dc | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 307 | 0x7d2204 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 308 | 0x7d2204 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 309 | 0x7d2204 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 310 | 0x7d2204 | (register, 0x4000, 1) = copy((unique, 0x1000040d, 1)) | (register, 0x4000, 1) | (unique, 0x1000040d, 1) | inferred |
| 311 | 0x7d2204 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 312 | 0x7d2204 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 313 | 0x7d2204 | (unique, 0x1000040d, 1) = cast((unique, 0x100000d1, 1)) | (unique, 0x1000040d, 1) | (unique, 0x100000d1, 1) | inferred |
| 314 | 0x7d2208 | (unique, 0x10000405, 8) = (unique, 0x100003fd, 8) + (const, 0x1a4, 8) | (unique, 0x10000405, 8) | (unique, 0x100003fd, 8), (const, 0x1a4, 8) | exact |
| 315 | 0x7d2208 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 316 | 0x7d2208 | (unique, 0x100003fd, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100003fd, 8) | (register, 0x40a0, 8) | inferred |
| 317 | 0x7d2208 | (unique, 0xbc00, 8) = cast((unique, 0x10000405, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000405, 8) | inferred |
| 318 | 0x7d220c | (unique, 0x100000ad, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100000ad, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 319 | 0x7d220c | (unique, 0x100000d1, 1) = int_and((unique, 0x100000ad, 1), (const, 0x1, 1)) | (unique, 0x100000d1, 1) | (unique, 0x100000ad, 1), (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 41 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x7d1ef4\n0x7d1f84"]
    BB1["Block 1\n0x7d1f84\n0x7d1f84"]
    BB2["Block 2\n0x7d1f84\n0x7d1f98"]
    BB3["Block 3\n0x7d1f98\n0x7d1f98"]
    BB4["Block 4\n0x7d1f98\n0x7d1fa4"]
    BB5["Block 5\n0x7d1fb0\n0x7d1fb4"]
    BB6["Block 6\n0x7d1fa8\n0x7d1fac"]
    BB7["Block 7\n0x7d1fb8\n0x7d1fc0"]
    BB8["Block 8\n0x7d1fc4\n0x7d1fec"]
    BB9["Block 9\n0x7d1ff0\n0x7d1ffc"]
    BB10["Block 10\n0x7d2000\n0x7d2008"]
    BB11["Block 11\n0x7d2008\n0x7d2008"]
    BB12["Block 12\n0x7d2008\n0x7d2014"]
    BB13["Block 13\n0x7d2018\n0x7d203c"]
    BB14["Block 14\n0x7d203c\n0x7d203c"]
    BB15["Block 15\n0x7d203c\n0x7d2044"]
    BB16["Block 16\n0x7d2044\n0x7d2044"]
    BB17["Block 17\n0x7d2048\n0x7d2058"]
    BB18["Block 18\n0x7d205c\n0x7d2070"]
    BB19["Block 19\n0x7d2074\n0x7d2084"]
    BB20["Block 20\n0x7d2088\n0x7d2094"]
    BB21["Block 21\n0x7d2098\n0x7d20ac"]
    BB22["Block 22\n0x7d20ac\n0x7d20ac"]
    BB23["Block 23\n0x7d20ac\n0x7d20d8"]
    BB24["Block 24\n0x7d20dc\n0x7d20e0"]
    BB25["Block 25\n0x7d20e8\n0x7d20f8"]
    BB26["Block 26\n0x7d20f8\n0x7d20f8"]
    BB27["Block 27\n0x7d20fc\n0x7d210c"]
    BB28["Block 28\n0x7d2110\n0x7d2124"]
    BB29["Block 29\n0x7d2128\n0x7d2138"]
    BB30["Block 30\n0x7d213c\n0x7d2148"]
    BB31["Block 31\n0x7d214c\n0x7d2160"]
    BB32["Block 32\n0x7d2160\n0x7d2160"]
    BB33["Block 33\n0x7d2160\n0x7d218c"]
    BB34["Block 34\n0x7d2190\n0x7d2194"]
    BB35["Block 35\n0x7d219c\n0x7d21a8"]
    BB36["Block 36\n0x7d21ac\n0x7d21c0"]
    BB37["Block 37\n0x7d21c4\n0x7d21c4"]
    BB38["Block 38\n0x7d21c8\n0x7d21d4"]
    BB39["Block 39\n0x7d21dc\n0x7d2210"]
    BB40["Block 40\n0x7d21d8\n0x7d2204"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB40
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB36
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB16
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB16
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB16
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB16
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB16
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB16
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB35
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB26
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB26
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB26
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB26
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB26
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB26
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB13
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB9
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d1ef4 | 0x7d1f84 | 0 | 2 |
| 1 | 0x7d1f84 | 0x7d1f84 | 1 | 1 |
| 2 | 0x7d1f84 | 0x7d1f98 | 2 | 2 |
| 3 | 0x7d1f98 | 0x7d1f98 | 1 | 1 |
| 4 | 0x7d1f98 | 0x7d1fa4 | 2 | 2 |
| 5 | 0x7d1fb0 | 0x7d1fb4 | 1 | 1 |
| 6 | 0x7d1fa8 | 0x7d1fac | 1 | 1 |
| 7 | 0x7d1fb8 | 0x7d1fc0 | 2 | 2 |
| 8 | 0x7d1fc4 | 0x7d1fec | 1 | 1 |
| 9 | 0x7d1ff0 | 0x7d1ffc | 2 | 2 |
| 10 | 0x7d2000 | 0x7d2008 | 1 | 2 |
| 11 | 0x7d2008 | 0x7d2008 | 1 | 1 |
| 12 | 0x7d2008 | 0x7d2014 | 2 | 1 |
| 13 | 0x7d2018 | 0x7d203c | 2 | 2 |
| 14 | 0x7d203c | 0x7d203c | 1 | 1 |
| 15 | 0x7d203c | 0x7d2044 | 2 | 1 |
| 16 | 0x7d2044 | 0x7d2044 | 7 | 2 |
| 17 | 0x7d2048 | 0x7d2058 | 1 | 2 |
| 18 | 0x7d205c | 0x7d2070 | 1 | 2 |
| 19 | 0x7d2074 | 0x7d2084 | 1 | 2 |
| 20 | 0x7d2088 | 0x7d2094 | 1 | 2 |
| 21 | 0x7d2098 | 0x7d20ac | 1 | 2 |
| 22 | 0x7d20ac | 0x7d20ac | 1 | 1 |
| 23 | 0x7d20ac | 0x7d20d8 | 2 | 2 |
| 24 | 0x7d20dc | 0x7d20e0 | 1 | 1 |
| 25 | 0x7d20e8 | 0x7d20f8 | 1 | 1 |
| 26 | 0x7d20f8 | 0x7d20f8 | 7 | 2 |
| 27 | 0x7d20fc | 0x7d210c | 1 | 2 |
| 28 | 0x7d2110 | 0x7d2124 | 1 | 2 |
| 29 | 0x7d2128 | 0x7d2138 | 1 | 2 |
| 30 | 0x7d213c | 0x7d2148 | 1 | 2 |
| 31 | 0x7d214c | 0x7d2160 | 1 | 2 |
| 32 | 0x7d2160 | 0x7d2160 | 1 | 1 |
| 33 | 0x7d2160 | 0x7d218c | 2 | 2 |
| 34 | 0x7d2190 | 0x7d2194 | 1 | 1 |
| 35 | 0x7d219c | 0x7d21a8 | 1 | 2 |
| 36 | 0x7d21ac | 0x7d21c0 | 2 | 2 |
| 37 | 0x7d21c4 | 0x7d21c4 | 1 | 2 |
| 38 | 0x7d21c8 | 0x7d21d4 | 1 | 2 |
| 39 | 0x7d21dc | 0x7d2210 | 1 | 0 |
| 40 | 0x7d21d8 | 0x7d2204 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x7d1ef4\n0x7d1fa7"]
    BB1["Block 1\n0x7d1fa8\n0x7d1faf"]
    BB2["Block 2\n0x7d1fb0\n0x7d1fb7"]
    BB3["Block 3\n0x7d1fb8\n0x7d1fc3"]
    BB4["Block 4\n0x7d1fc4\n0x7d1fef"]
    BB5["Block 5\n0x7d1ff0\n0x7d1fff"]
    BB6["Block 6\n0x7d2000\n0x7d2017"]
    BB7["Block 7\n0x7d2018\n0x7d2047"]
    BB8["Block 8\n0x7d2048\n0x7d205b"]
    BB9["Block 9\n0x7d205c\n0x7d2073"]
    BB10["Block 10\n0x7d2074\n0x7d2087"]
    BB11["Block 11\n0x7d2088\n0x7d2097"]
    BB12["Block 12\n0x7d2098\n0x7d20db"]
    BB13["Block 13\n0x7d20dc\n0x7d20e3"]
    BB14["Block 14\n0x7d20e4\n0x7d20e7"]
    BB15["Block 15\n0x7d20e8\n0x7d20fb"]
    BB16["Block 16\n0x7d20fc\n0x7d210f"]
    BB17["Block 17\n0x7d2110\n0x7d2127"]
    BB18["Block 18\n0x7d2128\n0x7d213b"]
    BB19["Block 19\n0x7d213c\n0x7d214b"]
    BB20["Block 20\n0x7d214c\n0x7d218f"]
    BB21["Block 21\n0x7d2190\n0x7d2197"]
    BB22["Block 22\n0x7d2198\n0x7d219b"]
    BB23["Block 23\n0x7d219c\n0x7d21ab"]
    BB24["Block 24\n0x7d21ac\n0x7d21c3"]
    BB25["Block 25\n0x7d21c4\n0x7d21c7"]
    BB26["Block 26\n0x7d21c8\n0x7d21d7"]
    BB27["Block 27\n0x7d21d8\n0x7d21db"]
    BB28["Block 28\n0x7d21dc\n0x7d2207"]
    BB29["Block 29\n0x7d2208\n0x7d2213"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB27
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB24
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB8
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB16
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB7
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB5
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB29 -->|"UNCONDITIONAL JUMP"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d1ef4 | 0x7d1fa7 | 45 |
| 1 | 0x7d1fa8 | 0x7d1faf | 2 |
| 2 | 0x7d1fb0 | 0x7d1fb7 | 2 |
| 3 | 0x7d1fb8 | 0x7d1fc3 | 3 |
| 4 | 0x7d1fc4 | 0x7d1fef | 11 |
| 5 | 0x7d1ff0 | 0x7d1fff | 4 |
| 6 | 0x7d2000 | 0x7d2017 | 6 |
| 7 | 0x7d2018 | 0x7d2047 | 12 |
| 8 | 0x7d2048 | 0x7d205b | 5 |
| 9 | 0x7d205c | 0x7d2073 | 6 |
| 10 | 0x7d2074 | 0x7d2087 | 5 |
| 11 | 0x7d2088 | 0x7d2097 | 4 |
| 12 | 0x7d2098 | 0x7d20db | 17 |
| 13 | 0x7d20dc | 0x7d20e3 | 2 |
| 14 | 0x7d20e4 | 0x7d20e7 | 1 |
| 15 | 0x7d20e8 | 0x7d20fb | 5 |
| 16 | 0x7d20fc | 0x7d210f | 5 |
| 17 | 0x7d2110 | 0x7d2127 | 6 |
| 18 | 0x7d2128 | 0x7d213b | 5 |
| 19 | 0x7d213c | 0x7d214b | 4 |
| 20 | 0x7d214c | 0x7d218f | 17 |
| 21 | 0x7d2190 | 0x7d2197 | 2 |
| 22 | 0x7d2198 | 0x7d219b | 1 |
| 23 | 0x7d219c | 0x7d21ab | 4 |
| 24 | 0x7d21ac | 0x7d21c3 | 6 |
| 25 | 0x7d21c4 | 0x7d21c7 | 1 |
| 26 | 0x7d21c8 | 0x7d21d7 | 4 |
| 27 | 0x7d21d8 | 0x7d21db | 1 |
| 28 | 0x7d21dc | 0x7d2207 | 11 |
| 29 | 0x7d2208 | 0x7d2213 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 9 | 10 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 23 | 24 |
| 16 | 25 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 33 | 34 |
| 26 | 35 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CoorsY | float |
| parameter | CoorsX | float |
| parameter | CoorsZ | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330a60, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasGlassBeenShatteredAtCoors["HasGlassBeenShatteredAtCoors"]
    ClearScanCodes_callee["ClearScanCodes"]
    HasGlassBeenShatteredAtCoors -->|"call"| ClearScanCodes_callee
    None_callee[""]
    HasGlassBeenShatteredAtCoors --->|"indirect"| None_callee
    None_callee[""]
    HasGlassBeenShatteredAtCoors --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x7d1fb0` | No | Yes | ClearScanCodes |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7d206c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7d2120` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8865b0` | — | — | INDIRECTION | No | Yes |
| `0x90a628` | — | — | DATA | No | Yes |

## Class Context: `CGlass`

```mermaid
classDiagram
    class CGlass {
        undefined ?
        Update()
        Init()
        Render()
        CarWindscreenShatters()
        WasGlassHitByBullet()
    }
    note "No inheritance relations found"
```

