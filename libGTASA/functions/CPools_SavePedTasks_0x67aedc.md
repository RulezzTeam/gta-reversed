# Function: `SavePedTasks`

> **Qualified Name:** `CPools::SavePedTasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67aedc` |
| **Signature** | `bool SavePedTasks(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CPools` |
| **Class** | `CPools` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 138 |
| **Body Range** | `0x67aedc` .. `0x67b103` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:1959
DWARF DIE: ceb2ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67aedc
 * Qualified namespace: CPools
 * Class / struct (namespace): CPools
 * Signature: bool SavePedTasks(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Save @ 0x31fdf0 | CTaskSequences
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GetPedRef @ 0x319db0 | CPools
 * CALLEE: Save @ 0x677574 | CPedIntelligence
 * TYPE: short * | short
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 * TYPE: int32 * | int32
 * TYPE: int * | int
 * TYPE: StorageType * | StorageType
 * TYPE: ulong | ulong
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:1959
   DWARF DIE: ceb2ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPools::SavePedTasks(void)

{
  uint8 *puVar1;
  CPed *pPed;
  uint uVar2;
  uint8 uVar3;
  short sVar4;
  bool bVar5;
  int32 iVar6;
  short *pData;
  int *pData_00;
  int32 *pData_01;
  uint8 *puVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  StorageType *pauVar11;
  
                    /* Unresolved local var: int NumOfPeds@[???]
                       Unresolved local var: UInt32 NoOfSlots@[???]
                       Unresolved local var: CPed * pPed@[???] */
  CTaskSequences::Save();
  bVar5 = UseDataFence;
  uVar2 = ms_pPedPool->m_nSize;
                    /* Begin: lexical_block_1
                       Unresolved local var: int SlotNo@[???] */
  if (uVar2 == 0) {
    iVar10 = 0;
  }
  else {
    puVar7 = ms_pPedPool->m_aFlags;
    iVar10 = 0;
    lVar8 = 0x720;
    uVar9 = (ulong)uVar2;
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CPed * pPed@[???]
                       Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
      if (((-1 < (char)*puVar7) &&
          (puVar1 = *ms_pPedPool->m_aStorage + lVar8, puVar1 != (uint8 *)0x720)) &&
         ((((uint)*(undefined8 *)(puVar1 + -0x19c) >> 8 & 1) == 0 ||
          ((*(int *)puVar1 == 0 || (IsMissionSave != false)))))) {
        iVar10 = iVar10 + (uint)(*(int *)puVar1 == 0 || IsMissionSave != false);
      }
      lVar8 = lVar8 + 0x9c8;
      uVar9 = uVar9 - 1;
      puVar7 = puVar7 + 1;
    } while (uVar9 != 0);
  }
  if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
    UseDataFence = false;
    sVar4 = (short)currentSaveFenceCount + DataFence;
    currentSaveFenceCount = currentSaveFenceCount + 1;
    pData = malloc(2);
    *pData = sVar4;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,2);
    free(pData);
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar5;
  pData_00 = malloc(4);
  *pData_00 = iVar10;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,4);
  free(pData_00);
  if (uVar2 != 0) {
    lVar8 = 0;
    uVar9 = 0;
    do {
                    /* Begin: lexical_block_4
                       Unresolved local var: int SlotNo@[???] */
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
      if (-1 < (char)ms_pPedPool->m_aFlags[uVar9]) {
        pauVar11 = ms_pPedPool->m_aStorage;
        pPed = (CPed *)(*pauVar11 + lVar8);
        if ((pPed != (CPed *)0x0) &&
           ((((((uint)*(undefined8 *)&pPed->m_nPedFlags >> 8 & 1) == 0 && (pPed->m_nPedType == 0))
             || (pPed->m_nPedType == 0)) || (IsMissionSave != false)))) {
                    /* Begin: lexical_block_4_1 - Disjoint
                       Unresolved local var: int IndexNo@[???] */
          iVar6 = GetPedRef(pPed);
                    /* Begin: inline UInt8 GetCharCreatedBy(CPed * this) */
          uVar3 = (*pauVar11)[lVar8 + 0x548];
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
          pData_01 = malloc(4);
          if (uVar3 == '\x02') {
            *pData_01 = iVar6;
            CGenericGameStorage::_SaveDataToWorkBuffer(pData_01,4);
            free(pData_01);
                    /* Begin: lexical_block_4_1_3
                       Unresolved local var: UInt8 saveTask@[???]
                       Unresolved local var: CPedIntelligence * pedInt@[???]
                       Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
            if (((*pauVar11)[lVar8 + 0x548] == '\x02') &&
               (*(CPedIntelligence **)(*pauVar11 + lVar8 + 0x538) != (CPedIntelligence *)0x0)) {
              CPedIntelligence::Save(*(CPedIntelligence **)(*pauVar11 + lVar8 + 0x538));
            }
          }
          else {
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
            *pData_01 = -1;
            CGenericGameStorage::_SaveDataToWorkBuffer(pData_01,4);
            free(pData_01);
          }
        }
      }
      uVar9 = uVar9 + 1;
      lVar8 = lVar8 + 0x9c8;
    } while (uVar2 != uVar9);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67aef8` | **CALL** | `` | `(ram, 0x31fdf0, 8)` | Direct function call |
| 1 | `0x67aef8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x67aef8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x67aef8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x67aef8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x67aef8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x67aef8` | **COPY** | `(unique, 0x10000171, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 7 | `0x67af08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x67af08` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x67af08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x67af0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x67af0c` | **CBRANCH** | `` | `(ram, 0x67af88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x67af14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x67af14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x67af1c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x67af20` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x720, 8)` | Direct copy/assignment of a value |
| 16 | `0x67af28` | **COPY** | `(unique, 0x10000172, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 17 | `0x67af2c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 18 | `0x67af2c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x67af2c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x67af2c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000172, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x67af2c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x67af30` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000017f, 1)` | Signed integer less-than (<) |
| 23 | `0x67af30` | **CBRANCH** | `` | `(ram, 0x67af74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x67af30` | **CAST** | `(unique, 0x1000017f, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 25 | `0x67af34` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8)` | Load value from memory address |
| 26 | `0x67af34` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x67af38` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x67af38` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000109, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x67af3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x720, 8)` | Integer inequality comparison (!=) |
| 30 | `0x67af40` | **CBRANCH** | `` | `(ram, 0x67af74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x67af44` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffe64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x67af48` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x10000180, 8)` | Load value from memory address |
| 33 | `0x67af48` | **CAST** | `(unique, 0x10000180, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 34 | `0x67af4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000188, 8)` | Load value from memory address |
| 35 | `0x67af4c` | **CAST** | `(unique, 0x10000188, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 36 | `0x67af50` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4070, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x67af50` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 38 | `0x67af50` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39 | `0x67af50` | **CBRANCH** | `` | `(ram, 0x67af5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x67af50` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x67af54` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x67af54` | **CBRANCH** | `` | `(ram, 0x67af5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x67af58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd885f5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 44 | `0x67af58` | **CBRANCH** | `` | `(ram, 0x67af74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x67af5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd885f5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x67af64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x67af6c` | **INT_ZEXT** | `(unique, 0x5a100, 4)` | `(unique, 0x100000b2, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x67af6c` | **BOOL_OR** | `(unique, 0x100000b2, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 49 | `0x67af70` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a0, 4), (unique, 0x5a100, 4)` | Integer addition |
| 50 | `0x67af74` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x9c8, 8)` | Integer addition |
| 51 | `0x67af74` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x67af78` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer subtraction |
| 53 | `0x67af7c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x67af80` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x67af80` | **CBRANCH** | `` | `(ram, 0x67af2c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 56 | `0x67af88` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x67af8c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x67af98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 59 | `0x67af98` | **CBRANCH** | `` | `(ram, 0x67afe8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x67afb4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 61 | `0x67afb8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 62 | `0x67afc4` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100000b7, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 63 | `0x67afc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 64 | `0x67afc8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x67afc8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x67afc8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x67afc8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x67afc8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x1000017b, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x67afc8` | **COPY** | `(unique, 0x1000017b, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 70 | `0x67afd4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 71 | `0x67afd4` | **SUBPIECE** | `(unique, 0x100000b7, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x67afd4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x67afd4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x67afd4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x67afd4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x67afd4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x67afd8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 78 | `0x67afd8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x67afd8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x67afd8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x67afd8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x67afd8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x67afe0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 84 | `0x67afe0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x67afe0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x67afe0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x67afe0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x67afe0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x67afe8` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x67afe8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x67afe8` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x67afe8` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x67afec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 94 | `0x67afec` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x67afec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x67afec` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x67afec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000017a, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x67afec` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x67afec` | **COPY** | `(unique, 0x1000017a, 1)` | `(unique, 0x10000171, 1)` | Direct copy/assignment of a value |
| 100 | `0x67aff8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 101 | `0x67aff8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x67aff8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x67aff8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x67aff8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x67aff8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x67affc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 107 | `0x67affc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x67affc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x67affc` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x67affc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x67affc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x67b004` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 113 | `0x67b004` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x67b004` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x67b004` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x67b004` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x67b004` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x67b008` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 119 | `0x67b008` | **CBRANCH** | `` | `(ram, 0x67b0e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 120 | `0x67b014` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 121 | `0x67b018` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 122 | `0x67b020` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x67b020` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x67b020` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x67b020` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x67b020` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x67b020` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x67b020` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x67b024` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x67b024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x67b028` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x67b028` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 133 | `0x67b02c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000190, 1)` | Signed integer less-than (<) |
| 134 | `0x67b02c` | **CBRANCH** | `` | `(ram, 0x67b0d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x67b02c` | **CAST** | `(unique, 0x10000190, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 136 | `0x67b030` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8)` | Load value from memory address |
| 137 | `0x67b030` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x67b034` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x67b034` | **PTRADD** | `(unique, 0x10000191, 8)` | `(unique, 0x10000119, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x67b034` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000191, 8)` | Type cast without changing bit representation |
| 141 | `0x67b038` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 142 | `0x67b038` | **CBRANCH** | `` | `(ram, 0x67b0d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 143 | `0x67b03c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x67b040` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000199, 8)` | Load value from memory address |
| 145 | `0x67b040` | **CAST** | `(unique, 0x10000199, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 146 | `0x67b044` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x67b044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x67b048` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 149 | `0x67b048` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 150 | `0x67b048` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 151 | `0x67b048` | **CBRANCH** | `` | `(ram, 0x67b0ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 152 | `0x67b048` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x67b04c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 154 | `0x67b04c` | **CBRANCH** | `` | `(ram, 0x67b0ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 155 | `0x67b050` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319db0, 8), (unique, 0x24100, 8)` | Direct function call |
| 156 | `0x67b050` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x67b050` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x67b050` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x67b050` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x67b050` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x67b058` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 162 | `0x67b058` | **INT_ADD** | `(unique, 0x10000129, 8)` | `(register, 0x40b8, 8), (const, 0x548, 8)` | Integer addition |
| 163 | `0x67b058` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x67b058` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000139, 8), (unique, 0x10000129, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x67b064` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 166 | `0x67b064` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x67b064` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x67b064` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x67b064` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x67b064` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x67b068` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 172 | `0x67b070` | **CBRANCH** | `` | `(ram, 0x67b0bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x67b07c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 174 | `0x67b07c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x67b07c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x67b07c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x67b07c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x67b07c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x67b080` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 180 | `0x67b080` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x67b080` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x67b080` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x67b080` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x67b080` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x67b088` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 186 | `0x67b088` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x67b088` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x67b088` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x67b088` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x67b088` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x67b08c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 192 | `0x67b08c` | **INT_ADD** | `(unique, 0x10000131, 8)` | `(register, 0x40b8, 8), (const, 0x548, 8)` | Integer addition |
| 193 | `0x67b08c` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x67b08c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000149, 8), (unique, 0x10000131, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x67b090` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 196 | `0x67b094` | **CBRANCH** | `` | `(ram, 0x67b0d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x67b09c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8)` | Load value from memory address |
| 198 | `0x67b09c` | **INT_ADD** | `(unique, 0x10000159, 8)` | `(register, 0x40b8, 8), (const, 0x538, 8)` | Integer addition |
| 199 | `0x67b09c` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x67b09c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000161, 8), (unique, 0x10000159, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x67b09c` | **CAST** | `(unique, 0x100001a1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 202 | `0x67b0a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 203 | `0x67b0a0` | **CBRANCH** | `` | `(ram, 0x67b0d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 204 | `0x67b0a4` | **CALL** | `` | `(ram, 0x677574, 8), (register, 0x4000, 8)` | Direct function call |
| 205 | `0x67b0a4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x67b0a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x67b0a4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x67b0a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x67b0a4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x67b0a8` | **BRANCH** | `` | `(ram, 0x67b0d4, 1)` | Unconditional jump to target address |
| 211 | `0x67b0ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 212 | `0x67b0ac` | **CBRANCH** | `` | `(ram, 0x67b050, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 213 | `0x67b0b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd885f5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 214 | `0x67b0b4` | **CBRANCH** | `` | `(ram, 0x67b0d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 215 | `0x67b0c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 216 | `0x67b0c4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x67b0c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x67b0c4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x67b0c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x67b0c4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x67b0c8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 222 | `0x67b0c8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x67b0c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x67b0c8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x67b0c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x67b0c8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x67b0d0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 228 | `0x67b0d0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x67b0d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x67b0d0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x67b0d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x67b0d0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x67b0d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 234 | `0x67b0d4` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x67b0d4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x67b0d4` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x67b0d4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x67b0d4` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x67b0d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 240 | `0x67b0dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x9c8, 8)` | Integer addition |
| 241 | `0x67b0e0` | **CBRANCH** | `` | `(ram, 0x67b020, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 242 | `0x67b0e4` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x67b0e4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x67b0e4` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x67b0e4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x67b0e4` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x67b100` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 248 | `0x67b100` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 249 | `0x67b100` | **COPY** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2)` | Direct copy/assignment of a value |
| 250 | `0x67b100` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 251 | `0x67b100` | **COPY** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1)` | Direct copy/assignment of a value |
| 252 | `0x67b100` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 253 | `0x67b100` | **COPY** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_OR | Boolean OR |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4000, 8) | ? | — | 202 | 212 | 10 |
| iVar6 | (register, 0x4000, 4) | ? | — | 282 | 313 | 31 |
| bVar5 | (unique, 0x10000171, 1) | ? | — | 1479 | 1481 | 2 |
| sVar4 | (unique, 0x74a00, 2) | ? | — | 197 | 207 | 10 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 145 | 965 | 820 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 367 | 1060 | 693 |
| lVar8 | (register, 0x4058, 8) | ? | — | 145 | 1467 | 1322 |
| lVar8 | (register, 0x4058, 8) | ? | — | 62 | 965 | 903 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 367 | 1476 | 1109 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 233 | 1060 | 827 |
| puVar7 | (unique, 0x23700, 8) | ? | — | 153 | 920 | 767 |
| puVar7 | (register, 0x4048, 8) | ? | — | 68 | 920 | 852 |
| puVar7 | (register, 0x4048, 8) | ? | — | 57 | 920 | 863 |
| pData_01 | (register, 0x4000, 8) | ? | — | 296 | 421 | 125 |
| pData_00 | (register, 0x4000, 8) | ? | — | 218 | 227 | 9 |
| pauVar11 | (register, 0x40d8, 8) | ? | — | 252 | 1477 | 1225 |
| iVar10 | (unique, 0x23d00, 4) | ? | — | 138 | 1082 | 944 |
| iVar10 | (register, 0x40a0, 4) | ? | — | 222 | 1083 | 861 |
| iVar10 | (register, 0x40a0, 4) | ? | — | 1083 | 1084 | 1 |
| iVar10 | (register, 0x40a0, 4) | ? | — | 138 | 1082 | 944 |
| iVar10 | (register, 0x40a0, 4) | ? | — | 1080 | 1081 | 1 |
| iVar10 | (register, 0x40a0, 4) | ? | — | 1081 | 1083 | 2 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 351 | 1064 | 713 |
| uVar9 | (unique, 0x10000172, 8) | ? | — | 985 | 1480 | 495 |
| uVar9 | (register, 0x4060, 8) | ? | — | 149 | 985 | 836 |
| uVar9 | (register, 0x4060, 8) | ? | — | 149 | 985 | 836 |
| uVar9 | (register, 0x40c0, 8) | ? | — | 243 | 1064 | 821 |
| uVar9 | (register, 0x40c0, 8) | ? | — | 234 | 1064 | 830 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 291 | 302 | 11 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 51 | 228 | 177 |
| pPed | (unique, 0x24100, 8) | ? | — | 260 | 1487 | 1227 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 89 | 1485 | 1396 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar8 | (register, 0x4058, 8) | 0x67af2c | PTRADD@0x67af38, INT_ADD@0x67af74 |
| lVar8 | (register, 0x40b8, 8) | 0x67b020 | PTRADD@0x67b034, INT_ADD@0x67b058, INT_ADD@0x67b08c, INT_ADD@0x67b09c, INT_ADD@0x67b0dc |
| puVar7 | (register, 0x4048, 8) | 0x67af2c | LOAD@0x67af2c, PTRADD@0x67af7c |
| iVar10 | (register, 0x40a0, 4) | 0x67af8c | STORE@0x67aff8 |
| iVar10 | (register, 0x40a0, 4) | 0x67af2c | INT_ADD@0x67af70, MULTIEQUAL@0x67af74, MULTIEQUAL@0x67af74, MULTIEQUAL@0x67af74 |
| iVar10 | (register, 0x40a0, 4) | 0x67af74 | MULTIEQUAL@0x67af2c, MULTIEQUAL@0x67af8c |
| uVar9 | (register, 0x4060, 8) | 0x67af2c | INT_SUB@0x67af78 |
| uVar9 | (register, 0x40c0, 8) | 0x67b020 | PTRADD@0x67b028, INT_ADD@0x67b0d4 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 96

## Decompiler AST

Nodes: 536 | Edges: 535

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67aedc | — |
| block_1 | BlockNode | B1 | 0x67af88 | — |
| block_2 | BlockNode | B2 | 0x67af10 | — |
| block_3 | BlockNode | B3 | 0x67af2c | — |
| block_4 | BlockNode | B4 | 0x67af34 | — |
| block_5 | BlockNode | B5 | 0x67af44 | — |
| block_6 | BlockNode | B6 | 0x67af54 | — |
| block_7 | BlockNode | B7 | 0x67af58 | — |
| block_8 | BlockNode | B8 | 0x67af5c | — |
| block_9 | BlockNode | B9 | 0x67af74 | — |
| block_10 | BlockNode | B10 | 0x67af8c | — |
| block_11 | BlockNode | B11 | 0x67af9c | — |
| block_12 | BlockNode | B12 | 0x67afe8 | — |
| block_13 | BlockNode | B13 | 0x67b00c | — |
| block_14 | BlockNode | B14 | 0x67b020 | — |
| block_15 | BlockNode | B15 | 0x67b030 | — |
| block_16 | BlockNode | B16 | 0x67b03c | — |
| block_17 | BlockNode | B17 | 0x67b04c | — |
| block_18 | BlockNode | B18 | 0x67b0ac | — |
| block_19 | BlockNode | B19 | 0x67b0b0 | — |
| block_20 | BlockNode | B20 | 0x67b050 | — |
| block_21 | BlockNode | B21 | 0x67b0bc | — |
| block_22 | BlockNode | B22 | 0x67b074 | — |
| block_23 | BlockNode | B23 | 0x67b098 | — |
| block_24 | BlockNode | B24 | 0x67b0a4 | — |
| block_25 | BlockNode | B25 | 0x67b0d4 | — |
| block_26 | BlockNode | B26 | 0x67b0e4 | — |
| stmt_0 | StmtNode | call | 0x67aef8 | 0 |
| expr_1 | ExprNode | None (ram, 0x31fdf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x67aef8 | 1 |
| expr_3 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x2c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x67aef8 | 2 |
| expr_5 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x2c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x67aef8 | 3 |
| expr_7 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x2c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x67aef8 | 4 |
| expr_9 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x67aef8 | 5 |
| expr_11 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x2c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x67aef8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000171, 1) (ram, 0xd88608, 1) | — | — |
| stmt_14 | StmtNode | load | 0x67af08 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x67af08 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x67af08 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x67af0c | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x67af0c | 11 |
| expr_23 | ExprNode | None (ram, 0x67af88, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x67af14 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x67af14 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x67af1c | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x67af20 | 15 |
| expr_31 | ExprNode | (register, 0x4058, 8) (const, 0x720, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x67af28 | 16 |
| expr_33 | ExprNode | (unique, 0x10000172, 8) (register, 0x40b0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x67af2c | 17 |
| expr_35 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x67af2c | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x67af2c | 19 |
| expr_39 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x67af2c | 20 |
| expr_41 | ExprNode | (register, 0x4060, 8) (unique, 0x10000172, 8), (register, 0x4060, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x67af2c | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x67af30 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000017f, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x67af30 | 23 |
| expr_47 | ExprNode | None (ram, 0x67af74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x67af30 | 24 |
| expr_49 | ExprNode | (unique, 0x1000017f, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_50 | StmtNode | load | 0x67af34 | 25 |
| expr_51 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x100000d5, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x67af34 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d5, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x67af38 | 27 |
| expr_55 | ExprNode | (unique, 0x10000109, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x67af38 | 28 |
| expr_57 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000109, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_58 | StmtNode | assignment | 0x67af3c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0x720, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x67af40 | 30 |
| expr_61 | ExprNode | None (ram, 0x67af74, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x67af44 | 31 |
| expr_63 | ExprNode | (register, 0x4070, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffe64, 8), (... | — | — |
| stmt_64 | StmtNode | load | 0x67af48 | 32 |
| expr_65 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x10000180, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x67af48 | 33 |
| expr_67 | ExprNode | (unique, 0x10000180, 8) (register, 0x4070, 8) | — | — |
| stmt_68 | StmtNode | load | 0x67af4c | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000188, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x67af4c | 35 |
| expr_71 | ExprNode | (unique, 0x10000188, 8) (unique, 0x24100, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x67af50 | 36 |
| expr_73 | ExprNode | (unique, 0x30900, 4) (register, 0x4070, 4), (const, 0x8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x67af50 | 37 |
| expr_75 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x67af50 | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x67af50 | 39 |
| expr_79 | ExprNode | None (ram, 0x67af5c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x67af50 | 40 |
| expr_81 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x67af54 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x67af54 | 42 |
| expr_85 | ExprNode | None (ram, 0x67af5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x67af58 | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (ram, 0xd885f5, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x67af58 | 44 |
| expr_89 | ExprNode | None (ram, 0x67af74, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x67af5c | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (ram, 0xd885f5, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x67af64 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x67af6c | 47 |
| expr_95 | ExprNode | (unique, 0x5a100, 4) (unique, 0x100000b2, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x67af6c | 48 |
| expr_97 | ExprNode | (unique, 0x100000b2, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x67af70 | 49 |
| expr_99 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a0, 4), (unique, 0x5a100, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x67af74 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x9c8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x67af74 | 51 |
| expr_103 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_104 | StmtNode | assignment | 0x67af78 | 52 |
| expr_105 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x67af7c | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x67af80 | 54 |
| expr_109 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x67af80 | 55 |
| expr_111 | ExprNode | None (ram, 0x67af2c, 1), (unique, 0x31400, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x67af88 | 56 |
| expr_113 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x67af8c | 57 |
| expr_115 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x67af98 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x67af98 | 59 |
| expr_119 | ExprNode | None (ram, 0x67afe8, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x67afb4 | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x67afb8 | 61 |
| expr_123 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x67afc4 | 62 |
| expr_125 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100000b7, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_126 | StmtNode | call | 0x67afc8 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x67afc8 | 64 |
| expr_129 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xca, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x67afc8 | 65 |
| expr_131 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xca, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x67afc8 | 66 |
| expr_133 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xca, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x67afc8 | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xca, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x67afc8 | 68 |
| expr_137 | ExprNode | (ram, 0xd88610, 4) (unique, 0x1000017b, 4), (const, 0xca, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x67afc8 | 69 |
| expr_139 | ExprNode | (unique, 0x1000017b, 4) (unique, 0x22f00, 4) | — | — |
| stmt_140 | StmtNode | store | 0x67afd4 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x67afd4 | 71 |
| expr_143 | ExprNode | (unique, 0x100000b7, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x67afd4 | 72 |
| expr_145 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xcf, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x67afd4 | 73 |
| expr_147 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xcf, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x67afd4 | 74 |
| expr_149 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xcf, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x67afd4 | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcf, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x67afd4 | 76 |
| expr_153 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xcf, 4) | — | — |
| stmt_154 | StmtNode | call | 0x67afd8 | 77 |
| expr_155 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x67afd8 | 78 |
| expr_157 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xd1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x67afd8 | 79 |
| expr_159 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xd1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x67afd8 | 80 |
| expr_161 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xd1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x67afd8 | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x67afd8 | 82 |
| expr_165 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xd1, 4) | — | — |
| stmt_166 | StmtNode | call | 0x67afe0 | 83 |
| expr_167 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x67afe0 | 84 |
| expr_169 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xd4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x67afe0 | 85 |
| expr_171 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xd4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x67afe0 | 86 |
| expr_173 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xd4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x67afe0 | 87 |
| expr_175 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x67afe0 | 88 |
| expr_177 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xd4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x67afe8 | 89 |
| expr_179 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x67afe8 | 90 |
| expr_181 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x67afe8 | 91 |
| expr_183 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x67afe8 | 92 |
| expr_185 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_186 | StmtNode | call | 0x67afec | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x67afec | 94 |
| expr_189 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xda, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x67afec | 95 |
| expr_191 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xda, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x67afec | 96 |
| expr_193 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xda, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x67afec | 97 |
| expr_195 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000017a, 1), (const, 0xda, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x67afec | 98 |
| expr_197 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xda, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x67afec | 99 |
| expr_199 | ExprNode | (unique, 0x1000017a, 1) (unique, 0x10000171, 1) | — | — |
| stmt_200 | StmtNode | store | 0x67aff8 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x67aff8 | 101 |
| expr_203 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xde, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x67aff8 | 102 |
| expr_205 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xde, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x67aff8 | 103 |
| expr_207 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xde, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x67aff8 | 104 |
| expr_209 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xde, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x67aff8 | 105 |
| expr_211 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xde, 4) | — | — |
| stmt_212 | StmtNode | call | 0x67affc | 106 |
| expr_213 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x67affc | 107 |
| expr_215 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xe0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x67affc | 108 |
| expr_217 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xe0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x67affc | 109 |
| expr_219 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xe0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x67affc | 110 |
| expr_221 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x67affc | 111 |
| expr_223 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xe0, 4) | — | — |
| stmt_224 | StmtNode | call | 0x67b004 | 112 |
| expr_225 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x67b004 | 113 |
| expr_227 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xe3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x67b004 | 114 |
| expr_229 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xe3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x67b004 | 115 |
| expr_231 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xe3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x67b004 | 116 |
| expr_233 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x67b004 | 117 |
| expr_235 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xe3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x67b008 | 118 |
| expr_237 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x67b008 | 119 |
| expr_239 | ExprNode | None (ram, 0x67b0e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x67b014 | 120 |
| expr_241 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x67b018 | 121 |
| expr_243 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x67b020 | 122 |
| expr_245 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x67b020 | 123 |
| expr_247 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x67b020 | 124 |
| expr_249 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x67b020 | 125 |
| expr_251 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x67b020 | 126 |
| expr_253 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x67b020 | 127 |
| expr_255 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x67b020 | 128 |
| expr_257 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_258 | StmtNode | load | 0x67b024 | 129 |
| expr_259 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x67b024 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x67b028 | 131 |
| expr_263 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x1... | — | — |
| stmt_264 | StmtNode | load | 0x67b028 | 132 |
| expr_265 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x67b02c | 133 |
| expr_267 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000190, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x67b02c | 134 |
| expr_269 | ExprNode | None (ram, 0x67b0d4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x67b02c | 135 |
| expr_271 | ExprNode | (unique, 0x10000190, 1) (unique, 0x4b700, 1) | — | — |
| stmt_272 | StmtNode | load | 0x67b030 | 136 |
| expr_273 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x100000ed, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x67b030 | 137 |
| expr_275 | ExprNode | (unique, 0x100000ed, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x67b034 | 138 |
| expr_277 | ExprNode | (unique, 0x10000119, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x67b034 | 139 |
| expr_279 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000119, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_280 | StmtNode | assignment | 0x67b034 | 140 |
| expr_281 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000191, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x67b038 | 141 |
| expr_283 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x67b038 | 142 |
| expr_285 | ExprNode | None (ram, 0x67b0d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x67b03c | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x584, 8) | — | — |
| stmt_288 | StmtNode | load | 0x67b040 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000199, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x67b040 | 145 |
| expr_291 | ExprNode | (unique, 0x10000199, 8) (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | load | 0x67b044 | 146 |
| expr_293 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x67b044 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x720, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x67b048 | 148 |
| expr_297 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x67b048 | 149 |
| expr_299 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x67b048 | 150 |
| expr_301 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x67b048 | 151 |
| expr_303 | ExprNode | None (ram, 0x67b0ac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x67b048 | 152 |
| expr_305 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x67b04c | 153 |
| expr_307 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x67b04c | 154 |
| expr_309 | ExprNode | None (ram, 0x67b0ac, 1), (unique, 0x31300, 1) | — | — |
| stmt_310 | StmtNode | call | 0x67b050 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 4) (ram, 0x319db0, 8), (unique, 0x24100, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x67b050 | 156 |
| expr_313 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x11a, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x67b050 | 157 |
| expr_315 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x11a, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x67b050 | 158 |
| expr_317 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x11a, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x67b050 | 159 |
| expr_319 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x11a, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x67b050 | 160 |
| expr_321 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x11a, 4) | — | — |
| stmt_322 | StmtNode | load | 0x67b058 | 161 |
| expr_323 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x67b058 | 162 |
| expr_325 | ExprNode | (unique, 0x10000129, 8) (register, 0x40b8, 8), (const, 0x548, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x67b058 | 163 |
| expr_327 | ExprNode | (unique, 0x10000139, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x67b058 | 164 |
| expr_329 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000139, 8), (unique, 0x10000129, 8), (const,... | — | — |
| stmt_330 | StmtNode | call | 0x67b064 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x67b064 | 166 |
| expr_333 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x128, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x67b064 | 167 |
| expr_335 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x128, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x67b064 | 168 |
| expr_337 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x128, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x67b064 | 169 |
| expr_339 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x128, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x67b064 | 170 |
| expr_341 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x128, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x67b068 | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x67b070 | 172 |
| expr_345 | ExprNode | None (ram, 0x67b0bc, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | store | 0x67b07c | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x67b07c | 174 |
| expr_349 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x139, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x67b07c | 175 |
| expr_351 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x139, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x67b07c | 176 |
| expr_353 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x139, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x67b07c | 177 |
| expr_355 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x139, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x67b07c | 178 |
| expr_357 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x139, 4) | — | — |
| stmt_358 | StmtNode | call | 0x67b080 | 179 |
| expr_359 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x67b080 | 180 |
| expr_361 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x13b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x67b080 | 181 |
| expr_363 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x13b, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x67b080 | 182 |
| expr_365 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x13b, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x67b080 | 183 |
| expr_367 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x13b, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x67b080 | 184 |
| expr_369 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x13b, 4) | — | — |
| stmt_370 | StmtNode | call | 0x67b088 | 185 |
| expr_371 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x67b088 | 186 |
| expr_373 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x13e, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x67b088 | 187 |
| expr_375 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x13e, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x67b088 | 188 |
| expr_377 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x13e, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x67b088 | 189 |
| expr_379 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x13e, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x67b088 | 190 |
| expr_381 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x13e, 4) | — | — |
| stmt_382 | StmtNode | load | 0x67b08c | 191 |
| expr_383 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x67b08c | 192 |
| expr_385 | ExprNode | (unique, 0x10000131, 8) (register, 0x40b8, 8), (const, 0x548, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x67b08c | 193 |
| expr_387 | ExprNode | (unique, 0x10000149, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x67b08c | 194 |
| expr_389 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000149, 8), (unique, 0x10000131, 8), (const,... | — | — |
| stmt_390 | StmtNode | assignment | 0x67b090 | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_392 | StmtNode | branch | 0x67b094 | 196 |
| expr_393 | ExprNode | None (ram, 0x67b0d4, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | load | 0x67b09c | 197 |
| expr_395 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001a1, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x67b09c | 198 |
| expr_397 | ExprNode | (unique, 0x10000159, 8) (register, 0x40b8, 8), (const, 0x538, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x67b09c | 199 |
| expr_399 | ExprNode | (unique, 0x10000161, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x67b09c | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000161, 8), (unique, 0x10000159, 8), (const,... | — | — |
| stmt_402 | StmtNode | assignment | 0x67b09c | 201 |
| expr_403 | ExprNode | (unique, 0x100001a1, 8) (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x67b0a0 | 202 |
| expr_405 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x67b0a0 | 203 |
| expr_407 | ExprNode | None (ram, 0x67b0d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_408 | StmtNode | call | 0x67b0a4 | 204 |
| expr_409 | ExprNode | None (ram, 0x677574, 8), (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x67b0a4 | 205 |
| expr_411 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x15a, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x67b0a4 | 206 |
| expr_413 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x15a, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x67b0a4 | 207 |
| expr_415 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x15a, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x67b0a4 | 208 |
| expr_417 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x15a, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x67b0a4 | 209 |
| expr_419 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x15a, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x67b0a8 | 210 |
| expr_421 | ExprNode | None (ram, 0x67b0d4, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x67b0ac | 211 |
| expr_423 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x67b0ac | 212 |
| expr_425 | ExprNode | None (ram, 0x67b050, 1), (unique, 0x31500, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x67b0b4 | 213 |
| expr_427 | ExprNode | (unique, 0x31500, 1) (ram, 0xd885f5, 1), (const, 0x0, 1) | — | — |
| stmt_428 | StmtNode | branch | 0x67b0b4 | 214 |
| expr_429 | ExprNode | None (ram, 0x67b0d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_430 | StmtNode | store | 0x67b0c4 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x67b0c4 | 216 |
| expr_433 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x1a0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x67b0c4 | 217 |
| expr_435 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x1a0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x67b0c4 | 218 |
| expr_437 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x1a0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x67b0c4 | 219 |
| expr_439 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1a0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x67b0c4 | 220 |
| expr_441 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x1a0, 4) | — | — |
| stmt_442 | StmtNode | call | 0x67b0c8 | 221 |
| expr_443 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x67b0c8 | 222 |
| expr_445 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x1a2, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x67b0c8 | 223 |
| expr_447 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x1a2, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x67b0c8 | 224 |
| expr_449 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x1a2, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x67b0c8 | 225 |
| expr_451 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1a2, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x67b0c8 | 226 |
| expr_453 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x1a2, 4) | — | — |
| stmt_454 | StmtNode | call | 0x67b0d0 | 227 |
| expr_455 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x67b0d0 | 228 |
| expr_457 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x1a5, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x67b0d0 | 229 |
| expr_459 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x1a5, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x67b0d0 | 230 |
| expr_461 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x1a5, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x67b0d0 | 231 |
| expr_463 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1a5, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x67b0d0 | 232 |
| expr_465 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x1a5, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x67b0d4 | 233 |
| expr_467 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x67b0d4 | 234 |
| expr_469 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)... | — | — |
| stmt_470 | StmtNode | assignment | 0x67b0d4 | 235 |
| expr_471 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67aef8 | (ram, 0x31fdf0, 8)() |  | (ram, 0x31fdf0, 8) | inferred |
| 1 | 0x67aef8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x2c, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x2c, 4) | inferred |
| 2 | 0x67aef8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x2c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x2c, 4) | inferred |
| 3 | 0x67aef8 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x2c, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x2c, 4) | inferred |
| 4 | 0x67aef8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2c, 4) | inferred |
| 5 | 0x67aef8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x2c, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x2c, 4) | inferred |
| 6 | 0x67aef8 | (unique, 0x10000171, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000171, 1) | (ram, 0xd88608, 1) | inferred |
| 7 | 0x67af08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x67af08 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x67af08 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 10 | 0x67af0c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x67af0c | if ((unique, 0x31500, 1)) goto (ram, 0x67af88, 1) |  | (ram, 0x67af88, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x67af14 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x67af14 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 14 | 0x67af1c | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x67af20 | (register, 0x4058, 8) = copy((const, 0x720, 8)) | (register, 0x4058, 8) | (const, 0x720, 8) | inferred |
| 16 | 0x67af28 | (unique, 0x10000172, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000172, 8) | (register, 0x40b0, 8) | inferred |
| 17 | 0x67af2c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 18 | 0x67af2c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x67af2c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x67af2c | (register, 0x4060, 8) = phi((unique, 0x10000172, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x10000172, 8), (register, 0x4060, 8) | inferred |
| 21 | 0x67af2c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 22 | 0x67af30 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000017f, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000017f, 1) | inferred |
| 23 | 0x67af30 | if ((unique, 0x30c00, 1)) goto (ram, 0x67af74, 1) |  | (ram, 0x67af74, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x67af30 | (unique, 0x1000017f, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x1000017f, 1) | (unique, 0x4ab00, 1) | inferred |
| 25 | 0x67af34 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x100000d5, 8) | exact |
| 26 | 0x67af34 | (unique, 0x100000d5, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 27 | 0x67af38 | (unique, 0x10000109, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 28 | 0x67af38 | (unique, 0x24100, 8) = ptradd((unique, 0x10000109, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000109, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 29 | 0x67af3c | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0x720, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x720, 8) | inferred |
| 30 | 0x67af40 | if ((register, 0x108, 1)) goto (ram, 0x67af74, 1) |  | (ram, 0x67af74, 1), (register, 0x108, 1) | inferred |
| 31 | 0x67af44 | (register, 0x4070, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffe64, 8), (const, 0x1, 8)) | (register, 0x4070, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffe64, 8), (const, 0x1, 8) | inferred |
| 32 | 0x67af48 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x10000180, 8) | exact |
| 33 | 0x67af48 | (unique, 0x10000180, 8) = cast((register, 0x4070, 8)) | (unique, 0x10000180, 8) | (register, 0x4070, 8) | inferred |
| 34 | 0x67af4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000188, 8) | exact |
| 35 | 0x67af4c | (unique, 0x10000188, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000188, 8) | (unique, 0x24100, 8) | inferred |
| 36 | 0x67af50 | (unique, 0x30900, 4) = int_right((register, 0x4070, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4070, 4), (const, 0x8, 4) | inferred |
| 37 | 0x67af50 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 38 | 0x67af50 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 39 | 0x67af50 | if ((unique, 0x30c00, 1)) goto (ram, 0x67af5c, 1) |  | (ram, 0x67af5c, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x67af50 | (register, 0x4070, 4) = subpiece((register, 0x4070, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (register, 0x4070, 8), (const, 0x0, 4) | inferred |
| 41 | 0x67af54 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 42 | 0x67af54 | if ((unique, 0x31500, 1)) goto (ram, 0x67af5c, 1) |  | (ram, 0x67af5c, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x67af58 | (unique, 0x31500, 1) = int_notequal((ram, 0xd885f5, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd885f5, 1), (const, 0x0, 1) | inferred |
| 44 | 0x67af58 | if ((unique, 0x31500, 1)) goto (ram, 0x67af74, 1) |  | (ram, 0x67af74, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x67af5c | (register, 0x108, 1) = int_notequal((ram, 0xd885f5, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xd885f5, 1), (const, 0x0, 1) | inferred |
| 46 | 0x67af64 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 47 | 0x67af6c | (unique, 0x5a100, 4) = int_zext((unique, 0x100000b2, 1)) | (unique, 0x5a100, 4) | (unique, 0x100000b2, 1) | inferred |
| 48 | 0x67af6c | (unique, 0x100000b2, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000b2, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 49 | 0x67af70 | (unique, 0x23d00, 4) = (register, 0x40a0, 4) + (unique, 0x5a100, 4) | (unique, 0x23d00, 4) | (register, 0x40a0, 4), (unique, 0x5a100, 4) | exact |
| 50 | 0x67af74 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x9c8, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x9c8, 8) | exact |
| 51 | 0x67af74 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x23d00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 52 | 0x67af78 | (register, 0x4060, 8) = (register, 0x4060, 8) - (const, 0x1, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 53 | 0x67af7c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 54 | 0x67af80 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 55 | 0x67af80 | if ((unique, 0x31400, 1)) goto (ram, 0x67af2c, 1) |  | (ram, 0x67af2c, 1), (unique, 0x31400, 1) | inferred |
| 56 | 0x67af88 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x67af8c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 58 | 0x67af98 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 59 | 0x67af98 | if ((unique, 0x31500, 1)) goto (ram, 0x67afe8, 1) |  | (ram, 0x67afe8, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x67afb4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 61 | 0x67afb8 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 62 | 0x67afc4 | (unique, 0x74a00, 2) = (unique, 0x100000b7, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x100000b7, 2), (ram, 0x98bdbe, 2) | exact |
| 63 | 0x67afc8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 64 | 0x67afc8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xca, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xca, 4) | inferred |
| 65 | 0x67afc8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xca, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xca, 4) | inferred |
| 66 | 0x67afc8 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xca, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xca, 4) | inferred |
| 67 | 0x67afc8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xca, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xca, 4) | inferred |
| 68 | 0x67afc8 | (ram, 0xd88610, 4) = indirect((unique, 0x1000017b, 4), (const, 0xca, 4)) | (ram, 0xd88610, 4) | (unique, 0x1000017b, 4), (const, 0xca, 4) | inferred |
| 69 | 0x67afc8 | (unique, 0x1000017b, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000017b, 4) | (unique, 0x22f00, 4) | inferred |
| 70 | 0x67afd4 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 71 | 0x67afd4 | (unique, 0x100000b7, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x100000b7, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 72 | 0x67afd4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xcf, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xcf, 4) | inferred |
| 73 | 0x67afd4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xcf, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xcf, 4) | inferred |
| 74 | 0x67afd4 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xcf, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xcf, 4) | inferred |
| 75 | 0x67afd4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcf, 4) | inferred |
| 76 | 0x67afd4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xcf, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xcf, 4) | inferred |
| 77 | 0x67afd8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 78 | 0x67afd8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xd1, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xd1, 4) | inferred |
| 79 | 0x67afd8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xd1, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xd1, 4) | inferred |
| 80 | 0x67afd8 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xd1, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xd1, 4) | inferred |
| 81 | 0x67afd8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd1, 4) | inferred |
| 82 | 0x67afd8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xd1, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xd1, 4) | inferred |
| 83 | 0x67afe0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x67afe0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xd4, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xd4, 4) | inferred |
| 85 | 0x67afe0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xd4, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xd4, 4) | inferred |
| 86 | 0x67afe0 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xd4, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xd4, 4) | inferred |
| 87 | 0x67afe0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd4, 4) | inferred |
| 88 | 0x67afe0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xd4, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xd4, 4) | inferred |
| 89 | 0x67afe8 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 90 | 0x67afe8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 91 | 0x67afe8 | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | inferred |
| 92 | 0x67afe8 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 93 | 0x67afec | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 94 | 0x67afec | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xda, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xda, 4) | inferred |
| 95 | 0x67afec | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xda, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xda, 4) | inferred |
| 96 | 0x67afec | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xda, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xda, 4) | inferred |
| 97 | 0x67afec | (ram, 0xd88608, 1) = indirect((unique, 0x1000017a, 1), (const, 0xda, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000017a, 1), (const, 0xda, 4) | inferred |
| 98 | 0x67afec | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xda, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xda, 4) | inferred |
| 99 | 0x67afec | (unique, 0x1000017a, 1) = copy((unique, 0x10000171, 1)) | (unique, 0x1000017a, 1) | (unique, 0x10000171, 1) | inferred |
| 100 | 0x67aff8 | *((register, 0x4000, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4) | exact |
| 101 | 0x67aff8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xde, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xde, 4) | inferred |
| 102 | 0x67aff8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xde, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xde, 4) | inferred |
| 103 | 0x67aff8 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xde, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xde, 4) | inferred |
| 104 | 0x67aff8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xde, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xde, 4) | inferred |
| 105 | 0x67aff8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xde, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xde, 4) | inferred |
| 106 | 0x67affc | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 107 | 0x67affc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xe0, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xe0, 4) | inferred |
| 108 | 0x67affc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xe0, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xe0, 4) | inferred |
| 109 | 0x67affc | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xe0, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xe0, 4) | inferred |
| 110 | 0x67affc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe0, 4) | inferred |
| 111 | 0x67affc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xe0, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xe0, 4) | inferred |
| 112 | 0x67b004 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x67b004 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xe3, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xe3, 4) | inferred |
| 114 | 0x67b004 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xe3, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xe3, 4) | inferred |
| 115 | 0x67b004 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xe3, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xe3, 4) | inferred |
| 116 | 0x67b004 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe3, 4) | inferred |
| 117 | 0x67b004 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xe3, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xe3, 4) | inferred |
| 118 | 0x67b008 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 119 | 0x67b008 | if ((unique, 0x31500, 1)) goto (ram, 0x67b0e4, 1) |  | (ram, 0x67b0e4, 1), (unique, 0x31500, 1) | inferred |
| 120 | 0x67b014 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 121 | 0x67b018 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 122 | 0x67b020 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 123 | 0x67b020 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 124 | 0x67b020 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 125 | 0x67b020 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 126 | 0x67b020 | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | inferred |
| 127 | 0x67b020 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 128 | 0x67b020 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 129 | 0x67b024 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x67b024 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 131 | 0x67b028 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 132 | 0x67b028 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 133 | 0x67b02c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000190, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000190, 1) | inferred |
| 134 | 0x67b02c | if ((unique, 0x30c00, 1)) goto (ram, 0x67b0d4, 1) |  | (ram, 0x67b0d4, 1), (unique, 0x30c00, 1) | inferred |
| 135 | 0x67b02c | (unique, 0x10000190, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000190, 1) | (unique, 0x4b700, 1) | inferred |
| 136 | 0x67b030 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x100000ed, 8) | exact |
| 137 | 0x67b030 | (unique, 0x100000ed, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 138 | 0x67b034 | (unique, 0x10000119, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 139 | 0x67b034 | (unique, 0x10000191, 8) = ptradd((unique, 0x10000119, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000119, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 140 | 0x67b034 | (unique, 0x24100, 8) = cast((unique, 0x10000191, 8)) | (unique, 0x24100, 8) | (unique, 0x10000191, 8) | inferred |
| 141 | 0x67b038 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 142 | 0x67b038 | if ((unique, 0x31600, 1)) goto (ram, 0x67b0d4, 1) |  | (ram, 0x67b0d4, 1), (unique, 0x31600, 1) | inferred |
| 143 | 0x67b03c | (unique, 0x23700, 8) = ptrsub((unique, 0x24100, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x584, 8) | inferred |
| 144 | 0x67b040 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000199, 8) | exact |
| 145 | 0x67b040 | (unique, 0x10000199, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000199, 8) | (unique, 0x23700, 8) | inferred |
| 146 | 0x67b044 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x67b044 | (unique, 0xc000, 8) = ptrsub((unique, 0x24100, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x720, 8) | inferred |
| 148 | 0x67b048 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 149 | 0x67b048 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 150 | 0x67b048 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 151 | 0x67b048 | if ((unique, 0x30c00, 1)) goto (ram, 0x67b0ac, 1) |  | (ram, 0x67b0ac, 1), (unique, 0x30c00, 1) | inferred |
| 152 | 0x67b048 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 153 | 0x67b04c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 154 | 0x67b04c | if ((unique, 0x31300, 1)) goto (ram, 0x67b0ac, 1) |  | (ram, 0x67b0ac, 1), (unique, 0x31300, 1) | inferred |
| 155 | 0x67b050 | (register, 0x4000, 4) = (ram, 0x319db0, 8)((unique, 0x24100, 8)) | (register, 0x4000, 4) | (ram, 0x319db0, 8), (unique, 0x24100, 8) | inferred |
| 156 | 0x67b050 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x11a, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x11a, 4) | inferred |
| 157 | 0x67b050 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x11a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x11a, 4) | inferred |
| 158 | 0x67b050 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x11a, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x11a, 4) | inferred |
| 159 | 0x67b050 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x11a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x11a, 4) | inferred |
| 160 | 0x67b050 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x11a, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x11a, 4) | inferred |
| 161 | 0x67b058 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 162 | 0x67b058 | (unique, 0x10000129, 8) = (register, 0x40b8, 8) + (const, 0x548, 8) | (unique, 0x10000129, 8) | (register, 0x40b8, 8), (const, 0x548, 8) | exact |
| 163 | 0x67b058 | (unique, 0x10000139, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 164 | 0x67b058 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000139, 8), (unique, 0x10000129, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000139, 8), (unique, 0x10000129, 8), (const, 0x1, 8) | inferred |
| 165 | 0x67b064 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 166 | 0x67b064 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x128, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x128, 4) | inferred |
| 167 | 0x67b064 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x128, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x128, 4) | inferred |
| 168 | 0x67b064 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x128, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x128, 4) | inferred |
| 169 | 0x67b064 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x128, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x128, 4) | inferred |
| 170 | 0x67b064 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x128, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x128, 4) | inferred |
| 171 | 0x67b068 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 172 | 0x67b070 | if ((register, 0x108, 1)) goto (ram, 0x67b0bc, 1) |  | (ram, 0x67b0bc, 1), (register, 0x108, 1) | inferred |
| 173 | 0x67b07c | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 174 | 0x67b07c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x139, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x139, 4) | inferred |
| 175 | 0x67b07c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x139, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x139, 4) | inferred |
| 176 | 0x67b07c | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x139, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x139, 4) | inferred |
| 177 | 0x67b07c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x139, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x139, 4) | inferred |
| 178 | 0x67b07c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x139, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x139, 4) | inferred |
| 179 | 0x67b080 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 180 | 0x67b080 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x13b, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x13b, 4) | inferred |
| 181 | 0x67b080 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x13b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x13b, 4) | inferred |
| 182 | 0x67b080 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x13b, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x13b, 4) | inferred |
| 183 | 0x67b080 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x13b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x13b, 4) | inferred |
| 184 | 0x67b080 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x13b, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x13b, 4) | inferred |
| 185 | 0x67b088 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 186 | 0x67b088 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x13e, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x13e, 4) | inferred |
| 187 | 0x67b088 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x13e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x13e, 4) | inferred |
| 188 | 0x67b088 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x13e, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x13e, 4) | inferred |
| 189 | 0x67b088 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x13e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x13e, 4) | inferred |
| 190 | 0x67b088 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x13e, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x13e, 4) | inferred |
| 191 | 0x67b08c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 192 | 0x67b08c | (unique, 0x10000131, 8) = (register, 0x40b8, 8) + (const, 0x548, 8) | (unique, 0x10000131, 8) | (register, 0x40b8, 8), (const, 0x548, 8) | exact |
| 193 | 0x67b08c | (unique, 0x10000149, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 194 | 0x67b08c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000149, 8), (unique, 0x10000131, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000149, 8), (unique, 0x10000131, 8), (const, 0x1, 8) | inferred |
| 195 | 0x67b090 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 196 | 0x67b094 | if ((register, 0x108, 1)) goto (ram, 0x67b0d4, 1) |  | (ram, 0x67b0d4, 1), (register, 0x108, 1) | inferred |
| 197 | 0x67b09c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001a1, 8) | exact |
| 198 | 0x67b09c | (unique, 0x10000159, 8) = (register, 0x40b8, 8) + (const, 0x538, 8) | (unique, 0x10000159, 8) | (register, 0x40b8, 8), (const, 0x538, 8) | exact |
| 199 | 0x67b09c | (unique, 0x10000161, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 200 | 0x67b09c | (unique, 0xc200, 8) = ptradd((unique, 0x10000161, 8), (unique, 0x10000159, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000161, 8), (unique, 0x10000159, 8), (const, 0x1, 8) | inferred |
| 201 | 0x67b09c | (unique, 0x100001a1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001a1, 8) | (unique, 0xc200, 8) | inferred |
| 202 | 0x67b0a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x67b0a0 | if ((unique, 0x31600, 1)) goto (ram, 0x67b0d4, 1) |  | (ram, 0x67b0d4, 1), (unique, 0x31600, 1) | inferred |
| 204 | 0x67b0a4 | (ram, 0x677574, 8)((register, 0x4000, 8)) |  | (ram, 0x677574, 8), (register, 0x4000, 8) | inferred |
| 205 | 0x67b0a4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x15a, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x15a, 4) | inferred |
| 206 | 0x67b0a4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x15a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x15a, 4) | inferred |
| 207 | 0x67b0a4 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x15a, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x15a, 4) | inferred |
| 208 | 0x67b0a4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x15a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x15a, 4) | inferred |
| 209 | 0x67b0a4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x15a, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x15a, 4) | inferred |
| 210 | 0x67b0a8 | branch((ram, 0x67b0d4, 1)) |  | (ram, 0x67b0d4, 1) | inferred |
| 211 | 0x67b0ac | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 212 | 0x67b0ac | if ((unique, 0x31500, 1)) goto (ram, 0x67b050, 1) |  | (ram, 0x67b050, 1), (unique, 0x31500, 1) | inferred |
| 213 | 0x67b0b4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd885f5, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd885f5, 1), (const, 0x0, 1) | inferred |
| 214 | 0x67b0b4 | if ((unique, 0x31500, 1)) goto (ram, 0x67b0d4, 1) |  | (ram, 0x67b0d4, 1), (unique, 0x31500, 1) | inferred |
| 215 | 0x67b0c4 | *((register, 0x4000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | exact |
| 216 | 0x67b0c4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1a0, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1a0, 4) | inferred |
| 217 | 0x67b0c4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1a0, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1a0, 4) | inferred |
| 218 | 0x67b0c4 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1a0, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1a0, 4) | inferred |
| 219 | 0x67b0c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1a0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1a0, 4) | inferred |
| 220 | 0x67b0c4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1a0, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1a0, 4) | inferred |
| 221 | 0x67b0c8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 222 | 0x67b0c8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1a2, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1a2, 4) | inferred |
| 223 | 0x67b0c8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1a2, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1a2, 4) | inferred |
| 224 | 0x67b0c8 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1a2, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1a2, 4) | inferred |
| 225 | 0x67b0c8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1a2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1a2, 4) | inferred |
| 226 | 0x67b0c8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1a2, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1a2, 4) | inferred |
| 227 | 0x67b0d0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 228 | 0x67b0d0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1a5, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1a5, 4) | inferred |
| 229 | 0x67b0d0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1a5, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1a5, 4) | inferred |
| 230 | 0x67b0d0 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x1a5, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x1a5, 4) | inferred |
| 231 | 0x67b0d0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1a5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1a5, 4) | inferred |
| 232 | 0x67b0d0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1a5, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1a5, 4) | inferred |
| 233 | 0x67b0d4 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 234 | 0x67b0d4 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0... | inferred |
| 235 | 0x67b0d4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 236 | 0x67b0d4 | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0... | inferred |
| 237 | 0x67b0d4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 238 | 0x67b0d4 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0... | inferred |
| 239 | 0x67b0d8 | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 240 | 0x67b0dc | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x9c8, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x9c8, 8) | exact |
| 241 | 0x67b0e0 | if ((register, 0x108, 1)) goto (ram, 0x67b020, 1) |  | (ram, 0x67b020, 1), (register, 0x108, 1) | inferred |
| 242 | 0x67b0e4 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 243 | 0x67b0e4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 244 | 0x67b0e4 | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | inferred |
| 245 | 0x67b0e4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 246 | 0x67b0e4 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 247 | 0x67b100 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 248 | 0x67b100 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 249 | 0x67b100 | (ram, 0x98bdbe, 2) = copy((ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2) | inferred |
| 250 | 0x67b100 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 251 | 0x67b100 | (ram, 0xd885f5, 1) = copy((ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1) | inferred |
| 252 | 0x67b100 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 253 | 0x67b100 | (ram, 0xd88610, 4) = copy((ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x67aedc\n0x67af0c"]
    BB1["Block 1\n0x67af88\n0x67af88"]
    BB2["Block 2\n0x67af10\n0x67af28"]
    BB3["Block 3\n0x67af2c\n0x67af30"]
    BB4["Block 4\n0x67af34\n0x67af40"]
    BB5["Block 5\n0x67af44\n0x67af50"]
    BB6["Block 6\n0x67af54\n0x67af54"]
    BB7["Block 7\n0x67af58\n0x67af58"]
    BB8["Block 8\n0x67af5c\n0x67af70"]
    BB9["Block 9\n0x67af74\n0x67af80"]
    BB10["Block 10\n0x67af8c\n0x67af98"]
    BB11["Block 11\n0x67af9c\n0x67afe4"]
    BB12["Block 12\n0x67afe8\n0x67b008"]
    BB13["Block 13\n0x67b00c\n0x67b01c"]
    BB14["Block 14\n0x67b020\n0x67b02c"]
    BB15["Block 15\n0x67b030\n0x67b038"]
    BB16["Block 16\n0x67b03c\n0x67b048"]
    BB17["Block 17\n0x67b04c\n0x67b04c"]
    BB18["Block 18\n0x67b0ac\n0x67b0ac"]
    BB19["Block 19\n0x67b0b0\n0x67b0b4"]
    BB20["Block 20\n0x67b050\n0x67b070"]
    BB21["Block 21\n0x67b0bc\n0x67b0d0"]
    BB22["Block 22\n0x67b074\n0x67b094"]
    BB23["Block 23\n0x67b098\n0x67b0a0"]
    BB24["Block 24\n0x67b0a4\n0x67b0a8"]
    BB25["Block 25\n0x67b0d4\n0x67b0e0"]
    BB26["Block 26\n0x67b0e4\n0x67b100"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB3
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB26
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB25
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67aedc | 0x67af0c | 0 | 2 |
| 1 | 0x67af88 | 0x67af88 | 1 | 1 |
| 2 | 0x67af10 | 0x67af28 | 1 | 1 |
| 3 | 0x67af2c | 0x67af30 | 2 | 2 |
| 4 | 0x67af34 | 0x67af40 | 1 | 2 |
| 5 | 0x67af44 | 0x67af50 | 1 | 2 |
| 6 | 0x67af54 | 0x67af54 | 1 | 2 |
| 7 | 0x67af58 | 0x67af58 | 1 | 2 |
| 8 | 0x67af5c | 0x67af70 | 3 | 1 |
| 9 | 0x67af74 | 0x67af80 | 4 | 2 |
| 10 | 0x67af8c | 0x67af98 | 2 | 2 |
| 11 | 0x67af9c | 0x67afe4 | 1 | 1 |
| 12 | 0x67afe8 | 0x67b008 | 2 | 2 |
| 13 | 0x67b00c | 0x67b01c | 1 | 1 |
| 14 | 0x67b020 | 0x67b02c | 2 | 2 |
| 15 | 0x67b030 | 0x67b038 | 1 | 2 |
| 16 | 0x67b03c | 0x67b048 | 1 | 2 |
| 17 | 0x67b04c | 0x67b04c | 1 | 2 |
| 18 | 0x67b0ac | 0x67b0ac | 2 | 2 |
| 19 | 0x67b0b0 | 0x67b0b4 | 1 | 2 |
| 20 | 0x67b050 | 0x67b070 | 3 | 2 |
| 21 | 0x67b0bc | 0x67b0d0 | 1 | 1 |
| 22 | 0x67b074 | 0x67b094 | 1 | 2 |
| 23 | 0x67b098 | 0x67b0a0 | 1 | 2 |
| 24 | 0x67b0a4 | 0x67b0a8 | 1 | 1 |
| 25 | 0x67b0d4 | 0x67b0e0 | 7 | 2 |
| 26 | 0x67b0e4 | 0x67b100 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x67aedc\n0x67af0f"]
    BB1["Block 1\n0x67af10\n0x67af2b"]
    BB2["Block 2\n0x67af2c\n0x67af33"]
    BB3["Block 3\n0x67af34\n0x67af43"]
    BB4["Block 4\n0x67af44\n0x67af53"]
    BB5["Block 5\n0x67af54\n0x67af57"]
    BB6["Block 6\n0x67af58\n0x67af5b"]
    BB7["Block 7\n0x67af5c\n0x67af73"]
    BB8["Block 8\n0x67af74\n0x67af83"]
    BB9["Block 9\n0x67af84\n0x67af87"]
    BB10["Block 10\n0x67af88\n0x67af8b"]
    BB11["Block 11\n0x67af8c\n0x67af9b"]
    BB12["Block 12\n0x67af9c\n0x67afe7"]
    BB13["Block 13\n0x67afe8\n0x67b00b"]
    BB14["Block 14\n0x67b00c\n0x67b01f"]
    BB15["Block 15\n0x67b020\n0x67b02f"]
    BB16["Block 16\n0x67b030\n0x67b03b"]
    BB17["Block 17\n0x67b03c\n0x67b04b"]
    BB18["Block 18\n0x67b04c\n0x67b04f"]
    BB19["Block 19\n0x67b050\n0x67b073"]
    BB20["Block 20\n0x67b074\n0x67b097"]
    BB21["Block 21\n0x67b098\n0x67b0a3"]
    BB22["Block 22\n0x67b0a4\n0x67b0ab"]
    BB23["Block 23\n0x67b0ac\n0x67b0af"]
    BB24["Block 24\n0x67b0b0\n0x67b0b7"]
    BB25["Block 25\n0x67b0b8\n0x67b0bb"]
    BB26["Block 26\n0x67b0bc\n0x67b0d3"]
    BB27["Block 27\n0x67b0d4\n0x67b0e3"]
    BB28["Block 28\n0x67b0e4\n0x67b103"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB28
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB27
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB27
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB27
    BB23 -->|"CONDITIONAL JUMP"| BB19
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB19
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB15
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67aedc | 0x67af0f | 13 |
| 1 | 0x67af10 | 0x67af2b | 7 |
| 2 | 0x67af2c | 0x67af33 | 2 |
| 3 | 0x67af34 | 0x67af43 | 4 |
| 4 | 0x67af44 | 0x67af53 | 4 |
| 5 | 0x67af54 | 0x67af57 | 1 |
| 6 | 0x67af58 | 0x67af5b | 1 |
| 7 | 0x67af5c | 0x67af73 | 6 |
| 8 | 0x67af74 | 0x67af83 | 4 |
| 9 | 0x67af84 | 0x67af87 | 1 |
| 10 | 0x67af88 | 0x67af8b | 1 |
| 11 | 0x67af8c | 0x67af9b | 4 |
| 12 | 0x67af9c | 0x67afe7 | 19 |
| 13 | 0x67afe8 | 0x67b00b | 9 |
| 14 | 0x67b00c | 0x67b01f | 5 |
| 15 | 0x67b020 | 0x67b02f | 4 |
| 16 | 0x67b030 | 0x67b03b | 3 |
| 17 | 0x67b03c | 0x67b04b | 4 |
| 18 | 0x67b04c | 0x67b04f | 1 |
| 19 | 0x67b050 | 0x67b073 | 9 |
| 20 | 0x67b074 | 0x67b097 | 9 |
| 21 | 0x67b098 | 0x67b0a3 | 3 |
| 22 | 0x67b0a4 | 0x67b0ab | 2 |
| 23 | 0x67b0ac | 0x67b0af | 1 |
| 24 | 0x67b0b0 | 0x67b0b7 | 2 |
| 25 | 0x67b0b8 | 0x67b0bb | 1 |
| 26 | 0x67b0bc | 0x67b0d3 | 6 |
| 27 | 0x67b0d4 | 0x67b0e3 | 4 |
| 28 | 0x67b0e4 | 0x67b103 | 8 |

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
| 5 | 8 |
| 3 | 9 |
| 0 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 16 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 14 | 25 |
| 12 | 26 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fdf0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x319db0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x677574, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SavePedTasks["SavePedTasks"]
    Save_caller["Save"]
    Save_caller --> SavePedTasks
    Save_callee["Save"]
    SavePedTasks -->|"call"| Save_callee
    malloc_callee["malloc"]
    SavePedTasks -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SavePedTasks -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SavePedTasks -->|"call"| free_callee
    malloc_callee["malloc"]
    SavePedTasks -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SavePedTasks -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SavePedTasks -->|"call"| free_callee
    GetPedRef_callee["GetPedRef"]
    SavePedTasks -->|"call"| GetPedRef_callee
    malloc_callee["malloc"]
    SavePedTasks -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SavePedTasks -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SavePedTasks -->|"call"| free_callee
    Save_callee["Save"]
    SavePedTasks -->|"call"| Save_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SavePedTasks -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SavePedTasks -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CPools` | `0x67a9f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Save` | `CTaskSequences` | `0x31fdf0` | `0x67aef8` | No | Yes | Save |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67afc8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67afd8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67afe0` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67afec` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67affc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b004` | No | Yes | free |
| `GetPedRef` | `CPools` | `0x319db0` | `0x67b050` | No | Yes | GetPedRef |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b064` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b080` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b088` | No | Yes | free |
| `Save` | `CPedIntelligence` | `0x677574` | `0x67b0a4` | No | No |  |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b0c8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b0d0` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c090` | — | — | INDIRECTION | No | Yes |
| `0x8df4a0` | — | — | DATA | No | Yes |
| `0x67aa24` | CPools::Save | CPools | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CPools::SavePedTasks | CPools | WRITE | Yes | Yes |

## Class Context: `CPools`

```mermaid
classDiagram
    class CPools {
        undefined ?
        GetPedRef()
        MakeSureSlotInObjectPoolIsEmpty()
        ShutDown()
        GetPed()
        GetVehicle()
    }
    note "No inheritance relations found"
```

