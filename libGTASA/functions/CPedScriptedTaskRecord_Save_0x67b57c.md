# Function: `Save`

> **Qualified Name:** `CPedScriptedTaskRecord::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67b57c` |
| **Signature** | `void Save(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPedScriptedTaskRecord` |
| **Class** | `CPedScriptedTaskRecord` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 187 |
| **Body Range** | `0x67b57c` .. `0x67b867` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:4428
DWARF DIE: ceb8b4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67b57c
 * Qualified namespace: CPedScriptedTaskRecord
 * Class / struct (namespace): CPedScriptedTaskRecord
 * Signature: void Save(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GetPedRef @ 0x319db0 | CPools
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long * | long
 * TYPE: int * | int
 * TYPE: short * | short
 * TYPE: int32 * | int32
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:4428
   DWARF DIE: ceb8b4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedScriptedTaskRecord::Save(void)

{
  short sVar1;
  char cVar2;
  bool bVar3;
  int32 iVar4;
  int iVar5;
  short *psVar6;
  undefined4 *puVar7;
  int32 *pData;
  int *pData_00;
  long *plVar8;
  long lVar9;
  
  lVar9 = -0x1400;
  do {
                    /* Begin: inline bool IsVacant(CPedScriptedTaskRecordData * this) */
    bVar3 = UseDataFence;
    if (((*(long *)((long)&CPedStats::ms_apPedStats + lVar9) == 0) &&
        (*(long *)(&CPlayerPed::bDebugPlayerInvincible + lVar9) == 0)) &&
       (*(long *)(abTempNeverLeavesGroup + lVar9 + 3) == 0)) {
LAB_0067b5c0:
      bVar3 = UseDataFence;
      if (UseDataFence != false) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: CEventScriptCommand * ev@[???]
                       Begin: lexical_block_0_0_0
                       Unresolved local var: int ev@[???]
                       Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
        UseDataFence = false;
        sVar1 = (short)currentSaveFenceCount + DataFence;
        currentSaveFenceCount = currentSaveFenceCount + 1;
        psVar6 = malloc(2);
        *psVar6 = sVar1;
        CGenericGameStorage::_SaveDataToWorkBuffer(psVar6,2);
        free(psVar6);
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      UseDataFence = bVar3;
      puVar7 = malloc(4);
      *puVar7 = 0xffffffff;
      CGenericGameStorage::_SaveDataToWorkBuffer(puVar7,4);
      free(puVar7);
    }
    else {
      if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
        UseDataFence = false;
        sVar1 = (short)currentSaveFenceCount + DataFence;
        currentSaveFenceCount = currentSaveFenceCount + 1;
        psVar6 = malloc(2);
        *psVar6 = sVar1;
        CGenericGameStorage::_SaveDataToWorkBuffer(psVar6,2);
        free(psVar6);
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      UseDataFence = bVar3;
      puVar7 = malloc(4);
      *puVar7 = *(undefined4 *)((long)&CPedType::ms_apPedTypes + lVar9);
      CGenericGameStorage::_SaveDataToWorkBuffer(puVar7,4);
      free(puVar7);
      bVar3 = UseDataFence;
      if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
        UseDataFence = false;
        sVar1 = (short)currentSaveFenceCount + DataFence;
        currentSaveFenceCount = currentSaveFenceCount + 1;
        psVar6 = malloc(2);
        *psVar6 = sVar1;
        CGenericGameStorage::_SaveDataToWorkBuffer(psVar6,2);
        free(psVar6);
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      UseDataFence = bVar3;
      puVar7 = malloc(4);
      *puVar7 = *(undefined4 *)(CPopCycle::m_nMaxNumPeds[0][0] + lVar9);
      CGenericGameStorage::_SaveDataToWorkBuffer(puVar7,4);
      free(puVar7);
                    /* Begin: inline int GettPoolPedRef(CPed * ped) */
      if (*(CPed **)(abTempNeverLeavesGroup + lVar9 + 3) == (CPed *)0x0) {
        iVar4 = -1;
        cVar2 = UseDataFence;
        iVar5 = currentSaveFenceCount;
                    /* Begin: lexical_block_0_0_2 - Disjoint
                       Unresolved local var: int slot@[???] */
      }
      else {
        iVar4 = CPools::GetPedRef(*(CPed **)(abTempNeverLeavesGroup + lVar9 + 3));
        cVar2 = UseDataFence;
        iVar5 = currentSaveFenceCount;
      }
      currentSaveFenceCount = iVar5;
      if (cVar2 != '\0') {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
        UseDataFence = false;
        currentSaveFenceCount = iVar5 + 1;
        sVar1 = (short)iVar5 + DataFence;
        psVar6 = malloc(2);
        *psVar6 = sVar1;
        CGenericGameStorage::_SaveDataToWorkBuffer(psVar6,2);
        free(psVar6);
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      UseDataFence = (bool)cVar2;
      pData = malloc(4);
      *pData = iVar4;
      CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
      free(pData);
      plVar8 = *(long **)((long)&CPedStats::ms_apPedStats + lVar9);
      if (plVar8 == (long *)0x0) goto LAB_0067b5c0;
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: int eventType@[???] */
      iVar5 = (**(code **)(*plVar8 + 0x10))(plVar8);
      bVar3 = UseDataFence;
      if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
        UseDataFence = false;
        sVar1 = (short)currentSaveFenceCount + DataFence;
        currentSaveFenceCount = currentSaveFenceCount + 1;
        psVar6 = malloc(2);
        *psVar6 = sVar1;
        CGenericGameStorage::_SaveDataToWorkBuffer(psVar6,2);
        free(psVar6);
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      UseDataFence = bVar3;
      pData_00 = malloc(4);
      *pData_00 = iVar5;
      CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,4);
      free(pData_00);
      if (iVar5 == 0x20) {
                    /* Begin: lexical_block_0_0_1_2
                       Unresolved local var: CEventScriptCommand * evScript@[???]
                       Unresolved local var: CTask * task@[???] */
        (**(code **)(*(long *)plVar8[3] + 0x40))();
      }
    }
    lVar9 = lVar9 + 0x28;
    if (lVar9 == 0) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67b5b8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0xffffffffffffec00, 8)` | Direct copy/assignment of a value |
| 1 | `0x67b5bc` | **BRANCH** | `` | `(ram, 0x67b644, 1)` | Unconditional jump to target address |
| 2 | `0x67b5c0` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x67b5c0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x67b5c0` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x67b5c0` | **COPY** | `(unique, 0x100001fe, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 6 | `0x67b5c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x67b5c4` | **CBRANCH** | `` | `(ram, 0x67b604, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x67b5d4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x67b5d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x67b5e0` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000135, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 11 | `0x67b5e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 12 | `0x67b5e4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x67b5e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x67b5e4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x1000020f, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x67b5e4` | **COPY** | `(unique, 0x1000020f, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 16 | `0x67b5f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 17 | `0x67b5f0` | **SUBPIECE** | `(unique, 0x10000135, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x67b5f0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x67b5f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x67b5f0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x67b5f4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 22 | `0x67b5f4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x67b5f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x67b5f4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x67b5fc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x67b5fc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x67b5fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x67b5fc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x67b604` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x67b604` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x67b608` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 32 | `0x67b608` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x67b608` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000205, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x67b608` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x67b608` | **COPY** | `(unique, 0x10000205, 1)` | `(unique, 0x100001fe, 1)` | Direct copy/assignment of a value |
| 36 | `0x67b618` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 37 | `0x67b618` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x67b618` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x67b618` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x67b61c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 41 | `0x67b61c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x67b61c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x67b61c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x67b624` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x67b624` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x67b624` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x67b624` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x67b62c` | **INT_EQUAL** | `(unique, 0x100001f5, 1)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x67b62c` | **CBRANCH** | `` | `(ram, 0x67b644, 1), (unique, 0x100001f5, 1)` | Conditional branch based on boolean condition |
| 50 | `0x67b62c` | **INT_ADD** | `(unique, 0x100001ed, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Integer addition |
| 51 | `0x67b62c` | **MULTIEQUAL** | `(unique, 0x100001f6, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x67b62c` | **MULTIEQUAL** | `(unique, 0x100001f8, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x67b62c` | **MULTIEQUAL** | `(unique, 0x100001f9, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x67b634` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 55 | `0x67b63c` | **INT_NOTEQUAL** | `(unique, 0x100001c3, 1)` | `(unique, 0x100001ce, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x67b63c` | **CBRANCH** | `` | `(ram, 0x67b750, 1), (unique, 0x100001c3, 1)` | Conditional branch based on boolean condition |
| 57 | `0x67b63c` | **MULTIEQUAL** | `(unique, 0x100001c4, 4)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x67b63c` | **MULTIEQUAL** | `(unique, 0x100001cc, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x67b63c` | **MULTIEQUAL** | `(unique, 0x100001ce, 1)` | `(unique, 0x1000021b, 1), (unique, 0x1000021c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x67b63c` | **MULTIEQUAL** | `(unique, 0x100001cf, 4)` | `(unique, 0x1000021d, 4), (unique, 0x10000221, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x67b63c` | **COPY** | `(unique, 0x10000217, 4)` | `(unique, 0x100001cf, 4)` | Direct copy/assignment of a value |
| 62 | `0x67b63c` | **COPY** | `(unique, 0x1000021b, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 63 | `0x67b63c` | **COPY** | `(unique, 0x1000021d, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 64 | `0x67b644` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x100001ed, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x67b644` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (unique, 0x100001f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x67b644` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (unique, 0x100001f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x67b644` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (unique, 0x100001f9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x67b644` | **COPY** | `(unique, 0x100001ff, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 69 | `0x67b648` | **INT_ADD** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000225, 8), (register, 0x40b0, 8)` | Integer addition |
| 70 | `0x67b648` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x67b648` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(const, 0x0, 8), (const, 0xd8dce0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x67b648` | **CAST** | `(unique, 0x10000225, 8)` | `(unique, 0x1000015b, 8)` | Type cast without changing bit representation |
| 73 | `0x67b648` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000022d, 8)` | Type cast without changing bit representation |
| 74 | `0x67b64c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 75 | `0x67b64c` | **CBRANCH** | `` | `(ram, 0x67b664, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 76 | `0x67b650` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000016b, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x67b650` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000235, 8)` | Load value from memory address |
| 78 | `0x67b650` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(const, 0x0, 8), (const, 0xd8dce8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x67b650` | **CAST** | `(unique, 0x10000235, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 80 | `0x67b654` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 81 | `0x67b654` | **CBRANCH** | `` | `(ram, 0x67b664, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 82 | `0x67b65c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000173, 8), (unique, 0x1000019b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x67b65c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023d, 8)` | Load value from memory address |
| 84 | `0x67b65c` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(const, 0x0, 8), (const, 0xd8dced, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x67b65c` | **INT_ADD** | `(unique, 0x1000019b, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8)` | Integer addition |
| 86 | `0x67b65c` | **CAST** | `(unique, 0x1000023d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 87 | `0x67b660` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 88 | `0x67b660` | **CBRANCH** | `` | `(ram, 0x67b5c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x67b668` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 90 | `0x67b668` | **CBRANCH** | `` | `(ram, 0x67b6a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x67b678` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 92 | `0x67b67c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 93 | `0x67b684` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000139, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 94 | `0x67b688` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 95 | `0x67b688` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x67b688` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x67b688` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x10000207, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x67b688` | **COPY** | `(unique, 0x10000207, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 99 | `0x67b694` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 100 | `0x67b694` | **SUBPIECE** | `(unique, 0x10000139, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x67b694` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x67b694` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x67b694` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x67b698` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 105 | `0x67b698` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x67b698` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x67b698` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x67b6a0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 109 | `0x67b6a0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x67b6a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x67b6a0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x67b6a8` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x67b6a8` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x67b6ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 115 | `0x67b6ac` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x67b6ac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000202, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x67b6ac` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x67b6ac` | **COPY** | `(unique, 0x10000202, 1)` | `(unique, 0x100001ff, 1)` | Direct copy/assignment of a value |
| 119 | `0x67b6b4` | **INT_ADD** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000245, 8), (register, 0x40b0, 8)` | Integer addition |
| 120 | `0x67b6b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x67b6b4` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(const, 0x0, 8), (const, 0xd8dcd8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x67b6b4` | **CAST** | `(unique, 0x10000245, 8)` | `(unique, 0x10000153, 8)` | Type cast without changing bit representation |
| 123 | `0x67b6b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000024d, 8)` | Type cast without changing bit representation |
| 124 | `0x67b6c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 125 | `0x67b6c0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x67b6c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x67b6c0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x67b6c4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 129 | `0x67b6c4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x67b6c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x67b6c4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x67b6cc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 133 | `0x67b6cc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x67b6cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x67b6cc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x67b6cc` | **COPY** | `(unique, 0x10000200, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 137 | `0x67b6d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 138 | `0x67b6d4` | **CBRANCH** | `` | `(ram, 0x67b714, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 139 | `0x67b6e4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 140 | `0x67b6e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 141 | `0x67b6f0` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x1000013d, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 142 | `0x67b6f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 143 | `0x67b6f4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x67b6f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x67b6f4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x1000020b, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x67b6f4` | **COPY** | `(unique, 0x1000020b, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 147 | `0x67b700` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 148 | `0x67b700` | **SUBPIECE** | `(unique, 0x1000013d, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x67b700` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x67b700` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x67b700` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x67b704` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 153 | `0x67b704` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x67b704` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x67b704` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x67b70c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 157 | `0x67b70c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x67b70c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x67b70c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x67b714` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x67b714` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x67b718` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 163 | `0x67b718` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x67b718` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000203, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x67b718` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x67b718` | **COPY** | `(unique, 0x10000203, 1)` | `(unique, 0x10000200, 1)` | Direct copy/assignment of a value |
| 167 | `0x67b71c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000255, 8)` | Load value from memory address |
| 168 | `0x67b71c` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(const, 0x0, 8), (const, 0xd8dcf8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x67b71c` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x67b71c` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x67b71c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001d8, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x67b71c` | **CAST** | `(unique, 0x10000255, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 173 | `0x67b728` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 174 | `0x67b728` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x67b728` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x67b728` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x67b72c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 178 | `0x67b72c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x67b72c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x67b72c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x67b734` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 182 | `0x67b734` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x67b734` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x67b734` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x67b738` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000183, 8), (unique, 0x100001b3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x67b738` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000025d, 8)` | Load value from memory address |
| 187 | `0x67b738` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(const, 0x0, 8), (const, 0xd8dced, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x67b738` | **INT_ADD** | `(unique, 0x100001b3, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8)` | Integer addition |
| 189 | `0x67b738` | **CAST** | `(unique, 0x1000025d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 190 | `0x67b73c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 191 | `0x67b73c` | **CBRANCH** | `` | `(ram, 0x67b634, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 192 | `0x67b740` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319db0, 8), (register, 0x4000, 8)` | Direct function call |
| 193 | `0x67b740` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x67b740` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x67b740` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x67b74c` | **COPY** | `(unique, 0x1000021c, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 197 | `0x67b74c` | **COPY** | `(unique, 0x10000221, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 198 | `0x67b75c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 199 | `0x67b760` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100001cf, 4), (const, 0x1, 4)` | Integer addition |
| 200 | `0x67b768` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000141, 2), (unique, 0x100001cc, 2)` | Integer addition |
| 201 | `0x67b76c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 202 | `0x67b76c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(unique, 0x100001cc, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x67b76c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x67b76c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x22f00, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x67b778` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 206 | `0x67b778` | **SUBPIECE** | `(unique, 0x10000141, 2)` | `(unique, 0x100001cf, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 207 | `0x67b778` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x67b778` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x67b778` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x67b77c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 211 | `0x67b77c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x67b77c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x67b77c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x67b784` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 215 | `0x67b784` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x67b784` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x67b784` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x67b78c` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(unique, 0x100001cc, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x67b78c` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(unique, 0x10000217, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x67b790` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 221 | `0x67b790` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x67b790` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000204, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x67b790` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x67b790` | **COPY** | `(unique, 0x10000204, 1)` | `(unique, 0x10000265, 1)` | Direct copy/assignment of a value |
| 225 | `0x67b790` | **CAST** | `(unique, 0x10000265, 1)` | `(unique, 0x100001ce, 1)` | Type cast without changing bit representation |
| 226 | `0x67b79c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001c4, 4)` | Store value to memory address |
| 227 | `0x67b79c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x67b79c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x67b79c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x67b7a0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 231 | `0x67b7a0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x67b7a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x67b7a0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x67b7a8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 235 | `0x67b7a8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x67b7a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x67b7a8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x67b7ac` | **INT_ADD** | `(unique, 0x1000026e, 8)` | `(unique, 0x10000266, 8), (register, 0x40b0, 8)` | Integer addition |
| 239 | `0x67b7ac` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 240 | `0x67b7ac` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(const, 0x0, 8), (const, 0xd8dce0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x67b7ac` | **CAST** | `(unique, 0x10000266, 8)` | `(unique, 0x10000163, 8)` | Type cast without changing bit representation |
| 242 | `0x67b7ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000026e, 8)` | Type cast without changing bit representation |
| 243 | `0x67b7b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 244 | `0x67b7b0` | **CBRANCH** | `` | `(ram, 0x67b5c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 245 | `0x67b7b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 246 | `0x67b7bc` | **INT_ADD** | `(unique, 0x10000276, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 247 | `0x67b7bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 248 | `0x67b7bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000276, 8)` | Type cast without changing bit representation |
| 249 | `0x67b7c0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 250 | `0x67b7c0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x67b7c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x67b7c0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x67b7c0` | **COPY** | `(unique, 0x10000201, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 254 | `0x67b7cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 255 | `0x67b7cc` | **CBRANCH** | `` | `(ram, 0x67b80c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 256 | `0x67b7dc` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 257 | `0x67b7e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 258 | `0x67b7e8` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000145, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 259 | `0x67b7ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 260 | `0x67b7ec` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x67b7ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x67b7ec` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x10000213, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x67b7ec` | **COPY** | `(unique, 0x10000213, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 264 | `0x67b7f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 265 | `0x67b7f8` | **SUBPIECE** | `(unique, 0x10000145, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 266 | `0x67b7f8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x67b7f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x67b7f8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x67b7fc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 270 | `0x67b7fc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x67b7fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x67b7fc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x67b804` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 274 | `0x67b804` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x67b804` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x67b804` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x67b80c` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x67b80c` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x67b810` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 280 | `0x67b810` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x67b810` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000206, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x67b810` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x67b810` | **COPY** | `(unique, 0x10000206, 1)` | `(unique, 0x10000201, 1)` | Direct copy/assignment of a value |
| 284 | `0x67b81c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 285 | `0x67b81c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x67b81c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x67b81c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x67b820` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 289 | `0x67b820` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x67b820` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x67b820` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x67b828` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 293 | `0x67b828` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x67b828` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x67b828` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x67b82c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 297 | `0x67b830` | **CBRANCH** | `` | `(ram, 0x67b844, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 298 | `0x67b834` | **LOAD** | `(unique, 0x1000027e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 299 | `0x67b834` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x67b834` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000027e, 8)` | Type cast without changing bit representation |
| 301 | `0x67b838` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 302 | `0x67b83c` | **INT_ADD** | `(unique, 0x10000286, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 303 | `0x67b83c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 304 | `0x67b83c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000286, 8)` | Type cast without changing bit representation |
| 305 | `0x67b840` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 306 | `0x67b840` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x67b840` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x67b840` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x67b84c` | **COPY** | `(ram, 0x98bdbe, 2)` | `(unique, 0x100001f6, 2)` | Direct copy/assignment of a value |
| 310 | `0x67b84c` | **COPY** | `(ram, 0xd88608, 1)` | `(unique, 0x100001f8, 1)` | Direct copy/assignment of a value |
| 311 | `0x67b84c` | **COPY** | `(ram, 0xd88610, 4)` | `(unique, 0x100001f9, 4)` | Direct copy/assignment of a value |
| 312 | `0x67b864` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 313 | `0x67b864` | **COPY** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2)` | Direct copy/assignment of a value |
| 314 | `0x67b864` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 315 | `0x67b864` | **COPY** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plVar8 | (register, 0x4098, 8) | ? | — | 281 | 2228 | 1947 |
| pData_00 | (register, 0x4000, 8) | ? | — | 342 | 351 | 9 |
| lVar9 | (unique, 0x100001ed, 8) | ? | — | 488 | 2247 | 1759 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 64 | 2247 | 2183 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 55 | 1450 | 1395 |
| psVar6 | (register, 0x4000, 8) | ? | — | 116 | 126 | 10 |
| psVar6 | (register, 0x4000, 8) | ? | — | 185 | 195 | 10 |
| psVar6 | (register, 0x4000, 8) | ? | — | 254 | 264 | 10 |
| psVar6 | (register, 0x4000, 8) | ? | — | 326 | 336 | 10 |
| psVar6 | (register, 0x4000, 8) | ? | — | 454 | 464 | 10 |
| iVar5 | (unique, 0x100001cf, 4) | ? | — | 240 | 2266 | 2026 |
| iVar5 | (unique, 0x1000021d, 4) | ? | — | 2234 | 2269 | 35 |
| iVar5 | (unique, 0x10000221, 4) | ? | — | 2234 | 2270 | 36 |
| iVar5 | (register, 0x4000, 4) | ? | — | 291 | 357 | 66 |
| pData | (register, 0x4000, 8) | ? | — | 270 | 279 | 9 |
| puVar7 | (register, 0x4000, 8) | ? | — | 132 | 151 | 19 |
| puVar7 | (register, 0x4000, 8) | ? | — | 201 | 213 | 12 |
| puVar7 | (register, 0x4000, 8) | ? | — | 470 | 480 | 10 |
| cVar2 | (unique, 0x100001ce, 1) | ? | — | 495 | 2279 | 1784 |
| cVar2 | (unique, 0x1000021b, 1) | ? | — | 2233 | 2267 | 34 |
| cVar2 | (unique, 0x1000021c, 1) | ? | — | 2233 | 2268 | 35 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 111 | 121 | 10 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 180 | 190 | 10 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 249 | 259 | 10 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 321 | 331 | 10 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 449 | 459 | 10 |
| iVar4 | (unique, 0x100001c4, 4) | ? | — | 274 | 2230 | 1956 |
| iVar4 | (register, 0x4000, 4) | ? | — | 219 | 2230 | 2011 |
| iVar4 | (register, 0x4098, 4) | ? | — | 1504 | 2230 | 726 |
| bVar3 | (unique, 0x100001fe, 1) | ? | — | 2253 | 2260 | 7 |
| bVar3 | (unique, 0x100001ff, 1) | ? | — | 2254 | 2257 | 3 |
| bVar3 | (unique, 0x10000200, 1) | ? | — | 2255 | 2258 | 3 |
| bVar3 | (unique, 0x10000201, 1) | ? | — | 2256 | 2261 | 5 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar9 | (register, 0x40b0, 8) | 0x67b644 | INT_ADD@0x67b648, PTRADD@0x67b650, INT_ADD@0x67b65c, INT_ADD@0x67b6b4, PTRADD@0x67b71c,... |
| iVar5 | (unique, 0x100001cf, 4) | 0x67b63c | COPY@0x67b63c, INT_ADD@0x67b760, SUBPIECE@0x67b778 |
| cVar2 | (unique, 0x100001ce, 1) | 0x67b63c | INT_NOTEQUAL@0x67b63c, CAST@0x67b790 |
| iVar4 | (unique, 0x100001c4, 4) | 0x67b63c | STORE@0x67b79c |

### SSA Def-Use Graph

Nodes: 33 | Edges: 101

## Decompiler AST

Nodes: 656 | Edges: 655

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67b57c | — |
| block_1 | BlockNode | B1 | 0x67b644 | — |
| block_2 | BlockNode | B2 | 0x67b650 | — |
| block_3 | BlockNode | B3 | 0x67b658 | — |
| block_4 | BlockNode | B4 | 0x67b664 | — |
| block_5 | BlockNode | B5 | 0x67b66c | — |
| block_6 | BlockNode | B6 | 0x67b6a8 | — |
| block_7 | BlockNode | B7 | 0x67b6d8 | — |
| block_8 | BlockNode | B8 | 0x67b714 | — |
| block_9 | BlockNode | B9 | 0x67b634 | — |
| block_10 | BlockNode | B10 | 0x67b740 | — |
| block_11 | BlockNode | B11 | 0x67b63c | — |
| block_12 | BlockNode | B12 | 0x67b750 | — |
| block_13 | BlockNode | B13 | 0x67b78c | — |
| block_14 | BlockNode | B14 | 0x67b7b4 | — |
| block_15 | BlockNode | B15 | 0x67b7d0 | — |
| block_16 | BlockNode | B16 | 0x67b80c | — |
| block_17 | BlockNode | B17 | 0x67b834 | — |
| block_18 | BlockNode | B18 | 0x67b5c0 | — |
| block_19 | BlockNode | B19 | 0x67b5c8 | — |
| block_20 | BlockNode | B20 | 0x67b604 | — |
| block_21 | BlockNode | B21 | 0x67b62c | — |
| block_22 | BlockNode | B22 | 0x67b84c | — |
| stmt_0 | StmtNode | assignment | 0x67b5b8 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0xffffffffffffec00, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x67b5bc | 1 |
| expr_3 | ExprNode | None (ram, 0x67b644, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x67b5c0 | 2 |
| expr_5 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x67b5c0 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x67b5c0 | 4 |
| expr_9 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x67b5c0 | 5 |
| expr_11 | ExprNode | (unique, 0x100001fe, 1) (ram, 0xd88608, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x67b5c4 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x67b5c4 | 7 |
| expr_15 | ExprNode | None (ram, 0x67b604, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x67b5d4 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x67b5d8 | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x67b5e0 | 10 |
| expr_21 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000135, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_22 | StmtNode | call | 0x67b5e4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x67b5e4 | 12 |
| expr_25 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x1c6, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x67b5e4 | 13 |
| expr_27 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1c6, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x67b5e4 | 14 |
| expr_29 | ExprNode | (ram, 0xd88610, 4) (unique, 0x1000020f, 4), (const, 0x1c6, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x67b5e4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000020f, 4) (unique, 0x22f00, 4) | — | — |
| stmt_32 | StmtNode | store | 0x67b5f0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x67b5f0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000135, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x67b5f0 | 18 |
| expr_37 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x1cb, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x67b5f0 | 19 |
| expr_39 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1cb, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x67b5f0 | 20 |
| expr_41 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x1cb, 4) | — | — |
| stmt_42 | StmtNode | call | 0x67b5f4 | 21 |
| expr_43 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x67b5f4 | 22 |
| expr_45 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x1cd, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x67b5f4 | 23 |
| expr_47 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1cd, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x67b5f4 | 24 |
| expr_49 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x1cd, 4) | — | — |
| stmt_50 | StmtNode | call | 0x67b5fc | 25 |
| expr_51 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x67b5fc | 26 |
| expr_53 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x1d0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x67b5fc | 27 |
| expr_55 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1d0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x67b5fc | 28 |
| expr_57 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x1d0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x67b604 | 29 |
| expr_59 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x67b604 | 30 |
| expr_61 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_62 | StmtNode | call | 0x67b608 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x67b608 | 32 |
| expr_65 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x1d6, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x67b608 | 33 |
| expr_67 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000205, 1), (const, 0x1d6, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x67b608 | 34 |
| expr_69 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x1d6, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x67b608 | 35 |
| expr_71 | ExprNode | (unique, 0x10000205, 1) (unique, 0x100001fe, 1) | — | — |
| stmt_72 | StmtNode | store | 0x67b618 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x67b618 | 37 |
| expr_75 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x1db, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x67b618 | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1db, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x67b618 | 39 |
| expr_79 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x1db, 4) | — | — |
| stmt_80 | StmtNode | call | 0x67b61c | 40 |
| expr_81 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x67b61c | 41 |
| expr_83 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x1dd, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x67b61c | 42 |
| expr_85 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1dd, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x67b61c | 43 |
| expr_87 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x1dd, 4) | — | — |
| stmt_88 | StmtNode | call | 0x67b624 | 44 |
| expr_89 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x67b624 | 45 |
| expr_91 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x1e0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x67b624 | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1e0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x67b624 | 47 |
| expr_95 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x1e0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x67b62c | 48 |
| expr_97 | ExprNode | (unique, 0x100001f5, 1) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x67b62c | 49 |
| expr_99 | ExprNode | None (ram, 0x67b644, 1), (unique, 0x100001f5, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x67b62c | 50 |
| expr_101 | ExprNode | (unique, 0x100001ed, 8) (register, 0x40b0, 8), (const, 0x28, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x67b62c | 51 |
| expr_103 | ExprNode | (unique, 0x100001f6, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdb... | — | — |
| stmt_104 | StmtNode | assignment | 0x67b62c | 52 |
| expr_105 | ExprNode | (unique, 0x100001f8, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd8860... | — | — |
| stmt_106 | StmtNode | assignment | 0x67b62c | 53 |
| expr_107 | ExprNode | (unique, 0x100001f9, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd8861... | — | — |
| stmt_108 | StmtNode | assignment | 0x67b634 | 54 |
| expr_109 | ExprNode | (register, 0x4098, 4) (const, 0xffffffff, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x67b63c | 55 |
| expr_111 | ExprNode | (unique, 0x100001c3, 1) (unique, 0x100001ce, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x67b63c | 56 |
| expr_113 | ExprNode | None (ram, 0x67b750, 1), (unique, 0x100001c3, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x67b63c | 57 |
| expr_115 | ExprNode | (unique, 0x100001c4, 4) (register, 0x4098, 4), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x67b63c | 58 |
| expr_117 | ExprNode | (unique, 0x100001cc, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x67b63c | 59 |
| expr_119 | ExprNode | (unique, 0x100001ce, 1) (unique, 0x1000021b, 1), (unique, 0x1000021c, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x67b63c | 60 |
| expr_121 | ExprNode | (unique, 0x100001cf, 4) (unique, 0x1000021d, 4), (unique, 0x10000221, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x67b63c | 61 |
| expr_123 | ExprNode | (unique, 0x10000217, 4) (unique, 0x100001cf, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x67b63c | 62 |
| expr_125 | ExprNode | (unique, 0x1000021b, 1) (ram, 0xd88608, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x67b63c | 63 |
| expr_127 | ExprNode | (unique, 0x1000021d, 4) (ram, 0xd88610, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x67b644 | 64 |
| expr_129 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x100001ed, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x67b644 | 65 |
| expr_131 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (unique, 0x100001f6, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x67b644 | 66 |
| expr_133 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (unique, 0x100001f8, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x67b644 | 67 |
| expr_135 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (unique, 0x100001f9, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x67b644 | 68 |
| expr_137 | ExprNode | (unique, 0x100001ff, 1) (ram, 0xd88608, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x67b648 | 69 |
| expr_139 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000225, 8), (register, 0x40b0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x67b648 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x67b648 | 71 |
| expr_143 | ExprNode | (unique, 0x1000015b, 8) (const, 0x0, 8), (const, 0xd8dce0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x67b648 | 72 |
| expr_145 | ExprNode | (unique, 0x10000225, 8) (unique, 0x1000015b, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x67b648 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022d, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x67b64c | 74 |
| expr_149 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x67b64c | 75 |
| expr_151 | ExprNode | None (ram, 0x67b664, 1), (unique, 0x31400, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x67b650 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016b, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_154 | StmtNode | load | 0x67b650 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000235, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x67b650 | 78 |
| expr_157 | ExprNode | (unique, 0x1000016b, 8) (const, 0x0, 8), (const, 0xd8dce8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x67b650 | 79 |
| expr_159 | ExprNode | (unique, 0x10000235, 8) (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x67b654 | 80 |
| expr_161 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x67b654 | 81 |
| expr_163 | ExprNode | None (ram, 0x67b664, 1), (unique, 0x31400, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x67b65c | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000173, 8), (unique, 0x1000019b, 8), (const,... | — | — |
| stmt_166 | StmtNode | load | 0x67b65c | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000023d, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x67b65c | 84 |
| expr_169 | ExprNode | (unique, 0x10000173, 8) (const, 0x0, 8), (const, 0xd8dced, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x67b65c | 85 |
| expr_171 | ExprNode | (unique, 0x1000019b, 8) (register, 0x40b0, 8), (const, 0x3, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x67b65c | 86 |
| expr_173 | ExprNode | (unique, 0x1000023d, 8) (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x67b660 | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x67b660 | 88 |
| expr_177 | ExprNode | None (ram, 0x67b5c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x67b668 | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x67b668 | 90 |
| expr_181 | ExprNode | None (ram, 0x67b6a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x67b678 | 91 |
| expr_183 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x67b67c | 92 |
| expr_185 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x67b684 | 93 |
| expr_187 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000139, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_188 | StmtNode | call | 0x67b688 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x67b688 | 95 |
| expr_191 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x74, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x67b688 | 96 |
| expr_193 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x74, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x67b688 | 97 |
| expr_195 | ExprNode | (ram, 0xd88610, 4) (unique, 0x10000207, 4), (const, 0x74, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x67b688 | 98 |
| expr_197 | ExprNode | (unique, 0x10000207, 4) (unique, 0x22f00, 4) | — | — |
| stmt_198 | StmtNode | store | 0x67b694 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x67b694 | 100 |
| expr_201 | ExprNode | (unique, 0x10000139, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x67b694 | 101 |
| expr_203 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x79, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x67b694 | 102 |
| expr_205 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x79, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x67b694 | 103 |
| expr_207 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x79, 4) | — | — |
| stmt_208 | StmtNode | call | 0x67b698 | 104 |
| expr_209 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x67b698 | 105 |
| expr_211 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x7b, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x67b698 | 106 |
| expr_213 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7b, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x67b698 | 107 |
| expr_215 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x7b, 4) | — | — |
| stmt_216 | StmtNode | call | 0x67b6a0 | 108 |
| expr_217 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x67b6a0 | 109 |
| expr_219 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x7e, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x67b6a0 | 110 |
| expr_221 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x67b6a0 | 111 |
| expr_223 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x7e, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x67b6a8 | 112 |
| expr_225 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x67b6a8 | 113 |
| expr_227 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_228 | StmtNode | call | 0x67b6ac | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x67b6ac | 115 |
| expr_231 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x84, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x67b6ac | 116 |
| expr_233 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000202, 1), (const, 0x84, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x67b6ac | 117 |
| expr_235 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x84, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x67b6ac | 118 |
| expr_237 | ExprNode | (unique, 0x10000202, 1) (unique, 0x100001ff, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x67b6b4 | 119 |
| expr_239 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x10000245, 8), (register, 0x40b0, 8) | — | — |
| stmt_240 | StmtNode | load | 0x67b6b4 | 120 |
| expr_241 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x67b6b4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000153, 8) (const, 0x0, 8), (const, 0xd8dcd8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x67b6b4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000245, 8) (unique, 0x10000153, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x67b6b4 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024d, 8) | — | — |
| stmt_248 | StmtNode | store | 0x67b6c0 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x67b6c0 | 125 |
| expr_251 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x92, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x67b6c0 | 126 |
| expr_253 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x92, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x67b6c0 | 127 |
| expr_255 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x92, 4) | — | — |
| stmt_256 | StmtNode | call | 0x67b6c4 | 128 |
| expr_257 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x67b6c4 | 129 |
| expr_259 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x94, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x67b6c4 | 130 |
| expr_261 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x94, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x67b6c4 | 131 |
| expr_263 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x94, 4) | — | — |
| stmt_264 | StmtNode | call | 0x67b6cc | 132 |
| expr_265 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x67b6cc | 133 |
| expr_267 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x97, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x67b6cc | 134 |
| expr_269 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x97, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x67b6cc | 135 |
| expr_271 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x97, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x67b6cc | 136 |
| expr_273 | ExprNode | (unique, 0x10000200, 1) (ram, 0xd88608, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x67b6d4 | 137 |
| expr_275 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x67b6d4 | 138 |
| expr_277 | ExprNode | None (ram, 0x67b714, 1), (unique, 0x31500, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x67b6e4 | 139 |
| expr_279 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x67b6e8 | 140 |
| expr_281 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x67b6f0 | 141 |
| expr_283 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000013d, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_284 | StmtNode | call | 0x67b6f4 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x67b6f4 | 143 |
| expr_287 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xb9, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x67b6f4 | 144 |
| expr_289 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb9, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x67b6f4 | 145 |
| expr_291 | ExprNode | (ram, 0xd88610, 4) (unique, 0x1000020b, 4), (const, 0xb9, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x67b6f4 | 146 |
| expr_293 | ExprNode | (unique, 0x1000020b, 4) (unique, 0x22f00, 4) | — | — |
| stmt_294 | StmtNode | store | 0x67b700 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x67b700 | 148 |
| expr_297 | ExprNode | (unique, 0x1000013d, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x67b700 | 149 |
| expr_299 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xbe, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x67b700 | 150 |
| expr_301 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbe, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x67b700 | 151 |
| expr_303 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xbe, 4) | — | — |
| stmt_304 | StmtNode | call | 0x67b704 | 152 |
| expr_305 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x67b704 | 153 |
| expr_307 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xc0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x67b704 | 154 |
| expr_309 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x67b704 | 155 |
| expr_311 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xc0, 4) | — | — |
| stmt_312 | StmtNode | call | 0x67b70c | 156 |
| expr_313 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x67b70c | 157 |
| expr_315 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xc3, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x67b70c | 158 |
| expr_317 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc3, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x67b70c | 159 |
| expr_319 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xc3, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x67b714 | 160 |
| expr_321 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x67b714 | 161 |
| expr_323 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_324 | StmtNode | call | 0x67b718 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x67b718 | 163 |
| expr_327 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xc9, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x67b718 | 164 |
| expr_329 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000203, 1), (const, 0xc9, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x67b718 | 165 |
| expr_331 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xc9, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x67b718 | 166 |
| expr_333 | ExprNode | (unique, 0x10000203, 1) (unique, 0x10000200, 1) | — | — |
| stmt_334 | StmtNode | load | 0x67b71c | 167 |
| expr_335 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000255, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x67b71c | 168 |
| expr_337 | ExprNode | (unique, 0x10000193, 8) (const, 0x0, 8), (const, 0xd8dcf8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x67b71c | 169 |
| expr_339 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x67b71c | 170 |
| expr_341 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x67b71c | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d8, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_344 | StmtNode | assignment | 0x67b71c | 172 |
| expr_345 | ExprNode | (unique, 0x10000255, 8) (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | store | 0x67b728 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x67b728 | 174 |
| expr_349 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xd0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x67b728 | 175 |
| expr_351 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x67b728 | 176 |
| expr_353 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xd0, 4) | — | — |
| stmt_354 | StmtNode | call | 0x67b72c | 177 |
| expr_355 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x67b72c | 178 |
| expr_357 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xd2, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x67b72c | 179 |
| expr_359 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd2, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x67b72c | 180 |
| expr_361 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xd2, 4) | — | — |
| stmt_362 | StmtNode | call | 0x67b734 | 181 |
| expr_363 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x67b734 | 182 |
| expr_365 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xd5, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x67b734 | 183 |
| expr_367 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd5, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x67b734 | 184 |
| expr_369 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xd5, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x67b738 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000183, 8), (unique, 0x100001b3, 8), (const,... | — | — |
| stmt_372 | StmtNode | load | 0x67b738 | 186 |
| expr_373 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000025d, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x67b738 | 187 |
| expr_375 | ExprNode | (unique, 0x10000183, 8) (const, 0x0, 8), (const, 0xd8dced, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x67b738 | 188 |
| expr_377 | ExprNode | (unique, 0x100001b3, 8) (register, 0x40b0, 8), (const, 0x3, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x67b738 | 189 |
| expr_379 | ExprNode | (unique, 0x1000025d, 8) (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x67b73c | 190 |
| expr_381 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x67b73c | 191 |
| expr_383 | ExprNode | None (ram, 0x67b634, 1), (unique, 0x31600, 1) | — | — |
| stmt_384 | StmtNode | call | 0x67b740 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 4) (ram, 0x319db0, 8), (register, 0x4000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x67b740 | 193 |
| expr_387 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xdb, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x67b740 | 194 |
| expr_389 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xdb, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x67b740 | 195 |
| expr_391 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xdb, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x67b74c | 196 |
| expr_393 | ExprNode | (unique, 0x1000021c, 1) (ram, 0xd88608, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x67b74c | 197 |
| expr_395 | ExprNode | (unique, 0x10000221, 4) (ram, 0xd88610, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x67b75c | 198 |
| expr_397 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x67b760 | 199 |
| expr_399 | ExprNode | (unique, 0x22f00, 4) (unique, 0x100001cf, 4), (const, 0x1, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x67b768 | 200 |
| expr_401 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000141, 2), (unique, 0x100001cc, 2) | — | — |
| stmt_402 | StmtNode | call | 0x67b76c | 201 |
| expr_403 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x67b76c | 202 |
| expr_405 | ExprNode | (ram, 0x98bdbe, 2) (unique, 0x100001cc, 2), (const, 0xfe, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x67b76c | 203 |
| expr_407 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfe, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x67b76c | 204 |
| expr_409 | ExprNode | (ram, 0xd88610, 4) (unique, 0x22f00, 4), (const, 0xfe, 4) | — | — |
| stmt_410 | StmtNode | store | 0x67b778 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_412 | StmtNode | assignment | 0x67b778 | 206 |
| expr_413 | ExprNode | (unique, 0x10000141, 2) (unique, 0x100001cf, 4), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x67b778 | 207 |
| expr_415 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x103, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x67b778 | 208 |
| expr_417 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x103, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x67b778 | 209 |
| expr_419 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x103, 4) | — | — |
| stmt_420 | StmtNode | call | 0x67b77c | 210 |
| expr_421 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x67b77c | 211 |
| expr_423 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x105, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x67b77c | 212 |
| expr_425 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x105, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x67b77c | 213 |
| expr_427 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x105, 4) | — | — |
| stmt_428 | StmtNode | call | 0x67b784 | 214 |
| expr_429 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x67b784 | 215 |
| expr_431 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x108, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x67b784 | 216 |
| expr_433 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x108, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x67b784 | 217 |
| expr_435 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x108, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x67b78c | 218 |
| expr_437 | ExprNode | (ram, 0x98bdbe, 2) (unique, 0x100001cc, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_438 | StmtNode | assignment | 0x67b78c | 219 |
| expr_439 | ExprNode | (ram, 0xd88610, 4) (unique, 0x10000217, 4), (ram, 0xd88610, 4) | — | — |
| stmt_440 | StmtNode | call | 0x67b790 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x67b790 | 221 |
| expr_443 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x10e, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x67b790 | 222 |
| expr_445 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000204, 1), (const, 0x10e, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x67b790 | 223 |
| expr_447 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x10e, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x67b790 | 224 |
| expr_449 | ExprNode | (unique, 0x10000204, 1) (unique, 0x10000265, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x67b790 | 225 |
| expr_451 | ExprNode | (unique, 0x10000265, 1) (unique, 0x100001ce, 1) | — | — |
| stmt_452 | StmtNode | store | 0x67b79c | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001c4, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x67b79c | 227 |
| expr_455 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x112, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x67b79c | 228 |
| expr_457 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x112, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x67b79c | 229 |
| expr_459 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x112, 4) | — | — |
| stmt_460 | StmtNode | call | 0x67b7a0 | 230 |
| expr_461 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x67b7a0 | 231 |
| expr_463 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x114, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x67b7a0 | 232 |
| expr_465 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x114, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x67b7a0 | 233 |
| expr_467 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x114, 4) | — | — |
| stmt_468 | StmtNode | call | 0x67b7a8 | 234 |
| expr_469 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x67b7a8 | 235 |
| expr_471 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x117, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x67b7a8 | 236 |
| expr_473 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x117, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x67b7a8 | 237 |
| expr_475 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x117, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67b5b8 | (register, 0x40b0, 8) = copy((const, 0xffffffffffffec00, 8)) | (register, 0x40b0, 8) | (const, 0xffffffffffffec00, 8) | inferred |
| 1 | 0x67b5bc | branch((ram, 0x67b644, 1)) |  | (ram, 0x67b644, 1) | inferred |
| 2 | 0x67b5c0 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 3 | 0x67b5c0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 4 | 0x67b5c0 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 5 | 0x67b5c0 | (unique, 0x100001fe, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001fe, 1) | (ram, 0xd88608, 1) | inferred |
| 6 | 0x67b5c4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 7 | 0x67b5c4 | if ((unique, 0x31500, 1)) goto (ram, 0x67b604, 1) |  | (ram, 0x67b604, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x67b5d4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x67b5d8 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 10 | 0x67b5e0 | (unique, 0x74a00, 2) = (unique, 0x10000135, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x10000135, 2), (ram, 0x98bdbe, 2) | exact |
| 11 | 0x67b5e4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 12 | 0x67b5e4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1c6, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1c6, 4) | inferred |
| 13 | 0x67b5e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1c6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1c6, 4) | inferred |
| 14 | 0x67b5e4 | (ram, 0xd88610, 4) = indirect((unique, 0x1000020f, 4), (const, 0x1c6, 4)) | (ram, 0xd88610, 4) | (unique, 0x1000020f, 4), (const, 0x1c6, 4) | inferred |
| 15 | 0x67b5e4 | (unique, 0x1000020f, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000020f, 4) | (unique, 0x22f00, 4) | inferred |
| 16 | 0x67b5f0 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 17 | 0x67b5f0 | (unique, 0x10000135, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x10000135, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 18 | 0x67b5f0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1cb, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1cb, 4) | inferred |
| 19 | 0x67b5f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1cb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1cb, 4) | inferred |
| 20 | 0x67b5f0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1cb, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1cb, 4) | inferred |
| 21 | 0x67b5f4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 22 | 0x67b5f4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1cd, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1cd, 4) | inferred |
| 23 | 0x67b5f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1cd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1cd, 4) | inferred |
| 24 | 0x67b5f4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1cd, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1cd, 4) | inferred |
| 25 | 0x67b5fc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x67b5fc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1d0, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1d0, 4) | inferred |
| 27 | 0x67b5fc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1d0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1d0, 4) | inferred |
| 28 | 0x67b5fc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1d0, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1d0, 4) | inferred |
| 29 | 0x67b604 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 30 | 0x67b604 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 31 | 0x67b608 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 32 | 0x67b608 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1d6, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1d6, 4) | inferred |
| 33 | 0x67b608 | (ram, 0xd88608, 1) = indirect((unique, 0x10000205, 1), (const, 0x1d6, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000205, 1), (const, 0x1d6, 4) | inferred |
| 34 | 0x67b608 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1d6, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1d6, 4) | inferred |
| 35 | 0x67b608 | (unique, 0x10000205, 1) = copy((unique, 0x100001fe, 1)) | (unique, 0x10000205, 1) | (unique, 0x100001fe, 1) | inferred |
| 36 | 0x67b618 | *((register, 0x4000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | exact |
| 37 | 0x67b618 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1db, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1db, 4) | inferred |
| 38 | 0x67b618 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1db, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1db, 4) | inferred |
| 39 | 0x67b618 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1db, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1db, 4) | inferred |
| 40 | 0x67b61c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 41 | 0x67b61c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1dd, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1dd, 4) | inferred |
| 42 | 0x67b61c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1dd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1dd, 4) | inferred |
| 43 | 0x67b61c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1dd, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1dd, 4) | inferred |
| 44 | 0x67b624 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x67b624 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1e0, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1e0, 4) | inferred |
| 46 | 0x67b624 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1e0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1e0, 4) | inferred |
| 47 | 0x67b624 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1e0, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1e0, 4) | inferred |
| 48 | 0x67b62c | (unique, 0x100001f5, 1) = int_equal((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 1) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 49 | 0x67b62c | if ((unique, 0x100001f5, 1)) goto (ram, 0x67b644, 1) |  | (ram, 0x67b644, 1), (unique, 0x100001f5, 1) | inferred |
| 50 | 0x67b62c | (unique, 0x100001ed, 8) = (register, 0x40b0, 8) + (const, 0x28, 8) | (unique, 0x100001ed, 8) | (register, 0x40b0, 8), (const, 0x28, 8) | exact |
| 51 | 0x67b62c | (unique, 0x100001f6, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (unique, 0x100001f6, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 52 | 0x67b62c | (unique, 0x100001f8, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (unique, 0x100001f8, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 53 | 0x67b62c | (unique, 0x100001f9, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (unique, 0x100001f9, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 54 | 0x67b634 | (register, 0x4098, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4098, 4) | (const, 0xffffffff, 4) | inferred |
| 55 | 0x67b63c | (unique, 0x100001c3, 1) = int_notequal((unique, 0x100001ce, 1), (const, 0x0, 1)) | (unique, 0x100001c3, 1) | (unique, 0x100001ce, 1), (const, 0x0, 1) | inferred |
| 56 | 0x67b63c | if ((unique, 0x100001c3, 1)) goto (ram, 0x67b750, 1) |  | (ram, 0x67b750, 1), (unique, 0x100001c3, 1) | inferred |
| 57 | 0x67b63c | (unique, 0x100001c4, 4) = phi((register, 0x4098, 4), (register, 0x4000, 4)) | (unique, 0x100001c4, 4) | (register, 0x4098, 4), (register, 0x4000, 4) | inferred |
| 58 | 0x67b63c | (unique, 0x100001cc, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (unique, 0x100001cc, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 59 | 0x67b63c | (unique, 0x100001ce, 1) = phi((unique, 0x1000021b, 1), (unique, 0x1000021c, 1)) | (unique, 0x100001ce, 1) | (unique, 0x1000021b, 1), (unique, 0x1000021c, 1) | inferred |
| 60 | 0x67b63c | (unique, 0x100001cf, 4) = phi((unique, 0x1000021d, 4), (unique, 0x10000221, 4)) | (unique, 0x100001cf, 4) | (unique, 0x1000021d, 4), (unique, 0x10000221, 4) | inferred |
| 61 | 0x67b63c | (unique, 0x10000217, 4) = copy((unique, 0x100001cf, 4)) | (unique, 0x10000217, 4) | (unique, 0x100001cf, 4) | inferred |
| 62 | 0x67b63c | (unique, 0x1000021b, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000021b, 1) | (ram, 0xd88608, 1) | inferred |
| 63 | 0x67b63c | (unique, 0x1000021d, 4) = copy((ram, 0xd88610, 4)) | (unique, 0x1000021d, 4) | (ram, 0xd88610, 4) | inferred |
| 64 | 0x67b644 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x100001ed, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x100001ed, 8) | inferred |
| 65 | 0x67b644 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (unique, 0x100001f6, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (unique, 0x100001f6, 2) | inferred |
| 66 | 0x67b644 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (unique, 0x100001f8, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (unique, 0x100001f8, 1) | inferred |
| 67 | 0x67b644 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (unique, 0x100001f9, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (unique, 0x100001f9, 4) | inferred |
| 68 | 0x67b644 | (unique, 0x100001ff, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001ff, 1) | (ram, 0xd88608, 1) | inferred |
| 69 | 0x67b648 | (unique, 0x1000022d, 8) = (unique, 0x10000225, 8) + (register, 0x40b0, 8) | (unique, 0x1000022d, 8) | (unique, 0x10000225, 8), (register, 0x40b0, 8) | exact |
| 70 | 0x67b648 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x67b648 | (unique, 0x1000015b, 8) = ptrsub((const, 0x0, 8), (const, 0xd8dce0, 8)) | (unique, 0x1000015b, 8) | (const, 0x0, 8), (const, 0xd8dce0, 8) | inferred |
| 72 | 0x67b648 | (unique, 0x10000225, 8) = cast((unique, 0x1000015b, 8)) | (unique, 0x10000225, 8) | (unique, 0x1000015b, 8) | inferred |
| 73 | 0x67b648 | (unique, 0xc200, 8) = cast((unique, 0x1000022d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022d, 8) | inferred |
| 74 | 0x67b64c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x67b64c | if ((unique, 0x31400, 1)) goto (ram, 0x67b664, 1) |  | (ram, 0x67b664, 1), (unique, 0x31400, 1) | inferred |
| 76 | 0x67b650 | (unique, 0xc200, 8) = ptradd((unique, 0x1000016b, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016b, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 77 | 0x67b650 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000235, 8) | exact |
| 78 | 0x67b650 | (unique, 0x1000016b, 8) = ptrsub((const, 0x0, 8), (const, 0xd8dce8, 8)) | (unique, 0x1000016b, 8) | (const, 0x0, 8), (const, 0xd8dce8, 8) | inferred |
| 79 | 0x67b650 | (unique, 0x10000235, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000235, 8) | (unique, 0xc200, 8) | inferred |
| 80 | 0x67b654 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x67b654 | if ((unique, 0x31400, 1)) goto (ram, 0x67b664, 1) |  | (ram, 0x67b664, 1), (unique, 0x31400, 1) | inferred |
| 82 | 0x67b65c | (unique, 0xc200, 8) = ptradd((unique, 0x10000173, 8), (unique, 0x1000019b, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000173, 8), (unique, 0x1000019b, 8), (const, 0x1, 8) | inferred |
| 83 | 0x67b65c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000023d, 8) | exact |
| 84 | 0x67b65c | (unique, 0x10000173, 8) = ptrsub((const, 0x0, 8), (const, 0xd8dced, 8)) | (unique, 0x10000173, 8) | (const, 0x0, 8), (const, 0xd8dced, 8) | inferred |
| 85 | 0x67b65c | (unique, 0x1000019b, 8) = (register, 0x40b0, 8) + (const, 0x3, 8) | (unique, 0x1000019b, 8) | (register, 0x40b0, 8), (const, 0x3, 8) | exact |
| 86 | 0x67b65c | (unique, 0x1000023d, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000023d, 8) | (unique, 0xc200, 8) | inferred |
| 87 | 0x67b660 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 88 | 0x67b660 | if ((unique, 0x31600, 1)) goto (ram, 0x67b5c0, 1) |  | (ram, 0x67b5c0, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x67b668 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 90 | 0x67b668 | if ((unique, 0x31500, 1)) goto (ram, 0x67b6a8, 1) |  | (ram, 0x67b6a8, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x67b678 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 92 | 0x67b67c | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 93 | 0x67b684 | (unique, 0x74a00, 2) = (unique, 0x10000139, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x10000139, 2), (ram, 0x98bdbe, 2) | exact |
| 94 | 0x67b688 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 95 | 0x67b688 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x74, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x74, 4) | inferred |
| 96 | 0x67b688 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x74, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x74, 4) | inferred |
| 97 | 0x67b688 | (ram, 0xd88610, 4) = indirect((unique, 0x10000207, 4), (const, 0x74, 4)) | (ram, 0xd88610, 4) | (unique, 0x10000207, 4), (const, 0x74, 4) | inferred |
| 98 | 0x67b688 | (unique, 0x10000207, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000207, 4) | (unique, 0x22f00, 4) | inferred |
| 99 | 0x67b694 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 100 | 0x67b694 | (unique, 0x10000139, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x10000139, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 101 | 0x67b694 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x79, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x79, 4) | inferred |
| 102 | 0x67b694 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x79, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x79, 4) | inferred |
| 103 | 0x67b694 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x79, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x79, 4) | inferred |
| 104 | 0x67b698 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 105 | 0x67b698 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x7b, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x7b, 4) | inferred |
| 106 | 0x67b698 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7b, 4) | inferred |
| 107 | 0x67b698 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x7b, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x7b, 4) | inferred |
| 108 | 0x67b6a0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x67b6a0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x7e, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x7e, 4) | inferred |
| 110 | 0x67b6a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7e, 4) | inferred |
| 111 | 0x67b6a0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x7e, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x7e, 4) | inferred |
| 112 | 0x67b6a8 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 113 | 0x67b6a8 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 114 | 0x67b6ac | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 115 | 0x67b6ac | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x84, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x84, 4) | inferred |
| 116 | 0x67b6ac | (ram, 0xd88608, 1) = indirect((unique, 0x10000202, 1), (const, 0x84, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000202, 1), (const, 0x84, 4) | inferred |
| 117 | 0x67b6ac | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x84, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x84, 4) | inferred |
| 118 | 0x67b6ac | (unique, 0x10000202, 1) = copy((unique, 0x100001ff, 1)) | (unique, 0x10000202, 1) | (unique, 0x100001ff, 1) | inferred |
| 119 | 0x67b6b4 | (unique, 0x1000024d, 8) = (unique, 0x10000245, 8) + (register, 0x40b0, 8) | (unique, 0x1000024d, 8) | (unique, 0x10000245, 8), (register, 0x40b0, 8) | exact |
| 120 | 0x67b6b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x67b6b4 | (unique, 0x10000153, 8) = ptrsub((const, 0x0, 8), (const, 0xd8dcd8, 8)) | (unique, 0x10000153, 8) | (const, 0x0, 8), (const, 0xd8dcd8, 8) | inferred |
| 122 | 0x67b6b4 | (unique, 0x10000245, 8) = cast((unique, 0x10000153, 8)) | (unique, 0x10000245, 8) | (unique, 0x10000153, 8) | inferred |
| 123 | 0x67b6b4 | (unique, 0xc000, 8) = cast((unique, 0x1000024d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024d, 8) | inferred |
| 124 | 0x67b6c0 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 125 | 0x67b6c0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x92, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x92, 4) | inferred |
| 126 | 0x67b6c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x92, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x92, 4) | inferred |
| 127 | 0x67b6c0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x92, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x92, 4) | inferred |
| 128 | 0x67b6c4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 129 | 0x67b6c4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x94, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x94, 4) | inferred |
| 130 | 0x67b6c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x94, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x94, 4) | inferred |
| 131 | 0x67b6c4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x94, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x94, 4) | inferred |
| 132 | 0x67b6cc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 133 | 0x67b6cc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x97, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x97, 4) | inferred |
| 134 | 0x67b6cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x97, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x97, 4) | inferred |
| 135 | 0x67b6cc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x97, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x97, 4) | inferred |
| 136 | 0x67b6cc | (unique, 0x10000200, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000200, 1) | (ram, 0xd88608, 1) | inferred |
| 137 | 0x67b6d4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 138 | 0x67b6d4 | if ((unique, 0x31500, 1)) goto (ram, 0x67b714, 1) |  | (ram, 0x67b714, 1), (unique, 0x31500, 1) | inferred |
| 139 | 0x67b6e4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 140 | 0x67b6e8 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 141 | 0x67b6f0 | (unique, 0x74a00, 2) = (unique, 0x1000013d, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x1000013d, 2), (ram, 0x98bdbe, 2) | exact |
| 142 | 0x67b6f4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 143 | 0x67b6f4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xb9, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xb9, 4) | inferred |
| 144 | 0x67b6f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb9, 4) | inferred |
| 145 | 0x67b6f4 | (ram, 0xd88610, 4) = indirect((unique, 0x1000020b, 4), (const, 0xb9, 4)) | (ram, 0xd88610, 4) | (unique, 0x1000020b, 4), (const, 0xb9, 4) | inferred |
| 146 | 0x67b6f4 | (unique, 0x1000020b, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000020b, 4) | (unique, 0x22f00, 4) | inferred |
| 147 | 0x67b700 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 148 | 0x67b700 | (unique, 0x1000013d, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x1000013d, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 149 | 0x67b700 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xbe, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xbe, 4) | inferred |
| 150 | 0x67b700 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbe, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbe, 4) | inferred |
| 151 | 0x67b700 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xbe, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xbe, 4) | inferred |
| 152 | 0x67b704 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 153 | 0x67b704 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xc0, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xc0, 4) | inferred |
| 154 | 0x67b704 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc0, 4) | inferred |
| 155 | 0x67b704 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xc0, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xc0, 4) | inferred |
| 156 | 0x67b70c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 157 | 0x67b70c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xc3, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xc3, 4) | inferred |
| 158 | 0x67b70c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc3, 4) | inferred |
| 159 | 0x67b70c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xc3, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xc3, 4) | inferred |
| 160 | 0x67b714 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 161 | 0x67b714 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 162 | 0x67b718 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 163 | 0x67b718 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xc9, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xc9, 4) | inferred |
| 164 | 0x67b718 | (ram, 0xd88608, 1) = indirect((unique, 0x10000203, 1), (const, 0xc9, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000203, 1), (const, 0xc9, 4) | inferred |
| 165 | 0x67b718 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xc9, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xc9, 4) | inferred |
| 166 | 0x67b718 | (unique, 0x10000203, 1) = copy((unique, 0x10000200, 1)) | (unique, 0x10000203, 1) | (unique, 0x10000200, 1) | inferred |
| 167 | 0x67b71c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000255, 8) | exact |
| 168 | 0x67b71c | (unique, 0x10000193, 8) = ptrsub((const, 0x0, 8), (const, 0xd8dcf8, 8)) | (unique, 0x10000193, 8) | (const, 0x0, 8), (const, 0xd8dcf8, 8) | inferred |
| 169 | 0x67b71c | (unique, 0x100001a3, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 170 | 0x67b71c | (unique, 0x100001d8, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 171 | 0x67b71c | (unique, 0xc000, 8) = ptradd((unique, 0x100001d8, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d8, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 172 | 0x67b71c | (unique, 0x10000255, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000255, 8) | (unique, 0xc000, 8) | inferred |
| 173 | 0x67b728 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 174 | 0x67b728 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xd0, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xd0, 4) | inferred |
| 175 | 0x67b728 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd0, 4) | inferred |
| 176 | 0x67b728 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xd0, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xd0, 4) | inferred |
| 177 | 0x67b72c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 178 | 0x67b72c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xd2, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xd2, 4) | inferred |
| 179 | 0x67b72c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd2, 4) | inferred |
| 180 | 0x67b72c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xd2, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xd2, 4) | inferred |
| 181 | 0x67b734 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 182 | 0x67b734 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xd5, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xd5, 4) | inferred |
| 183 | 0x67b734 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd5, 4) | inferred |
| 184 | 0x67b734 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xd5, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xd5, 4) | inferred |
| 185 | 0x67b738 | (unique, 0xc200, 8) = ptradd((unique, 0x10000183, 8), (unique, 0x100001b3, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000183, 8), (unique, 0x100001b3, 8), (const, 0x1, 8) | inferred |
| 186 | 0x67b738 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000025d, 8) | exact |
| 187 | 0x67b738 | (unique, 0x10000183, 8) = ptrsub((const, 0x0, 8), (const, 0xd8dced, 8)) | (unique, 0x10000183, 8) | (const, 0x0, 8), (const, 0xd8dced, 8) | inferred |
| 188 | 0x67b738 | (unique, 0x100001b3, 8) = (register, 0x40b0, 8) + (const, 0x3, 8) | (unique, 0x100001b3, 8) | (register, 0x40b0, 8), (const, 0x3, 8) | exact |
| 189 | 0x67b738 | (unique, 0x1000025d, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000025d, 8) | (unique, 0xc200, 8) | inferred |
| 190 | 0x67b73c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x67b73c | if ((unique, 0x31600, 1)) goto (ram, 0x67b634, 1) |  | (ram, 0x67b634, 1), (unique, 0x31600, 1) | inferred |
| 192 | 0x67b740 | (register, 0x4000, 4) = (ram, 0x319db0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x319db0, 8), (register, 0x4000, 8) | inferred |
| 193 | 0x67b740 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xdb, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xdb, 4) | inferred |
| 194 | 0x67b740 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdb, 4) | inferred |
| 195 | 0x67b740 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xdb, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xdb, 4) | inferred |
| 196 | 0x67b74c | (unique, 0x1000021c, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000021c, 1) | (ram, 0xd88608, 1) | inferred |
| 197 | 0x67b74c | (unique, 0x10000221, 4) = copy((ram, 0xd88610, 4)) | (unique, 0x10000221, 4) | (ram, 0xd88610, 4) | inferred |
| 198 | 0x67b75c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 199 | 0x67b760 | (unique, 0x22f00, 4) = (unique, 0x100001cf, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100001cf, 4), (const, 0x1, 4) | exact |
| 200 | 0x67b768 | (unique, 0x74a00, 2) = (unique, 0x10000141, 2) + (unique, 0x100001cc, 2) | (unique, 0x74a00, 2) | (unique, 0x10000141, 2), (unique, 0x100001cc, 2) | exact |
| 201 | 0x67b76c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 202 | 0x67b76c | (ram, 0x98bdbe, 2) = indirect((unique, 0x100001cc, 2), (const, 0xfe, 4)) | (ram, 0x98bdbe, 2) | (unique, 0x100001cc, 2), (const, 0xfe, 4) | inferred |
| 203 | 0x67b76c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfe, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfe, 4) | inferred |
| 204 | 0x67b76c | (ram, 0xd88610, 4) = indirect((unique, 0x22f00, 4), (const, 0xfe, 4)) | (ram, 0xd88610, 4) | (unique, 0x22f00, 4), (const, 0xfe, 4) | inferred |
| 205 | 0x67b778 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 206 | 0x67b778 | (unique, 0x10000141, 2) = subpiece((unique, 0x100001cf, 4), (const, 0x0, 4)) | (unique, 0x10000141, 2) | (unique, 0x100001cf, 4), (const, 0x0, 4) | inferred |
| 207 | 0x67b778 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x103, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x103, 4) | inferred |
| 208 | 0x67b778 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x103, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x103, 4) | inferred |
| 209 | 0x67b778 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x103, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x103, 4) | inferred |
| 210 | 0x67b77c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 211 | 0x67b77c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x105, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x105, 4) | inferred |
| 212 | 0x67b77c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x105, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x105, 4) | inferred |
| 213 | 0x67b77c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x105, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x105, 4) | inferred |
| 214 | 0x67b784 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 215 | 0x67b784 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x108, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x108, 4) | inferred |
| 216 | 0x67b784 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x108, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x108, 4) | inferred |
| 217 | 0x67b784 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x108, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x108, 4) | inferred |
| 218 | 0x67b78c | (ram, 0x98bdbe, 2) = phi((unique, 0x100001cc, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (unique, 0x100001cc, 2), (ram, 0x98bdbe, 2) | inferred |
| 219 | 0x67b78c | (ram, 0xd88610, 4) = phi((unique, 0x10000217, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (unique, 0x10000217, 4), (ram, 0xd88610, 4) | inferred |
| 220 | 0x67b790 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 221 | 0x67b790 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x10e, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x10e, 4) | inferred |
| 222 | 0x67b790 | (ram, 0xd88608, 1) = indirect((unique, 0x10000204, 1), (const, 0x10e, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000204, 1), (const, 0x10e, 4) | inferred |
| 223 | 0x67b790 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x10e, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x10e, 4) | inferred |
| 224 | 0x67b790 | (unique, 0x10000204, 1) = copy((unique, 0x10000265, 1)) | (unique, 0x10000204, 1) | (unique, 0x10000265, 1) | inferred |
| 225 | 0x67b790 | (unique, 0x10000265, 1) = cast((unique, 0x100001ce, 1)) | (unique, 0x10000265, 1) | (unique, 0x100001ce, 1) | inferred |
| 226 | 0x67b79c | *((register, 0x4000, 8)) = (unique, 0x100001c4, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001c4, 4) | exact |
| 227 | 0x67b79c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x112, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x112, 4) | inferred |
| 228 | 0x67b79c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x112, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x112, 4) | inferred |
| 229 | 0x67b79c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x112, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x112, 4) | inferred |
| 230 | 0x67b7a0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 231 | 0x67b7a0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x114, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x114, 4) | inferred |
| 232 | 0x67b7a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x114, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x114, 4) | inferred |
| 233 | 0x67b7a0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x114, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x114, 4) | inferred |
| 234 | 0x67b7a8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 235 | 0x67b7a8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x117, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x117, 4) | inferred |
| 236 | 0x67b7a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x117, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x117, 4) | inferred |
| 237 | 0x67b7a8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x117, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x117, 4) | inferred |
| 238 | 0x67b7ac | (unique, 0x1000026e, 8) = (unique, 0x10000266, 8) + (register, 0x40b0, 8) | (unique, 0x1000026e, 8) | (unique, 0x10000266, 8), (register, 0x40b0, 8) | exact |
| 239 | 0x67b7ac | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 240 | 0x67b7ac | (unique, 0x10000163, 8) = ptrsub((const, 0x0, 8), (const, 0xd8dce0, 8)) | (unique, 0x10000163, 8) | (const, 0x0, 8), (const, 0xd8dce0, 8) | inferred |
| 241 | 0x67b7ac | (unique, 0x10000266, 8) = cast((unique, 0x10000163, 8)) | (unique, 0x10000266, 8) | (unique, 0x10000163, 8) | inferred |
| 242 | 0x67b7ac | (unique, 0xc200, 8) = cast((unique, 0x1000026e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026e, 8) | inferred |
| 243 | 0x67b7b0 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 244 | 0x67b7b0 | if ((unique, 0x31600, 1)) goto (ram, 0x67b5c0, 1) |  | (ram, 0x67b5c0, 1), (unique, 0x31600, 1) | inferred |
| 245 | 0x67b7b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 246 | 0x67b7bc | (unique, 0x10000276, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x10000276, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 247 | 0x67b7bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 248 | 0x67b7bc | (unique, 0xc200, 8) = cast((unique, 0x10000276, 8)) | (unique, 0xc200, 8) | (unique, 0x10000276, 8) | inferred |
| 249 | 0x67b7c0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 250 | 0x67b7c0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x123, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x123, 4) | inferred |
| 251 | 0x67b7c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x123, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x123, 4) | inferred |
| 252 | 0x67b7c0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x123, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x123, 4) | inferred |
| 253 | 0x67b7c0 | (unique, 0x10000201, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000201, 1) | (ram, 0xd88608, 1) | inferred |
| 254 | 0x67b7cc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 255 | 0x67b7cc | if ((unique, 0x31500, 1)) goto (ram, 0x67b80c, 1) |  | (ram, 0x67b80c, 1), (unique, 0x31500, 1) | inferred |
| 256 | 0x67b7dc | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 257 | 0x67b7e0 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 258 | 0x67b7e8 | (unique, 0x74a00, 2) = (unique, 0x10000145, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x10000145, 2), (ram, 0x98bdbe, 2) | exact |
| 259 | 0x67b7ec | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 260 | 0x67b7ec | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x146, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x146, 4) | inferred |
| 261 | 0x67b7ec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x146, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x146, 4) | inferred |
| 262 | 0x67b7ec | (ram, 0xd88610, 4) = indirect((unique, 0x10000213, 4), (const, 0x146, 4)) | (ram, 0xd88610, 4) | (unique, 0x10000213, 4), (const, 0x146, 4) | inferred |
| 263 | 0x67b7ec | (unique, 0x10000213, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000213, 4) | (unique, 0x22f00, 4) | inferred |
| 264 | 0x67b7f8 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 265 | 0x67b7f8 | (unique, 0x10000145, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x10000145, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 266 | 0x67b7f8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x14b, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x14b, 4) | inferred |
| 267 | 0x67b7f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x14b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x14b, 4) | inferred |
| 268 | 0x67b7f8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x14b, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x14b, 4) | inferred |
| 269 | 0x67b7fc | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 270 | 0x67b7fc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x14d, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x14d, 4) | inferred |
| 271 | 0x67b7fc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x14d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x14d, 4) | inferred |
| 272 | 0x67b7fc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x14d, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x14d, 4) | inferred |
| 273 | 0x67b804 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 274 | 0x67b804 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x150, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x150, 4) | inferred |
| 275 | 0x67b804 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x150, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x150, 4) | inferred |
| 276 | 0x67b804 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x150, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x150, 4) | inferred |
| 277 | 0x67b80c | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 278 | 0x67b80c | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 279 | 0x67b810 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 280 | 0x67b810 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x156, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x156, 4) | inferred |
| 281 | 0x67b810 | (ram, 0xd88608, 1) = indirect((unique, 0x10000206, 1), (const, 0x156, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000206, 1), (const, 0x156, 4) | inferred |
| 282 | 0x67b810 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x156, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x156, 4) | inferred |
| 283 | 0x67b810 | (unique, 0x10000206, 1) = copy((unique, 0x10000201, 1)) | (unique, 0x10000206, 1) | (unique, 0x10000201, 1) | inferred |
| 284 | 0x67b81c | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 285 | 0x67b81c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x15a, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x15a, 4) | inferred |
| 286 | 0x67b81c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x15a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x15a, 4) | inferred |
| 287 | 0x67b81c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x15a, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x15a, 4) | inferred |
| 288 | 0x67b820 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 289 | 0x67b820 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x15c, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x15c, 4) | inferred |
| 290 | 0x67b820 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x15c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x15c, 4) | inferred |
| 291 | 0x67b820 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x15c, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x15c, 4) | inferred |
| 292 | 0x67b828 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 293 | 0x67b828 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x15f, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x15f, 4) | inferred |
| 294 | 0x67b828 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x15f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x15f, 4) | inferred |
| 295 | 0x67b828 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x15f, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x15f, 4) | inferred |
| 296 | 0x67b82c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x20, 4) | inferred |
| 297 | 0x67b830 | if ((register, 0x108, 1)) goto (ram, 0x67b844, 1) |  | (ram, 0x67b844, 1), (register, 0x108, 1) | inferred |
| 298 | 0x67b834 | (unique, 0x1000027e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000027e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 299 | 0x67b834 | (unique, 0xc200, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 300 | 0x67b834 | (register, 0x4000, 8) = cast((unique, 0x1000027e, 8)) | (register, 0x4000, 8) | (unique, 0x1000027e, 8) | inferred |
| 301 | 0x67b838 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 302 | 0x67b83c | (unique, 0x10000286, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x10000286, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 303 | 0x67b83c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 304 | 0x67b83c | (unique, 0xc200, 8) = cast((unique, 0x10000286, 8)) | (unique, 0xc200, 8) | (unique, 0x10000286, 8) | inferred |
| 305 | 0x67b840 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 306 | 0x67b840 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x174, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x174, 4) | inferred |
| 307 | 0x67b840 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x174, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x174, 4) | inferred |
| 308 | 0x67b840 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x174, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x174, 4) | inferred |
| 309 | 0x67b84c | (ram, 0x98bdbe, 2) = copy((unique, 0x100001f6, 2)) | (ram, 0x98bdbe, 2) | (unique, 0x100001f6, 2) | inferred |
| 310 | 0x67b84c | (ram, 0xd88608, 1) = copy((unique, 0x100001f8, 1)) | (ram, 0xd88608, 1) | (unique, 0x100001f8, 1) | inferred |
| 311 | 0x67b84c | (ram, 0xd88610, 4) = copy((unique, 0x100001f9, 4)) | (ram, 0xd88610, 4) | (unique, 0x100001f9, 4) | inferred |
| 312 | 0x67b864 | return  |  | (const, 0x0, 8) | inferred |
| 313 | 0x67b864 | (ram, 0x98bdbe, 2) = copy((ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2) | inferred |
| 314 | 0x67b864 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 315 | 0x67b864 | (ram, 0xd88610, 4) = copy((ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4) | inferred |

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

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x67b57c\n0x67b5bc"]
    BB1["Block 1\n0x67b644\n0x67b64c"]
    BB2["Block 2\n0x67b650\n0x67b654"]
    BB3["Block 3\n0x67b658\n0x67b660"]
    BB4["Block 4\n0x67b664\n0x67b668"]
    BB5["Block 5\n0x67b66c\n0x67b6a4"]
    BB6["Block 6\n0x67b6a8\n0x67b6d4"]
    BB7["Block 7\n0x67b6d8\n0x67b710"]
    BB8["Block 8\n0x67b714\n0x67b73c"]
    BB9["Block 9\n0x67b634\n0x67b63c"]
    BB10["Block 10\n0x67b740\n0x67b74c"]
    BB11["Block 11\n0x67b63c\n0x67b63c"]
    BB12["Block 12\n0x67b750\n0x67b788"]
    BB13["Block 13\n0x67b78c\n0x67b7b0"]
    BB14["Block 14\n0x67b7b4\n0x67b7cc"]
    BB15["Block 15\n0x67b7d0\n0x67b808"]
    BB16["Block 16\n0x67b80c\n0x67b830"]
    BB17["Block 17\n0x67b834\n0x67b840"]
    BB18["Block 18\n0x67b5c0\n0x67b5c4"]
    BB19["Block 19\n0x67b5c8\n0x67b600"]
    BB20["Block 20\n0x67b604\n0x67b62c"]
    BB21["Block 21\n0x67b62c\n0x67b62c"]
    BB22["Block 22\n0x67b84c\n0x67b864"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB1
    BB21 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67b57c | 0x67b5bc | 0 | 1 |
| 1 | 0x67b644 | 0x67b64c | 2 | 2 |
| 2 | 0x67b650 | 0x67b654 | 1 | 2 |
| 3 | 0x67b658 | 0x67b660 | 1 | 2 |
| 4 | 0x67b664 | 0x67b668 | 3 | 2 |
| 5 | 0x67b66c | 0x67b6a4 | 1 | 1 |
| 6 | 0x67b6a8 | 0x67b6d4 | 2 | 2 |
| 7 | 0x67b6d8 | 0x67b710 | 1 | 1 |
| 8 | 0x67b714 | 0x67b73c | 2 | 2 |
| 9 | 0x67b634 | 0x67b63c | 1 | 1 |
| 10 | 0x67b740 | 0x67b74c | 1 | 1 |
| 11 | 0x67b63c | 0x67b63c | 2 | 2 |
| 12 | 0x67b750 | 0x67b788 | 1 | 1 |
| 13 | 0x67b78c | 0x67b7b0 | 2 | 2 |
| 14 | 0x67b7b4 | 0x67b7cc | 1 | 2 |
| 15 | 0x67b7d0 | 0x67b808 | 1 | 1 |
| 16 | 0x67b80c | 0x67b830 | 2 | 2 |
| 17 | 0x67b834 | 0x67b840 | 1 | 1 |
| 18 | 0x67b5c0 | 0x67b5c4 | 2 | 2 |
| 19 | 0x67b5c8 | 0x67b600 | 1 | 1 |
| 20 | 0x67b604 | 0x67b62c | 2 | 1 |
| 21 | 0x67b62c | 0x67b62c | 3 | 2 |
| 22 | 0x67b84c | 0x67b864 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x67b57c\n0x67b5bf"]
    BB1["Block 1\n0x67b5c0\n0x67b5c7"]
    BB2["Block 2\n0x67b5c8\n0x67b603"]
    BB3["Block 3\n0x67b604\n0x67b62f"]
    BB4["Block 4\n0x67b630\n0x67b633"]
    BB5["Block 5\n0x67b634\n0x67b63f"]
    BB6["Block 6\n0x67b640\n0x67b643"]
    BB7["Block 7\n0x67b644\n0x67b64f"]
    BB8["Block 8\n0x67b650\n0x67b657"]
    BB9["Block 9\n0x67b658\n0x67b663"]
    BB10["Block 10\n0x67b664\n0x67b66b"]
    BB11["Block 11\n0x67b66c\n0x67b6a7"]
    BB12["Block 12\n0x67b6a8\n0x67b6d7"]
    BB13["Block 13\n0x67b6d8\n0x67b713"]
    BB14["Block 14\n0x67b714\n0x67b73f"]
    BB15["Block 15\n0x67b740\n0x67b74f"]
    BB16["Block 16\n0x67b750\n0x67b78b"]
    BB17["Block 17\n0x67b78c\n0x67b7b3"]
    BB18["Block 18\n0x67b7b4\n0x67b7cf"]
    BB19["Block 19\n0x67b7d0\n0x67b80b"]
    BB20["Block 20\n0x67b80c\n0x67b833"]
    BB21["Block 21\n0x67b834\n0x67b843"]
    BB22["Block 22\n0x67b844\n0x67b84b"]
    BB23["Block 23\n0x67b84c\n0x67b867"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB7
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB23
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB17
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB5
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB1
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB7
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67b57c | 0x67b5bf | 17 |
| 1 | 0x67b5c0 | 0x67b5c7 | 2 |
| 2 | 0x67b5c8 | 0x67b603 | 15 |
| 3 | 0x67b604 | 0x67b62f | 11 |
| 4 | 0x67b630 | 0x67b633 | 1 |
| 5 | 0x67b634 | 0x67b63f | 3 |
| 6 | 0x67b640 | 0x67b643 | 1 |
| 7 | 0x67b644 | 0x67b64f | 3 |
| 8 | 0x67b650 | 0x67b657 | 2 |
| 9 | 0x67b658 | 0x67b663 | 3 |
| 10 | 0x67b664 | 0x67b66b | 2 |
| 11 | 0x67b66c | 0x67b6a7 | 15 |
| 12 | 0x67b6a8 | 0x67b6d7 | 12 |
| 13 | 0x67b6d8 | 0x67b713 | 15 |
| 14 | 0x67b714 | 0x67b73f | 11 |
| 15 | 0x67b740 | 0x67b74f | 4 |
| 16 | 0x67b750 | 0x67b78b | 15 |
| 17 | 0x67b78c | 0x67b7b3 | 10 |
| 18 | 0x67b7b4 | 0x67b7cf | 7 |
| 19 | 0x67b7d0 | 0x67b80b | 15 |
| 20 | 0x67b80c | 0x67b833 | 10 |
| 21 | 0x67b834 | 0x67b843 | 4 |
| 22 | 0x67b844 | 0x67b84b | 2 |
| 23 | 0x67b84c | 0x67b867 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 1 | 18 |
| 18 | 19 |
| 18 | 20 |
| 1 | 21 |
| 21 | 22 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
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
| call_arg | callee: (ram, 0x324150, 8) |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    Save_caller["Save"]
    Save_caller --> Save
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    GetPedRef_callee["GetPedRef"]
    Save -->|"call"| GetPedRef_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    None_callee[""]
    Save --->|"indirect"| None_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    None_callee[""]
    Save --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CPools` | `0x67a9f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b5e4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b5f4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b5fc` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b608` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b61c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b624` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b688` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b698` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b6a0` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b6ac` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b6c4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b6cc` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b6f4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b704` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b70c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b718` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b72c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b734` | No | Yes | free |
| `GetPedRef` | `CPools` | `0x319db0` | `0x67b740` | No | Yes | GetPedRef |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b76c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b77c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b784` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b790` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b7a0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b7a8` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x67b7c0` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b7ec` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b7fc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b804` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b810` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b820` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b828` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x67b840` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c0b0` | — | — | INDIRECTION | No | Yes |
| `0x8df540` | — | — | DATA | No | Yes |
| `0x67ab18` | CPools::Save | CPools | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CPedScriptedTaskRecord::Save | CPedScriptedTaskRecord | WRITE | Yes | Yes |

## Class Context: `CPedScriptedTaskRecord`

```mermaid
classDiagram
    class CPedScriptedTaskRecord {
        undefined ?
        GetVacantSlot()
        GetStatus()
        Process()
        GetStatus()
        GetRecordAssociatedWithEvent()
    }
    note "No inheritance relations found"
```

