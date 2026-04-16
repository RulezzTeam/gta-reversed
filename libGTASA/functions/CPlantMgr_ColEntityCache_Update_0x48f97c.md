# Function: `_ColEntityCache_Update`

> **Qualified Name:** `CPlantMgr::_ColEntityCache_Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48f97c` |
| **Signature** | `bool8 _ColEntityCache_Update(CVector * camPos, bool8 bQuickUpdate)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CPlantMgr` |
| **Class** | `CPlantMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 201 |
| **Body Range** | `0x48f97c` .. `0x48fc9f` |

## Function Metadata

**Comment:**

PC_PlantsMgr.cpp:676
DWARF DIE: 46a595
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48f97c
 * Qualified namespace: CPlantMgr
 * Class / struct (namespace): CPlantMgr
 * Signature: bool8 _ColEntityCache_Update(CVector * camPos, bool8 bQuickUpdate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReleaseEntry @ 0x48f5e0 | CPlantColEntEntry
 * CALLEE: _CalcDistanceSqrToEntity @ 0x48fe84 | (global)
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddEntry @ 0x48ffd8 | CPlantColEntEntry
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: float | float
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: uint | uint
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CPlantColEntEntry * | CPlantColEntEntry
 * TYPE: int | int
 * TYPE: eVisibleArea | eVisibleArea
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 */

/* WARNING: Type propagation algorithm not settling */
/* PC_PlantsMgr.cpp:676
   DWARF DIE: 46a595
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 CPlantMgr::_ColEntityCache_Update(CVector *camPos,bool8 bQuickUpdate)

{
  bool bVar1;
  uint uVar2;
  CEntity *pEntity;
  uint uVar3;
  eVisibleArea eVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  CPlantColEntEntry *pCVar9;
  CPlantColEntEntry *pCVar10;
  CBaseModelInfo *pCVar11;
  uint uVar12;
  CPtrNode *pCVar13;
  float fVar14;
  float fVar15;
  
  pCVar9 = m_CloseColEntListHead;
  if (bQuickUpdate == '\0') {
                    /* Begin: lexical_block_1
                       Unresolved local var: CPlantColEntEntry * pEntry@[???] */
    while (pCVar10 = pCVar9, pCVar10 != (CPlantColEntEntry *)0x0) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CPlantColEntEntry * pNextEntry@[???] */
      pCVar9 = pCVar10->m_pNextEntry;
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: float distSqr@[???] */
                    /* Begin: inline bool IsInCurrentArea(CEntity * this) */
      if (((pCVar10->m_pEntity == (CEntity *)0x0) ||
          (fVar14 = _CalcDistanceSqrToEntity(pCVar10->m_pEntity,camPos), 115600.0 < fVar14)) ||
         ((eVar4 = (eVisibleArea)pCVar10->m_pEntity->m_areaCode, eVar4 != AREA_EVERYWHERE &&
          (CGame::currArea != eVar4)))) {
        CPlantColEntEntry::ReleaseEntry(pCVar10);
      }
    }
    if (m_UnusedColEntListHead != (CPlantColEntEntry *)0x0) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CVector vecCentre@[???]
                       Unresolved local var: float Bottom@[???]
                       Unresolved local var: float Top@[???]
                       Unresolved local var: float Right@[???]
                       Unresolved local var: int32 nRight@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: float Left@[???]
                       Unresolved local var: int32 nLeft@[???] */
      fVar15 = (camPos->super_RwV3d).x;
      fVar14 = (camPos->super_RwV3d).y;
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
      iVar6 = (int)((fVar15 + 340.0) / 50.0 + 60.0);
      iVar8 = (int)((fVar14 + 340.0) / 50.0 + 60.0);
      if (0x76 < iVar6) {
        iVar6 = 0x77;
      }
      if (0x76 < iVar8) {
        iVar8 = 0x77;
      }
      uVar7 = (uint)((fVar14 + -340.0) / 50.0 + 60.0);
      uVar7 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
      if (CWorld::ms_nCurrentScanCode == 0xffff) {
        CWorld::ClearScanCodes();
        CWorld::ms_nCurrentScanCode = 1;
      }
      else {
        CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
      }
                    /* Begin: lexical_block_2_1 - Disjoint
                       Unresolved local var: int32 Y@[???] */
      if ((int)uVar7 <= iVar8) {
        uVar5 = (uint)((fVar15 + -340.0) / 50.0 + 60.0);
        uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
        do {
                    /* Begin: lexical_block_2_1_0
                       Unresolved local var: int32 X@[???] */
          if ((int)uVar5 <= iVar6) {
            uVar2 = uVar7;
            if (0x76 < (int)uVar7) {
              uVar2 = 0x77;
            }
            uVar12 = uVar5;
            do {
                    /* Begin: lexical_block_2_1_0_0
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: CSector * Sector@[???]
                       Unresolved local var: CPtrList * List@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
              uVar3 = uVar12;
              if (0x76 < (int)uVar12) {
                uVar3 = 0x77;
              }
              pCVar13 = CWorld::ms_aSectors[uVar3 + uVar2 * 0x78].m_buildingPtrListArray.
                        super_CPtrList.m_pHead;
joined_r0x0048fba4:
              if (pCVar13 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_2_1_0_0_2
                       Unresolved local var: CEntity * pEntity@[???] */
                pEntity = pCVar13->m_pVoid;
                pCVar13 = pCVar13->m_pNext;
                if ((((byte)(pEntity->m_nFlags).field_0x3 >> 2 & 1) == 0) &&
                   (pEntity->m_nScanCode != CWorld::ms_nCurrentScanCode)) {
                    /* Begin: lexical_block_2_1_0_0_2_3
                       Unresolved local var: CBaseModelInfo * pBaseModelInfo@[???]
                       Unresolved local var: CAtomicModelInfo * pAtomicModelInfo@[???]
                       Begin: inline bool IsInCurrentArea(CEntity * this) */
                  pEntity->m_nScanCode = CWorld::ms_nCurrentScanCode;
                  if ((pEntity->m_areaCode == AREA_EVERYWHERE) ||
                     (CGame::currArea == pEntity->m_areaCode)) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    pCVar11 = CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex];
                    uVar3 = (*pCVar11->_vptr_CBaseModelInfo[5])(pCVar11);
                    if (((pCVar11 != (CBaseModelInfo *)0x0) && ((uVar3 & 0xff) == 1)) &&
                       (pCVar9 = m_CloseColEntListHead,
                       (*(byte *)((long)&pCVar11->m_flags + 1) >> 1 & 1) != 0)) {
                      for (; pCVar9 != (CPlantColEntEntry *)0x0; pCVar9 = pCVar9->m_pNextEntry) {
                    /* Begin: lexical_block_2_1_0_0_2_3_3_0_0
                       Unresolved local var: CPlantColEntEntry * pEntry@[???] */
                        if (pCVar9->m_pEntity == pEntity) goto joined_r0x0048fba4;
                      }
                    /* Begin: lexical_block_2_1_0_0_2_3_3_1
                       Unresolved local var: float distSqr@[???] */
                      fVar14 = _CalcDistanceSqrToEntity(pEntity,camPos);
                      if (fVar14 <= 115600.0) {
                    /* Begin: inline CPlantColEntEntry * _ColEntityCache_Add(CEntity * pEntity,
                       bool8 bCheckCacheFirst)
                       Unresolved local var: CPlantColEntEntry * pEntry@[???] */
                        if (m_UnusedColEntListHead == (CPlantColEntEntry *)0x0) {
                          return '\0';
                        }
                        CPlantColEntEntry::AddEntry(m_UnusedColEntListHead,pEntity);
                        if (m_UnusedColEntListHead == (CPlantColEntEntry *)0x0) {
                          return '\0';
                        }
                      }
                    }
                  }
                }
                goto joined_r0x0048fba4;
              }
              bVar1 = (int)uVar12 < iVar6;
              uVar12 = uVar12 + 1;
            } while (bVar1);
          }
          bVar1 = iVar8 <= (int)uVar7;
          uVar7 = uVar7 + 1;
          if (bVar1) {
            return '\x01';
          }
        } while( true );
      }
    }
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: CPlantColEntEntry * pEntry@[???] */
    while (pCVar10 = pCVar9, pCVar9 != (CPlantColEntEntry *)0x0) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: CPlantColEntEntry * pNextEntry@[???] */
      while (pCVar9 = pCVar10->m_pNextEntry, pCVar10->m_pEntity == (CEntity *)0x0) {
        CPlantColEntEntry::ReleaseEntry(pCVar10);
        pCVar10 = pCVar9;
        if (pCVar9 == (CPlantColEntEntry *)0x0) {
          return '\x01';
        }
      }
    }
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48f9b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x48f9b8` | **CBRANCH** | `` | `(ram, 0x48f9ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x48f9b8` | **COPY** | `(unique, 0x10000260, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 3 | `0x48f9b8` | **COPY** | `(unique, 0x10000288, 8)` | `(unique, 0x10000260, 8)` | Direct copy/assignment of a value |
| 4 | `0x48f9bc` | **INT_NOTEQUAL** | `(unique, 0x10000200, 1)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x48f9bc` | **CBRANCH** | `` | `(ram, 0x48fb00, 1), (unique, 0x10000200, 1)` | Conditional branch based on boolean condition |
| 6 | `0x48f9bc` | **MULTIEQUAL** | `(unique, 0x10000201, 8)` | `(unique, 0x10000288, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x48f9bc` | **MULTIEQUAL** | `(unique, 0x10000209, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x48f9bc` | **MULTIEQUAL** | `(unique, 0x10000211, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x48f9bc` | **MULTIEQUAL** | `(unique, 0x10000213, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x48f9bc` | **MULTIEQUAL** | `(unique, 0x10000217, 8)` | `(ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x48f9bc` | **COPY** | `(unique, 0x10000230, 8)` | `(unique, 0x10000201, 8)` | Direct copy/assignment of a value |
| 12 | `0x48f9c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8)` | Load value from memory address |
| 13 | `0x48f9c0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000230, 8), (unique, 0x10000238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x48f9c0` | **MULTIEQUAL** | `(ram, 0x9f19b8, 8)` | `(unique, 0x10000217, 8), (ram, 0x9f19b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x48f9c0` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(unique, 0x10000209, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x48f9c0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(unique, 0x10000213, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x48f9c0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x10000211, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x48f9c0` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x48f9c4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x48f9c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x48f9c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x48f9c8` | **CBRANCH** | `` | `(ram, 0x48f9d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x48f9dc` | **CALL** | `` | `(ram, 0x48f5e0, 8), (register, 0x40a0, 8)` | Direct function call |
| 24 | `0x48f9dc` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x48f9dc` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x48f9dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x48f9dc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x48f9e4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x48f9e4` | **CBRANCH** | `` | `(ram, 0x48f9c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x48f9e4` | **COPY** | `(unique, 0x10000238, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 31 | `0x48f9ec` | **INT_NOTEQUAL** | `(unique, 0x1000018b, 1)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x48f9ec` | **CBRANCH** | `` | `(ram, 0x48fa48, 1), (unique, 0x1000018b, 1)` | Conditional branch based on boolean condition |
| 33 | `0x48f9ec` | **MULTIEQUAL** | `(unique, 0x10000280, 8)` | `(unique, 0x10000260, 8), (unique, 0x10000268, 8), (unique, 0x10000270...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x48f9ec` | **MULTIEQUAL** | `(unique, 0x10000194, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x48f9ec` | **MULTIEQUAL** | `(unique, 0x1000019c, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x48f9ec` | **MULTIEQUAL** | `(unique, 0x1000019e, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x48f9ec` | **MULTIEQUAL** | `(unique, 0x100001a2, 8)` | `(ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x48f9ec` | **COPY** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000280, 8)` | Direct copy/assignment of a value |
| 39 | `0x48fa04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8)` | Load value from memory address |
| 40 | `0x48fa04` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x48fa08` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x48fa08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x48fa0c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x48fa0c` | **CBRANCH** | `` | `(ram, 0x48fa3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x48fa14` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x48fe84, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 46 | `0x48fa14` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(unique, 0x100001a2, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x48fa14` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(unique, 0x10000194, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x48fa14` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x1000019e, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x48fa14` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x1000019c, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x48fa1c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x47e1c800, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 51 | `0x48fa1c` | **CBRANCH** | `` | `(ram, 0x48fa3c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 52 | `0x48fa20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 53 | `0x48fa20` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x48fa24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x48fa24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x48fa28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| 57 | `0x48fa28` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x48fa2c` | **CBRANCH** | `` | `(ram, 0x48fa44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x48fa2c` | **COPY** | `(unique, 0x10000268, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 60 | `0x48fa34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 61 | `0x48fa38` | **CBRANCH** | `` | `(ram, 0x48fa44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x48fa38` | **COPY** | `(unique, 0x10000270, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 63 | `0x48fa3c` | **MULTIEQUAL** | `(ram, 0x9f19b8, 8)` | `(unique, 0x100001a2, 8), (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x48fa3c` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(unique, 0x10000194, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x48fa3c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(unique, 0x1000019e, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x48fa3c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x1000019c, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x48fa40` | **CALL** | `` | `(ram, 0x48f5e0, 8), (unique, 0x1000018c, 8)` | Direct function call |
| 68 | `0x48fa40` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x48fa40` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x48fa40` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x48fa40` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x48fa40` | **COPY** | `(unique, 0x10000278, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 73 | `0x48fa54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x48fa54` | **CBRANCH** | `` | `(ram, 0x48fb00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x48fa60` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8)` | Load value from memory address |
| 76 | `0x48fa60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 77 | `0x48fa60` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x48fa60` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x48fa60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000113, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x48fa60` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x48fa84` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xc3aa0000, 4)` | Floating-point addition |
| 82 | `0x48fa88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43aa0000, 4)` | Floating-point addition |
| 83 | `0x48fa8c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (const, 0x43aa0000, 4)` | Floating-point addition |
| 84 | `0x48fa90` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 85 | `0x48fa94` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 86 | `0x48fa98` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 87 | `0x48fa9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 88 | `0x48faa0` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 89 | `0x48faac` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 90 | `0x48fab4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point division |
| 91 | `0x48fab8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 92 | `0x48fab8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x48fab8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 94 | `0x48fab8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x48fac0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 96 | `0x48fac4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 97 | `0x48fac4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x48fac4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 99 | `0x48fac4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x48fad0` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 101 | `0x48fad4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000019c, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 102 | `0x48fad8` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000290, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 103 | `0x48fad8` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 104 | `0x48fad8` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 105 | `0x48fad8` | **CAST** | `(unique, 0x10000290, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 106 | `0x48fadc` | **CBRANCH** | `` | `(ram, 0x48fae8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x48fae0` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x1000019c, 2), (const, 0x1, 2)` | Integer addition |
| 108 | `0x48fae4` | **BRANCH** | `` | `(ram, 0x48faf0, 1)` | Unconditional jump to target address |
| 109 | `0x48fae8` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 110 | `0x48fae8` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(unique, 0x100001a2, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x48fae8` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(unique, 0x10000194, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x48fae8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x1000019e, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x48fae8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x1000019c, 2), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x48faec` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 115 | `0x48faf0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x48faf0` | **MULTIEQUAL** | `(ram, 0x9f19b8, 8)` | `(unique, 0x100001a2, 8), (ram, 0x9f19b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x48faf0` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(unique, 0x10000194, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x48faf0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(unique, 0x1000019e, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x48fafc` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x10000294, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 120 | `0x48fafc` | **CBRANCH** | `` | `(ram, 0x48fb2c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 121 | `0x48fafc` | **CAST** | `(unique, 0x10000294, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 122 | `0x48fb00` | **MULTIEQUAL** | `(ram, 0x9f19b8, 8)` | `(unique, 0x10000217, 8), (unique, 0x100001a2, 8), (ram, 0x9f19b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x48fb00` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(unique, 0x10000209, 8), (unique, 0x10000194, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x48fb00` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(unique, 0x10000213, 4), (unique, 0x1000019e, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x48fb00` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x10000211, 2), (unique, 0x1000019c, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x48fb04` | **COPY** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8)` | Direct copy/assignment of a value |
| 127 | `0x48fb04` | **COPY** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 128 | `0x48fb04` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 129 | `0x48fb04` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 130 | `0x48fb28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 131 | `0x48fb28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 132 | `0x48fb28` | **COPY** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8)` | Direct copy/assignment of a value |
| 133 | `0x48fb28` | **COPY** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 134 | `0x48fb28` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 135 | `0x48fb28` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 136 | `0x48fb28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 137 | `0x48fb28` | **COPY** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8)` | Direct copy/assignment of a value |
| 138 | `0x48fb28` | **COPY** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 139 | `0x48fb28` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 140 | `0x48fb28` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 141 | `0x48fb28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 142 | `0x48fb28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 143 | `0x48fb28` | **COPY** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8)` | Direct copy/assignment of a value |
| 144 | `0x48fb28` | **COPY** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 145 | `0x48fb28` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 146 | `0x48fb28` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 147 | `0x48fb28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 148 | `0x48fb28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 149 | `0x48fb28` | **COPY** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8)` | Direct copy/assignment of a value |
| 150 | `0x48fb28` | **COPY** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 151 | `0x48fb28` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 152 | `0x48fb28` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 153 | `0x48fb28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 154 | `0x48fb28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 155 | `0x48fb28` | **COPY** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8)` | Direct copy/assignment of a value |
| 156 | `0x48fb28` | **COPY** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 157 | `0x48fb28` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 158 | `0x48fb28` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 159 | `0x48fb28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 160 | `0x48fb2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0xc3aa0000, 4)` | Floating-point addition |
| 161 | `0x48fb30` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 162 | `0x48fb38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 163 | `0x48fb40` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 164 | `0x48fb48` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000298, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 165 | `0x48fb48` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 166 | `0x48fb48` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 167 | `0x48fb48` | **CAST** | `(unique, 0x10000298, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 168 | `0x48fb58` | **COPY** | `(unique, 0x10000240, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 169 | `0x48fb5c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000240, 4), (unique, 0x10000244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x48fb5c` | **MULTIEQUAL** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x48fb5c` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x48fb5c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x48fb5c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x48fb68` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000029c, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 175 | `0x48fb68` | **CBRANCH** | `` | `(ram, 0x48fc78, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 176 | `0x48fb68` | **CAST** | `(unique, 0x1000029c, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 177 | `0x48fb78` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100002a0, 4)` | Signed integer less-than (<) |
| 178 | `0x48fb78` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 179 | `0x48fb78` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 180 | `0x48fb78` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000022c, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x48fb78` | **COPY** | `(unique, 0x1000022c, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 182 | `0x48fb78` | **CAST** | `(unique, 0x100002a0, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 183 | `0x48fb80` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 184 | `0x48fb80` | **COPY** | `(unique, 0x10000248, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 185 | `0x48fb84` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000248, 4), (unique, 0x1000024c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x48fb84` | **MULTIEQUAL** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x48fb84` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x48fb84` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x48fb84` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x48fb94` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100002a4, 4)` | Signed integer less-than (<) |
| 191 | `0x48fb94` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 192 | `0x48fb94` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000228, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x48fb94` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 194 | `0x48fb94` | **COPY** | `(unique, 0x10000228, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 195 | `0x48fb94` | **CAST** | `(unique, 0x100002a4, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 196 | `0x48fb98` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 197 | `0x48fb98` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 198 | `0x48fba0` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021f, 8)` | Load value from memory address |
| 199 | `0x48fba0` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x48fba0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000db, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x48fba0` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x48fba0` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x48fba0` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x48fba4` | **INT_NOTEQUAL** | `(unique, 0x100000be, 1)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 205 | `0x48fba4` | **CBRANCH** | `` | `(ram, 0x48fc6c, 1), (unique, 0x100000be, 1)` | Conditional branch based on boolean condition |
| 206 | `0x48fba4` | **MULTIEQUAL** | `(unique, 0x100000b6, 8)` | `(register, 0x40e0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x48fba4` | **MULTIEQUAL** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x48fba4` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x48fba4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x48fba4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x48fba8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8)` | Load value from memory address |
| 212 | `0x48fba8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 213 | `0x48fba8` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x48fba8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x48fbac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 216 | `0x48fbac` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x48fbac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x48fbb0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000098, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 219 | `0x48fbb0` | **CBRANCH** | `` | `(ram, 0x48fc68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 220 | `0x48fbb0` | **INT_RIGHT** | `(unique, 0x10000097, 1)` | `(unique, 0x100002a8, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 221 | `0x48fbb0` | **INT_AND** | `(unique, 0x10000098, 1)` | `(unique, 0x10000097, 1), (const, 0x1, 1)` | Bitwise AND |
| 222 | `0x48fbb0` | **CAST** | `(unique, 0x100002a8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 223 | `0x48fbb4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 224 | `0x48fbb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x48fbbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 226 | `0x48fbc0` | **CBRANCH** | `` | `(ram, 0x48fc68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 227 | `0x48fbc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 228 | `0x48fbc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x48fbc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 230 | `0x48fbc8` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x48fbc8` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x48fbc8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x48fbc8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x48fbc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x48fbcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 236 | `0x48fbcc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 237 | `0x48fbd0` | **CBRANCH** | `` | `(ram, 0x48fbe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 238 | `0x48fbd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 239 | `0x48fbdc` | **CBRANCH** | `` | `(ram, 0x48fc68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 240 | `0x48fbe0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 241 | `0x48fbe0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 242 | `0x48fbe0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x48fbe4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 244 | `0x48fbe4` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x48fbe4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d3, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x48fbe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c5, 8)` | Load value from memory address |
| 247 | `0x48fbe8` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x48fbf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 249 | `0x48fbf0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x48fbf4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 251 | `0x48fbf4` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x48fbf4` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x48fbf4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x48fbf4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x48fbf8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 256 | `0x48fbf8` | **CBRANCH** | `` | `(ram, 0x48fc68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 257 | `0x48fbfc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 258 | `0x48fc00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 259 | `0x48fc04` | **CBRANCH** | `` | `(ram, 0x48fc68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 260 | `0x48fc08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 261 | `0x48fc08` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x40a8, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x48fc08` | **INT_ADD** | `(unique, 0x100002b1, 8)` | `(unique, 0x100002a9, 8), (const, 0x1, 8)` | Integer addition |
| 263 | `0x48fc08` | **CAST** | `(unique, 0x100002a9, 8)` | `(unique, 0x100001cd, 8)` | Type cast without changing bit representation |
| 264 | `0x48fc08` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b1, 8)` | Type cast without changing bit representation |
| 265 | `0x48fc0c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 266 | `0x48fc0c` | **CBRANCH** | `` | `(ram, 0x48fc68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 267 | `0x48fc0c` | **INT_RIGHT** | `(unique, 0x10000099, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 268 | `0x48fc0c` | **INT_AND** | `(unique, 0x1000009a, 1)` | `(unique, 0x10000099, 1), (const, 0x1, 1)` | Bitwise AND |
| 269 | `0x48fc0c` | **COPY** | `(unique, 0x10000258, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 270 | `0x48fc1c` | **INT_NOTEQUAL** | `(unique, 0x100000c7, 1)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 271 | `0x48fc1c` | **CBRANCH** | `` | `(ram, 0x48fc34, 1), (unique, 0x100000c7, 1)` | Conditional branch based on boolean condition |
| 272 | `0x48fc1c` | **MULTIEQUAL** | `(unique, 0x100000bf, 8)` | `(unique, 0x10000250, 8), (unique, 0x10000258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x48fc20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8)` | Load value from memory address |
| 274 | `0x48fc20` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x48fc24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x48400, 8)` | Integer equality comparison (==) |
| 276 | `0x48fc28` | **CBRANCH** | `` | `(ram, 0x48fc68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 277 | `0x48fc2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 278 | `0x48fc2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x48fc30` | **COPY** | `(unique, 0x10000250, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 280 | `0x48fc3c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x48fe84, 8), (unique, 0x48400, 8), (register, 0x4000, 8)` | Direct function call |
| 281 | `0x48fc3c` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x48fc3c` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x48fc3c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x48fc3c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x48fc44` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x47e1c800, 4)` | Floating-point less-than-or-equal |
| 286 | `0x48fc44` | **CBRANCH** | `` | `(ram, 0x48fc68, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 287 | `0x48fc54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9f19b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 288 | `0x48fc54` | **CBRANCH** | `` | `(ram, 0x48fb04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 289 | `0x48fc5c` | **CALL** | `` | `(ram, 0x48ffd8, 8), (ram, 0x9f19b8, 8), (unique, 0x48400, 8)` | Direct function call |
| 290 | `0x48fc5c` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x48fc5c` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x48fc5c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x48fc5c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x48fc64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9f19b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 295 | `0x48fc64` | **CBRANCH** | `` | `(ram, 0x48fc98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 296 | `0x48fc70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 297 | `0x48fc74` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100002b9, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 298 | `0x48fc74` | **CBRANCH** | `` | `(ram, 0x48fb84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 299 | `0x48fc74` | **COPY** | `(unique, 0x1000024c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 300 | `0x48fc74` | **CAST** | `(unique, 0x100002b9, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 301 | `0x48fc78` | **MULTIEQUAL** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x48fc78` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x48fc78` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x48fc78` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x48fc88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 306 | `0x48fc90` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x3b200, 4), (unique, 0x100002bd, 4)` | Signed integer less-than-or-equal (<=) |
| 307 | `0x48fc90` | **CBRANCH** | `` | `(ram, 0x48fb5c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 308 | `0x48fc90` | **COPY** | `(unique, 0x10000244, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 309 | `0x48fc90` | **CAST** | `(unique, 0x100002bd, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bQuickUpdate | (register, 0x4008, 1) | ? | — | 60 | 60 | 0 |
| fVar15 | (register, 0x5100, 4) | ? | — | 229 | 400 | 171 |
| fVar14 | (register, 0x5000, 4) | ? | — | 168 | 183 | 15 |
| fVar14 | (register, 0x5000, 4) | ? | — | 235 | 274 | 39 |
| fVar14 | (register, 0x5000, 4) | ? | — | 645 | 660 | 15 |
| pCVar13 | (unique, 0x48700, 8) | ? | — | 521 | 2897 | 2376 |
| pCVar13 | (unique, 0x100000b6, 8) | ? | — | 516 | 3041 | 2525 |
| pCVar13 | (register, 0x40e0, 8) | ? | — | 515 | 2897 | 2382 |
| uVar12 | (unique, 0x10000248, 4) | ? | — | 2429 | 3104 | 675 |
| uVar12 | (unique, 0x1000024c, 4) | ? | — | 2429 | 3105 | 676 |
| uVar12 | (register, 0x40d0, 4) | ? | — | 690 | 3123 | 2433 |
| pCVar11 | (register, 0x40a8, 8) | ? | — | 586 | 3034 | 2448 |
| pCVar10 | (unique, 0x1000018c, 8) | ? | — | 147 | 3112 | 2965 |
| pCVar10 | (unique, 0x10000230, 8) | ? | — | 1696 | 3100 | 1404 |
| pCVar10 | (unique, 0x10000238, 8) | ? | — | 1696 | 3101 | 1405 |
| pCVar10 | (register, 0x40a0, 8) | ? | — | 142 | 3001 | 2859 |
| pCVar9 | (unique, 0x100000bf, 8) | ? | — | 624 | 3020 | 2396 |
| pCVar9 | (unique, 0x10000201, 8) | ? | — | 62 | 3100 | 3038 |
| pCVar9 | (unique, 0x10000250, 8) | ? | — | 2899 | 3106 | 207 |
| pCVar9 | (unique, 0x10000258, 8) | ? | — | 2899 | 3107 | 208 |
| pCVar9 | (unique, 0x10000260, 8) | ? | — | 3022 | 3113 | 91 |
| pCVar9 | (unique, 0x10000268, 8) | ? | — | 3022 | 3109 | 87 |
| pCVar9 | (unique, 0x10000270, 8) | ? | — | 3022 | 3110 | 88 |
| pCVar9 | (unique, 0x10000278, 8) | ? | — | 3022 | 3111 | 89 |
| pCVar9 | (unique, 0x10000280, 8) | ? | — | 3022 | 3112 | 90 |
| pCVar9 | (unique, 0x10000288, 8) | ? | — | 3044 | 3113 | 69 |
| pCVar9 | (register, 0x4098, 8) | ? | — | 67 | 3101 | 3034 |
| pCVar9 | (register, 0x40a0, 8) | ? | — | 163 | 3111 | 2948 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 398 | 1078 | 680 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 350 | 1078 | 728 |
| iVar8 | (register, 0x4050, 4) | ? | — | 310 | 1078 | 768 |
| uVar7 | (unique, 0x2b900, 4) | ? | — | 371 | 3115 | 2744 |
| uVar7 | (unique, 0x10000240, 4) | ? | — | 2413 | 3102 | 689 |
| uVar7 | (unique, 0x10000244, 4) | ? | — | 2413 | 3103 | 690 |
| uVar7 | (register, 0x4048, 4) | ? | — | 357 | 3114 | 2757 |
| uVar7 | (register, 0x40a0, 4) | ? | — | 715 | 3124 | 2409 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 453 | 1080 | 627 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 330 | 1080 | 750 |
| iVar6 | (register, 0x4048, 4) | ? | — | 304 | 1080 | 776 |
| uVar5 | (unique, 0x2b900, 4) | ? | — | 428 | 3117 | 2689 |
| uVar5 | (register, 0x4040, 4) | ? | — | 422 | 3116 | 2694 |
| eVar4 | (register, 0x4040, 4) | ? | — | 195 | 1452 | 1257 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 506 | 1072 | 566 |
| uVar3 | (unique, 0x10000228, 4) | ? | — | 1072 | 3098 | 2026 |
| uVar3 | (register, 0x4000, 4) | ? | — | 594 | 597 | 3 |
| uVar3 | (register, 0x4040, 4) | ? | — | 1072 | 1474 | 402 |
| pEntity | (unique, 0x48400, 8) | ? | — | 519 | 3017 | 2498 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 482 | 1076 | 594 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 477 | 1076 | 599 |
| uVar2 | (unique, 0x1000022c, 4) | ? | — | 1076 | 3099 | 2023 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 694 | 695 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 720 | 721 | 1 |
| camPos | (register, 0x4000, 8) | ? | — | 168 | 3006 | 2838 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bQuickUpdate | typedef bool8 uchar | 1 |
| camPos | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar13 | (unique, 0x100000b6, 8) | 0x48fba4 | INT_NOTEQUAL@0x48fba4, PTRSUB@0x48fba8, PTRSUB@0x48fba8 |
| uVar12 | (register, 0x40d0, 4) | 0x48fb84 | CAST@0x48fb94, COPY@0x48fb94, INT_ADD@0x48fc70, CAST@0x48fc74 |
| pCVar10 | (register, 0x40a0, 8) | 0x48f9c0 | PTRSUB@0x48f9c0, PTRSUB@0x48f9c4, CALL@0x48f9dc |
| pCVar9 | (unique, 0x100000bf, 8) | 0x48fc1c | INT_NOTEQUAL@0x48fc1c, PTRSUB@0x48fc20, PTRSUB@0x48fc2c |
| pCVar9 | (unique, 0x10000201, 8) | 0x48f9bc | INT_NOTEQUAL@0x48f9bc, COPY@0x48f9bc |
| pCVar9 | (unique, 0x10000280, 8) | 0x48f9ec | COPY@0x48f9ec |
| iVar8 | (unique, 0x3b200, 4) | 0x48fac4 | INT_SLESSEQUAL@0x48fafc, INT_SLESSEQUAL@0x48fc90 |
| uVar7 | (register, 0x40a0, 4) | 0x48fb5c | CAST@0x48fb78, COPY@0x48fb78, INT_ADD@0x48fc88, CAST@0x48fc90 |
| iVar6 | (unique, 0x3b200, 4) | 0x48fab8 | INT_SLESSEQUAL@0x48fb68, INT_SLESS@0x48fc74 |
| uVar3 | (unique, 0x3b200, 4) | 0x48fb94 | INT_ADD@0x48fb98 |
| uVar2 | (unique, 0x3b200, 4) | 0x48fb78 | INT_MULT@0x48fb80 |

### SSA Def-Use Graph

Nodes: 53 | Edges: 158

## Decompiler AST

Nodes: 669 | Edges: 668

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48f97c | — |
| block_1 | BlockNode | B1 | 0x48f9ec | — |
| block_2 | BlockNode | B2 | 0x48fa00 | — |
| block_3 | BlockNode | B3 | 0x48fa10 | — |
| block_4 | BlockNode | B4 | 0x48fa20 | — |
| block_5 | BlockNode | B5 | 0x48fa30 | — |
| block_6 | BlockNode | B6 | 0x48fa3c | — |
| block_7 | BlockNode | B7 | 0x48fa48 | — |
| block_8 | BlockNode | B8 | 0x48fa58 | — |
| block_9 | BlockNode | B9 | 0x48fab8 | — |
| block_10 | BlockNode | B10 | 0x48fab8 | — |
| block_11 | BlockNode | B11 | 0x48fac4 | — |
| block_12 | BlockNode | B12 | 0x48fac4 | — |
| block_13 | BlockNode | B13 | 0x48fae8 | — |
| block_14 | BlockNode | B14 | 0x48fae0 | — |
| block_15 | BlockNode | B15 | 0x48faf0 | — |
| block_16 | BlockNode | B16 | 0x48fb2c | — |
| block_17 | BlockNode | B17 | 0x48fb5c | — |
| block_18 | BlockNode | B18 | 0x48fb6c | — |
| block_19 | BlockNode | B19 | 0x48fb78 | — |
| block_20 | BlockNode | B20 | 0x48fb78 | — |
| block_21 | BlockNode | B21 | 0x48fb84 | — |
| block_22 | BlockNode | B22 | 0x48fb94 | — |
| block_23 | BlockNode | B23 | 0x48fb94 | — |
| block_24 | BlockNode | B24 | 0x48fba4 | — |
| block_25 | BlockNode | B25 | 0x48fba8 | — |
| block_26 | BlockNode | B26 | 0x48fbb4 | — |
| block_27 | BlockNode | B27 | 0x48fbc4 | — |
| block_28 | BlockNode | B28 | 0x48fbd4 | — |
| block_29 | BlockNode | B29 | 0x48fbe0 | — |
| block_30 | BlockNode | B30 | 0x48fbfc | — |
| block_31 | BlockNode | B31 | 0x48fc08 | — |
| block_32 | BlockNode | B32 | 0x48fc1c | — |
| block_33 | BlockNode | B33 | 0x48fc20 | — |
| block_34 | BlockNode | B34 | 0x48fc2c | — |
| block_35 | BlockNode | B35 | 0x48fc34 | — |
| block_36 | BlockNode | B36 | 0x48fc48 | — |
| block_37 | BlockNode | B37 | 0x48fb04 | — |
| block_38 | BlockNode | B38 | 0x48fc58 | — |
| block_39 | BlockNode | B39 | 0x48fb04 | — |
| block_40 | BlockNode | B40 | 0x48fc6c | — |
| block_41 | BlockNode | B41 | 0x48fc78 | — |
| block_42 | BlockNode | B42 | 0x48fb04 | — |
| block_43 | BlockNode | B43 | 0x48f9bc | — |
| block_44 | BlockNode | B44 | 0x48f9c0 | — |
| block_45 | BlockNode | B45 | 0x48f9d8 | — |
| block_46 | BlockNode | B46 | 0x48fb00 | — |
| block_47 | BlockNode | B47 | 0x48fb00 | — |
| stmt_0 | StmtNode | assignment | 0x48f9b8 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x48f9b8 | 1 |
| expr_3 | ExprNode | None (ram, 0x48f9ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x48f9b8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000260, 8) (ram, 0x9f19c0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48f9b8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000260, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48f9bc | 4 |
| expr_9 | ExprNode | (unique, 0x10000200, 1) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x48f9bc | 5 |
| expr_11 | ExprNode | None (ram, 0x48fb00, 1), (unique, 0x10000200, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x48f9bc | 6 |
| expr_13 | ExprNode | (unique, 0x10000201, 8) (unique, 0x10000288, 8), (register, 0x4098, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48f9bc | 7 |
| expr_15 | ExprNode | (unique, 0x10000209, 8) (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48f9bc | 8 |
| expr_17 | ExprNode | (unique, 0x10000211, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x48f9bc | 9 |
| expr_19 | ExprNode | (unique, 0x10000213, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48f9bc | 10 |
| expr_21 | ExprNode | (unique, 0x10000217, 8) (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48f9bc | 11 |
| expr_23 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000201, 8) | — | — |
| stmt_24 | StmtNode | load | 0x48f9c0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e3, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48f9c0 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000230, 8), (unique, 0x10000238, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48f9c0 | 14 |
| expr_29 | ExprNode | (ram, 0x9f19b8, 8) (unique, 0x10000217, 8), (ram, 0x9f19b8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48f9c0 | 15 |
| expr_31 | ExprNode | (ram, 0x9f19c0, 8) (unique, 0x10000209, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x48f9c0 | 16 |
| expr_33 | ExprNode | (ram, 0xcc2418, 4) (unique, 0x10000213, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48f9c0 | 17 |
| expr_35 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000211, 2), (ram, 0xd18350, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x48f9c0 | 18 |
| expr_37 | ExprNode | (unique, 0x100000e3, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x48f9c4 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48f9c4 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x48f9c8 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x48f9c8 | 22 |
| expr_45 | ExprNode | None (ram, 0x48f9d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | call | 0x48f9dc | 23 |
| expr_47 | ExprNode | None (ram, 0x48f5e0, 8), (register, 0x40a0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x48f9dc | 24 |
| expr_49 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (const, 0x8e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x48f9dc | 25 |
| expr_51 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x8e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x48f9dc | 26 |
| expr_53 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x8e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x48f9dc | 27 |
| expr_55 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x8e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x48f9e4 | 28 |
| expr_57 | ExprNode | (unique, 0x31400, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x48f9e4 | 29 |
| expr_59 | ExprNode | None (ram, 0x48f9c0, 1), (unique, 0x31400, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x48f9e4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000238, 8) (register, 0x4098, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x48f9ec | 31 |
| expr_63 | ExprNode | (unique, 0x1000018b, 1) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x48f9ec | 32 |
| expr_65 | ExprNode | None (ram, 0x48fa48, 1), (unique, 0x1000018b, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x48f9ec | 33 |
| expr_67 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000260, 8), (unique, 0x10000268, 8), (un... | — | — |
| stmt_68 | StmtNode | assignment | 0x48f9ec | 34 |
| expr_69 | ExprNode | (unique, 0x10000194, 8) (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c... | — | — |
| stmt_70 | StmtNode | assignment | 0x48f9ec | 35 |
| expr_71 | ExprNode | (unique, 0x1000019c, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd1835... | — | — |
| stmt_72 | StmtNode | assignment | 0x48f9ec | 36 |
| expr_73 | ExprNode | (unique, 0x1000019e, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc241... | — | — |
| stmt_74 | StmtNode | assignment | 0x48f9ec | 37 |
| expr_75 | ExprNode | (unique, 0x100001a2, 8) (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8), (ram, 0x9f19b... | — | — |
| stmt_76 | StmtNode | assignment | 0x48f9ec | 38 |
| expr_77 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000280, 8) | — | — |
| stmt_78 | StmtNode | load | 0x48fa04 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000f3, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x48fa04 | 40 |
| expr_81 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x48fa08 | 41 |
| expr_83 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x48fa08 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018c, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x48fa0c | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x48fa0c | 44 |
| expr_89 | ExprNode | None (ram, 0x48fa3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | call | 0x48fa14 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (ram, 0x48fe84, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x48fa14 | 46 |
| expr_93 | ExprNode | (ram, 0x9f19b8, 8) (unique, 0x100001a2, 8), (const, 0xa8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x48fa14 | 47 |
| expr_95 | ExprNode | (ram, 0x9f19c0, 8) (unique, 0x10000194, 8), (const, 0xa8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x48fa14 | 48 |
| expr_97 | ExprNode | (ram, 0xcc2418, 4) (unique, 0x1000019e, 4), (const, 0xa8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x48fa14 | 49 |
| expr_99 | ExprNode | (ram, 0xd18350, 2) (unique, 0x1000019c, 2), (const, 0xa8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x48fa1c | 50 |
| expr_101 | ExprNode | (unique, 0x2800, 1) (const, 0x47e1c800, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x48fa1c | 51 |
| expr_103 | ExprNode | None (ram, 0x48fa3c, 1), (unique, 0x2800, 1) | — | — |
| stmt_104 | StmtNode | load | 0x48fa20 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x48fa20 | 53 |
| expr_107 | ExprNode | (unique, 0x10000103, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x48fa24 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x48fa24 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4b, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x48fa28 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xd, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x48fa28 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x48fa2c | 58 |
| expr_117 | ExprNode | None (ram, 0x48fa44, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x48fa2c | 59 |
| expr_119 | ExprNode | (unique, 0x10000268, 8) (register, 0x40a0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x48fa34 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (register, 0x4040, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x48fa38 | 61 |
| expr_123 | ExprNode | None (ram, 0x48fa44, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x48fa38 | 62 |
| expr_125 | ExprNode | (unique, 0x10000270, 8) (register, 0x40a0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x48fa3c | 63 |
| expr_127 | ExprNode | (ram, 0x9f19b8, 8) (unique, 0x100001a2, 8), (ram, 0x9f19b8, 8), (ram, 0x9f19b... | — | — |
| stmt_128 | StmtNode | assignment | 0x48fa3c | 64 |
| expr_129 | ExprNode | (ram, 0x9f19c0, 8) (unique, 0x10000194, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c... | — | — |
| stmt_130 | StmtNode | assignment | 0x48fa3c | 65 |
| expr_131 | ExprNode | (ram, 0xcc2418, 4) (unique, 0x1000019e, 4), (ram, 0xcc2418, 4), (ram, 0xcc241... | — | — |
| stmt_132 | StmtNode | assignment | 0x48fa3c | 66 |
| expr_133 | ExprNode | (ram, 0xd18350, 2) (unique, 0x1000019c, 2), (ram, 0xd18350, 2), (ram, 0xd1835... | — | — |
| stmt_134 | StmtNode | call | 0x48fa40 | 67 |
| expr_135 | ExprNode | None (ram, 0x48f5e0, 8), (unique, 0x1000018c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x48fa40 | 68 |
| expr_137 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (const, 0xd8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x48fa40 | 69 |
| expr_139 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0xd8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x48fa40 | 70 |
| expr_141 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xd8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x48fa40 | 71 |
| expr_143 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xd8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x48fa40 | 72 |
| expr_145 | ExprNode | (unique, 0x10000278, 8) (register, 0x40a0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x48fa54 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x48fa54 | 74 |
| expr_149 | ExprNode | None (ram, 0x48fb00, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | load | 0x48fa60 | 75 |
| expr_151 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x100001b5, 8) | — | — |
| stmt_152 | StmtNode | load | 0x48fa60 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x48fa60 | 77 |
| expr_155 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x48fa60 | 78 |
| expr_157 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x48fa60 | 79 |
| expr_159 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000113, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x48fa60 | 80 |
| expr_161 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x48fa84 | 81 |
| expr_163 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0xc3aa0000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x48fa88 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43aa0000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x48fa8c | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (const, 0x43aa0000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x48fa90 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x48fa94 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x48fa98 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x48fa9c | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x48faa0 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x48faac | 89 |
| expr_179 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x48fab4 | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x48fab8 | 91 |
| expr_183 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4048, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x48fab8 | 92 |
| expr_185 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x48fab8 | 93 |
| expr_187 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x48fab8 | 94 |
| expr_189 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x48fac0 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42700000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x48fac4 | 96 |
| expr_193 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4050, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x48fac4 | 97 |
| expr_195 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x48fac4 | 98 |
| expr_197 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x48fac4 | 99 |
| expr_199 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (unique, 0x3b200, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x48fad0 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 4) (register, 0x5040, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x48fad4 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (unique, 0x1000019c, 2), (const, 0xffff, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x48fad8 | 102 |
| expr_205 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000290, 4), (const, 0x1f, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x48fad8 | 103 |
| expr_207 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x48fad8 | 104 |
| expr_209 | ExprNode | (unique, 0x2b900, 4) (register, 0x4048, 4), (unique, 0x2b700, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x48fad8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000290, 4) (register, 0x4048, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x48fadc | 106 |
| expr_213 | ExprNode | None (ram, 0x48fae8, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x48fae0 | 107 |
| expr_215 | ExprNode | (unique, 0x22f00, 2) (unique, 0x1000019c, 2), (const, 0x1, 2) | — | — |
| stmt_216 | StmtNode | branch | 0x48fae4 | 108 |
| expr_217 | ExprNode | None (ram, 0x48faf0, 1) | — | — |
| stmt_218 | StmtNode | call | 0x48fae8 | 109 |
| expr_219 | ExprNode | None (ram, 0x330a60, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x48fae8 | 110 |
| expr_221 | ExprNode | (ram, 0x9f19b8, 8) (unique, 0x100001a2, 8), (const, 0x2d7, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x48fae8 | 111 |
| expr_223 | ExprNode | (ram, 0x9f19c0, 8) (unique, 0x10000194, 8), (const, 0x2d7, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x48fae8 | 112 |
| expr_225 | ExprNode | (ram, 0xcc2418, 4) (unique, 0x1000019e, 4), (const, 0x2d7, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x48fae8 | 113 |
| expr_227 | ExprNode | (ram, 0xd18350, 2) (unique, 0x1000019c, 2), (const, 0x2d7, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x48faec | 114 |
| expr_229 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x48faf0 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x48faf0 | 116 |
| expr_233 | ExprNode | (ram, 0x9f19b8, 8) (unique, 0x100001a2, 8), (ram, 0x9f19b8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x48faf0 | 117 |
| expr_235 | ExprNode | (ram, 0x9f19c0, 8) (unique, 0x10000194, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x48faf0 | 118 |
| expr_237 | ExprNode | (ram, 0xcc2418, 4) (unique, 0x1000019e, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x48fafc | 119 |
| expr_239 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000294, 4), (unique, 0x3b200, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x48fafc | 120 |
| expr_241 | ExprNode | None (ram, 0x48fb2c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x48fafc | 121 |
| expr_243 | ExprNode | (unique, 0x10000294, 4) (unique, 0x2b900, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x48fb00 | 122 |
| expr_245 | ExprNode | (ram, 0x9f19b8, 8) (unique, 0x10000217, 8), (unique, 0x100001a2, 8), (ram, 0x... | — | — |
| stmt_246 | StmtNode | assignment | 0x48fb00 | 123 |
| expr_247 | ExprNode | (ram, 0x9f19c0, 8) (unique, 0x10000209, 8), (unique, 0x10000194, 8), (ram, 0x... | — | — |
| stmt_248 | StmtNode | assignment | 0x48fb00 | 124 |
| expr_249 | ExprNode | (ram, 0xcc2418, 4) (unique, 0x10000213, 4), (unique, 0x1000019e, 4), (ram, 0x... | — | — |
| stmt_250 | StmtNode | assignment | 0x48fb00 | 125 |
| expr_251 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000211, 2), (unique, 0x1000019c, 2), (registe... | — | — |
| stmt_252 | StmtNode | assignment | 0x48fb04 | 126 |
| expr_253 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x48fb04 | 127 |
| expr_255 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x48fb04 | 128 |
| expr_257 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x48fb04 | 129 |
| expr_259 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_260 | StmtNode | return | 0x48fb28 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x48fb28 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x48fb28 | 132 |
| expr_265 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x48fb28 | 133 |
| expr_267 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x48fb28 | 134 |
| expr_269 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x48fb28 | 135 |
| expr_271 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x48fb28 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x48fb28 | 137 |
| expr_275 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x48fb28 | 138 |
| expr_277 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x48fb28 | 139 |
| expr_279 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x48fb28 | 140 |
| expr_281 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_282 | StmtNode | return | 0x48fb28 | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x48fb28 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x48fb28 | 143 |
| expr_287 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x48fb28 | 144 |
| expr_289 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x48fb28 | 145 |
| expr_291 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x48fb28 | 146 |
| expr_293 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_294 | StmtNode | return | 0x48fb28 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x48fb28 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x48fb28 | 149 |
| expr_299 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x48fb28 | 150 |
| expr_301 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x48fb28 | 151 |
| expr_303 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x48fb28 | 152 |
| expr_305 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_306 | StmtNode | return | 0x48fb28 | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x48fb28 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x48fb28 | 155 |
| expr_311 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x48fb28 | 156 |
| expr_313 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x48fb28 | 157 |
| expr_315 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x48fb28 | 158 |
| expr_317 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_318 | StmtNode | return | 0x48fb28 | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x48fb2c | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0xc3aa0000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x48fb30 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x48fb38 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x48fb40 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x48fb48 | 164 |
| expr_329 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000298, 4), (const, 0x1f, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x48fb48 | 165 |
| expr_331 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x48fb48 | 166 |
| expr_333 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x48fb48 | 167 |
| expr_335 | ExprNode | (unique, 0x10000298, 4) (register, 0x4040, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x48fb58 | 168 |
| expr_337 | ExprNode | (unique, 0x10000240, 4) (unique, 0x2b900, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x48fb5c | 169 |
| expr_339 | ExprNode | (register, 0x40a0, 4) (unique, 0x10000240, 4), (unique, 0x10000244, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x48fb5c | 170 |
| expr_341 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x48fb5c | 171 |
| expr_343 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x48fb5c | 172 |
| expr_345 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x48fb5c | 173 |
| expr_347 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (ram, 0xd18350, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x48fb68 | 174 |
| expr_349 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000029c, 4), (unique, 0x3b200, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x48fb68 | 175 |
| expr_351 | ExprNode | None (ram, 0x48fc78, 1), (unique, 0x2800, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x48fb68 | 176 |
| expr_353 | ExprNode | (unique, 0x1000029c, 4) (unique, 0x2b900, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x48fb78 | 177 |
| expr_355 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100002a0, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x48fb78 | 178 |
| expr_357 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x48fb78 | 179 |
| expr_359 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x48fb78 | 180 |
| expr_361 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000022c, 4), (unique, 0x3b200, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x48fb78 | 181 |
| expr_363 | ExprNode | (unique, 0x1000022c, 4) (register, 0x40a0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x48fb78 | 182 |
| expr_365 | ExprNode | (unique, 0x100002a0, 4) (register, 0x40a0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x48fb80 | 183 |
| expr_367 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x48fb80 | 184 |
| expr_369 | ExprNode | (unique, 0x10000248, 4) (unique, 0x2b900, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x48fb84 | 185 |
| expr_371 | ExprNode | (register, 0x40d0, 4) (unique, 0x10000248, 4), (unique, 0x1000024c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x48fb84 | 186 |
| expr_373 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x48fb84 | 187 |
| expr_375 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x48fb84 | 188 |
| expr_377 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x48fb84 | 189 |
| expr_379 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x48fb94 | 190 |
| expr_381 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100002a4, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x48fb94 | 191 |
| expr_383 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x48fb94 | 192 |
| expr_385 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000228, 4), (register, 0x4040, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x48fb94 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 4) (const, 0x77, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x48fb94 | 194 |
| expr_389 | ExprNode | (unique, 0x10000228, 4) (register, 0x40d0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x48fb94 | 195 |
| expr_391 | ExprNode | (unique, 0x100002a4, 4) (register, 0x40d0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x48fb98 | 196 |
| expr_393 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x55e00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x48fb98 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_396 | StmtNode | load | 0x48fba0 | 198 |
| expr_397 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0x1000021f, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x48fba0 | 199 |
| expr_399 | ExprNode | (unique, 0x100000db, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x48fba0 | 200 |
| expr_401 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000db, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_402 | StmtNode | assignment | 0x48fba0 | 201 |
| expr_403 | ExprNode | (unique, 0x100001bd, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x48fba0 | 202 |
| expr_405 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x48fba0 | 203 |
| expr_407 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x48fba4 | 204 |
| expr_409 | ExprNode | (unique, 0x100000be, 1) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x48fba4 | 205 |
| expr_411 | ExprNode | None (ram, 0x48fc6c, 1), (unique, 0x100000be, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x48fba4 | 206 |
| expr_413 | ExprNode | (unique, 0x100000b6, 8) (register, 0x40e0, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_414 | StmtNode | assignment | 0x48fba4 | 207 |
| expr_415 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)... | — | — |
| stmt_416 | StmtNode | assignment | 0x48fba4 | 208 |
| expr_417 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)... | — | — |
| stmt_418 | StmtNode | assignment | 0x48fba4 | 209 |
| expr_419 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_420 | StmtNode | assignment | 0x48fba4 | 210 |
| expr_421 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_422 | StmtNode | load | 0x48fba8 | 211 |
| expr_423 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100001e8, 8) | — | — |
| stmt_424 | StmtNode | load | 0x48fba8 | 212 |
| expr_425 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x48fba8 | 213 |
| expr_427 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x48fba8 | 214 |
| expr_429 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000b6, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | load | 0x48fbac | 215 |
| expr_431 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x48fbac | 216 |
| expr_433 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x48400, 8), (const, 0x28, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x48fbac | 217 |
| expr_435 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013b, 8), (const, 0x3, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x48fbb0 | 218 |
| expr_437 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000098, 1), (const, 0x0, 1) | — | — |
| stmt_438 | StmtNode | branch | 0x48fbb0 | 219 |
| expr_439 | ExprNode | None (ram, 0x48fc68, 1), (unique, 0x30c00, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x48fbb0 | 220 |
| expr_441 | ExprNode | (unique, 0x10000097, 1) (unique, 0x100002a8, 1), (const, 0x2, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x48fbb0 | 221 |
| expr_443 | ExprNode | (unique, 0x10000098, 1) (unique, 0x10000097, 1), (const, 0x1, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x48fbb0 | 222 |
| expr_445 | ExprNode | (unique, 0x100002a8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_446 | StmtNode | load | 0x48fbb4 | 223 |
| expr_447 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x48fbb4 | 224 |
| expr_449 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x48fbbc | 225 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48f9b8 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 1 | 0x48f9b8 | if ((unique, 0x31500, 1)) goto (ram, 0x48f9ec, 1) |  | (ram, 0x48f9ec, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x48f9b8 | (unique, 0x10000260, 8) = copy((ram, 0x9f19c0, 8)) | (unique, 0x10000260, 8) | (ram, 0x9f19c0, 8) | inferred |
| 3 | 0x48f9b8 | (unique, 0x10000288, 8) = copy((unique, 0x10000260, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000260, 8) | inferred |
| 4 | 0x48f9bc | (unique, 0x10000200, 1) = int_notequal((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x10000200, 1) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 5 | 0x48f9bc | if ((unique, 0x10000200, 1)) goto (ram, 0x48fb00, 1) |  | (ram, 0x48fb00, 1), (unique, 0x10000200, 1) | inferred |
| 6 | 0x48f9bc | (unique, 0x10000201, 8) = phi((unique, 0x10000288, 8), (register, 0x4098, 8)) | (unique, 0x10000201, 8) | (unique, 0x10000288, 8), (register, 0x4098, 8) | inferred |
| 7 | 0x48f9bc | (unique, 0x10000209, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (unique, 0x10000209, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 8 | 0x48f9bc | (unique, 0x10000211, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x10000211, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 9 | 0x48f9bc | (unique, 0x10000213, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (unique, 0x10000213, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 10 | 0x48f9bc | (unique, 0x10000217, 8) = phi((ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)) | (unique, 0x10000217, 8) | (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | inferred |
| 11 | 0x48f9bc | (unique, 0x10000230, 8) = copy((unique, 0x10000201, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000201, 8) | inferred |
| 12 | 0x48f9c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e3, 8) | exact |
| 13 | 0x48f9c0 | (register, 0x40a0, 8) = phi((unique, 0x10000230, 8), (unique, 0x10000238, 8)) | (register, 0x40a0, 8) | (unique, 0x10000230, 8), (unique, 0x10000238, 8) | inferred |
| 14 | 0x48f9c0 | (ram, 0x9f19b8, 8) = phi((unique, 0x10000217, 8), (ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (unique, 0x10000217, 8), (ram, 0x9f19b8, 8) | inferred |
| 15 | 0x48f9c0 | (ram, 0x9f19c0, 8) = phi((unique, 0x10000209, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (unique, 0x10000209, 8), (ram, 0x9f19c0, 8) | inferred |
| 16 | 0x48f9c0 | (ram, 0xcc2418, 4) = phi((unique, 0x10000213, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (unique, 0x10000213, 4), (ram, 0xcc2418, 4) | inferred |
| 17 | 0x48f9c0 | (ram, 0xd18350, 2) = phi((unique, 0x10000211, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (unique, 0x10000211, 2), (ram, 0xd18350, 2) | inferred |
| 18 | 0x48f9c0 | (unique, 0x100000e3, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 19 | 0x48f9c4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x48f9c4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 21 | 0x48f9c8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x48f9c8 | if ((unique, 0x31600, 1)) goto (ram, 0x48f9d8, 1) |  | (ram, 0x48f9d8, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x48f9dc | (ram, 0x48f5e0, 8)((register, 0x40a0, 8)) |  | (ram, 0x48f5e0, 8), (register, 0x40a0, 8) | inferred |
| 24 | 0x48f9dc | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x8e, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x8e, 4) | inferred |
| 25 | 0x48f9dc | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x8e, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x8e, 4) | inferred |
| 26 | 0x48f9dc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x8e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x8e, 4) | inferred |
| 27 | 0x48f9dc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x8e, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x8e, 4) | inferred |
| 28 | 0x48f9e4 | (unique, 0x31400, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 29 | 0x48f9e4 | if ((unique, 0x31400, 1)) goto (ram, 0x48f9c0, 1) |  | (ram, 0x48f9c0, 1), (unique, 0x31400, 1) | inferred |
| 30 | 0x48f9e4 | (unique, 0x10000238, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000238, 8) | (register, 0x4098, 8) | inferred |
| 31 | 0x48f9ec | (unique, 0x1000018b, 1) = int_notequal((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 1) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 32 | 0x48f9ec | if ((unique, 0x1000018b, 1)) goto (ram, 0x48fa48, 1) |  | (ram, 0x48fa48, 1), (unique, 0x1000018b, 1) | inferred |
| 33 | 0x48f9ec | (unique, 0x10000280, 8) = phi((unique, 0x10000260, 8), (unique, 0x10000268, 8), (unique, 0x10000270, 8), (unique, 0x10000278, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000260, 8), (unique, 0x10000268, 8), (unique, 0x100002... | inferred |
| 34 | 0x48f9ec | (unique, 0x10000194, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (unique, 0x10000194, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0... | inferred |
| 35 | 0x48f9ec | (unique, 0x1000019c, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x1000019c, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 36 | 0x48f9ec | (unique, 0x1000019e, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (unique, 0x1000019e, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 37 | 0x48f9ec | (unique, 0x100001a2, 8) = phi((ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)) | (unique, 0x100001a2, 8) | (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8), (ram, 0... | inferred |
| 38 | 0x48f9ec | (unique, 0x1000018c, 8) = copy((unique, 0x10000280, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000280, 8) | inferred |
| 39 | 0x48fa04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000f3, 8) | exact |
| 40 | 0x48fa04 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 41 | 0x48fa08 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x48fa08 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018c, 8), (const, 0x18, 8) | inferred |
| 43 | 0x48fa0c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x48fa0c | if ((unique, 0x31600, 1)) goto (ram, 0x48fa3c, 1) |  | (ram, 0x48fa3c, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x48fa14 | (register, 0x5000, 4) = (ram, 0x48fe84, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x48fe84, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x48fa14 | (ram, 0x9f19b8, 8) = indirect((unique, 0x100001a2, 8), (const, 0xa8, 4)) | (ram, 0x9f19b8, 8) | (unique, 0x100001a2, 8), (const, 0xa8, 4) | inferred |
| 47 | 0x48fa14 | (ram, 0x9f19c0, 8) = indirect((unique, 0x10000194, 8), (const, 0xa8, 4)) | (ram, 0x9f19c0, 8) | (unique, 0x10000194, 8), (const, 0xa8, 4) | inferred |
| 48 | 0x48fa14 | (ram, 0xcc2418, 4) = indirect((unique, 0x1000019e, 4), (const, 0xa8, 4)) | (ram, 0xcc2418, 4) | (unique, 0x1000019e, 4), (const, 0xa8, 4) | inferred |
| 49 | 0x48fa14 | (ram, 0xd18350, 2) = indirect((unique, 0x1000019c, 2), (const, 0xa8, 4)) | (ram, 0xd18350, 2) | (unique, 0x1000019c, 2), (const, 0xa8, 4) | inferred |
| 50 | 0x48fa1c | (unique, 0x2800, 1) = float_less((const, 0x47e1c800, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x47e1c800, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x48fa1c | if ((unique, 0x2800, 1)) goto (ram, 0x48fa3c, 1) |  | (ram, 0x48fa3c, 1), (unique, 0x2800, 1) | inferred |
| 52 | 0x48fa20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 53 | 0x48fa20 | (unique, 0x10000103, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 54 | 0x48fa24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x48fa24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4b, 8) | inferred |
| 56 | 0x48fa28 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xd, 4) | inferred |
| 57 | 0x48fa28 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 58 | 0x48fa2c | if ((register, 0x108, 1)) goto (ram, 0x48fa44, 1) |  | (ram, 0x48fa44, 1), (register, 0x108, 1) | inferred |
| 59 | 0x48fa2c | (unique, 0x10000268, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000268, 8) | (register, 0x40a0, 8) | inferred |
| 60 | 0x48fa34 | (register, 0x108, 1) = int_notequal((ram, 0xcc2418, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4040, 4) | inferred |
| 61 | 0x48fa38 | if ((register, 0x108, 1)) goto (ram, 0x48fa44, 1) |  | (ram, 0x48fa44, 1), (register, 0x108, 1) | inferred |
| 62 | 0x48fa38 | (unique, 0x10000270, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000270, 8) | (register, 0x40a0, 8) | inferred |
| 63 | 0x48fa3c | (ram, 0x9f19b8, 8) = phi((unique, 0x100001a2, 8), (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (unique, 0x100001a2, 8), (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | inferred |
| 64 | 0x48fa3c | (ram, 0x9f19c0, 8) = phi((unique, 0x10000194, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (unique, 0x10000194, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 65 | 0x48fa3c | (ram, 0xcc2418, 4) = phi((unique, 0x1000019e, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (unique, 0x1000019e, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 66 | 0x48fa3c | (ram, 0xd18350, 2) = phi((unique, 0x1000019c, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (unique, 0x1000019c, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 67 | 0x48fa40 | (ram, 0x48f5e0, 8)((unique, 0x1000018c, 8)) |  | (ram, 0x48f5e0, 8), (unique, 0x1000018c, 8) | inferred |
| 68 | 0x48fa40 | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0xd8, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0xd8, 4) | inferred |
| 69 | 0x48fa40 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0xd8, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0xd8, 4) | inferred |
| 70 | 0x48fa40 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xd8, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xd8, 4) | inferred |
| 71 | 0x48fa40 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xd8, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xd8, 4) | inferred |
| 72 | 0x48fa40 | (unique, 0x10000278, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000278, 8) | (register, 0x40a0, 8) | inferred |
| 73 | 0x48fa54 | (unique, 0x31600, 1) = int_notequal((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 74 | 0x48fa54 | if ((unique, 0x31600, 1)) goto (ram, 0x48fb00, 1) |  | (ram, 0x48fb00, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x48fa60 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x100001b5, 8) | exact |
| 76 | 0x48fa60 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 77 | 0x48fa60 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x48fa60 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x48fa60 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000113, 8), (const, 0x4, 8) | inferred |
| 80 | 0x48fa60 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 81 | 0x48fa84 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (const, 0xc3aa0000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0xc3aa0000, 4) | inferred |
| 82 | 0x48fa88 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x43aa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43aa0000, 4) | inferred |
| 83 | 0x48fa8c | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (const, 0x43aa0000, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (const, 0x43aa0000, 4) | inferred |
| 84 | 0x48fa90 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 85 | 0x48fa94 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 86 | 0x48fa98 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 87 | 0x48fa9c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 88 | 0x48faa0 | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 89 | 0x48faac | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 90 | 0x48fab4 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 91 | 0x48fab8 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4048, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4048, 4) | inferred |
| 92 | 0x48fab8 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 93 | 0x48fab8 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 94 | 0x48fab8 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 95 | 0x48fac0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x42700000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42700000, 4) | inferred |
| 96 | 0x48fac4 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4050, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4050, 4) | inferred |
| 97 | 0x48fac4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 98 | 0x48fac4 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 99 | 0x48fac4 | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (unique, 0x3b200, 4) | inferred |
| 100 | 0x48fad0 | (register, 0x4048, 4) = trunc((register, 0x5040, 4)) | (register, 0x4048, 4) | (register, 0x5040, 4) | inferred |
| 101 | 0x48fad4 | (register, 0x108, 1) = int_equal((unique, 0x1000019c, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x1000019c, 2), (const, 0xffff, 2) | inferred |
| 102 | 0x48fad8 | (unique, 0x8100, 4) = int_sright((unique, 0x10000290, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000290, 4), (const, 0x1f, 4) | inferred |
| 103 | 0x48fad8 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 104 | 0x48fad8 | (unique, 0x2b900, 4) = int_and((register, 0x4048, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4048, 4), (unique, 0x2b700, 4) | inferred |
| 105 | 0x48fad8 | (unique, 0x10000290, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000290, 4) | (register, 0x4048, 4) | inferred |
| 106 | 0x48fadc | if ((register, 0x108, 1)) goto (ram, 0x48fae8, 1) |  | (ram, 0x48fae8, 1), (register, 0x108, 1) | inferred |
| 107 | 0x48fae0 | (unique, 0x22f00, 2) = (unique, 0x1000019c, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x1000019c, 2), (const, 0x1, 2) | exact |
| 108 | 0x48fae4 | branch((ram, 0x48faf0, 1)) |  | (ram, 0x48faf0, 1) | inferred |
| 109 | 0x48fae8 | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 110 | 0x48fae8 | (ram, 0x9f19b8, 8) = indirect((unique, 0x100001a2, 8), (const, 0x2d7, 4)) | (ram, 0x9f19b8, 8) | (unique, 0x100001a2, 8), (const, 0x2d7, 4) | inferred |
| 111 | 0x48fae8 | (ram, 0x9f19c0, 8) = indirect((unique, 0x10000194, 8), (const, 0x2d7, 4)) | (ram, 0x9f19c0, 8) | (unique, 0x10000194, 8), (const, 0x2d7, 4) | inferred |
| 112 | 0x48fae8 | (ram, 0xcc2418, 4) = indirect((unique, 0x1000019e, 4), (const, 0x2d7, 4)) | (ram, 0xcc2418, 4) | (unique, 0x1000019e, 4), (const, 0x2d7, 4) | inferred |
| 113 | 0x48fae8 | (ram, 0xd18350, 2) = indirect((unique, 0x1000019c, 2), (const, 0x2d7, 4)) | (ram, 0xd18350, 2) | (unique, 0x1000019c, 2), (const, 0x2d7, 4) | inferred |
| 114 | 0x48faec | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 115 | 0x48faf0 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 116 | 0x48faf0 | (ram, 0x9f19b8, 8) = phi((unique, 0x100001a2, 8), (ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (unique, 0x100001a2, 8), (ram, 0x9f19b8, 8) | inferred |
| 117 | 0x48faf0 | (ram, 0x9f19c0, 8) = phi((unique, 0x10000194, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (unique, 0x10000194, 8), (ram, 0x9f19c0, 8) | inferred |
| 118 | 0x48faf0 | (ram, 0xcc2418, 4) = phi((unique, 0x1000019e, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (unique, 0x1000019e, 4), (ram, 0xcc2418, 4) | inferred |
| 119 | 0x48fafc | (unique, 0x2b00, 1) = int_slessequal((unique, 0x10000294, 4), (unique, 0x3b200, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000294, 4), (unique, 0x3b200, 4) | inferred |
| 120 | 0x48fafc | if ((unique, 0x2b00, 1)) goto (ram, 0x48fb2c, 1) |  | (ram, 0x48fb2c, 1), (unique, 0x2b00, 1) | inferred |
| 121 | 0x48fafc | (unique, 0x10000294, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000294, 4) | (unique, 0x2b900, 4) | inferred |
| 122 | 0x48fb00 | (ram, 0x9f19b8, 8) = phi((unique, 0x10000217, 8), (unique, 0x100001a2, 8), (ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (unique, 0x10000217, 8), (unique, 0x100001a2, 8), (ram, 0x9f19b8, 8) | inferred |
| 123 | 0x48fb00 | (ram, 0x9f19c0, 8) = phi((unique, 0x10000209, 8), (unique, 0x10000194, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (unique, 0x10000209, 8), (unique, 0x10000194, 8), (ram, 0x9f19c0, 8) | inferred |
| 124 | 0x48fb00 | (ram, 0xcc2418, 4) = phi((unique, 0x10000213, 4), (unique, 0x1000019e, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (unique, 0x10000213, 4), (unique, 0x1000019e, 4), (ram, 0xcc2418, 4) | inferred |
| 125 | 0x48fb00 | (ram, 0xd18350, 2) = phi((unique, 0x10000211, 2), (unique, 0x1000019c, 2), (register, 0x4040, 2)) | (ram, 0xd18350, 2) | (unique, 0x10000211, 2), (unique, 0x1000019c, 2), (register, 0x4040... | inferred |
| 126 | 0x48fb04 | (ram, 0x9f19b8, 8) = copy((ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8) | inferred |
| 127 | 0x48fb04 | (ram, 0x9f19c0, 8) = copy((ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8) | inferred |
| 128 | 0x48fb04 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 129 | 0x48fb04 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 130 | 0x48fb28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 131 | 0x48fb28 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 132 | 0x48fb28 | (ram, 0x9f19b8, 8) = copy((ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8) | inferred |
| 133 | 0x48fb28 | (ram, 0x9f19c0, 8) = copy((ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8) | inferred |
| 134 | 0x48fb28 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 135 | 0x48fb28 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 136 | 0x48fb28 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 137 | 0x48fb28 | (ram, 0x9f19b8, 8) = copy((ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8) | inferred |
| 138 | 0x48fb28 | (ram, 0x9f19c0, 8) = copy((ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8) | inferred |
| 139 | 0x48fb28 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 140 | 0x48fb28 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 141 | 0x48fb28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 142 | 0x48fb28 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 143 | 0x48fb28 | (ram, 0x9f19b8, 8) = copy((ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8) | inferred |
| 144 | 0x48fb28 | (ram, 0x9f19c0, 8) = copy((ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8) | inferred |
| 145 | 0x48fb28 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 146 | 0x48fb28 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 147 | 0x48fb28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 148 | 0x48fb28 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 149 | 0x48fb28 | (ram, 0x9f19b8, 8) = copy((ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8) | inferred |
| 150 | 0x48fb28 | (ram, 0x9f19c0, 8) = copy((ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8) | inferred |
| 151 | 0x48fb28 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 152 | 0x48fb28 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 153 | 0x48fb28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 154 | 0x48fb28 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 155 | 0x48fb28 | (ram, 0x9f19b8, 8) = copy((ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8) | inferred |
| 156 | 0x48fb28 | (ram, 0x9f19c0, 8) = copy((ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8) | inferred |
| 157 | 0x48fb28 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 158 | 0x48fb28 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 159 | 0x48fb28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 160 | 0x48fb2c | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (const, 0xc3aa0000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0xc3aa0000, 4) | inferred |
| 161 | 0x48fb30 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 162 | 0x48fb38 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 163 | 0x48fb40 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 164 | 0x48fb48 | (unique, 0x8100, 4) = int_sright((unique, 0x10000298, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000298, 4), (const, 0x1f, 4) | inferred |
| 165 | 0x48fb48 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 166 | 0x48fb48 | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 167 | 0x48fb48 | (unique, 0x10000298, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000298, 4) | (register, 0x4040, 4) | inferred |
| 168 | 0x48fb58 | (unique, 0x10000240, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x10000240, 4) | (unique, 0x2b900, 4) | inferred |
| 169 | 0x48fb5c | (register, 0x40a0, 4) = phi((unique, 0x10000240, 4), (unique, 0x10000244, 4)) | (register, 0x40a0, 4) | (unique, 0x10000240, 4), (unique, 0x10000244, 4) | inferred |
| 170 | 0x48fb5c | (ram, 0x9f19b8, 8) = phi((ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | inferred |
| 171 | 0x48fb5c | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 172 | 0x48fb5c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 173 | 0x48fb5c | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 174 | 0x48fb68 | (unique, 0x2800, 1) = int_slessequal((unique, 0x1000029c, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x1000029c, 4), (unique, 0x3b200, 4) | inferred |
| 175 | 0x48fb68 | if ((unique, 0x2800, 1)) goto (ram, 0x48fc78, 1) |  | (ram, 0x48fc78, 1), (unique, 0x2800, 1) | inferred |
| 176 | 0x48fb68 | (unique, 0x1000029c, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x1000029c, 4) | (unique, 0x2b900, 4) | inferred |
| 177 | 0x48fb78 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100002a0, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100002a0, 4) | inferred |
| 178 | 0x48fb78 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 179 | 0x48fb78 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 180 | 0x48fb78 | (unique, 0x3b200, 4) = phi((unique, 0x1000022c, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000022c, 4), (unique, 0x3b200, 4) | inferred |
| 181 | 0x48fb78 | (unique, 0x1000022c, 4) = copy((register, 0x40a0, 4)) | (unique, 0x1000022c, 4) | (register, 0x40a0, 4) | inferred |
| 182 | 0x48fb78 | (unique, 0x100002a0, 4) = cast((register, 0x40a0, 4)) | (unique, 0x100002a0, 4) | (register, 0x40a0, 4) | inferred |
| 183 | 0x48fb80 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 184 | 0x48fb80 | (unique, 0x10000248, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x10000248, 4) | (unique, 0x2b900, 4) | inferred |
| 185 | 0x48fb84 | (register, 0x40d0, 4) = phi((unique, 0x10000248, 4), (unique, 0x1000024c, 4)) | (register, 0x40d0, 4) | (unique, 0x10000248, 4), (unique, 0x1000024c, 4) | inferred |
| 186 | 0x48fb84 | (ram, 0x9f19b8, 8) = phi((ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | inferred |
| 187 | 0x48fb84 | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 188 | 0x48fb84 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 189 | 0x48fb84 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 190 | 0x48fb94 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100002a4, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100002a4, 4) | inferred |
| 191 | 0x48fb94 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 192 | 0x48fb94 | (unique, 0x3b200, 4) = phi((unique, 0x10000228, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000228, 4), (register, 0x4040, 4) | inferred |
| 193 | 0x48fb94 | (register, 0x4040, 4) = copy((const, 0x77, 4)) | (register, 0x4040, 4) | (const, 0x77, 4) | inferred |
| 194 | 0x48fb94 | (unique, 0x10000228, 4) = copy((register, 0x40d0, 4)) | (unique, 0x10000228, 4) | (register, 0x40d0, 4) | inferred |
| 195 | 0x48fb94 | (unique, 0x100002a4, 4) = cast((register, 0x40d0, 4)) | (unique, 0x100002a4, 4) | (register, 0x40d0, 4) | inferred |
| 196 | 0x48fb98 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x55e00, 4) | exact |
| 197 | 0x48fb98 | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 198 | 0x48fba0 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0x1000021f, 8) | exact |
| 199 | 0x48fba0 | (unique, 0x100000db, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x100000db, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 200 | 0x48fba0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000db, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100000db, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 201 | 0x48fba0 | (unique, 0x100001bd, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 202 | 0x48fba0 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 203 | 0x48fba0 | (unique, 0x1000021f, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 204 | 0x48fba4 | (unique, 0x100000be, 1) = int_notequal((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x100000be, 1) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 205 | 0x48fba4 | if ((unique, 0x100000be, 1)) goto (ram, 0x48fc6c, 1) |  | (ram, 0x48fc6c, 1), (unique, 0x100000be, 1) | inferred |
| 206 | 0x48fba4 | (unique, 0x100000b6, 8) = phi((register, 0x40e0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x100000b6, 8) | (register, 0x40e0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 207 | 0x48fba4 | (ram, 0x9f19b8, 8) = phi((ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8), (ram, 0... | inferred |
| 208 | 0x48fba4 | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0... | inferred |
| 209 | 0x48fba4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 210 | 0x48fba4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 211 | 0x48fba8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100001e8, 8) | exact |
| 212 | 0x48fba8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 213 | 0x48fba8 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 214 | 0x48fba8 | (unique, 0x48500, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000b6, 8), (const, 0x8, 8) | inferred |
| 215 | 0x48fbac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 216 | 0x48fbac | (unique, 0x1000013b, 8) = ptrsub((unique, 0x48400, 8), (const, 0x28, 8)) | (unique, 0x1000013b, 8) | (unique, 0x48400, 8), (const, 0x28, 8) | inferred |
| 217 | 0x48fbac | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013b, 8), (const, 0x3, 8) | inferred |
| 218 | 0x48fbb0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000098, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000098, 1), (const, 0x0, 1) | inferred |
| 219 | 0x48fbb0 | if ((unique, 0x30c00, 1)) goto (ram, 0x48fc68, 1) |  | (ram, 0x48fc68, 1), (unique, 0x30c00, 1) | inferred |
| 220 | 0x48fbb0 | (unique, 0x10000097, 1) = int_right((unique, 0x100002a8, 1), (const, 0x2, 4)) | (unique, 0x10000097, 1) | (unique, 0x100002a8, 1), (const, 0x2, 4) | inferred |
| 221 | 0x48fbb0 | (unique, 0x10000098, 1) = int_and((unique, 0x10000097, 1), (const, 0x1, 1)) | (unique, 0x10000098, 1) | (unique, 0x10000097, 1), (const, 0x1, 1) | inferred |
| 222 | 0x48fbb0 | (unique, 0x100002a8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002a8, 1) | (unique, 0x4a100, 1) | inferred |
| 223 | 0x48fbb4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 224 | 0x48fbb4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 225 | 0x48fbbc | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 226 | 0x48fbc0 | if ((register, 0x108, 1)) goto (ram, 0x48fc68, 1) |  | (ram, 0x48fc68, 1), (register, 0x108, 1) | inferred |
| 227 | 0x48fbc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 228 | 0x48fbc4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x4b, 8) | inferred |
| 229 | 0x48fbc8 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 230 | 0x48fbc8 | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x229, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x229, 4) | inferred |
| 231 | 0x48fbc8 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x229, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x229, 4) | inferred |
| 232 | 0x48fbc8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x229, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x229, 4) | inferred |
| 233 | 0x48fbc8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x229, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x229, 4) | inferred |
| 234 | 0x48fbc8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 235 | 0x48fbcc | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0xd, 4) | inferred |
| 236 | 0x48fbcc | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 237 | 0x48fbd0 | if ((register, 0x108, 1)) goto (ram, 0x48fbe0, 1) |  | (ram, 0x48fbe0, 1), (register, 0x108, 1) | inferred |
| 238 | 0x48fbd8 | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4048, 4) | inferred |
| 239 | 0x48fbdc | if ((register, 0x108, 1)) goto (ram, 0x48fc68, 1) |  | (ram, 0x48fc68, 1), (register, 0x108, 1) | inferred |
| 240 | 0x48fbe0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 241 | 0x48fbe0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 242 | 0x48fbe0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 243 | 0x48fbe4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 244 | 0x48fbe4 | (unique, 0x100000d3, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000d3, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 245 | 0x48fbe4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d3, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d3, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 246 | 0x48fbe8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001c5, 8) | exact |
| 247 | 0x48fbe8 | (unique, 0x100001c5, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 248 | 0x48fbf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 249 | 0x48fbf0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 250 | 0x48fbf4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 251 | 0x48fbf4 | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x252, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x252, 4) | inferred |
| 252 | 0x48fbf4 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x252, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x252, 4) | inferred |
| 253 | 0x48fbf4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x252, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x252, 4) | inferred |
| 254 | 0x48fbf4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x252, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x252, 4) | inferred |
| 255 | 0x48fbf8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 256 | 0x48fbf8 | if ((unique, 0x31600, 1)) goto (ram, 0x48fc68, 1) |  | (ram, 0x48fc68, 1), (unique, 0x31600, 1) | inferred |
| 257 | 0x48fbfc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 258 | 0x48fc00 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 259 | 0x48fc04 | if ((register, 0x108, 1)) goto (ram, 0x48fc68, 1) |  | (ram, 0x48fc68, 1), (register, 0x108, 1) | inferred |
| 260 | 0x48fc08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 261 | 0x48fc08 | (unique, 0x100001cd, 8) = ptrsub((register, 0x40a8, 8), (const, 0x2c, 8)) | (unique, 0x100001cd, 8) | (register, 0x40a8, 8), (const, 0x2c, 8) | inferred |
| 262 | 0x48fc08 | (unique, 0x100002b1, 8) = (unique, 0x100002a9, 8) + (const, 0x1, 8) | (unique, 0x100002b1, 8) | (unique, 0x100002a9, 8), (const, 0x1, 8) | exact |
| 263 | 0x48fc08 | (unique, 0x100002a9, 8) = cast((unique, 0x100001cd, 8)) | (unique, 0x100002a9, 8) | (unique, 0x100001cd, 8) | inferred |
| 264 | 0x48fc08 | (unique, 0xbc00, 8) = cast((unique, 0x100002b1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b1, 8) | inferred |
| 265 | 0x48fc0c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000009a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000009a, 1), (const, 0x0, 1) | inferred |
| 266 | 0x48fc0c | if ((unique, 0x30c00, 1)) goto (ram, 0x48fc68, 1) |  | (ram, 0x48fc68, 1), (unique, 0x30c00, 1) | inferred |
| 267 | 0x48fc0c | (unique, 0x10000099, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000099, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 268 | 0x48fc0c | (unique, 0x1000009a, 1) = int_and((unique, 0x10000099, 1), (const, 0x1, 1)) | (unique, 0x1000009a, 1) | (unique, 0x10000099, 1), (const, 0x1, 1) | inferred |
| 269 | 0x48fc0c | (unique, 0x10000258, 8) = copy((ram, 0x9f19c0, 8)) | (unique, 0x10000258, 8) | (ram, 0x9f19c0, 8) | inferred |
| 270 | 0x48fc1c | (unique, 0x100000c7, 1) = int_notequal((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 1) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 271 | 0x48fc1c | if ((unique, 0x100000c7, 1)) goto (ram, 0x48fc34, 1) |  | (ram, 0x48fc34, 1), (unique, 0x100000c7, 1) | inferred |
| 272 | 0x48fc1c | (unique, 0x100000bf, 8) = phi((unique, 0x10000250, 8), (unique, 0x10000258, 8)) | (unique, 0x100000bf, 8) | (unique, 0x10000250, 8), (unique, 0x10000258, 8) | inferred |
| 273 | 0x48fc20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000017b, 8) | exact |
| 274 | 0x48fc20 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 275 | 0x48fc24 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (unique, 0x48400, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x48400, 8) | inferred |
| 276 | 0x48fc28 | if ((register, 0x108, 1)) goto (ram, 0x48fc68, 1) |  | (ram, 0x48fc68, 1), (register, 0x108, 1) | inferred |
| 277 | 0x48fc2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 278 | 0x48fc2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bf, 8), (const, 0x18, 8) | inferred |
| 279 | 0x48fc30 | (unique, 0x10000250, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000250, 8) | (register, 0x4040, 8) | inferred |
| 280 | 0x48fc3c | (register, 0x5000, 4) = (ram, 0x48fe84, 8)((unique, 0x48400, 8), (register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x48fe84, 8), (unique, 0x48400, 8), (register, 0x4000, 8) | inferred |
| 281 | 0x48fc3c | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x285, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x285, 4) | inferred |
| 282 | 0x48fc3c | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x285, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x285, 4) | inferred |
| 283 | 0x48fc3c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x285, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x285, 4) | inferred |
| 284 | 0x48fc3c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x285, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x285, 4) | inferred |
| 285 | 0x48fc44 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x47e1c800, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x47e1c800, 4) | inferred |
| 286 | 0x48fc44 | if ((unique, 0x2800, 1)) goto (ram, 0x48fc68, 1) |  | (ram, 0x48fc68, 1), (unique, 0x2800, 1) | inferred |
| 287 | 0x48fc54 | (unique, 0x31600, 1) = int_equal((ram, 0x9f19b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9f19b8, 8), (const, 0x0, 8) | inferred |
| 288 | 0x48fc54 | if ((unique, 0x31600, 1)) goto (ram, 0x48fb04, 1) |  | (ram, 0x48fb04, 1), (unique, 0x31600, 1) | inferred |
| 289 | 0x48fc5c | (ram, 0x48ffd8, 8)((ram, 0x9f19b8, 8), (unique, 0x48400, 8)) |  | (ram, 0x48ffd8, 8), (ram, 0x9f19b8, 8), (unique, 0x48400, 8) | inferred |
| 290 | 0x48fc5c | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x29f, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x29f, 4) | inferred |
| 291 | 0x48fc5c | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x29f, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x29f, 4) | inferred |
| 292 | 0x48fc5c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x29f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x29f, 4) | inferred |
| 293 | 0x48fc5c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x29f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x29f, 4) | inferred |
| 294 | 0x48fc64 | (unique, 0x31600, 1) = int_equal((ram, 0x9f19b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9f19b8, 8), (const, 0x0, 8) | inferred |
| 295 | 0x48fc64 | if ((unique, 0x31600, 1)) goto (ram, 0x48fc98, 1) |  | (ram, 0x48fc98, 1), (unique, 0x31600, 1) | inferred |
| 296 | 0x48fc70 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 297 | 0x48fc74 | (unique, 0x2400, 1) = int_sless((unique, 0x100002b9, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x100002b9, 4), (unique, 0x3b200, 4) | inferred |
| 298 | 0x48fc74 | if ((unique, 0x2400, 1)) goto (ram, 0x48fb84, 1) |  | (ram, 0x48fb84, 1), (unique, 0x2400, 1) | inferred |
| 299 | 0x48fc74 | (unique, 0x1000024c, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000024c, 4) | (unique, 0x22f00, 4) | inferred |
| 300 | 0x48fc74 | (unique, 0x100002b9, 4) = cast((register, 0x40d0, 4)) | (unique, 0x100002b9, 4) | (register, 0x40d0, 4) | inferred |
| 301 | 0x48fc78 | (ram, 0x9f19b8, 8) = phi((ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | inferred |
| 302 | 0x48fc78 | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 303 | 0x48fc78 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 304 | 0x48fc78 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 305 | 0x48fc88 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 306 | 0x48fc90 | (unique, 0x2400, 1) = int_slessequal((unique, 0x3b200, 4), (unique, 0x100002bd, 4)) | (unique, 0x2400, 1) | (unique, 0x3b200, 4), (unique, 0x100002bd, 4) | inferred |
| 307 | 0x48fc90 | if ((unique, 0x2400, 1)) goto (ram, 0x48fb5c, 1) |  | (ram, 0x48fb5c, 1), (unique, 0x2400, 1) | inferred |
| 308 | 0x48fc90 | (unique, 0x10000244, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000244, 4) | (unique, 0x22f00, 4) | inferred |
| 309 | 0x48fc90 | (unique, 0x100002bd, 4) = cast((register, 0x40a0, 4)) | (unique, 0x100002bd, 4) | (register, 0x40a0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x48f97c\n0x48f9b8"]
    BB1["Block 1\n0x48f9ec\n0x48f9ec"]
    BB2["Block 2\n0x48fa00\n0x48fa0c"]
    BB3["Block 3\n0x48fa10\n0x48fa1c"]
    BB4["Block 4\n0x48fa20\n0x48fa2c"]
    BB5["Block 5\n0x48fa30\n0x48fa38"]
    BB6["Block 6\n0x48fa3c\n0x48fa40"]
    BB7["Block 7\n0x48fa48\n0x48fa54"]
    BB8["Block 8\n0x48fa58\n0x48fab8"]
    BB9["Block 9\n0x48fab8\n0x48fab8"]
    BB10["Block 10\n0x48fab8\n0x48fac4"]
    BB11["Block 11\n0x48fac4\n0x48fac4"]
    BB12["Block 12\n0x48fac4\n0x48fadc"]
    BB13["Block 13\n0x48fae8\n0x48faec"]
    BB14["Block 14\n0x48fae0\n0x48fae4"]
    BB15["Block 15\n0x48faf0\n0x48fafc"]
    BB16["Block 16\n0x48fb2c\n0x48fb58"]
    BB17["Block 17\n0x48fb5c\n0x48fb68"]
    BB18["Block 18\n0x48fb6c\n0x48fb78"]
    BB19["Block 19\n0x48fb78\n0x48fb78"]
    BB20["Block 20\n0x48fb78\n0x48fb80"]
    BB21["Block 21\n0x48fb84\n0x48fb94"]
    BB22["Block 22\n0x48fb94\n0x48fb94"]
    BB23["Block 23\n0x48fb94\n0x48fba4"]
    BB24["Block 24\n0x48fba4\n0x48fba4"]
    BB25["Block 25\n0x48fba8\n0x48fbb0"]
    BB26["Block 26\n0x48fbb4\n0x48fbc0"]
    BB27["Block 27\n0x48fbc4\n0x48fbd0"]
    BB28["Block 28\n0x48fbd4\n0x48fbdc"]
    BB29["Block 29\n0x48fbe0\n0x48fbf8"]
    BB30["Block 30\n0x48fbfc\n0x48fc04"]
    BB31["Block 31\n0x48fc08\n0x48fc0c"]
    BB32["Block 32\n0x48fc1c\n0x48fc1c"]
    BB33["Block 33\n0x48fc20\n0x48fc28"]
    BB34["Block 34\n0x48fc2c\n0x48fc30"]
    BB35["Block 35\n0x48fc34\n0x48fc44"]
    BB36["Block 36\n0x48fc48\n0x48fc54"]
    BB37["Block 37\n0x48fb04\n0x48fb28"]
    BB38["Block 38\n0x48fc58\n0x48fc64"]
    BB39["Block 39\n0x48fb04\n0x48fc9c"]
    BB40["Block 40\n0x48fc6c\n0x48fc74"]
    BB41["Block 41\n0x48fc78\n0x48fc90"]
    BB42["Block 42\n0x48fb04\n0x48fb28"]
    BB43["Block 43\n0x48f9bc\n0x48f9bc"]
    BB44["Block 44\n0x48f9c0\n0x48f9c8"]
    BB45["Block 45\n0x48f9d8\n0x48f9e4"]
    BB46["Block 46\n0x48fb00\n0x48fb28"]
    BB47["Block 47\n0x48fb00\n0x48fb28"]
    BB0 -->|"branch false"| BB43
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB1
    BB7 -->|"branch false"| BB47
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB47
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB41
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB40
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB24
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB24
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB24
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB24
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB24
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB24
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB24
    BB34 -->|"fallthrough"| BB32
    BB35 -->|"branch false"| BB24
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB42
    BB38 -->|"branch false"| BB24
    BB38 -->|"branch true"| BB42
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB21
    BB41 -->|"branch false"| BB17
    BB41 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB43
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB44
    BB45 -->|"branch true"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48f97c | 0x48f9b8 | 0 | 2 |
| 1 | 0x48f9ec | 0x48f9ec | 4 | 2 |
| 2 | 0x48fa00 | 0x48fa0c | 1 | 2 |
| 3 | 0x48fa10 | 0x48fa1c | 1 | 2 |
| 4 | 0x48fa20 | 0x48fa2c | 1 | 2 |
| 5 | 0x48fa30 | 0x48fa38 | 1 | 2 |
| 6 | 0x48fa3c | 0x48fa40 | 3 | 1 |
| 7 | 0x48fa48 | 0x48fa54 | 1 | 2 |
| 8 | 0x48fa58 | 0x48fab8 | 1 | 2 |
| 9 | 0x48fab8 | 0x48fab8 | 1 | 1 |
| 10 | 0x48fab8 | 0x48fac4 | 2 | 2 |
| 11 | 0x48fac4 | 0x48fac4 | 1 | 1 |
| 12 | 0x48fac4 | 0x48fadc | 2 | 2 |
| 13 | 0x48fae8 | 0x48faec | 1 | 1 |
| 14 | 0x48fae0 | 0x48fae4 | 1 | 1 |
| 15 | 0x48faf0 | 0x48fafc | 2 | 2 |
| 16 | 0x48fb2c | 0x48fb58 | 1 | 1 |
| 17 | 0x48fb5c | 0x48fb68 | 2 | 2 |
| 18 | 0x48fb6c | 0x48fb78 | 1 | 2 |
| 19 | 0x48fb78 | 0x48fb78 | 1 | 1 |
| 20 | 0x48fb78 | 0x48fb80 | 2 | 1 |
| 21 | 0x48fb84 | 0x48fb94 | 2 | 2 |
| 22 | 0x48fb94 | 0x48fb94 | 1 | 1 |
| 23 | 0x48fb94 | 0x48fba4 | 2 | 1 |
| 24 | 0x48fba4 | 0x48fba4 | 10 | 2 |
| 25 | 0x48fba8 | 0x48fbb0 | 1 | 2 |
| 26 | 0x48fbb4 | 0x48fbc0 | 1 | 2 |
| 27 | 0x48fbc4 | 0x48fbd0 | 1 | 2 |
| 28 | 0x48fbd4 | 0x48fbdc | 1 | 2 |
| 29 | 0x48fbe0 | 0x48fbf8 | 2 | 2 |
| 30 | 0x48fbfc | 0x48fc04 | 1 | 2 |
| 31 | 0x48fc08 | 0x48fc0c | 1 | 2 |
| 32 | 0x48fc1c | 0x48fc1c | 2 | 2 |
| 33 | 0x48fc20 | 0x48fc28 | 1 | 2 |
| 34 | 0x48fc2c | 0x48fc30 | 1 | 1 |
| 35 | 0x48fc34 | 0x48fc44 | 1 | 2 |
| 36 | 0x48fc48 | 0x48fc54 | 1 | 2 |
| 37 | 0x48fb04 | 0x48fb28 | 1 | 0 |
| 38 | 0x48fc58 | 0x48fc64 | 1 | 2 |
| 39 | 0x48fb04 | 0x48fc9c | 1 | 0 |
| 40 | 0x48fc6c | 0x48fc74 | 1 | 2 |
| 41 | 0x48fc78 | 0x48fc90 | 2 | 2 |
| 42 | 0x48fb04 | 0x48fb28 | 1 | 0 |
| 43 | 0x48f9bc | 0x48f9bc | 2 | 2 |
| 44 | 0x48f9c0 | 0x48f9c8 | 2 | 2 |
| 45 | 0x48f9d8 | 0x48f9e4 | 1 | 2 |
| 46 | 0x48fb00 | 0x48fb28 | 1 | 0 |
| 47 | 0x48fb00 | 0x48fb28 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 44 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x48f97c\n0x48f9bb"]
    BB1["Block 1\n0x48f9bc\n0x48f9bf"]
    BB2["Block 2\n0x48f9c0\n0x48f9cb"]
    BB3["Block 3\n0x48f9cc\n0x48f9d3"]
    BB4["Block 4\n0x48f9d4\n0x48f9d7"]
    BB5["Block 5\n0x48f9d8\n0x48f9e7"]
    BB6["Block 6\n0x48f9e8\n0x48f9eb"]
    BB7["Block 7\n0x48f9ec\n0x48f9ef"]
    BB8["Block 8\n0x48f9f0\n0x48f9ff"]
    BB9["Block 9\n0x48fa00\n0x48fa0f"]
    BB10["Block 10\n0x48fa10\n0x48fa1f"]
    BB11["Block 11\n0x48fa20\n0x48fa2f"]
    BB12["Block 12\n0x48fa30\n0x48fa3b"]
    BB13["Block 13\n0x48fa3c\n0x48fa43"]
    BB14["Block 14\n0x48fa44\n0x48fa47"]
    BB15["Block 15\n0x48fa48\n0x48fa57"]
    BB16["Block 16\n0x48fa58\n0x48fadf"]
    BB17["Block 17\n0x48fae0\n0x48fae7"]
    BB18["Block 18\n0x48fae8\n0x48faef"]
    BB19["Block 19\n0x48faf0\n0x48faff"]
    BB20["Block 20\n0x48fb00\n0x48fb03"]
    BB21["Block 21\n0x48fb04\n0x48fb2b"]
    BB22["Block 22\n0x48fb2c\n0x48fb5b"]
    BB23["Block 23\n0x48fb5c\n0x48fb6b"]
    BB24["Block 24\n0x48fb6c\n0x48fb83"]
    BB25["Block 25\n0x48fb84\n0x48fba7"]
    BB26["Block 26\n0x48fba8\n0x48fbb3"]
    BB27["Block 27\n0x48fbb4\n0x48fbc3"]
    BB28["Block 28\n0x48fbc4\n0x48fbd3"]
    BB29["Block 29\n0x48fbd4\n0x48fbdf"]
    BB30["Block 30\n0x48fbe0\n0x48fbfb"]
    BB31["Block 31\n0x48fbfc\n0x48fc07"]
    BB32["Block 32\n0x48fc08\n0x48fc0f"]
    BB33["Block 33\n0x48fc10\n0x48fc1f"]
    BB34["Block 34\n0x48fc20\n0x48fc2b"]
    BB35["Block 35\n0x48fc2c\n0x48fc33"]
    BB36["Block 36\n0x48fc34\n0x48fc47"]
    BB37["Block 37\n0x48fc48\n0x48fc57"]
    BB38["Block 38\n0x48fc58\n0x48fc67"]
    BB39["Block 39\n0x48fc68\n0x48fc6b"]
    BB40["Block 40\n0x48fc6c\n0x48fc77"]
    BB41["Block 41\n0x48fc78\n0x48fc93"]
    BB42["Block 42\n0x48fc94\n0x48fc97"]
    BB43["Block 43\n0x48fc98\n0x48fc9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB20
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB20
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB20
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB9
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB41
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB40
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB39
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB39
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB39
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB39
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB39
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB39
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB34
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB21
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB43
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB26
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB25
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB23
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB21
    BB43 -->|"UNCONDITIONAL JUMP"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48f97c | 0x48f9bb | 16 |
| 1 | 0x48f9bc | 0x48f9bf | 1 |
| 2 | 0x48f9c0 | 0x48f9cb | 3 |
| 3 | 0x48f9cc | 0x48f9d3 | 2 |
| 4 | 0x48f9d4 | 0x48f9d7 | 1 |
| 5 | 0x48f9d8 | 0x48f9e7 | 4 |
| 6 | 0x48f9e8 | 0x48f9eb | 1 |
| 7 | 0x48f9ec | 0x48f9ef | 1 |
| 8 | 0x48f9f0 | 0x48f9ff | 4 |
| 9 | 0x48fa00 | 0x48fa0f | 4 |
| 10 | 0x48fa10 | 0x48fa1f | 4 |
| 11 | 0x48fa20 | 0x48fa2f | 4 |
| 12 | 0x48fa30 | 0x48fa3b | 3 |
| 13 | 0x48fa3c | 0x48fa43 | 2 |
| 14 | 0x48fa44 | 0x48fa47 | 1 |
| 15 | 0x48fa48 | 0x48fa57 | 4 |
| 16 | 0x48fa58 | 0x48fadf | 34 |
| 17 | 0x48fae0 | 0x48fae7 | 2 |
| 18 | 0x48fae8 | 0x48faef | 2 |
| 19 | 0x48faf0 | 0x48faff | 4 |
| 20 | 0x48fb00 | 0x48fb03 | 1 |
| 21 | 0x48fb04 | 0x48fb2b | 10 |
| 22 | 0x48fb2c | 0x48fb5b | 12 |
| 23 | 0x48fb5c | 0x48fb6b | 4 |
| 24 | 0x48fb6c | 0x48fb83 | 6 |
| 25 | 0x48fb84 | 0x48fba7 | 9 |
| 26 | 0x48fba8 | 0x48fbb3 | 3 |
| 27 | 0x48fbb4 | 0x48fbc3 | 4 |
| 28 | 0x48fbc4 | 0x48fbd3 | 4 |
| 29 | 0x48fbd4 | 0x48fbdf | 3 |
| 30 | 0x48fbe0 | 0x48fbfb | 7 |
| 31 | 0x48fbfc | 0x48fc07 | 3 |
| 32 | 0x48fc08 | 0x48fc0f | 2 |
| 33 | 0x48fc10 | 0x48fc1f | 4 |
| 34 | 0x48fc20 | 0x48fc2b | 3 |
| 35 | 0x48fc2c | 0x48fc33 | 2 |
| 36 | 0x48fc34 | 0x48fc47 | 5 |
| 37 | 0x48fc48 | 0x48fc57 | 4 |
| 38 | 0x48fc58 | 0x48fc67 | 4 |
| 39 | 0x48fc68 | 0x48fc6b | 1 |
| 40 | 0x48fc6c | 0x48fc77 | 3 |
| 41 | 0x48fc78 | 0x48fc93 | 7 |
| 42 | 0x48fc94 | 0x48fc97 | 1 |
| 43 | 0x48fc98 | 0x48fc9f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 1 | 7 |
| 7 | 8 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 15 | 16 |
| 17 | 18 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 32 | 35 |
| 35 | 36 |
| 36 | 38 |
| 24 | 40 |
| 0 | 43 |
| 43 | 44 |
| 44 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bQuickUpdate | typedef bool8 uchar |
| parameter | camPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48f5e0, 8) |
| call_arg | callee: (ram, 0x48fe84, 8) |
| call_arg | callee: (ram, 0x48f5e0, 8) |
| call_arg | callee: (ram, 0x330a60, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x48fe84, 8) |
| call_arg | callee: (ram, 0x48ffd8, 8) |

## Call Graph

```mermaid
flowchart LR
    _ColEntityCache_Update["_ColEntityCache_Update"]
    PreUpdateOnceForNewCameraPos_caller["PreUpdateOnceForNewCameraPos"]
    PreUpdateOnceForNewCameraPos_caller --> _ColEntityCache_Update
    Update_caller["Update"]
    Update_caller --> _ColEntityCache_Update
    ReleaseEntry_callee["ReleaseEntry"]
    _ColEntityCache_Update -->|"call"| ReleaseEntry_callee
    _CalcDistanceSqrToEntity_callee["_CalcDistanceSqrToEntity"]
    _ColEntityCache_Update -->|"call"| _CalcDistanceSqrToEntity_callee
    ReleaseEntry_callee["ReleaseEntry"]
    _ColEntityCache_Update -->|"call"| ReleaseEntry_callee
    ClearScanCodes_callee["ClearScanCodes"]
    _ColEntityCache_Update -->|"call"| ClearScanCodes_callee
    None_callee[""]
    _ColEntityCache_Update --->|"indirect"| None_callee
    _CalcDistanceSqrToEntity_callee["_CalcDistanceSqrToEntity"]
    _ColEntityCache_Update -->|"call"| _CalcDistanceSqrToEntity_callee
    AddEntry_callee["AddEntry"]
    _ColEntityCache_Update -->|"call"| AddEntry_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreUpdateOnceForNewCameraPos` | `CPlantMgr` | `0x48f6b0` |
| `Update` | `CPlantMgr` | `0x48fcf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReleaseEntry` | `CPlantColEntEntry` | `0x48f5e0` | `0x48f9dc` | No | No |  |
| `_CalcDistanceSqrToEntity` | `—` | `0x48fe84` | `0x48fa14` | No | No |  |
| `ReleaseEntry` | `CPlantColEntEntry` | `0x48f5e0` | `0x48fa40` | No | No |  |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x48fae8` | No | Yes | ClearScanCodes |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x48fbf4` | Yes | No |  |
| `_CalcDistanceSqrToEntity` | `—` | `0x48fe84` | `0x48fc3c` | No | No |  |
| `AddEntry` | `CPlantColEntEntry` | `0x48ffd8` | `0x48fc5c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8707f0` | — | — | INDIRECTION | No | Yes |
| `0x8af660` | — | — | DATA | No | Yes |
| `0x48f77c` | CPlantMgr::PreUpdateOnceForNewCameraPos | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fe14` | CPlantMgr::Update | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPlantMgr`

```mermaid
classDiagram
    class CPlantMgr {
        undefined ?
        PreUpdateOnceForNewCameraPos()
        Shutdown()
        SetPlantFriendlyFlagInAtomicMI()
        Render()
        Initialise()
    }
    note "No inheritance relations found"
```

