# Function: `Save`

> **Qualified Name:** `CPedGroups::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67b104` |
| **Signature** | `void Save(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroups` |
| **Class** | `CPedGroups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 214 |
| **Body Range** | `0x67b104` .. `0x67b45b` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:1889
DWARF DIE: ceb4a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67b104
 * Qualified namespace: CPedGroups
 * Class / struct (namespace): CPedGroups
 * Signature: void Save(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GetPedRef @ 0x319db0 | CPools
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * CALLEE: GetMember @ 0x328020 | CPedGroupMembership
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: int32 * | int32
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: UInt16 * | UInt16
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:1889
   DWARF DIE: ceb4a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedGroups::Save(void)

{
  short sVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  int32 iVar5;
  int iVar6;
  UInt16 *pData;
  short *psVar7;
  int32 *piVar8;
  int *pData_00;
  CPed *pCVar9;
  long lVar10;
  
                    /* Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(ms_activeGroups,8);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
  pData = malloc(8);
  *(undefined8 *)pData = ScriptReferenceIndex._0_8_;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,8);
  free(pData);
  lVar10 = 0;
  do {
    if (ms_activeGroups[lVar10] != false) {
                    /* Begin: inline int GettPoolPedRef(CPed * ped) */
      if (ms_groups[lVar10].m_lastPedRespondedTo == (CPed *)0x0) {
        iVar5 = -1;
        cVar2 = UseDataFence;
        iVar6 = currentSaveFenceCount;
                    /* Begin: lexical_block_2
                       Unresolved local var: int iGroupID@[???]
                       Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: CPed * leader@[???]
                       Unresolved local var: int defaultTaskAllocType@[???]
                       Unresolved local var: CPedGroup * pg@[???]
                       Begin: lexical_block_2_0_0 - Disjoint
                       Unresolved local var: int slot@[???] */
      }
      else {
        iVar5 = CPools::GetPedRef(ms_groups[lVar10].m_lastPedRespondedTo);
        cVar2 = UseDataFence;
        iVar6 = currentSaveFenceCount;
      }
      currentSaveFenceCount = iVar6;
      if (cVar2 != '\0') {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
        UseDataFence = false;
        currentSaveFenceCount = iVar6 + 1;
        sVar1 = (short)iVar6 + DataFence;
        psVar7 = malloc(2);
        *psVar7 = sVar1;
        CGenericGameStorage::_SaveDataToWorkBuffer(psVar7,2);
        free(psVar7);
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      UseDataFence = (bool)cVar2;
      piVar8 = malloc(4);
      *piVar8 = iVar5;
      CGenericGameStorage::_SaveDataToWorkBuffer(piVar8,4);
      free(piVar8);
      bVar4 = UseDataFence;
      if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
        UseDataFence = false;
        sVar1 = (short)currentSaveFenceCount + DataFence;
        currentSaveFenceCount = currentSaveFenceCount + 1;
        psVar7 = malloc(2);
        *psVar7 = sVar1;
        CGenericGameStorage::_SaveDataToWorkBuffer(psVar7,2);
        free(psVar7);
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
      UseDataFence = bVar4;
      CGenericGameStorage::_SaveDataToWorkBuffer(&ms_groups[lVar10].m_followLeader,1);
      iVar6 = (*(ms_groups[lVar10].m_intelligence.m_pDefaultTaskAllocator)->
                _vptr_CPedGroupDefaultTaskAllocator[1])();
      bVar4 = UseDataFence;
      if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
        UseDataFence = false;
        sVar1 = (short)currentSaveFenceCount + DataFence;
        currentSaveFenceCount = currentSaveFenceCount + 1;
        psVar7 = malloc(2);
        *psVar7 = sVar1;
        CGenericGameStorage::_SaveDataToWorkBuffer(psVar7,2);
        free(psVar7);
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      UseDataFence = bVar4;
      pData_00 = malloc(4);
      *pData_00 = iVar6;
      CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,4);
      free(pData_00);
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
      pCVar9 = CPedGroupMembership::GetLeader(&ms_groups[lVar10].m_membership);
                    /* Begin: inline int GettPoolPedRef(CPed * ped) */
      if (pCVar9 == (CPed *)0x0) {
        iVar5 = -1;
        cVar2 = UseDataFence;
        iVar6 = currentSaveFenceCount;
                    /* Begin: lexical_block_2_0_1 - Disjoint
                       Unresolved local var: int slot@[???] */
      }
      else {
        iVar5 = CPools::GetPedRef(pCVar9);
        cVar2 = UseDataFence;
        iVar6 = currentSaveFenceCount;
      }
      currentSaveFenceCount = iVar6;
      if (cVar2 != '\0') {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
        UseDataFence = false;
        currentSaveFenceCount = iVar6 + 1;
        sVar1 = (short)iVar6 + DataFence;
        psVar7 = malloc(2);
        *psVar7 = sVar1;
        CGenericGameStorage::_SaveDataToWorkBuffer(psVar7,2);
        free(psVar7);
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      UseDataFence = (bool)cVar2;
      piVar8 = malloc(4);
      *piVar8 = iVar5;
      CGenericGameStorage::_SaveDataToWorkBuffer(piVar8,4);
      free(piVar8);
      iVar6 = 0;
      do {
        pCVar9 = CPedGroupMembership::GetMember(&ms_groups[lVar10].m_membership,iVar6);
                    /* Begin: inline int GettPoolPedRef(CPed * ped) */
        if (pCVar9 == (CPed *)0x0) {
          iVar5 = -1;
          cVar2 = UseDataFence;
          iVar3 = currentSaveFenceCount;
                    /* Begin: lexical_block_2_0_7
                       Unresolved local var: int gi@[???]
                       Begin: lexical_block_2_0_7_0
                       Unresolved local var: CPed * pPedThis@[???]
                       Begin: lexical_block_2_0_7_0_0 - Disjoint
                       Unresolved local var: int gslot@[???] */
        }
        else {
          iVar5 = CPools::GetPedRef(pCVar9);
          cVar2 = UseDataFence;
          iVar3 = currentSaveFenceCount;
        }
        currentSaveFenceCount = iVar3;
        if (cVar2 != '\0') {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
          UseDataFence = false;
          currentSaveFenceCount = iVar3 + 1;
          sVar1 = (short)iVar3 + DataFence;
          psVar7 = malloc(2);
          *psVar7 = sVar1;
          CGenericGameStorage::_SaveDataToWorkBuffer(psVar7,2);
          free(psVar7);
        }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
        UseDataFence = (bool)cVar2;
        piVar8 = malloc(4);
        *piVar8 = iVar5;
        CGenericGameStorage::_SaveDataToWorkBuffer(piVar8,4);
        free(piVar8);
        iVar6 = iVar6 + 1;
      } while (iVar6 != 8);
    }
    lVar10 = lVar10 + 1;
  } while (lVar10 != 8);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67b12c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x100001b5, 8), (const, 0x8, 4)` | Direct function call |
| 1 | `0x67b12c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x67b12c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x67b12c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x67b12c` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x67b12c` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x67b134` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x8, 8)` | Direct function call |
| 7 | `0x67b134` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x67b134` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x67b134` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x67b134` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x67b14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bf, 8), (ram, 0xd8c158, 8)` | Store value to memory address |
| 12 | `0x67b14c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x67b14c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x67b14c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x67b14c` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x67b14c` | **CAST** | `(unique, 0x100002bf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x67b150` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x8, 4)` | Direct function call |
| 18 | `0x67b150` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x67b150` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x67b150` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x67b150` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x67b158` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x67b158` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x67b158` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x67b158` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x67b158` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x67b174` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x67b178` | **BRANCH** | `` | `(ram, 0x67b19c, 1)` | Unconditional jump to target address |
| 29 | `0x67b17c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 30 | `0x67b184` | **INT_NOTEQUAL** | `(unique, 0x1000021d, 1)` | `(unique, 0x10000228, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x67b184` | **CBRANCH** | `` | `(ram, 0x67b1d4, 1), (unique, 0x1000021d, 1)` | Conditional branch based on boolean condition |
| 32 | `0x67b184` | **MULTIEQUAL** | `(unique, 0x1000021e, 4)` | `(register, 0x40a0, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x67b184` | **MULTIEQUAL** | `(unique, 0x10000226, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x67b184` | **MULTIEQUAL** | `(unique, 0x10000228, 1)` | `(unique, 0x100002a1, 1), (unique, 0x100002a2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x67b184` | **MULTIEQUAL** | `(unique, 0x10000229, 4)` | `(unique, 0x100002a3, 4), (unique, 0x100002a7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x67b184` | **MULTIEQUAL** | `(unique, 0x1000022d, 8)` | `(ram, 0xd8c158, 8), (ram, 0xd8c158, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x67b184` | **COPY** | `(unique, 0x1000029d, 4)` | `(unique, 0x10000229, 4)` | Direct copy/assignment of a value |
| 38 | `0x67b184` | **COPY** | `(unique, 0x100002a1, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 39 | `0x67b184` | **COPY** | `(unique, 0x100002a3, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 40 | `0x67b18c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 41 | `0x67b194` | **INT_NOTEQUAL** | `(unique, 0x10000235, 1)` | `(unique, 0x10000240, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x67b194` | **CBRANCH** | `` | `(ram, 0x67b338, 1), (unique, 0x10000235, 1)` | Conditional branch based on boolean condition |
| 43 | `0x67b194` | **MULTIEQUAL** | `(unique, 0x10000236, 4)` | `(register, 0x40a8, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x67b194` | **MULTIEQUAL** | `(unique, 0x1000023e, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x67b194` | **MULTIEQUAL** | `(unique, 0x10000240, 1)` | `(unique, 0x100002ab, 1), (unique, 0x100002ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x67b194` | **MULTIEQUAL** | `(unique, 0x10000241, 4)` | `(unique, 0x100002ad, 4), (unique, 0x100002b1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x67b194` | **MULTIEQUAL** | `(unique, 0x10000245, 8)` | `(ram, 0xd8c158, 8), (ram, 0xd8c158, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x67b194` | **COPY** | `(unique, 0x10000299, 4)` | `(unique, 0x10000241, 4)` | Direct copy/assignment of a value |
| 49 | `0x67b194` | **COPY** | `(unique, 0x100002ab, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 50 | `0x67b194` | **COPY** | `(unique, 0x100002ad, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 51 | `0x67b19c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x67b19c` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x67b19c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x67b19c` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x67b19c` | **MULTIEQUAL** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (ram, 0xd8c158, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x67b1a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001bd, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x67b1a4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 58 | `0x67b1a4` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x67b1a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 60 | `0x67b1a8` | **CBRANCH** | `` | `(ram, 0x67b434, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 61 | `0x67b1bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000265, 8)` | Load value from memory address |
| 62 | `0x67b1bc` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x67b1bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000017d, 8), (register, 0x40c0, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x67b1bc` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x67b1c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 66 | `0x67b1c0` | **CBRANCH** | `` | `(ram, 0x67b17c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x67b1c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319db0, 8), (register, 0x4000, 8)` | Direct function call |
| 68 | `0x67b1c4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x67b1c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x67b1c4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x67b1c4` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x67b1d0` | **COPY** | `(unique, 0x100002a2, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 73 | `0x67b1d0` | **COPY** | `(unique, 0x100002a7, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 74 | `0x67b1e0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 75 | `0x67b1e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000229, 4), (const, 0x1, 4)` | Integer addition |
| 76 | `0x67b1ec` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000162, 2), (unique, 0x10000226, 2)` | Integer addition |
| 77 | `0x67b1f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 78 | `0x67b1f0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(unique, 0x10000226, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x67b1f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x67b1f0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x22f00, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x67b1f0` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(unique, 0x1000022d, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x67b1fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 83 | `0x67b1fc` | **SUBPIECE** | `(unique, 0x10000162, 2)` | `(unique, 0x10000229, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x67b1fc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x67b1fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x67b1fc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x67b1fc` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x67b200` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 89 | `0x67b200` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x67b200` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x67b200` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x67b200` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x67b208` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 94 | `0x67b208` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x67b208` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x67b208` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x67b208` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x67b210` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(unique, 0x10000226, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x67b210` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(unique, 0x1000029d, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x67b210` | **MULTIEQUAL** | `(ram, 0xd8c158, 8)` | `(unique, 0x1000022d, 8), (ram, 0xd8c158, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x67b214` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 102 | `0x67b214` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x67b214` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000288, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x67b214` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x67b214` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x67b214` | **COPY** | `(unique, 0x10000288, 1)` | `(unique, 0x100002c7, 1)` | Direct copy/assignment of a value |
| 107 | `0x67b214` | **CAST** | `(unique, 0x100002c7, 1)` | `(unique, 0x10000228, 1)` | Type cast without changing bit representation |
| 108 | `0x67b220` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000021e, 4)` | Store value to memory address |
| 109 | `0x67b220` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x67b220` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x67b220` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x67b220` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x67b224` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 114 | `0x67b224` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x67b224` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x67b224` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x67b224` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x67b22c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 119 | `0x67b22c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x67b22c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x67b22c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x67b22c` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x67b22c` | **COPY** | `(unique, 0x10000286, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 124 | `0x67b234` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 125 | `0x67b234` | **CBRANCH** | `` | `(ram, 0x67b274, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 126 | `0x67b244` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 127 | `0x67b248` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 128 | `0x67b250` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000166, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 129 | `0x67b254` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 130 | `0x67b254` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x67b254` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x67b254` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x1000028d, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x67b254` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x67b254` | **COPY** | `(unique, 0x1000028d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 135 | `0x67b260` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 136 | `0x67b260` | **SUBPIECE** | `(unique, 0x10000166, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x67b260` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x67b260` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x67b260` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x67b260` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x67b264` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 142 | `0x67b264` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x67b264` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x67b264` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x67b264` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x67b26c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 147 | `0x67b26c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x67b26c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x67b26c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x67b26c` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x67b274` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x67b274` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x67b274` | **MULTIEQUAL** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (ram, 0xd8c158, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x67b288` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x67b288` | **PTRADD** | `(unique, 0x100001e5, 8)` | `(unique, 0x10000185, 8), (register, 0x40c0, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x67b288` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x67b28c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 158 | `0x67b28c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x67b28c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000289, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x67b28c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x67b28c` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x67b28c` | **COPY** | `(unique, 0x10000289, 1)` | `(unique, 0x10000286, 1)` | Direct copy/assignment of a value |
| 163 | `0x67b290` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x67b290` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x67b290` | **PTRADD** | `(unique, 0x100001f5, 8)` | `(unique, 0x100001a5, 8), (register, 0x40c0, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x67b290` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x100001f5, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x67b290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fd, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x67b294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000275, 8)` | Load value from memory address |
| 169 | `0x67b294` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x67b298` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x67b298` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x67b29c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 173 | `0x67b29c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x67b29c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x67b29c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x67b29c` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x67b29c` | **COPY** | `(unique, 0x10000287, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 178 | `0x67b2a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 179 | `0x67b2a8` | **CBRANCH** | `` | `(ram, 0x67b2e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 180 | `0x67b2b8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 181 | `0x67b2bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 182 | `0x67b2c4` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x1000016a, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 183 | `0x67b2c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 184 | `0x67b2c8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x67b2c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x67b2c8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x10000291, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x67b2c8` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x67b2c8` | **COPY** | `(unique, 0x10000291, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 189 | `0x67b2d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 190 | `0x67b2d4` | **SUBPIECE** | `(unique, 0x1000016a, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 191 | `0x67b2d4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x67b2d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x67b2d4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x67b2d4` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x67b2d8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 196 | `0x67b2d8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x67b2d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x67b2d8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x67b2d8` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x67b2e0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 201 | `0x67b2e0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x67b2e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x67b2e0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x67b2e0` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x67b2e8` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x67b2e8` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x67b2e8` | **MULTIEQUAL** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (ram, 0xd8c158, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x67b2ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 209 | `0x67b2ec` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x67b2ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000028a, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x67b2ec` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x67b2ec` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x67b2ec` | **COPY** | `(unique, 0x1000028a, 1)` | `(unique, 0x10000287, 1)` | Direct copy/assignment of a value |
| 214 | `0x67b2f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 215 | `0x67b2f8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x67b2f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x67b2f8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x67b2f8` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x67b2fc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 220 | `0x67b2fc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x67b2fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x67b2fc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x67b2fc` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x67b304` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 225 | `0x67b304` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x67b304` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x67b304` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x67b304` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x67b318` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x67b318` | **PTRADD** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000195, 8), (register, 0x40c0, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x67b318` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000020d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x67b320` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 233 | `0x67b320` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x67b320` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x67b320` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x67b320` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x67b324` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 238 | `0x67b324` | **CBRANCH** | `` | `(ram, 0x67b18c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 239 | `0x67b328` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319db0, 8), (register, 0x4000, 8)` | Direct function call |
| 240 | `0x67b328` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x67b328` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x67b328` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x67b328` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x67b334` | **COPY** | `(unique, 0x100002ac, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 245 | `0x67b334` | **COPY** | `(unique, 0x100002b1, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 246 | `0x67b344` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 247 | `0x67b348` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000241, 4), (const, 0x1, 4)` | Integer addition |
| 248 | `0x67b350` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x1000016e, 2), (unique, 0x1000023e, 2)` | Integer addition |
| 249 | `0x67b354` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 250 | `0x67b354` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(unique, 0x1000023e, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x67b354` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x67b354` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x22f00, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x67b354` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(unique, 0x10000245, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x67b360` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 255 | `0x67b360` | **SUBPIECE** | `(unique, 0x1000016e, 2)` | `(unique, 0x10000241, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x67b360` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x67b360` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x67b360` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x67b360` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x67b364` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 261 | `0x67b364` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x67b364` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x67b364` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x67b364` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x67b36c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 266 | `0x67b36c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x67b36c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x67b36c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x67b36c` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x67b374` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(unique, 0x1000023e, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x67b374` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(unique, 0x10000299, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x67b374` | **MULTIEQUAL** | `(ram, 0xd8c158, 8)` | `(unique, 0x10000245, 8), (ram, 0xd8c158, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x67b378` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 274 | `0x67b378` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x67b378` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000028b, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x67b378` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x67b378` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x67b378` | **COPY** | `(unique, 0x1000028b, 1)` | `(unique, 0x100002c8, 1)` | Direct copy/assignment of a value |
| 279 | `0x67b378` | **CAST** | `(unique, 0x100002c8, 1)` | `(unique, 0x10000240, 1)` | Type cast without changing bit representation |
| 280 | `0x67b384` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000236, 4)` | Store value to memory address |
| 281 | `0x67b384` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x67b384` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x67b384` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x67b384` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x67b388` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 286 | `0x67b388` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x67b388` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x67b388` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x67b388` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x67b390` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 291 | `0x67b390` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x67b390` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x67b390` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x67b390` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x67b394` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 296 | `0x67b398` | **BRANCH** | `` | `(ram, 0x67b3ac, 1)` | Unconditional jump to target address |
| 297 | `0x67b39c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 298 | `0x67b3a4` | **INT_NOTEQUAL** | `(unique, 0x1000024d, 1)` | `(unique, 0x10000258, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 299 | `0x67b3a4` | **CBRANCH** | `` | `(ram, 0x67b3cc, 1), (unique, 0x1000024d, 1)` | Conditional branch based on boolean condition |
| 300 | `0x67b3a4` | **MULTIEQUAL** | `(unique, 0x1000024e, 4)` | `(register, 0x40b0, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x67b3a4` | **MULTIEQUAL** | `(unique, 0x10000256, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x67b3a4` | **MULTIEQUAL** | `(unique, 0x10000258, 1)` | `(unique, 0x100002b5, 1), (unique, 0x100002b6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x67b3a4` | **MULTIEQUAL** | `(unique, 0x10000259, 4)` | `(unique, 0x100002b7, 4), (unique, 0x100002bb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x67b3a4` | **MULTIEQUAL** | `(unique, 0x1000025d, 8)` | `(ram, 0xd8c158, 8), (ram, 0xd8c158, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x67b3a4` | **COPY** | `(unique, 0x10000295, 4)` | `(unique, 0x10000259, 4)` | Direct copy/assignment of a value |
| 306 | `0x67b3a4` | **COPY** | `(unique, 0x100002b5, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 307 | `0x67b3a4` | **COPY** | `(unique, 0x100002b7, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 308 | `0x67b3ac` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x67b3ac` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x67b3ac` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x67b3ac` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x67b3ac` | **MULTIEQUAL** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (ram, 0xd8c158, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x67b3b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x40a8, 4)` | Direct function call |
| 314 | `0x67b3b4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x67b3b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x67b3b4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x67b3b4` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x67b3b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 319 | `0x67b3b8` | **CBRANCH** | `` | `(ram, 0x67b39c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 320 | `0x67b3bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319db0, 8), (register, 0x4000, 8)` | Direct function call |
| 321 | `0x67b3bc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x67b3bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x67b3bc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x67b3bc` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x67b3c8` | **COPY** | `(unique, 0x100002b6, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 326 | `0x67b3c8` | **COPY** | `(unique, 0x100002bb, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 327 | `0x67b3d8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 328 | `0x67b3dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000259, 4), (const, 0x1, 4)` | Integer addition |
| 329 | `0x67b3e4` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000172, 2), (unique, 0x10000256, 2)` | Integer addition |
| 330 | `0x67b3e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 331 | `0x67b3e8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(unique, 0x10000256, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x67b3e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x67b3e8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x22f00, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x67b3e8` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(unique, 0x1000025d, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x67b3f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 336 | `0x67b3f4` | **SUBPIECE** | `(unique, 0x10000172, 2)` | `(unique, 0x10000259, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 337 | `0x67b3f4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x67b3f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x67b3f4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x67b3f4` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x67b3f8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 342 | `0x67b3f8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x67b3f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x67b3f8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x67b3f8` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x67b400` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 347 | `0x67b400` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x67b400` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x67b400` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x67b400` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x67b408` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(unique, 0x10000256, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x67b408` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(unique, 0x10000295, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x67b408` | **MULTIEQUAL** | `(ram, 0xd8c158, 8)` | `(unique, 0x1000025d, 8), (ram, 0xd8c158, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x67b40c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 355 | `0x67b40c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x67b40c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000028c, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x67b40c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x67b40c` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x67b40c` | **COPY** | `(unique, 0x1000028c, 1)` | `(unique, 0x100002c9, 1)` | Direct copy/assignment of a value |
| 360 | `0x67b40c` | **CAST** | `(unique, 0x100002c9, 1)` | `(unique, 0x10000258, 1)` | Type cast without changing bit representation |
| 361 | `0x67b418` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000024e, 4)` | Store value to memory address |
| 362 | `0x67b418` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x67b418` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x67b418` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x67b418` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x67b41c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 367 | `0x67b41c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x67b41c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x67b41c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x67b41c` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x67b424` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 372 | `0x67b424` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x67b424` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x67b424` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x67b424` | **INDIRECT** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x67b428` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 377 | `0x67b42c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 378 | `0x67b430` | **CBRANCH** | `` | `(ram, 0x67b3ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 379 | `0x67b434` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 380 | `0x67b434` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x67b434` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x67b434` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x67b434` | **MULTIEQUAL** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8), (ram, 0xd8c158, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x67b438` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 385 | `0x67b43c` | **CBRANCH** | `` | `(ram, 0x67b19c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 386 | `0x67b458` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 387 | `0x67b458` | **COPY** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2)` | Direct copy/assignment of a value |
| 388 | `0x67b458` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 389 | `0x67b458` | **COPY** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 390 | `0x67b458` | **COPY** | `(ram, 0xd8c158, 8)` | `(ram, 0xd8c158, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 131 | 141 | 10 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 190 | 200 | 10 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 263 | 273 | 10 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 343 | 353 | 10 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 414 | 424 | 10 |
| cVar2 | (unique, 0x10000228, 1) | ? | — | 540 | 2640 | 2100 |
| cVar2 | (unique, 0x10000240, 1) | ? | — | 533 | 2641 | 2108 |
| cVar2 | (unique, 0x10000258, 1) | ? | — | 526 | 2642 | 2116 |
| cVar2 | (unique, 0x100002a1, 1) | ? | — | 2593 | 2627 | 34 |
| cVar2 | (unique, 0x100002a2, 1) | ? | — | 2593 | 2628 | 35 |
| cVar2 | (unique, 0x100002ab, 1) | ? | — | 2600 | 2631 | 31 |
| cVar2 | (unique, 0x100002ac, 1) | ? | — | 2600 | 2632 | 32 |
| cVar2 | (unique, 0x100002b5, 1) | ? | — | 2607 | 2635 | 28 |
| cVar2 | (unique, 0x100002b6, 1) | ? | — | 2607 | 2636 | 29 |
| iVar3 | (unique, 0x10000259, 4) | ? | — | 405 | 2624 | 2219 |
| iVar3 | (unique, 0x100002b7, 4) | ? | — | 2608 | 2637 | 29 |
| iVar3 | (unique, 0x100002bb, 4) | ? | — | 2608 | 2638 | 30 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 467 | 1642 | 1175 |
| lVar10 | (register, 0x40c0, 8) | ? | — | 83 | 2587 | 2504 |
| lVar10 | (register, 0x40c0, 8) | ? | — | 75 | 1642 | 1567 |
| psVar7 | (register, 0x4000, 8) | ? | — | 136 | 146 | 10 |
| psVar7 | (register, 0x4000, 8) | ? | — | 195 | 205 | 10 |
| psVar7 | (register, 0x4000, 8) | ? | — | 268 | 278 | 10 |
| psVar7 | (register, 0x4000, 8) | ? | — | 348 | 358 | 10 |
| psVar7 | (register, 0x4000, 8) | ? | — | 419 | 429 | 10 |
| piVar8 | (register, 0x4000, 8) | ? | — | 152 | 161 | 9 |
| piVar8 | (register, 0x4000, 8) | ? | — | 364 | 373 | 9 |
| piVar8 | (register, 0x4000, 8) | ? | — | 435 | 444 | 9 |
| pData_00 | (register, 0x4000, 8) | ? | — | 284 | 293 | 9 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 309 | 313 | 4 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 380 | 384 | 4 |
| bVar4 | (unique, 0x10000286, 1) | ? | — | 2615 | 2618 | 3 |
| bVar4 | (unique, 0x10000287, 1) | ? | — | 2616 | 2619 | 3 |
| iVar5 | (unique, 0x1000021e, 4) | ? | — | 156 | 2590 | 2434 |
| iVar5 | (unique, 0x10000236, 4) | ? | — | 368 | 2597 | 2229 |
| iVar5 | (unique, 0x1000024e, 4) | ? | — | 439 | 2604 | 2165 |
| iVar5 | (register, 0x4000, 4) | ? | — | 101 | 2590 | 2489 |
| iVar5 | (register, 0x4000, 4) | ? | — | 313 | 2597 | 2284 |
| iVar5 | (register, 0x4000, 4) | ? | — | 384 | 2604 | 2220 |
| iVar5 | (register, 0x40a0, 4) | ? | — | 1677 | 2590 | 913 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 1695 | 2597 | 902 |
| iVar5 | (register, 0x40b0, 4) | ? | — | 1708 | 2604 | 896 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 448 | 1698 | 1250 |
| iVar6 | (unique, 0x10000229, 4) | ? | — | 122 | 2626 | 2504 |
| iVar6 | (unique, 0x10000241, 4) | ? | — | 334 | 2625 | 2291 |
| iVar6 | (unique, 0x100002a3, 4) | ? | — | 2594 | 2629 | 35 |
| iVar6 | (unique, 0x100002a7, 4) | ? | — | 2594 | 2630 | 36 |
| iVar6 | (unique, 0x100002ad, 4) | ? | — | 2601 | 2633 | 32 |
| iVar6 | (unique, 0x100002b1, 4) | ? | — | 2601 | 2634 | 33 |
| iVar6 | (register, 0x4000, 4) | ? | — | 233 | 288 | 55 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 380 | 1698 | 1318 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 1697 | 1698 | 1 |
| pData | (register, 0x4000, 8) | ? | — | 51 | 2639 | 2588 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x10000228, 1) | 0x67b184 | INT_NOTEQUAL@0x67b184, CAST@0x67b214 |
| cVar2 | (unique, 0x10000240, 1) | 0x67b194 | INT_NOTEQUAL@0x67b194, CAST@0x67b378 |
| cVar2 | (unique, 0x10000258, 1) | 0x67b3a4 | INT_NOTEQUAL@0x67b3a4, CAST@0x67b40c |
| iVar3 | (unique, 0x10000259, 4) | 0x67b3a4 | COPY@0x67b3a4, INT_ADD@0x67b3dc, SUBPIECE@0x67b3f4 |
| lVar10 | (register, 0x40c0, 8) | 0x67b19c | PTRADD@0x67b1a4, PTRADD@0x67b1bc, PTRADD@0x67b288, PTRADD@0x67b290, PTRADD@0x67b318, IN... |
| iVar5 | (unique, 0x1000021e, 4) | 0x67b184 | STORE@0x67b220 |
| iVar5 | (unique, 0x10000236, 4) | 0x67b194 | STORE@0x67b384 |
| iVar5 | (unique, 0x1000024e, 4) | 0x67b3a4 | STORE@0x67b418 |
| iVar6 | (unique, 0x10000229, 4) | 0x67b184 | COPY@0x67b184, INT_ADD@0x67b1e4, SUBPIECE@0x67b1fc |
| iVar6 | (unique, 0x10000241, 4) | 0x67b194 | COPY@0x67b194, INT_ADD@0x67b348, SUBPIECE@0x67b360 |
| iVar6 | (register, 0x40a8, 4) | 0x67b3ac | CALL@0x67b3b4, INT_ADD@0x67b428 |

### SSA Def-Use Graph

Nodes: 53 | Edges: 145

## Decompiler AST

Nodes: 808 | Edges: 807

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67b104 | — |
| block_1 | BlockNode | B1 | 0x67b19c | — |
| block_2 | BlockNode | B2 | 0x67b1ac | — |
| block_3 | BlockNode | B3 | 0x67b17c | — |
| block_4 | BlockNode | B4 | 0x67b1c4 | — |
| block_5 | BlockNode | B5 | 0x67b184 | — |
| block_6 | BlockNode | B6 | 0x67b1d4 | — |
| block_7 | BlockNode | B7 | 0x67b210 | — |
| block_8 | BlockNode | B8 | 0x67b238 | — |
| block_9 | BlockNode | B9 | 0x67b274 | — |
| block_10 | BlockNode | B10 | 0x67b2ac | — |
| block_11 | BlockNode | B11 | 0x67b2e8 | — |
| block_12 | BlockNode | B12 | 0x67b18c | — |
| block_13 | BlockNode | B13 | 0x67b328 | — |
| block_14 | BlockNode | B14 | 0x67b194 | — |
| block_15 | BlockNode | B15 | 0x67b338 | — |
| block_16 | BlockNode | B16 | 0x67b374 | — |
| block_17 | BlockNode | B17 | 0x67b3ac | — |
| block_18 | BlockNode | B18 | 0x67b39c | — |
| block_19 | BlockNode | B19 | 0x67b3bc | — |
| block_20 | BlockNode | B20 | 0x67b3a4 | — |
| block_21 | BlockNode | B21 | 0x67b3cc | — |
| block_22 | BlockNode | B22 | 0x67b408 | — |
| block_23 | BlockNode | B23 | 0x67b434 | — |
| block_24 | BlockNode | B24 | 0x67b440 | — |
| stmt_0 | StmtNode | call | 0x67b12c | 0 |
| expr_1 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x100001b5, 8), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x67b12c | 1 |
| expr_3 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x30, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x67b12c | 2 |
| expr_5 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x30, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x67b12c | 3 |
| expr_7 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x30, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x67b12c | 4 |
| expr_9 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (const, 0x30, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x67b12c | 5 |
| expr_11 | ExprNode | (unique, 0x100001b5, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_12 | StmtNode | call | 0x67b134 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x67b134 | 7 |
| expr_15 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x33, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x67b134 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x33, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x67b134 | 9 |
| expr_19 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x33, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x67b134 | 10 |
| expr_21 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (const, 0x33, 4) | — | — |
| stmt_22 | StmtNode | store | 0x67b14c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bf, 8), (ram, 0xd8c158, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x67b14c | 12 |
| expr_25 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x3c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x67b14c | 13 |
| expr_27 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x67b14c | 14 |
| expr_29 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x3c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x67b14c | 15 |
| expr_31 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x67b14c | 16 |
| expr_33 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | call | 0x67b150 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x8, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x67b150 | 18 |
| expr_37 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x3e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x67b150 | 19 |
| expr_39 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x67b150 | 20 |
| expr_41 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x3e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x67b150 | 21 |
| expr_43 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (const, 0x3e, 4) | — | — |
| stmt_44 | StmtNode | call | 0x67b158 | 22 |
| expr_45 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x67b158 | 23 |
| expr_47 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x41, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x67b158 | 24 |
| expr_49 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x41, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x67b158 | 25 |
| expr_51 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x41, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x67b158 | 26 |
| expr_53 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (const, 0x41, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x67b174 | 27 |
| expr_55 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x67b178 | 28 |
| expr_57 | ExprNode | None (ram, 0x67b19c, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x67b17c | 29 |
| expr_59 | ExprNode | (register, 0x40a0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x67b184 | 30 |
| expr_61 | ExprNode | (unique, 0x1000021d, 1) (unique, 0x10000228, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x67b184 | 31 |
| expr_63 | ExprNode | None (ram, 0x67b1d4, 1), (unique, 0x1000021d, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x67b184 | 32 |
| expr_65 | ExprNode | (unique, 0x1000021e, 4) (register, 0x40a0, 4), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x67b184 | 33 |
| expr_67 | ExprNode | (unique, 0x10000226, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x67b184 | 34 |
| expr_69 | ExprNode | (unique, 0x10000228, 1) (unique, 0x100002a1, 1), (unique, 0x100002a2, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x67b184 | 35 |
| expr_71 | ExprNode | (unique, 0x10000229, 4) (unique, 0x100002a3, 4), (unique, 0x100002a7, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x67b184 | 36 |
| expr_73 | ExprNode | (unique, 0x1000022d, 8) (ram, 0xd8c158, 8), (ram, 0xd8c158, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x67b184 | 37 |
| expr_75 | ExprNode | (unique, 0x1000029d, 4) (unique, 0x10000229, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x67b184 | 38 |
| expr_77 | ExprNode | (unique, 0x100002a1, 1) (ram, 0xd88608, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x67b184 | 39 |
| expr_79 | ExprNode | (unique, 0x100002a3, 4) (ram, 0xd88610, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x67b18c | 40 |
| expr_81 | ExprNode | (register, 0x40a8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x67b194 | 41 |
| expr_83 | ExprNode | (unique, 0x10000235, 1) (unique, 0x10000240, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x67b194 | 42 |
| expr_85 | ExprNode | None (ram, 0x67b338, 1), (unique, 0x10000235, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x67b194 | 43 |
| expr_87 | ExprNode | (unique, 0x10000236, 4) (register, 0x40a8, 4), (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x67b194 | 44 |
| expr_89 | ExprNode | (unique, 0x1000023e, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x67b194 | 45 |
| expr_91 | ExprNode | (unique, 0x10000240, 1) (unique, 0x100002ab, 1), (unique, 0x100002ac, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x67b194 | 46 |
| expr_93 | ExprNode | (unique, 0x10000241, 4) (unique, 0x100002ad, 4), (unique, 0x100002b1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x67b194 | 47 |
| expr_95 | ExprNode | (unique, 0x10000245, 8) (ram, 0xd8c158, 8), (ram, 0xd8c158, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x67b194 | 48 |
| expr_97 | ExprNode | (unique, 0x10000299, 4) (unique, 0x10000241, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x67b194 | 49 |
| expr_99 | ExprNode | (unique, 0x100002ab, 1) (ram, 0xd88608, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x67b194 | 50 |
| expr_101 | ExprNode | (unique, 0x100002ad, 4) (ram, 0xd88610, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x67b19c | 51 |
| expr_103 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x67b19c | 52 |
| expr_105 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x67b19c | 53 |
| expr_107 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x67b19c | 54 |
| expr_109 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x67b19c | 55 |
| expr_111 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (ram, 0xd8c158, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x67b1a4 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001bd, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_114 | StmtNode | load | 0x67b1a4 | 57 |
| expr_115 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x67b1a4 | 58 |
| expr_117 | ExprNode | (unique, 0x100001bd, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x67b1a8 | 59 |
| expr_119 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x67b1a8 | 60 |
| expr_121 | ExprNode | None (ram, 0x67b434, 1), (unique, 0x31500, 1) | — | — |
| stmt_122 | StmtNode | load | 0x67b1bc | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000265, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x67b1bc | 62 |
| expr_125 | ExprNode | (unique, 0x1000017d, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x67b1bc | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000017d, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_128 | StmtNode | assignment | 0x67b1bc | 64 |
| expr_129 | ExprNode | (unique, 0x10000265, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x67b1c0 | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x67b1c0 | 66 |
| expr_133 | ExprNode | None (ram, 0x67b17c, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | call | 0x67b1c4 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (ram, 0x319db0, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x67b1c4 | 68 |
| expr_137 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x65, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x67b1c4 | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x65, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x67b1c4 | 70 |
| expr_141 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x65, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x67b1c4 | 71 |
| expr_143 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (const, 0x65, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x67b1d0 | 72 |
| expr_145 | ExprNode | (unique, 0x100002a2, 1) (ram, 0xd88608, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x67b1d0 | 73 |
| expr_147 | ExprNode | (unique, 0x100002a7, 4) (ram, 0xd88610, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x67b1e0 | 74 |
| expr_149 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x67b1e4 | 75 |
| expr_151 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000229, 4), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x67b1ec | 76 |
| expr_153 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000162, 2), (unique, 0x10000226, 2) | — | — |
| stmt_154 | StmtNode | call | 0x67b1f0 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x67b1f0 | 78 |
| expr_157 | ExprNode | (ram, 0x98bdbe, 2) (unique, 0x10000226, 2), (const, 0x88, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x67b1f0 | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x88, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x67b1f0 | 80 |
| expr_161 | ExprNode | (ram, 0xd88610, 4) (unique, 0x22f00, 4), (const, 0x88, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x67b1f0 | 81 |
| expr_163 | ExprNode | (ram, 0xd8c158, 8) (unique, 0x1000022d, 8), (const, 0x88, 4) | — | — |
| stmt_164 | StmtNode | store | 0x67b1fc | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x67b1fc | 83 |
| expr_167 | ExprNode | (unique, 0x10000162, 2) (unique, 0x10000229, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x67b1fc | 84 |
| expr_169 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x8d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x67b1fc | 85 |
| expr_171 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x67b1fc | 86 |
| expr_173 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x8d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x67b1fc | 87 |
| expr_175 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (const, 0x8d, 4) | — | — |
| stmt_176 | StmtNode | call | 0x67b200 | 88 |
| expr_177 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x67b200 | 89 |
| expr_179 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x8f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x67b200 | 90 |
| expr_181 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x67b200 | 91 |
| expr_183 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x8f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x67b200 | 92 |
| expr_185 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (const, 0x8f, 4) | — | — |
| stmt_186 | StmtNode | call | 0x67b208 | 93 |
| expr_187 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x67b208 | 94 |
| expr_189 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x92, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x67b208 | 95 |
| expr_191 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x92, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x67b208 | 96 |
| expr_193 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x92, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x67b208 | 97 |
| expr_195 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (const, 0x92, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x67b210 | 98 |
| expr_197 | ExprNode | (ram, 0x98bdbe, 2) (unique, 0x10000226, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x67b210 | 99 |
| expr_199 | ExprNode | (ram, 0xd88610, 4) (unique, 0x1000029d, 4), (ram, 0xd88610, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x67b210 | 100 |
| expr_201 | ExprNode | (ram, 0xd8c158, 8) (unique, 0x1000022d, 8), (ram, 0xd8c158, 8) | — | — |
| stmt_202 | StmtNode | call | 0x67b214 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x67b214 | 102 |
| expr_205 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x98, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x67b214 | 103 |
| expr_207 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000288, 1), (const, 0x98, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x67b214 | 104 |
| expr_209 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x98, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x67b214 | 105 |
| expr_211 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (const, 0x98, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x67b214 | 106 |
| expr_213 | ExprNode | (unique, 0x10000288, 1) (unique, 0x100002c7, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x67b214 | 107 |
| expr_215 | ExprNode | (unique, 0x100002c7, 1) (unique, 0x10000228, 1) | — | — |
| stmt_216 | StmtNode | store | 0x67b220 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000021e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x67b220 | 109 |
| expr_219 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x9c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x67b220 | 110 |
| expr_221 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x67b220 | 111 |
| expr_223 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x9c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x67b220 | 112 |
| expr_225 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (const, 0x9c, 4) | — | — |
| stmt_226 | StmtNode | call | 0x67b224 | 113 |
| expr_227 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x67b224 | 114 |
| expr_229 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x9e, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x67b224 | 115 |
| expr_231 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9e, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x67b224 | 116 |
| expr_233 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x9e, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x67b224 | 117 |
| expr_235 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (const, 0x9e, 4) | — | — |
| stmt_236 | StmtNode | call | 0x67b22c | 118 |
| expr_237 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x67b22c | 119 |
| expr_239 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xa1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x67b22c | 120 |
| expr_241 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x67b22c | 121 |
| expr_243 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xa1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x67b22c | 122 |
| expr_245 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (const, 0xa1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x67b22c | 123 |
| expr_247 | ExprNode | (unique, 0x10000286, 1) (ram, 0xd88608, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x67b234 | 124 |
| expr_249 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x67b234 | 125 |
| expr_251 | ExprNode | None (ram, 0x67b274, 1), (unique, 0x31500, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x67b244 | 126 |
| expr_253 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x67b248 | 127 |
| expr_255 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x67b250 | 128 |
| expr_257 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000166, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_258 | StmtNode | call | 0x67b254 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x67b254 | 130 |
| expr_261 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xc3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x67b254 | 131 |
| expr_263 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x67b254 | 132 |
| expr_265 | ExprNode | (ram, 0xd88610, 4) (unique, 0x1000028d, 4), (const, 0xc3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x67b254 | 133 |
| expr_267 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (const, 0xc3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x67b254 | 134 |
| expr_269 | ExprNode | (unique, 0x1000028d, 4) (unique, 0x22f00, 4) | — | — |
| stmt_270 | StmtNode | store | 0x67b260 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x67b260 | 136 |
| expr_273 | ExprNode | (unique, 0x10000166, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x67b260 | 137 |
| expr_275 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xc8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x67b260 | 138 |
| expr_277 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x67b260 | 139 |
| expr_279 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xc8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x67b260 | 140 |
| expr_281 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (const, 0xc8, 4) | — | — |
| stmt_282 | StmtNode | call | 0x67b264 | 141 |
| expr_283 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x67b264 | 142 |
| expr_285 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xca, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x67b264 | 143 |
| expr_287 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xca, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x67b264 | 144 |
| expr_289 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xca, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x67b264 | 145 |
| expr_291 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (const, 0xca, 4) | — | — |
| stmt_292 | StmtNode | call | 0x67b26c | 146 |
| expr_293 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x67b26c | 147 |
| expr_295 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xcd, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x67b26c | 148 |
| expr_297 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcd, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x67b26c | 149 |
| expr_299 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xcd, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x67b26c | 150 |
| expr_301 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (const, 0xcd, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x67b274 | 151 |
| expr_303 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x67b274 | 152 |
| expr_305 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x67b274 | 153 |
| expr_307 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (ram, 0xd8c158, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x67b288 | 154 |
| expr_309 | ExprNode | (unique, 0x10000185, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x67b288 | 155 |
| expr_311 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x10000185, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_312 | StmtNode | assignment | 0x67b288 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e5, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | call | 0x67b28c | 157 |
| expr_315 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x67b28c | 158 |
| expr_317 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xe0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x67b28c | 159 |
| expr_319 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000289, 1), (const, 0xe0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x67b28c | 160 |
| expr_321 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xe0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x67b28c | 161 |
| expr_323 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (const, 0xe0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x67b28c | 162 |
| expr_325 | ExprNode | (unique, 0x10000289, 1) (unique, 0x10000286, 1) | — | — |
| stmt_326 | StmtNode | load | 0x67b290 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x67b290 | 164 |
| expr_329 | ExprNode | (unique, 0x100001a5, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x67b290 | 165 |
| expr_331 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100001a5, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_332 | StmtNode | assignment | 0x67b290 | 166 |
| expr_333 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100001f5, 8), (const, 0x60, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x67b290 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fd, 8), (const, 0x418, 8) | — | — |
| stmt_336 | StmtNode | load | 0x67b294 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000275, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x67b294 | 169 |
| expr_339 | ExprNode | (unique, 0x10000275, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | load | 0x67b298 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x67b298 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | call | 0x67b29c | 172 |
| expr_345 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x67b29c | 173 |
| expr_347 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xe9, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x67b29c | 174 |
| expr_349 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe9, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x67b29c | 175 |
| expr_351 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xe9, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x67b29c | 176 |
| expr_353 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (const, 0xe9, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x67b29c | 177 |
| expr_355 | ExprNode | (unique, 0x10000287, 1) (ram, 0xd88608, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x67b2a8 | 178 |
| expr_357 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | branch | 0x67b2a8 | 179 |
| expr_359 | ExprNode | None (ram, 0x67b2e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x67b2b8 | 180 |
| expr_361 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x67b2bc | 181 |
| expr_363 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x67b2c4 | 182 |
| expr_365 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000016a, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_366 | StmtNode | call | 0x67b2c8 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x67b2c8 | 184 |
| expr_369 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x10c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x67b2c8 | 185 |
| expr_371 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x10c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x67b2c8 | 186 |
| expr_373 | ExprNode | (ram, 0xd88610, 4) (unique, 0x10000291, 4), (const, 0x10c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x67b2c8 | 187 |
| expr_375 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (const, 0x10c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x67b2c8 | 188 |
| expr_377 | ExprNode | (unique, 0x10000291, 4) (unique, 0x22f00, 4) | — | — |
| stmt_378 | StmtNode | store | 0x67b2d4 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x67b2d4 | 190 |
| expr_381 | ExprNode | (unique, 0x1000016a, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x67b2d4 | 191 |
| expr_383 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x111, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x67b2d4 | 192 |
| expr_385 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x111, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x67b2d4 | 193 |
| expr_387 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x111, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x67b2d4 | 194 |
| expr_389 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (const, 0x111, 4) | — | — |
| stmt_390 | StmtNode | call | 0x67b2d8 | 195 |
| expr_391 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x67b2d8 | 196 |
| expr_393 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x113, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x67b2d8 | 197 |
| expr_395 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x113, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x67b2d8 | 198 |
| expr_397 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x113, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x67b2d8 | 199 |
| expr_399 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (const, 0x113, 4) | — | — |
| stmt_400 | StmtNode | call | 0x67b2e0 | 200 |
| expr_401 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x67b2e0 | 201 |
| expr_403 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x116, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x67b2e0 | 202 |
| expr_405 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x116, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x67b2e0 | 203 |
| expr_407 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x116, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x67b2e0 | 204 |
| expr_409 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (const, 0x116, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x67b2e8 | 205 |
| expr_411 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_412 | StmtNode | assignment | 0x67b2e8 | 206 |
| expr_413 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x67b2e8 | 207 |
| expr_415 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (ram, 0xd8c158, 8) | — | — |
| stmt_416 | StmtNode | call | 0x67b2ec | 208 |
| expr_417 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x67b2ec | 209 |
| expr_419 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x11c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x67b2ec | 210 |
| expr_421 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000028a, 1), (const, 0x11c, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x67b2ec | 211 |
| expr_423 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x11c, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x67b2ec | 212 |
| expr_425 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (const, 0x11c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x67b2ec | 213 |
| expr_427 | ExprNode | (unique, 0x1000028a, 1) (unique, 0x10000287, 1) | — | — |
| stmt_428 | StmtNode | store | 0x67b2f8 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x67b2f8 | 215 |
| expr_431 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x120, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x67b2f8 | 216 |
| expr_433 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x120, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x67b2f8 | 217 |
| expr_435 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x120, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x67b2f8 | 218 |
| expr_437 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (const, 0x120, 4) | — | — |
| stmt_438 | StmtNode | call | 0x67b2fc | 219 |
| expr_439 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x67b2fc | 220 |
| expr_441 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x122, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x67b2fc | 221 |
| expr_443 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x122, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x67b2fc | 222 |
| expr_445 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x122, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x67b2fc | 223 |
| expr_447 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (const, 0x122, 4) | — | — |
| stmt_448 | StmtNode | call | 0x67b304 | 224 |
| expr_449 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x67b304 | 225 |
| expr_451 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x125, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x67b304 | 226 |
| expr_453 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x125, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x67b304 | 227 |
| expr_455 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x125, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x67b304 | 228 |
| expr_457 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (const, 0x125, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x67b318 | 229 |
| expr_459 | ExprNode | (unique, 0x10000195, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x67b318 | 230 |
| expr_461 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000195, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_462 | StmtNode | assignment | 0x67b318 | 231 |
| expr_463 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000020d, 8), (const, 0x10, 8) | — | — |
| stmt_464 | StmtNode | call | 0x67b320 | 232 |
| expr_465 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x67b320 | 233 |
| expr_467 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x135, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x67b320 | 234 |
| expr_469 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x135, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x67b320 | 235 |
| expr_471 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x135, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x67b320 | 236 |
| expr_473 | ExprNode | (ram, 0xd8c158, 8) (ram, 0xd8c158, 8), (const, 0x135, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67b12c | (ram, 0x32eaa0, 8)((unique, 0x100001b5, 8), (const, 0x8, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x100001b5, 8), (const, 0x8, 4) | inferred |
| 1 | 0x67b12c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x30, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x30, 4) | inferred |
| 2 | 0x67b12c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x30, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x30, 4) | inferred |
| 3 | 0x67b12c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x30, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x30, 4) | inferred |
| 4 | 0x67b12c | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x30, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x30, 4) | inferred |
| 5 | 0x67b12c | (unique, 0x100001b5, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x100001b5, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 6 | 0x67b134 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x8, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x8, 8) | inferred |
| 7 | 0x67b134 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x33, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x33, 4) | inferred |
| 8 | 0x67b134 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x33, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x33, 4) | inferred |
| 9 | 0x67b134 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x33, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x33, 4) | inferred |
| 10 | 0x67b134 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x33, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x33, 4) | inferred |
| 11 | 0x67b14c | *((unique, 0x100002bf, 8)) = (ram, 0xd8c158, 8) |  | (const, 0x1b1, 4), (unique, 0x100002bf, 8), (ram, 0xd8c158, 8) | exact |
| 12 | 0x67b14c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x3c, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x3c, 4) | inferred |
| 13 | 0x67b14c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3c, 4) | inferred |
| 14 | 0x67b14c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x3c, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x3c, 4) | inferred |
| 15 | 0x67b14c | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x3c, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x3c, 4) | inferred |
| 16 | 0x67b14c | (unique, 0x100002bf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002bf, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x67b150 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x8, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x8, 4) | inferred |
| 18 | 0x67b150 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x3e, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x3e, 4) | inferred |
| 19 | 0x67b150 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3e, 4) | inferred |
| 20 | 0x67b150 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x3e, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x3e, 4) | inferred |
| 21 | 0x67b150 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x3e, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x3e, 4) | inferred |
| 22 | 0x67b158 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x67b158 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x41, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x41, 4) | inferred |
| 24 | 0x67b158 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x41, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x41, 4) | inferred |
| 25 | 0x67b158 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x41, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x41, 4) | inferred |
| 26 | 0x67b158 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x41, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x41, 4) | inferred |
| 27 | 0x67b174 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x67b178 | branch((ram, 0x67b19c, 1)) |  | (ram, 0x67b19c, 1) | inferred |
| 29 | 0x67b17c | (register, 0x40a0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a0, 4) | (const, 0xffffffff, 4) | inferred |
| 30 | 0x67b184 | (unique, 0x1000021d, 1) = int_notequal((unique, 0x10000228, 1), (const, 0x0, 1)) | (unique, 0x1000021d, 1) | (unique, 0x10000228, 1), (const, 0x0, 1) | inferred |
| 31 | 0x67b184 | if ((unique, 0x1000021d, 1)) goto (ram, 0x67b1d4, 1) |  | (ram, 0x67b1d4, 1), (unique, 0x1000021d, 1) | inferred |
| 32 | 0x67b184 | (unique, 0x1000021e, 4) = phi((register, 0x40a0, 4), (register, 0x4000, 4)) | (unique, 0x1000021e, 4) | (register, 0x40a0, 4), (register, 0x4000, 4) | inferred |
| 33 | 0x67b184 | (unique, 0x10000226, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (unique, 0x10000226, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 34 | 0x67b184 | (unique, 0x10000228, 1) = phi((unique, 0x100002a1, 1), (unique, 0x100002a2, 1)) | (unique, 0x10000228, 1) | (unique, 0x100002a1, 1), (unique, 0x100002a2, 1) | inferred |
| 35 | 0x67b184 | (unique, 0x10000229, 4) = phi((unique, 0x100002a3, 4), (unique, 0x100002a7, 4)) | (unique, 0x10000229, 4) | (unique, 0x100002a3, 4), (unique, 0x100002a7, 4) | inferred |
| 36 | 0x67b184 | (unique, 0x1000022d, 8) = phi((ram, 0xd8c158, 8), (ram, 0xd8c158, 8)) | (unique, 0x1000022d, 8) | (ram, 0xd8c158, 8), (ram, 0xd8c158, 8) | inferred |
| 37 | 0x67b184 | (unique, 0x1000029d, 4) = copy((unique, 0x10000229, 4)) | (unique, 0x1000029d, 4) | (unique, 0x10000229, 4) | inferred |
| 38 | 0x67b184 | (unique, 0x100002a1, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002a1, 1) | (ram, 0xd88608, 1) | inferred |
| 39 | 0x67b184 | (unique, 0x100002a3, 4) = copy((ram, 0xd88610, 4)) | (unique, 0x100002a3, 4) | (ram, 0xd88610, 4) | inferred |
| 40 | 0x67b18c | (register, 0x40a8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a8, 4) | (const, 0xffffffff, 4) | inferred |
| 41 | 0x67b194 | (unique, 0x10000235, 1) = int_notequal((unique, 0x10000240, 1), (const, 0x0, 1)) | (unique, 0x10000235, 1) | (unique, 0x10000240, 1), (const, 0x0, 1) | inferred |
| 42 | 0x67b194 | if ((unique, 0x10000235, 1)) goto (ram, 0x67b338, 1) |  | (ram, 0x67b338, 1), (unique, 0x10000235, 1) | inferred |
| 43 | 0x67b194 | (unique, 0x10000236, 4) = phi((register, 0x40a8, 4), (register, 0x4000, 4)) | (unique, 0x10000236, 4) | (register, 0x40a8, 4), (register, 0x4000, 4) | inferred |
| 44 | 0x67b194 | (unique, 0x1000023e, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (unique, 0x1000023e, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 45 | 0x67b194 | (unique, 0x10000240, 1) = phi((unique, 0x100002ab, 1), (unique, 0x100002ac, 1)) | (unique, 0x10000240, 1) | (unique, 0x100002ab, 1), (unique, 0x100002ac, 1) | inferred |
| 46 | 0x67b194 | (unique, 0x10000241, 4) = phi((unique, 0x100002ad, 4), (unique, 0x100002b1, 4)) | (unique, 0x10000241, 4) | (unique, 0x100002ad, 4), (unique, 0x100002b1, 4) | inferred |
| 47 | 0x67b194 | (unique, 0x10000245, 8) = phi((ram, 0xd8c158, 8), (ram, 0xd8c158, 8)) | (unique, 0x10000245, 8) | (ram, 0xd8c158, 8), (ram, 0xd8c158, 8) | inferred |
| 48 | 0x67b194 | (unique, 0x10000299, 4) = copy((unique, 0x10000241, 4)) | (unique, 0x10000299, 4) | (unique, 0x10000241, 4) | inferred |
| 49 | 0x67b194 | (unique, 0x100002ab, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002ab, 1) | (ram, 0xd88608, 1) | inferred |
| 50 | 0x67b194 | (unique, 0x100002ad, 4) = copy((ram, 0xd88610, 4)) | (unique, 0x100002ad, 4) | (ram, 0xd88610, 4) | inferred |
| 51 | 0x67b19c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 52 | 0x67b19c | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 53 | 0x67b19c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 54 | 0x67b19c | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 55 | 0x67b19c | (ram, 0xd8c158, 8) = phi((ram, 0xd8c158, 8), (ram, 0xd8c158, 8)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (ram, 0xd8c158, 8) | inferred |
| 56 | 0x67b1a4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001bd, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001bd, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 57 | 0x67b1a4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 58 | 0x67b1a4 | (unique, 0x100001bd, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x100001bd, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 59 | 0x67b1a8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 60 | 0x67b1a8 | if ((unique, 0x31500, 1)) goto (ram, 0x67b434, 1) |  | (ram, 0x67b434, 1), (unique, 0x31500, 1) | inferred |
| 61 | 0x67b1bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000265, 8) | exact |
| 62 | 0x67b1bc | (unique, 0x1000017d, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000017d, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 63 | 0x67b1bc | (unique, 0xe300, 8) = ptradd((unique, 0x1000017d, 8), (register, 0x40c0, 8), (const, 0x4a0, 8)) | (unique, 0xe300, 8) | (unique, 0x1000017d, 8), (register, 0x40c0, 8), (const, 0x4a0, 8) | inferred |
| 64 | 0x67b1bc | (unique, 0x10000265, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 65 | 0x67b1c0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x67b1c0 | if ((unique, 0x31600, 1)) goto (ram, 0x67b17c, 1) |  | (ram, 0x67b17c, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x67b1c4 | (register, 0x4000, 4) = (ram, 0x319db0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x319db0, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x67b1c4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x65, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x65, 4) | inferred |
| 69 | 0x67b1c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x65, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x65, 4) | inferred |
| 70 | 0x67b1c4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x65, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x65, 4) | inferred |
| 71 | 0x67b1c4 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x65, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x65, 4) | inferred |
| 72 | 0x67b1d0 | (unique, 0x100002a2, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002a2, 1) | (ram, 0xd88608, 1) | inferred |
| 73 | 0x67b1d0 | (unique, 0x100002a7, 4) = copy((ram, 0xd88610, 4)) | (unique, 0x100002a7, 4) | (ram, 0xd88610, 4) | inferred |
| 74 | 0x67b1e0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 75 | 0x67b1e4 | (unique, 0x22f00, 4) = (unique, 0x10000229, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000229, 4), (const, 0x1, 4) | exact |
| 76 | 0x67b1ec | (unique, 0x74a00, 2) = (unique, 0x10000162, 2) + (unique, 0x10000226, 2) | (unique, 0x74a00, 2) | (unique, 0x10000162, 2), (unique, 0x10000226, 2) | exact |
| 77 | 0x67b1f0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 78 | 0x67b1f0 | (ram, 0x98bdbe, 2) = indirect((unique, 0x10000226, 2), (const, 0x88, 4)) | (ram, 0x98bdbe, 2) | (unique, 0x10000226, 2), (const, 0x88, 4) | inferred |
| 79 | 0x67b1f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x88, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x88, 4) | inferred |
| 80 | 0x67b1f0 | (ram, 0xd88610, 4) = indirect((unique, 0x22f00, 4), (const, 0x88, 4)) | (ram, 0xd88610, 4) | (unique, 0x22f00, 4), (const, 0x88, 4) | inferred |
| 81 | 0x67b1f0 | (ram, 0xd8c158, 8) = indirect((unique, 0x1000022d, 8), (const, 0x88, 4)) | (ram, 0xd8c158, 8) | (unique, 0x1000022d, 8), (const, 0x88, 4) | inferred |
| 82 | 0x67b1fc | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 83 | 0x67b1fc | (unique, 0x10000162, 2) = subpiece((unique, 0x10000229, 4), (const, 0x0, 4)) | (unique, 0x10000162, 2) | (unique, 0x10000229, 4), (const, 0x0, 4) | inferred |
| 84 | 0x67b1fc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x8d, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x8d, 4) | inferred |
| 85 | 0x67b1fc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8d, 4) | inferred |
| 86 | 0x67b1fc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x8d, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x8d, 4) | inferred |
| 87 | 0x67b1fc | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x8d, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x8d, 4) | inferred |
| 88 | 0x67b200 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 89 | 0x67b200 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x8f, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x8f, 4) | inferred |
| 90 | 0x67b200 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8f, 4) | inferred |
| 91 | 0x67b200 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x8f, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x8f, 4) | inferred |
| 92 | 0x67b200 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x8f, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x8f, 4) | inferred |
| 93 | 0x67b208 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 94 | 0x67b208 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x92, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x92, 4) | inferred |
| 95 | 0x67b208 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x92, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x92, 4) | inferred |
| 96 | 0x67b208 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x92, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x92, 4) | inferred |
| 97 | 0x67b208 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x92, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x92, 4) | inferred |
| 98 | 0x67b210 | (ram, 0x98bdbe, 2) = phi((unique, 0x10000226, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (unique, 0x10000226, 2), (ram, 0x98bdbe, 2) | inferred |
| 99 | 0x67b210 | (ram, 0xd88610, 4) = phi((unique, 0x1000029d, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (unique, 0x1000029d, 4), (ram, 0xd88610, 4) | inferred |
| 100 | 0x67b210 | (ram, 0xd8c158, 8) = phi((unique, 0x1000022d, 8), (ram, 0xd8c158, 8)) | (ram, 0xd8c158, 8) | (unique, 0x1000022d, 8), (ram, 0xd8c158, 8) | inferred |
| 101 | 0x67b214 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 102 | 0x67b214 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x98, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x98, 4) | inferred |
| 103 | 0x67b214 | (ram, 0xd88608, 1) = indirect((unique, 0x10000288, 1), (const, 0x98, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000288, 1), (const, 0x98, 4) | inferred |
| 104 | 0x67b214 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x98, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x98, 4) | inferred |
| 105 | 0x67b214 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x98, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x98, 4) | inferred |
| 106 | 0x67b214 | (unique, 0x10000288, 1) = copy((unique, 0x100002c7, 1)) | (unique, 0x10000288, 1) | (unique, 0x100002c7, 1) | inferred |
| 107 | 0x67b214 | (unique, 0x100002c7, 1) = cast((unique, 0x10000228, 1)) | (unique, 0x100002c7, 1) | (unique, 0x10000228, 1) | inferred |
| 108 | 0x67b220 | *((register, 0x4000, 8)) = (unique, 0x1000021e, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000021e, 4) | exact |
| 109 | 0x67b220 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x9c, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x9c, 4) | inferred |
| 110 | 0x67b220 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9c, 4) | inferred |
| 111 | 0x67b220 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x9c, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x9c, 4) | inferred |
| 112 | 0x67b220 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x9c, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x9c, 4) | inferred |
| 113 | 0x67b224 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 114 | 0x67b224 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x9e, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x9e, 4) | inferred |
| 115 | 0x67b224 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9e, 4) | inferred |
| 116 | 0x67b224 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x9e, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x9e, 4) | inferred |
| 117 | 0x67b224 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x9e, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x9e, 4) | inferred |
| 118 | 0x67b22c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x67b22c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xa1, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xa1, 4) | inferred |
| 120 | 0x67b22c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa1, 4) | inferred |
| 121 | 0x67b22c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xa1, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xa1, 4) | inferred |
| 122 | 0x67b22c | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0xa1, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0xa1, 4) | inferred |
| 123 | 0x67b22c | (unique, 0x10000286, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000286, 1) | (ram, 0xd88608, 1) | inferred |
| 124 | 0x67b234 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 125 | 0x67b234 | if ((unique, 0x31500, 1)) goto (ram, 0x67b274, 1) |  | (ram, 0x67b274, 1), (unique, 0x31500, 1) | inferred |
| 126 | 0x67b244 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 127 | 0x67b248 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 128 | 0x67b250 | (unique, 0x74a00, 2) = (unique, 0x10000166, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x10000166, 2), (ram, 0x98bdbe, 2) | exact |
| 129 | 0x67b254 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 130 | 0x67b254 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xc3, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xc3, 4) | inferred |
| 131 | 0x67b254 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc3, 4) | inferred |
| 132 | 0x67b254 | (ram, 0xd88610, 4) = indirect((unique, 0x1000028d, 4), (const, 0xc3, 4)) | (ram, 0xd88610, 4) | (unique, 0x1000028d, 4), (const, 0xc3, 4) | inferred |
| 133 | 0x67b254 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0xc3, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0xc3, 4) | inferred |
| 134 | 0x67b254 | (unique, 0x1000028d, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000028d, 4) | (unique, 0x22f00, 4) | inferred |
| 135 | 0x67b260 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 136 | 0x67b260 | (unique, 0x10000166, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x10000166, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 137 | 0x67b260 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xc8, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xc8, 4) | inferred |
| 138 | 0x67b260 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc8, 4) | inferred |
| 139 | 0x67b260 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xc8, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xc8, 4) | inferred |
| 140 | 0x67b260 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0xc8, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0xc8, 4) | inferred |
| 141 | 0x67b264 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 142 | 0x67b264 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xca, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xca, 4) | inferred |
| 143 | 0x67b264 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xca, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xca, 4) | inferred |
| 144 | 0x67b264 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xca, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xca, 4) | inferred |
| 145 | 0x67b264 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0xca, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0xca, 4) | inferred |
| 146 | 0x67b26c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 147 | 0x67b26c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xcd, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xcd, 4) | inferred |
| 148 | 0x67b26c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcd, 4) | inferred |
| 149 | 0x67b26c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xcd, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xcd, 4) | inferred |
| 150 | 0x67b26c | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0xcd, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0xcd, 4) | inferred |
| 151 | 0x67b274 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 152 | 0x67b274 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 153 | 0x67b274 | (ram, 0xd8c158, 8) = phi((ram, 0xd8c158, 8), (ram, 0xd8c158, 8)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (ram, 0xd8c158, 8) | inferred |
| 154 | 0x67b288 | (unique, 0x10000185, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000185, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 155 | 0x67b288 | (unique, 0x100001e5, 8) = ptradd((unique, 0x10000185, 8), (register, 0x40c0, 8), (const, 0x4a0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x10000185, 8), (register, 0x40c0, 8), (const, 0x4a0, 8) | inferred |
| 156 | 0x67b288 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e5, 8), (const, 0x8, 8) | inferred |
| 157 | 0x67b28c | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 158 | 0x67b28c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xe0, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xe0, 4) | inferred |
| 159 | 0x67b28c | (ram, 0xd88608, 1) = indirect((unique, 0x10000289, 1), (const, 0xe0, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000289, 1), (const, 0xe0, 4) | inferred |
| 160 | 0x67b28c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xe0, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xe0, 4) | inferred |
| 161 | 0x67b28c | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0xe0, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0xe0, 4) | inferred |
| 162 | 0x67b28c | (unique, 0x10000289, 1) = copy((unique, 0x10000286, 1)) | (unique, 0x10000289, 1) | (unique, 0x10000286, 1) | inferred |
| 163 | 0x67b290 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x67b290 | (unique, 0x100001a5, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100001a5, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 165 | 0x67b290 | (unique, 0x100001f5, 8) = ptradd((unique, 0x100001a5, 8), (register, 0x40c0, 8), (const, 0x4a0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100001a5, 8), (register, 0x40c0, 8), (const, 0x4a0, 8) | inferred |
| 166 | 0x67b290 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x60, 8)) | (unique, 0x100001fd, 8) | (unique, 0x100001f5, 8), (const, 0x60, 8) | inferred |
| 167 | 0x67b290 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fd, 8), (const, 0x418, 8) | inferred |
| 168 | 0x67b294 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000275, 8) | exact |
| 169 | 0x67b294 | (unique, 0x10000275, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x67b298 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x67b298 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 172 | 0x67b29c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 173 | 0x67b29c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xe9, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xe9, 4) | inferred |
| 174 | 0x67b29c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe9, 4) | inferred |
| 175 | 0x67b29c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xe9, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xe9, 4) | inferred |
| 176 | 0x67b29c | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0xe9, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0xe9, 4) | inferred |
| 177 | 0x67b29c | (unique, 0x10000287, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000287, 1) | (ram, 0xd88608, 1) | inferred |
| 178 | 0x67b2a8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 179 | 0x67b2a8 | if ((unique, 0x31500, 1)) goto (ram, 0x67b2e8, 1) |  | (ram, 0x67b2e8, 1), (unique, 0x31500, 1) | inferred |
| 180 | 0x67b2b8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 181 | 0x67b2bc | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 182 | 0x67b2c4 | (unique, 0x74a00, 2) = (unique, 0x1000016a, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x1000016a, 2), (ram, 0x98bdbe, 2) | exact |
| 183 | 0x67b2c8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 184 | 0x67b2c8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x10c, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x10c, 4) | inferred |
| 185 | 0x67b2c8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x10c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x10c, 4) | inferred |
| 186 | 0x67b2c8 | (ram, 0xd88610, 4) = indirect((unique, 0x10000291, 4), (const, 0x10c, 4)) | (ram, 0xd88610, 4) | (unique, 0x10000291, 4), (const, 0x10c, 4) | inferred |
| 187 | 0x67b2c8 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x10c, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x10c, 4) | inferred |
| 188 | 0x67b2c8 | (unique, 0x10000291, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000291, 4) | (unique, 0x22f00, 4) | inferred |
| 189 | 0x67b2d4 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 190 | 0x67b2d4 | (unique, 0x1000016a, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x1000016a, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 191 | 0x67b2d4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x111, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x111, 4) | inferred |
| 192 | 0x67b2d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x111, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x111, 4) | inferred |
| 193 | 0x67b2d4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x111, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x111, 4) | inferred |
| 194 | 0x67b2d4 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x111, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x111, 4) | inferred |
| 195 | 0x67b2d8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 196 | 0x67b2d8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x113, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x113, 4) | inferred |
| 197 | 0x67b2d8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x113, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x113, 4) | inferred |
| 198 | 0x67b2d8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x113, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x113, 4) | inferred |
| 199 | 0x67b2d8 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x113, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x113, 4) | inferred |
| 200 | 0x67b2e0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 201 | 0x67b2e0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x116, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x116, 4) | inferred |
| 202 | 0x67b2e0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x116, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x116, 4) | inferred |
| 203 | 0x67b2e0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x116, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x116, 4) | inferred |
| 204 | 0x67b2e0 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x116, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x116, 4) | inferred |
| 205 | 0x67b2e8 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 206 | 0x67b2e8 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 207 | 0x67b2e8 | (ram, 0xd8c158, 8) = phi((ram, 0xd8c158, 8), (ram, 0xd8c158, 8)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (ram, 0xd8c158, 8) | inferred |
| 208 | 0x67b2ec | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 209 | 0x67b2ec | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x11c, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x11c, 4) | inferred |
| 210 | 0x67b2ec | (ram, 0xd88608, 1) = indirect((unique, 0x1000028a, 1), (const, 0x11c, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000028a, 1), (const, 0x11c, 4) | inferred |
| 211 | 0x67b2ec | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x11c, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x11c, 4) | inferred |
| 212 | 0x67b2ec | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x11c, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x11c, 4) | inferred |
| 213 | 0x67b2ec | (unique, 0x1000028a, 1) = copy((unique, 0x10000287, 1)) | (unique, 0x1000028a, 1) | (unique, 0x10000287, 1) | inferred |
| 214 | 0x67b2f8 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 215 | 0x67b2f8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x120, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x120, 4) | inferred |
| 216 | 0x67b2f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x120, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x120, 4) | inferred |
| 217 | 0x67b2f8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x120, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x120, 4) | inferred |
| 218 | 0x67b2f8 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x120, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x120, 4) | inferred |
| 219 | 0x67b2fc | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 220 | 0x67b2fc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x122, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x122, 4) | inferred |
| 221 | 0x67b2fc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x122, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x122, 4) | inferred |
| 222 | 0x67b2fc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x122, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x122, 4) | inferred |
| 223 | 0x67b2fc | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x122, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x122, 4) | inferred |
| 224 | 0x67b304 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 225 | 0x67b304 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x125, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x125, 4) | inferred |
| 226 | 0x67b304 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x125, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x125, 4) | inferred |
| 227 | 0x67b304 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x125, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x125, 4) | inferred |
| 228 | 0x67b304 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x125, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x125, 4) | inferred |
| 229 | 0x67b318 | (unique, 0x10000195, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000195, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 230 | 0x67b318 | (unique, 0x1000020d, 8) = ptradd((unique, 0x10000195, 8), (register, 0x40c0, 8), (const, 0x4a0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x10000195, 8), (register, 0x40c0, 8), (const, 0x4a0, 8) | inferred |
| 231 | 0x67b318 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000020d, 8), (const, 0x10, 8) | inferred |
| 232 | 0x67b320 | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 233 | 0x67b320 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x135, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x135, 4) | inferred |
| 234 | 0x67b320 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x135, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x135, 4) | inferred |
| 235 | 0x67b320 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x135, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x135, 4) | inferred |
| 236 | 0x67b320 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x135, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x135, 4) | inferred |
| 237 | 0x67b324 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x67b324 | if ((unique, 0x31600, 1)) goto (ram, 0x67b18c, 1) |  | (ram, 0x67b18c, 1), (unique, 0x31600, 1) | inferred |
| 239 | 0x67b328 | (register, 0x4000, 4) = (ram, 0x319db0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x319db0, 8), (register, 0x4000, 8) | inferred |
| 240 | 0x67b328 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x139, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x139, 4) | inferred |
| 241 | 0x67b328 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x139, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x139, 4) | inferred |
| 242 | 0x67b328 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x139, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x139, 4) | inferred |
| 243 | 0x67b328 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x139, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x139, 4) | inferred |
| 244 | 0x67b334 | (unique, 0x100002ac, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002ac, 1) | (ram, 0xd88608, 1) | inferred |
| 245 | 0x67b334 | (unique, 0x100002b1, 4) = copy((ram, 0xd88610, 4)) | (unique, 0x100002b1, 4) | (ram, 0xd88610, 4) | inferred |
| 246 | 0x67b344 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 247 | 0x67b348 | (unique, 0x22f00, 4) = (unique, 0x10000241, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000241, 4), (const, 0x1, 4) | exact |
| 248 | 0x67b350 | (unique, 0x74a00, 2) = (unique, 0x1000016e, 2) + (unique, 0x1000023e, 2) | (unique, 0x74a00, 2) | (unique, 0x1000016e, 2), (unique, 0x1000023e, 2) | exact |
| 249 | 0x67b354 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 250 | 0x67b354 | (ram, 0x98bdbe, 2) = indirect((unique, 0x1000023e, 2), (const, 0x15c, 4)) | (ram, 0x98bdbe, 2) | (unique, 0x1000023e, 2), (const, 0x15c, 4) | inferred |
| 251 | 0x67b354 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x15c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x15c, 4) | inferred |
| 252 | 0x67b354 | (ram, 0xd88610, 4) = indirect((unique, 0x22f00, 4), (const, 0x15c, 4)) | (ram, 0xd88610, 4) | (unique, 0x22f00, 4), (const, 0x15c, 4) | inferred |
| 253 | 0x67b354 | (ram, 0xd8c158, 8) = indirect((unique, 0x10000245, 8), (const, 0x15c, 4)) | (ram, 0xd8c158, 8) | (unique, 0x10000245, 8), (const, 0x15c, 4) | inferred |
| 254 | 0x67b360 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 255 | 0x67b360 | (unique, 0x1000016e, 2) = subpiece((unique, 0x10000241, 4), (const, 0x0, 4)) | (unique, 0x1000016e, 2) | (unique, 0x10000241, 4), (const, 0x0, 4) | inferred |
| 256 | 0x67b360 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x161, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x161, 4) | inferred |
| 257 | 0x67b360 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x161, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x161, 4) | inferred |
| 258 | 0x67b360 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x161, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x161, 4) | inferred |
| 259 | 0x67b360 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x161, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x161, 4) | inferred |
| 260 | 0x67b364 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 261 | 0x67b364 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x163, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x163, 4) | inferred |
| 262 | 0x67b364 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x163, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x163, 4) | inferred |
| 263 | 0x67b364 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x163, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x163, 4) | inferred |
| 264 | 0x67b364 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x163, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x163, 4) | inferred |
| 265 | 0x67b36c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 266 | 0x67b36c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x166, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x166, 4) | inferred |
| 267 | 0x67b36c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x166, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x166, 4) | inferred |
| 268 | 0x67b36c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x166, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x166, 4) | inferred |
| 269 | 0x67b36c | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x166, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x166, 4) | inferred |
| 270 | 0x67b374 | (ram, 0x98bdbe, 2) = phi((unique, 0x1000023e, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (unique, 0x1000023e, 2), (ram, 0x98bdbe, 2) | inferred |
| 271 | 0x67b374 | (ram, 0xd88610, 4) = phi((unique, 0x10000299, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (unique, 0x10000299, 4), (ram, 0xd88610, 4) | inferred |
| 272 | 0x67b374 | (ram, 0xd8c158, 8) = phi((unique, 0x10000245, 8), (ram, 0xd8c158, 8)) | (ram, 0xd8c158, 8) | (unique, 0x10000245, 8), (ram, 0xd8c158, 8) | inferred |
| 273 | 0x67b378 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 274 | 0x67b378 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x16c, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x16c, 4) | inferred |
| 275 | 0x67b378 | (ram, 0xd88608, 1) = indirect((unique, 0x1000028b, 1), (const, 0x16c, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000028b, 1), (const, 0x16c, 4) | inferred |
| 276 | 0x67b378 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x16c, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x16c, 4) | inferred |
| 277 | 0x67b378 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x16c, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x16c, 4) | inferred |
| 278 | 0x67b378 | (unique, 0x1000028b, 1) = copy((unique, 0x100002c8, 1)) | (unique, 0x1000028b, 1) | (unique, 0x100002c8, 1) | inferred |
| 279 | 0x67b378 | (unique, 0x100002c8, 1) = cast((unique, 0x10000240, 1)) | (unique, 0x100002c8, 1) | (unique, 0x10000240, 1) | inferred |
| 280 | 0x67b384 | *((register, 0x4000, 8)) = (unique, 0x10000236, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000236, 4) | exact |
| 281 | 0x67b384 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x170, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x170, 4) | inferred |
| 282 | 0x67b384 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x170, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x170, 4) | inferred |
| 283 | 0x67b384 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x170, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x170, 4) | inferred |
| 284 | 0x67b384 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x170, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x170, 4) | inferred |
| 285 | 0x67b388 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 286 | 0x67b388 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x172, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x172, 4) | inferred |
| 287 | 0x67b388 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x172, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x172, 4) | inferred |
| 288 | 0x67b388 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x172, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x172, 4) | inferred |
| 289 | 0x67b388 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x172, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x172, 4) | inferred |
| 290 | 0x67b390 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 291 | 0x67b390 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x175, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x175, 4) | inferred |
| 292 | 0x67b390 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x175, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x175, 4) | inferred |
| 293 | 0x67b390 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x175, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x175, 4) | inferred |
| 294 | 0x67b390 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x175, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x175, 4) | inferred |
| 295 | 0x67b394 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 296 | 0x67b398 | branch((ram, 0x67b3ac, 1)) |  | (ram, 0x67b3ac, 1) | inferred |
| 297 | 0x67b39c | (register, 0x40b0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b0, 4) | (const, 0xffffffff, 4) | inferred |
| 298 | 0x67b3a4 | (unique, 0x1000024d, 1) = int_notequal((unique, 0x10000258, 1), (const, 0x0, 1)) | (unique, 0x1000024d, 1) | (unique, 0x10000258, 1), (const, 0x0, 1) | inferred |
| 299 | 0x67b3a4 | if ((unique, 0x1000024d, 1)) goto (ram, 0x67b3cc, 1) |  | (ram, 0x67b3cc, 1), (unique, 0x1000024d, 1) | inferred |
| 300 | 0x67b3a4 | (unique, 0x1000024e, 4) = phi((register, 0x40b0, 4), (register, 0x4000, 4)) | (unique, 0x1000024e, 4) | (register, 0x40b0, 4), (register, 0x4000, 4) | inferred |
| 301 | 0x67b3a4 | (unique, 0x10000256, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (unique, 0x10000256, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 302 | 0x67b3a4 | (unique, 0x10000258, 1) = phi((unique, 0x100002b5, 1), (unique, 0x100002b6, 1)) | (unique, 0x10000258, 1) | (unique, 0x100002b5, 1), (unique, 0x100002b6, 1) | inferred |
| 303 | 0x67b3a4 | (unique, 0x10000259, 4) = phi((unique, 0x100002b7, 4), (unique, 0x100002bb, 4)) | (unique, 0x10000259, 4) | (unique, 0x100002b7, 4), (unique, 0x100002bb, 4) | inferred |
| 304 | 0x67b3a4 | (unique, 0x1000025d, 8) = phi((ram, 0xd8c158, 8), (ram, 0xd8c158, 8)) | (unique, 0x1000025d, 8) | (ram, 0xd8c158, 8), (ram, 0xd8c158, 8) | inferred |
| 305 | 0x67b3a4 | (unique, 0x10000295, 4) = copy((unique, 0x10000259, 4)) | (unique, 0x10000295, 4) | (unique, 0x10000259, 4) | inferred |
| 306 | 0x67b3a4 | (unique, 0x100002b5, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002b5, 1) | (ram, 0xd88608, 1) | inferred |
| 307 | 0x67b3a4 | (unique, 0x100002b7, 4) = copy((ram, 0xd88610, 4)) | (unique, 0x100002b7, 4) | (ram, 0xd88610, 4) | inferred |
| 308 | 0x67b3ac | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 309 | 0x67b3ac | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 310 | 0x67b3ac | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 311 | 0x67b3ac | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 312 | 0x67b3ac | (ram, 0xd8c158, 8) = phi((ram, 0xd8c158, 8), (ram, 0xd8c158, 8)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (ram, 0xd8c158, 8) | inferred |
| 313 | 0x67b3b4 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (register, 0x40a8, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x40a8, 4) | inferred |
| 314 | 0x67b3b4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x17c, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x17c, 4) | inferred |
| 315 | 0x67b3b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x17c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x17c, 4) | inferred |
| 316 | 0x67b3b4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x17c, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x17c, 4) | inferred |
| 317 | 0x67b3b4 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x17c, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x17c, 4) | inferred |
| 318 | 0x67b3b8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 319 | 0x67b3b8 | if ((unique, 0x31600, 1)) goto (ram, 0x67b39c, 1) |  | (ram, 0x67b39c, 1), (unique, 0x31600, 1) | inferred |
| 320 | 0x67b3bc | (register, 0x4000, 4) = (ram, 0x319db0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x319db0, 8), (register, 0x4000, 8) | inferred |
| 321 | 0x67b3bc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x180, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x180, 4) | inferred |
| 322 | 0x67b3bc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x180, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x180, 4) | inferred |
| 323 | 0x67b3bc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x180, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x180, 4) | inferred |
| 324 | 0x67b3bc | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x180, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x180, 4) | inferred |
| 325 | 0x67b3c8 | (unique, 0x100002b6, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002b6, 1) | (ram, 0xd88608, 1) | inferred |
| 326 | 0x67b3c8 | (unique, 0x100002bb, 4) = copy((ram, 0xd88610, 4)) | (unique, 0x100002bb, 4) | (ram, 0xd88610, 4) | inferred |
| 327 | 0x67b3d8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 328 | 0x67b3dc | (unique, 0x22f00, 4) = (unique, 0x10000259, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000259, 4), (const, 0x1, 4) | exact |
| 329 | 0x67b3e4 | (unique, 0x74a00, 2) = (unique, 0x10000172, 2) + (unique, 0x10000256, 2) | (unique, 0x74a00, 2) | (unique, 0x10000172, 2), (unique, 0x10000256, 2) | exact |
| 330 | 0x67b3e8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 331 | 0x67b3e8 | (ram, 0x98bdbe, 2) = indirect((unique, 0x10000256, 2), (const, 0x1a3, 4)) | (ram, 0x98bdbe, 2) | (unique, 0x10000256, 2), (const, 0x1a3, 4) | inferred |
| 332 | 0x67b3e8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1a3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1a3, 4) | inferred |
| 333 | 0x67b3e8 | (ram, 0xd88610, 4) = indirect((unique, 0x22f00, 4), (const, 0x1a3, 4)) | (ram, 0xd88610, 4) | (unique, 0x22f00, 4), (const, 0x1a3, 4) | inferred |
| 334 | 0x67b3e8 | (ram, 0xd8c158, 8) = indirect((unique, 0x1000025d, 8), (const, 0x1a3, 4)) | (ram, 0xd8c158, 8) | (unique, 0x1000025d, 8), (const, 0x1a3, 4) | inferred |
| 335 | 0x67b3f4 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 336 | 0x67b3f4 | (unique, 0x10000172, 2) = subpiece((unique, 0x10000259, 4), (const, 0x0, 4)) | (unique, 0x10000172, 2) | (unique, 0x10000259, 4), (const, 0x0, 4) | inferred |
| 337 | 0x67b3f4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1a8, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1a8, 4) | inferred |
| 338 | 0x67b3f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1a8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1a8, 4) | inferred |
| 339 | 0x67b3f4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1a8, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1a8, 4) | inferred |
| 340 | 0x67b3f4 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x1a8, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x1a8, 4) | inferred |
| 341 | 0x67b3f8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 342 | 0x67b3f8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1aa, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1aa, 4) | inferred |
| 343 | 0x67b3f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1aa, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1aa, 4) | inferred |
| 344 | 0x67b3f8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1aa, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1aa, 4) | inferred |
| 345 | 0x67b3f8 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x1aa, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x1aa, 4) | inferred |
| 346 | 0x67b400 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 347 | 0x67b400 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1ad, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1ad, 4) | inferred |
| 348 | 0x67b400 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1ad, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1ad, 4) | inferred |
| 349 | 0x67b400 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1ad, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1ad, 4) | inferred |
| 350 | 0x67b400 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x1ad, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x1ad, 4) | inferred |
| 351 | 0x67b408 | (ram, 0x98bdbe, 2) = phi((unique, 0x10000256, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (unique, 0x10000256, 2), (ram, 0x98bdbe, 2) | inferred |
| 352 | 0x67b408 | (ram, 0xd88610, 4) = phi((unique, 0x10000295, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (unique, 0x10000295, 4), (ram, 0xd88610, 4) | inferred |
| 353 | 0x67b408 | (ram, 0xd8c158, 8) = phi((unique, 0x1000025d, 8), (ram, 0xd8c158, 8)) | (ram, 0xd8c158, 8) | (unique, 0x1000025d, 8), (ram, 0xd8c158, 8) | inferred |
| 354 | 0x67b40c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 355 | 0x67b40c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1b3, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1b3, 4) | inferred |
| 356 | 0x67b40c | (ram, 0xd88608, 1) = indirect((unique, 0x1000028c, 1), (const, 0x1b3, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000028c, 1), (const, 0x1b3, 4) | inferred |
| 357 | 0x67b40c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1b3, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1b3, 4) | inferred |
| 358 | 0x67b40c | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x1b3, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x1b3, 4) | inferred |
| 359 | 0x67b40c | (unique, 0x1000028c, 1) = copy((unique, 0x100002c9, 1)) | (unique, 0x1000028c, 1) | (unique, 0x100002c9, 1) | inferred |
| 360 | 0x67b40c | (unique, 0x100002c9, 1) = cast((unique, 0x10000258, 1)) | (unique, 0x100002c9, 1) | (unique, 0x10000258, 1) | inferred |
| 361 | 0x67b418 | *((register, 0x4000, 8)) = (unique, 0x1000024e, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000024e, 4) | exact |
| 362 | 0x67b418 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1b7, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1b7, 4) | inferred |
| 363 | 0x67b418 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1b7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1b7, 4) | inferred |
| 364 | 0x67b418 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1b7, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1b7, 4) | inferred |
| 365 | 0x67b418 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x1b7, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x1b7, 4) | inferred |
| 366 | 0x67b41c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 367 | 0x67b41c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1b9, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1b9, 4) | inferred |
| 368 | 0x67b41c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1b9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1b9, 4) | inferred |
| 369 | 0x67b41c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1b9, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1b9, 4) | inferred |
| 370 | 0x67b41c | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x1b9, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x1b9, 4) | inferred |
| 371 | 0x67b424 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 372 | 0x67b424 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1bc, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1bc, 4) | inferred |
| 373 | 0x67b424 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1bc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1bc, 4) | inferred |
| 374 | 0x67b424 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1bc, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1bc, 4) | inferred |
| 375 | 0x67b424 | (ram, 0xd8c158, 8) = indirect((ram, 0xd8c158, 8), (const, 0x1bc, 4)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (const, 0x1bc, 4) | inferred |
| 376 | 0x67b428 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 377 | 0x67b42c | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 378 | 0x67b430 | if ((register, 0x108, 1)) goto (ram, 0x67b3ac, 1) |  | (ram, 0x67b3ac, 1), (register, 0x108, 1) | inferred |
| 379 | 0x67b434 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 380 | 0x67b434 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 381 | 0x67b434 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 382 | 0x67b434 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 383 | 0x67b434 | (ram, 0xd8c158, 8) = phi((ram, 0xd8c158, 8), (ram, 0xd8c158, 8)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8), (ram, 0xd8c158, 8) | inferred |
| 384 | 0x67b438 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 385 | 0x67b43c | if ((register, 0x108, 1)) goto (ram, 0x67b19c, 1) |  | (ram, 0x67b19c, 1), (register, 0x108, 1) | inferred |
| 386 | 0x67b458 | return  |  | (const, 0x0, 8) | inferred |
| 387 | 0x67b458 | (ram, 0x98bdbe, 2) = copy((ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2) | inferred |
| 388 | 0x67b458 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 389 | 0x67b458 | (ram, 0xd88610, 4) = copy((ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4) | inferred |
| 390 | 0x67b458 | (ram, 0xd8c158, 8) = copy((ram, 0xd8c158, 8)) | (ram, 0xd8c158, 8) | (ram, 0xd8c158, 8) | inferred |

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

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x67b104\n0x67b178"]
    BB1["Block 1\n0x67b19c\n0x67b1a8"]
    BB2["Block 2\n0x67b1ac\n0x67b1c0"]
    BB3["Block 3\n0x67b17c\n0x67b184"]
    BB4["Block 4\n0x67b1c4\n0x67b1d0"]
    BB5["Block 5\n0x67b184\n0x67b184"]
    BB6["Block 6\n0x67b1d4\n0x67b20c"]
    BB7["Block 7\n0x67b210\n0x67b234"]
    BB8["Block 8\n0x67b238\n0x67b270"]
    BB9["Block 9\n0x67b274\n0x67b2a8"]
    BB10["Block 10\n0x67b2ac\n0x67b2e4"]
    BB11["Block 11\n0x67b2e8\n0x67b324"]
    BB12["Block 12\n0x67b18c\n0x67b194"]
    BB13["Block 13\n0x67b328\n0x67b334"]
    BB14["Block 14\n0x67b194\n0x67b194"]
    BB15["Block 15\n0x67b338\n0x67b370"]
    BB16["Block 16\n0x67b374\n0x67b398"]
    BB17["Block 17\n0x67b3ac\n0x67b3b8"]
    BB18["Block 18\n0x67b39c\n0x67b3a4"]
    BB19["Block 19\n0x67b3bc\n0x67b3c8"]
    BB20["Block 20\n0x67b3a4\n0x67b3a4"]
    BB21["Block 21\n0x67b3cc\n0x67b404"]
    BB22["Block 22\n0x67b408\n0x67b430"]
    BB23["Block 23\n0x67b434\n0x67b43c"]
    BB24["Block 24\n0x67b440\n0x67b458"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB23
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB17
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67b104 | 0x67b178 | 0 | 1 |
| 1 | 0x67b19c | 0x67b1a8 | 2 | 2 |
| 2 | 0x67b1ac | 0x67b1c0 | 1 | 2 |
| 3 | 0x67b17c | 0x67b184 | 1 | 1 |
| 4 | 0x67b1c4 | 0x67b1d0 | 1 | 1 |
| 5 | 0x67b184 | 0x67b184 | 2 | 2 |
| 6 | 0x67b1d4 | 0x67b20c | 1 | 1 |
| 7 | 0x67b210 | 0x67b234 | 2 | 2 |
| 8 | 0x67b238 | 0x67b270 | 1 | 1 |
| 9 | 0x67b274 | 0x67b2a8 | 2 | 2 |
| 10 | 0x67b2ac | 0x67b2e4 | 1 | 1 |
| 11 | 0x67b2e8 | 0x67b324 | 2 | 2 |
| 12 | 0x67b18c | 0x67b194 | 1 | 1 |
| 13 | 0x67b328 | 0x67b334 | 1 | 1 |
| 14 | 0x67b194 | 0x67b194 | 2 | 2 |
| 15 | 0x67b338 | 0x67b370 | 1 | 1 |
| 16 | 0x67b374 | 0x67b398 | 2 | 1 |
| 17 | 0x67b3ac | 0x67b3b8 | 2 | 2 |
| 18 | 0x67b39c | 0x67b3a4 | 1 | 1 |
| 19 | 0x67b3bc | 0x67b3c8 | 1 | 1 |
| 20 | 0x67b3a4 | 0x67b3a4 | 2 | 2 |
| 21 | 0x67b3cc | 0x67b404 | 1 | 1 |
| 22 | 0x67b408 | 0x67b430 | 2 | 2 |
| 23 | 0x67b434 | 0x67b43c | 2 | 2 |
| 24 | 0x67b440 | 0x67b458 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x67b104\n0x67b17b"]
    BB1["Block 1\n0x67b17c\n0x67b187"]
    BB2["Block 2\n0x67b188\n0x67b18b"]
    BB3["Block 3\n0x67b18c\n0x67b197"]
    BB4["Block 4\n0x67b198\n0x67b19b"]
    BB5["Block 5\n0x67b19c\n0x67b1ab"]
    BB6["Block 6\n0x67b1ac\n0x67b1c3"]
    BB7["Block 7\n0x67b1c4\n0x67b1d3"]
    BB8["Block 8\n0x67b1d4\n0x67b20f"]
    BB9["Block 9\n0x67b210\n0x67b237"]
    BB10["Block 10\n0x67b238\n0x67b273"]
    BB11["Block 11\n0x67b274\n0x67b2ab"]
    BB12["Block 12\n0x67b2ac\n0x67b2e7"]
    BB13["Block 13\n0x67b2e8\n0x67b327"]
    BB14["Block 14\n0x67b328\n0x67b337"]
    BB15["Block 15\n0x67b338\n0x67b373"]
    BB16["Block 16\n0x67b374\n0x67b39b"]
    BB17["Block 17\n0x67b39c\n0x67b3a7"]
    BB18["Block 18\n0x67b3a8\n0x67b3ab"]
    BB19["Block 19\n0x67b3ac\n0x67b3bb"]
    BB20["Block 20\n0x67b3bc\n0x67b3cb"]
    BB21["Block 21\n0x67b3cc\n0x67b407"]
    BB22["Block 22\n0x67b408\n0x67b433"]
    BB23["Block 23\n0x67b434\n0x67b43f"]
    BB24["Block 24\n0x67b440\n0x67b45b"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB5
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB9
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB16
    BB5 -->|"CONDITIONAL JUMP"| BB23
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB3
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB19 -->|"CONDITIONAL JUMP"| BB17
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB19
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB5
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67b104 | 0x67b17b | 30 |
| 1 | 0x67b17c | 0x67b187 | 3 |
| 2 | 0x67b188 | 0x67b18b | 1 |
| 3 | 0x67b18c | 0x67b197 | 3 |
| 4 | 0x67b198 | 0x67b19b | 1 |
| 5 | 0x67b19c | 0x67b1ab | 4 |
| 6 | 0x67b1ac | 0x67b1c3 | 6 |
| 7 | 0x67b1c4 | 0x67b1d3 | 4 |
| 8 | 0x67b1d4 | 0x67b20f | 15 |
| 9 | 0x67b210 | 0x67b237 | 10 |
| 10 | 0x67b238 | 0x67b273 | 15 |
| 11 | 0x67b274 | 0x67b2ab | 14 |
| 12 | 0x67b2ac | 0x67b2e7 | 15 |
| 13 | 0x67b2e8 | 0x67b327 | 16 |
| 14 | 0x67b328 | 0x67b337 | 4 |
| 15 | 0x67b338 | 0x67b373 | 15 |
| 16 | 0x67b374 | 0x67b39b | 10 |
| 17 | 0x67b39c | 0x67b3a7 | 3 |
| 18 | 0x67b3a8 | 0x67b3ab | 1 |
| 19 | 0x67b3ac | 0x67b3bb | 4 |
| 20 | 0x67b3bc | 0x67b3cb | 4 |
| 21 | 0x67b3cc | 0x67b407 | 15 |
| 22 | 0x67b408 | 0x67b433 | 11 |
| 23 | 0x67b434 | 0x67b43f | 3 |
| 24 | 0x67b440 | 0x67b45b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 20 | 21 |
| 20 | 22 |
| 1 | 23 |
| 23 | 24 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x100002bf, 8) |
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
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x319db0, 8) |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    Save_caller["Save"]
    Save_caller --> Save
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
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
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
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
    GetLeader_callee["GetLeader"]
    Save -->|"call"| GetLeader_callee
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
    GetMember_callee["GetMember"]
    Save -->|"call"| GetMember_callee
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
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CPools` | `0x67a9f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b12c` | No | Yes | _SaveDataToWorkBuffer |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b134` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b150` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b158` | No | Yes | free |
| `GetPedRef` | `CPools` | `0x319db0` | `0x67b1c4` | No | Yes | GetPedRef |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b1f0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b200` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b208` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b214` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b224` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b22c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b254` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b264` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b26c` | No | Yes | free |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b28c` | No | Yes | _SaveDataToWorkBuffer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x67b29c` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b2c8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b2d8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b2e0` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b2ec` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b2fc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b304` | No | Yes | free |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x67b320` | No | Yes | GetLeader |
| `GetPedRef` | `CPools` | `0x319db0` | `0x67b328` | No | Yes | GetPedRef |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b354` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b364` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b36c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b378` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b388` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b390` | No | Yes | free |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x67b3b4` | No | Yes | GetMember |
| `GetPedRef` | `CPools` | `0x319db0` | `0x67b3bc` | No | Yes | GetPedRef |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b3e8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b3f8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b400` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b40c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b41c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b424` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c098` | — | — | INDIRECTION | No | Yes |
| `0x8df4d0` | — | — | DATA | No | Yes |
| `0x67aa28` | CPools::Save | CPools | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CPedGroups::Save | CPedGroups | WRITE | Yes | Yes |

## Class Context: `CPedGroups`

```mermaid
classDiagram
    class CPedGroups {
        undefined ?
        RemoveAllFollowersFromGroup()
        GetPedsGroup()
        Process()
        CleanUpForShutDown()
        RemoveGroup()
    }
    note "No inheritance relations found"
```

