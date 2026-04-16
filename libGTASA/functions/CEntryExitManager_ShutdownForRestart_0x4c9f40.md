# Function: `ShutdownForRestart`

> **Qualified Name:** `CEntryExitManager::ShutdownForRestart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c9f40` |
| **Signature** | `void ShutdownForRestart(void)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 125 |
| **Body Range** | `0x4c9f40` .. `0x4ca133` |

## Function Metadata

**Comment:**

entryexits.cpp:151
DWARF DIE: 54099b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c9f40
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: void ShutdownForRestart(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteItem @ 0x3226e0 | CQuadTreeNode
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: StorageType * | StorageType
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntryExitPool * | CEntryExitPool
 * TYPE: ushort | ushort
 * TYPE: uint8 * | uint8
 * TYPE: CEntity * * | CEntity
 */

/* entryexits.cpp:151
   DWARF DIE: 54099b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CEntryExitManager::ShutdownForRestart(void)

{
  ushort uVar1;
  long lVar2;
  CEntryExitPool *pCVar3;
  int32 iVar4;
  StorageType *pauVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  CEntity **ppCVar10;
  uint8 *p_vData;
  long lVar11;
  
                    /* Unresolved local var: int32 i@[???] */
                    /* Begin: inline int32 GetSize(CPool<CEntryExit,_CEntryExit> * this) */
  iVar9 = mp_poolEntryExits->m_nSize;
  if (iVar9 == 0) {
    ms_bBurglaryHousesEnabled = false;
  }
  else {
    lVar7 = (long)iVar9;
    lVar11 = lVar7 * 0x40 + -0x10;
    do {
      lVar7 = lVar7 + -1;
                    /* Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
                    /* Begin: lexical_block_1
                       Unresolved local var: CEntryExit * pEE@[???]
                       Begin: inline void DeleteOne(int32 index) */
                    /* Begin: inline bool GetIsFree(CPool<CEntryExit,_CEntryExit> * this, int32
                       index) */
      if ((((-1 < (char)mp_poolEntryExits->m_aFlags[lVar7]) &&
           (pauVar5 = mp_poolEntryExits->m_aStorage, *pauVar5 + lVar11 != (uint8 *)0x30)) &&
          (uVar1 = *(ushort *)(*pauVar5 + lVar11), *(ushort *)(*pauVar5 + lVar11) = uVar1 | 0x4000,
          (short)uVar1 < 0)) && (-1 < (char)mp_poolEntryExits->m_aFlags[lVar7])) {
        p_vData = mp_poolEntryExits->m_aStorage[-1] + lVar11 + 0x10;
        CQuadTreeNode::DeleteItem(mp_QuadTree,p_vData);
        pCVar3 = mp_poolEntryExits;
                    /* Begin: inline void Delete(CPool<CEntryExit,_CEntryExit> * this, CEntryExit *
                       pT)
                       Unresolved local var: int32 index@[???] */
        uVar8 = (long)p_vData - (long)mp_poolEntryExits->m_aStorage;
        lVar2 = (long)(uVar8 * 0x4000000) >> 0x20;
                    /* Begin: inline void SetIsFree(CPool<CEntryExit,_CEntryExit> * this, int32
                       index, bool bIsFree) */
        mp_poolEntryExits->m_aFlags[lVar2] = mp_poolEntryExits->m_aFlags[lVar2] | 0x80;
        iVar6 = (int)(uVar8 >> 6);
        if (iVar6 < pCVar3->m_nFreeIndex) {
          pCVar3->m_nFreeIndex = iVar6;
        }
      }
      iVar9 = iVar9 + -1;
      lVar11 = lVar11 + -0x40;
    } while (iVar9 != 0);
                    /* Begin: inline void EnableBurglaryHouses(bool bEnable)
                       Unresolved local var: int32 i@[???] */
    iVar9 = mp_poolEntryExits->m_nSize;
    lVar7 = (long)iVar9;
    ms_bBurglaryHousesEnabled = false;
    if (iVar9 != 0) {
      iVar9 = -iVar9;
      lVar11 = lVar7 * 0x40 + -0x10;
      while( true ) {
        iVar9 = iVar9 + 1;
        lVar7 = lVar7 + -1;
                    /* Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
        if (((-1 < (char)mp_poolEntryExits->m_aFlags[lVar7]) &&
            (pauVar5 = mp_poolEntryExits->m_aStorage, *pauVar5 + lVar11 != (uint8 *)0x30)) &&
           ((*(ushort *)(*pauVar5 + lVar11) >> 0xc & 1) != 0)) {
          *(ushort *)(*pauVar5 + lVar11) = *(ushort *)(*pauVar5 + lVar11) & 0xbfff;
        }
        if (iVar9 == 0) break;
        lVar11 = lVar11 + -0x40;
      }
    }
  }
  iVar4 = ms_oldAreaCode;
  if (mp_Active != (CEntryExit *)0x0) {
                    /* Begin: inline void ResetAreaCodeForVisibleObjects(void) */
    iVar9 = ms_numVisibleEntities + -1;
    if (ms_numVisibleEntities != 0) {
      ppCVar10 = ms_visibleEntityList + (ms_numVisibleEntities + -1);
      do {
        ms_numVisibleEntities = ms_numVisibleEntities + -1;
                    /* Begin: inline void SetAreaCode(CEntity * this, uint8 areaCode) */
        (*ppCVar10)->m_areaCode = (uint8)iVar4;
        ppCVar10 = ppCVar10 + -1;
      } while (ms_numVisibleEntities != 0);
      ms_numVisibleEntities = -1;
      iVar9 = ms_numVisibleEntities;
    }
    ms_numVisibleEntities = iVar9;
    mp_Active = (CEntryExit *)0x0;
    ms_exitEnterState = 0;
  }
  ms_bDisabled = false;
  ms_entryExitStackPosn = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c9f60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4c9f60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81f80, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4c9f64` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x4c9f64` | **CBRANCH** | `` | `(ram, 0x4ca094, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4c9f70` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x4c9f74` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x100000b1, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 6 | `0x4c9f78` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Integer multiplication |
| 7 | `0x4c9f7c` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 8 | `0x4c9f80` | **BRANCH** | `` | `(ram, 0x4c9fe0, 1)` | Unconditional jump to target address |
| 9 | `0x4c9f88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x4c9f88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa81f80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4c9f8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4c9f8c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x4c9f90` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000213, 1)` | Signed integer less-than (<) |
| 14 | `0x4c9f90` | **CBRANCH** | `` | `(ram, 0x4ca00c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4c9f90` | **CAST** | `(unique, 0x10000213, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 16 | `0x4c9f94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 17 | `0x4c9f94` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4c9fa0` | **INT_ADD** | `(unique, 0x10000150, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Integer addition |
| 19 | `0x4c9fa0` | **PTRADD** | `(unique, 0x10000158, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4c9fa0` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4c9fa0` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x10000160, 8), (unique, 0x10000150, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4c9fa8` | **CALL** | `` | `(ram, 0x3226e0, 8), (ram, 0xa81f70, 8), (register, 0x4098, 8)` | Direct function call |
| 23 | `0x4c9fa8` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4c9fa8` | **INDIRECT** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4c9fa8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4c9fa8` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4c9fa8` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4c9fa8` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4c9fa8` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4c9fa8` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4c9fa8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4c9fa8` | **COPY** | `(unique, 0x100001d8, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 33 | `0x4c9fb0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 34 | `0x4c9fb0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 35 | `0x4c9fb0` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4c9fb0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xa81f80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4c9fb4` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000214, 8), (unique, 0x1000021c, 8)` | Integer subtraction |
| 38 | `0x4c9fb4` | **CAST** | `(unique, 0x10000214, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 39 | `0x4c9fb4` | **CAST** | `(unique, 0x1000021c, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 40 | `0x4c9fb8` | **INT_MULT** | `(unique, 0x6bc00, 8)` | `(register, 0x4048, 8), (const, 0x4000000, 8)` | Integer multiplication |
| 41 | `0x4c9fb8` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x10000224, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 42 | `0x4c9fb8` | **CAST** | `(unique, 0x10000224, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 43 | `0x4c9fbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4c9fbc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x4c9fc0` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Unsigned (logical) right bit shift |
| 46 | `0x4c9fc4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 47 | `0x4c9fc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4c9fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 49 | `0x4c9fc8` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4c9fc8` | **INDIRECT** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4c9fc8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4c9fc8` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4c9fc8` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4c9fc8` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4c9fc8` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4c9fc8` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4c9fc8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4c9fcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x4c9fcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4c9fd0` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x4c9fd4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 62 | `0x4c9fd4` | **CBRANCH** | `` | `(ram, 0x4ca00c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4c9fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 64 | `0x4c9fd8` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4c9fd8` | **INDIRECT** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4c9fd8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4c9fd8` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4c9fd8` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4c9fd8` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4c9fd8` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4c9fd8` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4c9fd8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4c9fd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4c9fdc` | **BRANCH** | `` | `(ram, 0x4ca00c, 1)` | Unconditional jump to target address |
| 75 | `0x4c9fe0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x4c9fe0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x4c9fe0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4c9fe0` | **MULTIEQUAL** | `(unique, 0x100000b1, 8)` | `(register, 0x4048, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4c9fe0` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4c9fe0` | **MULTIEQUAL** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (ram, 0xa81f78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x4c9fe0` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4c9fe0` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4c9fe0` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4c9fe0` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4c9fe0` | **MULTIEQUAL** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (ram, 0xa82094, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4c9fe0` | **MULTIEQUAL** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (ram, 0xa82095, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4c9fe0` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4c9fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa81f80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4c9fe4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x4c9fe4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 91 | `0x4c9fe8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000200, 1)` | Signed integer less-than (<) |
| 92 | `0x4c9fe8` | **CBRANCH** | `` | `(ram, 0x4ca00c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x4c9fe8` | **CAST** | `(unique, 0x10000200, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 94 | `0x4c9fec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000118, 8)` | Load value from memory address |
| 95 | `0x4c9fec` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4c9ff0` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4c9ff0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000170, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x4c9ff4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Integer inequality comparison (!=) |
| 99 | `0x4c9ff8` | **CBRANCH** | `` | `(ram, 0x4ca00c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x4c9ffc` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000201, 8)` | Load value from memory address |
| 101 | `0x4c9ffc` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4c9ffc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000180, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x4c9ffc` | **CAST** | `(unique, 0x10000201, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 104 | `0x4ca000` | **INT_OR** | `(unique, 0x74c00, 2)` | `(unique, 0x4c700, 2), (const, 0x4000, 2)` | Bitwise OR |
| 105 | `0x4ca004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000209, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 106 | `0x4ca004` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4ca004` | **INDIRECT** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4ca004` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4ca004` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4ca004` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4ca004` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4ca004` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4ca004` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4ca004` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4ca004` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4ca004` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000190, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x4ca004` | **CAST** | `(unique, 0x10000209, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 118 | `0x4ca008` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000211, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 119 | `0x4ca008` | **CBRANCH** | `` | `(ram, 0x4c9f84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 120 | `0x4ca008` | **CAST** | `(unique, 0x10000211, 2)` | `(unique, 0x4c700, 2)` | Type cast without changing bit representation |
| 121 | `0x4ca00c` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4ca00c` | **MULTIEQUAL** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4ca00c` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4ca00c` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4ca00c` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4), (ram, 0xa8208c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4ca00c` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4ca00c` | **MULTIEQUAL** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (ram, 0xa82094, 1), (ram, 0xa82094, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4ca00c` | **MULTIEQUAL** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4ca00c` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4ca014` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 131 | `0x4ca018` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffc0, 8)` | Integer addition |
| 132 | `0x4ca01c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 133 | `0x4ca01c` | **CBRANCH** | `` | `(ram, 0x4c9fe0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 134 | `0x4ca024` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x4ca024` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 136 | `0x4ca024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81f80, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4ca02c` | **COPY** | `(ram, 0xa82095, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 138 | `0x4ca030` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 139 | `0x4ca030` | **CBRANCH** | `` | `(ram, 0x4ca0a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 140 | `0x4ca038` | **INT_MULT** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0x40, 8)` | Integer multiplication |
| 141 | `0x4ca03c` | **INT_ADD** | `(register, 0x4048, 8)` | `(unique, 0x100000a1, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 142 | `0x4ca040` | **INT_ADD** | `(register, 0x4050, 4)` | `(unique, 0x100000bd, 4), (const, 0x1, 4)` | Integer addition |
| 143 | `0x4ca040` | **INT_2COMP** | `(unique, 0x10000069, 4)` | `(unique, 0x4cd00, 4)` | Two's complement negation (unary minus) |
| 144 | `0x4ca044` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 145 | `0x4ca04c` | **BRANCH** | `` | `(ram, 0x4ca060, 1)` | Unconditional jump to target address |
| 146 | `0x4ca058` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffc0, 8)` | Integer addition |
| 147 | `0x4ca060` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x4ca060` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x4ca060` | **MULTIEQUAL** | `(unique, 0x100000a1, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x4ca060` | **MULTIEQUAL** | `(unique, 0x100000bd, 4)` | `(unique, 0x10000069, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x4ca060` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x4ca060` | **MULTIEQUAL** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (ram, 0xa81f78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x4ca060` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x4ca060` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x4ca060` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x4ca060` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x4ca060` | **MULTIEQUAL** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (ram, 0xa82095, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x4ca060` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa81f80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4ca064` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x4ca064` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 161 | `0x4ca068` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000022c, 1)` | Signed integer less-than (<) |
| 162 | `0x4ca068` | **CBRANCH** | `` | `(ram, 0x4ca08c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 163 | `0x4ca068` | **CAST** | `(unique, 0x1000022c, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 164 | `0x4ca06c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000130, 8)` | Load value from memory address |
| 165 | `0x4ca06c` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4ca070` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4ca070` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001a0, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x4ca074` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Integer inequality comparison (!=) |
| 169 | `0x4ca078` | **CBRANCH** | `` | `(ram, 0x4ca08c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x4ca07c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8)` | Load value from memory address |
| 171 | `0x4ca07c` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4ca07c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b0, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x4ca07c` | **CAST** | `(unique, 0x1000022d, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 174 | `0x4ca080` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000af, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 175 | `0x4ca080` | **CBRANCH** | `` | `(ram, 0x4ca08c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 176 | `0x4ca080` | **INT_RIGHT** | `(unique, 0x100000ad, 2)` | `(unique, 0x4a900, 2), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 177 | `0x4ca080` | **INT_AND** | `(unique, 0x100000af, 2)` | `(unique, 0x100000ad, 2), (const, 0x1, 2)` | Bitwise AND |
| 178 | `0x4ca084` | **INT_AND** | `(unique, 0x74c00, 2)` | `(unique, 0x4a900, 2), (const, 0xbfff, 2)` | Bitwise AND |
| 179 | `0x4ca088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000235, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 180 | `0x4ca088` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4ca088` | **INDIRECT** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4ca088` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4ca088` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4ca088` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4ca088` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4ca088` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4ca088` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4ca088` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c0, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x4ca088` | **CAST** | `(unique, 0x10000235, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 190 | `0x4ca08c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 191 | `0x4ca08c` | **CBRANCH** | `` | `(ram, 0x4ca050, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 192 | `0x4ca08c` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4ca08c` | **MULTIEQUAL** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4ca08c` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4ca08c` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x4ca08c` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4), (ram, 0xa8208c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x4ca08c` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x4ca08c` | **MULTIEQUAL** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x4ca09c` | **COPY** | `(ram, 0xa82095, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 200 | `0x4ca0a0` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x4ca0a0` | **MULTIEQUAL** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x4ca0a0` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x4ca0a0` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x4ca0a0` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4), (ram, 0xa8208c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x4ca0a0` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x4ca0a0` | **MULTIEQUAL** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa82095, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x4ca0a0` | **COPY** | `(unique, 0x100001e0, 4)` | `(ram, 0xa8208c, 4)` | Direct copy/assignment of a value |
| 208 | `0x4ca0ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa81f78, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 209 | `0x4ca0ac` | **CBRANCH** | `` | `(ram, 0x4ca108, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 210 | `0x4ca0bc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa82088, 4), (const, 0xffffffff, 4)` | Integer addition |
| 211 | `0x4ca0c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa82088, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 212 | `0x4ca0c4` | **CBRANCH** | `` | `(ram, 0x4ca0f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 213 | `0x4ca0c4` | **COPY** | `(unique, 0x100001f4, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 214 | `0x4ca0dc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 215 | `0x4ca0dc` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0xa81f88, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x4ca0dc` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100000d0, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x4ca0dc` | **COPY** | `(unique, 0x100001e4, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 218 | `0x4ca0e0` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 219 | `0x4ca0e0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100001e4, 8), (unique, 0x100001ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x4ca0e0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(ram, 0xa82088, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x4ca0e0` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x4ca0e0` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x4ca0e0` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x4ca0e0` | **MULTIEQUAL** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (ram, 0xa82095, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x4ca0e0` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x4ca0e4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 227 | `0x4ca0e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 228 | `0x4ca0e8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100001e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 229 | `0x4ca0e8` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4ca0e8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4ca0e8` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4ca0e8` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4ca0e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4ca0ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 235 | `0x4ca0ec` | **CBRANCH** | `` | `(ram, 0x4ca0e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 236 | `0x4ca0ec` | **COPY** | `(unique, 0x100001ec, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 237 | `0x4ca0f4` | **COPY** | `(ram, 0xa82088, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 238 | `0x4ca0f4` | **COPY** | `(unique, 0x100001f8, 4)` | `(ram, 0xa82088, 4)` | Direct copy/assignment of a value |
| 239 | `0x4ca0f8` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x4ca0f8` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x4ca0f8` | **MULTIEQUAL** | `(unique, 0x100001fc, 4)` | `(unique, 0x100001f4, 4), (unique, 0x100001f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x4ca0f8` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x4ca0f8` | **MULTIEQUAL** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (ram, 0xa82095, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x4ca0f8` | **COPY** | `(ram, 0xa82088, 4)` | `(unique, 0x100001fc, 4)` | Direct copy/assignment of a value |
| 245 | `0x4ca100` | **COPY** | `(ram, 0xa81f78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 246 | `0x4ca104` | **COPY** | `(ram, 0xa82090, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 247 | `0x4ca108` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x4ca108` | **MULTIEQUAL** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (ram, 0xa81f78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x4ca108` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x4ca108` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x4ca108` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x4ca108` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x4ca108` | **MULTIEQUAL** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (ram, 0xa82095, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x4ca124` | **COPY** | `(ram, 0xa82094, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 255 | `0x4ca128` | **COPY** | `(ram, 0xa820b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 256 | `0x4ca130` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 257 | `0x4ca130` | **COPY** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8)` | Direct copy/assignment of a value |
| 258 | `0x4ca130` | **COPY** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8)` | Direct copy/assignment of a value |
| 259 | `0x4ca130` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 260 | `0x4ca130` | **COPY** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4)` | Direct copy/assignment of a value |
| 261 | `0x4ca130` | **COPY** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4)` | Direct copy/assignment of a value |
| 262 | `0x4ca130` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 263 | `0x4ca130` | **COPY** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1)` | Direct copy/assignment of a value |
| 264 | `0x4ca130` | **COPY** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1)` | Direct copy/assignment of a value |
| 265 | `0x4ca130` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar8 | (register, 0x4048, 8) | ? | — | 333 | 347 | 14 |
| lVar7 | (unique, 0x100000a1, 8) | ? | — | 123 | 777 | 654 |
| lVar7 | (unique, 0x100000b1, 8) | ? | — | 45 | 783 | 738 |
| lVar7 | (register, 0x4048, 8) | ? | — | 44 | 783 | 739 |
| lVar7 | (register, 0x4048, 8) | ? | — | 123 | 777 | 654 |
| lVar7 | (register, 0x4050, 8) | ? | — | 112 | 777 | 665 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 45 | 783 | 738 |
| iVar6 | (register, 0x4048, 4) | ? | — | 369 | 650 | 281 |
| pauVar5 | (register, 0x4040, 8) | ? | — | 63 | 996 | 933 |
| pauVar5 | (register, 0x4040, 8) | ? | — | 143 | 1002 | 859 |
| iVar4 | (unique, 0x100001e0, 4) | ? | — | 542 | 1006 | 464 |
| pCVar3 | (unique, 0x100001d8, 8) | ? | — | 978 | 1005 | 27 |
| lVar2 | (unique, 0x6bc00, 8) | ? | — | 339 | 354 | 15 |
| uVar1 | (unique, 0x4c700, 2) | ? | — | 86 | 1015 | 929 |
| lVar11 | (register, 0x4058, 8) | ? | — | 293 | 1003 | 710 |
| lVar11 | (register, 0x4058, 8) | ? | — | 126 | 685 | 559 |
| lVar11 | (register, 0x4058, 8) | ? | — | 293 | 685 | 392 |
| lVar11 | (register, 0x40b8, 8) | ? | — | 106 | 997 | 891 |
| lVar11 | (register, 0x40b8, 8) | ? | — | 47 | 727 | 680 |
| lVar11 | (register, 0x40b8, 8) | ? | — | 106 | 727 | 621 |
| p_vData | (register, 0x4098, 8) | ? | — | 324 | 1017 | 693 |
| ppCVar10 | (unique, 0x100001e4, 8) | ? | — | 699 | 1007 | 308 |
| ppCVar10 | (unique, 0x100001ec, 8) | ? | — | 699 | 1008 | 309 |
| ppCVar10 | (register, 0x4060, 8) | ? | — | 224 | 986 | 762 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 37 | 734 | 697 |
| iVar9 | (unique, 0x4cd00, 4) | ? | — | 111 | 758 | 647 |
| iVar9 | (unique, 0x78c00, 4) | ? | — | 104 | 734 | 630 |
| iVar9 | (unique, 0x10000069, 4) | ? | — | 758 | 788 | 30 |
| iVar9 | (unique, 0x100000bd, 4) | ? | — | 124 | 788 | 664 |
| iVar9 | (unique, 0x100001f4, 4) | ? | — | 893 | 1009 | 116 |
| iVar9 | (unique, 0x100001f8, 4) | ? | — | 893 | 1010 | 117 |
| iVar9 | (unique, 0x100001fc, 4) | ? | — | 893 | 1011 | 118 |
| iVar9 | (register, 0x4050, 4) | ? | — | 124 | 788 | 664 |
| iVar9 | (register, 0x40a8, 4) | ? | — | 104 | 734 | 630 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (unique, 0x100000a1, 8) | 0x4ca060 | INT_ADD@0x4ca03c |
| lVar7 | (unique, 0x100000b1, 8) | 0x4c9fe0 | INT_ADD@0x4c9f74 |
| lVar11 | (register, 0x4058, 8) | 0x4ca060 | PTRADD@0x4ca070, PTRADD@0x4ca07c, PTRADD@0x4ca088, INT_ADD@0x4ca058 |
| lVar11 | (register, 0x40b8, 8) | 0x4c9fe0 | PTRADD@0x4c9ff0, PTRADD@0x4c9ffc, PTRADD@0x4ca004, INT_ADD@0x4c9fa0, INT_ADD@0x4ca018 |
| ppCVar10 | (register, 0x4060, 8) | 0x4ca0e0 | PTRADD@0x4ca0e0, LOAD@0x4ca0e0 |
| iVar9 | (unique, 0x100000bd, 4) | 0x4ca060 | INT_ADD@0x4ca040 |
| iVar9 | (unique, 0x100001fc, 4) | 0x4ca0f8 | COPY@0x4ca0f8 |
| iVar9 | (register, 0x40a8, 4) | 0x4c9fe0 | INT_ADD@0x4ca014 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 97

## Decompiler AST

Nodes: 558 | Edges: 557

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c9f40 | — |
| block_1 | BlockNode | B1 | 0x4ca094 | — |
| block_2 | BlockNode | B2 | 0x4c9f68 | — |
| block_3 | BlockNode | B3 | 0x4c9fe0 | — |
| block_4 | BlockNode | B4 | 0x4c9fec | — |
| block_5 | BlockNode | B5 | 0x4c9ffc | — |
| block_6 | BlockNode | B6 | 0x4c9f84 | — |
| block_7 | BlockNode | B7 | 0x4c9f94 | — |
| block_8 | BlockNode | B8 | 0x4c9fd8 | — |
| block_9 | BlockNode | B9 | 0x4ca00c | — |
| block_10 | BlockNode | B10 | 0x4ca020 | — |
| block_11 | BlockNode | B11 | 0x4ca034 | — |
| block_12 | BlockNode | B12 | 0x4ca060 | — |
| block_13 | BlockNode | B13 | 0x4ca06c | — |
| block_14 | BlockNode | B14 | 0x4ca07c | — |
| block_15 | BlockNode | B15 | 0x4ca084 | — |
| block_16 | BlockNode | B16 | 0x4ca08c | — |
| block_17 | BlockNode | B17 | 0x4ca050 | — |
| block_18 | BlockNode | B18 | 0x4ca0a0 | — |
| block_19 | BlockNode | B19 | 0x4ca0b0 | — |
| block_20 | BlockNode | B20 | 0x4ca0c8 | — |
| block_21 | BlockNode | B21 | 0x4ca0e0 | — |
| block_22 | BlockNode | B22 | 0x4ca0f0 | — |
| block_23 | BlockNode | B23 | 0x4ca0f8 | — |
| block_24 | BlockNode | B24 | 0x4ca108 | — |
| stmt_0 | StmtNode | load | 0x4c9f60 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c9f60 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (ram, 0xa81f80, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c9f64 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4c9f64 | 3 |
| expr_7 | ExprNode | None (ram, 0x4ca094, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c9f70 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c9f74 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000b1, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c9f78 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c9f7c | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4c9f80 | 8 |
| expr_17 | ExprNode | None (ram, 0x4c9fe0, 1) | — | — |
| stmt_18 | StmtNode | load | 0x4c9f88 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c9f88 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (ram, 0xa81f80, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c9f8c | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_24 | StmtNode | load | 0x4c9f8c | 12 |
| expr_25 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c9f90 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000213, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x4c9f90 | 14 |
| expr_29 | ExprNode | None (ram, 0x4ca00c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c9f90 | 15 |
| expr_31 | ExprNode | (unique, 0x10000213, 1) (unique, 0x4b700, 1) | — | — |
| stmt_32 | StmtNode | load | 0x4c9f94 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c9f94 | 17 |
| expr_35 | ExprNode | (unique, 0x100000e8, 8) (ram, 0xa81f80, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c9fa0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000150, 8) (register, 0x40b8, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c9fa0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000158, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_40 | StmtNode | assignment | 0x4c9fa0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c9fa0 | 21 |
| expr_43 | ExprNode | (register, 0x4098, 8) (unique, 0x10000160, 8), (unique, 0x10000150, 8), (cons... | — | — |
| stmt_44 | StmtNode | call | 0x4c9fa8 | 22 |
| expr_45 | ExprNode | None (ram, 0x3226e0, 8), (ram, 0xa81f70, 8), (register, 0x4098, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c9fa8 | 23 |
| expr_47 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x144, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c9fa8 | 24 |
| expr_49 | ExprNode | (ram, 0xa81f78, 8) (ram, 0xa81f78, 8), (const, 0x144, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c9fa8 | 25 |
| expr_51 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x144, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c9fa8 | 26 |
| expr_53 | ExprNode | (ram, 0xa82088, 4) (ram, 0xa82088, 4), (const, 0x144, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c9fa8 | 27 |
| expr_55 | ExprNode | (ram, 0xa8208c, 4) (ram, 0xa8208c, 4), (const, 0x144, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c9fa8 | 28 |
| expr_57 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x144, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c9fa8 | 29 |
| expr_59 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (const, 0x144, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c9fa8 | 30 |
| expr_61 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x144, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c9fa8 | 31 |
| expr_63 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x144, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c9fa8 | 32 |
| expr_65 | ExprNode | (unique, 0x100001d8, 8) (ram, 0xa81f80, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4c9fb0 | 33 |
| expr_67 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4c9fb0 | 34 |
| expr_69 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c9fb0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000f0, 8) (ram, 0xa81f80, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c9fb0 | 36 |
| expr_73 | ExprNode | (unique, 0x48500, 8) (ram, 0xa81f80, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c9fb4 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (unique, 0x10000214, 8), (unique, 0x1000021c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c9fb4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000214, 8) (register, 0x4098, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c9fb4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x48400, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c9fb8 | 40 |
| expr_81 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4048, 8), (const, 0x4000000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c9fb8 | 41 |
| expr_83 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x10000224, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c9fb8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000224, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c9fbc | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4c9fbc | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c9fc0 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x6, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c9fc4 | 46 |
| expr_93 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c9fc8 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | store | 0x4c9fc8 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c9fc8 | 49 |
| expr_99 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x163, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c9fc8 | 50 |
| expr_101 | ExprNode | (ram, 0xa81f78, 8) (ram, 0xa81f78, 8), (const, 0x163, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c9fc8 | 51 |
| expr_103 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x163, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c9fc8 | 52 |
| expr_105 | ExprNode | (ram, 0xa82088, 4) (ram, 0xa82088, 4), (const, 0x163, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c9fc8 | 53 |
| expr_107 | ExprNode | (ram, 0xa8208c, 4) (ram, 0xa8208c, 4), (const, 0x163, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c9fc8 | 54 |
| expr_109 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x163, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c9fc8 | 55 |
| expr_111 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (const, 0x163, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c9fc8 | 56 |
| expr_113 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x163, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c9fc8 | 57 |
| expr_115 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x163, 4) | — | — |
| stmt_116 | StmtNode | load | 0x4c9fcc | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c9fcc | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d8, 8), (const, 0x14, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c9fd0 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c9fd4 | 61 |
| expr_123 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x4c9fd4 | 62 |
| expr_125 | ExprNode | None (ram, 0x4ca00c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_126 | StmtNode | store | 0x4c9fd8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c9fd8 | 64 |
| expr_129 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x174, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c9fd8 | 65 |
| expr_131 | ExprNode | (ram, 0xa81f78, 8) (ram, 0xa81f78, 8), (const, 0x174, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c9fd8 | 66 |
| expr_133 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x174, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c9fd8 | 67 |
| expr_135 | ExprNode | (ram, 0xa82088, 4) (ram, 0xa82088, 4), (const, 0x174, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c9fd8 | 68 |
| expr_137 | ExprNode | (ram, 0xa8208c, 4) (ram, 0xa8208c, 4), (const, 0x174, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c9fd8 | 69 |
| expr_139 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x174, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c9fd8 | 70 |
| expr_141 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (const, 0x174, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c9fd8 | 71 |
| expr_143 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x174, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c9fd8 | 72 |
| expr_145 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x174, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c9fd8 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d8, 8), (const, 0x14, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x4c9fdc | 74 |
| expr_149 | ExprNode | None (ram, 0x4ca00c, 1) | — | — |
| stmt_150 | StmtNode | load | 0x4c9fe0 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c9fe0 | 76 |
| expr_153 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c9fe0 | 77 |
| expr_155 | ExprNode | (register, 0x40a8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c9fe0 | 78 |
| expr_157 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4048, 8), (register, 0x40b0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c9fe0 | 79 |
| expr_159 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c9fe0 | 80 |
| expr_161 | ExprNode | (ram, 0xa81f78, 8) (ram, 0xa81f78, 8), (ram, 0xa81f78, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c9fe0 | 81 |
| expr_163 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c9fe0 | 82 |
| expr_165 | ExprNode | (ram, 0xa82088, 4) (ram, 0xa82088, 4), (ram, 0xa82088, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c9fe0 | 83 |
| expr_167 | ExprNode | (ram, 0xa8208c, 4) (ram, 0xa8208c, 4), (ram, 0xa8208c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c9fe0 | 84 |
| expr_169 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (ram, 0xa82090, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4c9fe0 | 85 |
| expr_171 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (ram, 0xa82094, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c9fe0 | 86 |
| expr_173 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (ram, 0xa82095, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c9fe0 | 87 |
| expr_175 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c9fe0 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (ram, 0xa81f80, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c9fe4 | 89 |
| expr_179 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_180 | StmtNode | load | 0x4c9fe4 | 90 |
| expr_181 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c9fe8 | 91 |
| expr_183 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000200, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x4c9fe8 | 92 |
| expr_185 | ExprNode | None (ram, 0x4ca00c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c9fe8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000200, 1) (unique, 0x4b700, 1) | — | — |
| stmt_188 | StmtNode | load | 0x4c9fec | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000118, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c9fec | 95 |
| expr_191 | ExprNode | (unique, 0x10000118, 8) (ram, 0xa81f80, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c9ff0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000170, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c9ff0 | 97 |
| expr_195 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000170, 8), (register, 0x40b8, 8), (const, ... | — | — |
| stmt_196 | StmtNode | assignment | 0x4c9ff4 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x4c9ff8 | 99 |
| expr_199 | ExprNode | None (ram, 0x4ca00c, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | load | 0x4c9ffc | 100 |
| expr_201 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0x10000201, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c9ffc | 101 |
| expr_203 | ExprNode | (unique, 0x10000180, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c9ffc | 102 |
| expr_205 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000180, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_206 | StmtNode | assignment | 0x4c9ffc | 103 |
| expr_207 | ExprNode | (unique, 0x10000201, 8) (unique, 0xe300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4ca000 | 104 |
| expr_209 | ExprNode | (unique, 0x74c00, 2) (unique, 0x4c700, 2), (const, 0x4000, 2) | — | — |
| stmt_210 | StmtNode | store | 0x4ca004 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000209, 8), (unique, 0x74c00, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x4ca004 | 106 |
| expr_213 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x5f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4ca004 | 107 |
| expr_215 | ExprNode | (ram, 0xa81f78, 8) (ram, 0xa81f78, 8), (const, 0x5f, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4ca004 | 108 |
| expr_217 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x5f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4ca004 | 109 |
| expr_219 | ExprNode | (ram, 0xa82088, 4) (ram, 0xa82088, 4), (const, 0x5f, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4ca004 | 110 |
| expr_221 | ExprNode | (ram, 0xa8208c, 4) (ram, 0xa8208c, 4), (const, 0x5f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4ca004 | 111 |
| expr_223 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x5f, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4ca004 | 112 |
| expr_225 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (const, 0x5f, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4ca004 | 113 |
| expr_227 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x5f, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4ca004 | 114 |
| expr_229 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x5f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4ca004 | 115 |
| expr_231 | ExprNode | (unique, 0x10000190, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4ca004 | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000190, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_234 | StmtNode | assignment | 0x4ca004 | 117 |
| expr_235 | ExprNode | (unique, 0x10000209, 8) (unique, 0xe300, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4ca008 | 118 |
| expr_237 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000211, 2), (const, 0x0, 2) | — | — |
| stmt_238 | StmtNode | branch | 0x4ca008 | 119 |
| expr_239 | ExprNode | None (ram, 0x4c9f84, 1), (unique, 0x30c00, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x4ca008 | 120 |
| expr_241 | ExprNode | (unique, 0x10000211, 2) (unique, 0x4c700, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x4ca00c | 121 |
| expr_243 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8)... | — | — |
| stmt_244 | StmtNode | assignment | 0x4ca00c | 122 |
| expr_245 | ExprNode | (ram, 0xa81f78, 8) (ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8)... | — | — |
| stmt_246 | StmtNode | assignment | 0x4ca00c | 123 |
| expr_247 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)... | — | — |
| stmt_248 | StmtNode | assignment | 0x4ca00c | 124 |
| expr_249 | ExprNode | (ram, 0xa82088, 4) (ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4)... | — | — |
| stmt_250 | StmtNode | assignment | 0x4ca00c | 125 |
| expr_251 | ExprNode | (ram, 0xa8208c, 4) (ram, 0xa8208c, 4), (ram, 0xa8208c, 4), (ram, 0xa8208c, 4)... | — | — |
| stmt_252 | StmtNode | assignment | 0x4ca00c | 126 |
| expr_253 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)... | — | — |
| stmt_254 | StmtNode | assignment | 0x4ca00c | 127 |
| expr_255 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (ram, 0xa82094, 1), (ram, 0xa82094, 1)... | — | — |
| stmt_256 | StmtNode | assignment | 0x4ca00c | 128 |
| expr_257 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa82095, 1)... | — | — |
| stmt_258 | StmtNode | assignment | 0x4ca00c | 129 |
| expr_259 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4)... | — | — |
| stmt_260 | StmtNode | assignment | 0x4ca014 | 130 |
| expr_261 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4ca018 | 131 |
| expr_263 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4ca01c | 132 |
| expr_265 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x4ca01c | 133 |
| expr_267 | ExprNode | None (ram, 0x4c9fe0, 1), (unique, 0x31300, 1) | — | — |
| stmt_268 | StmtNode | load | 0x4ca024 | 134 |
| expr_269 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4ca024 | 135 |
| expr_271 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4ca024 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (ram, 0xa81f80, 8), (const, 0x10, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4ca02c | 137 |
| expr_275 | ExprNode | (ram, 0xa82095, 1) (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x4ca030 | 138 |
| expr_277 | ExprNode | (unique, 0x31500, 1) (unique, 0x4cd00, 4), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x4ca030 | 139 |
| expr_279 | ExprNode | None (ram, 0x4ca0a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x4ca038 | 140 |
| expr_281 | ExprNode | (register, 0x4060, 8) (register, 0x4050, 8), (const, 0x40, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4ca03c | 141 |
| expr_283 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a1, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4ca040 | 142 |
| expr_285 | ExprNode | (register, 0x4050, 4) (unique, 0x100000bd, 4), (const, 0x1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4ca040 | 143 |
| expr_287 | ExprNode | (unique, 0x10000069, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4ca044 | 144 |
| expr_289 | ExprNode | (register, 0x4058, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x4ca04c | 145 |
| expr_291 | ExprNode | None (ram, 0x4ca060, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x4ca058 | 146 |
| expr_293 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_294 | StmtNode | load | 0x4ca060 | 147 |
| expr_295 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4ca060 | 148 |
| expr_297 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4ca060 | 149 |
| expr_299 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4ca060 | 150 |
| expr_301 | ExprNode | (unique, 0x100000bd, 4) (unique, 0x10000069, 4), (register, 0x4050, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4ca060 | 151 |
| expr_303 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4ca060 | 152 |
| expr_305 | ExprNode | (ram, 0xa81f78, 8) (ram, 0xa81f78, 8), (ram, 0xa81f78, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4ca060 | 153 |
| expr_307 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4ca060 | 154 |
| expr_309 | ExprNode | (ram, 0xa82088, 4) (ram, 0xa82088, 4), (ram, 0xa82088, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4ca060 | 155 |
| expr_311 | ExprNode | (ram, 0xa8208c, 4) (ram, 0xa8208c, 4), (ram, 0xa8208c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4ca060 | 156 |
| expr_313 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (ram, 0xa82090, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4ca060 | 157 |
| expr_315 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (ram, 0xa82095, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x4ca060 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (ram, 0xa81f80, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4ca064 | 159 |
| expr_319 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_320 | StmtNode | load | 0x4ca064 | 160 |
| expr_321 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4ca068 | 161 |
| expr_323 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000022c, 1) | — | — |
| stmt_324 | StmtNode | branch | 0x4ca068 | 162 |
| expr_325 | ExprNode | None (ram, 0x4ca08c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x4ca068 | 163 |
| expr_327 | ExprNode | (unique, 0x1000022c, 1) (unique, 0x4b700, 1) | — | — |
| stmt_328 | StmtNode | load | 0x4ca06c | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000130, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4ca06c | 165 |
| expr_331 | ExprNode | (unique, 0x10000130, 8) (ram, 0xa81f80, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4ca070 | 166 |
| expr_333 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4ca070 | 167 |
| expr_335 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001a0, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_336 | StmtNode | assignment | 0x4ca074 | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x4ca078 | 169 |
| expr_339 | ExprNode | None (ram, 0x4ca08c, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | load | 0x4ca07c | 170 |
| expr_341 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x1000022d, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4ca07c | 171 |
| expr_343 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4ca07c | 172 |
| expr_345 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b0, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_346 | StmtNode | assignment | 0x4ca07c | 173 |
| expr_347 | ExprNode | (unique, 0x1000022d, 8) (unique, 0xe300, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4ca080 | 174 |
| expr_349 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000af, 2), (const, 0x0, 2) | — | — |
| stmt_350 | StmtNode | branch | 0x4ca080 | 175 |
| expr_351 | ExprNode | None (ram, 0x4ca08c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x4ca080 | 176 |
| expr_353 | ExprNode | (unique, 0x100000ad, 2) (unique, 0x4a900, 2), (const, 0xc, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4ca080 | 177 |
| expr_355 | ExprNode | (unique, 0x100000af, 2) (unique, 0x100000ad, 2), (const, 0x1, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x4ca084 | 178 |
| expr_357 | ExprNode | (unique, 0x74c00, 2) (unique, 0x4a900, 2), (const, 0xbfff, 2) | — | — |
| stmt_358 | StmtNode | store | 0x4ca088 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000235, 8), (unique, 0x74c00, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x4ca088 | 180 |
| expr_361 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0xb4, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4ca088 | 181 |
| expr_363 | ExprNode | (ram, 0xa81f78, 8) (ram, 0xa81f78, 8), (const, 0xb4, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4ca088 | 182 |
| expr_365 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xb4, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4ca088 | 183 |
| expr_367 | ExprNode | (ram, 0xa82088, 4) (ram, 0xa82088, 4), (const, 0xb4, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4ca088 | 184 |
| expr_369 | ExprNode | (ram, 0xa8208c, 4) (ram, 0xa8208c, 4), (const, 0xb4, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4ca088 | 185 |
| expr_371 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0xb4, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4ca088 | 186 |
| expr_373 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0xb4, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4ca088 | 187 |
| expr_375 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4ca088 | 188 |
| expr_377 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c0, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_378 | StmtNode | assignment | 0x4ca088 | 189 |
| expr_379 | ExprNode | (unique, 0x10000235, 8) (unique, 0xe300, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4ca08c | 190 |
| expr_381 | ExprNode | (unique, 0x31300, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x4ca08c | 191 |
| expr_383 | ExprNode | None (ram, 0x4ca050, 1), (unique, 0x31300, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x4ca08c | 192 |
| expr_385 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8)... | — | — |
| stmt_386 | StmtNode | assignment | 0x4ca08c | 193 |
| expr_387 | ExprNode | (ram, 0xa81f78, 8) (ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8)... | — | — |
| stmt_388 | StmtNode | assignment | 0x4ca08c | 194 |
| expr_389 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)... | — | — |
| stmt_390 | StmtNode | assignment | 0x4ca08c | 195 |
| expr_391 | ExprNode | (ram, 0xa82088, 4) (ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4)... | — | — |
| stmt_392 | StmtNode | assignment | 0x4ca08c | 196 |
| expr_393 | ExprNode | (ram, 0xa8208c, 4) (ram, 0xa8208c, 4), (ram, 0xa8208c, 4), (ram, 0xa8208c, 4)... | — | — |
| stmt_394 | StmtNode | assignment | 0x4ca08c | 197 |
| expr_395 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)... | — | — |
| stmt_396 | StmtNode | assignment | 0x4ca08c | 198 |
| expr_397 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa82095, 1)... | — | — |
| stmt_398 | StmtNode | assignment | 0x4ca09c | 199 |
| expr_399 | ExprNode | (ram, 0xa82095, 1) (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x4ca0a0 | 200 |
| expr_401 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4ca0a0 | 201 |
| expr_403 | ExprNode | (ram, 0xa81f78, 8) (ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4ca0a0 | 202 |
| expr_405 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4ca0a0 | 203 |
| expr_407 | ExprNode | (ram, 0xa82088, 4) (ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4ca0a0 | 204 |
| expr_409 | ExprNode | (ram, 0xa8208c, 4) (ram, 0xa8208c, 4), (ram, 0xa8208c, 4), (ram, 0xa8208c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4ca0a0 | 205 |
| expr_411 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4ca0a0 | 206 |
| expr_413 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa82095, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x4ca0a0 | 207 |
| expr_415 | ExprNode | (unique, 0x100001e0, 4) (ram, 0xa8208c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4ca0ac | 208 |
| expr_417 | ExprNode | (unique, 0x31600, 1) (ram, 0xa81f78, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | branch | 0x4ca0ac | 209 |
| expr_419 | ExprNode | None (ram, 0x4ca108, 1), (unique, 0x31600, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x4ca0bc | 210 |
| expr_421 | ExprNode | (unique, 0x78c00, 4) (ram, 0xa82088, 4), (const, 0xffffffff, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4ca0c4 | 211 |
| expr_423 | ExprNode | (unique, 0x31500, 1) (ram, 0xa82088, 4), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x4ca0c4 | 212 |
| expr_425 | ExprNode | None (ram, 0x4ca0f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x4ca0c4 | 213 |
| expr_427 | ExprNode | (unique, 0x100001f4, 4) (unique, 0x78c00, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4ca0dc | 214 |
| expr_429 | ExprNode | (unique, 0xb700, 8) (unique, 0x78c00, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4ca0dc | 215 |
| expr_431 | ExprNode | (unique, 0x100000d0, 8) (const, 0x0, 8), (const, 0xa81f88, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4ca0dc | 216 |
| expr_433 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000d0, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_434 | StmtNode | assignment | 0x4ca0dc | 217 |
| expr_435 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x22800, 8) | — | — |
| stmt_436 | StmtNode | load | 0x4ca0e0 | 218 |
| expr_437 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4ca0e0 | 219 |
| expr_439 | ExprNode | (register, 0x4060, 8) (unique, 0x100001e4, 8), (unique, 0x100001ec, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4ca0e0 | 220 |
| expr_441 | ExprNode | (register, 0x4050, 4) (ram, 0xa82088, 4), (unique, 0x78c00, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4ca0e0 | 221 |
| expr_443 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4ca0e0 | 222 |
| expr_445 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4ca0e0 | 223 |
| expr_447 | ExprNode | (ram, 0xa8208c, 4) (ram, 0xa8208c, 4), (ram, 0xa8208c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4ca0e0 | 224 |
| expr_449 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (ram, 0xa82095, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x4ca0e0 | 225 |
| expr_451 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_452 | StmtNode | assignment | 0x4ca0e4 | 226 |
| expr_453 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0xffffffff, 4) | — | — |
| stmt_454 | StmtNode | store | 0x4ca0e8 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x4ca0e8 | 228 |
| expr_457 | ExprNode | (unique, 0x74700, 1) (unique, 0x100001e0, 4), (const, 0x0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4ca0e8 | 229 |
| expr_459 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0xe5, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4ca0e8 | 230 |
| expr_461 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xe5, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4ca0e8 | 231 |
| expr_463 | ExprNode | (ram, 0xa8208c, 4) (ram, 0xa8208c, 4), (const, 0xe5, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4ca0e8 | 232 |
| expr_465 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0xe5, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4ca0e8 | 233 |
| expr_467 | ExprNode | (unique, 0xbc00, 8) (register, 0x4068, 8), (const, 0x4b, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x4ca0ec | 234 |
| expr_469 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_470 | StmtNode | branch | 0x4ca0ec | 235 |
| expr_471 | ExprNode | None (ram, 0x4ca0e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x4ca0ec | 236 |
| expr_473 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4060, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c9f60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4c9f60 | (unique, 0xc000, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xa81f80, 8), (const, 0x10, 8) | inferred |
| 2 | 0x4c9f64 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x4c9f64 | if ((unique, 0x31500, 1)) goto (ram, 0x4ca094, 1) |  | (ram, 0x4ca094, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x4c9f70 | (register, 0x4048, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 5 | 0x4c9f74 | (register, 0x40b0, 8) = (unique, 0x100000b1, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (unique, 0x100000b1, 8), (const, 0xffffffffffffffff, 8) | exact |
| 6 | 0x4c9f78 | (register, 0x4048, 8) = int_mult((register, 0x4048, 8), (const, 0x40, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 7 | 0x4c9f7c | (register, 0x40b8, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff0, 8) | (register, 0x40b8, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 8 | 0x4c9f80 | branch((ram, 0x4c9fe0, 1)) |  | (ram, 0x4c9fe0, 1) | inferred |
| 9 | 0x4c9f88 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x4c9f88 | (unique, 0xc200, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa81f80, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4c9f8c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 12 | 0x4c9f8c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x4c9f90 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000213, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000213, 1) | inferred |
| 14 | 0x4c9f90 | if ((unique, 0x30c00, 1)) goto (ram, 0x4ca00c, 1) |  | (ram, 0x4ca00c, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x4c9f90 | (unique, 0x10000213, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000213, 1) | (unique, 0x4b700, 1) | inferred |
| 16 | 0x4c9f94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 17 | 0x4c9f94 | (unique, 0x100000e8, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (ram, 0xa81f80, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4c9fa0 | (unique, 0x10000150, 8) = (register, 0x40b8, 8) + (const, 0x10, 8) | (unique, 0x10000150, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | exact |
| 19 | 0x4c9fa0 | (unique, 0x10000158, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x40, 8)) | (unique, 0x10000158, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x40... | inferred |
| 20 | 0x4c9fa0 | (unique, 0x10000160, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4c9fa0 | (register, 0x4098, 8) = ptradd((unique, 0x10000160, 8), (unique, 0x10000150, 8), (const, 0x1, 8)) | (register, 0x4098, 8) | (unique, 0x10000160, 8), (unique, 0x10000150, 8), (const, 0x1, 8) | inferred |
| 22 | 0x4c9fa8 | (ram, 0x3226e0, 8)((ram, 0xa81f70, 8), (register, 0x4098, 8)) |  | (ram, 0x3226e0, 8), (ram, 0xa81f70, 8), (register, 0x4098, 8) | inferred |
| 23 | 0x4c9fa8 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x144, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x144, 4) | inferred |
| 24 | 0x4c9fa8 | (ram, 0xa81f78, 8) = indirect((ram, 0xa81f78, 8), (const, 0x144, 4)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (const, 0x144, 4) | inferred |
| 25 | 0x4c9fa8 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x144, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x144, 4) | inferred |
| 26 | 0x4c9fa8 | (ram, 0xa82088, 4) = indirect((ram, 0xa82088, 4), (const, 0x144, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (const, 0x144, 4) | inferred |
| 27 | 0x4c9fa8 | (ram, 0xa8208c, 4) = indirect((ram, 0xa8208c, 4), (const, 0x144, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (const, 0x144, 4) | inferred |
| 28 | 0x4c9fa8 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x144, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x144, 4) | inferred |
| 29 | 0x4c9fa8 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x144, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x144, 4) | inferred |
| 30 | 0x4c9fa8 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x144, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x144, 4) | inferred |
| 31 | 0x4c9fa8 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x144, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x144, 4) | inferred |
| 32 | 0x4c9fa8 | (unique, 0x100001d8, 8) = copy((ram, 0xa81f80, 8)) | (unique, 0x100001d8, 8) | (ram, 0xa81f80, 8) | inferred |
| 33 | 0x4c9fb0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 34 | 0x4c9fb0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 35 | 0x4c9fb0 | (unique, 0x100000f0, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (ram, 0xa81f80, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4c9fb0 | (unique, 0x48500, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xa81f80, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4c9fb4 | (register, 0x4048, 8) = (unique, 0x10000214, 8) - (unique, 0x1000021c, 8) | (register, 0x4048, 8) | (unique, 0x10000214, 8), (unique, 0x1000021c, 8) | exact |
| 38 | 0x4c9fb4 | (unique, 0x10000214, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000214, 8) | (register, 0x4098, 8) | inferred |
| 39 | 0x4c9fb4 | (unique, 0x1000021c, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000021c, 8) | (unique, 0x48400, 8) | inferred |
| 40 | 0x4c9fb8 | (unique, 0x6bc00, 8) = int_mult((register, 0x4048, 8), (const, 0x4000000, 8)) | (unique, 0x6bc00, 8) | (register, 0x4048, 8), (const, 0x4000000, 8) | inferred |
| 41 | 0x4c9fb8 | (unique, 0x6bc00, 8) = int_sright((unique, 0x10000224, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (unique, 0x10000224, 8), (const, 0x20, 8) | inferred |
| 42 | 0x4c9fb8 | (unique, 0x10000224, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x10000224, 8) | (unique, 0x6bc00, 8) | inferred |
| 43 | 0x4c9fbc | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 44 | 0x4c9fbc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x4c9fc0 | (register, 0x4048, 8) = int_right((register, 0x4048, 8), (const, 0x6, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x6, 8) | inferred |
| 46 | 0x4c9fc4 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 47 | 0x4c9fc8 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 48 | 0x4c9fc8 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 49 | 0x4c9fc8 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x163, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x163, 4) | inferred |
| 50 | 0x4c9fc8 | (ram, 0xa81f78, 8) = indirect((ram, 0xa81f78, 8), (const, 0x163, 4)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (const, 0x163, 4) | inferred |
| 51 | 0x4c9fc8 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x163, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x163, 4) | inferred |
| 52 | 0x4c9fc8 | (ram, 0xa82088, 4) = indirect((ram, 0xa82088, 4), (const, 0x163, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (const, 0x163, 4) | inferred |
| 53 | 0x4c9fc8 | (ram, 0xa8208c, 4) = indirect((ram, 0xa8208c, 4), (const, 0x163, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (const, 0x163, 4) | inferred |
| 54 | 0x4c9fc8 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x163, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x163, 4) | inferred |
| 55 | 0x4c9fc8 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x163, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x163, 4) | inferred |
| 56 | 0x4c9fc8 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x163, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x163, 4) | inferred |
| 57 | 0x4c9fc8 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x163, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x163, 4) | inferred |
| 58 | 0x4c9fcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x4c9fcc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d8, 8), (const, 0x14, 8) | inferred |
| 60 | 0x4c9fd0 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 61 | 0x4c9fd4 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 62 | 0x4c9fd4 | if ((unique, 0x2b00, 1)) goto (ram, 0x4ca00c, 1) |  | (ram, 0x4ca00c, 1), (unique, 0x2b00, 1) | inferred |
| 63 | 0x4c9fd8 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 64 | 0x4c9fd8 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x174, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x174, 4) | inferred |
| 65 | 0x4c9fd8 | (ram, 0xa81f78, 8) = indirect((ram, 0xa81f78, 8), (const, 0x174, 4)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (const, 0x174, 4) | inferred |
| 66 | 0x4c9fd8 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x174, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x174, 4) | inferred |
| 67 | 0x4c9fd8 | (ram, 0xa82088, 4) = indirect((ram, 0xa82088, 4), (const, 0x174, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (const, 0x174, 4) | inferred |
| 68 | 0x4c9fd8 | (ram, 0xa8208c, 4) = indirect((ram, 0xa8208c, 4), (const, 0x174, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (const, 0x174, 4) | inferred |
| 69 | 0x4c9fd8 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x174, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x174, 4) | inferred |
| 70 | 0x4c9fd8 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x174, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x174, 4) | inferred |
| 71 | 0x4c9fd8 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x174, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x174, 4) | inferred |
| 72 | 0x4c9fd8 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x174, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x174, 4) | inferred |
| 73 | 0x4c9fd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d8, 8), (const, 0x14, 8) | inferred |
| 74 | 0x4c9fdc | branch((ram, 0x4ca00c, 1)) |  | (ram, 0x4ca00c, 1) | inferred |
| 75 | 0x4c9fe0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x4c9fe0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 77 | 0x4c9fe0 | (register, 0x40a8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 78 | 0x4c9fe0 | (unique, 0x100000b1, 8) = phi((register, 0x4048, 8), (register, 0x40b0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4048, 8), (register, 0x40b0, 8) | inferred |
| 79 | 0x4c9fe0 | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 80 | 0x4c9fe0 | (ram, 0xa81f78, 8) = phi((ram, 0xa81f78, 8), (ram, 0xa81f78, 8)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (ram, 0xa81f78, 8) | inferred |
| 81 | 0x4c9fe0 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 82 | 0x4c9fe0 | (ram, 0xa82088, 4) = phi((ram, 0xa82088, 4), (ram, 0xa82088, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (ram, 0xa82088, 4) | inferred |
| 83 | 0x4c9fe0 | (ram, 0xa8208c, 4) = phi((ram, 0xa8208c, 4), (ram, 0xa8208c, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (ram, 0xa8208c, 4) | inferred |
| 84 | 0x4c9fe0 | (ram, 0xa82090, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4) | inferred |
| 85 | 0x4c9fe0 | (ram, 0xa82094, 1) = phi((ram, 0xa82094, 1), (ram, 0xa82094, 1)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (ram, 0xa82094, 1) | inferred |
| 86 | 0x4c9fe0 | (ram, 0xa82095, 1) = phi((ram, 0xa82095, 1), (ram, 0xa82095, 1)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (ram, 0xa82095, 1) | inferred |
| 87 | 0x4c9fe0 | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 88 | 0x4c9fe0 | (unique, 0xc200, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa81f80, 8), (const, 0x8, 8) | inferred |
| 89 | 0x4c9fe4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 90 | 0x4c9fe4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 91 | 0x4c9fe8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000200, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000200, 1) | inferred |
| 92 | 0x4c9fe8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4ca00c, 1) |  | (ram, 0x4ca00c, 1), (unique, 0x30c00, 1) | inferred |
| 93 | 0x4c9fe8 | (unique, 0x10000200, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000200, 1) | (unique, 0x4b700, 1) | inferred |
| 94 | 0x4c9fec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000118, 8) | exact |
| 95 | 0x4c9fec | (unique, 0x10000118, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (ram, 0xa81f80, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4c9ff0 | (unique, 0x10000170, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4c9ff0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000170, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000170, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 98 | 0x4c9ff4 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0x30, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 99 | 0x4c9ff8 | if ((register, 0x108, 1)) goto (ram, 0x4ca00c, 1) |  | (ram, 0x4ca00c, 1), (register, 0x108, 1) | inferred |
| 100 | 0x4c9ffc | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0x10000201, 8) | exact |
| 101 | 0x4c9ffc | (unique, 0x10000180, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4c9ffc | (unique, 0xe300, 8) = ptradd((unique, 0x10000180, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000180, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 103 | 0x4c9ffc | (unique, 0x10000201, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000201, 8) | (unique, 0xe300, 8) | inferred |
| 104 | 0x4ca000 | (unique, 0x74c00, 2) = int_or((unique, 0x4c700, 2), (const, 0x4000, 2)) | (unique, 0x74c00, 2) | (unique, 0x4c700, 2), (const, 0x4000, 2) | inferred |
| 105 | 0x4ca004 | *((unique, 0x10000209, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000209, 8), (unique, 0x74c00, 2) | exact |
| 106 | 0x4ca004 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x5f, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x5f, 4) | inferred |
| 107 | 0x4ca004 | (ram, 0xa81f78, 8) = indirect((ram, 0xa81f78, 8), (const, 0x5f, 4)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (const, 0x5f, 4) | inferred |
| 108 | 0x4ca004 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x5f, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x5f, 4) | inferred |
| 109 | 0x4ca004 | (ram, 0xa82088, 4) = indirect((ram, 0xa82088, 4), (const, 0x5f, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (const, 0x5f, 4) | inferred |
| 110 | 0x4ca004 | (ram, 0xa8208c, 4) = indirect((ram, 0xa8208c, 4), (const, 0x5f, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (const, 0x5f, 4) | inferred |
| 111 | 0x4ca004 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x5f, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x5f, 4) | inferred |
| 112 | 0x4ca004 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x5f, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x5f, 4) | inferred |
| 113 | 0x4ca004 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x5f, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x5f, 4) | inferred |
| 114 | 0x4ca004 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x5f, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x5f, 4) | inferred |
| 115 | 0x4ca004 | (unique, 0x10000190, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 116 | 0x4ca004 | (unique, 0xe300, 8) = ptradd((unique, 0x10000190, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000190, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 117 | 0x4ca004 | (unique, 0x10000209, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000209, 8) | (unique, 0xe300, 8) | inferred |
| 118 | 0x4ca008 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000211, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000211, 2), (const, 0x0, 2) | inferred |
| 119 | 0x4ca008 | if ((unique, 0x30c00, 1)) goto (ram, 0x4c9f84, 1) |  | (ram, 0x4c9f84, 1), (unique, 0x30c00, 1) | inferred |
| 120 | 0x4ca008 | (unique, 0x10000211, 2) = cast((unique, 0x4c700, 2)) | (unique, 0x10000211, 2) | (unique, 0x4c700, 2) | inferred |
| 121 | 0x4ca00c | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0... | inferred |
| 122 | 0x4ca00c | (ram, 0xa81f78, 8) = phi((ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0... | inferred |
| 123 | 0x4ca00c | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0... | inferred |
| 124 | 0x4ca00c | (ram, 0xa82088, 4) = phi((ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0... | inferred |
| 125 | 0x4ca00c | (ram, 0xa8208c, 4) = phi((ram, 0xa8208c, 4), (ram, 0xa8208c, 4), (ram, 0xa8208c, 4), (ram, 0xa8208c, 4), (ram, 0xa8208c, 4), (ram, 0xa8208c, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (ram, 0xa8208c, 4), (ram, 0xa8208c, 4), (ram, 0... | inferred |
| 126 | 0x4ca00c | (ram, 0xa82090, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0... | inferred |
| 127 | 0x4ca00c | (ram, 0xa82094, 1) = phi((ram, 0xa82094, 1), (ram, 0xa82094, 1), (ram, 0xa82094, 1), (ram, 0xa82094, 1), (ram, 0xa82094, 1), (ram, 0xa82094, 1)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (ram, 0xa82094, 1), (ram, 0xa82094, 1), (ram, 0... | inferred |
| 128 | 0x4ca00c | (ram, 0xa82095, 1) = phi((ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa82095, 1)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0... | inferred |
| 129 | 0x4ca00c | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0... | inferred |
| 130 | 0x4ca014 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 131 | 0x4ca018 | (register, 0x40b8, 8) = (register, 0x40b8, 8) + (const, 0xffffffffffffffc0, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffc0, 8) | exact |
| 132 | 0x4ca01c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 133 | 0x4ca01c | if ((unique, 0x31300, 1)) goto (ram, 0x4c9fe0, 1) |  | (ram, 0x4c9fe0, 1), (unique, 0x31300, 1) | inferred |
| 134 | 0x4ca024 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x4ca024 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 136 | 0x4ca024 | (unique, 0xc000, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xa81f80, 8), (const, 0x10, 8) | inferred |
| 137 | 0x4ca02c | (ram, 0xa82095, 1) = copy((const, 0x0, 1)) | (ram, 0xa82095, 1) | (const, 0x0, 1) | inferred |
| 138 | 0x4ca030 | (unique, 0x31500, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 139 | 0x4ca030 | if ((unique, 0x31500, 1)) goto (ram, 0x4ca0a0, 1) |  | (ram, 0x4ca0a0, 1), (unique, 0x31500, 1) | inferred |
| 140 | 0x4ca038 | (register, 0x4060, 8) = int_mult((register, 0x4050, 8), (const, 0x40, 8)) | (register, 0x4060, 8) | (register, 0x4050, 8), (const, 0x40, 8) | inferred |
| 141 | 0x4ca03c | (register, 0x4048, 8) = (unique, 0x100000a1, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (unique, 0x100000a1, 8), (const, 0xffffffffffffffff, 8) | exact |
| 142 | 0x4ca040 | (register, 0x4050, 4) = (unique, 0x100000bd, 4) + (const, 0x1, 4) | (register, 0x4050, 4) | (unique, 0x100000bd, 4), (const, 0x1, 4) | exact |
| 143 | 0x4ca040 | (unique, 0x10000069, 4) = int_2comp((unique, 0x4cd00, 4)) | (unique, 0x10000069, 4) | (unique, 0x4cd00, 4) | inferred |
| 144 | 0x4ca044 | (register, 0x4058, 8) = (register, 0x4060, 8) + (const, 0xfffffffffffffff0, 8) | (register, 0x4058, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 145 | 0x4ca04c | branch((ram, 0x4ca060, 1)) |  | (ram, 0x4ca060, 1) | inferred |
| 146 | 0x4ca058 | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xffffffffffffffc0, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffc0, 8) | exact |
| 147 | 0x4ca060 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x4ca060 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 149 | 0x4ca060 | (unique, 0x100000a1, 8) = phi((register, 0x4050, 8), (register, 0x4048, 8)) | (unique, 0x100000a1, 8) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 150 | 0x4ca060 | (unique, 0x100000bd, 4) = phi((unique, 0x10000069, 4), (register, 0x4050, 4)) | (unique, 0x100000bd, 4) | (unique, 0x10000069, 4), (register, 0x4050, 4) | inferred |
| 151 | 0x4ca060 | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 152 | 0x4ca060 | (ram, 0xa81f78, 8) = phi((ram, 0xa81f78, 8), (ram, 0xa81f78, 8)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (ram, 0xa81f78, 8) | inferred |
| 153 | 0x4ca060 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 154 | 0x4ca060 | (ram, 0xa82088, 4) = phi((ram, 0xa82088, 4), (ram, 0xa82088, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (ram, 0xa82088, 4) | inferred |
| 155 | 0x4ca060 | (ram, 0xa8208c, 4) = phi((ram, 0xa8208c, 4), (ram, 0xa8208c, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (ram, 0xa8208c, 4) | inferred |
| 156 | 0x4ca060 | (ram, 0xa82090, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4) | inferred |
| 157 | 0x4ca060 | (ram, 0xa82095, 1) = phi((ram, 0xa82095, 1), (ram, 0xa82095, 1)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (ram, 0xa82095, 1) | inferred |
| 158 | 0x4ca060 | (unique, 0xc200, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa81f80, 8), (const, 0x8, 8) | inferred |
| 159 | 0x4ca064 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 160 | 0x4ca064 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 161 | 0x4ca068 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000022c, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000022c, 1) | inferred |
| 162 | 0x4ca068 | if ((unique, 0x30c00, 1)) goto (ram, 0x4ca08c, 1) |  | (ram, 0x4ca08c, 1), (unique, 0x30c00, 1) | inferred |
| 163 | 0x4ca068 | (unique, 0x1000022c, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000022c, 1) | (unique, 0x4b700, 1) | inferred |
| 164 | 0x4ca06c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000130, 8) | exact |
| 165 | 0x4ca06c | (unique, 0x10000130, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (ram, 0xa81f80, 8), (const, 0x0, 8) | inferred |
| 166 | 0x4ca070 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 167 | 0x4ca070 | (unique, 0x24100, 8) = ptradd((unique, 0x100001a0, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100001a0, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 168 | 0x4ca074 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0x30, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 169 | 0x4ca078 | if ((register, 0x108, 1)) goto (ram, 0x4ca08c, 1) |  | (ram, 0x4ca08c, 1), (register, 0x108, 1) | inferred |
| 170 | 0x4ca07c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x1000022d, 8) | exact |
| 171 | 0x4ca07c | (unique, 0x100001b0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4ca07c | (unique, 0xe300, 8) = ptradd((unique, 0x100001b0, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b0, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 173 | 0x4ca07c | (unique, 0x1000022d, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000022d, 8) | (unique, 0xe300, 8) | inferred |
| 174 | 0x4ca080 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000af, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000af, 2), (const, 0x0, 2) | inferred |
| 175 | 0x4ca080 | if ((unique, 0x30c00, 1)) goto (ram, 0x4ca08c, 1) |  | (ram, 0x4ca08c, 1), (unique, 0x30c00, 1) | inferred |
| 176 | 0x4ca080 | (unique, 0x100000ad, 2) = int_right((unique, 0x4a900, 2), (const, 0xc, 4)) | (unique, 0x100000ad, 2) | (unique, 0x4a900, 2), (const, 0xc, 4) | inferred |
| 177 | 0x4ca080 | (unique, 0x100000af, 2) = int_and((unique, 0x100000ad, 2), (const, 0x1, 2)) | (unique, 0x100000af, 2) | (unique, 0x100000ad, 2), (const, 0x1, 2) | inferred |
| 178 | 0x4ca084 | (unique, 0x74c00, 2) = int_and((unique, 0x4a900, 2), (const, 0xbfff, 2)) | (unique, 0x74c00, 2) | (unique, 0x4a900, 2), (const, 0xbfff, 2) | inferred |
| 179 | 0x4ca088 | *((unique, 0x10000235, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000235, 8), (unique, 0x74c00, 2) | exact |
| 180 | 0x4ca088 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0xb4, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0xb4, 4) | inferred |
| 181 | 0x4ca088 | (ram, 0xa81f78, 8) = indirect((ram, 0xa81f78, 8), (const, 0xb4, 4)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (const, 0xb4, 4) | inferred |
| 182 | 0x4ca088 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xb4, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xb4, 4) | inferred |
| 183 | 0x4ca088 | (ram, 0xa82088, 4) = indirect((ram, 0xa82088, 4), (const, 0xb4, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (const, 0xb4, 4) | inferred |
| 184 | 0x4ca088 | (ram, 0xa8208c, 4) = indirect((ram, 0xa8208c, 4), (const, 0xb4, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (const, 0xb4, 4) | inferred |
| 185 | 0x4ca088 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0xb4, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0xb4, 4) | inferred |
| 186 | 0x4ca088 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0xb4, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0xb4, 4) | inferred |
| 187 | 0x4ca088 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 188 | 0x4ca088 | (unique, 0xe300, 8) = ptradd((unique, 0x100001c0, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c0, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 189 | 0x4ca088 | (unique, 0x10000235, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000235, 8) | (unique, 0xe300, 8) | inferred |
| 190 | 0x4ca08c | (unique, 0x31300, 1) = int_equal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 191 | 0x4ca08c | if ((unique, 0x31300, 1)) goto (ram, 0x4ca050, 1) |  | (ram, 0x4ca050, 1), (unique, 0x31300, 1) | inferred |
| 192 | 0x4ca08c | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0... | inferred |
| 193 | 0x4ca08c | (ram, 0xa81f78, 8) = phi((ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0... | inferred |
| 194 | 0x4ca08c | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0... | inferred |
| 195 | 0x4ca08c | (ram, 0xa82088, 4) = phi((ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0... | inferred |
| 196 | 0x4ca08c | (ram, 0xa8208c, 4) = phi((ram, 0xa8208c, 4), (ram, 0xa8208c, 4), (ram, 0xa8208c, 4), (ram, 0xa8208c, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (ram, 0xa8208c, 4), (ram, 0xa8208c, 4), (ram, 0... | inferred |
| 197 | 0x4ca08c | (ram, 0xa82090, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0... | inferred |
| 198 | 0x4ca08c | (ram, 0xa82095, 1) = phi((ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa82095, 1)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0... | inferred |
| 199 | 0x4ca09c | (ram, 0xa82095, 1) = copy((const, 0x0, 1)) | (ram, 0xa82095, 1) | (const, 0x0, 1) | inferred |
| 200 | 0x4ca0a0 | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 201 | 0x4ca0a0 | (ram, 0xa81f78, 8) = phi((ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8) | inferred |
| 202 | 0x4ca0a0 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 203 | 0x4ca0a0 | (ram, 0xa82088, 4) = phi((ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4) | inferred |
| 204 | 0x4ca0a0 | (ram, 0xa8208c, 4) = phi((ram, 0xa8208c, 4), (ram, 0xa8208c, 4), (ram, 0xa8208c, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (ram, 0xa8208c, 4), (ram, 0xa8208c, 4) | inferred |
| 205 | 0x4ca0a0 | (ram, 0xa82090, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4) | inferred |
| 206 | 0x4ca0a0 | (ram, 0xa82095, 1) = phi((ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa82095, 1)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa82095, 1) | inferred |
| 207 | 0x4ca0a0 | (unique, 0x100001e0, 4) = copy((ram, 0xa8208c, 4)) | (unique, 0x100001e0, 4) | (ram, 0xa8208c, 4) | inferred |
| 208 | 0x4ca0ac | (unique, 0x31600, 1) = int_notequal((ram, 0xa81f78, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa81f78, 8), (const, 0x0, 8) | inferred |
| 209 | 0x4ca0ac | if ((unique, 0x31600, 1)) goto (ram, 0x4ca108, 1) |  | (ram, 0x4ca108, 1), (unique, 0x31600, 1) | inferred |
| 210 | 0x4ca0bc | (unique, 0x78c00, 4) = (ram, 0xa82088, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa82088, 4), (const, 0xffffffff, 4) | exact |
| 211 | 0x4ca0c4 | (unique, 0x31500, 1) = int_notequal((ram, 0xa82088, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xa82088, 4), (const, 0x0, 4) | inferred |
| 212 | 0x4ca0c4 | if ((unique, 0x31500, 1)) goto (ram, 0x4ca0f8, 1) |  | (ram, 0x4ca0f8, 1), (unique, 0x31500, 1) | inferred |
| 213 | 0x4ca0c4 | (unique, 0x100001f4, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x100001f4, 4) | (unique, 0x78c00, 4) | inferred |
| 214 | 0x4ca0dc | (unique, 0xb700, 8) = int_sext((unique, 0x78c00, 4)) | (unique, 0xb700, 8) | (unique, 0x78c00, 4) | inferred |
| 215 | 0x4ca0dc | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0xa81f88, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0xa81f88, 8) | inferred |
| 216 | 0x4ca0dc | (unique, 0x22800, 8) = ptradd((unique, 0x100000d0, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x100000d0, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 217 | 0x4ca0dc | (unique, 0x100001e4, 8) = copy((unique, 0x22800, 8)) | (unique, 0x100001e4, 8) | (unique, 0x22800, 8) | inferred |
| 218 | 0x4ca0e0 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 219 | 0x4ca0e0 | (register, 0x4060, 8) = phi((unique, 0x100001e4, 8), (unique, 0x100001ec, 8)) | (register, 0x4060, 8) | (unique, 0x100001e4, 8), (unique, 0x100001ec, 8) | inferred |
| 220 | 0x4ca0e0 | (register, 0x4050, 4) = phi((ram, 0xa82088, 4), (unique, 0x78c00, 4)) | (register, 0x4050, 4) | (ram, 0xa82088, 4), (unique, 0x78c00, 4) | inferred |
| 221 | 0x4ca0e0 | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 222 | 0x4ca0e0 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 223 | 0x4ca0e0 | (ram, 0xa8208c, 4) = phi((ram, 0xa8208c, 4), (ram, 0xa8208c, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (ram, 0xa8208c, 4) | inferred |
| 224 | 0x4ca0e0 | (ram, 0xa82095, 1) = phi((ram, 0xa82095, 1), (ram, 0xa82095, 1)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (ram, 0xa82095, 1) | inferred |
| 225 | 0x4ca0e0 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 226 | 0x4ca0e4 | (unique, 0x78c00, 4) = (register, 0x4050, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0xffffffff, 4) | exact |
| 227 | 0x4ca0e8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 228 | 0x4ca0e8 | (unique, 0x74700, 1) = subpiece((unique, 0x100001e0, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100001e0, 4), (const, 0x0, 4) | inferred |
| 229 | 0x4ca0e8 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0xe5, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0xe5, 4) | inferred |
| 230 | 0x4ca0e8 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xe5, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xe5, 4) | inferred |
| 231 | 0x4ca0e8 | (ram, 0xa8208c, 4) = indirect((ram, 0xa8208c, 4), (const, 0xe5, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (const, 0xe5, 4) | inferred |
| 232 | 0x4ca0e8 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0xe5, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0xe5, 4) | inferred |
| 233 | 0x4ca0e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4068, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (register, 0x4068, 8), (const, 0x4b, 8) | inferred |
| 234 | 0x4ca0ec | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 235 | 0x4ca0ec | if ((unique, 0x31300, 1)) goto (ram, 0x4ca0e0, 1) |  | (ram, 0x4ca0e0, 1), (unique, 0x31300, 1) | inferred |
| 236 | 0x4ca0ec | (unique, 0x100001ec, 8) = copy((register, 0x4060, 8)) | (unique, 0x100001ec, 8) | (register, 0x4060, 8) | inferred |
| 237 | 0x4ca0f4 | (ram, 0xa82088, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa82088, 4) | (const, 0xffffffff, 4) | inferred |
| 238 | 0x4ca0f4 | (unique, 0x100001f8, 4) = copy((ram, 0xa82088, 4)) | (unique, 0x100001f8, 4) | (ram, 0xa82088, 4) | inferred |
| 239 | 0x4ca0f8 | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 240 | 0x4ca0f8 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 241 | 0x4ca0f8 | (unique, 0x100001fc, 4) = phi((unique, 0x100001f4, 4), (unique, 0x100001f8, 4)) | (unique, 0x100001fc, 4) | (unique, 0x100001f4, 4), (unique, 0x100001f8, 4) | inferred |
| 242 | 0x4ca0f8 | (ram, 0xa8208c, 4) = phi((ram, 0xa8208c, 4), (ram, 0xa8208c, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (ram, 0xa8208c, 4) | inferred |
| 243 | 0x4ca0f8 | (ram, 0xa82095, 1) = phi((ram, 0xa82095, 1), (ram, 0xa82095, 1)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (ram, 0xa82095, 1) | inferred |
| 244 | 0x4ca0f8 | (ram, 0xa82088, 4) = copy((unique, 0x100001fc, 4)) | (ram, 0xa82088, 4) | (unique, 0x100001fc, 4) | inferred |
| 245 | 0x4ca100 | (ram, 0xa81f78, 8) = copy((const, 0x0, 8)) | (ram, 0xa81f78, 8) | (const, 0x0, 8) | inferred |
| 246 | 0x4ca104 | (ram, 0xa82090, 4) = copy((const, 0x0, 4)) | (ram, 0xa82090, 4) | (const, 0x0, 4) | inferred |
| 247 | 0x4ca108 | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 248 | 0x4ca108 | (ram, 0xa81f78, 8) = phi((ram, 0xa81f78, 8), (ram, 0xa81f78, 8)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (ram, 0xa81f78, 8) | inferred |
| 249 | 0x4ca108 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 250 | 0x4ca108 | (ram, 0xa82088, 4) = phi((ram, 0xa82088, 4), (ram, 0xa82088, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (ram, 0xa82088, 4) | inferred |
| 251 | 0x4ca108 | (ram, 0xa8208c, 4) = phi((ram, 0xa8208c, 4), (ram, 0xa8208c, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (ram, 0xa8208c, 4) | inferred |
| 252 | 0x4ca108 | (ram, 0xa82090, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4) | inferred |
| 253 | 0x4ca108 | (ram, 0xa82095, 1) = phi((ram, 0xa82095, 1), (ram, 0xa82095, 1)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (ram, 0xa82095, 1) | inferred |
| 254 | 0x4ca124 | (ram, 0xa82094, 1) = copy((const, 0x0, 1)) | (ram, 0xa82094, 1) | (const, 0x0, 1) | inferred |
| 255 | 0x4ca128 | (ram, 0xa820b8, 4) = copy((const, 0x0, 4)) | (ram, 0xa820b8, 4) | (const, 0x0, 4) | inferred |
| 256 | 0x4ca130 | return  |  | (const, 0x0, 8) | inferred |
| 257 | 0x4ca130 | (ram, 0xa81f70, 8) = copy((ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8) | inferred |
| 258 | 0x4ca130 | (ram, 0xa81f78, 8) = copy((ram, 0xa81f78, 8)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8) | inferred |
| 259 | 0x4ca130 | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |
| 260 | 0x4ca130 | (ram, 0xa82088, 4) = copy((ram, 0xa82088, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4) | inferred |
| 261 | 0x4ca130 | (ram, 0xa8208c, 4) = copy((ram, 0xa8208c, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4) | inferred |
| 262 | 0x4ca130 | (ram, 0xa82090, 4) = copy((ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4) | inferred |
| 263 | 0x4ca130 | (ram, 0xa82094, 1) = copy((ram, 0xa82094, 1)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1) | inferred |
| 264 | 0x4ca130 | (ram, 0xa82095, 1) = copy((ram, 0xa82095, 1)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1) | inferred |
| 265 | 0x4ca130 | (ram, 0xa820b8, 4) = copy((ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x4c9f40\n0x4c9f64"]
    BB1["Block 1\n0x4ca094\n0x4ca09c"]
    BB2["Block 2\n0x4c9f68\n0x4c9f80"]
    BB3["Block 3\n0x4c9fe0\n0x4c9fe8"]
    BB4["Block 4\n0x4c9fec\n0x4c9ff8"]
    BB5["Block 5\n0x4c9ffc\n0x4ca008"]
    BB6["Block 6\n0x4c9f84\n0x4c9f90"]
    BB7["Block 7\n0x4c9f94\n0x4c9fd4"]
    BB8["Block 8\n0x4c9fd8\n0x4c9fdc"]
    BB9["Block 9\n0x4ca00c\n0x4ca01c"]
    BB10["Block 10\n0x4ca020\n0x4ca030"]
    BB11["Block 11\n0x4ca034\n0x4ca04c"]
    BB12["Block 12\n0x4ca060\n0x4ca068"]
    BB13["Block 13\n0x4ca06c\n0x4ca078"]
    BB14["Block 14\n0x4ca07c\n0x4ca080"]
    BB15["Block 15\n0x4ca084\n0x4ca088"]
    BB16["Block 16\n0x4ca08c\n0x4ca08c"]
    BB17["Block 17\n0x4ca050\n0x4ca05c"]
    BB18["Block 18\n0x4ca0a0\n0x4ca0ac"]
    BB19["Block 19\n0x4ca0b0\n0x4ca0c4"]
    BB20["Block 20\n0x4ca0c8\n0x4ca0dc"]
    BB21["Block 21\n0x4ca0e0\n0x4ca0ec"]
    BB22["Block 22\n0x4ca0f0\n0x4ca0f4"]
    BB23["Block 23\n0x4ca0f8\n0x4ca104"]
    BB24["Block 24\n0x4ca108\n0x4ca130"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB18
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB3
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB12
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c9f40 | 0x4c9f64 | 0 | 2 |
| 1 | 0x4ca094 | 0x4ca09c | 1 | 1 |
| 2 | 0x4c9f68 | 0x4c9f80 | 1 | 1 |
| 3 | 0x4c9fe0 | 0x4c9fe8 | 2 | 2 |
| 4 | 0x4c9fec | 0x4c9ff8 | 1 | 2 |
| 5 | 0x4c9ffc | 0x4ca008 | 1 | 2 |
| 6 | 0x4c9f84 | 0x4c9f90 | 1 | 2 |
| 7 | 0x4c9f94 | 0x4c9fd4 | 1 | 2 |
| 8 | 0x4c9fd8 | 0x4c9fdc | 1 | 1 |
| 9 | 0x4ca00c | 0x4ca01c | 6 | 2 |
| 10 | 0x4ca020 | 0x4ca030 | 1 | 2 |
| 11 | 0x4ca034 | 0x4ca04c | 1 | 1 |
| 12 | 0x4ca060 | 0x4ca068 | 2 | 2 |
| 13 | 0x4ca06c | 0x4ca078 | 1 | 2 |
| 14 | 0x4ca07c | 0x4ca080 | 1 | 2 |
| 15 | 0x4ca084 | 0x4ca088 | 1 | 1 |
| 16 | 0x4ca08c | 0x4ca08c | 4 | 2 |
| 17 | 0x4ca050 | 0x4ca05c | 1 | 1 |
| 18 | 0x4ca0a0 | 0x4ca0ac | 3 | 2 |
| 19 | 0x4ca0b0 | 0x4ca0c4 | 1 | 2 |
| 20 | 0x4ca0c8 | 0x4ca0dc | 1 | 1 |
| 21 | 0x4ca0e0 | 0x4ca0ec | 2 | 2 |
| 22 | 0x4ca0f0 | 0x4ca0f4 | 1 | 1 |
| 23 | 0x4ca0f8 | 0x4ca104 | 2 | 1 |
| 24 | 0x4ca108 | 0x4ca130 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x4c9f40\n0x4c9f67"]
    BB1["Block 1\n0x4c9f68\n0x4c9f83"]
    BB2["Block 2\n0x4c9f84\n0x4c9f93"]
    BB3["Block 3\n0x4c9f94\n0x4c9fd7"]
    BB4["Block 4\n0x4c9fd8\n0x4c9fdf"]
    BB5["Block 5\n0x4c9fe0\n0x4c9feb"]
    BB6["Block 6\n0x4c9fec\n0x4c9ffb"]
    BB7["Block 7\n0x4c9ffc\n0x4ca00b"]
    BB8["Block 8\n0x4ca00c\n0x4ca01f"]
    BB9["Block 9\n0x4ca020\n0x4ca033"]
    BB10["Block 10\n0x4ca034\n0x4ca04f"]
    BB11["Block 11\n0x4ca050\n0x4ca05f"]
    BB12["Block 12\n0x4ca060\n0x4ca06b"]
    BB13["Block 13\n0x4ca06c\n0x4ca07b"]
    BB14["Block 14\n0x4ca07c\n0x4ca083"]
    BB15["Block 15\n0x4ca084\n0x4ca08b"]
    BB16["Block 16\n0x4ca08c\n0x4ca08f"]
    BB17["Block 17\n0x4ca090\n0x4ca093"]
    BB18["Block 18\n0x4ca094\n0x4ca09f"]
    BB19["Block 19\n0x4ca0a0\n0x4ca0af"]
    BB20["Block 20\n0x4ca0b0\n0x4ca0c7"]
    BB21["Block 21\n0x4ca0c8\n0x4ca0df"]
    BB22["Block 22\n0x4ca0e0\n0x4ca0ef"]
    BB23["Block 23\n0x4ca0f0\n0x4ca0f7"]
    BB24["Block 24\n0x4ca0f8\n0x4ca107"]
    BB25["Block 25\n0x4ca108\n0x4ca133"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB11
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c9f40 | 0x4c9f67 | 10 |
| 1 | 0x4c9f68 | 0x4c9f83 | 7 |
| 2 | 0x4c9f84 | 0x4c9f93 | 4 |
| 3 | 0x4c9f94 | 0x4c9fd7 | 17 |
| 4 | 0x4c9fd8 | 0x4c9fdf | 2 |
| 5 | 0x4c9fe0 | 0x4c9feb | 3 |
| 6 | 0x4c9fec | 0x4c9ffb | 4 |
| 7 | 0x4c9ffc | 0x4ca00b | 4 |
| 8 | 0x4ca00c | 0x4ca01f | 5 |
| 9 | 0x4ca020 | 0x4ca033 | 5 |
| 10 | 0x4ca034 | 0x4ca04f | 7 |
| 11 | 0x4ca050 | 0x4ca05f | 4 |
| 12 | 0x4ca060 | 0x4ca06b | 3 |
| 13 | 0x4ca06c | 0x4ca07b | 4 |
| 14 | 0x4ca07c | 0x4ca083 | 2 |
| 15 | 0x4ca084 | 0x4ca08b | 2 |
| 16 | 0x4ca08c | 0x4ca08f | 1 |
| 17 | 0x4ca090 | 0x4ca093 | 1 |
| 18 | 0x4ca094 | 0x4ca09f | 3 |
| 19 | 0x4ca0a0 | 0x4ca0af | 4 |
| 20 | 0x4ca0b0 | 0x4ca0c7 | 6 |
| 21 | 0x4ca0c8 | 0x4ca0df | 6 |
| 22 | 0x4ca0e0 | 0x4ca0ef | 4 |
| 23 | 0x4ca0f0 | 0x4ca0f7 | 2 |
| 24 | 0x4ca0f8 | 0x4ca107 | 4 |
| 25 | 0x4ca108 | 0x4ca133 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 3 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 12 | 16 |
| 16 | 17 |
| 0 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 19 | 23 |
| 18 | 24 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3226e0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000209, 8) |
| global_write | addr: (unique, 0x10000235, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ShutdownForRestart["ShutdownForRestart"]
    ShutdownForRestart_caller["ShutdownForRestart"]
    ShutdownForRestart_caller --> ShutdownForRestart
    DeleteItem_callee["DeleteItem"]
    ShutdownForRestart -->|"call"| DeleteItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShutdownForRestart` | `CEntryExitManager` | `0x31b6c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteItem` | `CQuadTreeNode` | `0x3226e0` | `0x4c9fa8` | No | Yes | DeleteItem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ec10` | — | — | DATA | No | Yes |
| `0x31b6cc` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | COMPUTED_CALL | Yes | Yes |
| `0x871ba0` | — | — | INDIRECTION | No | Yes |
| `0x8b4cc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CEntryExitManager::ShutdownForRestart | CEntryExitManager | WRITE | Yes | Yes |

## Class Context: `CEntryExitManager`

```mermaid
classDiagram
    class CEntryExitManager {
        undefined ?
        Update()
        ShutdownForRestart()
        SetEntryExitFlag()
        Shutdown()
        AddOne()
    }
    note "No inheritance relations found"
```

