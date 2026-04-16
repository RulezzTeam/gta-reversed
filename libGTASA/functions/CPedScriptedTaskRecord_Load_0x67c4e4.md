# Function: `Load`

> **Qualified Name:** `CPedScriptedTaskRecord::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67c4e4` |
| **Signature** | `void Load(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPedScriptedTaskRecord` |
| **Class** | `CPedScriptedTaskRecord` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x67c4e4` .. `0x67c633` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:4473
DWARF DIE: cef1ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67c4e4
 * Qualified namespace: CPedScriptedTaskRecord
 * Class / struct (namespace): CPedScriptedTaskRecord
 * Signature: void Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x330850 | CPedScriptedTaskRecordData
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: CreateTask @ 0x677a3c | CTask
 * CALLEE: CEventScriptCommand @ 0x319b90 | CEventScriptCommand
 * CALLEE: ~CEventScriptCommand @ 0x32bae0 | CEventScriptCommand
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CPedScriptedTaskRecordData * | CPedScriptedTaskRecordData
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:4473
   DWARF DIE: cef1ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedScriptedTaskRecord::Load(void)

{
  bool bVar1;
  CPed *pCVar2;
  CTask *pTask;
  CPedScriptedTaskRecordData *this;
  long lVar3;
  CEventScriptCommand CStack_68;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  
  this = ms_scriptedTasks;
  lVar3 = 0x80;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: int cmdTemp@[???] */
    CPedScriptedTaskRecordData::Flush(this);
    bVar1 = UseDataFence;
    if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
      UseDataFence = false;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar1;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,4);
    bVar1 = UseDataFence;
    if (local_34 != -1) {
                    /* Begin: lexical_block_0_0_2
                       Unresolved local var: int stageTmp@[???]
                       Unresolved local var: int slot@[???]
                       Unresolved local var: int eventType@[???] */
      this->m_iCommandType = local_34;
      if (bVar1 != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
        UseDataFence = false;
        CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,2);
        UseDataFence = bVar1;
      }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,4);
      bVar1 = UseDataFence;
      this->m_iStage = local_38;
      if (bVar1 != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
        UseDataFence = false;
        CGenericGameStorage::_LoadDataFromWorkBuffer(&local_3c,2);
        UseDataFence = bVar1;
      }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_3c,4);
                    /* Begin: inline CPed * GetPoolPed(int slot) */
      if (local_3c == -1) {
        pCVar2 = (CPed *)0x0;
      }
      else {
        pCVar2 = CPools::GetPed(local_3c);
      }
      bVar1 = UseDataFence;
      this->m_pPed = pCVar2;
      if (bVar1 != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
        UseDataFence = false;
        CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,2);
        UseDataFence = bVar1;
      }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,4);
      if (local_40 == 0x20) {
                    /* Begin: lexical_block_0_0_2_7
                       Unresolved local var: CTask * task@[???] */
        pTask = CTask::CreateTask();
        CEventScriptCommand::CEventScriptCommand(&CStack_68,3,pTask,false);
        CEventScriptCommand::~CEventScriptCommand(&CStack_68);
      }
    }
    lVar3 = lVar3 + -1;
    this = this + 1;
  } while (lVar3 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67c500` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xd8c8d8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x67c508` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x80, 8)` | Direct copy/assignment of a value |
| 2 | `0x67c50c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x67c50c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x67c50c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x67c50c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x67c50c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x67c50c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x67c50c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x67c510` | **CALL** | `` | `(ram, 0x330850, 8), (register, 0x4098, 8)` | Direct function call |
| 10 | `0x67c510` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x67c510` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x67c510` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x67c510` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x67c510` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x67c510` | **COPY** | `(unique, 0x1000012f, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 16 | `0x67c518` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x67c518` | **CBRANCH** | `` | `(ram, 0x67c530, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x67c51c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x67c524` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x67c528` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 21 | `0x67c528` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x67c528` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x67c528` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x67c528` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x67c528` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x67c530` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x67c530` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x67c530` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x67c530` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x67c530` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x67c538` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 32 | `0x67c538` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x67c538` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x67c538` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x67c538` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x67c538` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000133, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x67c538` | **COPY** | `(unique, 0x10000130, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 38 | `0x67c538` | **COPY** | `(unique, 0x10000133, 1)` | `(unique, 0x1000012f, 1)` | Direct copy/assignment of a value |
| 39 | `0x67c540` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 40 | `0x67c544` | **CBRANCH** | `` | `(ram, 0x67c614, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x67c54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 42 | `0x67c54c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x67c54c` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x67c550` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000130, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x67c550` | **CBRANCH** | `` | `(ram, 0x67c568, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x67c550` | **COPY** | `(unique, 0x10000138, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 47 | `0x67c554` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x67c55c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 49 | `0x67c560` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 50 | `0x67c560` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x67c560` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x67c560` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x67c560` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x67c560` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x67c564` | **COPY** | `(unique, 0x10000139, 1)` | `(unique, 0x10000130, 1)` | Direct copy/assignment of a value |
| 56 | `0x67c568` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x67c568` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x67c568` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x67c568` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x67c568` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(unique, 0x10000138, 1), (unique, 0x10000139, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x67c568` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x67c570` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 63 | `0x67c570` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x67c570` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x67c570` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x67c570` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x67c570` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x67c570` | **COPY** | `(unique, 0x10000131, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 69 | `0x67c57c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4)` | Store value to memory address |
| 70 | `0x67c57c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x67c57c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x67c580` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000131, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 73 | `0x67c580` | **CBRANCH** | `` | `(ram, 0x67c598, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 74 | `0x67c580` | **COPY** | `(unique, 0x10000136, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 75 | `0x67c584` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x67c58c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x67c590` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 78 | `0x67c590` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x67c590` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x67c590` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x67c590` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x67c590` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x67c594` | **COPY** | `(unique, 0x10000137, 1)` | `(unique, 0x10000131, 1)` | Direct copy/assignment of a value |
| 84 | `0x67c598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x67c598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x67c598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x67c598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x67c598` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(unique, 0x10000136, 1), (unique, 0x10000137, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x67c598` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x67c5a0` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 91 | `0x67c5a0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x67c5a0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x67c5a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x67c5a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x67c5a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x67c5a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 97 | `0x67c5ac` | **CBRANCH** | `` | `(ram, 0x67c5b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x67c5b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (stack, 0xffffffffffffffc4, 4)` | Direct function call |
| 99 | `0x67c5b0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x67c5b0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x67c5b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x67c5b0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x67c5b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x67c5b4` | **BRANCH** | `` | `(ram, 0x67c5bc, 1)` | Unconditional jump to target address |
| 105 | `0x67c5b8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 106 | `0x67c5bc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x67c5bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x67c5bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x67c5bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x67c5bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x67c5bc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x67c5bc` | **COPY** | `(unique, 0x10000132, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 113 | `0x67c5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 114 | `0x67c5c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x67c5c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x67c5c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000132, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 117 | `0x67c5c4` | **CBRANCH** | `` | `(ram, 0x67c5dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 118 | `0x67c5c4` | **COPY** | `(unique, 0x10000134, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 119 | `0x67c5c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x67c5d0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 121 | `0x67c5d4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 122 | `0x67c5d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x67c5d4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x67c5d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x67c5d4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x67c5d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x67c5d8` | **COPY** | `(unique, 0x10000135, 1)` | `(unique, 0x10000132, 1)` | Direct copy/assignment of a value |
| 128 | `0x67c5dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x67c5dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x67c5dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x67c5dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x67c5dc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(unique, 0x10000134, 1), (unique, 0x10000135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x67c5dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x67c5e4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 135 | `0x67c5e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x67c5e4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x67c5e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x67c5e4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x67c5e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x67c5ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 141 | `0x67c5f0` | **CBRANCH** | `` | `(ram, 0x67c614, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x67c5f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x677a3c, 8)` | Direct function call |
| 143 | `0x67c5f4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x67c5f4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x67c5f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x67c5f4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x67c5f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x67c5fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x67c608` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (register,...` | Direct function call |
| 150 | `0x67c608` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x67c608` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x67c608` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x67c608` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x67c608` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x67c60c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x67c610` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 157 | `0x67c610` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x67c610` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x67c610` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x67c610` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x67c610` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x67c614` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 163 | `0x67c614` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x67c614` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x67c614` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x67c614` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x67c614` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x67c618` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x67c61c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 170 | `0x67c61c` | **CBRANCH** | `` | `(ram, 0x67c50c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 171 | `0x67c630` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 172 | `0x67c630` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 742 | 742 | 0 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 724 | 742 | 18 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 724 | 743 | 19 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 725 | 743 | 18 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 726 | 743 | 17 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 726 | 741 | 15 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 727 | 741 | 14 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 728 | 741 | 13 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 728 | 740 | 12 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 729 | 740 | 11 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 730 | 740 | 10 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 125 | 739 | 614 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 731 | 739 | 8 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 732 | 739 | 7 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 732 | 738 | 6 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 733 | 738 | 5 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 733 | 737 | 4 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 734 | 735 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 735 | 736 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 736 | 737 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 737 | 742 | 5 |
| pTask | (register, 0x4000, 8) | ? | — | 184 | 199 | 15 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 722 | 722 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 704 | 722 | 18 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 704 | 723 | 19 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 705 | 723 | 18 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 706 | 723 | 17 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 706 | 721 | 15 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 707 | 721 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 708 | 721 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 708 | 720 | 12 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 709 | 720 | 11 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 710 | 720 | 10 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 710 | 719 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 711 | 719 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 712 | 719 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 712 | 718 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 713 | 718 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 176 | 717 | 541 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 714 | 715 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 715 | 716 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 716 | 717 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 717 | 722 | 5 |
| this | (unique, 0x23700, 8) | ? | — | 670 | 947 | 277 |
| this | (register, 0x4098, 8) | ? | — | 35 | 947 | 912 |
| this | (register, 0x4098, 8) | ? | — | 29 | 670 | 641 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 209 | 671 | 462 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 32 | 671 | 639 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 209 | 671 | 462 |
| bVar1 | (unique, 0x1000012f, 1) | ? | — | 948 | 952 | 4 |
| bVar1 | (unique, 0x10000130, 1) | ? | — | 75 | 958 | 883 |
| bVar1 | (unique, 0x10000131, 1) | ? | — | 100 | 956 | 856 |
| bVar1 | (unique, 0x10000132, 1) | ? | — | 139 | 954 | 815 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 782 | 782 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 764 | 782 | 18 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 764 | 783 | 19 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 765 | 783 | 18 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 766 | 783 | 17 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 64 | 781 | 717 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 767 | 781 | 14 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 768 | 781 | 13 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 768 | 780 | 12 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 769 | 780 | 11 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 770 | 780 | 10 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 770 | 779 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 771 | 779 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 772 | 779 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 772 | 778 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 773 | 778 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 773 | 777 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 774 | 775 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 775 | 776 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 776 | 777 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 777 | 782 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 762 | 762 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 744 | 762 | 18 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 744 | 763 | 19 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 745 | 763 | 18 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 746 | 763 | 17 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 746 | 761 | 15 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 747 | 761 | 14 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 748 | 761 | 13 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 99 | 760 | 661 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 749 | 760 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 750 | 760 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 750 | 759 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 751 | 759 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 752 | 759 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 752 | 758 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 753 | 758 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 753 | 757 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 754 | 755 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 755 | 756 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 756 | 757 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 757 | 762 | 5 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 138 | 567 | 429 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 132 | 567 | 435 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 246 | 567 | 321 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x67c50c | INDIRECT@0x67c510 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x67c530 | INDIRECT@0x67c538 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x67c568 | INDIRECT@0x67c570 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x67c598 | INDIRECT@0x67c5a0 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x67c5bc | INDIRECT@0x67c5d4, MULTIEQUAL@0x67c5dc |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x67c5dc | INDIRECT@0x67c5e4 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x67c614 | MULTIEQUAL@0x67c50c |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x67c50c | INDIRECT@0x67c510 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x67c530 | INDIRECT@0x67c538 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x67c568 | INDIRECT@0x67c570 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x67c598 | INDIRECT@0x67c5a0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x67c5bc | INDIRECT@0x67c5d4, MULTIEQUAL@0x67c5dc |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x67c5dc | INDIRECT@0x67c5e4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x67c614 | MULTIEQUAL@0x67c50c |
| this | (register, 0x4098, 8) | 0x67c50c | CALL@0x67c510, PTRSUB@0x67c54c, PTRSUB@0x67c57c, PTRSUB@0x67c5c0, PTRADD@0x67c618 |
| lVar3 | (register, 0x40a0, 8) | 0x67c50c | INT_ADD@0x67c614 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x67c50c | INDIRECT@0x67c510 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x67c530 | INDIRECT@0x67c538 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x67c568 | INDIRECT@0x67c570 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x67c598 | INDIRECT@0x67c5a0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x67c5bc | INDIRECT@0x67c5d4, MULTIEQUAL@0x67c5dc |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x67c5dc | INDIRECT@0x67c5e4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x67c614 | MULTIEQUAL@0x67c50c |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x67c50c | INDIRECT@0x67c510 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x67c530 | INDIRECT@0x67c538 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x67c568 | INDIRECT@0x67c570 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x67c598 | INDIRECT@0x67c5a0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x67c5bc | INDIRECT@0x67c5d4, MULTIEQUAL@0x67c5dc |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x67c5dc | INDIRECT@0x67c5e4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x67c614 | MULTIEQUAL@0x67c50c |
| pCVar2 | (register, 0x4000, 8) | 0x67c5bc | STORE@0x67c5c0 |

### SSA Def-Use Graph

Nodes: 98 | Edges: 234

## Decompiler AST

Nodes: 364 | Edges: 363

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67c4e4 | — |
| block_1 | BlockNode | B1 | 0x67c50c | — |
| block_2 | BlockNode | B2 | 0x67c51c | — |
| block_3 | BlockNode | B3 | 0x67c530 | — |
| block_4 | BlockNode | B4 | 0x67c548 | — |
| block_5 | BlockNode | B5 | 0x67c554 | — |
| block_6 | BlockNode | B6 | 0x67c568 | — |
| block_7 | BlockNode | B7 | 0x67c584 | — |
| block_8 | BlockNode | B8 | 0x67c598 | — |
| block_9 | BlockNode | B9 | 0x67c5b8 | — |
| block_10 | BlockNode | B10 | 0x67c5b0 | — |
| block_11 | BlockNode | B11 | 0x67c5bc | — |
| block_12 | BlockNode | B12 | 0x67c5c8 | — |
| block_13 | BlockNode | B13 | 0x67c5dc | — |
| block_14 | BlockNode | B14 | 0x67c5f4 | — |
| block_15 | BlockNode | B15 | 0x67c614 | — |
| block_16 | BlockNode | B16 | 0x67c620 | — |
| stmt_0 | StmtNode | assignment | 0x67c500 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xd8c8d8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x67c508 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x67c50c | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x67c50c | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x67c50c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_10 | StmtNode | assignment | 0x67c50c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_12 | StmtNode | assignment | 0x67c50c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_14 | StmtNode | assignment | 0x67c50c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_16 | StmtNode | assignment | 0x67c50c | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_18 | StmtNode | call | 0x67c510 | 9 |
| expr_19 | ExprNode | None (ram, 0x330850, 8), (register, 0x4098, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x67c510 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x23, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x67c510 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x23, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x67c510 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x23, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x67c510 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x23, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x67c510 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x23, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x67c510 | 15 |
| expr_31 | ExprNode | (unique, 0x1000012f, 1) (ram, 0xd88608, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x67c518 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x67c518 | 17 |
| expr_35 | ExprNode | None (ram, 0x67c530, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x67c51c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x67c524 | 19 |
| expr_39 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | call | 0x67c528 | 20 |
| expr_41 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x67c528 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x30, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x67c528 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x30, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x67c528 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x30, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x67c528 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x30, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x67c528 | 25 |
| expr_51 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x30, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x67c530 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x67c530 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x67c530 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x67c530 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x67c530 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_62 | StmtNode | call | 0x67c538 | 31 |
| expr_63 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x67c538 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x37, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x67c538 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x37, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x67c538 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x37, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x67c538 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x37, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x67c538 | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000133, 1), (const, 0x37, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x67c538 | 37 |
| expr_75 | ExprNode | (unique, 0x10000130, 1) (ram, 0xd88608, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x67c538 | 38 |
| expr_77 | ExprNode | (unique, 0x10000133, 1) (unique, 0x1000012f, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x67c540 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x67c544 | 40 |
| expr_81 | ExprNode | None (ram, 0x67c614, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | store | 0x67c54c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cf, 8), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x67c54c | 42 |
| expr_85 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x67c54c | 43 |
| expr_87 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x67c550 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000130, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x67c550 | 45 |
| expr_91 | ExprNode | None (ram, 0x67c568, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x67c550 | 46 |
| expr_93 | ExprNode | (unique, 0x10000138, 1) (ram, 0xd88608, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x67c554 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x67c55c | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | call | 0x67c560 | 49 |
| expr_99 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x67c560 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x54, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x67c560 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x54, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x67c560 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x54, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x67c560 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x54, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x67c560 | 54 |
| expr_109 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x54, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x67c564 | 55 |
| expr_111 | ExprNode | (unique, 0x10000139, 1) (unique, 0x10000130, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x67c568 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x67c568 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x67c568 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x67c568 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x67c568 | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000138, 1), (unique, 0x10000139, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x67c568 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x67c570 | 62 |
| expr_125 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x67c570 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x5b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x67c570 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x5b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x67c570 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x5b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x67c570 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x5b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x67c570 | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x67c570 | 68 |
| expr_137 | ExprNode | (unique, 0x10000131, 1) (ram, 0xd88608, 1) | — | — |
| stmt_138 | StmtNode | store | 0x67c57c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x67c57c | 70 |
| expr_141 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x63, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x67c57c | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x67c580 | 72 |
| expr_145 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000131, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x67c580 | 73 |
| expr_147 | ExprNode | None (ram, 0x67c598, 1), (unique, 0x31500, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x67c580 | 74 |
| expr_149 | ExprNode | (unique, 0x10000136, 1) (ram, 0xd88608, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x67c584 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x67c58c | 76 |
| expr_153 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | call | 0x67c590 | 77 |
| expr_155 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x67c590 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x6d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x67c590 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x6d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x67c590 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x6d, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x67c590 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x6d, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x67c590 | 82 |
| expr_165 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x67c594 | 83 |
| expr_167 | ExprNode | (unique, 0x10000137, 1) (unique, 0x10000131, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x67c598 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x67c598 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x67c598 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x67c598 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x67c598 | 88 |
| expr_177 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000136, 1), (unique, 0x10000137, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x67c598 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_180 | StmtNode | call | 0x67c5a0 | 90 |
| expr_181 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x67c5a0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x74, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x67c5a0 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x74, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x67c5a0 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x74, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x67c5a0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x74, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x67c5a0 | 95 |
| expr_191 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x74, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x67c5a8 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc4, 4), (const, 0xffffffff, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x67c5ac | 97 |
| expr_195 | ExprNode | None (ram, 0x67c5b8, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | call | 0x67c5b0 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x67c5b0 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x84, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x67c5b0 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x84, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x67c5b0 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x84, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x67c5b0 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x84, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x67c5b0 | 103 |
| expr_207 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x84, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x67c5b4 | 104 |
| expr_209 | ExprNode | None (ram, 0x67c5bc, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x67c5b8 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x67c5bc | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x67c5bc | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x67c5bc | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x67c5bc | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x67c5bc | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x67c5bc | 111 |
| expr_223 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x67c5bc | 112 |
| expr_225 | ExprNode | (unique, 0x10000132, 1) (ram, 0xd88608, 1) | — | — |
| stmt_226 | StmtNode | store | 0x67c5c0 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x67c5c0 | 114 |
| expr_229 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x67c5c0 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x67c5c4 | 116 |
| expr_233 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000132, 1), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x67c5c4 | 117 |
| expr_235 | ExprNode | None (ram, 0x67c5dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x67c5c4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000134, 1) (ram, 0xd88608, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x67c5c8 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x67c5d0 | 120 |
| expr_241 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | call | 0x67c5d4 | 121 |
| expr_243 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x67c5d4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x9a, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x67c5d4 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x9a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x67c5d4 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x67c5d4 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x9a, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x67c5d4 | 126 |
| expr_253 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x67c5d8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000135, 1) (unique, 0x10000132, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x67c5dc | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x67c5dc | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x67c5dc | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x67c5dc | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x67c5dc | 132 |
| expr_265 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000134, 1), (unique, 0x10000135, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x67c5dc | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_268 | StmtNode | call | 0x67c5e4 | 134 |
| expr_269 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x67c5e4 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xa7, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x67c5e4 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xa7, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x67c5e4 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa7, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x67c5e4 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xa7, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x67c5e4 | 139 |
| expr_279 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa7, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x67c5ec | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc0, 4), (const, 0x20, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x67c5f0 | 141 |
| expr_283 | ExprNode | None (ram, 0x67c614, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | call | 0x67c5f4 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x677a3c, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x67c5f4 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xb8, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x67c5f4 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xb8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x67c5f4 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x67c5f4 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xb8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x67c5f4 | 147 |
| expr_295 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x67c5fc | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_298 | StmtNode | call | 0x67c608 | 149 |
| expr_299 | ExprNode | None (ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (register, 0x... | — | — |
| stmt_300 | StmtNode | assignment | 0x67c608 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xc7, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x67c608 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xc7, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x67c608 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc7, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x67c608 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xc7, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x67c608 | 154 |
| expr_309 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc7, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x67c60c | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_312 | StmtNode | call | 0x67c610 | 156 |
| expr_313 | ExprNode | None (ram, 0x32bae0, 8), (unique, 0x23700, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x67c610 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xd0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x67c610 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xd0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x67c610 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x67c610 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xd0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x67c610 | 161 |
| expr_323 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x67c614 | 162 |
| expr_325 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x67c614 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x67c614 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x67c614 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x67c614 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x67c614 | 167 |
| expr_335 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x67c618 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x67c61c | 169 |
| expr_339 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x67c61c | 170 |
| expr_341 | ExprNode | None (ram, 0x67c50c, 1), (unique, 0x31400, 1) | — | — |
| stmt_342 | StmtNode | return | 0x67c630 | 171 |
| expr_343 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x67c630 | 172 |
| expr_345 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67c500 | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c8d8, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xd8c8d8, 8) | inferred |
| 1 | 0x67c508 | (register, 0x40a0, 8) = copy((const, 0x80, 8)) | (register, 0x40a0, 8) | (const, 0x80, 8) | inferred |
| 2 | 0x67c50c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x67c50c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 4 | 0x67c50c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 5 | 0x67c50c | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 6 | 0x67c50c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 7 | 0x67c50c | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 8 | 0x67c50c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 9 | 0x67c510 | (ram, 0x330850, 8)((register, 0x4098, 8)) |  | (ram, 0x330850, 8), (register, 0x4098, 8) | inferred |
| 10 | 0x67c510 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x23, 4) | inferred |
| 11 | 0x67c510 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x23, 4) | inferred |
| 12 | 0x67c510 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x23, 4) | inferred |
| 13 | 0x67c510 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x23, 4) | inferred |
| 14 | 0x67c510 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x23, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x23, 4) | inferred |
| 15 | 0x67c510 | (unique, 0x1000012f, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000012f, 1) | (ram, 0xd88608, 1) | inferred |
| 16 | 0x67c518 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 17 | 0x67c518 | if ((unique, 0x31500, 1)) goto (ram, 0x67c530, 1) |  | (ram, 0x67c530, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x67c51c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 19 | 0x67c524 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x67c528 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 21 | 0x67c528 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x30, 4) | inferred |
| 22 | 0x67c528 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x30, 4) | inferred |
| 23 | 0x67c528 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x30, 4) | inferred |
| 24 | 0x67c528 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x30, 4) | inferred |
| 25 | 0x67c528 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x30, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x30, 4) | inferred |
| 26 | 0x67c530 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 27 | 0x67c530 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 28 | 0x67c530 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 29 | 0x67c530 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 30 | 0x67c530 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 31 | 0x67c538 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 32 | 0x67c538 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x37, 4) | inferred |
| 33 | 0x67c538 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x37, 4) | inferred |
| 34 | 0x67c538 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x37, 4) | inferred |
| 35 | 0x67c538 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x37, 4) | inferred |
| 36 | 0x67c538 | (ram, 0xd88608, 1) = indirect((unique, 0x10000133, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000133, 1), (const, 0x37, 4) | inferred |
| 37 | 0x67c538 | (unique, 0x10000130, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000130, 1) | (ram, 0xd88608, 1) | inferred |
| 38 | 0x67c538 | (unique, 0x10000133, 1) = copy((unique, 0x1000012f, 1)) | (unique, 0x10000133, 1) | (unique, 0x1000012f, 1) | inferred |
| 39 | 0x67c540 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4) | inferred |
| 40 | 0x67c544 | if ((register, 0x108, 1)) goto (ram, 0x67c614, 1) |  | (ram, 0x67c614, 1), (register, 0x108, 1) | inferred |
| 41 | 0x67c54c | *((unique, 0x100000cf, 8)) = (stack, 0xffffffffffffffcc, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cf, 8), (stack, 0xfffffffffffff... | exact |
| 42 | 0x67c54c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4a, 4) | inferred |
| 43 | 0x67c54c | (unique, 0x100000cf, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 44 | 0x67c550 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000130, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000130, 1), (const, 0x0, 1) | inferred |
| 45 | 0x67c550 | if ((unique, 0x31500, 1)) goto (ram, 0x67c568, 1) |  | (ram, 0x67c568, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x67c550 | (unique, 0x10000138, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000138, 1) | (ram, 0xd88608, 1) | inferred |
| 47 | 0x67c554 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 48 | 0x67c55c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 49 | 0x67c560 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 50 | 0x67c560 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x54, 4) | inferred |
| 51 | 0x67c560 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x54, 4) | inferred |
| 52 | 0x67c560 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x54, 4) | inferred |
| 53 | 0x67c560 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x54, 4) | inferred |
| 54 | 0x67c560 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x54, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x54, 4) | inferred |
| 55 | 0x67c564 | (unique, 0x10000139, 1) = copy((unique, 0x10000130, 1)) | (unique, 0x10000139, 1) | (unique, 0x10000130, 1) | inferred |
| 56 | 0x67c568 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 57 | 0x67c568 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 58 | 0x67c568 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 59 | 0x67c568 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 60 | 0x67c568 | (ram, 0xd88608, 1) = phi((unique, 0x10000138, 1), (unique, 0x10000139, 1)) | (ram, 0xd88608, 1) | (unique, 0x10000138, 1), (unique, 0x10000139, 1) | inferred |
| 61 | 0x67c568 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 62 | 0x67c570 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 63 | 0x67c570 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x5b, 4) | inferred |
| 64 | 0x67c570 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x5b, 4) | inferred |
| 65 | 0x67c570 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x5b, 4) | inferred |
| 66 | 0x67c570 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x5b, 4) | inferred |
| 67 | 0x67c570 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5b, 4) | inferred |
| 68 | 0x67c570 | (unique, 0x10000131, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000131, 1) | (ram, 0xd88608, 1) | inferred |
| 69 | 0x67c57c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffc8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4) | exact |
| 70 | 0x67c57c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x63, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x63, 4) | inferred |
| 71 | 0x67c57c | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 72 | 0x67c580 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000131, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000131, 1), (const, 0x0, 1) | inferred |
| 73 | 0x67c580 | if ((unique, 0x31500, 1)) goto (ram, 0x67c598, 1) |  | (ram, 0x67c598, 1), (unique, 0x31500, 1) | inferred |
| 74 | 0x67c580 | (unique, 0x10000136, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000136, 1) | (ram, 0xd88608, 1) | inferred |
| 75 | 0x67c584 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 76 | 0x67c58c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x67c590 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 78 | 0x67c590 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x6d, 4) | inferred |
| 79 | 0x67c590 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x6d, 4) | inferred |
| 80 | 0x67c590 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x6d, 4) | inferred |
| 81 | 0x67c590 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x6d, 4) | inferred |
| 82 | 0x67c590 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6d, 4) | inferred |
| 83 | 0x67c594 | (unique, 0x10000137, 1) = copy((unique, 0x10000131, 1)) | (unique, 0x10000137, 1) | (unique, 0x10000131, 1) | inferred |
| 84 | 0x67c598 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 85 | 0x67c598 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 86 | 0x67c598 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 87 | 0x67c598 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 88 | 0x67c598 | (ram, 0xd88608, 1) = phi((unique, 0x10000136, 1), (unique, 0x10000137, 1)) | (ram, 0xd88608, 1) | (unique, 0x10000136, 1), (unique, 0x10000137, 1) | inferred |
| 89 | 0x67c598 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 90 | 0x67c5a0 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 91 | 0x67c5a0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x74, 4) | inferred |
| 92 | 0x67c5a0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x74, 4) | inferred |
| 93 | 0x67c5a0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x74, 4) | inferred |
| 94 | 0x67c5a0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x74, 4) | inferred |
| 95 | 0x67c5a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x74, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x74, 4) | inferred |
| 96 | 0x67c5a8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffc4, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc4, 4), (const, 0xffffffff, 4) | inferred |
| 97 | 0x67c5ac | if ((register, 0x108, 1)) goto (ram, 0x67c5b8, 1) |  | (ram, 0x67c5b8, 1), (register, 0x108, 1) | inferred |
| 98 | 0x67c5b0 | (register, 0x4000, 8) = (ram, 0x31f840, 8)((stack, 0xffffffffffffffc4, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (stack, 0xffffffffffffffc4, 4) | inferred |
| 99 | 0x67c5b0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x84, 4) | inferred |
| 100 | 0x67c5b0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x84, 4) | inferred |
| 101 | 0x67c5b0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x84, 4) | inferred |
| 102 | 0x67c5b0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x84, 4) | inferred |
| 103 | 0x67c5b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x84, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x84, 4) | inferred |
| 104 | 0x67c5b4 | branch((ram, 0x67c5bc, 1)) |  | (ram, 0x67c5bc, 1) | inferred |
| 105 | 0x67c5b8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 106 | 0x67c5bc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x67c5bc | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 108 | 0x67c5bc | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 109 | 0x67c5bc | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 110 | 0x67c5bc | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 111 | 0x67c5bc | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 112 | 0x67c5bc | (unique, 0x10000132, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000132, 1) | (ram, 0xd88608, 1) | inferred |
| 113 | 0x67c5c0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 114 | 0x67c5c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8a, 4) | inferred |
| 115 | 0x67c5c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 116 | 0x67c5c4 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000132, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000132, 1), (const, 0x0, 1) | inferred |
| 117 | 0x67c5c4 | if ((unique, 0x31500, 1)) goto (ram, 0x67c5dc, 1) |  | (ram, 0x67c5dc, 1), (unique, 0x31500, 1) | inferred |
| 118 | 0x67c5c4 | (unique, 0x10000134, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000134, 1) | (ram, 0xd88608, 1) | inferred |
| 119 | 0x67c5c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 120 | 0x67c5d0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 121 | 0x67c5d4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 122 | 0x67c5d4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x9a, 4) | inferred |
| 123 | 0x67c5d4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x9a, 4) | inferred |
| 124 | 0x67c5d4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4) | inferred |
| 125 | 0x67c5d4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x9a, 4) | inferred |
| 126 | 0x67c5d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9a, 4) | inferred |
| 127 | 0x67c5d8 | (unique, 0x10000135, 1) = copy((unique, 0x10000132, 1)) | (unique, 0x10000135, 1) | (unique, 0x10000132, 1) | inferred |
| 128 | 0x67c5dc | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 129 | 0x67c5dc | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 130 | 0x67c5dc | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 131 | 0x67c5dc | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 132 | 0x67c5dc | (ram, 0xd88608, 1) = phi((unique, 0x10000134, 1), (unique, 0x10000135, 1)) | (ram, 0xd88608, 1) | (unique, 0x10000134, 1), (unique, 0x10000135, 1) | inferred |
| 133 | 0x67c5dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 134 | 0x67c5e4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 135 | 0x67c5e4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xa7, 4) | inferred |
| 136 | 0x67c5e4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xa7, 4) | inferred |
| 137 | 0x67c5e4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa7, 4) | inferred |
| 138 | 0x67c5e4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xa7, 4) | inferred |
| 139 | 0x67c5e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa7, 4) | inferred |
| 140 | 0x67c5ec | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffc0, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0x20, 4) | inferred |
| 141 | 0x67c5f0 | if ((register, 0x108, 1)) goto (ram, 0x67c614, 1) |  | (ram, 0x67c614, 1), (register, 0x108, 1) | inferred |
| 142 | 0x67c5f4 | (register, 0x4000, 8) = (ram, 0x677a3c, 8)() | (register, 0x4000, 8) | (ram, 0x677a3c, 8) | inferred |
| 143 | 0x67c5f4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xb8, 4) | inferred |
| 144 | 0x67c5f4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xb8, 4) | inferred |
| 145 | 0x67c5f4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4) | inferred |
| 146 | 0x67c5f4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xb8, 4) | inferred |
| 147 | 0x67c5f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb8, 4) | inferred |
| 148 | 0x67c5fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 149 | 0x67c608 | (ram, 0x319b90, 8)((unique, 0x23700, 8), (const, 0x3, 4), (register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (registe... | inferred |
| 150 | 0x67c608 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xc7, 4) | inferred |
| 151 | 0x67c608 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xc7, 4) | inferred |
| 152 | 0x67c608 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc7, 4) | inferred |
| 153 | 0x67c608 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xc7, 4) | inferred |
| 154 | 0x67c608 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc7, 4) | inferred |
| 155 | 0x67c60c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 156 | 0x67c610 | (ram, 0x32bae0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bae0, 8), (unique, 0x23700, 8) | inferred |
| 157 | 0x67c610 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xd0, 4) | inferred |
| 158 | 0x67c610 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xd0, 4) | inferred |
| 159 | 0x67c610 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd0, 4) | inferred |
| 160 | 0x67c610 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xd0, 4) | inferred |
| 161 | 0x67c610 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd0, 4) | inferred |
| 162 | 0x67c614 | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 163 | 0x67c614 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 164 | 0x67c614 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 165 | 0x67c614 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 166 | 0x67c614 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 167 | 0x67c614 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 168 | 0x67c618 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 169 | 0x67c61c | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 170 | 0x67c61c | if ((unique, 0x31400, 1)) goto (ram, 0x67c50c, 1) |  | (ram, 0x67c50c, 1), (unique, 0x31400, 1) | inferred |
| 171 | 0x67c630 | return  |  | (const, 0x0, 8) | inferred |
| 172 | 0x67c630 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x67c4e4\n0x67c508"]
    BB1["Block 1\n0x67c50c\n0x67c518"]
    BB2["Block 2\n0x67c51c\n0x67c52c"]
    BB3["Block 3\n0x67c530\n0x67c544"]
    BB4["Block 4\n0x67c548\n0x67c550"]
    BB5["Block 5\n0x67c554\n0x67c564"]
    BB6["Block 6\n0x67c568\n0x67c580"]
    BB7["Block 7\n0x67c584\n0x67c594"]
    BB8["Block 8\n0x67c598\n0x67c5ac"]
    BB9["Block 9\n0x67c5b8\n0x67c5b8"]
    BB10["Block 10\n0x67c5b0\n0x67c5b4"]
    BB11["Block 11\n0x67c5bc\n0x67c5c4"]
    BB12["Block 12\n0x67c5c8\n0x67c5d8"]
    BB13["Block 13\n0x67c5dc\n0x67c5f0"]
    BB14["Block 14\n0x67c5f4\n0x67c610"]
    BB15["Block 15\n0x67c614\n0x67c61c"]
    BB16["Block 16\n0x67c620\n0x67c630"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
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
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67c4e4 | 0x67c508 | 0 | 1 |
| 1 | 0x67c50c | 0x67c518 | 2 | 2 |
| 2 | 0x67c51c | 0x67c52c | 1 | 1 |
| 3 | 0x67c530 | 0x67c544 | 2 | 2 |
| 4 | 0x67c548 | 0x67c550 | 1 | 2 |
| 5 | 0x67c554 | 0x67c564 | 1 | 1 |
| 6 | 0x67c568 | 0x67c580 | 2 | 2 |
| 7 | 0x67c584 | 0x67c594 | 1 | 1 |
| 8 | 0x67c598 | 0x67c5ac | 2 | 2 |
| 9 | 0x67c5b8 | 0x67c5b8 | 1 | 1 |
| 10 | 0x67c5b0 | 0x67c5b4 | 1 | 1 |
| 11 | 0x67c5bc | 0x67c5c4 | 2 | 2 |
| 12 | 0x67c5c8 | 0x67c5d8 | 1 | 1 |
| 13 | 0x67c5dc | 0x67c5f0 | 2 | 2 |
| 14 | 0x67c5f4 | 0x67c610 | 1 | 1 |
| 15 | 0x67c614 | 0x67c61c | 3 | 2 |
| 16 | 0x67c620 | 0x67c630 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x67c4e4\n0x67c50b"]
    BB1["Block 1\n0x67c50c\n0x67c51b"]
    BB2["Block 2\n0x67c51c\n0x67c52f"]
    BB3["Block 3\n0x67c530\n0x67c547"]
    BB4["Block 4\n0x67c548\n0x67c553"]
    BB5["Block 5\n0x67c554\n0x67c567"]
    BB6["Block 6\n0x67c568\n0x67c583"]
    BB7["Block 7\n0x67c584\n0x67c597"]
    BB8["Block 8\n0x67c598\n0x67c5af"]
    BB9["Block 9\n0x67c5b0\n0x67c5b7"]
    BB10["Block 10\n0x67c5b8\n0x67c5bb"]
    BB11["Block 11\n0x67c5bc\n0x67c5c7"]
    BB12["Block 12\n0x67c5c8\n0x67c5db"]
    BB13["Block 13\n0x67c5dc\n0x67c5f3"]
    BB14["Block 14\n0x67c5f4\n0x67c613"]
    BB15["Block 15\n0x67c614\n0x67c61f"]
    BB16["Block 16\n0x67c620\n0x67c633"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB1
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67c4e4 | 0x67c50b | 10 |
| 1 | 0x67c50c | 0x67c51b | 4 |
| 2 | 0x67c51c | 0x67c52f | 5 |
| 3 | 0x67c530 | 0x67c547 | 6 |
| 4 | 0x67c548 | 0x67c553 | 3 |
| 5 | 0x67c554 | 0x67c567 | 5 |
| 6 | 0x67c568 | 0x67c583 | 7 |
| 7 | 0x67c584 | 0x67c597 | 5 |
| 8 | 0x67c598 | 0x67c5af | 6 |
| 9 | 0x67c5b0 | 0x67c5b7 | 2 |
| 10 | 0x67c5b8 | 0x67c5bb | 1 |
| 11 | 0x67c5bc | 0x67c5c7 | 3 |
| 12 | 0x67c5c8 | 0x67c5db | 5 |
| 13 | 0x67c5dc | 0x67c5f3 | 6 |
| 14 | 0x67c5f4 | 0x67c613 | 8 |
| 15 | 0x67c614 | 0x67c61f | 3 |
| 16 | 0x67c620 | 0x67c633 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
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
| 3 | 15 |
| 15 | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330850, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| global_write | addr: (unique, 0x100000cf, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31f840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x677a3c, 8) |
| call_arg | callee: (ram, 0x319b90, 8) |
| call_arg | callee: (ram, 0x32bae0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    Flush_callee["Flush"]
    Load -->|"call"| Flush_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    GetPed_callee["GetPed"]
    Load -->|"call"| GetPed_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    CreateTask_callee["CreateTask"]
    Load -->|"call"| CreateTask_callee
    CEventScriptCommand_callee["CEventScriptCommand"]
    Load -->|"call"| CEventScriptCommand_callee
    _CEventScriptCommand_callee["~CEventScriptCommand"]
    Load -->|"call"| _CEventScriptCommand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CPools` | `0x67bd48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `CPedScriptedTaskRecordData` | `0x330850` | `0x67c510` | No | Yes | Flush |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c528` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c538` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c560` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c570` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c590` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c5a0` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x67c5b0` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c5d4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c5e4` | No | Yes | _LoadDataFromWorkBuffer |
| `CreateTask` | `CTask` | `0x677a3c` | `0x67c5f4` | No | No |  |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x67c608` | No | Yes | CEventScriptCommand |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x32bae0` | `0x67c610` | No | Yes | ~CEventScriptCommand |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c0f8` | — | — | INDIRECTION | No | Yes |
| `0x8df6a8` | — | — | DATA | No | Yes |
| `0x67bdac` | CPools::Load | CPools | UNCONDITIONAL_CALL | Yes | Yes |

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

