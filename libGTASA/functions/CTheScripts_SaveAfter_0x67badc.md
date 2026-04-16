# Function: `SaveAfter`

> **Qualified Name:** `CTheScripts::SaveAfter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67badc` |
| **Signature** | `void SaveAfter(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 155 |
| **Body Range** | `0x67badc` .. `0x67bd47` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:2490
DWARF DIE: cee4b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67badc
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void SaveAfter(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GetPedRef @ 0x319db0 | CPools
 * CALLEE: GetObjectRef @ 0x3298f0 | CPools
 * CALLEE: GetVehicleRef @ 0x3226f0 | CPools
 * TYPE: short * | short
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 * TYPE: uint * | uint
 * TYPE: undefined2 * | undefined2
 * TYPE: int32 * | int32
 * TYPE: long | long
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:2490
   DWARF DIE: cee4b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::SaveAfter(void)

{
  byte bVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  bool bVar5;
  int32 iVar6;
  short *psVar7;
  uint *pData;
  CPed *pPed;
  int32 *pData_00;
  undefined2 *pData_01;
  long lVar8;
  long lVar9;
  
  lVar9 = 0;
  do {
    bVar5 = UseDataFence;
    lVar8 = *(long *)((long)&EntitiesWaitingForScriptBrain[0].pEntity + lVar9);
    sVar2 = (short)currentSaveFenceCount;
    if (lVar8 == 0) {
                    /* Begin: lexical_block_0_5
                       Unresolved local var: int entType@[???] */
      if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
        UseDataFence = false;
        currentSaveFenceCount = currentSaveFenceCount + 1;
        sVar2 = sVar2 + DataFence;
        psVar7 = malloc(2);
        *psVar7 = sVar2;
        CGenericGameStorage::_SaveDataToWorkBuffer(psVar7,2);
        free(psVar7);
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      UseDataFence = bVar5;
      pData_00 = malloc(4);
      *pData_00 = 0;
      CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,4);
LAB_0067bcb0:
      free(pData_00);
    }
    else {
                    /* Begin: lexical_block_0_4
                       Unresolved local var: int entType@[???]
                       Begin: inline int32 GetType(CEntity * this) */
      bVar1 = *(byte *)(lVar8 + 0x5a);
      if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
        UseDataFence = false;
        currentSaveFenceCount = currentSaveFenceCount + 1;
        sVar2 = sVar2 + DataFence;
        psVar7 = malloc(2);
        *psVar7 = sVar2;
        CGenericGameStorage::_SaveDataToWorkBuffer(psVar7,2);
        free(psVar7);
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      UseDataFence = bVar5;
      pData = malloc(4);
      *pData = bVar1 & 7;
      CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
      free(pData);
      pPed = *(CPed **)((long)&EntitiesWaitingForScriptBrain[0].pEntity + lVar9);
      bVar1 = (byte)(pPed->super_CPhysical).super_CEntity.m_info & 7;
      if (bVar1 == 2) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: int slot@[???]
                       Begin: inline int GettPoolVehicleRef(CVehicle * veh) */
        if (pPed == (CPed *)0x0) {
LAB_0067bb20:
          iVar6 = -1;
          cVar3 = UseDataFence;
          iVar4 = currentSaveFenceCount;
                    /* Begin: lexical_block_0
                       Unresolved local var: int loop@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int slot@[???] */
        }
        else {
          iVar6 = CPools::GetVehicleRef((CVehicle *)pPed);
          cVar3 = UseDataFence;
          iVar4 = currentSaveFenceCount;
        }
joined_r0x0067bb28:
        currentSaveFenceCount = iVar4;
        if (cVar3 != '\0') {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
          UseDataFence = false;
          currentSaveFenceCount = iVar4 + 1;
          sVar2 = (short)iVar4 + DataFence;
          psVar7 = malloc(2);
          *psVar7 = sVar2;
          CGenericGameStorage::_SaveDataToWorkBuffer(psVar7,2);
          free(psVar7);
        }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
        UseDataFence = (bool)cVar3;
        pData_00 = malloc(4);
        *pData_00 = iVar6;
        CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,4);
        goto LAB_0067bcb0;
      }
      if (bVar1 == 4) {
                    /* Begin: inline int GettPoolObjRef(CObject * obj) */
        if (pPed == (CPed *)0x0) goto LAB_0067bb20;
                    /* Begin: lexical_block_0_0_1_0
                       Unresolved local var: int slot@[???] */
        iVar6 = CPools::GetObjectRef((CObject *)pPed);
        cVar3 = UseDataFence;
        iVar4 = currentSaveFenceCount;
        goto joined_r0x0067bb28;
      }
      if (bVar1 == 3) {
                    /* Begin: lexical_block_0_3
                       Unresolved local var: int slot@[???]
                       Begin: inline int GettPoolPedRef(CPed * ped) */
        if (pPed == (CPed *)0x0) goto LAB_0067bb20;
        iVar6 = CPools::GetPedRef(pPed);
        cVar3 = UseDataFence;
        iVar4 = currentSaveFenceCount;
        goto joined_r0x0067bb28;
      }
    }
    bVar5 = UseDataFence;
    if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
      UseDataFence = false;
      sVar2 = (short)currentSaveFenceCount + DataFence;
      currentSaveFenceCount = currentSaveFenceCount + 1;
      psVar7 = malloc(2);
      *psVar7 = sVar2;
      CGenericGameStorage::_SaveDataToWorkBuffer(psVar7,2);
      free(psVar7);
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
    UseDataFence = bVar5;
    pData_01 = malloc(2);
    *pData_01 = *(undefined2 *)((long)&EntitiesWaitingForScriptBrain[0].ScriptBrainIndex + lVar9);
    CGenericGameStorage::_SaveDataToWorkBuffer(pData_01,2);
    free(pData_01);
    lVar9 = lVar9 + 0x10;
    if (lVar9 == 0x960) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67bb18` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x67bb1c` | **BRANCH** | `` | `(ram, 0x67bb30, 1)` | Unconditional jump to target address |
| 2 | `0x67bb20` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 3 | `0x67bb28` | **INT_NOTEQUAL** | `(unique, 0x10000185, 1)` | `(unique, 0x10000190, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x67bb28` | **CBRANCH** | `` | `(ram, 0x67bc58, 1), (unique, 0x10000185, 1)` | Conditional branch based on boolean condition |
| 5 | `0x67bb28` | **MULTIEQUAL** | `(unique, 0x10000186, 4)` | `(register, 0x4098, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x67bb28` | **MULTIEQUAL** | `(unique, 0x1000018e, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x67bb28` | **MULTIEQUAL** | `(unique, 0x10000190, 1)` | `(unique, 0x100001bb, 1), (unique, 0x100001bc, 1), (unique, 0x100001bd...` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x67bb28` | **MULTIEQUAL** | `(unique, 0x10000191, 4)` | `(unique, 0x100001bf, 4), (unique, 0x100001c3, 4), (unique, 0x100001c7...` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x67bb28` | **COPY** | `(unique, 0x100001b7, 4)` | `(unique, 0x10000191, 4)` | Direct copy/assignment of a value |
| 10 | `0x67bb28` | **COPY** | `(unique, 0x100001bb, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 11 | `0x67bb28` | **COPY** | `(unique, 0x100001bf, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 12 | `0x67bb30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x67bb30` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x67bb30` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x67bb30` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x67bb30` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x67bb30` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(const, 0x0, 8), (const, 0xaf7a98, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x67bb30` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x67bb30` | **INT_ADD** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (register, 0x40a8, 8)` | Integer addition |
| 20 | `0x67bb30` | **COPY** | `(unique, 0x100001ad, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 21 | `0x67bb30` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000135, 8)` | Type cast without changing bit representation |
| 22 | `0x67bb30` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 23 | `0x67bb34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x67bb34` | **CBRANCH** | `` | `(ram, 0x67bbd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x67bb34` | **SUBPIECE** | `(unique, 0x100000fe, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x67bb38` | **INT_ADD** | `(unique, 0x100001e0, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Integer addition |
| 27 | `0x67bb38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x67bb38` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e0, 8)` | Type cast without changing bit representation |
| 29 | `0x67bb40` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 30 | `0x67bb40` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x67bb44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x67bb44` | **CBRANCH** | `` | `(ram, 0x67bb84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x67bb54` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x67bb58` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 35 | `0x67bb60` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100000fe, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 36 | `0x67bb64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 37 | `0x67bb64` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x67bb64` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x67bb64` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x22f00, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x67bb70` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 41 | `0x67bb70` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x67bb70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x67bb70` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x67bb74` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 45 | `0x67bb74` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x67bb74` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x67bb74` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x67bb7c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x67bb7c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x67bb7c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x67bb7c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x67bb84` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x67bb84` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x67bb88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 55 | `0x67bb88` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x67bb88` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001b0, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x67bb88` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x67bb88` | **COPY** | `(unique, 0x100001b0, 1)` | `(unique, 0x100001ad, 1)` | Direct copy/assignment of a value |
| 59 | `0x67bb94` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 60 | `0x67bb94` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x67bb94` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x67bb94` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x67bb98` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 64 | `0x67bb98` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x67bb98` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x67bb98` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x67bba0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 68 | `0x67bba0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x67bba0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x67bba0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x67bba4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 72 | `0x67bba4` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(const, 0x0, 8), (const, 0xaf7a98, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x67bba4` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x67bba4` | **INT_ADD** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001e8, 8), (register, 0x40a8, 8)` | Integer addition |
| 75 | `0x67bba4` | **CAST** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000145, 8)` | Type cast without changing bit representation |
| 76 | `0x67bba4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001f0, 8)` | Type cast without changing bit representation |
| 77 | `0x67bba8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 78 | `0x67bba8` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x67bba8` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x67bba8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000195, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x67bbac` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100001f8, 1), (const, 0x7, 1)` | Bitwise AND |
| 82 | `0x67bbac` | **CAST** | `(unique, 0x100001f8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 83 | `0x67bbb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 84 | `0x67bbb4` | **CBRANCH** | `` | `(ram, 0x67bc44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x67bbb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 86 | `0x67bbbc` | **CBRANCH** | `` | `(ram, 0x67bc38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x67bbc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 88 | `0x67bbc4` | **CBRANCH** | `` | `(ram, 0x67bcb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x67bbc8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 90 | `0x67bbc8` | **CBRANCH** | `` | `(ram, 0x67bb20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 91 | `0x67bbcc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319db0, 8), (register, 0x4000, 8)` | Direct function call |
| 92 | `0x67bbcc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x67bbcc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x67bbcc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x67bbd0` | **BRANCH** | `` | `(ram, 0x67bc4c, 1)` | Unconditional jump to target address |
| 96 | `0x67bbd0` | **COPY** | `(unique, 0x100001bc, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 97 | `0x67bbd0` | **COPY** | `(unique, 0x100001c3, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 98 | `0x67bbd8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 99 | `0x67bbd8` | **CBRANCH** | `` | `(ram, 0x67bc18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 100 | `0x67bbe8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 101 | `0x67bbec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 102 | `0x67bbf4` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100000fe, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 103 | `0x67bbf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 104 | `0x67bbf8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x67bbf8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x67bbf8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x22f00, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x67bc04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 108 | `0x67bc04` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x67bc04` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x67bc04` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x67bc08` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 112 | `0x67bc08` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x67bc08` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x67bc08` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x67bc10` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 116 | `0x67bc10` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x67bc10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x67bc10` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x67bc18` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x67bc18` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x67bc1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 122 | `0x67bc1c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x67bc1c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001af, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x67bc1c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x67bc1c` | **COPY** | `(unique, 0x100001af, 1)` | `(unique, 0x100001ad, 1)` | Direct copy/assignment of a value |
| 126 | `0x67bc28` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 127 | `0x67bc28` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x67bc28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x67bc28` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x67bc2c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 131 | `0x67bc2c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x67bc2c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x67bc2c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x67bc34` | **BRANCH** | `` | `(ram, 0x67bcb0, 1)` | Unconditional jump to target address |
| 135 | `0x67bc38` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 136 | `0x67bc38` | **CBRANCH** | `` | `(ram, 0x67bb20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 137 | `0x67bc3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3298f0, 8), (unique, 0x10000201, 8)` | Direct function call |
| 138 | `0x67bc3c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x67bc3c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x67bc3c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x67bc3c` | **CAST** | `(unique, 0x10000201, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 142 | `0x67bc40` | **BRANCH** | `` | `(ram, 0x67bc4c, 1)` | Unconditional jump to target address |
| 143 | `0x67bc40` | **COPY** | `(unique, 0x100001bd, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 144 | `0x67bc40` | **COPY** | `(unique, 0x100001c7, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 145 | `0x67bc44` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 146 | `0x67bc44` | **CBRANCH** | `` | `(ram, 0x67bb20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 147 | `0x67bc48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3226f0, 8), (unique, 0x100001f9, 8)` | Direct function call |
| 148 | `0x67bc48` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x67bc48` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x67bc48` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x67bc48` | **COPY** | `(unique, 0x100001be, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 152 | `0x67bc48` | **COPY** | `(unique, 0x100001cb, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 153 | `0x67bc48` | **CAST** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 154 | `0x67bc64` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 155 | `0x67bc68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000191, 4), (const, 0x1, 4)` | Integer addition |
| 156 | `0x67bc70` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000106, 2), (unique, 0x1000018e, 2)` | Integer addition |
| 157 | `0x67bc74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 158 | `0x67bc74` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(unique, 0x1000018e, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x67bc74` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x67bc74` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x22f00, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x67bc80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 162 | `0x67bc80` | **SUBPIECE** | `(unique, 0x10000106, 2)` | `(unique, 0x10000191, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x67bc80` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x67bc80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x67bc80` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x67bc84` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 167 | `0x67bc84` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x67bc84` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x67bc84` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x67bc8c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 171 | `0x67bc8c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x67bc8c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x67bc8c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x67bc94` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(unique, 0x1000018e, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x67bc94` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(unique, 0x100001b7, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x67bc98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 177 | `0x67bc98` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x67bc98` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001b1, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x67bc98` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x67bc98` | **COPY** | `(unique, 0x100001b1, 1)` | `(unique, 0x10000209, 1)` | Direct copy/assignment of a value |
| 181 | `0x67bc98` | **CAST** | `(unique, 0x10000209, 1)` | `(unique, 0x10000190, 1)` | Type cast without changing bit representation |
| 182 | `0x67bca4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000186, 4)` | Store value to memory address |
| 183 | `0x67bca4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x67bca4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x67bca4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x67bca8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 187 | `0x67bca8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x67bca8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x67bca8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x67bcb0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 191 | `0x67bcb0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x67bcb0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x67bcb0` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x67bcb0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x67bcb0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x67bcb0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x67bcb0` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x67bcb4` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x67bcb4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x67bcb4` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x67bcb4` | **COPY** | `(unique, 0x100001ae, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 202 | `0x67bcb8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 203 | `0x67bcb8` | **CBRANCH** | `` | `(ram, 0x67bcf8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 204 | `0x67bcc8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 205 | `0x67bccc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 206 | `0x67bcd4` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x1000010a, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 207 | `0x67bcd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 208 | `0x67bcd8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x67bcd8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x67bcd8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x100001b3, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x67bcd8` | **COPY** | `(unique, 0x100001b3, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 212 | `0x67bce4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 213 | `0x67bce4` | **SUBPIECE** | `(unique, 0x1000010a, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 214 | `0x67bce4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x67bce4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x67bce4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x67bce8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 218 | `0x67bce8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x67bce8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x67bce8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x67bcf0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 222 | `0x67bcf0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x67bcf0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x67bcf0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x67bcf8` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x67bcf8` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x67bd00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 228 | `0x67bd00` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x67bd00` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100001b2, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x67bd00` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x67bd00` | **COPY** | `(unique, 0x100001b2, 1)` | `(unique, 0x100001ae, 1)` | Direct copy/assignment of a value |
| 232 | `0x67bd04` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 233 | `0x67bd04` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(const, 0x0, 8), (const, 0xaf7a98, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x67bd04` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x10000125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x67bd04` | **INT_ADD** | `(unique, 0x10000212, 8)` | `(unique, 0x1000020a, 8), (register, 0x40a8, 8)` | Integer addition |
| 236 | `0x67bd04` | **CAST** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000175, 8)` | Type cast without changing bit representation |
| 237 | `0x67bd04` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000212, 8)` | Type cast without changing bit representation |
| 238 | `0x67bd10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 239 | `0x67bd10` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x67bd10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x67bd10` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x67bd14` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 243 | `0x67bd14` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x67bd14` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x67bd14` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x67bd1c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 247 | `0x67bd1c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x67bd1c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x67bd1c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x67bd20` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Integer addition |
| 251 | `0x67bd24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x960, 8)` | Integer equality comparison (==) |
| 252 | `0x67bd28` | **CBRANCH** | `` | `(ram, 0x67bb30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 253 | `0x67bd44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 254 | `0x67bd44` | **COPY** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2)` | Direct copy/assignment of a value |
| 255 | `0x67bd44` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 256 | `0x67bd44` | **COPY** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| psVar7 | (register, 0x4000, 8) | ? | — | 407 | 417 | 10 |
| psVar7 | (register, 0x4000, 8) | ? | — | 99 | 109 | 10 |
| psVar7 | (register, 0x4000, 8) | ? | — | 208 | 218 | 10 |
| psVar7 | (register, 0x4000, 8) | ? | — | 267 | 277 | 10 |
| iVar6 | (unique, 0x10000186, 4) | ? | — | 228 | 1868 | 1640 |
| iVar6 | (register, 0x4000, 4) | ? | — | 172 | 1868 | 1696 |
| iVar6 | (register, 0x4000, 4) | ? | — | 368 | 1868 | 1500 |
| iVar6 | (register, 0x4000, 4) | ? | — | 373 | 1868 | 1495 |
| iVar6 | (register, 0x4098, 4) | ? | — | 1306 | 1868 | 562 |
| pPed | (register, 0x4000, 8) | ? | — | 129 | 1900 | 1771 |
| pData | (register, 0x4000, 8) | ? | — | 115 | 124 | 9 |
| pData_01 | (register, 0x4000, 8) | ? | — | 290 | 303 | 13 |
| pData_00 | (register, 0x4000, 8) | ? | — | 233 | 1037 | 804 |
| pData_00 | (register, 0x4000, 8) | ? | — | 224 | 1037 | 813 |
| pData_00 | (register, 0x4000, 8) | ? | — | 423 | 1037 | 614 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 307 | 1253 | 946 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 307 | 1866 | 1559 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 52 | 1253 | 1201 |
| lVar8 | (register, 0x4040, 8) | ? | — | 58 | 61 | 3 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 140 | 1713 | 1573 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 62 | 1086 | 1024 |
| cVar3 | (unique, 0x10000190, 1) | ? | — | 362 | 1901 | 1539 |
| cVar3 | (unique, 0x100001bb, 1) | ? | — | 1871 | 1884 | 13 |
| cVar3 | (unique, 0x100001bc, 1) | ? | — | 1871 | 1885 | 14 |
| cVar3 | (unique, 0x100001bd, 1) | ? | — | 1871 | 1886 | 15 |
| cVar3 | (unique, 0x100001be, 1) | ? | — | 1871 | 1887 | 16 |
| sVar2 | (unique, 0x74a00, 2) | ? | — | 402 | 412 | 10 |
| sVar2 | (unique, 0x74a00, 2) | ? | — | 94 | 104 | 10 |
| sVar2 | (unique, 0x74a00, 2) | ? | — | 203 | 213 | 10 |
| sVar2 | (unique, 0x74a00, 2) | ? | — | 262 | 272 | 10 |
| sVar2 | (unique, 0x100000fe, 2) | ? | — | 94 | 1852 | 1758 |
| bVar5 | (unique, 0x100001ad, 1) | ? | — | 1876 | 1879 | 3 |
| bVar5 | (unique, 0x100001ae, 1) | ? | — | 1877 | 1881 | 4 |
| iVar4 | (unique, 0x10000191, 4) | ? | — | 194 | 1883 | 1689 |
| iVar4 | (unique, 0x100001bf, 4) | ? | — | 1872 | 1888 | 16 |
| iVar4 | (unique, 0x100001c3, 4) | ? | — | 1872 | 1889 | 17 |
| iVar4 | (unique, 0x100001c7, 4) | ? | — | 1872 | 1890 | 18 |
| iVar4 | (unique, 0x100001cb, 4) | ? | — | 1872 | 1891 | 19 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar6 | (unique, 0x10000186, 4) | 0x67bb28 | STORE@0x67bca4 |
| pData_00 | (register, 0x4000, 8) | 0x67bcb0 | CALL@0x67bcb0 |
| lVar9 | (register, 0x40a8, 8) | 0x67bb30 | INT_ADD@0x67bb30, INT_ADD@0x67bba4, INT_ADD@0x67bd04, INT_ADD@0x67bd20 |
| cVar3 | (unique, 0x10000190, 1) | 0x67bb28 | INT_NOTEQUAL@0x67bb28, CAST@0x67bc98 |
| iVar4 | (unique, 0x10000191, 4) | 0x67bb28 | COPY@0x67bb28, INT_ADD@0x67bc68, SUBPIECE@0x67bc80 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 110

## Decompiler AST

Nodes: 540 | Edges: 539

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67badc | — |
| block_1 | BlockNode | B1 | 0x67bb30 | — |
| block_2 | BlockNode | B2 | 0x67bbd4 | — |
| block_3 | BlockNode | B3 | 0x67bbdc | — |
| block_4 | BlockNode | B4 | 0x67bc18 | — |
| block_5 | BlockNode | B5 | 0x67bb38 | — |
| block_6 | BlockNode | B6 | 0x67bb48 | — |
| block_7 | BlockNode | B7 | 0x67bb84 | — |
| block_8 | BlockNode | B8 | 0x67bc44 | — |
| block_9 | BlockNode | B9 | 0x67bc48 | — |
| block_10 | BlockNode | B10 | 0x67bbb8 | — |
| block_11 | BlockNode | B11 | 0x67bc38 | — |
| block_12 | BlockNode | B12 | 0x67bc3c | — |
| block_13 | BlockNode | B13 | 0x67bbc0 | — |
| block_14 | BlockNode | B14 | 0x67bbc8 | — |
| block_15 | BlockNode | B15 | 0x67bb20 | — |
| block_16 | BlockNode | B16 | 0x67bbcc | — |
| block_17 | BlockNode | B17 | 0x67bb28 | — |
| block_18 | BlockNode | B18 | 0x67bc58 | — |
| block_19 | BlockNode | B19 | 0x67bc94 | — |
| block_20 | BlockNode | B20 | 0x67bcb0 | — |
| block_21 | BlockNode | B21 | 0x67bcb4 | — |
| block_22 | BlockNode | B22 | 0x67bcbc | — |
| block_23 | BlockNode | B23 | 0x67bcf8 | — |
| block_24 | BlockNode | B24 | 0x67bd2c | — |
| stmt_0 | StmtNode | assignment | 0x67bb18 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x67bb1c | 1 |
| expr_3 | ExprNode | None (ram, 0x67bb30, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x67bb20 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 4) (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x67bb28 | 3 |
| expr_7 | ExprNode | (unique, 0x10000185, 1) (unique, 0x10000190, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x67bb28 | 4 |
| expr_9 | ExprNode | None (ram, 0x67bc58, 1), (unique, 0x10000185, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x67bb28 | 5 |
| expr_11 | ExprNode | (unique, 0x10000186, 4) (register, 0x4098, 4), (register, 0x4000, 4), (regist... | — | — |
| stmt_12 | StmtNode | assignment | 0x67bb28 | 6 |
| expr_13 | ExprNode | (unique, 0x1000018e, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdb... | — | — |
| stmt_14 | StmtNode | assignment | 0x67bb28 | 7 |
| expr_15 | ExprNode | (unique, 0x10000190, 1) (unique, 0x100001bb, 1), (unique, 0x100001bc, 1), (un... | — | — |
| stmt_16 | StmtNode | assignment | 0x67bb28 | 8 |
| expr_17 | ExprNode | (unique, 0x10000191, 4) (unique, 0x100001bf, 4), (unique, 0x100001c3, 4), (un... | — | — |
| stmt_18 | StmtNode | assignment | 0x67bb28 | 9 |
| expr_19 | ExprNode | (unique, 0x100001b7, 4) (unique, 0x10000191, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x67bb28 | 10 |
| expr_21 | ExprNode | (unique, 0x100001bb, 1) (ram, 0xd88608, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x67bb28 | 11 |
| expr_23 | ExprNode | (unique, 0x100001bf, 4) (ram, 0xd88610, 4) | — | — |
| stmt_24 | StmtNode | load | 0x67bb30 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x67bb30 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x67bb30 | 14 |
| expr_29 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x67bb30 | 15 |
| expr_31 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x67bb30 | 16 |
| expr_33 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x67bb30 | 17 |
| expr_35 | ExprNode | (unique, 0x10000115, 8) (const, 0x0, 8), (const, 0xaf7a98, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x67bb30 | 18 |
| expr_37 | ExprNode | (unique, 0x10000135, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x67bb30 | 19 |
| expr_39 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (register, 0x40a8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x67bb30 | 20 |
| expr_41 | ExprNode | (unique, 0x100001ad, 1) (ram, 0xd88608, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x67bb30 | 21 |
| expr_43 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000135, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x67bb30 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x67bb34 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x67bb34 | 24 |
| expr_49 | ExprNode | None (ram, 0x67bbd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x67bb34 | 25 |
| expr_51 | ExprNode | (unique, 0x100000fe, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x67bb38 | 26 |
| expr_53 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_54 | StmtNode | load | 0x67bb38 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x67bb38 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x67bb40 | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x67bb40 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x67bb44 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x67bb44 | 32 |
| expr_65 | ExprNode | None (ram, 0x67bb84, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x67bb54 | 33 |
| expr_67 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x67bb58 | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x67bb60 | 35 |
| expr_71 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100000fe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_72 | StmtNode | call | 0x67bb64 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x67bb64 | 37 |
| expr_75 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x63, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x67bb64 | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x63, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x67bb64 | 39 |
| expr_79 | ExprNode | (ram, 0xd88610, 4) (unique, 0x22f00, 4), (const, 0x63, 4) | — | — |
| stmt_80 | StmtNode | store | 0x67bb70 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x67bb70 | 41 |
| expr_83 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x68, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x67bb70 | 42 |
| expr_85 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x68, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x67bb70 | 43 |
| expr_87 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x68, 4) | — | — |
| stmt_88 | StmtNode | call | 0x67bb74 | 44 |
| expr_89 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x67bb74 | 45 |
| expr_91 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x6a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x67bb74 | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x67bb74 | 47 |
| expr_95 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x6a, 4) | — | — |
| stmt_96 | StmtNode | call | 0x67bb7c | 48 |
| expr_97 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x67bb7c | 49 |
| expr_99 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x6d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x67bb7c | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x67bb7c | 51 |
| expr_103 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x6d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x67bb84 | 52 |
| expr_105 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x67bb84 | 53 |
| expr_107 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_108 | StmtNode | call | 0x67bb88 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x67bb88 | 55 |
| expr_111 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x73, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x67bb88 | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001b0, 1), (const, 0x73, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x67bb88 | 57 |
| expr_115 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x73, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x67bb88 | 58 |
| expr_117 | ExprNode | (unique, 0x100001b0, 1) (unique, 0x100001ad, 1) | — | — |
| stmt_118 | StmtNode | store | 0x67bb94 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x67bb94 | 60 |
| expr_121 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x77, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x67bb94 | 61 |
| expr_123 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x77, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x67bb94 | 62 |
| expr_125 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x77, 4) | — | — |
| stmt_126 | StmtNode | call | 0x67bb98 | 63 |
| expr_127 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x67bb98 | 64 |
| expr_129 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x79, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x67bb98 | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x79, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x67bb98 | 66 |
| expr_133 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x79, 4) | — | — |
| stmt_134 | StmtNode | call | 0x67bba0 | 67 |
| expr_135 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x67bba0 | 68 |
| expr_137 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x7c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x67bba0 | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x67bba0 | 70 |
| expr_141 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x7c, 4) | — | — |
| stmt_142 | StmtNode | load | 0x67bba4 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x67bba4 | 72 |
| expr_145 | ExprNode | (unique, 0x1000011d, 8) (const, 0x0, 8), (const, 0xaf7a98, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x67bba4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x67bba4 | 74 |
| expr_149 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001e8, 8), (register, 0x40a8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x67bba4 | 75 |
| expr_151 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000145, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x67bba4 | 76 |
| expr_153 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001f0, 8) | — | — |
| stmt_154 | StmtNode | load | 0x67bba8 | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x67bba8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x67bba8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000195, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x67bba8 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000195, 8), (const, 0x5a, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x67bbac | 81 |
| expr_163 | ExprNode | (unique, 0x24300, 1) (unique, 0x100001f8, 1), (const, 0x7, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x67bbac | 82 |
| expr_165 | ExprNode | (unique, 0x100001f8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x67bbb0 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x67bbb4 | 84 |
| expr_169 | ExprNode | None (ram, 0x67bc44, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x67bbb8 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x67bbbc | 86 |
| expr_173 | ExprNode | None (ram, 0x67bc38, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x67bbc0 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x67bbc4 | 88 |
| expr_177 | ExprNode | None (ram, 0x67bcb4, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x67bbc8 | 89 |
| expr_179 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x67bbc8 | 90 |
| expr_181 | ExprNode | None (ram, 0x67bb20, 1), (unique, 0x31600, 1) | — | — |
| stmt_182 | StmtNode | call | 0x67bbcc | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (ram, 0x319db0, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x67bbcc | 92 |
| expr_185 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xac, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x67bbcc | 93 |
| expr_187 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xac, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x67bbcc | 94 |
| expr_189 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xac, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x67bbd0 | 95 |
| expr_191 | ExprNode | None (ram, 0x67bc4c, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x67bbd0 | 96 |
| expr_193 | ExprNode | (unique, 0x100001bc, 1) (ram, 0xd88608, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x67bbd0 | 97 |
| expr_195 | ExprNode | (unique, 0x100001c3, 4) (ram, 0xd88610, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x67bbd8 | 98 |
| expr_197 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x67bbd8 | 99 |
| expr_199 | ExprNode | None (ram, 0x67bc18, 1), (unique, 0x31500, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x67bbe8 | 100 |
| expr_201 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x67bbec | 101 |
| expr_203 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x67bbf4 | 102 |
| expr_205 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100000fe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_206 | StmtNode | call | 0x67bbf8 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x67bbf8 | 104 |
| expr_209 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x197, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x67bbf8 | 105 |
| expr_211 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x197, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x67bbf8 | 106 |
| expr_213 | ExprNode | (ram, 0xd88610, 4) (unique, 0x22f00, 4), (const, 0x197, 4) | — | — |
| stmt_214 | StmtNode | store | 0x67bc04 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x67bc04 | 108 |
| expr_217 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x19c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x67bc04 | 109 |
| expr_219 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x19c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x67bc04 | 110 |
| expr_221 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x19c, 4) | — | — |
| stmt_222 | StmtNode | call | 0x67bc08 | 111 |
| expr_223 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x67bc08 | 112 |
| expr_225 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x19e, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x67bc08 | 113 |
| expr_227 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x19e, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x67bc08 | 114 |
| expr_229 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x19e, 4) | — | — |
| stmt_230 | StmtNode | call | 0x67bc10 | 115 |
| expr_231 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x67bc10 | 116 |
| expr_233 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x1a1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x67bc10 | 117 |
| expr_235 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1a1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x67bc10 | 118 |
| expr_237 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x1a1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x67bc18 | 119 |
| expr_239 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x67bc18 | 120 |
| expr_241 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_242 | StmtNode | call | 0x67bc1c | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x67bc1c | 122 |
| expr_245 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x1a7, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x67bc1c | 123 |
| expr_247 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001af, 1), (const, 0x1a7, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x67bc1c | 124 |
| expr_249 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x1a7, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x67bc1c | 125 |
| expr_251 | ExprNode | (unique, 0x100001af, 1) (unique, 0x100001ad, 1) | — | — |
| stmt_252 | StmtNode | store | 0x67bc28 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x67bc28 | 127 |
| expr_255 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x1ac, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x67bc28 | 128 |
| expr_257 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1ac, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x67bc28 | 129 |
| expr_259 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x1ac, 4) | — | — |
| stmt_260 | StmtNode | call | 0x67bc2c | 130 |
| expr_261 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x67bc2c | 131 |
| expr_263 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x1ae, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x67bc2c | 132 |
| expr_265 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1ae, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x67bc2c | 133 |
| expr_267 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x1ae, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x67bc34 | 134 |
| expr_269 | ExprNode | None (ram, 0x67bcb0, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x67bc38 | 135 |
| expr_271 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x67bc38 | 136 |
| expr_273 | ExprNode | None (ram, 0x67bb20, 1), (unique, 0x31600, 1) | — | — |
| stmt_274 | StmtNode | call | 0x67bc3c | 137 |
| expr_275 | ExprNode | (register, 0x4000, 4) (ram, 0x3298f0, 8), (unique, 0x10000201, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x67bc3c | 138 |
| expr_277 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x170, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x67bc3c | 139 |
| expr_279 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x170, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x67bc3c | 140 |
| expr_281 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x170, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x67bc3c | 141 |
| expr_283 | ExprNode | (unique, 0x10000201, 8) (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x67bc40 | 142 |
| expr_285 | ExprNode | None (ram, 0x67bc4c, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x67bc40 | 143 |
| expr_287 | ExprNode | (unique, 0x100001bd, 1) (ram, 0xd88608, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x67bc40 | 144 |
| expr_289 | ExprNode | (unique, 0x100001c7, 4) (ram, 0xd88610, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x67bc44 | 145 |
| expr_291 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x67bc44 | 146 |
| expr_293 | ExprNode | None (ram, 0x67bb20, 1), (unique, 0x31600, 1) | — | — |
| stmt_294 | StmtNode | call | 0x67bc48 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 4) (ram, 0x3226f0, 8), (unique, 0x100001f9, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x67bc48 | 148 |
| expr_297 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x175, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x67bc48 | 149 |
| expr_299 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x175, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x67bc48 | 150 |
| expr_301 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x175, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x67bc48 | 151 |
| expr_303 | ExprNode | (unique, 0x100001be, 1) (ram, 0xd88608, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x67bc48 | 152 |
| expr_305 | ExprNode | (unique, 0x100001cb, 4) (ram, 0xd88610, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x67bc48 | 153 |
| expr_307 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x67bc64 | 154 |
| expr_309 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x67bc68 | 155 |
| expr_311 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000191, 4), (const, 0x1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x67bc70 | 156 |
| expr_313 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000106, 2), (unique, 0x1000018e, 2) | — | — |
| stmt_314 | StmtNode | call | 0x67bc74 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x67bc74 | 158 |
| expr_317 | ExprNode | (ram, 0x98bdbe, 2) (unique, 0x1000018e, 2), (const, 0xd0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x67bc74 | 159 |
| expr_319 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x67bc74 | 160 |
| expr_321 | ExprNode | (ram, 0xd88610, 4) (unique, 0x22f00, 4), (const, 0xd0, 4) | — | — |
| stmt_322 | StmtNode | store | 0x67bc80 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x67bc80 | 162 |
| expr_325 | ExprNode | (unique, 0x10000106, 2) (unique, 0x10000191, 4), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x67bc80 | 163 |
| expr_327 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xd5, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x67bc80 | 164 |
| expr_329 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd5, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x67bc80 | 165 |
| expr_331 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xd5, 4) | — | — |
| stmt_332 | StmtNode | call | 0x67bc84 | 166 |
| expr_333 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x67bc84 | 167 |
| expr_335 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xd7, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x67bc84 | 168 |
| expr_337 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd7, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x67bc84 | 169 |
| expr_339 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xd7, 4) | — | — |
| stmt_340 | StmtNode | call | 0x67bc8c | 170 |
| expr_341 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x67bc8c | 171 |
| expr_343 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xda, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x67bc8c | 172 |
| expr_345 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xda, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x67bc8c | 173 |
| expr_347 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xda, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x67bc94 | 174 |
| expr_349 | ExprNode | (ram, 0x98bdbe, 2) (unique, 0x1000018e, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x67bc94 | 175 |
| expr_351 | ExprNode | (ram, 0xd88610, 4) (unique, 0x100001b7, 4), (ram, 0xd88610, 4) | — | — |
| stmt_352 | StmtNode | call | 0x67bc98 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x67bc98 | 177 |
| expr_355 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xe0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x67bc98 | 178 |
| expr_357 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001b1, 1), (const, 0xe0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x67bc98 | 179 |
| expr_359 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xe0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x67bc98 | 180 |
| expr_361 | ExprNode | (unique, 0x100001b1, 1) (unique, 0x10000209, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x67bc98 | 181 |
| expr_363 | ExprNode | (unique, 0x10000209, 1) (unique, 0x10000190, 1) | — | — |
| stmt_364 | StmtNode | store | 0x67bca4 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000186, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x67bca4 | 183 |
| expr_367 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xe4, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x67bca4 | 184 |
| expr_369 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe4, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x67bca4 | 185 |
| expr_371 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xe4, 4) | — | — |
| stmt_372 | StmtNode | call | 0x67bca8 | 186 |
| expr_373 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x67bca8 | 187 |
| expr_375 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xe6, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x67bca8 | 188 |
| expr_377 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe6, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x67bca8 | 189 |
| expr_379 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xe6, 4) | — | — |
| stmt_380 | StmtNode | call | 0x67bcb0 | 190 |
| expr_381 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x67bcb0 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x67bcb0 | 192 |
| expr_385 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xe9, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x67bcb0 | 193 |
| expr_387 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_388 | StmtNode | assignment | 0x67bcb0 | 194 |
| expr_389 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe9, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x67bcb0 | 195 |
| expr_391 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x67bcb0 | 196 |
| expr_393 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xe9, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x67bcb0 | 197 |
| expr_395 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x67bcb4 | 198 |
| expr_397 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x67bcb4 | 199 |
| expr_399 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x67bcb4 | 200 |
| expr_401 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x67bcb4 | 201 |
| expr_403 | ExprNode | (unique, 0x100001ae, 1) (ram, 0xd88608, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x67bcb8 | 202 |
| expr_405 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_406 | StmtNode | branch | 0x67bcb8 | 203 |
| expr_407 | ExprNode | None (ram, 0x67bcf8, 1), (unique, 0x31500, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x67bcc8 | 204 |
| expr_409 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x67bccc | 205 |
| expr_411 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x67bcd4 | 206 |
| expr_413 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000010a, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_414 | StmtNode | call | 0x67bcd8 | 207 |
| expr_415 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x67bcd8 | 208 |
| expr_417 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x10b, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x67bcd8 | 209 |
| expr_419 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x10b, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x67bcd8 | 210 |
| expr_421 | ExprNode | (ram, 0xd88610, 4) (unique, 0x100001b3, 4), (const, 0x10b, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x67bcd8 | 211 |
| expr_423 | ExprNode | (unique, 0x100001b3, 4) (unique, 0x22f00, 4) | — | — |
| stmt_424 | StmtNode | store | 0x67bce4 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_426 | StmtNode | assignment | 0x67bce4 | 213 |
| expr_427 | ExprNode | (unique, 0x1000010a, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x67bce4 | 214 |
| expr_429 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x110, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x67bce4 | 215 |
| expr_431 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x110, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x67bce4 | 216 |
| expr_433 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x110, 4) | — | — |
| stmt_434 | StmtNode | call | 0x67bce8 | 217 |
| expr_435 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x67bce8 | 218 |
| expr_437 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x112, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x67bce8 | 219 |
| expr_439 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x112, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x67bce8 | 220 |
| expr_441 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x112, 4) | — | — |
| stmt_442 | StmtNode | call | 0x67bcf0 | 221 |
| expr_443 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x67bcf0 | 222 |
| expr_445 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x115, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x67bcf0 | 223 |
| expr_447 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x115, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x67bcf0 | 224 |
| expr_449 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x115, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x67bcf8 | 225 |
| expr_451 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_452 | StmtNode | assignment | 0x67bcf8 | 226 |
| expr_453 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_454 | StmtNode | call | 0x67bd00 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x67bd00 | 228 |
| expr_457 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x122, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x67bd00 | 229 |
| expr_459 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100001b2, 1), (const, 0x122, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x67bd00 | 230 |
| expr_461 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x122, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x67bd00 | 231 |
| expr_463 | ExprNode | (unique, 0x100001b2, 1) (unique, 0x100001ae, 1) | — | — |
| stmt_464 | StmtNode | load | 0x67bd04 | 232 |
| expr_465 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x67bd04 | 233 |
| expr_467 | ExprNode | (unique, 0x10000125, 8) (const, 0x0, 8), (const, 0xaf7a98, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x67bd04 | 234 |
| expr_469 | ExprNode | (unique, 0x10000175, 8) (unique, 0x10000125, 8), (const, 0x8, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x67bd04 | 235 |
| expr_471 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000020a, 8), (register, 0x40a8, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x67bd04 | 236 |
| expr_473 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000175, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67bb18 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x67bb1c | branch((ram, 0x67bb30, 1)) |  | (ram, 0x67bb30, 1) | inferred |
| 2 | 0x67bb20 | (register, 0x4098, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4098, 4) | (const, 0xffffffff, 4) | inferred |
| 3 | 0x67bb28 | (unique, 0x10000185, 1) = int_notequal((unique, 0x10000190, 1), (const, 0x0, 1)) | (unique, 0x10000185, 1) | (unique, 0x10000190, 1), (const, 0x0, 1) | inferred |
| 4 | 0x67bb28 | if ((unique, 0x10000185, 1)) goto (ram, 0x67bc58, 1) |  | (ram, 0x67bc58, 1), (unique, 0x10000185, 1) | inferred |
| 5 | 0x67bb28 | (unique, 0x10000186, 4) = phi((register, 0x4098, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x10000186, 4) | (register, 0x4098, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 6 | 0x67bb28 | (unique, 0x1000018e, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (unique, 0x1000018e, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0... | inferred |
| 7 | 0x67bb28 | (unique, 0x10000190, 1) = phi((unique, 0x100001bb, 1), (unique, 0x100001bc, 1), (unique, 0x100001bd, 1), (unique, 0x100001be, 1)) | (unique, 0x10000190, 1) | (unique, 0x100001bb, 1), (unique, 0x100001bc, 1), (unique, 0x100001... | inferred |
| 8 | 0x67bb28 | (unique, 0x10000191, 4) = phi((unique, 0x100001bf, 4), (unique, 0x100001c3, 4), (unique, 0x100001c7, 4), (unique, 0x100001cb, 4)) | (unique, 0x10000191, 4) | (unique, 0x100001bf, 4), (unique, 0x100001c3, 4), (unique, 0x100001... | inferred |
| 9 | 0x67bb28 | (unique, 0x100001b7, 4) = copy((unique, 0x10000191, 4)) | (unique, 0x100001b7, 4) | (unique, 0x10000191, 4) | inferred |
| 10 | 0x67bb28 | (unique, 0x100001bb, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001bb, 1) | (ram, 0xd88608, 1) | inferred |
| 11 | 0x67bb28 | (unique, 0x100001bf, 4) = copy((ram, 0xd88610, 4)) | (unique, 0x100001bf, 4) | (ram, 0xd88610, 4) | inferred |
| 12 | 0x67bb30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x67bb30 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x67bb30 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 15 | 0x67bb30 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 16 | 0x67bb30 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 17 | 0x67bb30 | (unique, 0x10000115, 8) = ptrsub((const, 0x0, 8), (const, 0xaf7a98, 8)) | (unique, 0x10000115, 8) | (const, 0x0, 8), (const, 0xaf7a98, 8) | inferred |
| 18 | 0x67bb30 | (unique, 0x10000135, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 19 | 0x67bb30 | (unique, 0x100001d8, 8) = (unique, 0x100001d0, 8) + (register, 0x40a8, 8) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (register, 0x40a8, 8) | exact |
| 20 | 0x67bb30 | (unique, 0x100001ad, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001ad, 1) | (ram, 0xd88608, 1) | inferred |
| 21 | 0x67bb30 | (unique, 0x100001d0, 8) = cast((unique, 0x10000135, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000135, 8) | inferred |
| 22 | 0x67bb30 | (unique, 0xe300, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d8, 8) | inferred |
| 23 | 0x67bb34 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x67bb34 | if ((unique, 0x31600, 1)) goto (ram, 0x67bbd4, 1) |  | (ram, 0x67bbd4, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x67bb34 | (unique, 0x100000fe, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x100000fe, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 26 | 0x67bb38 | (unique, 0x100001e0, 8) = (register, 0x4040, 8) + (const, 0x5a, 8) | (unique, 0x100001e0, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | exact |
| 27 | 0x67bb38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x67bb38 | (unique, 0xbc00, 8) = cast((unique, 0x100001e0, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e0, 8) | inferred |
| 29 | 0x67bb40 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 30 | 0x67bb40 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 31 | 0x67bb44 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 32 | 0x67bb44 | if ((unique, 0x31500, 1)) goto (ram, 0x67bb84, 1) |  | (ram, 0x67bb84, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x67bb54 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x67bb58 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 35 | 0x67bb60 | (unique, 0x74a00, 2) = (unique, 0x100000fe, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x100000fe, 2), (ram, 0x98bdbe, 2) | exact |
| 36 | 0x67bb64 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 37 | 0x67bb64 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x63, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x63, 4) | inferred |
| 38 | 0x67bb64 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x63, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x63, 4) | inferred |
| 39 | 0x67bb64 | (ram, 0xd88610, 4) = indirect((unique, 0x22f00, 4), (const, 0x63, 4)) | (ram, 0xd88610, 4) | (unique, 0x22f00, 4), (const, 0x63, 4) | inferred |
| 40 | 0x67bb70 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 41 | 0x67bb70 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x68, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x68, 4) | inferred |
| 42 | 0x67bb70 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x68, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x68, 4) | inferred |
| 43 | 0x67bb70 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x68, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x68, 4) | inferred |
| 44 | 0x67bb74 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 45 | 0x67bb74 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x6a, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x6a, 4) | inferred |
| 46 | 0x67bb74 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6a, 4) | inferred |
| 47 | 0x67bb74 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x6a, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x6a, 4) | inferred |
| 48 | 0x67bb7c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x67bb7c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x6d, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x6d, 4) | inferred |
| 50 | 0x67bb7c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6d, 4) | inferred |
| 51 | 0x67bb7c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x6d, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x6d, 4) | inferred |
| 52 | 0x67bb84 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 53 | 0x67bb84 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 54 | 0x67bb88 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 55 | 0x67bb88 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x73, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x73, 4) | inferred |
| 56 | 0x67bb88 | (ram, 0xd88608, 1) = indirect((unique, 0x100001b0, 1), (const, 0x73, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001b0, 1), (const, 0x73, 4) | inferred |
| 57 | 0x67bb88 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x73, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x73, 4) | inferred |
| 58 | 0x67bb88 | (unique, 0x100001b0, 1) = copy((unique, 0x100001ad, 1)) | (unique, 0x100001b0, 1) | (unique, 0x100001ad, 1) | inferred |
| 59 | 0x67bb94 | *((register, 0x4000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | exact |
| 60 | 0x67bb94 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x77, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x77, 4) | inferred |
| 61 | 0x67bb94 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x77, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x77, 4) | inferred |
| 62 | 0x67bb94 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x77, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x77, 4) | inferred |
| 63 | 0x67bb98 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 64 | 0x67bb98 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x79, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x79, 4) | inferred |
| 65 | 0x67bb98 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x79, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x79, 4) | inferred |
| 66 | 0x67bb98 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x79, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x79, 4) | inferred |
| 67 | 0x67bba0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x67bba0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x7c, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x7c, 4) | inferred |
| 69 | 0x67bba0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7c, 4) | inferred |
| 70 | 0x67bba0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x7c, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x7c, 4) | inferred |
| 71 | 0x67bba4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 72 | 0x67bba4 | (unique, 0x1000011d, 8) = ptrsub((const, 0x0, 8), (const, 0xaf7a98, 8)) | (unique, 0x1000011d, 8) | (const, 0x0, 8), (const, 0xaf7a98, 8) | inferred |
| 73 | 0x67bba4 | (unique, 0x10000145, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 74 | 0x67bba4 | (unique, 0x100001f0, 8) = (unique, 0x100001e8, 8) + (register, 0x40a8, 8) | (unique, 0x100001f0, 8) | (unique, 0x100001e8, 8), (register, 0x40a8, 8) | exact |
| 75 | 0x67bba4 | (unique, 0x100001e8, 8) = cast((unique, 0x10000145, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000145, 8) | inferred |
| 76 | 0x67bba4 | (unique, 0xe300, 8) = cast((unique, 0x100001f0, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f0, 8) | inferred |
| 77 | 0x67bba8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 78 | 0x67bba8 | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x67bba8 | (unique, 0x10000195, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 80 | 0x67bba8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000195, 8), (const, 0x5a, 8) | inferred |
| 81 | 0x67bbac | (unique, 0x24300, 1) = int_and((unique, 0x100001f8, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100001f8, 1), (const, 0x7, 1) | inferred |
| 82 | 0x67bbac | (unique, 0x100001f8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001f8, 1) | (unique, 0x4a100, 1) | inferred |
| 83 | 0x67bbb0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 84 | 0x67bbb4 | if ((register, 0x108, 1)) goto (ram, 0x67bc44, 1) |  | (ram, 0x67bc44, 1), (register, 0x108, 1) | inferred |
| 85 | 0x67bbb8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 86 | 0x67bbbc | if ((register, 0x108, 1)) goto (ram, 0x67bc38, 1) |  | (ram, 0x67bc38, 1), (register, 0x108, 1) | inferred |
| 87 | 0x67bbc0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 88 | 0x67bbc4 | if ((register, 0x108, 1)) goto (ram, 0x67bcb4, 1) |  | (ram, 0x67bcb4, 1), (register, 0x108, 1) | inferred |
| 89 | 0x67bbc8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x67bbc8 | if ((unique, 0x31600, 1)) goto (ram, 0x67bb20, 1) |  | (ram, 0x67bb20, 1), (unique, 0x31600, 1) | inferred |
| 91 | 0x67bbcc | (register, 0x4000, 4) = (ram, 0x319db0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x319db0, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x67bbcc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xac, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xac, 4) | inferred |
| 93 | 0x67bbcc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xac, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xac, 4) | inferred |
| 94 | 0x67bbcc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xac, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xac, 4) | inferred |
| 95 | 0x67bbd0 | branch((ram, 0x67bc4c, 1)) |  | (ram, 0x67bc4c, 1) | inferred |
| 96 | 0x67bbd0 | (unique, 0x100001bc, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001bc, 1) | (ram, 0xd88608, 1) | inferred |
| 97 | 0x67bbd0 | (unique, 0x100001c3, 4) = copy((ram, 0xd88610, 4)) | (unique, 0x100001c3, 4) | (ram, 0xd88610, 4) | inferred |
| 98 | 0x67bbd8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 99 | 0x67bbd8 | if ((unique, 0x31500, 1)) goto (ram, 0x67bc18, 1) |  | (ram, 0x67bc18, 1), (unique, 0x31500, 1) | inferred |
| 100 | 0x67bbe8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 101 | 0x67bbec | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 102 | 0x67bbf4 | (unique, 0x74a00, 2) = (unique, 0x100000fe, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x100000fe, 2), (ram, 0x98bdbe, 2) | exact |
| 103 | 0x67bbf8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 104 | 0x67bbf8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x197, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x197, 4) | inferred |
| 105 | 0x67bbf8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x197, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x197, 4) | inferred |
| 106 | 0x67bbf8 | (ram, 0xd88610, 4) = indirect((unique, 0x22f00, 4), (const, 0x197, 4)) | (ram, 0xd88610, 4) | (unique, 0x22f00, 4), (const, 0x197, 4) | inferred |
| 107 | 0x67bc04 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 108 | 0x67bc04 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x19c, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x19c, 4) | inferred |
| 109 | 0x67bc04 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x19c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x19c, 4) | inferred |
| 110 | 0x67bc04 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x19c, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x19c, 4) | inferred |
| 111 | 0x67bc08 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 112 | 0x67bc08 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x19e, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x19e, 4) | inferred |
| 113 | 0x67bc08 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x19e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x19e, 4) | inferred |
| 114 | 0x67bc08 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x19e, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x19e, 4) | inferred |
| 115 | 0x67bc10 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x67bc10 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1a1, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1a1, 4) | inferred |
| 117 | 0x67bc10 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1a1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1a1, 4) | inferred |
| 118 | 0x67bc10 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1a1, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1a1, 4) | inferred |
| 119 | 0x67bc18 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 120 | 0x67bc18 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 121 | 0x67bc1c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 122 | 0x67bc1c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1a7, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1a7, 4) | inferred |
| 123 | 0x67bc1c | (ram, 0xd88608, 1) = indirect((unique, 0x100001af, 1), (const, 0x1a7, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001af, 1), (const, 0x1a7, 4) | inferred |
| 124 | 0x67bc1c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1a7, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1a7, 4) | inferred |
| 125 | 0x67bc1c | (unique, 0x100001af, 1) = copy((unique, 0x100001ad, 1)) | (unique, 0x100001af, 1) | (unique, 0x100001ad, 1) | inferred |
| 126 | 0x67bc28 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 127 | 0x67bc28 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1ac, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1ac, 4) | inferred |
| 128 | 0x67bc28 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1ac, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1ac, 4) | inferred |
| 129 | 0x67bc28 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1ac, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1ac, 4) | inferred |
| 130 | 0x67bc2c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 131 | 0x67bc2c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1ae, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1ae, 4) | inferred |
| 132 | 0x67bc2c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1ae, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1ae, 4) | inferred |
| 133 | 0x67bc2c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1ae, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1ae, 4) | inferred |
| 134 | 0x67bc34 | branch((ram, 0x67bcb0, 1)) |  | (ram, 0x67bcb0, 1) | inferred |
| 135 | 0x67bc38 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x67bc38 | if ((unique, 0x31600, 1)) goto (ram, 0x67bb20, 1) |  | (ram, 0x67bb20, 1), (unique, 0x31600, 1) | inferred |
| 137 | 0x67bc3c | (register, 0x4000, 4) = (ram, 0x3298f0, 8)((unique, 0x10000201, 8)) | (register, 0x4000, 4) | (ram, 0x3298f0, 8), (unique, 0x10000201, 8) | inferred |
| 138 | 0x67bc3c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x170, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x170, 4) | inferred |
| 139 | 0x67bc3c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x170, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x170, 4) | inferred |
| 140 | 0x67bc3c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x170, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x170, 4) | inferred |
| 141 | 0x67bc3c | (unique, 0x10000201, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000201, 8) | (register, 0x4000, 8) | inferred |
| 142 | 0x67bc40 | branch((ram, 0x67bc4c, 1)) |  | (ram, 0x67bc4c, 1) | inferred |
| 143 | 0x67bc40 | (unique, 0x100001bd, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001bd, 1) | (ram, 0xd88608, 1) | inferred |
| 144 | 0x67bc40 | (unique, 0x100001c7, 4) = copy((ram, 0xd88610, 4)) | (unique, 0x100001c7, 4) | (ram, 0xd88610, 4) | inferred |
| 145 | 0x67bc44 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x67bc44 | if ((unique, 0x31600, 1)) goto (ram, 0x67bb20, 1) |  | (ram, 0x67bb20, 1), (unique, 0x31600, 1) | inferred |
| 147 | 0x67bc48 | (register, 0x4000, 4) = (ram, 0x3226f0, 8)((unique, 0x100001f9, 8)) | (register, 0x4000, 4) | (ram, 0x3226f0, 8), (unique, 0x100001f9, 8) | inferred |
| 148 | 0x67bc48 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x175, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x175, 4) | inferred |
| 149 | 0x67bc48 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x175, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x175, 4) | inferred |
| 150 | 0x67bc48 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x175, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x175, 4) | inferred |
| 151 | 0x67bc48 | (unique, 0x100001be, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001be, 1) | (ram, 0xd88608, 1) | inferred |
| 152 | 0x67bc48 | (unique, 0x100001cb, 4) = copy((ram, 0xd88610, 4)) | (unique, 0x100001cb, 4) | (ram, 0xd88610, 4) | inferred |
| 153 | 0x67bc48 | (unique, 0x100001f9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001f9, 8) | (register, 0x4000, 8) | inferred |
| 154 | 0x67bc64 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 155 | 0x67bc68 | (unique, 0x22f00, 4) = (unique, 0x10000191, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000191, 4), (const, 0x1, 4) | exact |
| 156 | 0x67bc70 | (unique, 0x74a00, 2) = (unique, 0x10000106, 2) + (unique, 0x1000018e, 2) | (unique, 0x74a00, 2) | (unique, 0x10000106, 2), (unique, 0x1000018e, 2) | exact |
| 157 | 0x67bc74 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 158 | 0x67bc74 | (ram, 0x98bdbe, 2) = indirect((unique, 0x1000018e, 2), (const, 0xd0, 4)) | (ram, 0x98bdbe, 2) | (unique, 0x1000018e, 2), (const, 0xd0, 4) | inferred |
| 159 | 0x67bc74 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd0, 4) | inferred |
| 160 | 0x67bc74 | (ram, 0xd88610, 4) = indirect((unique, 0x22f00, 4), (const, 0xd0, 4)) | (ram, 0xd88610, 4) | (unique, 0x22f00, 4), (const, 0xd0, 4) | inferred |
| 161 | 0x67bc80 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 162 | 0x67bc80 | (unique, 0x10000106, 2) = subpiece((unique, 0x10000191, 4), (const, 0x0, 4)) | (unique, 0x10000106, 2) | (unique, 0x10000191, 4), (const, 0x0, 4) | inferred |
| 163 | 0x67bc80 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xd5, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xd5, 4) | inferred |
| 164 | 0x67bc80 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd5, 4) | inferred |
| 165 | 0x67bc80 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xd5, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xd5, 4) | inferred |
| 166 | 0x67bc84 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 167 | 0x67bc84 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xd7, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xd7, 4) | inferred |
| 168 | 0x67bc84 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd7, 4) | inferred |
| 169 | 0x67bc84 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xd7, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xd7, 4) | inferred |
| 170 | 0x67bc8c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 171 | 0x67bc8c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xda, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xda, 4) | inferred |
| 172 | 0x67bc8c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xda, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xda, 4) | inferred |
| 173 | 0x67bc8c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xda, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xda, 4) | inferred |
| 174 | 0x67bc94 | (ram, 0x98bdbe, 2) = phi((unique, 0x1000018e, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (unique, 0x1000018e, 2), (ram, 0x98bdbe, 2) | inferred |
| 175 | 0x67bc94 | (ram, 0xd88610, 4) = phi((unique, 0x100001b7, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (unique, 0x100001b7, 4), (ram, 0xd88610, 4) | inferred |
| 176 | 0x67bc98 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 177 | 0x67bc98 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xe0, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xe0, 4) | inferred |
| 178 | 0x67bc98 | (ram, 0xd88608, 1) = indirect((unique, 0x100001b1, 1), (const, 0xe0, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001b1, 1), (const, 0xe0, 4) | inferred |
| 179 | 0x67bc98 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xe0, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xe0, 4) | inferred |
| 180 | 0x67bc98 | (unique, 0x100001b1, 1) = copy((unique, 0x10000209, 1)) | (unique, 0x100001b1, 1) | (unique, 0x10000209, 1) | inferred |
| 181 | 0x67bc98 | (unique, 0x10000209, 1) = cast((unique, 0x10000190, 1)) | (unique, 0x10000209, 1) | (unique, 0x10000190, 1) | inferred |
| 182 | 0x67bca4 | *((register, 0x4000, 8)) = (unique, 0x10000186, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000186, 4) | exact |
| 183 | 0x67bca4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xe4, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xe4, 4) | inferred |
| 184 | 0x67bca4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe4, 4) | inferred |
| 185 | 0x67bca4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xe4, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xe4, 4) | inferred |
| 186 | 0x67bca8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 187 | 0x67bca8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xe6, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xe6, 4) | inferred |
| 188 | 0x67bca8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe6, 4) | inferred |
| 189 | 0x67bca8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xe6, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xe6, 4) | inferred |
| 190 | 0x67bcb0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 191 | 0x67bcb0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 192 | 0x67bcb0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xe9, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xe9, 4) | inferred |
| 193 | 0x67bcb0 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 194 | 0x67bcb0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe9, 4) | inferred |
| 195 | 0x67bcb0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 196 | 0x67bcb0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xe9, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xe9, 4) | inferred |
| 197 | 0x67bcb0 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 198 | 0x67bcb4 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 199 | 0x67bcb4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 200 | 0x67bcb4 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 201 | 0x67bcb4 | (unique, 0x100001ae, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100001ae, 1) | (ram, 0xd88608, 1) | inferred |
| 202 | 0x67bcb8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 203 | 0x67bcb8 | if ((unique, 0x31500, 1)) goto (ram, 0x67bcf8, 1) |  | (ram, 0x67bcf8, 1), (unique, 0x31500, 1) | inferred |
| 204 | 0x67bcc8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 205 | 0x67bccc | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 206 | 0x67bcd4 | (unique, 0x74a00, 2) = (unique, 0x1000010a, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x1000010a, 2), (ram, 0x98bdbe, 2) | exact |
| 207 | 0x67bcd8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 208 | 0x67bcd8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x10b, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x10b, 4) | inferred |
| 209 | 0x67bcd8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x10b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x10b, 4) | inferred |
| 210 | 0x67bcd8 | (ram, 0xd88610, 4) = indirect((unique, 0x100001b3, 4), (const, 0x10b, 4)) | (ram, 0xd88610, 4) | (unique, 0x100001b3, 4), (const, 0x10b, 4) | inferred |
| 211 | 0x67bcd8 | (unique, 0x100001b3, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001b3, 4) | (unique, 0x22f00, 4) | inferred |
| 212 | 0x67bce4 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 213 | 0x67bce4 | (unique, 0x1000010a, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x1000010a, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 214 | 0x67bce4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x110, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x110, 4) | inferred |
| 215 | 0x67bce4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x110, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x110, 4) | inferred |
| 216 | 0x67bce4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x110, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x110, 4) | inferred |
| 217 | 0x67bce8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 218 | 0x67bce8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x112, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x112, 4) | inferred |
| 219 | 0x67bce8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x112, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x112, 4) | inferred |
| 220 | 0x67bce8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x112, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x112, 4) | inferred |
| 221 | 0x67bcf0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 222 | 0x67bcf0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x115, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x115, 4) | inferred |
| 223 | 0x67bcf0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x115, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x115, 4) | inferred |
| 224 | 0x67bcf0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x115, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x115, 4) | inferred |
| 225 | 0x67bcf8 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 226 | 0x67bcf8 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 227 | 0x67bd00 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 228 | 0x67bd00 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x122, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x122, 4) | inferred |
| 229 | 0x67bd00 | (ram, 0xd88608, 1) = indirect((unique, 0x100001b2, 1), (const, 0x122, 4)) | (ram, 0xd88608, 1) | (unique, 0x100001b2, 1), (const, 0x122, 4) | inferred |
| 230 | 0x67bd00 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x122, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x122, 4) | inferred |
| 231 | 0x67bd00 | (unique, 0x100001b2, 1) = copy((unique, 0x100001ae, 1)) | (unique, 0x100001b2, 1) | (unique, 0x100001ae, 1) | inferred |
| 232 | 0x67bd04 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 233 | 0x67bd04 | (unique, 0x10000125, 8) = ptrsub((const, 0x0, 8), (const, 0xaf7a98, 8)) | (unique, 0x10000125, 8) | (const, 0x0, 8), (const, 0xaf7a98, 8) | inferred |
| 234 | 0x67bd04 | (unique, 0x10000175, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x8, 8)) | (unique, 0x10000175, 8) | (unique, 0x10000125, 8), (const, 0x8, 8) | inferred |
| 235 | 0x67bd04 | (unique, 0x10000212, 8) = (unique, 0x1000020a, 8) + (register, 0x40a8, 8) | (unique, 0x10000212, 8) | (unique, 0x1000020a, 8), (register, 0x40a8, 8) | exact |
| 236 | 0x67bd04 | (unique, 0x1000020a, 8) = cast((unique, 0x10000175, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000175, 8) | inferred |
| 237 | 0x67bd04 | (unique, 0xbe00, 8) = cast((unique, 0x10000212, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000212, 8) | inferred |
| 238 | 0x67bd10 | *((register, 0x4000, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a500, 2) | exact |
| 239 | 0x67bd10 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x12a, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x12a, 4) | inferred |
| 240 | 0x67bd10 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x12a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x12a, 4) | inferred |
| 241 | 0x67bd10 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x12a, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x12a, 4) | inferred |
| 242 | 0x67bd14 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 243 | 0x67bd14 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x12c, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x12c, 4) | inferred |
| 244 | 0x67bd14 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x12c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x12c, 4) | inferred |
| 245 | 0x67bd14 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x12c, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x12c, 4) | inferred |
| 246 | 0x67bd1c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 247 | 0x67bd1c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x12f, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x12f, 4) | inferred |
| 248 | 0x67bd1c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x12f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x12f, 4) | inferred |
| 249 | 0x67bd1c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x12f, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x12f, 4) | inferred |
| 250 | 0x67bd20 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | exact |
| 251 | 0x67bd24 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x960, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x960, 8) | inferred |
| 252 | 0x67bd28 | if ((register, 0x108, 1)) goto (ram, 0x67bb30, 1) |  | (ram, 0x67bb30, 1), (register, 0x108, 1) | inferred |
| 253 | 0x67bd44 | return  |  | (const, 0x0, 8) | inferred |
| 254 | 0x67bd44 | (ram, 0x98bdbe, 2) = copy((ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2) | inferred |
| 255 | 0x67bd44 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 256 | 0x67bd44 | (ram, 0xd88610, 4) = copy((ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4) | inferred |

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

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x67badc\n0x67bb1c"]
    BB1["Block 1\n0x67bb30\n0x67bb34"]
    BB2["Block 2\n0x67bbd4\n0x67bbd8"]
    BB3["Block 3\n0x67bbdc\n0x67bc14"]
    BB4["Block 4\n0x67bc18\n0x67bc34"]
    BB5["Block 5\n0x67bb38\n0x67bb44"]
    BB6["Block 6\n0x67bb48\n0x67bb80"]
    BB7["Block 7\n0x67bb84\n0x67bbb4"]
    BB8["Block 8\n0x67bc44\n0x67bc44"]
    BB9["Block 9\n0x67bc48\n0x67bc48"]
    BB10["Block 10\n0x67bbb8\n0x67bbbc"]
    BB11["Block 11\n0x67bc38\n0x67bc38"]
    BB12["Block 12\n0x67bc3c\n0x67bc40"]
    BB13["Block 13\n0x67bbc0\n0x67bbc4"]
    BB14["Block 14\n0x67bbc8\n0x67bbc8"]
    BB15["Block 15\n0x67bb20\n0x67bb28"]
    BB16["Block 16\n0x67bbcc\n0x67bbd0"]
    BB17["Block 17\n0x67bb28\n0x67bb28"]
    BB18["Block 18\n0x67bc58\n0x67bc90"]
    BB19["Block 19\n0x67bc94\n0x67bcac"]
    BB20["Block 20\n0x67bcb0\n0x67bcb0"]
    BB21["Block 21\n0x67bcb4\n0x67bcb8"]
    BB22["Block 22\n0x67bcbc\n0x67bcf4"]
    BB23["Block 23\n0x67bcf8\n0x67bd28"]
    BB24["Block 24\n0x67bd2c\n0x67bd44"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB20
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB1
    BB23 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67badc | 0x67bb1c | 0 | 1 |
| 1 | 0x67bb30 | 0x67bb34 | 2 | 2 |
| 2 | 0x67bbd4 | 0x67bbd8 | 1 | 2 |
| 3 | 0x67bbdc | 0x67bc14 | 1 | 1 |
| 4 | 0x67bc18 | 0x67bc34 | 2 | 1 |
| 5 | 0x67bb38 | 0x67bb44 | 1 | 2 |
| 6 | 0x67bb48 | 0x67bb80 | 1 | 1 |
| 7 | 0x67bb84 | 0x67bbb4 | 2 | 2 |
| 8 | 0x67bc44 | 0x67bc44 | 1 | 2 |
| 9 | 0x67bc48 | 0x67bc48 | 1 | 1 |
| 10 | 0x67bbb8 | 0x67bbbc | 1 | 2 |
| 11 | 0x67bc38 | 0x67bc38 | 1 | 2 |
| 12 | 0x67bc3c | 0x67bc40 | 1 | 1 |
| 13 | 0x67bbc0 | 0x67bbc4 | 1 | 2 |
| 14 | 0x67bbc8 | 0x67bbc8 | 1 | 2 |
| 15 | 0x67bb20 | 0x67bb28 | 3 | 1 |
| 16 | 0x67bbcc | 0x67bbd0 | 1 | 1 |
| 17 | 0x67bb28 | 0x67bb28 | 4 | 2 |
| 18 | 0x67bc58 | 0x67bc90 | 1 | 1 |
| 19 | 0x67bc94 | 0x67bcac | 2 | 1 |
| 20 | 0x67bcb0 | 0x67bcb0 | 2 | 1 |
| 21 | 0x67bcb4 | 0x67bcb8 | 2 | 2 |
| 22 | 0x67bcbc | 0x67bcf4 | 1 | 1 |
| 23 | 0x67bcf8 | 0x67bd28 | 2 | 2 |
| 24 | 0x67bd2c | 0x67bd44 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x67badc\n0x67bb1f"]
    BB1["Block 1\n0x67bb20\n0x67bb2b"]
    BB2["Block 2\n0x67bb2c\n0x67bb2f"]
    BB3["Block 3\n0x67bb30\n0x67bb37"]
    BB4["Block 4\n0x67bb38\n0x67bb47"]
    BB5["Block 5\n0x67bb48\n0x67bb83"]
    BB6["Block 6\n0x67bb84\n0x67bbb7"]
    BB7["Block 7\n0x67bbb8\n0x67bbbf"]
    BB8["Block 8\n0x67bbc0\n0x67bbc7"]
    BB9["Block 9\n0x67bbc8\n0x67bbcb"]
    BB10["Block 10\n0x67bbcc\n0x67bbd3"]
    BB11["Block 11\n0x67bbd4\n0x67bbdb"]
    BB12["Block 12\n0x67bbdc\n0x67bc17"]
    BB13["Block 13\n0x67bc18\n0x67bc37"]
    BB14["Block 14\n0x67bc38\n0x67bc3b"]
    BB15["Block 15\n0x67bc3c\n0x67bc43"]
    BB16["Block 16\n0x67bc44\n0x67bc47"]
    BB17["Block 17\n0x67bc48\n0x67bc4b"]
    BB18["Block 18\n0x67bc4c\n0x67bc57"]
    BB19["Block 19\n0x67bc58\n0x67bc93"]
    BB20["Block 20\n0x67bc94\n0x67bcaf"]
    BB21["Block 21\n0x67bcb0\n0x67bcb3"]
    BB22["Block 22\n0x67bcb4\n0x67bcbb"]
    BB23["Block 23\n0x67bcbc\n0x67bcf7"]
    BB24["Block 24\n0x67bcf8\n0x67bd2b"]
    BB25["Block 25\n0x67bd2c\n0x67bd47"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB3
    BB1 -->|"CONDITIONAL JUMP"| BB19
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB20
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB22
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB21
    BB14 -->|"CONDITIONAL JUMP"| BB1
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"CONDITIONAL JUMP"| BB1
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB3
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67badc | 0x67bb1f | 17 |
| 1 | 0x67bb20 | 0x67bb2b | 3 |
| 2 | 0x67bb2c | 0x67bb2f | 1 |
| 3 | 0x67bb30 | 0x67bb37 | 2 |
| 4 | 0x67bb38 | 0x67bb47 | 4 |
| 5 | 0x67bb48 | 0x67bb83 | 15 |
| 6 | 0x67bb84 | 0x67bbb7 | 13 |
| 7 | 0x67bbb8 | 0x67bbbf | 2 |
| 8 | 0x67bbc0 | 0x67bbc7 | 2 |
| 9 | 0x67bbc8 | 0x67bbcb | 1 |
| 10 | 0x67bbcc | 0x67bbd3 | 2 |
| 11 | 0x67bbd4 | 0x67bbdb | 2 |
| 12 | 0x67bbdc | 0x67bc17 | 15 |
| 13 | 0x67bc18 | 0x67bc37 | 8 |
| 14 | 0x67bc38 | 0x67bc3b | 1 |
| 15 | 0x67bc3c | 0x67bc43 | 2 |
| 16 | 0x67bc44 | 0x67bc47 | 1 |
| 17 | 0x67bc48 | 0x67bc4b | 1 |
| 18 | 0x67bc4c | 0x67bc57 | 3 |
| 19 | 0x67bc58 | 0x67bc93 | 15 |
| 20 | 0x67bc94 | 0x67bcaf | 7 |
| 21 | 0x67bcb0 | 0x67bcb3 | 1 |
| 22 | 0x67bcb4 | 0x67bcbb | 2 |
| 23 | 0x67bcbc | 0x67bcf7 | 15 |
| 24 | 0x67bcf8 | 0x67bd2b | 13 |
| 25 | 0x67bd2c | 0x67bd47 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 7 | 15 |
| 14 | 16 |
| 7 | 17 |
| 17 | 18 |
| 17 | 19 |
| 1 | 20 |
| 1 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |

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
| call_arg | callee: (ram, 0x319db0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x3298f0, 8) |
| call_arg | callee: (ram, 0x3226f0, 8) |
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

## Call Graph

```mermaid
flowchart LR
    SaveAfter["SaveAfter"]
    Save_caller["Save"]
    Save_caller --> SaveAfter
    malloc_callee["malloc"]
    SaveAfter -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveAfter -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveAfter -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveAfter -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveAfter -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveAfter -->|"call"| free_callee
    GetPedRef_callee["GetPedRef"]
    SaveAfter -->|"call"| GetPedRef_callee
    malloc_callee["malloc"]
    SaveAfter -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveAfter -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveAfter -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveAfter -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveAfter -->|"call"| _SaveDataToWorkBuffer_callee
    GetObjectRef_callee["GetObjectRef"]
    SaveAfter -->|"call"| GetObjectRef_callee
    GetVehicleRef_callee["GetVehicleRef"]
    SaveAfter -->|"call"| GetVehicleRef_callee
    malloc_callee["malloc"]
    SaveAfter -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveAfter -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveAfter -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveAfter -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveAfter -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveAfter -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveAfter -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveAfter -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveAfter -->|"call"| free_callee
    malloc_callee["malloc"]
    SaveAfter -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveAfter -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveAfter -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CPools` | `0x67a9f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67bb64` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67bb74` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67bb7c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67bb88` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67bb98` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67bba0` | No | Yes | free |
| `GetPedRef` | `CPools` | `0x319db0` | `0x67bbcc` | No | Yes | GetPedRef |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67bbf8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67bc08` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67bc10` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67bc1c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67bc2c` | No | Yes | _SaveDataToWorkBuffer |
| `GetObjectRef` | `CPools` | `0x3298f0` | `0x67bc3c` | No | Yes | GetObjectRef |
| `GetVehicleRef` | `CPools` | `0x3226f0` | `0x67bc48` | No | Yes | GetVehicleRef |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67bc74` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67bc84` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67bc8c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67bc98` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67bca8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67bcb0` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67bcd8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67bce8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67bcf0` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67bd00` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67bd14` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67bd1c` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c0c0` | — | — | INDIRECTION | No | Yes |
| `0x8df598` | — | — | DATA | No | Yes |
| `0x67ac68` | CPools::Save | CPools | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTheScripts::SaveAfter | CTheScripts | WRITE | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

