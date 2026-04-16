# Function: `Save`

> **Qualified Name:** `CPedIntelligence::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x677574` |
| **Signature** | `void Save(CPedIntelligence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 207 |
| **Body Range** | `0x677574` .. `0x6778af` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:1020
DWARF DIE: ce1ed0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Save(CPedIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x677574
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void Save(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:1020
   DWARF DIE: ce1ed0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Save(CPedIntelligence * this) */

void __thiscall CPedIntelligence::Save(CPedIntelligence *this)

{
  uint uVar1;
  short sVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  short *psVar7;
  uint *pData;
  undefined4 *puVar8;
  int *pData_00;
  uint uVar9;
  long *plVar10;
  long lVar11;
  
                    /* Unresolved local var: CTaskManager * taskMan@[???]
                       Unresolved local var: int saveTasks@[???] */
  bVar3 = UseDataFence;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: CTask * task@[???]
                       Begin: inline CTask * GetTask(CTaskManager * this, int iTaskPriority) */
  bVar4 = (this->m_taskManager).m_tasks[1] != (CTask *)0x0;
  uVar9 = 2;
  if (!bVar4) {
    uVar9 = 1;
  }
  uVar1 = (uint)bVar4;
  if ((this->m_taskManager).m_tasks[0] != (CTask *)0x0) {
    uVar1 = uVar9;
  }
  if ((this->m_taskManager).m_tasks[2] != (CTask *)0x0) {
    uVar1 = uVar1 + 1;
  }
  if ((this->m_taskManager).m_tasks[3] != (CTask *)0x0) {
    uVar1 = uVar1 + 1;
  }
  if ((this->m_taskManager).m_tasks[4] != (CTask *)0x0) {
    uVar1 = uVar1 + 1;
  }
  if (UseDataFence) {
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
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar3;
  pData = malloc(4);
  *pData = uVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
  if (uVar1 != 0) {
    lVar11 = 8;
    do {
      bVar3 = UseDataFence;
                    /* Begin: lexical_block_3
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_3_0
                       Unresolved local var: CTask * task@[???] */
      plVar10 = *(long **)((long)(this->m_taskManager).m_tasks + lVar11 + -8);
      if (plVar10 == (long *)0x0) {
                    /* Begin: lexical_block_3_0_2
                       Unresolved local var: int zero@[???] */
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
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
        UseDataFence = bVar3;
        puVar8 = malloc(4);
        *puVar8 = 0xffffffff;
        CGenericGameStorage::_SaveDataToWorkBuffer(puVar8,4);
        free(puVar8);
      }
      else {
                    /* Begin: lexical_block_3_0_1
                       Unresolved local var: int taskType@[???] */
        uVar5 = (**(code **)(*plVar10 + 0x28))(plVar10);
        bVar3 = UseDataFence;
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
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
        UseDataFence = bVar3;
        puVar8 = malloc(4);
        *puVar8 = uVar5;
        CGenericGameStorage::_SaveDataToWorkBuffer(puVar8,4);
        free(puVar8);
        (**(code **)(*plVar10 + 0x40))(plVar10);
      }
      lVar11 = lVar11 + 8;
    } while (lVar11 != 0x30);
  }
  lVar11 = 0;
                    /* Begin: lexical_block_4
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_4_0
                       Unresolved local var: CEvent * ev@[???]
                       Begin: inline CEvent * GetEvent(CEventGroup * this, int i) */
  do {
    bVar3 = UseDataFence;
    plVar10 = *(long **)((long)(this->m_eventGroup).m_events + lVar11);
    if (plVar10 == (long *)0x0) {
                    /* Begin: lexical_block_4_0_2
                       Unresolved local var: int eventType@[???] */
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
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      UseDataFence = bVar3;
      puVar8 = malloc(4);
      *puVar8 = 0xffffffff;
      CGenericGameStorage::_SaveDataToWorkBuffer(puVar8,4);
      free(puVar8);
    }
    else {
                    /* Begin: lexical_block_4_0_1
                       Unresolved local var: int eventType@[???] */
      iVar6 = (**(code **)(*plVar10 + 0x10))(plVar10);
      bVar3 = UseDataFence;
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
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      UseDataFence = bVar3;
      pData_00 = malloc(4);
      *pData_00 = iVar6;
      CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,4);
      free(pData_00);
      if (iVar6 == 0x20) {
                    /* Begin: lexical_block_4_0_1_2
                       Unresolved local var: CEventScriptCommand * evScript@[???]
                       Unresolved local var: CTask * task@[???] */
        (**(code **)(*(long *)plVar10[3] + 0x40))();
      }
    }
    lVar11 = lVar11 + 8;
  } while (lVar11 != 0x80);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x677574` | **COPY** | `(unique, 0x100002b6, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x677594` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8)` | Load value from memory address |
| 2 | `0x677594` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x677594` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x677594` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x677594` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x677594` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x677594` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x1000022e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6775a0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9 | `0x6775a0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 10 | `0x6775a0` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6775a0` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6775a0` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6775a0` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6775a0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000023e, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6775a0` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x1000024e, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6775a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x6775ac` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000192, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6775ac` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 19 | `0x6775ac` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4050, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6775ac` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 21 | `0x6775ac` | **BOOL_NEGATE** | `(unique, 0x10000192, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 22 | `0x6775b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x6775b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6775b4` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6775b4` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6775b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000025e, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6775bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6775bc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100002bb, 4), (unique, 0x100002bf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6775bc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x6775bc` | **COPY** | `(unique, 0x100002bb, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 31 | `0x6775bc` | **COPY** | `(unique, 0x100002bf, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 32 | `0x6775c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x6775c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6775c4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 35 | `0x6775c4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6775cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x6775d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6775d0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 39 | `0x6775d0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6775d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x6775d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6775d8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 43 | `0x6775d8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6775dc` | **CBRANCH** | `` | `(ram, 0x67762c, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6775f8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x6775fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 47 | `0x677608` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x1000017e, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 48 | `0x67760c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 49 | `0x67760c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x67760c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x67760c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x100002c8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x67760c` | **COPY** | `(unique, 0x100002c8, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 53 | `0x677618` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 54 | `0x677618` | **SUBPIECE** | `(unique, 0x1000017e, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x677618` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x677618` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x677618` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x67761c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 59 | `0x67761c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x67761c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x67761c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x677624` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x677624` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x677624` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x677624` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x67762c` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x67762c` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x677630` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 69 | `0x677630` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x677630` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100002c3, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x677630` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x677630` | **COPY** | `(unique, 0x100002c3, 1)` | `(unique, 0x100002b6, 1)` | Direct copy/assignment of a value |
| 73 | `0x67763c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x34700, 4)` | Store value to memory address |
| 74 | `0x67763c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x67763c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x67763c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x677640` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 78 | `0x677640` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x677640` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x677640` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x677648` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 82 | `0x677648` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x677648` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x677648` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x67764c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x34700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 86 | `0x67764c` | **CBRANCH** | `` | `(ram, 0x67776c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 87 | `0x677660` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 88 | `0x677664` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 89 | `0x677664` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x677664` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x677664` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x677664` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x677664` | **INT_ADD** | `(unique, 0x100001ee, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 94 | `0x677664` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x677664` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x677664` | **INT_ADD** | `(unique, 0x100002e4, 8)` | `(unique, 0x100002dc, 8), (unique, 0x100001ee, 8)` | Integer addition |
| 97 | `0x677664` | **COPY** | `(unique, 0x100002b7, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 98 | `0x677664` | **CAST** | `(unique, 0x100002dc, 8)` | `(unique, 0x1000026e, 8)` | Type cast without changing bit representation |
| 99 | `0x677664` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002e4, 8)` | Type cast without changing bit representation |
| 100 | `0x677668` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 101 | `0x677668` | **CBRANCH** | `` | `(ram, 0x6776f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x67766c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 103 | `0x677674` | **INT_ADD** | `(unique, 0x100002ec, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 104 | `0x677674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x677674` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002ec, 8)` | Type cast without changing bit representation |
| 106 | `0x677678` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 107 | `0x677678` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x677678` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x677678` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x677678` | **COPY** | `(unique, 0x100002b8, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 111 | `0x677684` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 112 | `0x677684` | **CBRANCH** | `` | `(ram, 0x6776c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 113 | `0x677694` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 114 | `0x677698` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 115 | `0x6776a0` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000182, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 116 | `0x6776a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 117 | `0x6776a4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6776a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6776a4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x100002d0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6776a4` | **COPY** | `(unique, 0x100002d0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 121 | `0x6776b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 122 | `0x6776b0` | **SUBPIECE** | `(unique, 0x10000182, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x6776b0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6776b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6776b0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6776b4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 127 | `0x6776b4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6776b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6776b4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6776bc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 131 | `0x6776bc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6776bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6776bc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6776c4` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x6776c4` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x6776c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 137 | `0x6776c8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6776c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100002c5, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6776c8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6776c8` | **COPY** | `(unique, 0x100002c5, 1)` | `(unique, 0x100002b8, 1)` | Direct copy/assignment of a value |
| 141 | `0x6776d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 142 | `0x6776d4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6776d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6776d4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6776d8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 146 | `0x6776d8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6776d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6776d8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6776e0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 150 | `0x6776e0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6776e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6776e0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6776e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 154 | `0x6776ec` | **INT_ADD** | `(unique, 0x100002f4, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 155 | `0x6776ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x6776ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002f4, 8)` | Type cast without changing bit representation |
| 157 | `0x6776f0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 158 | `0x6776f0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6776f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6776f0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6776f4` | **BRANCH** | `` | `(ram, 0x677760, 1)` | Unconditional jump to target address |
| 162 | `0x6776fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 163 | `0x6776fc` | **CBRANCH** | `` | `(ram, 0x67773c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 164 | `0x67770c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 165 | `0x677710` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 166 | `0x677718` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000186, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 167 | `0x67771c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 168 | `0x67771c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x67771c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x67771c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x100002cc, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x67771c` | **COPY** | `(unique, 0x100002cc, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 172 | `0x677728` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 173 | `0x677728` | **SUBPIECE** | `(unique, 0x10000186, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 174 | `0x677728` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x677728` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x677728` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x67772c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 178 | `0x67772c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x67772c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x67772c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x677734` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 182 | `0x677734` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x677734` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x677734` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x67773c` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x67773c` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x677740` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 188 | `0x677740` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x677740` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100002c4, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x677740` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x677740` | **COPY** | `(unique, 0x100002c4, 1)` | `(unique, 0x100002b7, 1)` | Direct copy/assignment of a value |
| 192 | `0x677750` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 193 | `0x677750` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x677750` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x677750` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x677754` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 197 | `0x677754` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x677754` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x677754` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x67775c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 201 | `0x67775c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x67775c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x67775c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x677760` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Integer addition |
| 205 | `0x677760` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x677760` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x677760` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x677764` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x30, 8)` | Integer inequality comparison (!=) |
| 209 | `0x677768` | **CBRANCH** | `` | `(ram, 0x677664, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 210 | `0x67776c` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x67776c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x67776c` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x67777c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 214 | `0x677784` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 215 | `0x677784` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x677784` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x677784` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x677784` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x677784` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x677784` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x10000216, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x677784` | **INT_ADD** | `(unique, 0x10000304, 8)` | `(unique, 0x100002fc, 8), (register, 0x40b0, 8)` | Integer addition |
| 222 | `0x677784` | **COPY** | `(unique, 0x100002b9, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 223 | `0x677784` | **CAST** | `(unique, 0x100002fc, 8)` | `(unique, 0x10000286, 8)` | Type cast without changing bit representation |
| 224 | `0x677784` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000304, 8)` | Type cast without changing bit representation |
| 225 | `0x677788` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 226 | `0x677788` | **CBRANCH** | `` | `(ram, 0x677820, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 227 | `0x67778c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 228 | `0x677794` | **INT_ADD** | `(unique, 0x1000030c, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 229 | `0x677794` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x677794` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000030c, 8)` | Type cast without changing bit representation |
| 231 | `0x677798` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 232 | `0x677798` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x677798` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x677798` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x677798` | **COPY** | `(unique, 0x100002ba, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 236 | `0x6777a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 237 | `0x6777a4` | **CBRANCH** | `` | `(ram, 0x6777e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 238 | `0x6777b4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 239 | `0x6777b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 240 | `0x6777c0` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x1000018a, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 241 | `0x6777c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 242 | `0x6777c4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6777c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6777c4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x100002d8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6777c4` | **COPY** | `(unique, 0x100002d8, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 246 | `0x6777d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 247 | `0x6777d0` | **SUBPIECE** | `(unique, 0x1000018a, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 248 | `0x6777d0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6777d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6777d0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6777d4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 252 | `0x6777d4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6777d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6777d4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6777dc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 256 | `0x6777dc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6777dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6777dc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6777e4` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x6777e4` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x6777e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 262 | `0x6777e8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6777e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100002c7, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6777e8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6777e8` | **COPY** | `(unique, 0x100002c7, 1)` | `(unique, 0x100002ba, 1)` | Direct copy/assignment of a value |
| 266 | `0x6777f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 267 | `0x6777f4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6777f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6777f4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6777f8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 271 | `0x6777f8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6777f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6777f8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x677800` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 275 | `0x677800` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x677800` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x677800` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x677804` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 279 | `0x677808` | **CBRANCH** | `` | `(ram, 0x677888, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 280 | `0x67780c` | **LOAD** | `(unique, 0x10000314, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 281 | `0x67780c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x67780c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000314, 8)` | Type cast without changing bit representation |
| 283 | `0x677810` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 284 | `0x677814` | **INT_ADD** | `(unique, 0x1000031c, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 285 | `0x677814` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 286 | `0x677814` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000031c, 8)` | Type cast without changing bit representation |
| 287 | `0x677818` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 288 | `0x677818` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x677818` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x677818` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x67781c` | **BRANCH** | `` | `(ram, 0x677888, 1)` | Unconditional jump to target address |
| 292 | `0x677824` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 293 | `0x677824` | **CBRANCH** | `` | `(ram, 0x677864, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 294 | `0x677834` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 295 | `0x677838` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 296 | `0x677840` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x1000018e, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 297 | `0x677844` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 298 | `0x677844` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x677844` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x677844` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x100002d4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x677844` | **COPY** | `(unique, 0x100002d4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 302 | `0x677850` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 303 | `0x677850` | **SUBPIECE** | `(unique, 0x1000018e, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 304 | `0x677850` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x677850` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x677850` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x677854` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 308 | `0x677854` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x677854` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x677854` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x67785c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 312 | `0x67785c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x67785c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x67785c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x677864` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x677864` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x677868` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 318 | `0x677868` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x677868` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100002c6, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x677868` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x677868` | **COPY** | `(unique, 0x100002c6, 1)` | `(unique, 0x100002b9, 1)` | Direct copy/assignment of a value |
| 322 | `0x677878` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 323 | `0x677878` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x677878` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x677878` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x67787c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 327 | `0x67787c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x67787c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x67787c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x677884` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 331 | `0x677884` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x677884` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x677884` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x677888` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 335 | `0x677888` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x677888` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x677888` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x67788c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 339 | `0x677890` | **CBRANCH** | `` | `(ram, 0x677784, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 340 | `0x6778ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 341 | `0x6778ac` | **COPY** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2)` | Direct copy/assignment of a value |
| 342 | `0x6778ac` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 343 | `0x6778ac` | **COPY** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 2487 | 2502 | 15 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 201 | 804 | 603 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 143 | 805 | 662 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 143 | 804 | 661 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 127 | 806 | 679 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 127 | 805 | 678 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 108 | 806 | 698 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 108 | 817 | 709 |
| uVar1 | (unique, 0x100002bb, 4) | ? | — | 817 | 2527 | 1710 |
| uVar1 | (unique, 0x100002bf, 4) | ? | — | 817 | 2528 | 1711 |
| bVar3 | (unique, 0x100002b6, 1) | ? | — | 2522 | 2529 | 7 |
| bVar3 | (unique, 0x100002b7, 1) | ? | — | 2523 | 2530 | 7 |
| bVar3 | (unique, 0x100002b8, 1) | ? | — | 2524 | 2531 | 7 |
| bVar3 | (unique, 0x100002b9, 1) | ? | — | 2525 | 2532 | 7 |
| bVar3 | (unique, 0x100002ba, 1) | ? | — | 2526 | 2533 | 7 |
| sVar2 | (unique, 0x74a00, 2) | ? | — | 176 | 186 | 10 |
| sVar2 | (unique, 0x74a00, 2) | ? | — | 576 | 586 | 10 |
| sVar2 | (unique, 0x74a00, 2) | ? | — | 260 | 270 | 10 |
| sVar2 | (unique, 0x74a00, 2) | ? | — | 516 | 526 | 10 |
| sVar2 | (unique, 0x74a00, 2) | ? | — | 377 | 387 | 10 |
| uVar5 | (register, 0x4000, 4) | ? | — | 230 | 285 | 55 |
| bVar4 | (register, 0x108, 1) | ? | — | 63 | 2310 | 2247 |
| psVar7 | (register, 0x4000, 8) | ? | — | 181 | 191 | 10 |
| psVar7 | (register, 0x4000, 8) | ? | — | 581 | 591 | 10 |
| psVar7 | (register, 0x4000, 8) | ? | — | 265 | 275 | 10 |
| psVar7 | (register, 0x4000, 8) | ? | — | 521 | 531 | 10 |
| psVar7 | (register, 0x4000, 8) | ? | — | 382 | 392 | 10 |
| iVar6 | (register, 0x4000, 4) | ? | — | 347 | 413 | 66 |
| puVar8 | (register, 0x4000, 8) | ? | — | 597 | 607 | 10 |
| puVar8 | (register, 0x4000, 8) | ? | — | 281 | 290 | 9 |
| puVar8 | (register, 0x4000, 8) | ? | — | 537 | 547 | 10 |
| pData | (register, 0x4000, 8) | ? | — | 197 | 206 | 9 |
| uVar9 | (unique, 0x3c500, 4) | ? | — | 818 | 2528 | 1710 |
| uVar9 | (unique, 0x3c500, 4) | ? | — | 74 | 818 | 744 |
| uVar9 | (register, 0x4050, 4) | ? | — | 818 | 1526 | 708 |
| pData_00 | (register, 0x4000, 8) | ? | — | 398 | 407 | 9 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 303 | 1706 | 1403 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 433 | 1703 | 1270 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 433 | 2517 | 2084 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 325 | 1703 | 1378 |
| lVar11 | (register, 0x40c0, 8) | ? | — | 303 | 2497 | 2194 |
| lVar11 | (register, 0x40c0, 8) | ? | — | 215 | 1706 | 1491 |
| plVar10 | (register, 0x4098, 8) | ? | — | 337 | 2504 | 2167 |
| plVar10 | (register, 0x40a0, 8) | ? | — | 220 | 298 | 78 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x34700, 4) | 0x6775d8 | STORE@0x67763c, INT_NOTEQUAL@0x67764c |
| uVar1 | (unique, 0x34700, 4) | 0x6775d0 | INT_ADD@0x6775d8, MULTIEQUAL@0x6775d8 |
| uVar1 | (unique, 0x34700, 4) | 0x6775c4 | INT_ADD@0x6775d0, MULTIEQUAL@0x6775d0 |
| uVar1 | (unique, 0x3b200, 4) | 0x6775bc | INT_ADD@0x6775c4, MULTIEQUAL@0x6775c4 |
| uVar9 | (unique, 0x3c500, 4) | 0x6775ac | COPY@0x6775bc |
| lVar11 | (register, 0x40b0, 8) | 0x677784 | INT_ADD@0x677784, INT_ADD@0x677888 |
| lVar11 | (register, 0x40c0, 8) | 0x677664 | INT_ADD@0x677664, INT_ADD@0x677760 |

### SSA Def-Use Graph

Nodes: 44 | Edges: 130

## Decompiler AST

Nodes: 722 | Edges: 721

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x677574 | — |
| block_1 | BlockNode | B1 | 0x6775ac | — |
| block_2 | BlockNode | B2 | 0x6775ac | — |
| block_3 | BlockNode | B3 | 0x6775bc | — |
| block_4 | BlockNode | B4 | 0x6775bc | — |
| block_5 | BlockNode | B5 | 0x6775c4 | — |
| block_6 | BlockNode | B6 | 0x6775c4 | — |
| block_7 | BlockNode | B7 | 0x6775d0 | — |
| block_8 | BlockNode | B8 | 0x6775d0 | — |
| block_9 | BlockNode | B9 | 0x6775d8 | — |
| block_10 | BlockNode | B10 | 0x6775d8 | — |
| block_11 | BlockNode | B11 | 0x6775e0 | — |
| block_12 | BlockNode | B12 | 0x67762c | — |
| block_13 | BlockNode | B13 | 0x677650 | — |
| block_14 | BlockNode | B14 | 0x677664 | — |
| block_15 | BlockNode | B15 | 0x6776f8 | — |
| block_16 | BlockNode | B16 | 0x677700 | — |
| block_17 | BlockNode | B17 | 0x67773c | — |
| block_18 | BlockNode | B18 | 0x67766c | — |
| block_19 | BlockNode | B19 | 0x677688 | — |
| block_20 | BlockNode | B20 | 0x6776c4 | — |
| block_21 | BlockNode | B21 | 0x677760 | — |
| block_22 | BlockNode | B22 | 0x67776c | — |
| block_23 | BlockNode | B23 | 0x677784 | — |
| block_24 | BlockNode | B24 | 0x677820 | — |
| block_25 | BlockNode | B25 | 0x677828 | — |
| block_26 | BlockNode | B26 | 0x677864 | — |
| block_27 | BlockNode | B27 | 0x67778c | — |
| block_28 | BlockNode | B28 | 0x6777a8 | — |
| block_29 | BlockNode | B29 | 0x6777e4 | — |
| block_30 | BlockNode | B30 | 0x67780c | — |
| block_31 | BlockNode | B31 | 0x677888 | — |
| block_32 | BlockNode | B32 | 0x677894 | — |
| stmt_0 | StmtNode | assignment | 0x677574 | 0 |
| expr_1 | ExprNode | (unique, 0x100002b6, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | load | 0x677594 | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100001a6, 8) | — | — |
| stmt_4 | StmtNode | load | 0x677594 | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x677594 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x677594 | 4 |
| expr_9 | ExprNode | (unique, 0x100001a6, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x677594 | 5 |
| expr_11 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x677594 | 6 |
| expr_13 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x677594 | 7 |
| expr_15 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000022e, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6775a0 | 8 |
| expr_17 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6775a0 | 9 |
| expr_19 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6775a0 | 10 |
| expr_21 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6775a0 | 11 |
| expr_23 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6775a0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6775a0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6775a0 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000023e, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6775a0 | 15 |
| expr_31 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000024e, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6775a4 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6775ac | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (unique, 0x10000192, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6775ac | 18 |
| expr_37 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6775ac | 19 |
| expr_39 | ExprNode | (unique, 0x3c500, 4) (register, 0x4050, 4), (unique, 0x3c500, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6775ac | 20 |
| expr_41 | ExprNode | (register, 0x4050, 4) (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6775ac | 21 |
| expr_43 | ExprNode | (unique, 0x10000192, 1) (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6775b0 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6775b4 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6775b4 | 24 |
| expr_49 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6775b4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6775b4 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025e, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6775bc | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6775bc | 28 |
| expr_57 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100002bb, 4), (unique, 0x100002bf, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6775bc | 29 |
| expr_59 | ExprNode | (register, 0x4048, 4) (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6775bc | 30 |
| expr_61 | ExprNode | (unique, 0x100002bb, 4) (register, 0x4048, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6775bc | 31 |
| expr_63 | ExprNode | (unique, 0x100002bf, 4) (unique, 0x3c500, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6775c0 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6775c4 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6775c4 | 34 |
| expr_69 | ExprNode | (unique, 0x34700, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6775c4 | 35 |
| expr_71 | ExprNode | (unique, 0x34700, 4) (unique, 0x3b200, 4), (unique, 0x34700, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6775cc | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6775d0 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6775d0 | 38 |
| expr_77 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6775d0 | 39 |
| expr_79 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6775d4 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6775d8 | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6775d8 | 42 |
| expr_85 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6775d8 | 43 |
| expr_87 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x6775dc | 44 |
| expr_89 | ExprNode | None (ram, 0x67762c, 1), (ram, 0xd88608, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6775f8 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6775fc | 46 |
| expr_93 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x677608 | 47 |
| expr_95 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000017e, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_96 | StmtNode | call | 0x67760c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x67760c | 49 |
| expr_99 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xb5, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x67760c | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb5, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x67760c | 51 |
| expr_103 | ExprNode | (ram, 0xd88610, 4) (unique, 0x100002c8, 4), (const, 0xb5, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x67760c | 52 |
| expr_105 | ExprNode | (unique, 0x100002c8, 4) (unique, 0x22f00, 4) | — | — |
| stmt_106 | StmtNode | store | 0x677618 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x677618 | 54 |
| expr_109 | ExprNode | (unique, 0x1000017e, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x677618 | 55 |
| expr_111 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xba, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x677618 | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xba, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x677618 | 57 |
| expr_115 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xba, 4) | — | — |
| stmt_116 | StmtNode | call | 0x67761c | 58 |
| expr_117 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x67761c | 59 |
| expr_119 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xbc, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x67761c | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbc, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x67761c | 61 |
| expr_123 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xbc, 4) | — | — |
| stmt_124 | StmtNode | call | 0x677624 | 62 |
| expr_125 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x677624 | 63 |
| expr_127 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xbf, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x677624 | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbf, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x677624 | 65 |
| expr_131 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xbf, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x67762c | 66 |
| expr_133 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x67762c | 67 |
| expr_135 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_136 | StmtNode | call | 0x677630 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x677630 | 69 |
| expr_139 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xc5, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x677630 | 70 |
| expr_141 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100002c3, 1), (const, 0xc5, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x677630 | 71 |
| expr_143 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xc5, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x677630 | 72 |
| expr_145 | ExprNode | (unique, 0x100002c3, 1) (unique, 0x100002b6, 1) | — | — |
| stmt_146 | StmtNode | store | 0x67763c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x34700, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x67763c | 74 |
| expr_149 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xc9, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x67763c | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc9, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x67763c | 76 |
| expr_153 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xc9, 4) | — | — |
| stmt_154 | StmtNode | call | 0x677640 | 77 |
| expr_155 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x677640 | 78 |
| expr_157 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xcb, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x677640 | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcb, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x677640 | 80 |
| expr_161 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xcb, 4) | — | — |
| stmt_162 | StmtNode | call | 0x677648 | 81 |
| expr_163 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x677648 | 82 |
| expr_165 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xce, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x677648 | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xce, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x677648 | 84 |
| expr_169 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xce, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x67764c | 85 |
| expr_171 | ExprNode | (unique, 0x31500, 1) (unique, 0x34700, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x67764c | 86 |
| expr_173 | ExprNode | None (ram, 0x67776c, 1), (unique, 0x31500, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x677660 | 87 |
| expr_175 | ExprNode | (register, 0x40c0, 8) (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | load | 0x677664 | 88 |
| expr_177 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x677664 | 89 |
| expr_179 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x677664 | 90 |
| expr_181 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x677664 | 91 |
| expr_183 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x677664 | 92 |
| expr_185 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x677664 | 93 |
| expr_187 | ExprNode | (unique, 0x100001ee, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x677664 | 94 |
| expr_189 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x677664 | 95 |
| expr_191 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x677664 | 96 |
| expr_193 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100002dc, 8), (unique, 0x100001ee, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x677664 | 97 |
| expr_195 | ExprNode | (unique, 0x100002b7, 1) (ram, 0xd88608, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x677664 | 98 |
| expr_197 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x1000026e, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x677664 | 99 |
| expr_199 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002e4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x677668 | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x677668 | 101 |
| expr_203 | ExprNode | None (ram, 0x6776f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | load | 0x67766c | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x677674 | 103 |
| expr_207 | ExprNode | (unique, 0x100002ec, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_208 | StmtNode | load | 0x677674 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x677674 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ec, 8) | — | — |
| stmt_212 | StmtNode | call | 0x677678 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x677678 | 107 |
| expr_215 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xe6, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x677678 | 108 |
| expr_217 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe6, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x677678 | 109 |
| expr_219 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xe6, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x677678 | 110 |
| expr_221 | ExprNode | (unique, 0x100002b8, 1) (ram, 0xd88608, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x677684 | 111 |
| expr_223 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x677684 | 112 |
| expr_225 | ExprNode | None (ram, 0x6776c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x677694 | 113 |
| expr_227 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x677698 | 114 |
| expr_229 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6776a0 | 115 |
| expr_231 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000182, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_232 | StmtNode | call | 0x6776a4 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6776a4 | 117 |
| expr_235 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x109, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6776a4 | 118 |
| expr_237 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x109, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6776a4 | 119 |
| expr_239 | ExprNode | (ram, 0xd88610, 4) (unique, 0x100002d0, 4), (const, 0x109, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6776a4 | 120 |
| expr_241 | ExprNode | (unique, 0x100002d0, 4) (unique, 0x22f00, 4) | — | — |
| stmt_242 | StmtNode | store | 0x6776b0 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x6776b0 | 122 |
| expr_245 | ExprNode | (unique, 0x10000182, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6776b0 | 123 |
| expr_247 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x10e, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6776b0 | 124 |
| expr_249 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x10e, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6776b0 | 125 |
| expr_251 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x10e, 4) | — | — |
| stmt_252 | StmtNode | call | 0x6776b4 | 126 |
| expr_253 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6776b4 | 127 |
| expr_255 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x110, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6776b4 | 128 |
| expr_257 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x110, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6776b4 | 129 |
| expr_259 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x110, 4) | — | — |
| stmt_260 | StmtNode | call | 0x6776bc | 130 |
| expr_261 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6776bc | 131 |
| expr_263 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x113, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6776bc | 132 |
| expr_265 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x113, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6776bc | 133 |
| expr_267 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x113, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6776c4 | 134 |
| expr_269 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x6776c4 | 135 |
| expr_271 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_272 | StmtNode | call | 0x6776c8 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6776c8 | 137 |
| expr_275 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x119, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6776c8 | 138 |
| expr_277 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100002c5, 1), (const, 0x119, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6776c8 | 139 |
| expr_279 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x119, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6776c8 | 140 |
| expr_281 | ExprNode | (unique, 0x100002c5, 1) (unique, 0x100002b8, 1) | — | — |
| stmt_282 | StmtNode | store | 0x6776d4 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6776d4 | 142 |
| expr_285 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x11d, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6776d4 | 143 |
| expr_287 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x11d, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6776d4 | 144 |
| expr_289 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x11d, 4) | — | — |
| stmt_290 | StmtNode | call | 0x6776d8 | 145 |
| expr_291 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6776d8 | 146 |
| expr_293 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x11f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6776d8 | 147 |
| expr_295 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x11f, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6776d8 | 148 |
| expr_297 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x11f, 4) | — | — |
| stmt_298 | StmtNode | call | 0x6776e0 | 149 |
| expr_299 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6776e0 | 150 |
| expr_301 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x122, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6776e0 | 151 |
| expr_303 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x122, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6776e0 | 152 |
| expr_305 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x122, 4) | — | — |
| stmt_306 | StmtNode | load | 0x6776e4 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6776ec | 154 |
| expr_309 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_310 | StmtNode | load | 0x6776ec | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6776ec | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f4, 8) | — | — |
| stmt_314 | StmtNode | call | 0x6776f0 | 157 |
| expr_315 | ExprNode | None (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6776f0 | 158 |
| expr_317 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x12a, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6776f0 | 159 |
| expr_319 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x12a, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6776f0 | 160 |
| expr_321 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x12a, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x6776f4 | 161 |
| expr_323 | ExprNode | None (ram, 0x677760, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x6776fc | 162 |
| expr_325 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x6776fc | 163 |
| expr_327 | ExprNode | None (ram, 0x67773c, 1), (unique, 0x31500, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x67770c | 164 |
| expr_329 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x677710 | 165 |
| expr_331 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x677718 | 166 |
| expr_333 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000186, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_334 | StmtNode | call | 0x67771c | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x67771c | 168 |
| expr_337 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x245, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x67771c | 169 |
| expr_339 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x245, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x67771c | 170 |
| expr_341 | ExprNode | (ram, 0xd88610, 4) (unique, 0x100002cc, 4), (const, 0x245, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x67771c | 171 |
| expr_343 | ExprNode | (unique, 0x100002cc, 4) (unique, 0x22f00, 4) | — | — |
| stmt_344 | StmtNode | store | 0x677728 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x677728 | 173 |
| expr_347 | ExprNode | (unique, 0x10000186, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x677728 | 174 |
| expr_349 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x24a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x677728 | 175 |
| expr_351 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x24a, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x677728 | 176 |
| expr_353 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x24a, 4) | — | — |
| stmt_354 | StmtNode | call | 0x67772c | 177 |
| expr_355 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x67772c | 178 |
| expr_357 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x24c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x67772c | 179 |
| expr_359 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x24c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x67772c | 180 |
| expr_361 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x24c, 4) | — | — |
| stmt_362 | StmtNode | call | 0x677734 | 181 |
| expr_363 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x677734 | 182 |
| expr_365 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x24f, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x677734 | 183 |
| expr_367 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x24f, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x677734 | 184 |
| expr_369 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x24f, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x67773c | 185 |
| expr_371 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x67773c | 186 |
| expr_373 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_374 | StmtNode | call | 0x677740 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x677740 | 188 |
| expr_377 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x255, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x677740 | 189 |
| expr_379 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100002c4, 1), (const, 0x255, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x677740 | 190 |
| expr_381 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x255, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x677740 | 191 |
| expr_383 | ExprNode | (unique, 0x100002c4, 1) (unique, 0x100002b7, 1) | — | — |
| stmt_384 | StmtNode | store | 0x677750 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x677750 | 193 |
| expr_387 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x25a, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x677750 | 194 |
| expr_389 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x25a, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x677750 | 195 |
| expr_391 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x25a, 4) | — | — |
| stmt_392 | StmtNode | call | 0x677754 | 196 |
| expr_393 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x677754 | 197 |
| expr_395 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x25c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x677754 | 198 |
| expr_397 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x25c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x677754 | 199 |
| expr_399 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x25c, 4) | — | — |
| stmt_400 | StmtNode | call | 0x67775c | 200 |
| expr_401 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x67775c | 201 |
| expr_403 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x25f, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x67775c | 202 |
| expr_405 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x25f, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x67775c | 203 |
| expr_407 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x25f, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x677760 | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x677760 | 205 |
| expr_411 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_412 | StmtNode | assignment | 0x677760 | 206 |
| expr_413 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x677760 | 207 |
| expr_415 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x677764 | 208 |
| expr_417 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x30, 8) | — | — |
| stmt_418 | StmtNode | branch | 0x677768 | 209 |
| expr_419 | ExprNode | None (ram, 0x677664, 1), (register, 0x108, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x67776c | 210 |
| expr_421 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_422 | StmtNode | assignment | 0x67776c | 211 |
| expr_423 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x67776c | 212 |
| expr_425 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x67777c | 213 |
| expr_427 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | load | 0x677784 | 214 |
| expr_429 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x677784 | 215 |
| expr_431 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x677784 | 216 |
| expr_433 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_434 | StmtNode | assignment | 0x677784 | 217 |
| expr_435 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x677784 | 218 |
| expr_437 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x677784 | 219 |
| expr_439 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x677784 | 220 |
| expr_441 | ExprNode | (unique, 0x10000286, 8) (unique, 0x10000216, 8), (const, 0x18, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x677784 | 221 |
| expr_443 | ExprNode | (unique, 0x10000304, 8) (unique, 0x100002fc, 8), (register, 0x40b0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x677784 | 222 |
| expr_445 | ExprNode | (unique, 0x100002b9, 1) (ram, 0xd88608, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x677784 | 223 |
| expr_447 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x10000286, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x677784 | 224 |
| expr_449 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000304, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x677788 | 225 |
| expr_451 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | branch | 0x677788 | 226 |
| expr_453 | ExprNode | None (ram, 0x677820, 1), (unique, 0x31600, 1) | — | — |
| stmt_454 | StmtNode | load | 0x67778c | 227 |
| expr_455 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x677794 | 228 |
| expr_457 | ExprNode | (unique, 0x1000030c, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_458 | StmtNode | load | 0x677794 | 229 |
| expr_459 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x677794 | 230 |
| expr_461 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000030c, 8) | — | — |
| stmt_462 | StmtNode | call | 0x677798 | 231 |
| expr_463 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x677798 | 232 |
| expr_465 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x15b, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x677574 | (unique, 0x100002b6, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002b6, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x677594 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100001a6, 8) | exact |
| 2 | 0x677594 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x677594 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x677594 | (unique, 0x100001a6, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 5 | 0x677594 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x677594 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 7 | 0x677594 | (unique, 0x48500, 8) = ptradd((unique, 0x1000022e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000022e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6775a0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 9 | 0x6775a0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 10 | 0x6775a0 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6775a0 | (unique, 0x100001ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001ce, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6775a0 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6775a0 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6775a0 | (unique, 0xef00, 8) = ptradd((unique, 0x1000023e, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000023e, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6775a0 | (unique, 0x48500, 8) = ptradd((unique, 0x1000024e, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000024e, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6775a4 | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6775ac | if ((unique, 0x10000192, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000192, 1) | inferred |
| 18 | 0x6775ac | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 19 | 0x6775ac | (unique, 0x3c500, 4) = phi((register, 0x4050, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4050, 4), (unique, 0x3c500, 4) | inferred |
| 20 | 0x6775ac | (register, 0x4050, 4) = copy((const, 0x2, 4)) | (register, 0x4050, 4) | (const, 0x2, 4) | inferred |
| 21 | 0x6775ac | (unique, 0x10000192, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x10000192, 1) | (register, 0x108, 1) | inferred |
| 22 | 0x6775b0 | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6775b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6775b4 | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6775b4 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6775b4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000025e, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025e, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6775bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6775bc | (unique, 0x3b200, 4) = phi((unique, 0x100002bb, 4), (unique, 0x100002bf, 4)) | (unique, 0x3b200, 4) | (unique, 0x100002bb, 4), (unique, 0x100002bf, 4) | inferred |
| 29 | 0x6775bc | (register, 0x4048, 4) = int_zext((register, 0x108, 1)) | (register, 0x4048, 4) | (register, 0x108, 1) | inferred |
| 30 | 0x6775bc | (unique, 0x100002bb, 4) = copy((register, 0x4048, 4)) | (unique, 0x100002bb, 4) | (register, 0x4048, 4) | inferred |
| 31 | 0x6775bc | (unique, 0x100002bf, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x100002bf, 4) | (unique, 0x3c500, 4) | inferred |
| 32 | 0x6775c0 | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6775c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 34 | 0x6775c4 | (unique, 0x34700, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 35 | 0x6775c4 | (unique, 0x34700, 4) = phi((unique, 0x3b200, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (unique, 0x34700, 4) | inferred |
| 36 | 0x6775cc | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6775d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 38 | 0x6775d0 | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 39 | 0x6775d0 | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 40 | 0x6775d4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6775d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 42 | 0x6775d8 | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 43 | 0x6775d8 | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 44 | 0x6775dc | if ((ram, 0xd88608, 1)) goto (ram, 0x67762c, 1) |  | (ram, 0x67762c, 1), (ram, 0xd88608, 1) | inferred |
| 45 | 0x6775f8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x6775fc | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 47 | 0x677608 | (unique, 0x74a00, 2) = (unique, 0x1000017e, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x1000017e, 2), (ram, 0x98bdbe, 2) | exact |
| 48 | 0x67760c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 49 | 0x67760c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xb5, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xb5, 4) | inferred |
| 50 | 0x67760c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb5, 4) | inferred |
| 51 | 0x67760c | (ram, 0xd88610, 4) = indirect((unique, 0x100002c8, 4), (const, 0xb5, 4)) | (ram, 0xd88610, 4) | (unique, 0x100002c8, 4), (const, 0xb5, 4) | inferred |
| 52 | 0x67760c | (unique, 0x100002c8, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100002c8, 4) | (unique, 0x22f00, 4) | inferred |
| 53 | 0x677618 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 54 | 0x677618 | (unique, 0x1000017e, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x1000017e, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 55 | 0x677618 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xba, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xba, 4) | inferred |
| 56 | 0x677618 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xba, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xba, 4) | inferred |
| 57 | 0x677618 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xba, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xba, 4) | inferred |
| 58 | 0x67761c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 59 | 0x67761c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xbc, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xbc, 4) | inferred |
| 60 | 0x67761c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbc, 4) | inferred |
| 61 | 0x67761c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xbc, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xbc, 4) | inferred |
| 62 | 0x677624 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x677624 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xbf, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xbf, 4) | inferred |
| 64 | 0x677624 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbf, 4) | inferred |
| 65 | 0x677624 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xbf, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xbf, 4) | inferred |
| 66 | 0x67762c | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 67 | 0x67762c | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 68 | 0x677630 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 69 | 0x677630 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xc5, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xc5, 4) | inferred |
| 70 | 0x677630 | (ram, 0xd88608, 1) = indirect((unique, 0x100002c3, 1), (const, 0xc5, 4)) | (ram, 0xd88608, 1) | (unique, 0x100002c3, 1), (const, 0xc5, 4) | inferred |
| 71 | 0x677630 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xc5, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xc5, 4) | inferred |
| 72 | 0x677630 | (unique, 0x100002c3, 1) = copy((unique, 0x100002b6, 1)) | (unique, 0x100002c3, 1) | (unique, 0x100002b6, 1) | inferred |
| 73 | 0x67763c | *((register, 0x4000, 8)) = (unique, 0x34700, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x34700, 4) | exact |
| 74 | 0x67763c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xc9, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xc9, 4) | inferred |
| 75 | 0x67763c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc9, 4) | inferred |
| 76 | 0x67763c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xc9, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xc9, 4) | inferred |
| 77 | 0x677640 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 78 | 0x677640 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xcb, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xcb, 4) | inferred |
| 79 | 0x677640 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcb, 4) | inferred |
| 80 | 0x677640 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xcb, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xcb, 4) | inferred |
| 81 | 0x677648 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x677648 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xce, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xce, 4) | inferred |
| 83 | 0x677648 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xce, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xce, 4) | inferred |
| 84 | 0x677648 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xce, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xce, 4) | inferred |
| 85 | 0x67764c | (unique, 0x31500, 1) = int_notequal((unique, 0x34700, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x34700, 4), (const, 0x0, 4) | inferred |
| 86 | 0x67764c | if ((unique, 0x31500, 1)) goto (ram, 0x67776c, 1) |  | (ram, 0x67776c, 1), (unique, 0x31500, 1) | inferred |
| 87 | 0x677660 | (register, 0x40c0, 8) = copy((const, 0x8, 8)) | (register, 0x40c0, 8) | (const, 0x8, 8) | inferred |
| 88 | 0x677664 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 89 | 0x677664 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 90 | 0x677664 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 91 | 0x677664 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 92 | 0x677664 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 93 | 0x677664 | (unique, 0x100001ee, 8) = (register, 0x40c0, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x100001ee, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 94 | 0x677664 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 95 | 0x677664 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 96 | 0x677664 | (unique, 0x100002e4, 8) = (unique, 0x100002dc, 8) + (unique, 0x100001ee, 8) | (unique, 0x100002e4, 8) | (unique, 0x100002dc, 8), (unique, 0x100001ee, 8) | exact |
| 97 | 0x677664 | (unique, 0x100002b7, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002b7, 1) | (ram, 0xd88608, 1) | inferred |
| 98 | 0x677664 | (unique, 0x100002dc, 8) = cast((unique, 0x1000026e, 8)) | (unique, 0x100002dc, 8) | (unique, 0x1000026e, 8) | inferred |
| 99 | 0x677664 | (unique, 0xe300, 8) = cast((unique, 0x100002e4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e4, 8) | inferred |
| 100 | 0x677668 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 101 | 0x677668 | if ((unique, 0x31600, 1)) goto (ram, 0x6776f8, 1) |  | (ram, 0x6776f8, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x67766c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 103 | 0x677674 | (unique, 0x100002ec, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x100002ec, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 104 | 0x677674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x677674 | (unique, 0xc200, 8) = cast((unique, 0x100002ec, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ec, 8) | inferred |
| 106 | 0x677678 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 107 | 0x677678 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xe6, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xe6, 4) | inferred |
| 108 | 0x677678 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe6, 4) | inferred |
| 109 | 0x677678 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xe6, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xe6, 4) | inferred |
| 110 | 0x677678 | (unique, 0x100002b8, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002b8, 1) | (ram, 0xd88608, 1) | inferred |
| 111 | 0x677684 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 112 | 0x677684 | if ((unique, 0x31500, 1)) goto (ram, 0x6776c4, 1) |  | (ram, 0x6776c4, 1), (unique, 0x31500, 1) | inferred |
| 113 | 0x677694 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 114 | 0x677698 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 115 | 0x6776a0 | (unique, 0x74a00, 2) = (unique, 0x10000182, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x10000182, 2), (ram, 0x98bdbe, 2) | exact |
| 116 | 0x6776a4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 117 | 0x6776a4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x109, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x109, 4) | inferred |
| 118 | 0x6776a4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x109, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x109, 4) | inferred |
| 119 | 0x6776a4 | (ram, 0xd88610, 4) = indirect((unique, 0x100002d0, 4), (const, 0x109, 4)) | (ram, 0xd88610, 4) | (unique, 0x100002d0, 4), (const, 0x109, 4) | inferred |
| 120 | 0x6776a4 | (unique, 0x100002d0, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100002d0, 4) | (unique, 0x22f00, 4) | inferred |
| 121 | 0x6776b0 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 122 | 0x6776b0 | (unique, 0x10000182, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x10000182, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 123 | 0x6776b0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x10e, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x10e, 4) | inferred |
| 124 | 0x6776b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x10e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x10e, 4) | inferred |
| 125 | 0x6776b0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x10e, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x10e, 4) | inferred |
| 126 | 0x6776b4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 127 | 0x6776b4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x110, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x110, 4) | inferred |
| 128 | 0x6776b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x110, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x110, 4) | inferred |
| 129 | 0x6776b4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x110, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x110, 4) | inferred |
| 130 | 0x6776bc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x6776bc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x113, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x113, 4) | inferred |
| 132 | 0x6776bc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x113, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x113, 4) | inferred |
| 133 | 0x6776bc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x113, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x113, 4) | inferred |
| 134 | 0x6776c4 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 135 | 0x6776c4 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 136 | 0x6776c8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 137 | 0x6776c8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x119, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x119, 4) | inferred |
| 138 | 0x6776c8 | (ram, 0xd88608, 1) = indirect((unique, 0x100002c5, 1), (const, 0x119, 4)) | (ram, 0xd88608, 1) | (unique, 0x100002c5, 1), (const, 0x119, 4) | inferred |
| 139 | 0x6776c8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x119, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x119, 4) | inferred |
| 140 | 0x6776c8 | (unique, 0x100002c5, 1) = copy((unique, 0x100002b8, 1)) | (unique, 0x100002c5, 1) | (unique, 0x100002b8, 1) | inferred |
| 141 | 0x6776d4 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 142 | 0x6776d4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x11d, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x11d, 4) | inferred |
| 143 | 0x6776d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x11d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x11d, 4) | inferred |
| 144 | 0x6776d4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x11d, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x11d, 4) | inferred |
| 145 | 0x6776d8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 146 | 0x6776d8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x11f, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x11f, 4) | inferred |
| 147 | 0x6776d8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x11f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x11f, 4) | inferred |
| 148 | 0x6776d8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x11f, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x11f, 4) | inferred |
| 149 | 0x6776e0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 150 | 0x6776e0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x122, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x122, 4) | inferred |
| 151 | 0x6776e0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x122, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x122, 4) | inferred |
| 152 | 0x6776e0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x122, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x122, 4) | inferred |
| 153 | 0x6776e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 154 | 0x6776ec | (unique, 0x100002f4, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x100002f4, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 155 | 0x6776ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x6776ec | (unique, 0xc200, 8) = cast((unique, 0x100002f4, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f4, 8) | inferred |
| 157 | 0x6776f0 | (register, 0x4040, 8)((register, 0x40a0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 158 | 0x6776f0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x12a, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x12a, 4) | inferred |
| 159 | 0x6776f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x12a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x12a, 4) | inferred |
| 160 | 0x6776f0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x12a, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x12a, 4) | inferred |
| 161 | 0x6776f4 | branch((ram, 0x677760, 1)) |  | (ram, 0x677760, 1) | inferred |
| 162 | 0x6776fc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 163 | 0x6776fc | if ((unique, 0x31500, 1)) goto (ram, 0x67773c, 1) |  | (ram, 0x67773c, 1), (unique, 0x31500, 1) | inferred |
| 164 | 0x67770c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 165 | 0x677710 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 166 | 0x677718 | (unique, 0x74a00, 2) = (unique, 0x10000186, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x10000186, 2), (ram, 0x98bdbe, 2) | exact |
| 167 | 0x67771c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 168 | 0x67771c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x245, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x245, 4) | inferred |
| 169 | 0x67771c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x245, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x245, 4) | inferred |
| 170 | 0x67771c | (ram, 0xd88610, 4) = indirect((unique, 0x100002cc, 4), (const, 0x245, 4)) | (ram, 0xd88610, 4) | (unique, 0x100002cc, 4), (const, 0x245, 4) | inferred |
| 171 | 0x67771c | (unique, 0x100002cc, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100002cc, 4) | (unique, 0x22f00, 4) | inferred |
| 172 | 0x677728 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 173 | 0x677728 | (unique, 0x10000186, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x10000186, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 174 | 0x677728 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x24a, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x24a, 4) | inferred |
| 175 | 0x677728 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x24a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x24a, 4) | inferred |
| 176 | 0x677728 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x24a, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x24a, 4) | inferred |
| 177 | 0x67772c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 178 | 0x67772c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x24c, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x24c, 4) | inferred |
| 179 | 0x67772c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x24c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x24c, 4) | inferred |
| 180 | 0x67772c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x24c, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x24c, 4) | inferred |
| 181 | 0x677734 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 182 | 0x677734 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x24f, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x24f, 4) | inferred |
| 183 | 0x677734 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x24f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x24f, 4) | inferred |
| 184 | 0x677734 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x24f, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x24f, 4) | inferred |
| 185 | 0x67773c | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 186 | 0x67773c | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 187 | 0x677740 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 188 | 0x677740 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x255, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x255, 4) | inferred |
| 189 | 0x677740 | (ram, 0xd88608, 1) = indirect((unique, 0x100002c4, 1), (const, 0x255, 4)) | (ram, 0xd88608, 1) | (unique, 0x100002c4, 1), (const, 0x255, 4) | inferred |
| 190 | 0x677740 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x255, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x255, 4) | inferred |
| 191 | 0x677740 | (unique, 0x100002c4, 1) = copy((unique, 0x100002b7, 1)) | (unique, 0x100002c4, 1) | (unique, 0x100002b7, 1) | inferred |
| 192 | 0x677750 | *((register, 0x4000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | exact |
| 193 | 0x677750 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x25a, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x25a, 4) | inferred |
| 194 | 0x677750 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x25a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x25a, 4) | inferred |
| 195 | 0x677750 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x25a, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x25a, 4) | inferred |
| 196 | 0x677754 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 197 | 0x677754 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x25c, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x25c, 4) | inferred |
| 198 | 0x677754 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x25c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x25c, 4) | inferred |
| 199 | 0x677754 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x25c, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x25c, 4) | inferred |
| 200 | 0x67775c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 201 | 0x67775c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x25f, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x25f, 4) | inferred |
| 202 | 0x67775c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x25f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x25f, 4) | inferred |
| 203 | 0x67775c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x25f, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x25f, 4) | inferred |
| 204 | 0x677760 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | exact |
| 205 | 0x677760 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 206 | 0x677760 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 207 | 0x677760 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 208 | 0x677764 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x30, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x30, 8) | inferred |
| 209 | 0x677768 | if ((register, 0x108, 1)) goto (ram, 0x677664, 1) |  | (ram, 0x677664, 1), (register, 0x108, 1) | inferred |
| 210 | 0x67776c | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 211 | 0x67776c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 212 | 0x67776c | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 213 | 0x67777c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 214 | 0x677784 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 215 | 0x677784 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 216 | 0x677784 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 217 | 0x677784 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 218 | 0x677784 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 219 | 0x677784 | (unique, 0x10000216, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 220 | 0x677784 | (unique, 0x10000286, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x18, 8)) | (unique, 0x10000286, 8) | (unique, 0x10000216, 8), (const, 0x18, 8) | inferred |
| 221 | 0x677784 | (unique, 0x10000304, 8) = (unique, 0x100002fc, 8) + (register, 0x40b0, 8) | (unique, 0x10000304, 8) | (unique, 0x100002fc, 8), (register, 0x40b0, 8) | exact |
| 222 | 0x677784 | (unique, 0x100002b9, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002b9, 1) | (ram, 0xd88608, 1) | inferred |
| 223 | 0x677784 | (unique, 0x100002fc, 8) = cast((unique, 0x10000286, 8)) | (unique, 0x100002fc, 8) | (unique, 0x10000286, 8) | inferred |
| 224 | 0x677784 | (unique, 0xe300, 8) = cast((unique, 0x10000304, 8)) | (unique, 0xe300, 8) | (unique, 0x10000304, 8) | inferred |
| 225 | 0x677788 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 226 | 0x677788 | if ((unique, 0x31600, 1)) goto (ram, 0x677820, 1) |  | (ram, 0x677820, 1), (unique, 0x31600, 1) | inferred |
| 227 | 0x67778c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 228 | 0x677794 | (unique, 0x1000030c, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x1000030c, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 229 | 0x677794 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x677794 | (unique, 0xc200, 8) = cast((unique, 0x1000030c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030c, 8) | inferred |
| 231 | 0x677798 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 232 | 0x677798 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x15b, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x15b, 4) | inferred |
| 233 | 0x677798 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x15b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x15b, 4) | inferred |
| 234 | 0x677798 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x15b, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x15b, 4) | inferred |
| 235 | 0x677798 | (unique, 0x100002ba, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002ba, 1) | (ram, 0xd88608, 1) | inferred |
| 236 | 0x6777a4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 237 | 0x6777a4 | if ((unique, 0x31500, 1)) goto (ram, 0x6777e4, 1) |  | (ram, 0x6777e4, 1), (unique, 0x31500, 1) | inferred |
| 238 | 0x6777b4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 239 | 0x6777b8 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 240 | 0x6777c0 | (unique, 0x74a00, 2) = (unique, 0x1000018a, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x1000018a, 2), (ram, 0x98bdbe, 2) | exact |
| 241 | 0x6777c4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 242 | 0x6777c4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x17e, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x17e, 4) | inferred |
| 243 | 0x6777c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x17e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x17e, 4) | inferred |
| 244 | 0x6777c4 | (ram, 0xd88610, 4) = indirect((unique, 0x100002d8, 4), (const, 0x17e, 4)) | (ram, 0xd88610, 4) | (unique, 0x100002d8, 4), (const, 0x17e, 4) | inferred |
| 245 | 0x6777c4 | (unique, 0x100002d8, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100002d8, 4) | (unique, 0x22f00, 4) | inferred |
| 246 | 0x6777d0 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 247 | 0x6777d0 | (unique, 0x1000018a, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x1000018a, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 248 | 0x6777d0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x183, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x183, 4) | inferred |
| 249 | 0x6777d0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x183, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x183, 4) | inferred |
| 250 | 0x6777d0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x183, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x183, 4) | inferred |
| 251 | 0x6777d4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 252 | 0x6777d4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x185, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x185, 4) | inferred |
| 253 | 0x6777d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x185, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x185, 4) | inferred |
| 254 | 0x6777d4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x185, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x185, 4) | inferred |
| 255 | 0x6777dc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 256 | 0x6777dc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x188, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x188, 4) | inferred |
| 257 | 0x6777dc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x188, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x188, 4) | inferred |
| 258 | 0x6777dc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x188, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x188, 4) | inferred |
| 259 | 0x6777e4 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 260 | 0x6777e4 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 261 | 0x6777e8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 262 | 0x6777e8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x18e, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x18e, 4) | inferred |
| 263 | 0x6777e8 | (ram, 0xd88608, 1) = indirect((unique, 0x100002c7, 1), (const, 0x18e, 4)) | (ram, 0xd88608, 1) | (unique, 0x100002c7, 1), (const, 0x18e, 4) | inferred |
| 264 | 0x6777e8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x18e, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x18e, 4) | inferred |
| 265 | 0x6777e8 | (unique, 0x100002c7, 1) = copy((unique, 0x100002ba, 1)) | (unique, 0x100002c7, 1) | (unique, 0x100002ba, 1) | inferred |
| 266 | 0x6777f4 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 267 | 0x6777f4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x192, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x192, 4) | inferred |
| 268 | 0x6777f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x192, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x192, 4) | inferred |
| 269 | 0x6777f4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x192, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x192, 4) | inferred |
| 270 | 0x6777f8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 271 | 0x6777f8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x194, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x194, 4) | inferred |
| 272 | 0x6777f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x194, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x194, 4) | inferred |
| 273 | 0x6777f8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x194, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x194, 4) | inferred |
| 274 | 0x677800 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 275 | 0x677800 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x197, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x197, 4) | inferred |
| 276 | 0x677800 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x197, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x197, 4) | inferred |
| 277 | 0x677800 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x197, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x197, 4) | inferred |
| 278 | 0x677804 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x20, 4) | inferred |
| 279 | 0x677808 | if ((register, 0x108, 1)) goto (ram, 0x677888, 1) |  | (ram, 0x677888, 1), (register, 0x108, 1) | inferred |
| 280 | 0x67780c | (unique, 0x10000314, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000314, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 281 | 0x67780c | (unique, 0xc200, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 282 | 0x67780c | (register, 0x4000, 8) = cast((unique, 0x10000314, 8)) | (register, 0x4000, 8) | (unique, 0x10000314, 8) | inferred |
| 283 | 0x677810 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 284 | 0x677814 | (unique, 0x1000031c, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x1000031c, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 285 | 0x677814 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 286 | 0x677814 | (unique, 0xc200, 8) = cast((unique, 0x1000031c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031c, 8) | inferred |
| 287 | 0x677818 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 288 | 0x677818 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1ac, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1ac, 4) | inferred |
| 289 | 0x677818 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1ac, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1ac, 4) | inferred |
| 290 | 0x677818 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1ac, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1ac, 4) | inferred |
| 291 | 0x67781c | branch((ram, 0x677888, 1)) |  | (ram, 0x677888, 1) | inferred |
| 292 | 0x677824 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 293 | 0x677824 | if ((unique, 0x31500, 1)) goto (ram, 0x677864, 1) |  | (ram, 0x677864, 1), (unique, 0x31500, 1) | inferred |
| 294 | 0x677834 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 295 | 0x677838 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 296 | 0x677840 | (unique, 0x74a00, 2) = (unique, 0x1000018e, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x1000018e, 2), (ram, 0x98bdbe, 2) | exact |
| 297 | 0x677844 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 298 | 0x677844 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x209, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x209, 4) | inferred |
| 299 | 0x677844 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x209, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x209, 4) | inferred |
| 300 | 0x677844 | (ram, 0xd88610, 4) = indirect((unique, 0x100002d4, 4), (const, 0x209, 4)) | (ram, 0xd88610, 4) | (unique, 0x100002d4, 4), (const, 0x209, 4) | inferred |
| 301 | 0x677844 | (unique, 0x100002d4, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100002d4, 4) | (unique, 0x22f00, 4) | inferred |
| 302 | 0x677850 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 303 | 0x677850 | (unique, 0x1000018e, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x1000018e, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 304 | 0x677850 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x20e, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x20e, 4) | inferred |
| 305 | 0x677850 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20e, 4) | inferred |
| 306 | 0x677850 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x20e, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x20e, 4) | inferred |
| 307 | 0x677854 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 308 | 0x677854 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x210, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x210, 4) | inferred |
| 309 | 0x677854 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x210, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x210, 4) | inferred |
| 310 | 0x677854 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x210, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x210, 4) | inferred |
| 311 | 0x67785c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 312 | 0x67785c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x213, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x213, 4) | inferred |
| 313 | 0x67785c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x213, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x213, 4) | inferred |
| 314 | 0x67785c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x213, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x213, 4) | inferred |
| 315 | 0x677864 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 316 | 0x677864 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 317 | 0x677868 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 318 | 0x677868 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x219, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x219, 4) | inferred |
| 319 | 0x677868 | (ram, 0xd88608, 1) = indirect((unique, 0x100002c6, 1), (const, 0x219, 4)) | (ram, 0xd88608, 1) | (unique, 0x100002c6, 1), (const, 0x219, 4) | inferred |
| 320 | 0x677868 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x219, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x219, 4) | inferred |
| 321 | 0x677868 | (unique, 0x100002c6, 1) = copy((unique, 0x100002b9, 1)) | (unique, 0x100002c6, 1) | (unique, 0x100002b9, 1) | inferred |
| 322 | 0x677878 | *((register, 0x4000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | exact |
| 323 | 0x677878 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x21e, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x21e, 4) | inferred |
| 324 | 0x677878 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x21e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x21e, 4) | inferred |
| 325 | 0x677878 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x21e, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x21e, 4) | inferred |
| 326 | 0x67787c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 327 | 0x67787c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x220, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x220, 4) | inferred |
| 328 | 0x67787c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x220, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x220, 4) | inferred |
| 329 | 0x67787c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x220, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x220, 4) | inferred |
| 330 | 0x677884 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 331 | 0x677884 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x223, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x223, 4) | inferred |
| 332 | 0x677884 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x223, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x223, 4) | inferred |
| 333 | 0x677884 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x223, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x223, 4) | inferred |
| 334 | 0x677888 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | exact |
| 335 | 0x677888 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 336 | 0x677888 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 337 | 0x677888 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 338 | 0x67788c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 339 | 0x677890 | if ((register, 0x108, 1)) goto (ram, 0x677784, 1) |  | (ram, 0x677784, 1), (register, 0x108, 1) | inferred |
| 340 | 0x6778ac | return  |  | (const, 0x0, 8) | inferred |
| 341 | 0x6778ac | (ram, 0x98bdbe, 2) = copy((ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2) | inferred |
| 342 | 0x6778ac | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 343 | 0x6778ac | (ram, 0xd88610, 4) = copy((ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4) | inferred |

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

**Basic Blocks:** 33 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x677574\n0x6775ac"]
    BB1["Block 1\n0x6775ac\n0x6775ac"]
    BB2["Block 2\n0x6775ac\n0x6775bc"]
    BB3["Block 3\n0x6775bc\n0x6775bc"]
    BB4["Block 4\n0x6775bc\n0x6775c4"]
    BB5["Block 5\n0x6775c4\n0x6775c4"]
    BB6["Block 6\n0x6775c4\n0x6775d0"]
    BB7["Block 7\n0x6775d0\n0x6775d0"]
    BB8["Block 8\n0x6775d0\n0x6775d8"]
    BB9["Block 9\n0x6775d8\n0x6775d8"]
    BB10["Block 10\n0x6775d8\n0x6775dc"]
    BB11["Block 11\n0x6775e0\n0x677628"]
    BB12["Block 12\n0x67762c\n0x67764c"]
    BB13["Block 13\n0x677650\n0x677660"]
    BB14["Block 14\n0x677664\n0x677668"]
    BB15["Block 15\n0x6776f8\n0x6776fc"]
    BB16["Block 16\n0x677700\n0x677738"]
    BB17["Block 17\n0x67773c\n0x67775c"]
    BB18["Block 18\n0x67766c\n0x677684"]
    BB19["Block 19\n0x677688\n0x6776c0"]
    BB20["Block 20\n0x6776c4\n0x6776f4"]
    BB21["Block 21\n0x677760\n0x677768"]
    BB22["Block 22\n0x67776c\n0x677780"]
    BB23["Block 23\n0x677784\n0x677788"]
    BB24["Block 24\n0x677820\n0x677824"]
    BB25["Block 25\n0x677828\n0x677860"]
    BB26["Block 26\n0x677864\n0x677884"]
    BB27["Block 27\n0x67778c\n0x6777a4"]
    BB28["Block 28\n0x6777a8\n0x6777e0"]
    BB29["Block 29\n0x6777e4\n0x677808"]
    BB30["Block 30\n0x67780c\n0x67781c"]
    BB31["Block 31\n0x677888\n0x677890"]
    BB32["Block 32\n0x677894\n0x6778ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB14
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB31
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x677574 | 0x6775ac | 0 | 2 |
| 1 | 0x6775ac | 0x6775ac | 1 | 1 |
| 2 | 0x6775ac | 0x6775bc | 2 | 2 |
| 3 | 0x6775bc | 0x6775bc | 1 | 1 |
| 4 | 0x6775bc | 0x6775c4 | 2 | 2 |
| 5 | 0x6775c4 | 0x6775c4 | 1 | 1 |
| 6 | 0x6775c4 | 0x6775d0 | 2 | 2 |
| 7 | 0x6775d0 | 0x6775d0 | 1 | 1 |
| 8 | 0x6775d0 | 0x6775d8 | 2 | 2 |
| 9 | 0x6775d8 | 0x6775d8 | 1 | 1 |
| 10 | 0x6775d8 | 0x6775dc | 2 | 2 |
| 11 | 0x6775e0 | 0x677628 | 1 | 1 |
| 12 | 0x67762c | 0x67764c | 2 | 2 |
| 13 | 0x677650 | 0x677660 | 1 | 1 |
| 14 | 0x677664 | 0x677668 | 2 | 2 |
| 15 | 0x6776f8 | 0x6776fc | 1 | 2 |
| 16 | 0x677700 | 0x677738 | 1 | 1 |
| 17 | 0x67773c | 0x67775c | 2 | 1 |
| 18 | 0x67766c | 0x677684 | 1 | 2 |
| 19 | 0x677688 | 0x6776c0 | 1 | 1 |
| 20 | 0x6776c4 | 0x6776f4 | 2 | 1 |
| 21 | 0x677760 | 0x677768 | 2 | 2 |
| 22 | 0x67776c | 0x677780 | 2 | 1 |
| 23 | 0x677784 | 0x677788 | 2 | 2 |
| 24 | 0x677820 | 0x677824 | 1 | 2 |
| 25 | 0x677828 | 0x677860 | 1 | 1 |
| 26 | 0x677864 | 0x677884 | 2 | 1 |
| 27 | 0x67778c | 0x6777a4 | 1 | 2 |
| 28 | 0x6777a8 | 0x6777e0 | 1 | 1 |
| 29 | 0x6777e4 | 0x677808 | 2 | 2 |
| 30 | 0x67780c | 0x67781c | 1 | 1 |
| 31 | 0x677888 | 0x677890 | 3 | 2 |
| 32 | 0x677894 | 0x6778ac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x677574\n0x6775df"]
    BB1["Block 1\n0x6775e0\n0x67762b"]
    BB2["Block 2\n0x67762c\n0x67764f"]
    BB3["Block 3\n0x677650\n0x677663"]
    BB4["Block 4\n0x677664\n0x67766b"]
    BB5["Block 5\n0x67766c\n0x677687"]
    BB6["Block 6\n0x677688\n0x6776c3"]
    BB7["Block 7\n0x6776c4\n0x6776f7"]
    BB8["Block 8\n0x6776f8\n0x6776ff"]
    BB9["Block 9\n0x677700\n0x67773b"]
    BB10["Block 10\n0x67773c\n0x67775f"]
    BB11["Block 11\n0x677760\n0x67776b"]
    BB12["Block 12\n0x67776c\n0x677783"]
    BB13["Block 13\n0x677784\n0x67778b"]
    BB14["Block 14\n0x67778c\n0x6777a7"]
    BB15["Block 15\n0x6777a8\n0x6777e3"]
    BB16["Block 16\n0x6777e4\n0x67780b"]
    BB17["Block 17\n0x67780c\n0x67781f"]
    BB18["Block 18\n0x677820\n0x677827"]
    BB19["Block 19\n0x677828\n0x677863"]
    BB20["Block 20\n0x677864\n0x677887"]
    BB21["Block 21\n0x677888\n0x677893"]
    BB22["Block 22\n0x677894\n0x6778af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB4
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB13
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x677574 | 0x6775df | 27 |
| 1 | 0x6775e0 | 0x67762b | 19 |
| 2 | 0x67762c | 0x67764f | 9 |
| 3 | 0x677650 | 0x677663 | 5 |
| 4 | 0x677664 | 0x67766b | 2 |
| 5 | 0x67766c | 0x677687 | 7 |
| 6 | 0x677688 | 0x6776c3 | 15 |
| 7 | 0x6776c4 | 0x6776f7 | 13 |
| 8 | 0x6776f8 | 0x6776ff | 2 |
| 9 | 0x677700 | 0x67773b | 15 |
| 10 | 0x67773c | 0x67775f | 9 |
| 11 | 0x677760 | 0x67776b | 3 |
| 12 | 0x67776c | 0x677783 | 6 |
| 13 | 0x677784 | 0x67778b | 2 |
| 14 | 0x67778c | 0x6777a7 | 7 |
| 15 | 0x6777a8 | 0x6777e3 | 15 |
| 16 | 0x6777e4 | 0x67780b | 10 |
| 17 | 0x67780c | 0x67781f | 5 |
| 18 | 0x677820 | 0x677827 | 2 |
| 19 | 0x677828 | 0x677863 | 15 |
| 20 | 0x677864 | 0x677887 | 9 |
| 21 | 0x677888 | 0x677893 | 3 |
| 22 | 0x677894 | 0x6778af | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 18 |
| 18 | 19 |
| 18 | 20 |
| 14 | 21 |
| 12 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 23 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 23 | 31 |
| 31 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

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
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    SavePedTasks_caller["SavePedTasks"]
    SavePedTasks_caller --> Save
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
| `SavePedTasks` | `CPools` | `0x67aedc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67760c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67761c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x677624` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x677630` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x677640` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x677648` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x677678` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6776a4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6776b4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6776bc` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6776c8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6776d8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6776e0` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6776f0` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67771c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67772c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x677734` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x677740` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x677754` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67775c` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x677798` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6777c4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6777d4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6777dc` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6777e8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6777f8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x677800` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x677818` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x677844` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x677854` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67785c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x677868` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67787c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x677884` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c008` | — | — | INDIRECTION | No | Yes |
| `0x8df210` | — | — | DATA | No | Yes |
| `0x67b0a4` | CPools::SavePedTasks | CPools | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CPedIntelligence::Save | CPedIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

