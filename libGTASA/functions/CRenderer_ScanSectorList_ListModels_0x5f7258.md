# Function: `ScanSectorList_ListModels`

> **Qualified Name:** `CRenderer::ScanSectorList_ListModels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7258` |
| **Signature** | `void ScanSectorList_ListModels(Int32 BlockX, Int32 BlockY)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 181 |
| **Body Range** | `0x5f7258` .. `0x5f752b` |

## Function Metadata

**Comment:**

Renderer.cpp:2531
DWARF DIE: a861b9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f7258
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void ScanSectorList_ListModels(Int32 BlockX, Int32 BlockY)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long * | long
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CEntity * * | CEntity
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xcd3e48 | gpEntityList | write | type:../types_structs/CEntity.md | doc:../global_variables/gpEntityList.md
 */

/* Renderer.cpp:2531
   DWARF DIE: a861b9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRenderer::ScanSectorList_ListModels(Int32 BlockX,Int32 BlockY)

{
  uint uVar1;
  uint uVar2;
  CEntity *pCVar3;
  ulong uVar4;
  CPtrNode *pCVar5;
  long *plVar6;
  CEntity **ppCVar7;
  
                    /* Unresolved local var: int32 i@[DW_OP_constu: 5; DW_OP_stack_value]
                       Unresolved local var: CPtrList * * ppPtrListArray@[???]
                       Unresolved local var: CPtrNode * pNode@[???]
                       Begin: inline void ConstructPtrList(Int32 BlockX, Int32 BlockY)
                       Unresolved local var: CRepeatSector * pRSector@[???]
                       Unresolved local var: CPtrList * * ppPtrList@[???]
                       Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
  uVar4 = (ulong)(BlockX & 0xfU | (BlockY & 0xfU) << 4);
  PC_Scratch._16_8_ = CWorld::ms_aRepeatSectors + uVar4;
  if (((BlockY < 0x78) && (BlockX < 0x78)) && (-1 < (BlockY | BlockX))) {
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
    uVar1 = BlockX & (BlockX >> 0x1f ^ 0xffffffffU);
    uVar2 = BlockY & (BlockY >> 0x1f ^ 0xffffffffU);
    if (0x76 < (int)uVar1) {
      uVar1 = 0x77;
    }
    if (0x76 < (int)uVar2) {
      uVar2 = 0x77;
    }
    PC_Scratch._24_8_ = uVar4 * 0x18 + 0xd14f28;
    PC_Scratch._8_8_ = uVar4 * 0x18 + 0xd14f30;
    uVar4 = (ulong)(uVar1 + uVar2 * 0x78);
    PC_Scratch._0_8_ = CWorld::ms_aSectors + uVar4;
    PC_Scratch._32_8_ = uVar4 * 0x10 + 0xcdcb28;
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
    if (((CSector *)PC_Scratch._0_8_ != (CSector *)0x0) &&
       (pCVar5 = (((CSector *)PC_Scratch._0_8_)->m_buildingPtrListArray).super_CPtrList.m_pHead,
       pCVar5 != (CPtrNode *)0x0)) {
      do {
        while( true ) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???]
                       Begin: inline void * GetPtr(CPtrNode * this) */
          pCVar3 = pCVar5->m_pVoid;
          pCVar5 = pCVar5->m_pNext;
                    /* Begin: inline uint16 GetCurrentScanCode(void) */
                    /* Begin: inline uint16 GetScanCode(CEntity * this) */
          if (pCVar3->m_nScanCode != CWorld::ms_nCurrentScanCode) break;
LAB_005f7330:
          if (pCVar5 == (CPtrNode *)0x0) goto LAB_005f7348;
        }
                    /* Begin: inline bool IsInCurrentArea(CEntity * this) */
                    /* Begin: inline void SetScanCode(CEntity * this, uint16 nScanCode) */
        pCVar3->m_nScanCode = CWorld::ms_nCurrentScanCode;
        if ((pCVar3->m_areaCode != AREA_EVERYWHERE) && (CGame::currArea != pCVar3->m_areaCode))
        goto LAB_005f7330;
        ppCVar7 = gpEntityList + 1;
        *gpEntityList = pCVar3;
        gpEntityList = ppCVar7;
      } while (pCVar5 != (CPtrNode *)0x0);
LAB_005f7348:
      if (PC_Scratch._8_8_ == 0) {
LAB_005f73dc:
        if (PC_Scratch._16_8_ != 0) {
          plVar6 = *(long **)PC_Scratch._16_8_;
joined_r0x005f73f0:
          if (plVar6 != (long *)0x0) {
            do {
              pCVar3 = (CEntity *)*plVar6;
              plVar6 = (long *)plVar6[1];
              if (pCVar3->m_nScanCode != CWorld::ms_nCurrentScanCode) {
                pCVar3->m_nScanCode = CWorld::ms_nCurrentScanCode;
                if ((pCVar3->m_areaCode == AREA_EVERYWHERE) ||
                   (CGame::currArea == pCVar3->m_areaCode)) goto LAB_005f7440;
              }
              if (plVar6 == (long *)0x0) break;
            } while( true );
          }
        }
        if (PC_Scratch._24_8_ != 0) {
          plVar6 = *(long **)PC_Scratch._24_8_;
joined_r0x005f745c:
          if (plVar6 != (long *)0x0) {
            do {
              pCVar3 = (CEntity *)*plVar6;
              plVar6 = (long *)plVar6[1];
              if (pCVar3->m_nScanCode != CWorld::ms_nCurrentScanCode) {
                pCVar3->m_nScanCode = CWorld::ms_nCurrentScanCode;
                if ((pCVar3->m_areaCode == AREA_EVERYWHERE) ||
                   (CGame::currArea == pCVar3->m_areaCode)) goto LAB_005f74ac;
              }
              if (plVar6 == (long *)0x0) break;
            } while( true );
          }
        }
        if (PC_Scratch._32_8_ == 0) {
          return;
        }
        plVar6 = *(long **)PC_Scratch._32_8_;
joined_r0x005f74c8:
        if (plVar6 == (long *)0x0) {
          PC_Scratch[0] = (int)PC_Scratch._0_8_;
          PC_Scratch[1] = SUB84(PC_Scratch._0_8_,4);
          PC_Scratch[2] = (int)PC_Scratch._8_8_;
          PC_Scratch[3] = SUB84(PC_Scratch._8_8_,4);
          PC_Scratch[4] = (int)PC_Scratch._16_8_;
          PC_Scratch[5] = SUB84(PC_Scratch._16_8_,4);
          PC_Scratch[6] = (int)PC_Scratch._24_8_;
          PC_Scratch[7] = SUB84(PC_Scratch._24_8_,4);
          PC_Scratch[8] = (int)PC_Scratch._32_8_;
          PC_Scratch[9] = SUB84(PC_Scratch._32_8_,4);
          return;
        }
        do {
          pCVar3 = (CEntity *)*plVar6;
          plVar6 = (long *)plVar6[1];
          if (pCVar3->m_nScanCode != CWorld::ms_nCurrentScanCode) {
            pCVar3->m_nScanCode = CWorld::ms_nCurrentScanCode;
            if ((pCVar3->m_areaCode == AREA_EVERYWHERE) || (CGame::currArea == pCVar3->m_areaCode))
            goto LAB_005f7518;
          }
          if (plVar6 == (long *)0x0) {
            return;
          }
        } while( true );
      }
    }
  }
  else {
    PC_Scratch._8_8_ = uVar4 * 0x18 + 0xd14f30;
    PC_Scratch._24_8_ = uVar4 * 0x18 + 0xd14f28;
    PC_Scratch[0] = 0;
    PC_Scratch[1] = 0;
    PC_Scratch[8] = 0;
    PC_Scratch[9] = 0;
  }
  plVar6 = *(long **)PC_Scratch._8_8_;
joined_r0x005f737c:
  if (plVar6 != (long *)0x0) {
    do {
      pCVar3 = (CEntity *)*plVar6;
      plVar6 = (long *)plVar6[1];
      if (pCVar3->m_nScanCode != CWorld::ms_nCurrentScanCode) {
        pCVar3->m_nScanCode = CWorld::ms_nCurrentScanCode;
        if ((pCVar3->m_areaCode == AREA_EVERYWHERE) || (CGame::currArea == pCVar3->m_areaCode))
        goto LAB_005f73cc;
      }
      if (plVar6 == (long *)0x0) break;
    } while( true );
  }
  goto LAB_005f73dc;
LAB_005f73cc:
  *gpEntityList = pCVar3;
  gpEntityList = gpEntityList + 1;
  goto joined_r0x005f737c;
LAB_005f7440:
  *gpEntityList = pCVar3;
  gpEntityList = gpEntityList + 1;
  goto joined_r0x005f73f0;
LAB_005f74ac:
  *gpEntityList = pCVar3;
  gpEntityList = gpEntityList + 1;
  goto joined_r0x005f745c;
LAB_005f7518:
  *gpEntityList = pCVar3;
  gpEntityList = gpEntityList + 1;
  goto joined_r0x005f74c8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f7260` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 1 | `0x5f7268` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x24300, 4), (unique, 0x10000008, 4)` | Bitwise OR |
| 2 | `0x5f7268` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5f7268` | **INT_LEFT** | `(unique, 0x10000008, 4)` | `(unique, 0x10000060, 4), (const, 0x4, 4)` | Left bit shift |
| 4 | `0x5f7268` | **INT_AND** | `(unique, 0x10000060, 4)` | `(register, 0x4008, 4), (const, 0xf, 4)` | Bitwise AND |
| 5 | `0x5f7270` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5f7270` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x1000008c, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5f7274` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x78, 4)` | Signed integer less-than (<) |
| 8 | `0x5f7274` | **CBRANCH** | `` | `(ram, 0x5f7354, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5f727c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x78, 4)` | Signed integer less-than (<) |
| 10 | `0x5f727c` | **CBRANCH** | `` | `(ram, 0x5f7354, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5f7280` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4008, 4), (register, 0x4000, 4)` | Bitwise OR |
| 12 | `0x5f7284` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x5a100, 4)` | Signed integer less-than (<) |
| 13 | `0x5f7284` | **CBRANCH** | `` | `(ram, 0x5f7354, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5f728c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer multiplication |
| 15 | `0x5f7294` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 16 | `0x5f7294` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 17 | `0x5f7294` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4000, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 18 | `0x5f72a0` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 19 | `0x5f72a0` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 20 | `0x5f72a0` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4008, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 21 | `0x5f72a8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100002f2, 4)` | Signed integer less-than (<) |
| 22 | `0x5f72a8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5f72a8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 24 | `0x5f72a8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5f72a8` | **CAST** | `(unique, 0x100002f2, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 26 | `0x5f72b0` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100002f6, 4)` | Signed integer less-than (<) |
| 27 | `0x5f72b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5f72b0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 29 | `0x5f72b0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5f72b0` | **CAST** | `(unique, 0x100002f6, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 31 | `0x5f72b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x51700, 8), (const, 0xd14f28, 8)` | Integer addition |
| 32 | `0x5f72c8` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 33 | `0x5f72c8` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 34 | `0x5f72cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x51700, 8), (const, 0xd14f30, 8)` | Integer addition |
| 35 | `0x5f72d0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x5f72d0` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x10, 8)` | Integer multiplication |
| 37 | `0x5f72d0` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5f72d0` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000084, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5f72d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0xb900, 8), (const, 0xcdcb28, 8)` | Integer addition |
| 40 | `0x5f72e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100002fa, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x5f72e0` | **CBRANCH** | `` | `(ram, 0x5f7378, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5f72e0` | **CAST** | `(unique, 0x100002fa, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 43 | `0x5f72e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000291, 8)` | Load value from memory address |
| 44 | `0x5f72e4` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5f72e4` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5f72e4` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5f72e4` | **CAST** | `(unique, 0x10000302, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 48 | `0x5f72e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x5f72e8` | **CBRANCH** | `` | `(ram, 0x5f7378, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5f7300` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000281, 8)` | Load value from memory address |
| 51 | `0x5f7300` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 52 | `0x5f7300` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x48700, 8), (unique, 0x48700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5f7300` | **MULTIEQUAL** | `(ram, 0xcd3e48, 8)` | `(unique, 0x1000029a, 8), (unique, 0x100002a2, 8), (ram, 0xcd3e48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5f7300` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5f7300` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5f7300` | **MULTIEQUAL** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (ram, 0xe2d638, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5f7300` | **MULTIEQUAL** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (ram, 0xe2d640, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5f7300` | **MULTIEQUAL** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (ram, 0xe2d648, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5f7300` | **MULTIEQUAL** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (ram, 0xe2d650, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5f7300` | **MULTIEQUAL** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (ram, 0xe2d658, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5f7300` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5f7300` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5f7308` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 64 | `0x5f7308` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5f730c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 66 | `0x5f7310` | **CBRANCH** | `` | `(ram, 0x5f7330, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x5f7314` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x5f7314` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5f7318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 70 | `0x5f7318` | **INDIRECT** | `(ram, 0xcd3e48, 8)` | `(ram, 0xcd3e48, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5f7318` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5f7318` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5f7318` | **INDIRECT** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5f7318` | **INDIRECT** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5f7318` | **INDIRECT** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5f7318` | **INDIRECT** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5f7318` | **INDIRECT** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5f7318` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5f731c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| 80 | `0x5f731c` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0x5f7320` | **CBRANCH** | `` | `(ram, 0x5f7338, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5f7328` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4078, 4)` | Integer inequality comparison (!=) |
| 83 | `0x5f732c` | **CBRANCH** | `` | `(ram, 0x5f7338, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x5f7330` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 85 | `0x5f7330` | **CBRANCH** | `` | `(ram, 0x5f7300, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5f7330` | **MULTIEQUAL** | `(ram, 0xcd3e48, 8)` | `(ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5f7330` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5f7330` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5f7330` | **MULTIEQUAL** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (ram, 0xe2d638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5f7330` | **MULTIEQUAL** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (ram, 0xe2d640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5f7330` | **MULTIEQUAL** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (ram, 0xe2d648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5f7330` | **MULTIEQUAL** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (ram, 0xe2d650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x5f7330` | **MULTIEQUAL** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (ram, 0xe2d658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x5f7330` | **COPY** | `(unique, 0x1000029a, 8)` | `(ram, 0xcd3e48, 8)` | Direct copy/assignment of a value |
| 95 | `0x5f733c` | **STORE** | `` | `(const, 0x1b1, 4), (ram, 0xcd3e48, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 96 | `0x5f733c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5f733c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5f733c` | **INDIRECT** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5f733c` | **INDIRECT** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5f733c` | **INDIRECT** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5f733c` | **INDIRECT** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5f733c` | **INDIRECT** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5f733c` | **PTRADD** | `(register, 0x4070, 8)` | `(ram, 0xcd3e48, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x5f7344` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x5f7344` | **CBRANCH** | `` | `(ram, 0x5f7300, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 106 | `0x5f7344` | **COPY** | `(unique, 0x100002a2, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 107 | `0x5f7348` | **MULTIEQUAL** | `(ram, 0xcd3e48, 8)` | `(unique, 0x100002a2, 8), (ram, 0xcd3e48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x5f7348` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5f7348` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5f7348` | **MULTIEQUAL** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (ram, 0xe2d638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5f7348` | **MULTIEQUAL** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (ram, 0xe2d640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x5f7348` | **MULTIEQUAL** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (ram, 0xe2d648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x5f7348` | **MULTIEQUAL** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (ram, 0xe2d650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x5f7348` | **MULTIEQUAL** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (ram, 0xe2d658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x5f734c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xe2d640, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 116 | `0x5f734c` | **CBRANCH** | `` | `(ram, 0x5f7378, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 117 | `0x5f7360` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer multiplication |
| 118 | `0x5f7364` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x51700, 8), (const, 0xd14f30, 8)` | Integer addition |
| 119 | `0x5f7368` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x51700, 8), (const, 0xd14f28, 8)` | Integer addition |
| 120 | `0x5f736c` | **PIECE** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d63c, 4), (ram, 0xe2d638, 4)` | Concatenate two values into a larger one |
| 121 | `0x5f736c` | **COPY** | `(ram, 0xe2d638, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 122 | `0x5f736c` | **COPY** | `(ram, 0xe2d63c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 123 | `0x5f7374` | **PIECE** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d65c, 4), (ram, 0xe2d658, 4)` | Concatenate two values into a larger one |
| 124 | `0x5f7374` | **COPY** | `(ram, 0xe2d658, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 125 | `0x5f7374` | **COPY** | `(ram, 0xe2d65c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 126 | `0x5f7378` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000030a, 8)` | Load value from memory address |
| 127 | `0x5f7378` | **MULTIEQUAL** | `(ram, 0xcd3e48, 8)` | `(ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x5f7378` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x5f7378` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5f7378` | **MULTIEQUAL** | `(ram, 0xe2d638, 8)` | `(unique, 0x22800, 8), (unique, 0x22800, 8), (ram, 0xe2d638, 8), (ram,...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x5f7378` | **MULTIEQUAL** | `(ram, 0xe2d640, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (ram, 0xe2d640, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5f7378` | **MULTIEQUAL** | `(ram, 0xe2d648, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (ram, 0xe2d648, 8), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x5f7378` | **MULTIEQUAL** | `(ram, 0xe2d650, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (ram, 0xe2d650, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5f7378` | **MULTIEQUAL** | `(ram, 0xe2d658, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (ram, 0xe2d658, 8), (ram,...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5f7378` | **CAST** | `(unique, 0x1000030a, 8)` | `(ram, 0xe2d640, 8)` | Type cast without changing bit representation |
| 136 | `0x5f737c` | **INT_NOTEQUAL** | `(unique, 0x10000174, 1)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 137 | `0x5f737c` | **CBRANCH** | `` | `(ram, 0x5f73dc, 1), (unique, 0x10000174, 1)` | Conditional branch based on boolean condition |
| 138 | `0x5f737c` | **MULTIEQUAL** | `(unique, 0x1000016c, 8)` | `(register, 0x4040, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x5f737c` | **MULTIEQUAL** | `(unique, 0x10000175, 8)` | `(unique, 0x100002b2, 8), (unique, 0x100002ba, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5f737c` | **MULTIEQUAL** | `(unique, 0x1000017d, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5f737c` | **MULTIEQUAL** | `(unique, 0x10000181, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5f737c` | **MULTIEQUAL** | `(unique, 0x10000183, 8)` | `(ram, 0xe2d638, 8), (ram, 0xe2d638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5f737c` | **MULTIEQUAL** | `(unique, 0x1000018b, 8)` | `(ram, 0xe2d640, 8), (ram, 0xe2d640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5f737c` | **MULTIEQUAL** | `(unique, 0x10000193, 8)` | `(ram, 0xe2d648, 8), (ram, 0xe2d648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5f737c` | **MULTIEQUAL** | `(unique, 0x1000019b, 8)` | `(ram, 0xe2d650, 8), (ram, 0xe2d650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x5f737c` | **MULTIEQUAL** | `(unique, 0x100001a3, 8)` | `(ram, 0xe2d658, 8), (ram, 0xe2d658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x5f737c` | **COPY** | `(unique, 0x100002b2, 8)` | `(ram, 0xcd3e48, 8)` | Direct copy/assignment of a value |
| 148 | `0x5f7394` | **LOAD** | `(unique, 0x10000312, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 149 | `0x5f7394` | **LOAD** | `(unique, 0x1000031a, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 150 | `0x5f7394` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x48700, 8), (unique, 0x1000016c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x5f7394` | **MULTIEQUAL** | `(ram, 0xcd3e48, 8)` | `(ram, 0xcd3e48, 8), (unique, 0x10000175, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x5f7394` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (unique, 0x1000017d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5f7394` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (unique, 0x10000181, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x5f7394` | **MULTIEQUAL** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (unique, 0x10000183, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5f7394` | **MULTIEQUAL** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (unique, 0x1000018b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x5f7394` | **MULTIEQUAL** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (unique, 0x10000193, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x5f7394` | **MULTIEQUAL** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (unique, 0x1000019b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5f7394` | **MULTIEQUAL** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (unique, 0x100001a3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x5f7394` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x5f7394` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x10000312, 8)` | Type cast without changing bit representation |
| 161 | `0x5f7394` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x1000031a, 8)` | Type cast without changing bit representation |
| 162 | `0x5f739c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 163 | `0x5f739c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5f73a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 165 | `0x5f73a4` | **CBRANCH** | `` | `(ram, 0x5f73c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 166 | `0x5f73a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 167 | `0x5f73a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5f73ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 169 | `0x5f73ac` | **INDIRECT** | `(ram, 0xcd3e48, 8)` | `(ram, 0xcd3e48, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5f73ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5f73ac` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5f73ac` | **INDIRECT** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5f73ac` | **INDIRECT** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5f73ac` | **INDIRECT** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5f73ac` | **INDIRECT** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5f73ac` | **INDIRECT** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5f73ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5f73b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 179 | `0x5f73b0` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 180 | `0x5f73b4` | **CBRANCH** | `` | `(ram, 0x5f73cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x5f73bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4070, 4)` | Integer equality comparison (==) |
| 182 | `0x5f73c0` | **CBRANCH** | `` | `(ram, 0x5f73cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x5f73c4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 184 | `0x5f73c4` | **CBRANCH** | `` | `(ram, 0x5f7394, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 185 | `0x5f73c4` | **MULTIEQUAL** | `(ram, 0xcd3e48, 8)` | `(ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5f73c4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5f73c4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5f73c4` | **MULTIEQUAL** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (ram, 0xe2d638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5f73c4` | **MULTIEQUAL** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (ram, 0xe2d640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5f73c4` | **MULTIEQUAL** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (ram, 0xe2d648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5f73c4` | **MULTIEQUAL** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (ram, 0xe2d650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5f73c4` | **MULTIEQUAL** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (ram, 0xe2d658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x5f73d0` | **STORE** | `` | `(const, 0x1b1, 4), (ram, 0xcd3e48, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 194 | `0x5f73d0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5f73d0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5f73d0` | **INDIRECT** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5f73d0` | **INDIRECT** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5f73d0` | **INDIRECT** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5f73d0` | **INDIRECT** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5f73d0` | **INDIRECT** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5f73d0` | **PTRADD** | `(register, 0x4068, 8)` | `(ram, 0xcd3e48, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x5f73d8` | **COPY** | `(unique, 0x100002ba, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 203 | `0x5f73dc` | **MULTIEQUAL** | `(ram, 0xcd3e48, 8)` | `(unique, 0x10000175, 8), (ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x5f73dc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(unique, 0x1000017d, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x5f73dc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x10000181, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x5f73dc` | **MULTIEQUAL** | `(ram, 0xe2d638, 8)` | `(unique, 0x10000183, 8), (ram, 0xe2d638, 8), (ram, 0xe2d638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x5f73dc` | **MULTIEQUAL** | `(ram, 0xe2d640, 8)` | `(unique, 0x1000018b, 8), (ram, 0xe2d640, 8), (ram, 0xe2d640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x5f73dc` | **MULTIEQUAL** | `(ram, 0xe2d648, 8)` | `(unique, 0x10000193, 8), (ram, 0xe2d648, 8), (ram, 0xe2d648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x5f73dc` | **MULTIEQUAL** | `(ram, 0xe2d650, 8)` | `(unique, 0x1000019b, 8), (ram, 0xe2d650, 8), (ram, 0xe2d650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x5f73dc` | **MULTIEQUAL** | `(ram, 0xe2d658, 8)` | `(unique, 0x100001a3, 8), (ram, 0xe2d658, 8), (ram, 0xe2d658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x5f73e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe2d648, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 212 | `0x5f73e8` | **CBRANCH** | `` | `(ram, 0x5f7450, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 213 | `0x5f73ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000322, 8)` | Load value from memory address |
| 214 | `0x5f73ec` | **CAST** | `(unique, 0x10000322, 8)` | `(ram, 0xe2d648, 8)` | Type cast without changing bit representation |
| 215 | `0x5f73f0` | **INT_NOTEQUAL** | `(unique, 0x100001b3, 1)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 216 | `0x5f73f0` | **CBRANCH** | `` | `(ram, 0x5f7450, 1), (unique, 0x100001b3, 1)` | Conditional branch based on boolean condition |
| 217 | `0x5f73f0` | **MULTIEQUAL** | `(unique, 0x100001ab, 8)` | `(register, 0x4048, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x5f73f0` | **MULTIEQUAL** | `(unique, 0x100001b4, 8)` | `(unique, 0x100002c2, 8), (unique, 0x100002ca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x5f73f0` | **MULTIEQUAL** | `(unique, 0x100001bc, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x5f73f0` | **MULTIEQUAL** | `(unique, 0x100001c0, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x5f73f0` | **MULTIEQUAL** | `(unique, 0x100001c2, 8)` | `(ram, 0xe2d638, 8), (ram, 0xe2d638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5f73f0` | **MULTIEQUAL** | `(unique, 0x100001ca, 8)` | `(ram, 0xe2d640, 8), (ram, 0xe2d640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5f73f0` | **MULTIEQUAL** | `(unique, 0x100001d2, 8)` | `(ram, 0xe2d648, 8), (ram, 0xe2d648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x5f73f0` | **MULTIEQUAL** | `(unique, 0x100001da, 8)` | `(ram, 0xe2d650, 8), (ram, 0xe2d650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x5f73f0` | **MULTIEQUAL** | `(unique, 0x100001e2, 8)` | `(ram, 0xe2d658, 8), (ram, 0xe2d658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x5f73f0` | **COPY** | `(unique, 0x100002c2, 8)` | `(ram, 0xcd3e48, 8)` | Direct copy/assignment of a value |
| 227 | `0x5f7408` | **LOAD** | `(unique, 0x1000032a, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 228 | `0x5f7408` | **LOAD** | `(unique, 0x10000332, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 229 | `0x5f7408` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x48700, 8), (unique, 0x100001ab, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5f7408` | **MULTIEQUAL** | `(ram, 0xcd3e48, 8)` | `(ram, 0xcd3e48, 8), (unique, 0x100001b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5f7408` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (unique, 0x100001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5f7408` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (unique, 0x100001c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5f7408` | **MULTIEQUAL** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (unique, 0x100001c2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x5f7408` | **MULTIEQUAL** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (unique, 0x100001ca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x5f7408` | **MULTIEQUAL** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (unique, 0x100001d2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x5f7408` | **MULTIEQUAL** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (unique, 0x100001da, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x5f7408` | **MULTIEQUAL** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (unique, 0x100001e2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x5f7408` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x5f7408` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x1000032a, 8)` | Type cast without changing bit representation |
| 240 | `0x5f7408` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x10000332, 8)` | Type cast without changing bit representation |
| 241 | `0x5f7410` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 242 | `0x5f7410` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x5f7414` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 244 | `0x5f7418` | **CBRANCH** | `` | `(ram, 0x5f7438, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 245 | `0x5f741c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 246 | `0x5f741c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5f7420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 248 | `0x5f7420` | **INDIRECT** | `(ram, 0xcd3e48, 8)` | `(ram, 0xcd3e48, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5f7420` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5f7420` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5f7420` | **INDIRECT** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5f7420` | **INDIRECT** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5f7420` | **INDIRECT** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5f7420` | **INDIRECT** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5f7420` | **INDIRECT** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5f7420` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5f7424` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 258 | `0x5f7424` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 259 | `0x5f7428` | **CBRANCH** | `` | `(ram, 0x5f7440, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 260 | `0x5f7430` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4078, 4)` | Integer equality comparison (==) |
| 261 | `0x5f7434` | **CBRANCH** | `` | `(ram, 0x5f7440, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 262 | `0x5f7438` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 263 | `0x5f7438` | **CBRANCH** | `` | `(ram, 0x5f7408, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 264 | `0x5f7438` | **MULTIEQUAL** | `(ram, 0xcd3e48, 8)` | `(ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x5f7438` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x5f7438` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x5f7438` | **MULTIEQUAL** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (ram, 0xe2d638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x5f7438` | **MULTIEQUAL** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (ram, 0xe2d640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x5f7438` | **MULTIEQUAL** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (ram, 0xe2d648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x5f7438` | **MULTIEQUAL** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (ram, 0xe2d650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x5f7438` | **MULTIEQUAL** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (ram, 0xe2d658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x5f7444` | **STORE** | `` | `(const, 0x1b1, 4), (ram, 0xcd3e48, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 273 | `0x5f7444` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5f7444` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5f7444` | **INDIRECT** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5f7444` | **INDIRECT** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5f7444` | **INDIRECT** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5f7444` | **INDIRECT** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5f7444` | **INDIRECT** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5f7444` | **PTRADD** | `(register, 0x4070, 8)` | `(ram, 0xcd3e48, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x5f744c` | **COPY** | `(unique, 0x100002ca, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 282 | `0x5f7450` | **MULTIEQUAL** | `(ram, 0xcd3e48, 8)` | `(ram, 0xcd3e48, 8), (unique, 0x100001b4, 8), (ram, 0xcd3e48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x5f7450` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (unique, 0x100001bc, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x5f7450` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (unique, 0x100001c0, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x5f7450` | **MULTIEQUAL** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (unique, 0x100001c2, 8), (ram, 0xe2d638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x5f7450` | **MULTIEQUAL** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (unique, 0x100001ca, 8), (ram, 0xe2d640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x5f7450` | **MULTIEQUAL** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (unique, 0x100001d2, 8), (ram, 0xe2d648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x5f7450` | **MULTIEQUAL** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (unique, 0x100001da, 8), (ram, 0xe2d650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x5f7450` | **MULTIEQUAL** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (unique, 0x100001e2, 8), (ram, 0xe2d658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x5f7454` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe2d650, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 291 | `0x5f7454` | **CBRANCH** | `` | `(ram, 0x5f74bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 292 | `0x5f7458` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000033a, 8)` | Load value from memory address |
| 293 | `0x5f7458` | **CAST** | `(unique, 0x1000033a, 8)` | `(ram, 0xe2d650, 8)` | Type cast without changing bit representation |
| 294 | `0x5f745c` | **INT_NOTEQUAL** | `(unique, 0x100001f2, 1)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 295 | `0x5f745c` | **CBRANCH** | `` | `(ram, 0x5f74bc, 1), (unique, 0x100001f2, 1)` | Conditional branch based on boolean condition |
| 296 | `0x5f745c` | **MULTIEQUAL** | `(unique, 0x100001ea, 8)` | `(register, 0x4048, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x5f745c` | **MULTIEQUAL** | `(unique, 0x100001f3, 8)` | `(unique, 0x100002d2, 8), (unique, 0x100002da, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x5f745c` | **MULTIEQUAL** | `(unique, 0x100001fb, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x5f745c` | **MULTIEQUAL** | `(unique, 0x100001ff, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x5f745c` | **MULTIEQUAL** | `(unique, 0x10000201, 8)` | `(ram, 0xe2d638, 8), (ram, 0xe2d638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x5f745c` | **MULTIEQUAL** | `(unique, 0x10000209, 8)` | `(ram, 0xe2d640, 8), (ram, 0xe2d640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x5f745c` | **MULTIEQUAL** | `(unique, 0x10000211, 8)` | `(ram, 0xe2d648, 8), (ram, 0xe2d648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x5f745c` | **MULTIEQUAL** | `(unique, 0x10000219, 8)` | `(ram, 0xe2d650, 8), (ram, 0xe2d650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x5f745c` | **MULTIEQUAL** | `(unique, 0x10000221, 8)` | `(ram, 0xe2d658, 8), (ram, 0xe2d658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x5f745c` | **COPY** | `(unique, 0x100002d2, 8)` | `(ram, 0xcd3e48, 8)` | Direct copy/assignment of a value |
| 306 | `0x5f7474` | **LOAD** | `(unique, 0x10000342, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 307 | `0x5f7474` | **LOAD** | `(unique, 0x1000034a, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 308 | `0x5f7474` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x48700, 8), (unique, 0x100001ea, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x5f7474` | **MULTIEQUAL** | `(ram, 0xcd3e48, 8)` | `(ram, 0xcd3e48, 8), (unique, 0x100001f3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x5f7474` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (unique, 0x100001fb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x5f7474` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (unique, 0x100001ff, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x5f7474` | **MULTIEQUAL** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (unique, 0x10000201, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x5f7474` | **MULTIEQUAL** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (unique, 0x10000209, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x5f7474` | **MULTIEQUAL** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (unique, 0x10000211, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x5f7474` | **MULTIEQUAL** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (unique, 0x10000219, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x5f7474` | **MULTIEQUAL** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (unique, 0x10000221, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x5f7474` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x5f7474` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x10000342, 8)` | Type cast without changing bit representation |
| 319 | `0x5f7474` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x1000034a, 8)` | Type cast without changing bit representation |
| 320 | `0x5f747c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 321 | `0x5f747c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x5f7480` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 323 | `0x5f7484` | **CBRANCH** | `` | `(ram, 0x5f74a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 324 | `0x5f7488` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 325 | `0x5f7488` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x5f748c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 327 | `0x5f748c` | **INDIRECT** | `(ram, 0xcd3e48, 8)` | `(ram, 0xcd3e48, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5f748c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5f748c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5f748c` | **INDIRECT** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5f748c` | **INDIRECT** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5f748c` | **INDIRECT** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5f748c` | **INDIRECT** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5f748c` | **INDIRECT** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5f748c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x5f7490` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 337 | `0x5f7490` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 338 | `0x5f7494` | **CBRANCH** | `` | `(ram, 0x5f74ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 339 | `0x5f749c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4078, 4)` | Integer equality comparison (==) |
| 340 | `0x5f74a0` | **CBRANCH** | `` | `(ram, 0x5f74ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 341 | `0x5f74a4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 342 | `0x5f74a4` | **CBRANCH** | `` | `(ram, 0x5f7474, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 343 | `0x5f74a4` | **MULTIEQUAL** | `(ram, 0xcd3e48, 8)` | `(ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x5f74a4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x5f74a4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x5f74a4` | **MULTIEQUAL** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (ram, 0xe2d638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x5f74a4` | **MULTIEQUAL** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (ram, 0xe2d640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x5f74a4` | **MULTIEQUAL** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (ram, 0xe2d648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x5f74a4` | **MULTIEQUAL** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (ram, 0xe2d650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x5f74a4` | **MULTIEQUAL** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (ram, 0xe2d658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x5f74b0` | **STORE** | `` | `(const, 0x1b1, 4), (ram, 0xcd3e48, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 352 | `0x5f74b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5f74b0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5f74b0` | **INDIRECT** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5f74b0` | **INDIRECT** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5f74b0` | **INDIRECT** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5f74b0` | **INDIRECT** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5f74b0` | **INDIRECT** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5f74b0` | **PTRADD** | `(register, 0x4070, 8)` | `(ram, 0xcd3e48, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x5f74b8` | **COPY** | `(unique, 0x100002da, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 361 | `0x5f74bc` | **MULTIEQUAL** | `(ram, 0xcd3e48, 8)` | `(ram, 0xcd3e48, 8), (unique, 0x100001f3, 8), (ram, 0xcd3e48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x5f74bc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (unique, 0x100001fb, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x5f74bc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (unique, 0x100001ff, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x5f74bc` | **MULTIEQUAL** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (unique, 0x10000201, 8), (ram, 0xe2d638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x5f74bc` | **MULTIEQUAL** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (unique, 0x10000209, 8), (ram, 0xe2d640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x5f74bc` | **MULTIEQUAL** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (unique, 0x10000211, 8), (ram, 0xe2d648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x5f74bc` | **MULTIEQUAL** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (unique, 0x10000219, 8), (ram, 0xe2d650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x5f74bc` | **MULTIEQUAL** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (unique, 0x10000221, 8), (ram, 0xe2d658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x5f74c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe2d658, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 370 | `0x5f74c0` | **CBRANCH** | `` | `(ram, 0x5f7528, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 371 | `0x5f74c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000352, 8)` | Load value from memory address |
| 372 | `0x5f74c4` | **CAST** | `(unique, 0x10000352, 8)` | `(ram, 0xe2d658, 8)` | Type cast without changing bit representation |
| 373 | `0x5f74c8` | **INT_EQUAL** | `(unique, 0x10000231, 1)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 374 | `0x5f74c8` | **CBRANCH** | `` | `(ram, 0x5f7528, 1), (unique, 0x10000231, 1)` | Conditional branch based on boolean condition |
| 375 | `0x5f74c8` | **MULTIEQUAL** | `(unique, 0x10000229, 8)` | `(register, 0x4040, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x5f74c8` | **MULTIEQUAL** | `(unique, 0x10000232, 8)` | `(unique, 0x100002e2, 8), (unique, 0x100002ea, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x5f74c8` | **MULTIEQUAL** | `(unique, 0x1000023a, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x5f74c8` | **MULTIEQUAL** | `(unique, 0x1000023e, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x5f74c8` | **MULTIEQUAL** | `(unique, 0x10000240, 8)` | `(ram, 0xe2d638, 8), (ram, 0xe2d638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x5f74c8` | **MULTIEQUAL** | `(unique, 0x10000248, 8)` | `(ram, 0xe2d640, 8), (ram, 0xe2d640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x5f74c8` | **MULTIEQUAL** | `(unique, 0x10000250, 8)` | `(ram, 0xe2d648, 8), (ram, 0xe2d648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x5f74c8` | **MULTIEQUAL** | `(unique, 0x10000258, 8)` | `(ram, 0xe2d650, 8), (ram, 0xe2d650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x5f74c8` | **MULTIEQUAL** | `(unique, 0x10000260, 8)` | `(ram, 0xe2d658, 8), (ram, 0xe2d658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x5f74c8` | **COPY** | `(unique, 0x100002e2, 8)` | `(ram, 0xcd3e48, 8)` | Direct copy/assignment of a value |
| 385 | `0x5f74e0` | **LOAD** | `(unique, 0x1000035a, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 386 | `0x5f74e0` | **LOAD** | `(unique, 0x10000362, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 387 | `0x5f74e0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x48700, 8), (unique, 0x10000229, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x5f74e0` | **MULTIEQUAL** | `(ram, 0xcd3e48, 8)` | `(ram, 0xcd3e48, 8), (unique, 0x10000232, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x5f74e0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (unique, 0x1000023a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x5f74e0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (unique, 0x1000023e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x5f74e0` | **MULTIEQUAL** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (unique, 0x10000240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x5f74e0` | **MULTIEQUAL** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (unique, 0x10000248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x5f74e0` | **MULTIEQUAL** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (unique, 0x10000250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x5f74e0` | **MULTIEQUAL** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (unique, 0x10000258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x5f74e0` | **MULTIEQUAL** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (unique, 0x10000260, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x5f74e0` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x5f74e0` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x1000035a, 8)` | Type cast without changing bit representation |
| 398 | `0x5f74e0` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x10000362, 8)` | Type cast without changing bit representation |
| 399 | `0x5f74e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 400 | `0x5f74e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x5f74ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 402 | `0x5f74f0` | **CBRANCH** | `` | `(ram, 0x5f7510, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 403 | `0x5f74f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 404 | `0x5f74f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x5f74f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 406 | `0x5f74f8` | **INDIRECT** | `(ram, 0xcd3e48, 8)` | `(ram, 0xcd3e48, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5f74f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5f74f8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5f74f8` | **INDIRECT** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5f74f8` | **INDIRECT** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5f74f8` | **INDIRECT** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5f74f8` | **INDIRECT** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5f74f8` | **INDIRECT** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5f74f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x5f74fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 416 | `0x5f74fc` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 417 | `0x5f7500` | **CBRANCH** | `` | `(ram, 0x5f7518, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 418 | `0x5f7508` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4070, 4)` | Integer equality comparison (==) |
| 419 | `0x5f750c` | **CBRANCH** | `` | `(ram, 0x5f7518, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 420 | `0x5f7510` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 421 | `0x5f7510` | **CBRANCH** | `` | `(ram, 0x5f74e0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 422 | `0x5f7510` | **MULTIEQUAL** | `(ram, 0xcd3e48, 8)` | `(ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x5f7510` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x5f7510` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x5f7510` | **MULTIEQUAL** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (ram, 0xe2d638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x5f7510` | **MULTIEQUAL** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (ram, 0xe2d640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x5f7510` | **MULTIEQUAL** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (ram, 0xe2d648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x5f7510` | **MULTIEQUAL** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (ram, 0xe2d650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x5f7510` | **MULTIEQUAL** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (ram, 0xe2d658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x5f751c` | **STORE** | `` | `(const, 0x1b1, 4), (ram, 0xcd3e48, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 431 | `0x5f751c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5f751c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5f751c` | **INDIRECT** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5f751c` | **INDIRECT** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5f751c` | **INDIRECT** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5f751c` | **INDIRECT** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5f751c` | **INDIRECT** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5f751c` | **PTRADD** | `(register, 0x4068, 8)` | `(ram, 0xcd3e48, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x5f7524` | **COPY** | `(unique, 0x100002ea, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 440 | `0x5f7528` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 441 | `0x5f7528` | **COPY** | `(ram, 0xcd3e48, 8)` | `(ram, 0xcd3e48, 8)` | Direct copy/assignment of a value |
| 442 | `0x5f7528` | **COPY** | `(ram, 0xcd3e48, 8)` | `(ram, 0xcd3e48, 8)` | Direct copy/assignment of a value |
| 443 | `0x5f7528` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 444 | `0x5f7528` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 445 | `0x5f7528` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 446 | `0x5f7528` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 447 | `0x5f7528` | **COPY** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8)` | Direct copy/assignment of a value |
| 448 | `0x5f7528` | **COPY** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8)` | Direct copy/assignment of a value |
| 449 | `0x5f7528` | **COPY** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8)` | Direct copy/assignment of a value |
| 450 | `0x5f7528` | **COPY** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8)` | Direct copy/assignment of a value |
| 451 | `0x5f7528` | **COPY** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8)` | Direct copy/assignment of a value |
| 452 | `0x5f7528` | **COPY** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8)` | Direct copy/assignment of a value |
| 453 | `0x5f7528` | **COPY** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8)` | Direct copy/assignment of a value |
| 454 | `0x5f7528` | **COPY** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8)` | Direct copy/assignment of a value |
| 455 | `0x5f7528` | **COPY** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8)` | Direct copy/assignment of a value |
| 456 | `0x5f7528` | **COPY** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8)` | Direct copy/assignment of a value |
| 457 | `0x5f7528` | **COPY** | `(ram, 0xcd3e48, 8)` | `(ram, 0xcd3e48, 8)` | Direct copy/assignment of a value |
| 458 | `0x5f7528` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 459 | `0x5f7528` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 460 | `0x5f7528` | **COPY** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8)` | Direct copy/assignment of a value |
| 461 | `0x5f7528` | **COPY** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8)` | Direct copy/assignment of a value |
| 462 | `0x5f7528` | **COPY** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8)` | Direct copy/assignment of a value |
| 463 | `0x5f7528` | **COPY** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8)` | Direct copy/assignment of a value |
| 464 | `0x5f7528` | **COPY** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8)` | Direct copy/assignment of a value |
| 465 | `0x5f7528` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 466 | `0x5f7528` | **COPY** | `(ram, 0xcd3e48, 8)` | `(unique, 0x10000232, 8)` | Direct copy/assignment of a value |
| 467 | `0x5f7528` | **COPY** | `(ram, 0xcc2418, 4)` | `(unique, 0x1000023a, 4)` | Direct copy/assignment of a value |
| 468 | `0x5f7528` | **COPY** | `(ram, 0xd18350, 2)` | `(unique, 0x1000023e, 2)` | Direct copy/assignment of a value |
| 469 | `0x5f7528` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 470 | `0x5f7528` | **SUBPIECE** | `(unique, 0x10000240, 4)` | `(unique, 0x10000240, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 471 | `0x5f7528` | **SUBPIECE** | `(unique, 0x10000244, 4)` | `(unique, 0x10000240, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 472 | `0x5f7528` | **COPY** | `(ram, 0xe2d638, 4)` | `(unique, 0x10000240, 4)` | Direct copy/assignment of a value |
| 473 | `0x5f7528` | **COPY** | `(ram, 0xe2d63c, 4)` | `(unique, 0x10000244, 4)` | Direct copy/assignment of a value |
| 474 | `0x5f7528` | **SUBPIECE** | `(unique, 0x10000248, 4)` | `(unique, 0x10000248, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 475 | `0x5f7528` | **SUBPIECE** | `(unique, 0x1000024c, 4)` | `(unique, 0x10000248, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 476 | `0x5f7528` | **COPY** | `(ram, 0xe2d640, 4)` | `(unique, 0x10000248, 4)` | Direct copy/assignment of a value |
| 477 | `0x5f7528` | **COPY** | `(ram, 0xe2d644, 4)` | `(unique, 0x1000024c, 4)` | Direct copy/assignment of a value |
| 478 | `0x5f7528` | **SUBPIECE** | `(unique, 0x10000250, 4)` | `(unique, 0x10000250, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 479 | `0x5f7528` | **SUBPIECE** | `(unique, 0x10000254, 4)` | `(unique, 0x10000250, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 480 | `0x5f7528` | **COPY** | `(ram, 0xe2d648, 4)` | `(unique, 0x10000250, 4)` | Direct copy/assignment of a value |
| 481 | `0x5f7528` | **COPY** | `(ram, 0xe2d64c, 4)` | `(unique, 0x10000254, 4)` | Direct copy/assignment of a value |
| 482 | `0x5f7528` | **SUBPIECE** | `(unique, 0x10000258, 4)` | `(unique, 0x10000258, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 483 | `0x5f7528` | **SUBPIECE** | `(unique, 0x1000025c, 4)` | `(unique, 0x10000258, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 484 | `0x5f7528` | **COPY** | `(ram, 0xe2d650, 4)` | `(unique, 0x10000258, 4)` | Direct copy/assignment of a value |
| 485 | `0x5f7528` | **COPY** | `(ram, 0xe2d654, 4)` | `(unique, 0x1000025c, 4)` | Direct copy/assignment of a value |
| 486 | `0x5f7528` | **SUBPIECE** | `(unique, 0x10000260, 4)` | `(unique, 0x10000260, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 487 | `0x5f7528` | **SUBPIECE** | `(unique, 0x10000264, 4)` | `(unique, 0x10000260, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 488 | `0x5f7528` | **COPY** | `(ram, 0xe2d658, 4)` | `(unique, 0x10000260, 4)` | Direct copy/assignment of a value |
| 489 | `0x5f7528` | **COPY** | `(ram, 0xe2d65c, 4)` | `(unique, 0x10000264, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plVar6 | (unique, 0x48700, 8) | ? | — | 550 | 1801 | 1251 |
| plVar6 | (unique, 0x48700, 8) | ? | — | 312 | 1804 | 1492 |
| plVar6 | (unique, 0x48700, 8) | ? | — | 382 | 1807 | 1425 |
| plVar6 | (unique, 0x48700, 8) | ? | — | 452 | 1810 | 1358 |
| plVar6 | (unique, 0x1000016c, 8) | ? | — | 489 | 1669 | 1180 |
| plVar6 | (unique, 0x100001ab, 8) | ? | — | 251 | 1679 | 1428 |
| plVar6 | (unique, 0x100001ea, 8) | ? | — | 321 | 1689 | 1368 |
| plVar6 | (unique, 0x10000229, 8) | ? | — | 391 | 1699 | 1308 |
| plVar6 | (register, 0x4040, 8) | ? | — | 499 | 1649 | 1150 |
| plVar6 | (register, 0x4040, 8) | ? | — | 488 | 1669 | 1181 |
| plVar6 | (register, 0x4040, 8) | ? | — | 401 | 1664 | 1263 |
| plVar6 | (register, 0x4040, 8) | ? | — | 390 | 1699 | 1309 |
| plVar6 | (register, 0x4048, 8) | ? | — | 261 | 1654 | 1393 |
| plVar6 | (register, 0x4048, 8) | ? | — | 250 | 1679 | 1429 |
| plVar6 | (register, 0x4048, 8) | ? | — | 331 | 1659 | 1328 |
| plVar6 | (register, 0x4048, 8) | ? | — | 320 | 1689 | 1369 |
| pCVar5 | (unique, 0x48700, 8) | ? | — | 185 | 1165 | 980 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 1165 | 1721 | 556 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 172 | 1165 | 993 |
| ppCVar7 | (register, 0x4070, 8) | ? | — | 1648 | 1785 | 137 |
| uVar2 | (unique, 0x2b900, 4) | ? | — | 81 | 1796 | 1715 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 132 | 830 | 698 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 111 | 830 | 719 |
| uVar1 | (unique, 0x2b900, 4) | ? | — | 73 | 1795 | 1722 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 135 | 833 | 698 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 96 | 833 | 737 |
| uVar4 | (unique, 0xab00, 8) | ? | — | 144 | 1643 | 1499 |
| uVar4 | (register, 0x4040, 8) | ? | — | 24 | 1642 | 1618 |
| pCVar3 | (unique, 0x48400, 8) | ? | — | 183 | 1647 | 1464 |
| pCVar3 | (unique, 0x48400, 8) | ? | — | 558 | 1800 | 1242 |
| pCVar3 | (unique, 0x48400, 8) | ? | — | 482 | 1803 | 1321 |
| pCVar3 | (unique, 0x48400, 8) | ? | — | 472 | 1806 | 1334 |
| pCVar3 | (unique, 0x48400, 8) | ? | — | 462 | 1809 | 1347 |
| BlockX | (register, 0x4000, 4) | ? | — | 3 | 73 | 70 |
| BlockY | (register, 0x4008, 4) | ? | — | 41 | 1371 | 1330 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BlockX | typedef Int32 sdword | 1 |
| BlockY | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar6 | (unique, 0x1000016c, 8) | 0x5f737c | INT_NOTEQUAL@0x5f737c, MULTIEQUAL@0x5f7394 |
| plVar6 | (unique, 0x100001ab, 8) | 0x5f73f0 | INT_NOTEQUAL@0x5f73f0, MULTIEQUAL@0x5f7408 |
| plVar6 | (unique, 0x100001ea, 8) | 0x5f745c | INT_NOTEQUAL@0x5f745c, MULTIEQUAL@0x5f7474 |
| plVar6 | (unique, 0x10000229, 8) | 0x5f74c8 | INT_EQUAL@0x5f74c8, MULTIEQUAL@0x5f74e0 |
| plVar6 | (register, 0x4040, 8) | 0x5f7394 | LOAD@0x5f7394, PTRADD@0x5f7394 |
| plVar6 | (register, 0x4040, 8) | 0x5f74e0 | LOAD@0x5f74e0, PTRADD@0x5f74e0 |
| plVar6 | (register, 0x4048, 8) | 0x5f7408 | LOAD@0x5f7408, PTRADD@0x5f7408 |
| plVar6 | (register, 0x4048, 8) | 0x5f7474 | LOAD@0x5f7474, PTRADD@0x5f7474 |
| pCVar5 | (register, 0x4048, 8) | 0x5f7300 | PTRSUB@0x5f7300, PTRSUB@0x5f7300 |
| uVar2 | (unique, 0x3b200, 4) | 0x5f72b0 | INT_MULT@0x5f72c8 |
| uVar1 | (unique, 0x3b200, 4) | 0x5f72a8 | INT_ADD@0x5f72c8 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 117

## Decompiler AST

Nodes: 1031 | Edges: 1030

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f7258 | — |
| block_1 | BlockNode | B1 | 0x5f7278 | — |
| block_2 | BlockNode | B2 | 0x5f7280 | — |
| block_3 | BlockNode | B3 | 0x5f7354 | — |
| block_4 | BlockNode | B4 | 0x5f7288 | — |
| block_5 | BlockNode | B5 | 0x5f72a8 | — |
| block_6 | BlockNode | B6 | 0x5f72a8 | — |
| block_7 | BlockNode | B7 | 0x5f72b0 | — |
| block_8 | BlockNode | B8 | 0x5f72b0 | — |
| block_9 | BlockNode | B9 | 0x5f72e4 | — |
| block_10 | BlockNode | B10 | 0x5f7300 | — |
| block_11 | BlockNode | B11 | 0x5f7314 | — |
| block_12 | BlockNode | B12 | 0x5f7324 | — |
| block_13 | BlockNode | B13 | 0x5f7338 | — |
| block_14 | BlockNode | B14 | 0x5f7330 | — |
| block_15 | BlockNode | B15 | 0x5f7348 | — |
| block_16 | BlockNode | B16 | 0x5f7378 | — |
| block_17 | BlockNode | B17 | 0x5f737c | — |
| block_18 | BlockNode | B18 | 0x5f7394 | — |
| block_19 | BlockNode | B19 | 0x5f73a8 | — |
| block_20 | BlockNode | B20 | 0x5f73b8 | — |
| block_21 | BlockNode | B21 | 0x5f73cc | — |
| block_22 | BlockNode | B22 | 0x5f73c4 | — |
| block_23 | BlockNode | B23 | 0x5f73dc | — |
| block_24 | BlockNode | B24 | 0x5f73ec | — |
| block_25 | BlockNode | B25 | 0x5f73f0 | — |
| block_26 | BlockNode | B26 | 0x5f7408 | — |
| block_27 | BlockNode | B27 | 0x5f741c | — |
| block_28 | BlockNode | B28 | 0x5f742c | — |
| block_29 | BlockNode | B29 | 0x5f7440 | — |
| block_30 | BlockNode | B30 | 0x5f7438 | — |
| block_31 | BlockNode | B31 | 0x5f7450 | — |
| block_32 | BlockNode | B32 | 0x5f7458 | — |
| block_33 | BlockNode | B33 | 0x5f745c | — |
| block_34 | BlockNode | B34 | 0x5f7474 | — |
| block_35 | BlockNode | B35 | 0x5f7488 | — |
| block_36 | BlockNode | B36 | 0x5f7498 | — |
| block_37 | BlockNode | B37 | 0x5f74ac | — |
| block_38 | BlockNode | B38 | 0x5f74a4 | — |
| block_39 | BlockNode | B39 | 0x5f74bc | — |
| block_40 | BlockNode | B40 | 0x5f7528 | — |
| block_41 | BlockNode | B41 | 0x5f74c4 | — |
| block_42 | BlockNode | B42 | 0x5f74c8 | — |
| block_43 | BlockNode | B43 | 0x5f74e0 | — |
| block_44 | BlockNode | B44 | 0x5f74f4 | — |
| block_45 | BlockNode | B45 | 0x5f7504 | — |
| block_46 | BlockNode | B46 | 0x5f7518 | — |
| block_47 | BlockNode | B47 | 0x5f7510 | — |
| block_48 | BlockNode | B48 | 0x5f7528 | — |
| block_49 | BlockNode | B49 | 0x5f7528 | — |
| stmt_0 | StmtNode | assignment | 0x5f7260 | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xf, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f7268 | 1 |
| expr_3 | ExprNode | (unique, 0x28400, 4) (unique, 0x24300, 4), (unique, 0x10000008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f7268 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x28400, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f7268 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 4) (unique, 0x10000060, 4), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f7268 | 4 |
| expr_9 | ExprNode | (unique, 0x10000060, 4) (register, 0x4008, 4), (const, 0xf, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f7270 | 5 |
| expr_11 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f7270 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (unique, 0x1000008c, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_14 | StmtNode | assignment | 0x5f7274 | 7 |
| expr_15 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x78, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5f7274 | 8 |
| expr_17 | ExprNode | None (ram, 0x5f7354, 1), (unique, 0x2800, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f727c | 9 |
| expr_19 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x78, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x5f727c | 10 |
| expr_21 | ExprNode | None (ram, 0x5f7354, 1), (unique, 0x2800, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f7280 | 11 |
| expr_23 | ExprNode | (unique, 0x5a100, 4) (register, 0x4008, 4), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f7284 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x5a100, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5f7284 | 13 |
| expr_27 | ExprNode | None (ram, 0x5f7354, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f728c | 14 |
| expr_29 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f7294 | 15 |
| expr_31 | ExprNode | (unique, 0x8100, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f7294 | 16 |
| expr_33 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f7294 | 17 |
| expr_35 | ExprNode | (unique, 0x2b900, 4) (register, 0x4000, 4), (unique, 0x2b700, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f72a0 | 18 |
| expr_37 | ExprNode | (unique, 0x8100, 4) (register, 0x4008, 4), (const, 0x1f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f72a0 | 19 |
| expr_39 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f72a0 | 20 |
| expr_41 | ExprNode | (unique, 0x2b900, 4) (register, 0x4008, 4), (unique, 0x2b700, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f72a8 | 21 |
| expr_43 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100002f2, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5f72a8 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f72a8 | 23 |
| expr_47 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f72a8 | 24 |
| expr_49 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f72a8 | 25 |
| expr_51 | ExprNode | (unique, 0x100002f2, 4) (unique, 0x2b900, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f72b0 | 26 |
| expr_53 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100002f6, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x5f72b0 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f72b0 | 28 |
| expr_57 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f72b0 | 29 |
| expr_59 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f72b0 | 30 |
| expr_61 | ExprNode | (unique, 0x100002f6, 4) (unique, 0x2b900, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f72b4 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x51700, 8), (const, 0xd14f28, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f72c8 | 32 |
| expr_65 | ExprNode | (unique, 0x51200, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f72c8 | 33 |
| expr_67 | ExprNode | (unique, 0x51400, 4) (unique, 0x3b200, 4), (unique, 0x51200, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f72cc | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x51700, 8), (const, 0xd14f30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f72d0 | 35 |
| expr_71 | ExprNode | (unique, 0xab00, 8) (unique, 0x51400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f72d0 | 36 |
| expr_73 | ExprNode | (unique, 0xb900, 8) (unique, 0xab00, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f72d0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000084, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f72d0 | 38 |
| expr_77 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000084, 8), (unique, 0xab00, 8), (const, 0x... | — | — |
| stmt_78 | StmtNode | assignment | 0x5f72d4 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0xb900, 8), (const, 0xcdcb28, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f72e0 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (unique, 0x100002fa, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x5f72e0 | 41 |
| expr_83 | ExprNode | None (ram, 0x5f7378, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f72e0 | 42 |
| expr_85 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x22800, 8) | — | — |
| stmt_86 | StmtNode | load | 0x5f72e4 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000291, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f72e4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000302, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f72e4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f72e4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f72e4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000302, 8) (unique, 0x22800, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f72e8 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x5f72e8 | 49 |
| expr_99 | ExprNode | None (ram, 0x5f7378, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | load | 0x5f7300 | 50 |
| expr_101 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000281, 8) | — | — |
| stmt_102 | StmtNode | load | 0x5f7300 | 51 |
| expr_103 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f7300 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (unique, 0x48700, 8), (unique, 0x48700, 8), (register, ... | — | — |
| stmt_106 | StmtNode | assignment | 0x5f7300 | 53 |
| expr_107 | ExprNode | (ram, 0xcd3e48, 8) (unique, 0x1000029a, 8), (unique, 0x100002a2, 8), (ram, 0x... | — | — |
| stmt_108 | StmtNode | assignment | 0x5f7300 | 54 |
| expr_109 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f7300 | 55 |
| expr_111 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f7300 | 56 |
| expr_113 | ExprNode | (ram, 0xe2d638, 8) (ram, 0xe2d638, 8), (ram, 0xe2d638, 8), (unique, 0x22800, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f7300 | 57 |
| expr_115 | ExprNode | (ram, 0xe2d640, 8) (ram, 0xe2d640, 8), (ram, 0xe2d640, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f7300 | 58 |
| expr_117 | ExprNode | (ram, 0xe2d648, 8) (ram, 0xe2d648, 8), (ram, 0xe2d648, 8), (register, 0x4048, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f7300 | 59 |
| expr_119 | ExprNode | (ram, 0xe2d650, 8) (ram, 0xe2d650, 8), (ram, 0xe2d650, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f7300 | 60 |
| expr_121 | ExprNode | (ram, 0xe2d658, 8) (ram, 0xe2d658, 8), (ram, 0xe2d658, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f7300 | 61 |
| expr_123 | ExprNode | (unique, 0x10000281, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f7300 | 62 |
| expr_125 | ExprNode | (unique, 0x48500, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x5f7308 | 63 |
| expr_127 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f7308 | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f730c | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_132 | StmtNode | branch | 0x5f7310 | 66 |
| expr_133 | ExprNode | None (ram, 0x5f7330, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | load | 0x5f7314 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f7314 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48400, 8), (const, 0x4b, 8) | — | — |
| stmt_138 | StmtNode | store | 0x5f7318 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f7318 | 70 |
| expr_141 | ExprNode | (ram, 0xcd3e48, 8) (ram, 0xcd3e48, 8), (const, 0xd1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f7318 | 71 |
| expr_143 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xd1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f7318 | 72 |
| expr_145 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xd1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f7318 | 73 |
| expr_147 | ExprNode | (ram, 0xe2d638, 8) (ram, 0xe2d638, 8), (const, 0xd1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f7318 | 74 |
| expr_149 | ExprNode | (ram, 0xe2d640, 8) (ram, 0xe2d640, 8), (const, 0xd1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f7318 | 75 |
| expr_151 | ExprNode | (ram, 0xe2d648, 8) (ram, 0xe2d648, 8), (const, 0xd1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f7318 | 76 |
| expr_153 | ExprNode | (ram, 0xe2d650, 8) (ram, 0xe2d650, 8), (const, 0xd1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f7318 | 77 |
| expr_155 | ExprNode | (ram, 0xe2d658, 8) (ram, 0xe2d658, 8), (const, 0xd1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f7318 | 78 |
| expr_157 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f731c | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4078, 4), (const, 0xd, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f731c | 80 |
| expr_161 | ExprNode | (register, 0x4078, 4) (unique, 0x4a100, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x5f7320 | 81 |
| expr_163 | ExprNode | None (ram, 0x5f7338, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f7328 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (register, 0x4078, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x5f732c | 83 |
| expr_167 | ExprNode | None (ram, 0x5f7338, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f7330 | 84 |
| expr_169 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x5f7330 | 85 |
| expr_171 | ExprNode | None (ram, 0x5f7300, 1), (unique, 0x31400, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f7330 | 86 |
| expr_173 | ExprNode | (ram, 0xcd3e48, 8) (ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f7330 | 87 |
| expr_175 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f7330 | 88 |
| expr_177 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f7330 | 89 |
| expr_179 | ExprNode | (ram, 0xe2d638, 8) (ram, 0xe2d638, 8), (ram, 0xe2d638, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f7330 | 90 |
| expr_181 | ExprNode | (ram, 0xe2d640, 8) (ram, 0xe2d640, 8), (ram, 0xe2d640, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f7330 | 91 |
| expr_183 | ExprNode | (ram, 0xe2d648, 8) (ram, 0xe2d648, 8), (ram, 0xe2d648, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f7330 | 92 |
| expr_185 | ExprNode | (ram, 0xe2d650, 8) (ram, 0xe2d650, 8), (ram, 0xe2d650, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f7330 | 93 |
| expr_187 | ExprNode | (ram, 0xe2d658, 8) (ram, 0xe2d658, 8), (ram, 0xe2d658, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f7330 | 94 |
| expr_189 | ExprNode | (unique, 0x1000029a, 8) (ram, 0xcd3e48, 8) | — | — |
| stmt_190 | StmtNode | store | 0x5f733c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (ram, 0xcd3e48, 8), (unique, 0x48400, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f733c | 96 |
| expr_193 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x238, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5f733c | 97 |
| expr_195 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x238, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f733c | 98 |
| expr_197 | ExprNode | (ram, 0xe2d638, 8) (ram, 0xe2d638, 8), (const, 0x238, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f733c | 99 |
| expr_199 | ExprNode | (ram, 0xe2d640, 8) (ram, 0xe2d640, 8), (const, 0x238, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f733c | 100 |
| expr_201 | ExprNode | (ram, 0xe2d648, 8) (ram, 0xe2d648, 8), (const, 0x238, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f733c | 101 |
| expr_203 | ExprNode | (ram, 0xe2d650, 8) (ram, 0xe2d650, 8), (const, 0x238, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f733c | 102 |
| expr_205 | ExprNode | (ram, 0xe2d658, 8) (ram, 0xe2d658, 8), (const, 0x238, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f733c | 103 |
| expr_207 | ExprNode | (register, 0x4070, 8) (ram, 0xcd3e48, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f7344 | 104 |
| expr_209 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x5f7344 | 105 |
| expr_211 | ExprNode | None (ram, 0x5f7300, 1), (unique, 0x31400, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x5f7344 | 106 |
| expr_213 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4070, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f7348 | 107 |
| expr_215 | ExprNode | (ram, 0xcd3e48, 8) (unique, 0x100002a2, 8), (ram, 0xcd3e48, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f7348 | 108 |
| expr_217 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f7348 | 109 |
| expr_219 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f7348 | 110 |
| expr_221 | ExprNode | (ram, 0xe2d638, 8) (ram, 0xe2d638, 8), (ram, 0xe2d638, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f7348 | 111 |
| expr_223 | ExprNode | (ram, 0xe2d640, 8) (ram, 0xe2d640, 8), (ram, 0xe2d640, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5f7348 | 112 |
| expr_225 | ExprNode | (ram, 0xe2d648, 8) (ram, 0xe2d648, 8), (ram, 0xe2d648, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f7348 | 113 |
| expr_227 | ExprNode | (ram, 0xe2d650, 8) (ram, 0xe2d650, 8), (ram, 0xe2d650, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5f7348 | 114 |
| expr_229 | ExprNode | (ram, 0xe2d658, 8) (ram, 0xe2d658, 8), (ram, 0xe2d658, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5f734c | 115 |
| expr_231 | ExprNode | (unique, 0x31400, 1) (ram, 0xe2d640, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x5f734c | 116 |
| expr_233 | ExprNode | None (ram, 0x5f7378, 1), (unique, 0x31400, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x5f7360 | 117 |
| expr_235 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5f7364 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (unique, 0x51700, 8), (const, 0xd14f30, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5f7368 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (unique, 0x51700, 8), (const, 0xd14f28, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5f736c | 120 |
| expr_241 | ExprNode | (ram, 0xe2d638, 8) (ram, 0xe2d63c, 4), (ram, 0xe2d638, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5f736c | 121 |
| expr_243 | ExprNode | (ram, 0xe2d638, 4) (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5f736c | 122 |
| expr_245 | ExprNode | (ram, 0xe2d63c, 4) (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f7374 | 123 |
| expr_247 | ExprNode | (ram, 0xe2d658, 8) (ram, 0xe2d65c, 4), (ram, 0xe2d658, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5f7374 | 124 |
| expr_249 | ExprNode | (ram, 0xe2d658, 4) (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5f7374 | 125 |
| expr_251 | ExprNode | (ram, 0xe2d65c, 4) (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | load | 0x5f7378 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000030a, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5f7378 | 127 |
| expr_255 | ExprNode | (ram, 0xcd3e48, 8) (ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8)... | — | — |
| stmt_256 | StmtNode | assignment | 0x5f7378 | 128 |
| expr_257 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_258 | StmtNode | assignment | 0x5f7378 | 129 |
| expr_259 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_260 | StmtNode | assignment | 0x5f7378 | 130 |
| expr_261 | ExprNode | (ram, 0xe2d638, 8) (unique, 0x22800, 8), (unique, 0x22800, 8), (ram, 0xe2d638... | — | — |
| stmt_262 | StmtNode | assignment | 0x5f7378 | 131 |
| expr_263 | ExprNode | (ram, 0xe2d640, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (ram, 0xe2d640... | — | — |
| stmt_264 | StmtNode | assignment | 0x5f7378 | 132 |
| expr_265 | ExprNode | (ram, 0xe2d648, 8) (register, 0x4048, 8), (register, 0x4048, 8), (ram, 0xe2d6... | — | — |
| stmt_266 | StmtNode | assignment | 0x5f7378 | 133 |
| expr_267 | ExprNode | (ram, 0xe2d650, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (ram, 0xe2d650... | — | — |
| stmt_268 | StmtNode | assignment | 0x5f7378 | 134 |
| expr_269 | ExprNode | (ram, 0xe2d658, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (ram, 0xe2d658... | — | — |
| stmt_270 | StmtNode | assignment | 0x5f7378 | 135 |
| expr_271 | ExprNode | (unique, 0x1000030a, 8) (ram, 0xe2d640, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f737c | 136 |
| expr_273 | ExprNode | (unique, 0x10000174, 1) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x5f737c | 137 |
| expr_275 | ExprNode | None (ram, 0x5f73dc, 1), (unique, 0x10000174, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x5f737c | 138 |
| expr_277 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4040, 8), (unique, 0x48700, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5f737c | 139 |
| expr_279 | ExprNode | (unique, 0x10000175, 8) (unique, 0x100002b2, 8), (unique, 0x100002ba, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5f737c | 140 |
| expr_281 | ExprNode | (unique, 0x1000017d, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5f737c | 141 |
| expr_283 | ExprNode | (unique, 0x10000181, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x5f737c | 142 |
| expr_285 | ExprNode | (unique, 0x10000183, 8) (ram, 0xe2d638, 8), (ram, 0xe2d638, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5f737c | 143 |
| expr_287 | ExprNode | (unique, 0x1000018b, 8) (ram, 0xe2d640, 8), (ram, 0xe2d640, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5f737c | 144 |
| expr_289 | ExprNode | (unique, 0x10000193, 8) (ram, 0xe2d648, 8), (ram, 0xe2d648, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5f737c | 145 |
| expr_291 | ExprNode | (unique, 0x1000019b, 8) (ram, 0xe2d650, 8), (ram, 0xe2d650, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5f737c | 146 |
| expr_293 | ExprNode | (unique, 0x100001a3, 8) (ram, 0xe2d658, 8), (ram, 0xe2d658, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5f737c | 147 |
| expr_295 | ExprNode | (unique, 0x100002b2, 8) (ram, 0xcd3e48, 8) | — | — |
| stmt_296 | StmtNode | load | 0x5f7394 | 148 |
| expr_297 | ExprNode | (unique, 0x10000312, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_298 | StmtNode | load | 0x5f7394 | 149 |
| expr_299 | ExprNode | (unique, 0x1000031a, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5f7394 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (unique, 0x48700, 8), (unique, 0x1000016c, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5f7394 | 151 |
| expr_303 | ExprNode | (ram, 0xcd3e48, 8) (ram, 0xcd3e48, 8), (unique, 0x10000175, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5f7394 | 152 |
| expr_305 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (unique, 0x1000017d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5f7394 | 153 |
| expr_307 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (unique, 0x10000181, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x5f7394 | 154 |
| expr_309 | ExprNode | (ram, 0xe2d638, 8) (ram, 0xe2d638, 8), (unique, 0x10000183, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5f7394 | 155 |
| expr_311 | ExprNode | (ram, 0xe2d640, 8) (ram, 0xe2d640, 8), (unique, 0x1000018b, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5f7394 | 156 |
| expr_313 | ExprNode | (ram, 0xe2d648, 8) (ram, 0xe2d648, 8), (unique, 0x10000193, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5f7394 | 157 |
| expr_315 | ExprNode | (ram, 0xe2d650, 8) (ram, 0xe2d650, 8), (unique, 0x1000019b, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5f7394 | 158 |
| expr_317 | ExprNode | (ram, 0xe2d658, 8) (ram, 0xe2d658, 8), (unique, 0x100001a3, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5f7394 | 159 |
| expr_319 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5f7394 | 160 |
| expr_321 | ExprNode | (unique, 0x48400, 8) (unique, 0x10000312, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5f7394 | 161 |
| expr_323 | ExprNode | (unique, 0x48700, 8) (unique, 0x1000031a, 8) | — | — |
| stmt_324 | StmtNode | load | 0x5f739c | 162 |
| expr_325 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5f739c | 163 |
| expr_327 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5f73a0 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_330 | StmtNode | branch | 0x5f73a4 | 165 |
| expr_331 | ExprNode | None (ram, 0x5f73c4, 1), (register, 0x108, 1) | — | — |
| stmt_332 | StmtNode | load | 0x5f73a8 | 166 |
| expr_333 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5f73a8 | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48400, 8), (const, 0x4b, 8) | — | — |
| stmt_336 | StmtNode | store | 0x5f73ac | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x5f73ac | 169 |
| expr_339 | ExprNode | (ram, 0xcd3e48, 8) (ram, 0xcd3e48, 8), (const, 0x20d, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5f73ac | 170 |
| expr_341 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x20d, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5f73ac | 171 |
| expr_343 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x20d, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5f73ac | 172 |
| expr_345 | ExprNode | (ram, 0xe2d638, 8) (ram, 0xe2d638, 8), (const, 0x20d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5f73ac | 173 |
| expr_347 | ExprNode | (ram, 0xe2d640, 8) (ram, 0xe2d640, 8), (const, 0x20d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5f73ac | 174 |
| expr_349 | ExprNode | (ram, 0xe2d648, 8) (ram, 0xe2d648, 8), (const, 0x20d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5f73ac | 175 |
| expr_351 | ExprNode | (ram, 0xe2d650, 8) (ram, 0xe2d650, 8), (const, 0x20d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5f73ac | 176 |
| expr_353 | ExprNode | (ram, 0xe2d658, 8) (ram, 0xe2d658, 8), (const, 0x20d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5f73ac | 177 |
| expr_355 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5f73b0 | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (register, 0x4070, 4), (const, 0xd, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5f73b0 | 179 |
| expr_359 | ExprNode | (register, 0x4070, 4) (unique, 0x4a100, 1) | — | — |
| stmt_360 | StmtNode | branch | 0x5f73b4 | 180 |
| expr_361 | ExprNode | None (ram, 0x5f73cc, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x5f73bc | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (register, 0x4070, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x5f73c0 | 182 |
| expr_365 | ExprNode | None (ram, 0x5f73cc, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x5f73c4 | 183 |
| expr_367 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x5f73c4 | 184 |
| expr_369 | ExprNode | None (ram, 0x5f7394, 1), (unique, 0x31400, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x5f73c4 | 185 |
| expr_371 | ExprNode | (ram, 0xcd3e48, 8) (ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5f73c4 | 186 |
| expr_373 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5f73c4 | 187 |
| expr_375 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_376 | StmtNode | assignment | 0x5f73c4 | 188 |
| expr_377 | ExprNode | (ram, 0xe2d638, 8) (ram, 0xe2d638, 8), (ram, 0xe2d638, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5f73c4 | 189 |
| expr_379 | ExprNode | (ram, 0xe2d640, 8) (ram, 0xe2d640, 8), (ram, 0xe2d640, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5f73c4 | 190 |
| expr_381 | ExprNode | (ram, 0xe2d648, 8) (ram, 0xe2d648, 8), (ram, 0xe2d648, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5f73c4 | 191 |
| expr_383 | ExprNode | (ram, 0xe2d650, 8) (ram, 0xe2d650, 8), (ram, 0xe2d650, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5f73c4 | 192 |
| expr_385 | ExprNode | (ram, 0xe2d658, 8) (ram, 0xe2d658, 8), (ram, 0xe2d658, 8) | — | — |
| stmt_386 | StmtNode | store | 0x5f73d0 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (ram, 0xcd3e48, 8), (unique, 0x48400, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5f73d0 | 194 |
| expr_389 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x22e, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5f73d0 | 195 |
| expr_391 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x22e, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5f73d0 | 196 |
| expr_393 | ExprNode | (ram, 0xe2d638, 8) (ram, 0xe2d638, 8), (const, 0x22e, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5f73d0 | 197 |
| expr_395 | ExprNode | (ram, 0xe2d640, 8) (ram, 0xe2d640, 8), (const, 0x22e, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5f73d0 | 198 |
| expr_397 | ExprNode | (ram, 0xe2d648, 8) (ram, 0xe2d648, 8), (const, 0x22e, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5f73d0 | 199 |
| expr_399 | ExprNode | (ram, 0xe2d650, 8) (ram, 0xe2d650, 8), (const, 0x22e, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5f73d0 | 200 |
| expr_401 | ExprNode | (ram, 0xe2d658, 8) (ram, 0xe2d658, 8), (const, 0x22e, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5f73d0 | 201 |
| expr_403 | ExprNode | (register, 0x4068, 8) (ram, 0xcd3e48, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5f73d8 | 202 |
| expr_405 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4068, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5f73dc | 203 |
| expr_407 | ExprNode | (ram, 0xcd3e48, 8) (unique, 0x10000175, 8), (ram, 0xcd3e48, 8), (ram, 0xcd3e4... | — | — |
| stmt_408 | StmtNode | assignment | 0x5f73dc | 204 |
| expr_409 | ExprNode | (ram, 0xcc2418, 4) (unique, 0x1000017d, 4), (ram, 0xcc2418, 4), (ram, 0xcc241... | — | — |
| stmt_410 | StmtNode | assignment | 0x5f73dc | 205 |
| expr_411 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000181, 2), (ram, 0xd18350, 2), (ram, 0xd1835... | — | — |
| stmt_412 | StmtNode | assignment | 0x5f73dc | 206 |
| expr_413 | ExprNode | (ram, 0xe2d638, 8) (unique, 0x10000183, 8), (ram, 0xe2d638, 8), (ram, 0xe2d63... | — | — |
| stmt_414 | StmtNode | assignment | 0x5f73dc | 207 |
| expr_415 | ExprNode | (ram, 0xe2d640, 8) (unique, 0x1000018b, 8), (ram, 0xe2d640, 8), (ram, 0xe2d64... | — | — |
| stmt_416 | StmtNode | assignment | 0x5f73dc | 208 |
| expr_417 | ExprNode | (ram, 0xe2d648, 8) (unique, 0x10000193, 8), (ram, 0xe2d648, 8), (ram, 0xe2d64... | — | — |
| stmt_418 | StmtNode | assignment | 0x5f73dc | 209 |
| expr_419 | ExprNode | (ram, 0xe2d650, 8) (unique, 0x1000019b, 8), (ram, 0xe2d650, 8), (ram, 0xe2d65... | — | — |
| stmt_420 | StmtNode | assignment | 0x5f73dc | 210 |
| expr_421 | ExprNode | (ram, 0xe2d658, 8) (unique, 0x100001a3, 8), (ram, 0xe2d658, 8), (ram, 0xe2d65... | — | — |
| stmt_422 | StmtNode | assignment | 0x5f73e8 | 211 |
| expr_423 | ExprNode | (unique, 0x31600, 1) (ram, 0xe2d648, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x5f73e8 | 212 |
| expr_425 | ExprNode | None (ram, 0x5f7450, 1), (unique, 0x31600, 1) | — | — |
| stmt_426 | StmtNode | load | 0x5f73ec | 213 |
| expr_427 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000322, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x5f73ec | 214 |
| expr_429 | ExprNode | (unique, 0x10000322, 8) (ram, 0xe2d648, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5f73f0 | 215 |
| expr_431 | ExprNode | (unique, 0x100001b3, 1) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x5f73f0 | 216 |
| expr_433 | ExprNode | None (ram, 0x5f7450, 1), (unique, 0x100001b3, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x5f73f0 | 217 |
| expr_435 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4048, 8), (unique, 0x48700, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5f73f0 | 218 |
| expr_437 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100002c2, 8), (unique, 0x100002ca, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5f73f0 | 219 |
| expr_439 | ExprNode | (unique, 0x100001bc, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5f73f0 | 220 |
| expr_441 | ExprNode | (unique, 0x100001c0, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_442 | StmtNode | assignment | 0x5f73f0 | 221 |
| expr_443 | ExprNode | (unique, 0x100001c2, 8) (ram, 0xe2d638, 8), (ram, 0xe2d638, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5f73f0 | 222 |
| expr_445 | ExprNode | (unique, 0x100001ca, 8) (ram, 0xe2d640, 8), (ram, 0xe2d640, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5f73f0 | 223 |
| expr_447 | ExprNode | (unique, 0x100001d2, 8) (ram, 0xe2d648, 8), (ram, 0xe2d648, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5f73f0 | 224 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f7260 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 1 | 0x5f7268 | (unique, 0x28400, 4) = int_or((unique, 0x24300, 4), (unique, 0x10000008, 4)) | (unique, 0x28400, 4) | (unique, 0x24300, 4), (unique, 0x10000008, 4) | inferred |
| 2 | 0x5f7268 | (register, 0x4040, 8) = int_zext((unique, 0x28400, 4)) | (register, 0x4040, 8) | (unique, 0x28400, 4) | inferred |
| 3 | 0x5f7268 | (unique, 0x10000008, 4) = int_left((unique, 0x10000060, 4), (const, 0x4, 4)) | (unique, 0x10000008, 4) | (unique, 0x10000060, 4), (const, 0x4, 4) | inferred |
| 4 | 0x5f7268 | (unique, 0x10000060, 4) = int_and((register, 0x4008, 4), (const, 0xf, 4)) | (unique, 0x10000060, 4) | (register, 0x4008, 4), (const, 0xf, 4) | inferred |
| 5 | 0x5f7270 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 6 | 0x5f7270 | (register, 0x4048, 8) = ptradd((unique, 0x1000008c, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (register, 0x4048, 8) | (unique, 0x1000008c, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 7 | 0x5f7274 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x78, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x78, 4) | inferred |
| 8 | 0x5f7274 | if ((unique, 0x2800, 1)) goto (ram, 0x5f7354, 1) |  | (ram, 0x5f7354, 1), (unique, 0x2800, 1) | inferred |
| 9 | 0x5f727c | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x78, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x78, 4) | inferred |
| 10 | 0x5f727c | if ((unique, 0x2800, 1)) goto (ram, 0x5f7354, 1) |  | (ram, 0x5f7354, 1), (unique, 0x2800, 1) | inferred |
| 11 | 0x5f7280 | (unique, 0x5a100, 4) = int_or((register, 0x4008, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (register, 0x4008, 4), (register, 0x4000, 4) | inferred |
| 12 | 0x5f7284 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x5a100, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x5a100, 4) | inferred |
| 13 | 0x5f7284 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f7354, 1) |  | (ram, 0x5f7354, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x5f728c | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 15 | 0x5f7294 | (unique, 0x8100, 4) = int_sright((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 16 | 0x5f7294 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 17 | 0x5f7294 | (unique, 0x2b900, 4) = int_and((register, 0x4000, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4000, 4), (unique, 0x2b700, 4) | inferred |
| 18 | 0x5f72a0 | (unique, 0x8100, 4) = int_sright((register, 0x4008, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (register, 0x4008, 4), (const, 0x1f, 4) | inferred |
| 19 | 0x5f72a0 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 20 | 0x5f72a0 | (unique, 0x2b900, 4) = int_and((register, 0x4008, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4008, 4), (unique, 0x2b700, 4) | inferred |
| 21 | 0x5f72a8 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100002f2, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100002f2, 4) | inferred |
| 22 | 0x5f72a8 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 23 | 0x5f72a8 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 24 | 0x5f72a8 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 25 | 0x5f72a8 | (unique, 0x100002f2, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100002f2, 4) | (unique, 0x2b900, 4) | inferred |
| 26 | 0x5f72b0 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100002f6, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100002f6, 4) | inferred |
| 27 | 0x5f72b0 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 28 | 0x5f72b0 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 29 | 0x5f72b0 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 30 | 0x5f72b0 | (unique, 0x100002f6, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100002f6, 4) | (unique, 0x2b900, 4) | inferred |
| 31 | 0x5f72b4 | (unique, 0x23700, 8) = (unique, 0x51700, 8) + (const, 0xd14f28, 8) | (unique, 0x23700, 8) | (unique, 0x51700, 8), (const, 0xd14f28, 8) | exact |
| 32 | 0x5f72c8 | (unique, 0x51200, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x51200, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 33 | 0x5f72c8 | (unique, 0x51400, 4) = (unique, 0x3b200, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x3b200, 4), (unique, 0x51200, 4) | exact |
| 34 | 0x5f72cc | (unique, 0x23700, 8) = (unique, 0x51700, 8) + (const, 0xd14f30, 8) | (unique, 0x23700, 8) | (unique, 0x51700, 8), (const, 0xd14f30, 8) | exact |
| 35 | 0x5f72d0 | (unique, 0xab00, 8) = int_zext((unique, 0x51400, 4)) | (unique, 0xab00, 8) | (unique, 0x51400, 4) | inferred |
| 36 | 0x5f72d0 | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 37 | 0x5f72d0 | (unique, 0x10000084, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000084, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 38 | 0x5f72d0 | (unique, 0x22800, 8) = ptradd((unique, 0x10000084, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x10000084, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 39 | 0x5f72d4 | (unique, 0x23700, 8) = (unique, 0xb900, 8) + (const, 0xcdcb28, 8) | (unique, 0x23700, 8) | (unique, 0xb900, 8), (const, 0xcdcb28, 8) | exact |
| 40 | 0x5f72e0 | (unique, 0x31600, 1) = int_notequal((unique, 0x100002fa, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x100002fa, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5f72e0 | if ((unique, 0x31600, 1)) goto (ram, 0x5f7378, 1) |  | (ram, 0x5f7378, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x5f72e0 | (unique, 0x100002fa, 8) = cast((unique, 0x22800, 8)) | (unique, 0x100002fa, 8) | (unique, 0x22800, 8) | inferred |
| 43 | 0x5f72e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000291, 8) | exact |
| 44 | 0x5f72e4 | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5f72e4 | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5f72e4 | (unique, 0x10000291, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5f72e4 | (unique, 0x10000302, 8) = cast((unique, 0x22800, 8)) | (unique, 0x10000302, 8) | (unique, 0x22800, 8) | inferred |
| 48 | 0x5f72e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5f72e8 | if ((unique, 0x31600, 1)) goto (ram, 0x5f7378, 1) |  | (ram, 0x5f7378, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x5f7300 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000281, 8) | exact |
| 51 | 0x5f7300 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 52 | 0x5f7300 | (register, 0x4048, 8) = phi((unique, 0x48700, 8), (unique, 0x48700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x48700, 8), (unique, 0x48700, 8), (register, 0x4048, 8) | inferred |
| 53 | 0x5f7300 | (ram, 0xcd3e48, 8) = phi((unique, 0x1000029a, 8), (unique, 0x100002a2, 8), (ram, 0xcd3e48, 8)) | (ram, 0xcd3e48, 8) | (unique, 0x1000029a, 8), (unique, 0x100002a2, 8), (ram, 0xcd3e48, 8) | inferred |
| 54 | 0x5f7300 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 55 | 0x5f7300 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 56 | 0x5f7300 | (ram, 0xe2d638, 8) = phi((ram, 0xe2d638, 8), (ram, 0xe2d638, 8), (unique, 0x22800, 8)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (ram, 0xe2d638, 8), (unique, 0x22800, 8) | inferred |
| 57 | 0x5f7300 | (ram, 0xe2d640, 8) = phi((ram, 0xe2d640, 8), (ram, 0xe2d640, 8), (unique, 0x23700, 8)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (ram, 0xe2d640, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x5f7300 | (ram, 0xe2d648, 8) = phi((ram, 0xe2d648, 8), (ram, 0xe2d648, 8), (register, 0x4048, 8)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (ram, 0xe2d648, 8), (register, 0x4048, 8) | inferred |
| 59 | 0x5f7300 | (ram, 0xe2d650, 8) = phi((ram, 0xe2d650, 8), (ram, 0xe2d650, 8), (unique, 0x23700, 8)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (ram, 0xe2d650, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x5f7300 | (ram, 0xe2d658, 8) = phi((ram, 0xe2d658, 8), (ram, 0xe2d658, 8), (unique, 0x23700, 8)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (ram, 0xe2d658, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x5f7300 | (unique, 0x10000281, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5f7300 | (unique, 0x48500, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 63 | 0x5f7308 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 64 | 0x5f7308 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 65 | 0x5f730c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 66 | 0x5f7310 | if ((register, 0x108, 1)) goto (ram, 0x5f7330, 1) |  | (ram, 0x5f7330, 1), (register, 0x108, 1) | inferred |
| 67 | 0x5f7314 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x5f7314 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x4b, 8) | inferred |
| 69 | 0x5f7318 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 70 | 0x5f7318 | (ram, 0xcd3e48, 8) = indirect((ram, 0xcd3e48, 8), (const, 0xd1, 4)) | (ram, 0xcd3e48, 8) | (ram, 0xcd3e48, 8), (const, 0xd1, 4) | inferred |
| 71 | 0x5f7318 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xd1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xd1, 4) | inferred |
| 72 | 0x5f7318 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xd1, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xd1, 4) | inferred |
| 73 | 0x5f7318 | (ram, 0xe2d638, 8) = indirect((ram, 0xe2d638, 8), (const, 0xd1, 4)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (const, 0xd1, 4) | inferred |
| 74 | 0x5f7318 | (ram, 0xe2d640, 8) = indirect((ram, 0xe2d640, 8), (const, 0xd1, 4)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (const, 0xd1, 4) | inferred |
| 75 | 0x5f7318 | (ram, 0xe2d648, 8) = indirect((ram, 0xe2d648, 8), (const, 0xd1, 4)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (const, 0xd1, 4) | inferred |
| 76 | 0x5f7318 | (ram, 0xe2d650, 8) = indirect((ram, 0xe2d650, 8), (const, 0xd1, 4)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (const, 0xd1, 4) | inferred |
| 77 | 0x5f7318 | (ram, 0xe2d658, 8) = indirect((ram, 0xe2d658, 8), (const, 0xd1, 4)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (const, 0xd1, 4) | inferred |
| 78 | 0x5f7318 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 79 | 0x5f731c | (register, 0x108, 1) = int_notequal((register, 0x4078, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4078, 4), (const, 0xd, 4) | inferred |
| 80 | 0x5f731c | (register, 0x4078, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4078, 4) | (unique, 0x4a100, 1) | inferred |
| 81 | 0x5f7320 | if ((register, 0x108, 1)) goto (ram, 0x5f7338, 1) |  | (ram, 0x5f7338, 1), (register, 0x108, 1) | inferred |
| 82 | 0x5f7328 | (register, 0x108, 1) = int_notequal((ram, 0xcc2418, 4), (register, 0x4078, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4078, 4) | inferred |
| 83 | 0x5f732c | if ((register, 0x108, 1)) goto (ram, 0x5f7338, 1) |  | (ram, 0x5f7338, 1), (register, 0x108, 1) | inferred |
| 84 | 0x5f7330 | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5f7330 | if ((unique, 0x31400, 1)) goto (ram, 0x5f7300, 1) |  | (ram, 0x5f7300, 1), (unique, 0x31400, 1) | inferred |
| 86 | 0x5f7330 | (ram, 0xcd3e48, 8) = phi((ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8)) | (ram, 0xcd3e48, 8) | (ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8) | inferred |
| 87 | 0x5f7330 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 88 | 0x5f7330 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 89 | 0x5f7330 | (ram, 0xe2d638, 8) = phi((ram, 0xe2d638, 8), (ram, 0xe2d638, 8)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (ram, 0xe2d638, 8) | inferred |
| 90 | 0x5f7330 | (ram, 0xe2d640, 8) = phi((ram, 0xe2d640, 8), (ram, 0xe2d640, 8)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (ram, 0xe2d640, 8) | inferred |
| 91 | 0x5f7330 | (ram, 0xe2d648, 8) = phi((ram, 0xe2d648, 8), (ram, 0xe2d648, 8)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (ram, 0xe2d648, 8) | inferred |
| 92 | 0x5f7330 | (ram, 0xe2d650, 8) = phi((ram, 0xe2d650, 8), (ram, 0xe2d650, 8)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (ram, 0xe2d650, 8) | inferred |
| 93 | 0x5f7330 | (ram, 0xe2d658, 8) = phi((ram, 0xe2d658, 8), (ram, 0xe2d658, 8)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (ram, 0xe2d658, 8) | inferred |
| 94 | 0x5f7330 | (unique, 0x1000029a, 8) = copy((ram, 0xcd3e48, 8)) | (unique, 0x1000029a, 8) | (ram, 0xcd3e48, 8) | inferred |
| 95 | 0x5f733c | *((ram, 0xcd3e48, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (ram, 0xcd3e48, 8), (unique, 0x48400, 8) | exact |
| 96 | 0x5f733c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x238, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x238, 4) | inferred |
| 97 | 0x5f733c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x238, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x238, 4) | inferred |
| 98 | 0x5f733c | (ram, 0xe2d638, 8) = indirect((ram, 0xe2d638, 8), (const, 0x238, 4)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (const, 0x238, 4) | inferred |
| 99 | 0x5f733c | (ram, 0xe2d640, 8) = indirect((ram, 0xe2d640, 8), (const, 0x238, 4)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (const, 0x238, 4) | inferred |
| 100 | 0x5f733c | (ram, 0xe2d648, 8) = indirect((ram, 0xe2d648, 8), (const, 0x238, 4)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (const, 0x238, 4) | inferred |
| 101 | 0x5f733c | (ram, 0xe2d650, 8) = indirect((ram, 0xe2d650, 8), (const, 0x238, 4)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (const, 0x238, 4) | inferred |
| 102 | 0x5f733c | (ram, 0xe2d658, 8) = indirect((ram, 0xe2d658, 8), (const, 0x238, 4)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (const, 0x238, 4) | inferred |
| 103 | 0x5f733c | (register, 0x4070, 8) = ptradd((ram, 0xcd3e48, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4070, 8) | (ram, 0xcd3e48, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 104 | 0x5f7344 | (unique, 0x31400, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5f7344 | if ((unique, 0x31400, 1)) goto (ram, 0x5f7300, 1) |  | (ram, 0x5f7300, 1), (unique, 0x31400, 1) | inferred |
| 106 | 0x5f7344 | (unique, 0x100002a2, 8) = copy((register, 0x4070, 8)) | (unique, 0x100002a2, 8) | (register, 0x4070, 8) | inferred |
| 107 | 0x5f7348 | (ram, 0xcd3e48, 8) = phi((unique, 0x100002a2, 8), (ram, 0xcd3e48, 8)) | (ram, 0xcd3e48, 8) | (unique, 0x100002a2, 8), (ram, 0xcd3e48, 8) | inferred |
| 108 | 0x5f7348 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 109 | 0x5f7348 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 110 | 0x5f7348 | (ram, 0xe2d638, 8) = phi((ram, 0xe2d638, 8), (ram, 0xe2d638, 8)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (ram, 0xe2d638, 8) | inferred |
| 111 | 0x5f7348 | (ram, 0xe2d640, 8) = phi((ram, 0xe2d640, 8), (ram, 0xe2d640, 8)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (ram, 0xe2d640, 8) | inferred |
| 112 | 0x5f7348 | (ram, 0xe2d648, 8) = phi((ram, 0xe2d648, 8), (ram, 0xe2d648, 8)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (ram, 0xe2d648, 8) | inferred |
| 113 | 0x5f7348 | (ram, 0xe2d650, 8) = phi((ram, 0xe2d650, 8), (ram, 0xe2d650, 8)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (ram, 0xe2d650, 8) | inferred |
| 114 | 0x5f7348 | (ram, 0xe2d658, 8) = phi((ram, 0xe2d658, 8), (ram, 0xe2d658, 8)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (ram, 0xe2d658, 8) | inferred |
| 115 | 0x5f734c | (unique, 0x31400, 1) = int_equal((ram, 0xe2d640, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xe2d640, 8), (const, 0x0, 8) | inferred |
| 116 | 0x5f734c | if ((unique, 0x31400, 1)) goto (ram, 0x5f7378, 1) |  | (ram, 0x5f7378, 1), (unique, 0x31400, 1) | inferred |
| 117 | 0x5f7360 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 118 | 0x5f7364 | (unique, 0x23700, 8) = (unique, 0x51700, 8) + (const, 0xd14f30, 8) | (unique, 0x23700, 8) | (unique, 0x51700, 8), (const, 0xd14f30, 8) | exact |
| 119 | 0x5f7368 | (unique, 0x23700, 8) = (unique, 0x51700, 8) + (const, 0xd14f28, 8) | (unique, 0x23700, 8) | (unique, 0x51700, 8), (const, 0xd14f28, 8) | exact |
| 120 | 0x5f736c | (ram, 0xe2d638, 8) = piece((ram, 0xe2d63c, 4), (ram, 0xe2d638, 4)) | (ram, 0xe2d638, 8) | (ram, 0xe2d63c, 4), (ram, 0xe2d638, 4) | inferred |
| 121 | 0x5f736c | (ram, 0xe2d638, 4) = copy((const, 0x0, 4)) | (ram, 0xe2d638, 4) | (const, 0x0, 4) | inferred |
| 122 | 0x5f736c | (ram, 0xe2d63c, 4) = copy((const, 0x0, 4)) | (ram, 0xe2d63c, 4) | (const, 0x0, 4) | inferred |
| 123 | 0x5f7374 | (ram, 0xe2d658, 8) = piece((ram, 0xe2d65c, 4), (ram, 0xe2d658, 4)) | (ram, 0xe2d658, 8) | (ram, 0xe2d65c, 4), (ram, 0xe2d658, 4) | inferred |
| 124 | 0x5f7374 | (ram, 0xe2d658, 4) = copy((const, 0x0, 4)) | (ram, 0xe2d658, 4) | (const, 0x0, 4) | inferred |
| 125 | 0x5f7374 | (ram, 0xe2d65c, 4) = copy((const, 0x0, 4)) | (ram, 0xe2d65c, 4) | (const, 0x0, 4) | inferred |
| 126 | 0x5f7378 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000030a, 8) | exact |
| 127 | 0x5f7378 | (ram, 0xcd3e48, 8) = phi((ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8)) | (ram, 0xcd3e48, 8) | (ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8), (ram, 0... | inferred |
| 128 | 0x5f7378 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 129 | 0x5f7378 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 130 | 0x5f7378 | (ram, 0xe2d638, 8) = phi((unique, 0x22800, 8), (unique, 0x22800, 8), (ram, 0xe2d638, 8), (ram, 0xe2d638, 8)) | (ram, 0xe2d638, 8) | (unique, 0x22800, 8), (unique, 0x22800, 8), (ram, 0xe2d638, 8), (ra... | inferred |
| 131 | 0x5f7378 | (ram, 0xe2d640, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (ram, 0xe2d640, 8), (unique, 0x23700, 8)) | (ram, 0xe2d640, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (ram, 0xe2d640, 8), (un... | inferred |
| 132 | 0x5f7378 | (ram, 0xe2d648, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (ram, 0xe2d648, 8), (register, 0x4048, 8)) | (ram, 0xe2d648, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (ram, 0xe2d648, 8), (... | inferred |
| 133 | 0x5f7378 | (ram, 0xe2d650, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (ram, 0xe2d650, 8), (unique, 0x23700, 8)) | (ram, 0xe2d650, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (ram, 0xe2d650, 8), (un... | inferred |
| 134 | 0x5f7378 | (ram, 0xe2d658, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (ram, 0xe2d658, 8), (ram, 0xe2d658, 8)) | (ram, 0xe2d658, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (ram, 0xe2d658, 8), (ra... | inferred |
| 135 | 0x5f7378 | (unique, 0x1000030a, 8) = cast((ram, 0xe2d640, 8)) | (unique, 0x1000030a, 8) | (ram, 0xe2d640, 8) | inferred |
| 136 | 0x5f737c | (unique, 0x10000174, 1) = int_notequal((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x10000174, 1) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 137 | 0x5f737c | if ((unique, 0x10000174, 1)) goto (ram, 0x5f73dc, 1) |  | (ram, 0x5f73dc, 1), (unique, 0x10000174, 1) | inferred |
| 138 | 0x5f737c | (unique, 0x1000016c, 8) = phi((register, 0x4040, 8), (unique, 0x48700, 8)) | (unique, 0x1000016c, 8) | (register, 0x4040, 8), (unique, 0x48700, 8) | inferred |
| 139 | 0x5f737c | (unique, 0x10000175, 8) = phi((unique, 0x100002b2, 8), (unique, 0x100002ba, 8)) | (unique, 0x10000175, 8) | (unique, 0x100002b2, 8), (unique, 0x100002ba, 8) | inferred |
| 140 | 0x5f737c | (unique, 0x1000017d, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (unique, 0x1000017d, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 141 | 0x5f737c | (unique, 0x10000181, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x10000181, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 142 | 0x5f737c | (unique, 0x10000183, 8) = phi((ram, 0xe2d638, 8), (ram, 0xe2d638, 8)) | (unique, 0x10000183, 8) | (ram, 0xe2d638, 8), (ram, 0xe2d638, 8) | inferred |
| 143 | 0x5f737c | (unique, 0x1000018b, 8) = phi((ram, 0xe2d640, 8), (ram, 0xe2d640, 8)) | (unique, 0x1000018b, 8) | (ram, 0xe2d640, 8), (ram, 0xe2d640, 8) | inferred |
| 144 | 0x5f737c | (unique, 0x10000193, 8) = phi((ram, 0xe2d648, 8), (ram, 0xe2d648, 8)) | (unique, 0x10000193, 8) | (ram, 0xe2d648, 8), (ram, 0xe2d648, 8) | inferred |
| 145 | 0x5f737c | (unique, 0x1000019b, 8) = phi((ram, 0xe2d650, 8), (ram, 0xe2d650, 8)) | (unique, 0x1000019b, 8) | (ram, 0xe2d650, 8), (ram, 0xe2d650, 8) | inferred |
| 146 | 0x5f737c | (unique, 0x100001a3, 8) = phi((ram, 0xe2d658, 8), (ram, 0xe2d658, 8)) | (unique, 0x100001a3, 8) | (ram, 0xe2d658, 8), (ram, 0xe2d658, 8) | inferred |
| 147 | 0x5f737c | (unique, 0x100002b2, 8) = copy((ram, 0xcd3e48, 8)) | (unique, 0x100002b2, 8) | (ram, 0xcd3e48, 8) | inferred |
| 148 | 0x5f7394 | (unique, 0x10000312, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000312, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 149 | 0x5f7394 | (unique, 0x1000031a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000031a, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 150 | 0x5f7394 | (register, 0x4040, 8) = phi((unique, 0x48700, 8), (unique, 0x1000016c, 8)) | (register, 0x4040, 8) | (unique, 0x48700, 8), (unique, 0x1000016c, 8) | inferred |
| 151 | 0x5f7394 | (ram, 0xcd3e48, 8) = phi((ram, 0xcd3e48, 8), (unique, 0x10000175, 8)) | (ram, 0xcd3e48, 8) | (ram, 0xcd3e48, 8), (unique, 0x10000175, 8) | inferred |
| 152 | 0x5f7394 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (unique, 0x1000017d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (unique, 0x1000017d, 4) | inferred |
| 153 | 0x5f7394 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (unique, 0x10000181, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (unique, 0x10000181, 2) | inferred |
| 154 | 0x5f7394 | (ram, 0xe2d638, 8) = phi((ram, 0xe2d638, 8), (unique, 0x10000183, 8)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (unique, 0x10000183, 8) | inferred |
| 155 | 0x5f7394 | (ram, 0xe2d640, 8) = phi((ram, 0xe2d640, 8), (unique, 0x1000018b, 8)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (unique, 0x1000018b, 8) | inferred |
| 156 | 0x5f7394 | (ram, 0xe2d648, 8) = phi((ram, 0xe2d648, 8), (unique, 0x10000193, 8)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (unique, 0x10000193, 8) | inferred |
| 157 | 0x5f7394 | (ram, 0xe2d650, 8) = phi((ram, 0xe2d650, 8), (unique, 0x1000019b, 8)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (unique, 0x1000019b, 8) | inferred |
| 158 | 0x5f7394 | (ram, 0xe2d658, 8) = phi((ram, 0xe2d658, 8), (unique, 0x100001a3, 8)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (unique, 0x100001a3, 8) | inferred |
| 159 | 0x5f7394 | (unique, 0x48500, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 160 | 0x5f7394 | (unique, 0x48400, 8) = cast((unique, 0x10000312, 8)) | (unique, 0x48400, 8) | (unique, 0x10000312, 8) | inferred |
| 161 | 0x5f7394 | (unique, 0x48700, 8) = cast((unique, 0x1000031a, 8)) | (unique, 0x48700, 8) | (unique, 0x1000031a, 8) | inferred |
| 162 | 0x5f739c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 163 | 0x5f739c | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 164 | 0x5f73a0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 165 | 0x5f73a4 | if ((register, 0x108, 1)) goto (ram, 0x5f73c4, 1) |  | (ram, 0x5f73c4, 1), (register, 0x108, 1) | inferred |
| 166 | 0x5f73a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 167 | 0x5f73a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x4b, 8) | inferred |
| 168 | 0x5f73ac | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 169 | 0x5f73ac | (ram, 0xcd3e48, 8) = indirect((ram, 0xcd3e48, 8), (const, 0x20d, 4)) | (ram, 0xcd3e48, 8) | (ram, 0xcd3e48, 8), (const, 0x20d, 4) | inferred |
| 170 | 0x5f73ac | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x20d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x20d, 4) | inferred |
| 171 | 0x5f73ac | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x20d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x20d, 4) | inferred |
| 172 | 0x5f73ac | (ram, 0xe2d638, 8) = indirect((ram, 0xe2d638, 8), (const, 0x20d, 4)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (const, 0x20d, 4) | inferred |
| 173 | 0x5f73ac | (ram, 0xe2d640, 8) = indirect((ram, 0xe2d640, 8), (const, 0x20d, 4)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (const, 0x20d, 4) | inferred |
| 174 | 0x5f73ac | (ram, 0xe2d648, 8) = indirect((ram, 0xe2d648, 8), (const, 0x20d, 4)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (const, 0x20d, 4) | inferred |
| 175 | 0x5f73ac | (ram, 0xe2d650, 8) = indirect((ram, 0xe2d650, 8), (const, 0x20d, 4)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (const, 0x20d, 4) | inferred |
| 176 | 0x5f73ac | (ram, 0xe2d658, 8) = indirect((ram, 0xe2d658, 8), (const, 0x20d, 4)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (const, 0x20d, 4) | inferred |
| 177 | 0x5f73ac | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 178 | 0x5f73b0 | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (const, 0xd, 4) | inferred |
| 179 | 0x5f73b0 | (register, 0x4070, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4070, 4) | (unique, 0x4a100, 1) | inferred |
| 180 | 0x5f73b4 | if ((register, 0x108, 1)) goto (ram, 0x5f73cc, 1) |  | (ram, 0x5f73cc, 1), (register, 0x108, 1) | inferred |
| 181 | 0x5f73bc | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (register, 0x4070, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4070, 4) | inferred |
| 182 | 0x5f73c0 | if ((register, 0x108, 1)) goto (ram, 0x5f73cc, 1) |  | (ram, 0x5f73cc, 1), (register, 0x108, 1) | inferred |
| 183 | 0x5f73c4 | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 184 | 0x5f73c4 | if ((unique, 0x31400, 1)) goto (ram, 0x5f7394, 1) |  | (ram, 0x5f7394, 1), (unique, 0x31400, 1) | inferred |
| 185 | 0x5f73c4 | (ram, 0xcd3e48, 8) = phi((ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8)) | (ram, 0xcd3e48, 8) | (ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8) | inferred |
| 186 | 0x5f73c4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 187 | 0x5f73c4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 188 | 0x5f73c4 | (ram, 0xe2d638, 8) = phi((ram, 0xe2d638, 8), (ram, 0xe2d638, 8)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (ram, 0xe2d638, 8) | inferred |
| 189 | 0x5f73c4 | (ram, 0xe2d640, 8) = phi((ram, 0xe2d640, 8), (ram, 0xe2d640, 8)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (ram, 0xe2d640, 8) | inferred |
| 190 | 0x5f73c4 | (ram, 0xe2d648, 8) = phi((ram, 0xe2d648, 8), (ram, 0xe2d648, 8)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (ram, 0xe2d648, 8) | inferred |
| 191 | 0x5f73c4 | (ram, 0xe2d650, 8) = phi((ram, 0xe2d650, 8), (ram, 0xe2d650, 8)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (ram, 0xe2d650, 8) | inferred |
| 192 | 0x5f73c4 | (ram, 0xe2d658, 8) = phi((ram, 0xe2d658, 8), (ram, 0xe2d658, 8)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (ram, 0xe2d658, 8) | inferred |
| 193 | 0x5f73d0 | *((ram, 0xcd3e48, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (ram, 0xcd3e48, 8), (unique, 0x48400, 8) | exact |
| 194 | 0x5f73d0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x22e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x22e, 4) | inferred |
| 195 | 0x5f73d0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x22e, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x22e, 4) | inferred |
| 196 | 0x5f73d0 | (ram, 0xe2d638, 8) = indirect((ram, 0xe2d638, 8), (const, 0x22e, 4)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (const, 0x22e, 4) | inferred |
| 197 | 0x5f73d0 | (ram, 0xe2d640, 8) = indirect((ram, 0xe2d640, 8), (const, 0x22e, 4)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (const, 0x22e, 4) | inferred |
| 198 | 0x5f73d0 | (ram, 0xe2d648, 8) = indirect((ram, 0xe2d648, 8), (const, 0x22e, 4)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (const, 0x22e, 4) | inferred |
| 199 | 0x5f73d0 | (ram, 0xe2d650, 8) = indirect((ram, 0xe2d650, 8), (const, 0x22e, 4)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (const, 0x22e, 4) | inferred |
| 200 | 0x5f73d0 | (ram, 0xe2d658, 8) = indirect((ram, 0xe2d658, 8), (const, 0x22e, 4)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (const, 0x22e, 4) | inferred |
| 201 | 0x5f73d0 | (register, 0x4068, 8) = ptradd((ram, 0xcd3e48, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4068, 8) | (ram, 0xcd3e48, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 202 | 0x5f73d8 | (unique, 0x100002ba, 8) = copy((register, 0x4068, 8)) | (unique, 0x100002ba, 8) | (register, 0x4068, 8) | inferred |
| 203 | 0x5f73dc | (ram, 0xcd3e48, 8) = phi((unique, 0x10000175, 8), (ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8)) | (ram, 0xcd3e48, 8) | (unique, 0x10000175, 8), (ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8) | inferred |
| 204 | 0x5f73dc | (ram, 0xcc2418, 4) = phi((unique, 0x1000017d, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (unique, 0x1000017d, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 205 | 0x5f73dc | (ram, 0xd18350, 2) = phi((unique, 0x10000181, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (unique, 0x10000181, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 206 | 0x5f73dc | (ram, 0xe2d638, 8) = phi((unique, 0x10000183, 8), (ram, 0xe2d638, 8), (ram, 0xe2d638, 8)) | (ram, 0xe2d638, 8) | (unique, 0x10000183, 8), (ram, 0xe2d638, 8), (ram, 0xe2d638, 8) | inferred |
| 207 | 0x5f73dc | (ram, 0xe2d640, 8) = phi((unique, 0x1000018b, 8), (ram, 0xe2d640, 8), (ram, 0xe2d640, 8)) | (ram, 0xe2d640, 8) | (unique, 0x1000018b, 8), (ram, 0xe2d640, 8), (ram, 0xe2d640, 8) | inferred |
| 208 | 0x5f73dc | (ram, 0xe2d648, 8) = phi((unique, 0x10000193, 8), (ram, 0xe2d648, 8), (ram, 0xe2d648, 8)) | (ram, 0xe2d648, 8) | (unique, 0x10000193, 8), (ram, 0xe2d648, 8), (ram, 0xe2d648, 8) | inferred |
| 209 | 0x5f73dc | (ram, 0xe2d650, 8) = phi((unique, 0x1000019b, 8), (ram, 0xe2d650, 8), (ram, 0xe2d650, 8)) | (ram, 0xe2d650, 8) | (unique, 0x1000019b, 8), (ram, 0xe2d650, 8), (ram, 0xe2d650, 8) | inferred |
| 210 | 0x5f73dc | (ram, 0xe2d658, 8) = phi((unique, 0x100001a3, 8), (ram, 0xe2d658, 8), (ram, 0xe2d658, 8)) | (ram, 0xe2d658, 8) | (unique, 0x100001a3, 8), (ram, 0xe2d658, 8), (ram, 0xe2d658, 8) | inferred |
| 211 | 0x5f73e8 | (unique, 0x31600, 1) = int_notequal((ram, 0xe2d648, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe2d648, 8), (const, 0x0, 8) | inferred |
| 212 | 0x5f73e8 | if ((unique, 0x31600, 1)) goto (ram, 0x5f7450, 1) |  | (ram, 0x5f7450, 1), (unique, 0x31600, 1) | inferred |
| 213 | 0x5f73ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000322, 8) | exact |
| 214 | 0x5f73ec | (unique, 0x10000322, 8) = cast((ram, 0xe2d648, 8)) | (unique, 0x10000322, 8) | (ram, 0xe2d648, 8) | inferred |
| 215 | 0x5f73f0 | (unique, 0x100001b3, 1) = int_notequal((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 1) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 216 | 0x5f73f0 | if ((unique, 0x100001b3, 1)) goto (ram, 0x5f7450, 1) |  | (ram, 0x5f7450, 1), (unique, 0x100001b3, 1) | inferred |
| 217 | 0x5f73f0 | (unique, 0x100001ab, 8) = phi((register, 0x4048, 8), (unique, 0x48700, 8)) | (unique, 0x100001ab, 8) | (register, 0x4048, 8), (unique, 0x48700, 8) | inferred |
| 218 | 0x5f73f0 | (unique, 0x100001b4, 8) = phi((unique, 0x100002c2, 8), (unique, 0x100002ca, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100002c2, 8), (unique, 0x100002ca, 8) | inferred |
| 219 | 0x5f73f0 | (unique, 0x100001bc, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (unique, 0x100001bc, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 220 | 0x5f73f0 | (unique, 0x100001c0, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x100001c0, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 221 | 0x5f73f0 | (unique, 0x100001c2, 8) = phi((ram, 0xe2d638, 8), (ram, 0xe2d638, 8)) | (unique, 0x100001c2, 8) | (ram, 0xe2d638, 8), (ram, 0xe2d638, 8) | inferred |
| 222 | 0x5f73f0 | (unique, 0x100001ca, 8) = phi((ram, 0xe2d640, 8), (ram, 0xe2d640, 8)) | (unique, 0x100001ca, 8) | (ram, 0xe2d640, 8), (ram, 0xe2d640, 8) | inferred |
| 223 | 0x5f73f0 | (unique, 0x100001d2, 8) = phi((ram, 0xe2d648, 8), (ram, 0xe2d648, 8)) | (unique, 0x100001d2, 8) | (ram, 0xe2d648, 8), (ram, 0xe2d648, 8) | inferred |
| 224 | 0x5f73f0 | (unique, 0x100001da, 8) = phi((ram, 0xe2d650, 8), (ram, 0xe2d650, 8)) | (unique, 0x100001da, 8) | (ram, 0xe2d650, 8), (ram, 0xe2d650, 8) | inferred |
| 225 | 0x5f73f0 | (unique, 0x100001e2, 8) = phi((ram, 0xe2d658, 8), (ram, 0xe2d658, 8)) | (unique, 0x100001e2, 8) | (ram, 0xe2d658, 8), (ram, 0xe2d658, 8) | inferred |
| 226 | 0x5f73f0 | (unique, 0x100002c2, 8) = copy((ram, 0xcd3e48, 8)) | (unique, 0x100002c2, 8) | (ram, 0xcd3e48, 8) | inferred |
| 227 | 0x5f7408 | (unique, 0x1000032a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000032a, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 228 | 0x5f7408 | (unique, 0x10000332, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000332, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 229 | 0x5f7408 | (register, 0x4048, 8) = phi((unique, 0x48700, 8), (unique, 0x100001ab, 8)) | (register, 0x4048, 8) | (unique, 0x48700, 8), (unique, 0x100001ab, 8) | inferred |
| 230 | 0x5f7408 | (ram, 0xcd3e48, 8) = phi((ram, 0xcd3e48, 8), (unique, 0x100001b4, 8)) | (ram, 0xcd3e48, 8) | (ram, 0xcd3e48, 8), (unique, 0x100001b4, 8) | inferred |
| 231 | 0x5f7408 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (unique, 0x100001bc, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (unique, 0x100001bc, 4) | inferred |
| 232 | 0x5f7408 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (unique, 0x100001c0, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (unique, 0x100001c0, 2) | inferred |
| 233 | 0x5f7408 | (ram, 0xe2d638, 8) = phi((ram, 0xe2d638, 8), (unique, 0x100001c2, 8)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (unique, 0x100001c2, 8) | inferred |
| 234 | 0x5f7408 | (ram, 0xe2d640, 8) = phi((ram, 0xe2d640, 8), (unique, 0x100001ca, 8)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (unique, 0x100001ca, 8) | inferred |
| 235 | 0x5f7408 | (ram, 0xe2d648, 8) = phi((ram, 0xe2d648, 8), (unique, 0x100001d2, 8)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (unique, 0x100001d2, 8) | inferred |
| 236 | 0x5f7408 | (ram, 0xe2d650, 8) = phi((ram, 0xe2d650, 8), (unique, 0x100001da, 8)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (unique, 0x100001da, 8) | inferred |
| 237 | 0x5f7408 | (ram, 0xe2d658, 8) = phi((ram, 0xe2d658, 8), (unique, 0x100001e2, 8)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (unique, 0x100001e2, 8) | inferred |
| 238 | 0x5f7408 | (unique, 0x48500, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 239 | 0x5f7408 | (unique, 0x48400, 8) = cast((unique, 0x1000032a, 8)) | (unique, 0x48400, 8) | (unique, 0x1000032a, 8) | inferred |
| 240 | 0x5f7408 | (unique, 0x48700, 8) = cast((unique, 0x10000332, 8)) | (unique, 0x48700, 8) | (unique, 0x10000332, 8) | inferred |
| 241 | 0x5f7410 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 242 | 0x5f7410 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 243 | 0x5f7414 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 244 | 0x5f7418 | if ((register, 0x108, 1)) goto (ram, 0x5f7438, 1) |  | (ram, 0x5f7438, 1), (register, 0x108, 1) | inferred |
| 245 | 0x5f741c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 246 | 0x5f741c | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x4b, 8) | inferred |
| 247 | 0x5f7420 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 248 | 0x5f7420 | (ram, 0xcd3e48, 8) = indirect((ram, 0xcd3e48, 8), (const, 0x11f, 4)) | (ram, 0xcd3e48, 8) | (ram, 0xcd3e48, 8), (const, 0x11f, 4) | inferred |
| 249 | 0x5f7420 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x11f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x11f, 4) | inferred |
| 250 | 0x5f7420 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x11f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x11f, 4) | inferred |
| 251 | 0x5f7420 | (ram, 0xe2d638, 8) = indirect((ram, 0xe2d638, 8), (const, 0x11f, 4)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (const, 0x11f, 4) | inferred |
| 252 | 0x5f7420 | (ram, 0xe2d640, 8) = indirect((ram, 0xe2d640, 8), (const, 0x11f, 4)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (const, 0x11f, 4) | inferred |
| 253 | 0x5f7420 | (ram, 0xe2d648, 8) = indirect((ram, 0xe2d648, 8), (const, 0x11f, 4)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (const, 0x11f, 4) | inferred |
| 254 | 0x5f7420 | (ram, 0xe2d650, 8) = indirect((ram, 0xe2d650, 8), (const, 0x11f, 4)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (const, 0x11f, 4) | inferred |
| 255 | 0x5f7420 | (ram, 0xe2d658, 8) = indirect((ram, 0xe2d658, 8), (const, 0x11f, 4)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (const, 0x11f, 4) | inferred |
| 256 | 0x5f7420 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 257 | 0x5f7424 | (register, 0x108, 1) = int_equal((register, 0x4078, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4078, 4), (const, 0xd, 4) | inferred |
| 258 | 0x5f7424 | (register, 0x4078, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4078, 4) | (unique, 0x4a100, 1) | inferred |
| 259 | 0x5f7428 | if ((register, 0x108, 1)) goto (ram, 0x5f7440, 1) |  | (ram, 0x5f7440, 1), (register, 0x108, 1) | inferred |
| 260 | 0x5f7430 | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (register, 0x4078, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4078, 4) | inferred |
| 261 | 0x5f7434 | if ((register, 0x108, 1)) goto (ram, 0x5f7440, 1) |  | (ram, 0x5f7440, 1), (register, 0x108, 1) | inferred |
| 262 | 0x5f7438 | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 263 | 0x5f7438 | if ((unique, 0x31400, 1)) goto (ram, 0x5f7408, 1) |  | (ram, 0x5f7408, 1), (unique, 0x31400, 1) | inferred |
| 264 | 0x5f7438 | (ram, 0xcd3e48, 8) = phi((ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8)) | (ram, 0xcd3e48, 8) | (ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8) | inferred |
| 265 | 0x5f7438 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 266 | 0x5f7438 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 267 | 0x5f7438 | (ram, 0xe2d638, 8) = phi((ram, 0xe2d638, 8), (ram, 0xe2d638, 8)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (ram, 0xe2d638, 8) | inferred |
| 268 | 0x5f7438 | (ram, 0xe2d640, 8) = phi((ram, 0xe2d640, 8), (ram, 0xe2d640, 8)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (ram, 0xe2d640, 8) | inferred |
| 269 | 0x5f7438 | (ram, 0xe2d648, 8) = phi((ram, 0xe2d648, 8), (ram, 0xe2d648, 8)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (ram, 0xe2d648, 8) | inferred |
| 270 | 0x5f7438 | (ram, 0xe2d650, 8) = phi((ram, 0xe2d650, 8), (ram, 0xe2d650, 8)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (ram, 0xe2d650, 8) | inferred |
| 271 | 0x5f7438 | (ram, 0xe2d658, 8) = phi((ram, 0xe2d658, 8), (ram, 0xe2d658, 8)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (ram, 0xe2d658, 8) | inferred |
| 272 | 0x5f7444 | *((ram, 0xcd3e48, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (ram, 0xcd3e48, 8), (unique, 0x48400, 8) | exact |
| 273 | 0x5f7444 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1e2, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1e2, 4) | inferred |
| 274 | 0x5f7444 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1e2, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1e2, 4) | inferred |
| 275 | 0x5f7444 | (ram, 0xe2d638, 8) = indirect((ram, 0xe2d638, 8), (const, 0x1e2, 4)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (const, 0x1e2, 4) | inferred |
| 276 | 0x5f7444 | (ram, 0xe2d640, 8) = indirect((ram, 0xe2d640, 8), (const, 0x1e2, 4)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (const, 0x1e2, 4) | inferred |
| 277 | 0x5f7444 | (ram, 0xe2d648, 8) = indirect((ram, 0xe2d648, 8), (const, 0x1e2, 4)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (const, 0x1e2, 4) | inferred |
| 278 | 0x5f7444 | (ram, 0xe2d650, 8) = indirect((ram, 0xe2d650, 8), (const, 0x1e2, 4)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (const, 0x1e2, 4) | inferred |
| 279 | 0x5f7444 | (ram, 0xe2d658, 8) = indirect((ram, 0xe2d658, 8), (const, 0x1e2, 4)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (const, 0x1e2, 4) | inferred |
| 280 | 0x5f7444 | (register, 0x4070, 8) = ptradd((ram, 0xcd3e48, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4070, 8) | (ram, 0xcd3e48, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 281 | 0x5f744c | (unique, 0x100002ca, 8) = copy((register, 0x4070, 8)) | (unique, 0x100002ca, 8) | (register, 0x4070, 8) | inferred |
| 282 | 0x5f7450 | (ram, 0xcd3e48, 8) = phi((ram, 0xcd3e48, 8), (unique, 0x100001b4, 8), (ram, 0xcd3e48, 8)) | (ram, 0xcd3e48, 8) | (ram, 0xcd3e48, 8), (unique, 0x100001b4, 8), (ram, 0xcd3e48, 8) | inferred |
| 283 | 0x5f7450 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (unique, 0x100001bc, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (unique, 0x100001bc, 4), (ram, 0xcc2418, 4) | inferred |
| 284 | 0x5f7450 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (unique, 0x100001c0, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (unique, 0x100001c0, 2), (ram, 0xd18350, 2) | inferred |
| 285 | 0x5f7450 | (ram, 0xe2d638, 8) = phi((ram, 0xe2d638, 8), (unique, 0x100001c2, 8), (ram, 0xe2d638, 8)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (unique, 0x100001c2, 8), (ram, 0xe2d638, 8) | inferred |
| 286 | 0x5f7450 | (ram, 0xe2d640, 8) = phi((ram, 0xe2d640, 8), (unique, 0x100001ca, 8), (ram, 0xe2d640, 8)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (unique, 0x100001ca, 8), (ram, 0xe2d640, 8) | inferred |
| 287 | 0x5f7450 | (ram, 0xe2d648, 8) = phi((ram, 0xe2d648, 8), (unique, 0x100001d2, 8), (ram, 0xe2d648, 8)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (unique, 0x100001d2, 8), (ram, 0xe2d648, 8) | inferred |
| 288 | 0x5f7450 | (ram, 0xe2d650, 8) = phi((ram, 0xe2d650, 8), (unique, 0x100001da, 8), (ram, 0xe2d650, 8)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (unique, 0x100001da, 8), (ram, 0xe2d650, 8) | inferred |
| 289 | 0x5f7450 | (ram, 0xe2d658, 8) = phi((ram, 0xe2d658, 8), (unique, 0x100001e2, 8), (ram, 0xe2d658, 8)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (unique, 0x100001e2, 8), (ram, 0xe2d658, 8) | inferred |
| 290 | 0x5f7454 | (unique, 0x31600, 1) = int_notequal((ram, 0xe2d650, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe2d650, 8), (const, 0x0, 8) | inferred |
| 291 | 0x5f7454 | if ((unique, 0x31600, 1)) goto (ram, 0x5f74bc, 1) |  | (ram, 0x5f74bc, 1), (unique, 0x31600, 1) | inferred |
| 292 | 0x5f7458 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000033a, 8) | exact |
| 293 | 0x5f7458 | (unique, 0x1000033a, 8) = cast((ram, 0xe2d650, 8)) | (unique, 0x1000033a, 8) | (ram, 0xe2d650, 8) | inferred |
| 294 | 0x5f745c | (unique, 0x100001f2, 1) = int_notequal((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 1) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 295 | 0x5f745c | if ((unique, 0x100001f2, 1)) goto (ram, 0x5f74bc, 1) |  | (ram, 0x5f74bc, 1), (unique, 0x100001f2, 1) | inferred |
| 296 | 0x5f745c | (unique, 0x100001ea, 8) = phi((register, 0x4048, 8), (unique, 0x48700, 8)) | (unique, 0x100001ea, 8) | (register, 0x4048, 8), (unique, 0x48700, 8) | inferred |
| 297 | 0x5f745c | (unique, 0x100001f3, 8) = phi((unique, 0x100002d2, 8), (unique, 0x100002da, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100002d2, 8), (unique, 0x100002da, 8) | inferred |
| 298 | 0x5f745c | (unique, 0x100001fb, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (unique, 0x100001fb, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 299 | 0x5f745c | (unique, 0x100001ff, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x100001ff, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 300 | 0x5f745c | (unique, 0x10000201, 8) = phi((ram, 0xe2d638, 8), (ram, 0xe2d638, 8)) | (unique, 0x10000201, 8) | (ram, 0xe2d638, 8), (ram, 0xe2d638, 8) | inferred |
| 301 | 0x5f745c | (unique, 0x10000209, 8) = phi((ram, 0xe2d640, 8), (ram, 0xe2d640, 8)) | (unique, 0x10000209, 8) | (ram, 0xe2d640, 8), (ram, 0xe2d640, 8) | inferred |
| 302 | 0x5f745c | (unique, 0x10000211, 8) = phi((ram, 0xe2d648, 8), (ram, 0xe2d648, 8)) | (unique, 0x10000211, 8) | (ram, 0xe2d648, 8), (ram, 0xe2d648, 8) | inferred |
| 303 | 0x5f745c | (unique, 0x10000219, 8) = phi((ram, 0xe2d650, 8), (ram, 0xe2d650, 8)) | (unique, 0x10000219, 8) | (ram, 0xe2d650, 8), (ram, 0xe2d650, 8) | inferred |
| 304 | 0x5f745c | (unique, 0x10000221, 8) = phi((ram, 0xe2d658, 8), (ram, 0xe2d658, 8)) | (unique, 0x10000221, 8) | (ram, 0xe2d658, 8), (ram, 0xe2d658, 8) | inferred |
| 305 | 0x5f745c | (unique, 0x100002d2, 8) = copy((ram, 0xcd3e48, 8)) | (unique, 0x100002d2, 8) | (ram, 0xcd3e48, 8) | inferred |
| 306 | 0x5f7474 | (unique, 0x10000342, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000342, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 307 | 0x5f7474 | (unique, 0x1000034a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000034a, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 308 | 0x5f7474 | (register, 0x4048, 8) = phi((unique, 0x48700, 8), (unique, 0x100001ea, 8)) | (register, 0x4048, 8) | (unique, 0x48700, 8), (unique, 0x100001ea, 8) | inferred |
| 309 | 0x5f7474 | (ram, 0xcd3e48, 8) = phi((ram, 0xcd3e48, 8), (unique, 0x100001f3, 8)) | (ram, 0xcd3e48, 8) | (ram, 0xcd3e48, 8), (unique, 0x100001f3, 8) | inferred |
| 310 | 0x5f7474 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (unique, 0x100001fb, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (unique, 0x100001fb, 4) | inferred |
| 311 | 0x5f7474 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (unique, 0x100001ff, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (unique, 0x100001ff, 2) | inferred |
| 312 | 0x5f7474 | (ram, 0xe2d638, 8) = phi((ram, 0xe2d638, 8), (unique, 0x10000201, 8)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (unique, 0x10000201, 8) | inferred |
| 313 | 0x5f7474 | (ram, 0xe2d640, 8) = phi((ram, 0xe2d640, 8), (unique, 0x10000209, 8)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (unique, 0x10000209, 8) | inferred |
| 314 | 0x5f7474 | (ram, 0xe2d648, 8) = phi((ram, 0xe2d648, 8), (unique, 0x10000211, 8)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (unique, 0x10000211, 8) | inferred |
| 315 | 0x5f7474 | (ram, 0xe2d650, 8) = phi((ram, 0xe2d650, 8), (unique, 0x10000219, 8)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (unique, 0x10000219, 8) | inferred |
| 316 | 0x5f7474 | (ram, 0xe2d658, 8) = phi((ram, 0xe2d658, 8), (unique, 0x10000221, 8)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (unique, 0x10000221, 8) | inferred |
| 317 | 0x5f7474 | (unique, 0x48500, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 318 | 0x5f7474 | (unique, 0x48400, 8) = cast((unique, 0x10000342, 8)) | (unique, 0x48400, 8) | (unique, 0x10000342, 8) | inferred |
| 319 | 0x5f7474 | (unique, 0x48700, 8) = cast((unique, 0x1000034a, 8)) | (unique, 0x48700, 8) | (unique, 0x1000034a, 8) | inferred |
| 320 | 0x5f747c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 321 | 0x5f747c | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 322 | 0x5f7480 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 323 | 0x5f7484 | if ((register, 0x108, 1)) goto (ram, 0x5f74a4, 1) |  | (ram, 0x5f74a4, 1), (register, 0x108, 1) | inferred |
| 324 | 0x5f7488 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 325 | 0x5f7488 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x4b, 8) | inferred |
| 326 | 0x5f748c | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 327 | 0x5f748c | (ram, 0xcd3e48, 8) = indirect((ram, 0xcd3e48, 8), (const, 0x165, 4)) | (ram, 0xcd3e48, 8) | (ram, 0xcd3e48, 8), (const, 0x165, 4) | inferred |
| 328 | 0x5f748c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x165, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x165, 4) | inferred |
| 329 | 0x5f748c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x165, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x165, 4) | inferred |
| 330 | 0x5f748c | (ram, 0xe2d638, 8) = indirect((ram, 0xe2d638, 8), (const, 0x165, 4)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (const, 0x165, 4) | inferred |
| 331 | 0x5f748c | (ram, 0xe2d640, 8) = indirect((ram, 0xe2d640, 8), (const, 0x165, 4)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (const, 0x165, 4) | inferred |
| 332 | 0x5f748c | (ram, 0xe2d648, 8) = indirect((ram, 0xe2d648, 8), (const, 0x165, 4)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (const, 0x165, 4) | inferred |
| 333 | 0x5f748c | (ram, 0xe2d650, 8) = indirect((ram, 0xe2d650, 8), (const, 0x165, 4)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (const, 0x165, 4) | inferred |
| 334 | 0x5f748c | (ram, 0xe2d658, 8) = indirect((ram, 0xe2d658, 8), (const, 0x165, 4)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (const, 0x165, 4) | inferred |
| 335 | 0x5f748c | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 336 | 0x5f7490 | (register, 0x108, 1) = int_equal((register, 0x4078, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4078, 4), (const, 0xd, 4) | inferred |
| 337 | 0x5f7490 | (register, 0x4078, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4078, 4) | (unique, 0x4a100, 1) | inferred |
| 338 | 0x5f7494 | if ((register, 0x108, 1)) goto (ram, 0x5f74ac, 1) |  | (ram, 0x5f74ac, 1), (register, 0x108, 1) | inferred |
| 339 | 0x5f749c | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (register, 0x4078, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4078, 4) | inferred |
| 340 | 0x5f74a0 | if ((register, 0x108, 1)) goto (ram, 0x5f74ac, 1) |  | (ram, 0x5f74ac, 1), (register, 0x108, 1) | inferred |
| 341 | 0x5f74a4 | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 342 | 0x5f74a4 | if ((unique, 0x31400, 1)) goto (ram, 0x5f7474, 1) |  | (ram, 0x5f7474, 1), (unique, 0x31400, 1) | inferred |
| 343 | 0x5f74a4 | (ram, 0xcd3e48, 8) = phi((ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8)) | (ram, 0xcd3e48, 8) | (ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8) | inferred |
| 344 | 0x5f74a4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 345 | 0x5f74a4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 346 | 0x5f74a4 | (ram, 0xe2d638, 8) = phi((ram, 0xe2d638, 8), (ram, 0xe2d638, 8)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (ram, 0xe2d638, 8) | inferred |
| 347 | 0x5f74a4 | (ram, 0xe2d640, 8) = phi((ram, 0xe2d640, 8), (ram, 0xe2d640, 8)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (ram, 0xe2d640, 8) | inferred |
| 348 | 0x5f74a4 | (ram, 0xe2d648, 8) = phi((ram, 0xe2d648, 8), (ram, 0xe2d648, 8)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (ram, 0xe2d648, 8) | inferred |
| 349 | 0x5f74a4 | (ram, 0xe2d650, 8) = phi((ram, 0xe2d650, 8), (ram, 0xe2d650, 8)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (ram, 0xe2d650, 8) | inferred |
| 350 | 0x5f74a4 | (ram, 0xe2d658, 8) = phi((ram, 0xe2d658, 8), (ram, 0xe2d658, 8)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (ram, 0xe2d658, 8) | inferred |
| 351 | 0x5f74b0 | *((ram, 0xcd3e48, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (ram, 0xcd3e48, 8), (unique, 0x48400, 8) | exact |
| 352 | 0x5f74b0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1d8, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1d8, 4) | inferred |
| 353 | 0x5f74b0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1d8, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1d8, 4) | inferred |
| 354 | 0x5f74b0 | (ram, 0xe2d638, 8) = indirect((ram, 0xe2d638, 8), (const, 0x1d8, 4)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (const, 0x1d8, 4) | inferred |
| 355 | 0x5f74b0 | (ram, 0xe2d640, 8) = indirect((ram, 0xe2d640, 8), (const, 0x1d8, 4)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (const, 0x1d8, 4) | inferred |
| 356 | 0x5f74b0 | (ram, 0xe2d648, 8) = indirect((ram, 0xe2d648, 8), (const, 0x1d8, 4)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (const, 0x1d8, 4) | inferred |
| 357 | 0x5f74b0 | (ram, 0xe2d650, 8) = indirect((ram, 0xe2d650, 8), (const, 0x1d8, 4)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (const, 0x1d8, 4) | inferred |
| 358 | 0x5f74b0 | (ram, 0xe2d658, 8) = indirect((ram, 0xe2d658, 8), (const, 0x1d8, 4)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (const, 0x1d8, 4) | inferred |
| 359 | 0x5f74b0 | (register, 0x4070, 8) = ptradd((ram, 0xcd3e48, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4070, 8) | (ram, 0xcd3e48, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 360 | 0x5f74b8 | (unique, 0x100002da, 8) = copy((register, 0x4070, 8)) | (unique, 0x100002da, 8) | (register, 0x4070, 8) | inferred |
| 361 | 0x5f74bc | (ram, 0xcd3e48, 8) = phi((ram, 0xcd3e48, 8), (unique, 0x100001f3, 8), (ram, 0xcd3e48, 8)) | (ram, 0xcd3e48, 8) | (ram, 0xcd3e48, 8), (unique, 0x100001f3, 8), (ram, 0xcd3e48, 8) | inferred |
| 362 | 0x5f74bc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (unique, 0x100001fb, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (unique, 0x100001fb, 4), (ram, 0xcc2418, 4) | inferred |
| 363 | 0x5f74bc | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (unique, 0x100001ff, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (unique, 0x100001ff, 2), (ram, 0xd18350, 2) | inferred |
| 364 | 0x5f74bc | (ram, 0xe2d638, 8) = phi((ram, 0xe2d638, 8), (unique, 0x10000201, 8), (ram, 0xe2d638, 8)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (unique, 0x10000201, 8), (ram, 0xe2d638, 8) | inferred |
| 365 | 0x5f74bc | (ram, 0xe2d640, 8) = phi((ram, 0xe2d640, 8), (unique, 0x10000209, 8), (ram, 0xe2d640, 8)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (unique, 0x10000209, 8), (ram, 0xe2d640, 8) | inferred |
| 366 | 0x5f74bc | (ram, 0xe2d648, 8) = phi((ram, 0xe2d648, 8), (unique, 0x10000211, 8), (ram, 0xe2d648, 8)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (unique, 0x10000211, 8), (ram, 0xe2d648, 8) | inferred |
| 367 | 0x5f74bc | (ram, 0xe2d650, 8) = phi((ram, 0xe2d650, 8), (unique, 0x10000219, 8), (ram, 0xe2d650, 8)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (unique, 0x10000219, 8), (ram, 0xe2d650, 8) | inferred |
| 368 | 0x5f74bc | (ram, 0xe2d658, 8) = phi((ram, 0xe2d658, 8), (unique, 0x10000221, 8), (ram, 0xe2d658, 8)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (unique, 0x10000221, 8), (ram, 0xe2d658, 8) | inferred |
| 369 | 0x5f74c0 | (unique, 0x31600, 1) = int_equal((ram, 0xe2d658, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe2d658, 8), (const, 0x0, 8) | inferred |
| 370 | 0x5f74c0 | if ((unique, 0x31600, 1)) goto (ram, 0x5f7528, 1) |  | (ram, 0x5f7528, 1), (unique, 0x31600, 1) | inferred |
| 371 | 0x5f74c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000352, 8) | exact |
| 372 | 0x5f74c4 | (unique, 0x10000352, 8) = cast((ram, 0xe2d658, 8)) | (unique, 0x10000352, 8) | (ram, 0xe2d658, 8) | inferred |
| 373 | 0x5f74c8 | (unique, 0x10000231, 1) = int_equal((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x10000231, 1) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 374 | 0x5f74c8 | if ((unique, 0x10000231, 1)) goto (ram, 0x5f7528, 1) |  | (ram, 0x5f7528, 1), (unique, 0x10000231, 1) | inferred |
| 375 | 0x5f74c8 | (unique, 0x10000229, 8) = phi((register, 0x4040, 8), (unique, 0x48700, 8)) | (unique, 0x10000229, 8) | (register, 0x4040, 8), (unique, 0x48700, 8) | inferred |
| 376 | 0x5f74c8 | (unique, 0x10000232, 8) = phi((unique, 0x100002e2, 8), (unique, 0x100002ea, 8)) | (unique, 0x10000232, 8) | (unique, 0x100002e2, 8), (unique, 0x100002ea, 8) | inferred |
| 377 | 0x5f74c8 | (unique, 0x1000023a, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (unique, 0x1000023a, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 378 | 0x5f74c8 | (unique, 0x1000023e, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x1000023e, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 379 | 0x5f74c8 | (unique, 0x10000240, 8) = phi((ram, 0xe2d638, 8), (ram, 0xe2d638, 8)) | (unique, 0x10000240, 8) | (ram, 0xe2d638, 8), (ram, 0xe2d638, 8) | inferred |
| 380 | 0x5f74c8 | (unique, 0x10000248, 8) = phi((ram, 0xe2d640, 8), (ram, 0xe2d640, 8)) | (unique, 0x10000248, 8) | (ram, 0xe2d640, 8), (ram, 0xe2d640, 8) | inferred |
| 381 | 0x5f74c8 | (unique, 0x10000250, 8) = phi((ram, 0xe2d648, 8), (ram, 0xe2d648, 8)) | (unique, 0x10000250, 8) | (ram, 0xe2d648, 8), (ram, 0xe2d648, 8) | inferred |
| 382 | 0x5f74c8 | (unique, 0x10000258, 8) = phi((ram, 0xe2d650, 8), (ram, 0xe2d650, 8)) | (unique, 0x10000258, 8) | (ram, 0xe2d650, 8), (ram, 0xe2d650, 8) | inferred |
| 383 | 0x5f74c8 | (unique, 0x10000260, 8) = phi((ram, 0xe2d658, 8), (ram, 0xe2d658, 8)) | (unique, 0x10000260, 8) | (ram, 0xe2d658, 8), (ram, 0xe2d658, 8) | inferred |
| 384 | 0x5f74c8 | (unique, 0x100002e2, 8) = copy((ram, 0xcd3e48, 8)) | (unique, 0x100002e2, 8) | (ram, 0xcd3e48, 8) | inferred |
| 385 | 0x5f74e0 | (unique, 0x1000035a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000035a, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 386 | 0x5f74e0 | (unique, 0x10000362, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000362, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 387 | 0x5f74e0 | (register, 0x4040, 8) = phi((unique, 0x48700, 8), (unique, 0x10000229, 8)) | (register, 0x4040, 8) | (unique, 0x48700, 8), (unique, 0x10000229, 8) | inferred |
| 388 | 0x5f74e0 | (ram, 0xcd3e48, 8) = phi((ram, 0xcd3e48, 8), (unique, 0x10000232, 8)) | (ram, 0xcd3e48, 8) | (ram, 0xcd3e48, 8), (unique, 0x10000232, 8) | inferred |
| 389 | 0x5f74e0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (unique, 0x1000023a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (unique, 0x1000023a, 4) | inferred |
| 390 | 0x5f74e0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (unique, 0x1000023e, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (unique, 0x1000023e, 2) | inferred |
| 391 | 0x5f74e0 | (ram, 0xe2d638, 8) = phi((ram, 0xe2d638, 8), (unique, 0x10000240, 8)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (unique, 0x10000240, 8) | inferred |
| 392 | 0x5f74e0 | (ram, 0xe2d640, 8) = phi((ram, 0xe2d640, 8), (unique, 0x10000248, 8)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (unique, 0x10000248, 8) | inferred |
| 393 | 0x5f74e0 | (ram, 0xe2d648, 8) = phi((ram, 0xe2d648, 8), (unique, 0x10000250, 8)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (unique, 0x10000250, 8) | inferred |
| 394 | 0x5f74e0 | (ram, 0xe2d650, 8) = phi((ram, 0xe2d650, 8), (unique, 0x10000258, 8)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (unique, 0x10000258, 8) | inferred |
| 395 | 0x5f74e0 | (ram, 0xe2d658, 8) = phi((ram, 0xe2d658, 8), (unique, 0x10000260, 8)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (unique, 0x10000260, 8) | inferred |
| 396 | 0x5f74e0 | (unique, 0x48500, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 397 | 0x5f74e0 | (unique, 0x48400, 8) = cast((unique, 0x1000035a, 8)) | (unique, 0x48400, 8) | (unique, 0x1000035a, 8) | inferred |
| 398 | 0x5f74e0 | (unique, 0x48700, 8) = cast((unique, 0x10000362, 8)) | (unique, 0x48700, 8) | (unique, 0x10000362, 8) | inferred |
| 399 | 0x5f74e8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 400 | 0x5f74e8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 401 | 0x5f74ec | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 402 | 0x5f74f0 | if ((register, 0x108, 1)) goto (ram, 0x5f7510, 1) |  | (ram, 0x5f7510, 1), (register, 0x108, 1) | inferred |
| 403 | 0x5f74f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 404 | 0x5f74f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x4b, 8) | inferred |
| 405 | 0x5f74f8 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 406 | 0x5f74f8 | (ram, 0xcd3e48, 8) = indirect((ram, 0xcd3e48, 8), (const, 0x1ab, 4)) | (ram, 0xcd3e48, 8) | (ram, 0xcd3e48, 8), (const, 0x1ab, 4) | inferred |
| 407 | 0x5f74f8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1ab, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1ab, 4) | inferred |
| 408 | 0x5f74f8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1ab, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1ab, 4) | inferred |
| 409 | 0x5f74f8 | (ram, 0xe2d638, 8) = indirect((ram, 0xe2d638, 8), (const, 0x1ab, 4)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (const, 0x1ab, 4) | inferred |
| 410 | 0x5f74f8 | (ram, 0xe2d640, 8) = indirect((ram, 0xe2d640, 8), (const, 0x1ab, 4)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (const, 0x1ab, 4) | inferred |
| 411 | 0x5f74f8 | (ram, 0xe2d648, 8) = indirect((ram, 0xe2d648, 8), (const, 0x1ab, 4)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (const, 0x1ab, 4) | inferred |
| 412 | 0x5f74f8 | (ram, 0xe2d650, 8) = indirect((ram, 0xe2d650, 8), (const, 0x1ab, 4)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (const, 0x1ab, 4) | inferred |
| 413 | 0x5f74f8 | (ram, 0xe2d658, 8) = indirect((ram, 0xe2d658, 8), (const, 0x1ab, 4)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (const, 0x1ab, 4) | inferred |
| 414 | 0x5f74f8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 415 | 0x5f74fc | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (const, 0xd, 4) | inferred |
| 416 | 0x5f74fc | (register, 0x4070, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4070, 4) | (unique, 0x4a100, 1) | inferred |
| 417 | 0x5f7500 | if ((register, 0x108, 1)) goto (ram, 0x5f7518, 1) |  | (ram, 0x5f7518, 1), (register, 0x108, 1) | inferred |
| 418 | 0x5f7508 | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (register, 0x4070, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4070, 4) | inferred |
| 419 | 0x5f750c | if ((register, 0x108, 1)) goto (ram, 0x5f7518, 1) |  | (ram, 0x5f7518, 1), (register, 0x108, 1) | inferred |
| 420 | 0x5f7510 | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 421 | 0x5f7510 | if ((unique, 0x31400, 1)) goto (ram, 0x5f74e0, 1) |  | (ram, 0x5f74e0, 1), (unique, 0x31400, 1) | inferred |
| 422 | 0x5f7510 | (ram, 0xcd3e48, 8) = phi((ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8)) | (ram, 0xcd3e48, 8) | (ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8) | inferred |
| 423 | 0x5f7510 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 424 | 0x5f7510 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 425 | 0x5f7510 | (ram, 0xe2d638, 8) = phi((ram, 0xe2d638, 8), (ram, 0xe2d638, 8)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (ram, 0xe2d638, 8) | inferred |
| 426 | 0x5f7510 | (ram, 0xe2d640, 8) = phi((ram, 0xe2d640, 8), (ram, 0xe2d640, 8)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (ram, 0xe2d640, 8) | inferred |
| 427 | 0x5f7510 | (ram, 0xe2d648, 8) = phi((ram, 0xe2d648, 8), (ram, 0xe2d648, 8)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (ram, 0xe2d648, 8) | inferred |
| 428 | 0x5f7510 | (ram, 0xe2d650, 8) = phi((ram, 0xe2d650, 8), (ram, 0xe2d650, 8)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (ram, 0xe2d650, 8) | inferred |
| 429 | 0x5f7510 | (ram, 0xe2d658, 8) = phi((ram, 0xe2d658, 8), (ram, 0xe2d658, 8)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (ram, 0xe2d658, 8) | inferred |
| 430 | 0x5f751c | *((ram, 0xcd3e48, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (ram, 0xcd3e48, 8), (unique, 0x48400, 8) | exact |
| 431 | 0x5f751c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1ce, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1ce, 4) | inferred |
| 432 | 0x5f751c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1ce, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1ce, 4) | inferred |
| 433 | 0x5f751c | (ram, 0xe2d638, 8) = indirect((ram, 0xe2d638, 8), (const, 0x1ce, 4)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (const, 0x1ce, 4) | inferred |
| 434 | 0x5f751c | (ram, 0xe2d640, 8) = indirect((ram, 0xe2d640, 8), (const, 0x1ce, 4)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (const, 0x1ce, 4) | inferred |
| 435 | 0x5f751c | (ram, 0xe2d648, 8) = indirect((ram, 0xe2d648, 8), (const, 0x1ce, 4)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (const, 0x1ce, 4) | inferred |
| 436 | 0x5f751c | (ram, 0xe2d650, 8) = indirect((ram, 0xe2d650, 8), (const, 0x1ce, 4)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (const, 0x1ce, 4) | inferred |
| 437 | 0x5f751c | (ram, 0xe2d658, 8) = indirect((ram, 0xe2d658, 8), (const, 0x1ce, 4)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (const, 0x1ce, 4) | inferred |
| 438 | 0x5f751c | (register, 0x4068, 8) = ptradd((ram, 0xcd3e48, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4068, 8) | (ram, 0xcd3e48, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 439 | 0x5f7524 | (unique, 0x100002ea, 8) = copy((register, 0x4068, 8)) | (unique, 0x100002ea, 8) | (register, 0x4068, 8) | inferred |
| 440 | 0x5f7528 | return  |  | (const, 0x0, 8) | inferred |
| 441 | 0x5f7528 | (ram, 0xcd3e48, 8) = copy((ram, 0xcd3e48, 8)) | (ram, 0xcd3e48, 8) | (ram, 0xcd3e48, 8) | inferred |
| 442 | 0x5f7528 | (ram, 0xcd3e48, 8) = copy((ram, 0xcd3e48, 8)) | (ram, 0xcd3e48, 8) | (ram, 0xcd3e48, 8) | inferred |
| 443 | 0x5f7528 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 444 | 0x5f7528 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 445 | 0x5f7528 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 446 | 0x5f7528 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 447 | 0x5f7528 | (ram, 0xe2d638, 8) = copy((ram, 0xe2d638, 8)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8) | inferred |
| 448 | 0x5f7528 | (ram, 0xe2d638, 8) = copy((ram, 0xe2d638, 8)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8) | inferred |
| 449 | 0x5f7528 | (ram, 0xe2d640, 8) = copy((ram, 0xe2d640, 8)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8) | inferred |
| 450 | 0x5f7528 | (ram, 0xe2d640, 8) = copy((ram, 0xe2d640, 8)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8) | inferred |
| 451 | 0x5f7528 | (ram, 0xe2d648, 8) = copy((ram, 0xe2d648, 8)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8) | inferred |
| 452 | 0x5f7528 | (ram, 0xe2d648, 8) = copy((ram, 0xe2d648, 8)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8) | inferred |
| 453 | 0x5f7528 | (ram, 0xe2d650, 8) = copy((ram, 0xe2d650, 8)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8) | inferred |
| 454 | 0x5f7528 | (ram, 0xe2d650, 8) = copy((ram, 0xe2d650, 8)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8) | inferred |
| 455 | 0x5f7528 | (ram, 0xe2d658, 8) = copy((ram, 0xe2d658, 8)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8) | inferred |
| 456 | 0x5f7528 | (ram, 0xe2d658, 8) = copy((ram, 0xe2d658, 8)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8) | inferred |
| 457 | 0x5f7528 | (ram, 0xcd3e48, 8) = copy((ram, 0xcd3e48, 8)) | (ram, 0xcd3e48, 8) | (ram, 0xcd3e48, 8) | inferred |
| 458 | 0x5f7528 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 459 | 0x5f7528 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 460 | 0x5f7528 | (ram, 0xe2d638, 8) = copy((ram, 0xe2d638, 8)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8) | inferred |
| 461 | 0x5f7528 | (ram, 0xe2d640, 8) = copy((ram, 0xe2d640, 8)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8) | inferred |
| 462 | 0x5f7528 | (ram, 0xe2d648, 8) = copy((ram, 0xe2d648, 8)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8) | inferred |
| 463 | 0x5f7528 | (ram, 0xe2d650, 8) = copy((ram, 0xe2d650, 8)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8) | inferred |
| 464 | 0x5f7528 | (ram, 0xe2d658, 8) = copy((ram, 0xe2d658, 8)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8) | inferred |
| 465 | 0x5f7528 | return  |  | (const, 0x0, 8) | inferred |
| 466 | 0x5f7528 | (ram, 0xcd3e48, 8) = copy((unique, 0x10000232, 8)) | (ram, 0xcd3e48, 8) | (unique, 0x10000232, 8) | inferred |
| 467 | 0x5f7528 | (ram, 0xcc2418, 4) = copy((unique, 0x1000023a, 4)) | (ram, 0xcc2418, 4) | (unique, 0x1000023a, 4) | inferred |
| 468 | 0x5f7528 | (ram, 0xd18350, 2) = copy((unique, 0x1000023e, 2)) | (ram, 0xd18350, 2) | (unique, 0x1000023e, 2) | inferred |
| 469 | 0x5f7528 | return  |  | (const, 0x0, 8) | inferred |
| 470 | 0x5f7528 | (unique, 0x10000240, 4) = subpiece((unique, 0x10000240, 8), (const, 0x0, 4)) | (unique, 0x10000240, 4) | (unique, 0x10000240, 8), (const, 0x0, 4) | inferred |
| 471 | 0x5f7528 | (unique, 0x10000244, 4) = subpiece((unique, 0x10000240, 8), (const, 0x4, 4)) | (unique, 0x10000244, 4) | (unique, 0x10000240, 8), (const, 0x4, 4) | inferred |
| 472 | 0x5f7528 | (ram, 0xe2d638, 4) = copy((unique, 0x10000240, 4)) | (ram, 0xe2d638, 4) | (unique, 0x10000240, 4) | inferred |
| 473 | 0x5f7528 | (ram, 0xe2d63c, 4) = copy((unique, 0x10000244, 4)) | (ram, 0xe2d63c, 4) | (unique, 0x10000244, 4) | inferred |
| 474 | 0x5f7528 | (unique, 0x10000248, 4) = subpiece((unique, 0x10000248, 8), (const, 0x0, 4)) | (unique, 0x10000248, 4) | (unique, 0x10000248, 8), (const, 0x0, 4) | inferred |
| 475 | 0x5f7528 | (unique, 0x1000024c, 4) = subpiece((unique, 0x10000248, 8), (const, 0x4, 4)) | (unique, 0x1000024c, 4) | (unique, 0x10000248, 8), (const, 0x4, 4) | inferred |
| 476 | 0x5f7528 | (ram, 0xe2d640, 4) = copy((unique, 0x10000248, 4)) | (ram, 0xe2d640, 4) | (unique, 0x10000248, 4) | inferred |
| 477 | 0x5f7528 | (ram, 0xe2d644, 4) = copy((unique, 0x1000024c, 4)) | (ram, 0xe2d644, 4) | (unique, 0x1000024c, 4) | inferred |
| 478 | 0x5f7528 | (unique, 0x10000250, 4) = subpiece((unique, 0x10000250, 8), (const, 0x0, 4)) | (unique, 0x10000250, 4) | (unique, 0x10000250, 8), (const, 0x0, 4) | inferred |
| 479 | 0x5f7528 | (unique, 0x10000254, 4) = subpiece((unique, 0x10000250, 8), (const, 0x4, 4)) | (unique, 0x10000254, 4) | (unique, 0x10000250, 8), (const, 0x4, 4) | inferred |
| 480 | 0x5f7528 | (ram, 0xe2d648, 4) = copy((unique, 0x10000250, 4)) | (ram, 0xe2d648, 4) | (unique, 0x10000250, 4) | inferred |
| 481 | 0x5f7528 | (ram, 0xe2d64c, 4) = copy((unique, 0x10000254, 4)) | (ram, 0xe2d64c, 4) | (unique, 0x10000254, 4) | inferred |
| 482 | 0x5f7528 | (unique, 0x10000258, 4) = subpiece((unique, 0x10000258, 8), (const, 0x0, 4)) | (unique, 0x10000258, 4) | (unique, 0x10000258, 8), (const, 0x0, 4) | inferred |
| 483 | 0x5f7528 | (unique, 0x1000025c, 4) = subpiece((unique, 0x10000258, 8), (const, 0x4, 4)) | (unique, 0x1000025c, 4) | (unique, 0x10000258, 8), (const, 0x4, 4) | inferred |
| 484 | 0x5f7528 | (ram, 0xe2d650, 4) = copy((unique, 0x10000258, 4)) | (ram, 0xe2d650, 4) | (unique, 0x10000258, 4) | inferred |
| 485 | 0x5f7528 | (ram, 0xe2d654, 4) = copy((unique, 0x1000025c, 4)) | (ram, 0xe2d654, 4) | (unique, 0x1000025c, 4) | inferred |
| 486 | 0x5f7528 | (unique, 0x10000260, 4) = subpiece((unique, 0x10000260, 8), (const, 0x0, 4)) | (unique, 0x10000260, 4) | (unique, 0x10000260, 8), (const, 0x0, 4) | inferred |
| 487 | 0x5f7528 | (unique, 0x10000264, 4) = subpiece((unique, 0x10000260, 8), (const, 0x4, 4)) | (unique, 0x10000264, 4) | (unique, 0x10000260, 8), (const, 0x4, 4) | inferred |
| 488 | 0x5f7528 | (ram, 0xe2d658, 4) = copy((unique, 0x10000260, 4)) | (ram, 0xe2d658, 4) | (unique, 0x10000260, 4) | inferred |
| 489 | 0x5f7528 | (ram, 0xe2d65c, 4) = copy((unique, 0x10000264, 4)) | (ram, 0xe2d65c, 4) | (unique, 0x10000264, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7258\n0x5f7274"]
    BB1["Block 1\n0x5f7278\n0x5f727c"]
    BB2["Block 2\n0x5f7280\n0x5f7284"]
    BB3["Block 3\n0x5f7354\n0x5f7374"]
    BB4["Block 4\n0x5f7288\n0x5f72a8"]
    BB5["Block 5\n0x5f72a8\n0x5f72a8"]
    BB6["Block 6\n0x5f72a8\n0x5f72b0"]
    BB7["Block 7\n0x5f72b0\n0x5f72b0"]
    BB8["Block 8\n0x5f72b0\n0x5f72e0"]
    BB9["Block 9\n0x5f72e4\n0x5f72e8"]
    BB10["Block 10\n0x5f7300\n0x5f7310"]
    BB11["Block 11\n0x5f7314\n0x5f7320"]
    BB12["Block 12\n0x5f7324\n0x5f732c"]
    BB13["Block 13\n0x5f7338\n0x5f7344"]
    BB14["Block 14\n0x5f7330\n0x5f7330"]
    BB15["Block 15\n0x5f7348\n0x5f734c"]
    BB16["Block 16\n0x5f7378\n0x5f737c"]
    BB17["Block 17\n0x5f737c\n0x5f737c"]
    BB18["Block 18\n0x5f7394\n0x5f73a4"]
    BB19["Block 19\n0x5f73a8\n0x5f73b4"]
    BB20["Block 20\n0x5f73b8\n0x5f73c0"]
    BB21["Block 21\n0x5f73cc\n0x5f73d8"]
    BB22["Block 22\n0x5f73c4\n0x5f73c4"]
    BB23["Block 23\n0x5f73dc\n0x5f73e8"]
    BB24["Block 24\n0x5f73ec\n0x5f73f0"]
    BB25["Block 25\n0x5f73f0\n0x5f73f0"]
    BB26["Block 26\n0x5f7408\n0x5f7418"]
    BB27["Block 27\n0x5f741c\n0x5f7428"]
    BB28["Block 28\n0x5f742c\n0x5f7434"]
    BB29["Block 29\n0x5f7440\n0x5f744c"]
    BB30["Block 30\n0x5f7438\n0x5f7438"]
    BB31["Block 31\n0x5f7450\n0x5f7454"]
    BB32["Block 32\n0x5f7458\n0x5f745c"]
    BB33["Block 33\n0x5f745c\n0x5f745c"]
    BB34["Block 34\n0x5f7474\n0x5f7484"]
    BB35["Block 35\n0x5f7488\n0x5f7494"]
    BB36["Block 36\n0x5f7498\n0x5f74a0"]
    BB37["Block 37\n0x5f74ac\n0x5f74b8"]
    BB38["Block 38\n0x5f74a4\n0x5f74a4"]
    BB39["Block 39\n0x5f74bc\n0x5f74c0"]
    BB40["Block 40\n0x5f7528\n0x5f7528"]
    BB41["Block 41\n0x5f74c4\n0x5f74c8"]
    BB42["Block 42\n0x5f74c8\n0x5f74c8"]
    BB43["Block 43\n0x5f74e0\n0x5f74f0"]
    BB44["Block 44\n0x5f74f4\n0x5f7500"]
    BB45["Block 45\n0x5f7504\n0x5f750c"]
    BB46["Block 46\n0x5f7518\n0x5f7524"]
    BB47["Block 47\n0x5f7510\n0x5f7510"]
    BB48["Block 48\n0x5f7528\n0x5f7528"]
    BB49["Block 49\n0x5f7528\n0x5f7528"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB16
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB10
    BB14 -->|"branch false"| BB10
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB23
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB17
    BB22 -->|"branch false"| BB18
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB25
    BB30 -->|"branch false"| BB26
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB39
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB33
    BB38 -->|"branch false"| BB34
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB49
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB49
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB42
    BB47 -->|"branch false"| BB43
    BB47 -->|"branch true"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7258 | 0x5f7274 | 0 | 2 |
| 1 | 0x5f7278 | 0x5f727c | 1 | 2 |
| 2 | 0x5f7280 | 0x5f7284 | 1 | 2 |
| 3 | 0x5f7354 | 0x5f7374 | 3 | 1 |
| 4 | 0x5f7288 | 0x5f72a8 | 1 | 2 |
| 5 | 0x5f72a8 | 0x5f72a8 | 1 | 1 |
| 6 | 0x5f72a8 | 0x5f72b0 | 2 | 2 |
| 7 | 0x5f72b0 | 0x5f72b0 | 1 | 1 |
| 8 | 0x5f72b0 | 0x5f72e0 | 2 | 2 |
| 9 | 0x5f72e4 | 0x5f72e8 | 1 | 2 |
| 10 | 0x5f7300 | 0x5f7310 | 3 | 2 |
| 11 | 0x5f7314 | 0x5f7320 | 1 | 2 |
| 12 | 0x5f7324 | 0x5f732c | 1 | 2 |
| 13 | 0x5f7338 | 0x5f7344 | 2 | 2 |
| 14 | 0x5f7330 | 0x5f7330 | 2 | 2 |
| 15 | 0x5f7348 | 0x5f734c | 2 | 2 |
| 16 | 0x5f7378 | 0x5f737c | 4 | 1 |
| 17 | 0x5f737c | 0x5f737c | 2 | 2 |
| 18 | 0x5f7394 | 0x5f73a4 | 2 | 2 |
| 19 | 0x5f73a8 | 0x5f73b4 | 1 | 2 |
| 20 | 0x5f73b8 | 0x5f73c0 | 1 | 2 |
| 21 | 0x5f73cc | 0x5f73d8 | 2 | 1 |
| 22 | 0x5f73c4 | 0x5f73c4 | 2 | 2 |
| 23 | 0x5f73dc | 0x5f73e8 | 3 | 2 |
| 24 | 0x5f73ec | 0x5f73f0 | 1 | 1 |
| 25 | 0x5f73f0 | 0x5f73f0 | 2 | 2 |
| 26 | 0x5f7408 | 0x5f7418 | 2 | 2 |
| 27 | 0x5f741c | 0x5f7428 | 1 | 2 |
| 28 | 0x5f742c | 0x5f7434 | 1 | 2 |
| 29 | 0x5f7440 | 0x5f744c | 2 | 1 |
| 30 | 0x5f7438 | 0x5f7438 | 2 | 2 |
| 31 | 0x5f7450 | 0x5f7454 | 3 | 2 |
| 32 | 0x5f7458 | 0x5f745c | 1 | 1 |
| 33 | 0x5f745c | 0x5f745c | 2 | 2 |
| 34 | 0x5f7474 | 0x5f7484 | 2 | 2 |
| 35 | 0x5f7488 | 0x5f7494 | 1 | 2 |
| 36 | 0x5f7498 | 0x5f74a0 | 1 | 2 |
| 37 | 0x5f74ac | 0x5f74b8 | 2 | 1 |
| 38 | 0x5f74a4 | 0x5f74a4 | 2 | 2 |
| 39 | 0x5f74bc | 0x5f74c0 | 3 | 2 |
| 40 | 0x5f7528 | 0x5f7528 | 1 | 0 |
| 41 | 0x5f74c4 | 0x5f74c8 | 1 | 1 |
| 42 | 0x5f74c8 | 0x5f74c8 | 2 | 2 |
| 43 | 0x5f74e0 | 0x5f74f0 | 2 | 2 |
| 44 | 0x5f74f4 | 0x5f7500 | 1 | 2 |
| 45 | 0x5f7504 | 0x5f750c | 1 | 2 |
| 46 | 0x5f7518 | 0x5f7524 | 2 | 1 |
| 47 | 0x5f7510 | 0x5f7510 | 2 | 2 |
| 48 | 0x5f7528 | 0x5f7528 | 1 | 0 |
| 49 | 0x5f7528 | 0x5f7528 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 51 | **Edges:** 88

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7258\n0x5f7277"]
    BB1["Block 1\n0x5f7278\n0x5f727f"]
    BB2["Block 2\n0x5f7280\n0x5f7287"]
    BB3["Block 3\n0x5f7288\n0x5f72e3"]
    BB4["Block 4\n0x5f72e4\n0x5f72eb"]
    BB5["Block 5\n0x5f72ec\n0x5f72ff"]
    BB6["Block 6\n0x5f7300\n0x5f7313"]
    BB7["Block 7\n0x5f7314\n0x5f7323"]
    BB8["Block 8\n0x5f7324\n0x5f732f"]
    BB9["Block 9\n0x5f7330\n0x5f7333"]
    BB10["Block 10\n0x5f7334\n0x5f7337"]
    BB11["Block 11\n0x5f7338\n0x5f7347"]
    BB12["Block 12\n0x5f7348\n0x5f734f"]
    BB13["Block 13\n0x5f7350\n0x5f7353"]
    BB14["Block 14\n0x5f7354\n0x5f7377"]
    BB15["Block 15\n0x5f7378\n0x5f737f"]
    BB16["Block 16\n0x5f7380\n0x5f7393"]
    BB17["Block 17\n0x5f7394\n0x5f73a7"]
    BB18["Block 18\n0x5f73a8\n0x5f73b7"]
    BB19["Block 19\n0x5f73b8\n0x5f73c3"]
    BB20["Block 20\n0x5f73c4\n0x5f73c7"]
    BB21["Block 21\n0x5f73c8\n0x5f73cb"]
    BB22["Block 22\n0x5f73cc\n0x5f73db"]
    BB23["Block 23\n0x5f73dc\n0x5f73eb"]
    BB24["Block 24\n0x5f73ec\n0x5f73f3"]
    BB25["Block 25\n0x5f73f4\n0x5f7407"]
    BB26["Block 26\n0x5f7408\n0x5f741b"]
    BB27["Block 27\n0x5f741c\n0x5f742b"]
    BB28["Block 28\n0x5f742c\n0x5f7437"]
    BB29["Block 29\n0x5f7438\n0x5f743b"]
    BB30["Block 30\n0x5f743c\n0x5f743f"]
    BB31["Block 31\n0x5f7440\n0x5f744f"]
    BB32["Block 32\n0x5f7450\n0x5f7457"]
    BB33["Block 33\n0x5f7458\n0x5f745f"]
    BB34["Block 34\n0x5f7460\n0x5f7473"]
    BB35["Block 35\n0x5f7474\n0x5f7487"]
    BB36["Block 36\n0x5f7488\n0x5f7497"]
    BB37["Block 37\n0x5f7498\n0x5f74a3"]
    BB38["Block 38\n0x5f74a4\n0x5f74a7"]
    BB39["Block 39\n0x5f74a8\n0x5f74ab"]
    BB40["Block 40\n0x5f74ac\n0x5f74bb"]
    BB41["Block 41\n0x5f74bc\n0x5f74c3"]
    BB42["Block 42\n0x5f74c4\n0x5f74cb"]
    BB43["Block 43\n0x5f74cc\n0x5f74df"]
    BB44["Block 44\n0x5f74e0\n0x5f74f3"]
    BB45["Block 45\n0x5f74f4\n0x5f7503"]
    BB46["Block 46\n0x5f7504\n0x5f750f"]
    BB47["Block 47\n0x5f7510\n0x5f7513"]
    BB48["Block 48\n0x5f7514\n0x5f7517"]
    BB49["Block 49\n0x5f7518\n0x5f7527"]
    BB50["Block 50\n0x5f7528\n0x5f752b"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"CONDITIONAL JUMP"| BB6
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB17
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"CONDITIONAL JUMP"| BB17
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB32
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB32
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB26
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"CONDITIONAL JUMP"| BB26
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB41
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB41
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB35
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"CONDITIONAL JUMP"| BB35
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB50
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB50
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB49
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB44
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB50
    BB49 -->|"CONDITIONAL JUMP"| BB44
    BB49 -->|"FALL THROUGH"| BB50
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f7258 | 0x5f7277 | 8 |
| 1 | 0x5f7278 | 0x5f727f | 2 |
| 2 | 0x5f7280 | 0x5f7287 | 2 |
| 3 | 0x5f7288 | 0x5f72e3 | 23 |
| 4 | 0x5f72e4 | 0x5f72eb | 2 |
| 5 | 0x5f72ec | 0x5f72ff | 5 |
| 6 | 0x5f7300 | 0x5f7313 | 5 |
| 7 | 0x5f7314 | 0x5f7323 | 4 |
| 8 | 0x5f7324 | 0x5f732f | 3 |
| 9 | 0x5f7330 | 0x5f7333 | 1 |
| 10 | 0x5f7334 | 0x5f7337 | 1 |
| 11 | 0x5f7338 | 0x5f7347 | 4 |
| 12 | 0x5f7348 | 0x5f734f | 2 |
| 13 | 0x5f7350 | 0x5f7353 | 1 |
| 14 | 0x5f7354 | 0x5f7377 | 9 |
| 15 | 0x5f7378 | 0x5f737f | 2 |
| 16 | 0x5f7380 | 0x5f7393 | 5 |
| 17 | 0x5f7394 | 0x5f73a7 | 5 |
| 18 | 0x5f73a8 | 0x5f73b7 | 4 |
| 19 | 0x5f73b8 | 0x5f73c3 | 3 |
| 20 | 0x5f73c4 | 0x5f73c7 | 1 |
| 21 | 0x5f73c8 | 0x5f73cb | 1 |
| 22 | 0x5f73cc | 0x5f73db | 4 |
| 23 | 0x5f73dc | 0x5f73eb | 4 |
| 24 | 0x5f73ec | 0x5f73f3 | 2 |
| 25 | 0x5f73f4 | 0x5f7407 | 5 |
| 26 | 0x5f7408 | 0x5f741b | 5 |
| 27 | 0x5f741c | 0x5f742b | 4 |
| 28 | 0x5f742c | 0x5f7437 | 3 |
| 29 | 0x5f7438 | 0x5f743b | 1 |
| 30 | 0x5f743c | 0x5f743f | 1 |
| 31 | 0x5f7440 | 0x5f744f | 4 |
| 32 | 0x5f7450 | 0x5f7457 | 2 |
| 33 | 0x5f7458 | 0x5f745f | 2 |
| 34 | 0x5f7460 | 0x5f7473 | 5 |
| 35 | 0x5f7474 | 0x5f7487 | 5 |
| 36 | 0x5f7488 | 0x5f7497 | 4 |
| 37 | 0x5f7498 | 0x5f74a3 | 3 |
| 38 | 0x5f74a4 | 0x5f74a7 | 1 |
| 39 | 0x5f74a8 | 0x5f74ab | 1 |
| 40 | 0x5f74ac | 0x5f74bb | 4 |
| 41 | 0x5f74bc | 0x5f74c3 | 2 |
| 42 | 0x5f74c4 | 0x5f74cb | 2 |
| 43 | 0x5f74cc | 0x5f74df | 5 |
| 44 | 0x5f74e0 | 0x5f74f3 | 5 |
| 45 | 0x5f74f4 | 0x5f7503 | 4 |
| 46 | 0x5f7504 | 0x5f750f | 3 |
| 47 | 0x5f7510 | 0x5f7513 | 1 |
| 48 | 0x5f7514 | 0x5f7517 | 1 |
| 49 | 0x5f7518 | 0x5f7527 | 4 |
| 50 | 0x5f7528 | 0x5f752b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |
| 10 | 15 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 18 | 22 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 26 | 30 |
| 23 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 34 | 38 |
| 31 | 39 |
| 39 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |
| 43 | 47 |
| 39 | 49 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BlockX | typedef Int32 sdword |
| parameter | BlockY | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (ram, 0xcd3e48, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (ram, 0xcd3e48, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (ram, 0xcd3e48, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (ram, 0xcd3e48, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (ram, 0xcd3e48, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Global Variable Accesses

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `gpEntityList` | `0xcd3e48` | .bss | 95 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94af18` | — | — | DATA | No | Yes |
| `0x879500` | — | — | INDIRECTION | No | Yes |
| `0x8d36c8` | — | — | DATA | No | Yes |
| `0x5f7848` | CRenderer::GetObjectsInFrustum | CRenderer | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CRenderer::ScanSectorList_ListModels | CRenderer | DATA | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .bss | rw | 0 | 5 |

## Class Context: `CRenderer`

```mermaid
classDiagram
    class CRenderer {
        undefined ?
        RenderFirstPersonVehicle()
        RenderOneNonRoad()
        ConstructRenderList()
        Shutdown()
        RequestObjectsInDirection()
    }
    note "No inheritance relations found"
```

