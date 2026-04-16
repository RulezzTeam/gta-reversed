# Function: `Load`

> **Qualified Name:** `CPedIntelligence::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6778b0` |
| **Signature** | `void Load(CPedIntelligence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x6778b0` .. `0x677a3b` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:1075
DWARF DIE: ce2299
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Load(CPedIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6778b0
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void Load(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: CreateTask @ 0x677a3c | CTask
 * CALLEE: GetPedRef @ 0x319db0 | CPools
 * CALLEE: GivePedScriptedTask @ 0x31a0d0 | CRunningScript
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:1075
   DWARF DIE: ce2299
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Load(CPedIntelligence * this) */

void __thiscall CPedIntelligence::Load(CPedIntelligence *this)

{
  bool bVar1;
  int32 iPedID;
  CTask *pCVar2;
  int iVar3;
  int local_38;
  int local_34;
  
                    /* Unresolved local var: int saveTasks@[???] */
  bVar1 = UseDataFence;
  if (UseDataFence) {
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
  if (local_34 != 0) {
    iVar3 = 0;
LAB_0067792c:
    do {
      bVar1 = UseDataFence;
      if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
        UseDataFence = false;
        CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,2);
      }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
      UseDataFence = bVar1;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,4);
      if (local_38 != -1) {
        pCVar2 = CTask::CreateTask();
        CPools::GetPedRef(loadingPed);
        if (pCVar2 != (CTask *)0x0) {
          if (iVar3 == 3) {
                    /* Begin: lexical_block_2
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: int taskType@[???]
                       Begin: lexical_block_2_0_0 - Disjoint
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: int IndexNo@[???]
                       Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
            CTaskManager::SetTask(&this->m_taskManager,pCVar2,3,false);
            iVar3 = 4;
            goto LAB_0067792c;
          }
          if (iVar3 == 4) {
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
            CTaskManager::SetTask(&this->m_taskManager,pCVar2,4,false);
            break;
          }
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 5);
  }
  iVar3 = 0x10;
  do {
                    /* Begin: lexical_block_3
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_3_0
                       Unresolved local var: int eventType@[???] */
    bVar1 = UseDataFence;
    if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
      UseDataFence = false;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar1;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,4);
    if (local_38 == 0x20) {
                    /* Begin: lexical_block_3_0_2
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: int IndexNo@[???] */
      pCVar2 = CTask::CreateTask();
      iPedID = CPools::GetPedRef(loadingPed);
      CRunningScript::GivePedScriptedTask(missionScript,iPedID,pCVar2,0x5cb);
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6778b0` | **COPY** | `(unique, 0x100000c8, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x6778d4` | **CBRANCH** | `` | `(ram, 0x6778ec, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6778d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6778e0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x6778e4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x6778e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6778e4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6778e4` | **INDIRECT** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6778e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6778e4` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6778ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6778ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6778ec` | **MULTIEQUAL** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (ram, 0xd885f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6778ec` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6778ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6778f4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 16 | `0x6778f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6778f4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6778f4` | **INDIRECT** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6778f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000cb, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6778f4` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6778f4` | **COPY** | `(unique, 0x100000cb, 1)` | `(unique, 0x100000c8, 1)` | Direct copy/assignment of a value |
| 22 | `0x6778fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x6778fc` | **CBRANCH** | `` | `(ram, 0x6779ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x677908` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x67790c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x677910` | **BRANCH** | `` | `(ram, 0x67792c, 1)` | Unconditional jump to target address |
| 27 | `0x677924` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 28 | `0x677924` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x677924` | **INDIRECT** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x677924` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x677924` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x677928` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 33 | `0x67792c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x67792c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x67792c` | **MULTIEQUAL** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (ram, 0xd885f8, 8), (ram, 0xd885f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x67792c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x67792c` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x67792c` | **COPY** | `(unique, 0x100000c9, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 39 | `0x677930` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x677930` | **CBRANCH** | `` | `(ram, 0x677948, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x677934` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x67793c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x677940` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 44 | `0x677940` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x677940` | **INDIRECT** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x677940` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x677940` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x677948` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x677948` | **MULTIEQUAL** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (ram, 0xd885f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x677948` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x677948` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x677950` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 53 | `0x677950` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x677950` | **INDIRECT** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x677950` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000cc, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x677950` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x677950` | **COPY** | `(unique, 0x100000cc, 1)` | `(unique, 0x100000c9, 1)` | Direct copy/assignment of a value |
| 58 | `0x677958` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 59 | `0x67795c` | **CBRANCH** | `` | `(ram, 0x677988, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x677960` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x677a3c, 8)` | Direct function call |
| 61 | `0x677960` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x677960` | **INDIRECT** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x677960` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x677960` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x677970` | **CALL** | `` | `(ram, 0x319db0, 8), (ram, 0xd885f8, 8)` | Direct function call |
| 66 | `0x677970` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x677970` | **INDIRECT** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x677970` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x677970` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x677974` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x677974` | **CBRANCH** | `` | `(ram, 0x677988, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x677978` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 73 | `0x67797c` | **CBRANCH** | `` | `(ram, 0x677914, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x677980` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 75 | `0x677984` | **CBRANCH** | `` | `(ram, 0x677998, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x677988` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 77 | `0x677988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x677988` | **MULTIEQUAL** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (ram, 0xd885f8, 8), (ram, 0xd885f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x677988` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x677988` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x67798c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 82 | `0x677990` | **CBRANCH** | `` | `(ram, 0x67792c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6779a8` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 84 | `0x6779a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6779a8` | **INDIRECT** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6779a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6779a8` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6779ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6779ac` | **MULTIEQUAL** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (ram, 0xd885f8, 8), (ram, 0xd885f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6779ac` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6779ac` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x6779bc` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 93 | `0x6779c0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6779c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x6779c0` | **MULTIEQUAL** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (ram, 0xd885f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6779c0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6779c0` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6779c0` | **COPY** | `(unique, 0x100000ca, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 99 | `0x6779c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 100 | `0x6779c4` | **CBRANCH** | `` | `(ram, 0x6779dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6779c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6779d0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 103 | `0x6779d4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 104 | `0x6779d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6779d4` | **INDIRECT** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6779d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6779d4` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6779dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6779dc` | **MULTIEQUAL** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (ram, 0xd885f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6779dc` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6779dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6779e4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 113 | `0x6779e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6779e4` | **INDIRECT** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6779e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000cd, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6779e4` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6779e4` | **COPY** | `(unique, 0x100000cd, 1)` | `(unique, 0x100000ca, 1)` | Direct copy/assignment of a value |
| 118 | `0x6779ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 119 | `0x6779f0` | **CBRANCH** | `` | `(ram, 0x677a20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x6779f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x677a3c, 8)` | Direct function call |
| 121 | `0x6779f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6779f4` | **INDIRECT** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6779f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6779f4` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x677a04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319db0, 8), (ram, 0xd885f8, 8)` | Direct function call |
| 126 | `0x677a04` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x677a04` | **INDIRECT** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x677a04` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x677a04` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x677a1c` | **CALL** | `` | `(ram, 0x31a0d0, 8), (ram, 0xd88618, 8), (register, 0x4000, 4), (regis...` | Direct function call |
| 131 | `0x677a1c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x677a1c` | **INDIRECT** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x677a1c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x677a1c` | **INDIRECT** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x677a20` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 136 | `0x677a20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x677a20` | **MULTIEQUAL** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8), (ram, 0xd885f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x677a20` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x677a20` | **MULTIEQUAL** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8), (ram, 0xd88618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x677a24` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 141 | `0x677a24` | **CBRANCH** | `` | `(ram, 0x6779c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 142 | `0x677a38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 143 | `0x677a38` | **COPY** | `(ram, 0xd885f8, 8)` | `(ram, 0xd885f8, 8)` | Direct copy/assignment of a value |
| 144 | `0x677a38` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 145 | `0x677a38` | **COPY** | `(ram, 0xd88618, 8)` | `(ram, 0xd88618, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 848 | 868 | 20 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 848 | 868 | 20 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 849 | 868 | 19 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 67 | 849 | 782 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 163 | 788 | 625 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 250 | 804 | 554 |
| iVar3 | (register, 0x40a0, 4) | ? | — | 250 | 804 | 554 |
| iVar3 | (register, 0x40a0, 4) | ? | — | 804 | 805 | 1 |
| iVar3 | (register, 0x40b8, 4) | ? | — | 143 | 788 | 645 |
| iVar3 | (register, 0x40b8, 4) | ? | — | 787 | 788 | 1 |
| iVar3 | (register, 0x40b8, 4) | ? | — | 788 | 789 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 827 | 847 | 20 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 827 | 847 | 20 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 828 | 847 | 19 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 828 | 841 | 13 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 833 | 841 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 829 | 846 | 17 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 829 | 846 | 17 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 830 | 846 | 16 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 122 | 844 | 722 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 831 | 832 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 832 | 844 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 840 | 844 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 834 | 840 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 840 | 843 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 835 | 845 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 835 | 845 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 836 | 845 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 227 | 842 | 615 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 837 | 838 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 838 | 839 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 839 | 842 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 842 | 843 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 129 | 292 | 163 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 235 | 249 | 14 |
| iPedID | (register, 0x4000, 4) | ? | — | 241 | 249 | 8 |
| bVar1 | (unique, 0x100000c8, 1) | ? | — | 1075 | 1078 | 3 |
| bVar1 | (unique, 0x100000c9, 1) | ? | — | 1076 | 1079 | 3 |
| bVar1 | (unique, 0x100000ca, 1) | ? | — | 1077 | 1080 | 3 |
| this | (register, 0x4000, 8) | ? | — | 1070 | 1070 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x6778ec | INDIRECT@0x6778f4 |
| iVar3 | (register, 0x40a0, 4) | 0x6779c0 | INT_ADD@0x677a20 |
| iVar3 | (register, 0x40b8, 4) | 0x67792c | INT_EQUAL@0x677978, INT_EQUAL@0x677980, INT_ADD@0x677988 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x6778ec | INDIRECT@0x6778f4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x67792c | INDIRECT@0x677940, MULTIEQUAL@0x677948 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x677948 | INDIRECT@0x677950 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x677988 | MULTIEQUAL@0x67792c, MULTIEQUAL@0x6779ac |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x6779ac | MULTIEQUAL@0x6779c0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x6779c0 | INDIRECT@0x6779d4, MULTIEQUAL@0x6779dc |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x6779dc | INDIRECT@0x6779e4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x677a20 | MULTIEQUAL@0x6779c0 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 96

## Decompiler AST

Nodes: 313 | Edges: 312

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6778b0 | — |
| block_1 | BlockNode | B1 | 0x6778d8 | — |
| block_2 | BlockNode | B2 | 0x6778ec | — |
| block_3 | BlockNode | B3 | 0x677900 | — |
| block_4 | BlockNode | B4 | 0x67792c | — |
| block_5 | BlockNode | B5 | 0x677934 | — |
| block_6 | BlockNode | B6 | 0x677948 | — |
| block_7 | BlockNode | B7 | 0x677960 | — |
| block_8 | BlockNode | B8 | 0x677978 | — |
| block_9 | BlockNode | B9 | 0x677914 | — |
| block_10 | BlockNode | B10 | 0x677980 | — |
| block_11 | BlockNode | B11 | 0x677998 | — |
| block_12 | BlockNode | B12 | 0x677988 | — |
| block_13 | BlockNode | B13 | 0x6779ac | — |
| block_14 | BlockNode | B14 | 0x6779c0 | — |
| block_15 | BlockNode | B15 | 0x6779c8 | — |
| block_16 | BlockNode | B16 | 0x6779dc | — |
| block_17 | BlockNode | B17 | 0x6779f4 | — |
| block_18 | BlockNode | B18 | 0x677a20 | — |
| block_19 | BlockNode | B19 | 0x677a28 | — |
| stmt_0 | StmtNode | assignment | 0x6778b0 | 0 |
| expr_1 | ExprNode | (unique, 0x100000c8, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x6778d4 | 1 |
| expr_3 | ExprNode | None (ram, 0x6778ec, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6778d8 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6778e0 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6778e4 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6778e4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x32, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6778e4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x32, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6778e4 | 7 |
| expr_15 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (const, 0x32, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6778e4 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6778e4 | 9 |
| expr_19 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0x32, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6778ec | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x6778ec | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x6778ec | 12 |
| expr_25 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (ram, 0xd885f8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6778ec | 13 |
| expr_27 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (ram, 0xd88618, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6778ec | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_30 | StmtNode | call | 0x6778f4 | 15 |
| expr_31 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6778f4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x3f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6778f4 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x3f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6778f4 | 18 |
| expr_37 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (const, 0x3f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6778f4 | 19 |
| expr_39 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000cb, 1), (const, 0x3f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6778f4 | 20 |
| expr_41 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0x3f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6778f4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000cb, 1) (unique, 0x100000c8, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6778fc | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffcc, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6778fc | 23 |
| expr_47 | ExprNode | None (ram, 0x6779ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x677908 | 24 |
| expr_49 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x67790c | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x677910 | 26 |
| expr_53 | ExprNode | None (ram, 0x67792c, 1) | — | — |
| stmt_54 | StmtNode | call | 0x677924 | 27 |
| expr_55 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_56 | StmtNode | assignment | 0x677924 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x124, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x677924 | 29 |
| expr_59 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (const, 0x124, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x677924 | 30 |
| expr_61 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x124, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x677924 | 31 |
| expr_63 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0x124, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x677928 | 32 |
| expr_65 | ExprNode | (register, 0x40b8, 4) (const, 0x4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x67792c | 33 |
| expr_67 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4), (register,... | — | — |
| stmt_68 | StmtNode | assignment | 0x67792c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x67792c | 35 |
| expr_71 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (ram, 0xd885f8, 8), (ram, 0xd885f8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x67792c | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x67792c | 37 |
| expr_75 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (ram, 0xd88618, 8), (ram, 0xd88618, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x67792c | 38 |
| expr_77 | ExprNode | (unique, 0x100000c9, 1) (ram, 0xd88608, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x677930 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x677930 | 40 |
| expr_81 | ExprNode | None (ram, 0x677948, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x677934 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x67793c | 42 |
| expr_85 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | call | 0x677940 | 43 |
| expr_87 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x677940 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x64, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x677940 | 45 |
| expr_91 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (const, 0x64, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x677940 | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x64, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x677940 | 47 |
| expr_95 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0x64, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x677948 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x677948 | 49 |
| expr_99 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (ram, 0xd885f8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x677948 | 50 |
| expr_101 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (ram, 0xd88618, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x677948 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x677950 | 52 |
| expr_105 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x677950 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x71, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x677950 | 54 |
| expr_109 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (const, 0x71, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x677950 | 55 |
| expr_111 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000cc, 1), (const, 0x71, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x677950 | 56 |
| expr_113 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0x71, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x677950 | 57 |
| expr_115 | ExprNode | (unique, 0x100000cc, 1) (unique, 0x100000c9, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x677958 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x67795c | 59 |
| expr_119 | ExprNode | None (ram, 0x677988, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | call | 0x677960 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x677a3c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x677960 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x81, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x677960 | 62 |
| expr_125 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (const, 0x81, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x677960 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x81, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x677960 | 64 |
| expr_129 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0x81, 4) | — | — |
| stmt_130 | StmtNode | call | 0x677970 | 65 |
| expr_131 | ExprNode | None (ram, 0x319db0, 8), (ram, 0xd885f8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x677970 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x87, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x677970 | 67 |
| expr_135 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (const, 0x87, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x677970 | 68 |
| expr_137 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x87, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x677970 | 69 |
| expr_139 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0x87, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x677974 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x677974 | 71 |
| expr_143 | ExprNode | None (ram, 0x677988, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x677978 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 4), (const, 0x3, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x67797c | 73 |
| expr_147 | ExprNode | None (ram, 0x677914, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x677980 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 4), (const, 0x4, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x677984 | 75 |
| expr_151 | ExprNode | None (ram, 0x677998, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x677988 | 76 |
| expr_153 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x677988 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x677988 | 78 |
| expr_157 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (ram, 0xd885f8, 8), (ram, 0xd885f8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x677988 | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x677988 | 80 |
| expr_161 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (ram, 0xd88618, 8), (ram, 0xd88618, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x67798c | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x5, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x677990 | 82 |
| expr_165 | ExprNode | None (ram, 0x67792c, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | call | 0x6779a8 | 83 |
| expr_167 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_168 | StmtNode | assignment | 0x6779a8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x11b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6779a8 | 85 |
| expr_171 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (const, 0x11b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6779a8 | 86 |
| expr_173 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x11b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6779a8 | 87 |
| expr_175 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0x11b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6779ac | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x6779ac | 89 |
| expr_179 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (ram, 0xd885f8, 8), (ram, 0xd885f8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6779ac | 90 |
| expr_181 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6779ac | 91 |
| expr_183 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (ram, 0xd88618, 8), (ram, 0xd88618, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6779bc | 92 |
| expr_185 | ExprNode | (register, 0x40a0, 4) (const, 0x10, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6779c0 | 93 |
| expr_187 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x78c00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6779c0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x6779c0 | 95 |
| expr_191 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (ram, 0xd885f8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6779c0 | 96 |
| expr_193 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6779c0 | 97 |
| expr_195 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (ram, 0xd88618, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6779c0 | 98 |
| expr_197 | ExprNode | (unique, 0x100000ca, 1) (ram, 0xd88608, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6779c4 | 99 |
| expr_199 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x6779c4 | 100 |
| expr_201 | ExprNode | None (ram, 0x6779dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6779c8 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6779d0 | 102 |
| expr_205 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | call | 0x6779d4 | 103 |
| expr_207 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6779d4 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xcd, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6779d4 | 105 |
| expr_211 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (const, 0xcd, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6779d4 | 106 |
| expr_213 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcd, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6779d4 | 107 |
| expr_215 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0xcd, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6779dc | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x6779dc | 109 |
| expr_219 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (ram, 0xd885f8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6779dc | 110 |
| expr_221 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (ram, 0xd88618, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6779dc | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_224 | StmtNode | call | 0x6779e4 | 112 |
| expr_225 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6779e4 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xda, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6779e4 | 114 |
| expr_229 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (const, 0xda, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6779e4 | 115 |
| expr_231 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000cd, 1), (const, 0xda, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6779e4 | 116 |
| expr_233 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0xda, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6779e4 | 117 |
| expr_235 | ExprNode | (unique, 0x100000cd, 1) (unique, 0x100000ca, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6779ec | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc8, 4), (const, 0x20, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x6779f0 | 119 |
| expr_239 | ExprNode | None (ram, 0x677a20, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | call | 0x6779f4 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (ram, 0x677a3c, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6779f4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xeb, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6779f4 | 122 |
| expr_245 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (const, 0xeb, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6779f4 | 123 |
| expr_247 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xeb, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6779f4 | 124 |
| expr_249 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0xeb, 4) | — | — |
| stmt_250 | StmtNode | call | 0x677a04 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 4) (ram, 0x319db0, 8), (ram, 0xd885f8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x677a04 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xf1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x677a04 | 127 |
| expr_255 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (const, 0xf1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x677a04 | 128 |
| expr_257 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x677a04 | 129 |
| expr_259 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0xf1, 4) | — | — |
| stmt_260 | StmtNode | call | 0x677a1c | 130 |
| expr_261 | ExprNode | None (ram, 0x31a0d0, 8), (ram, 0xd88618, 8), (register, 0x4000, 4), (register... | — | — |
| stmt_262 | StmtNode | assignment | 0x677a1c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xf9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x677a1c | 132 |
| expr_265 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (const, 0xf9, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x677a1c | 133 |
| expr_267 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf9, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x677a1c | 134 |
| expr_269 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (const, 0xf9, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x677a20 | 135 |
| expr_271 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x677a20 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x677a20 | 137 |
| expr_275 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8), (ram, 0xd885f8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x677a20 | 138 |
| expr_277 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x677a20 | 139 |
| expr_279 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8), (ram, 0xd88618, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x677a24 | 140 |
| expr_281 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x677a24 | 141 |
| expr_283 | ExprNode | None (ram, 0x6779c0, 1), (unique, 0x31300, 1) | — | — |
| stmt_284 | StmtNode | return | 0x677a38 | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x677a38 | 143 |
| expr_287 | ExprNode | (ram, 0xd885f8, 8) (ram, 0xd885f8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x677a38 | 144 |
| expr_289 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x677a38 | 145 |
| expr_291 | ExprNode | (ram, 0xd88618, 8) (ram, 0xd88618, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6778b0 | (unique, 0x100000c8, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000c8, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x6778d4 | if ((ram, 0xd88608, 1)) goto (ram, 0x6778ec, 1) |  | (ram, 0x6778ec, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x6778d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 3 | 0x6778e0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x6778e4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x6778e4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x32, 4) | inferred |
| 6 | 0x6778e4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x32, 4) | inferred |
| 7 | 0x6778e4 | (ram, 0xd885f8, 8) = indirect((ram, 0xd885f8, 8), (const, 0x32, 4)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (const, 0x32, 4) | inferred |
| 8 | 0x6778e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 9 | 0x6778e4 | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0x32, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0x32, 4) | inferred |
| 10 | 0x6778ec | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 11 | 0x6778ec | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 12 | 0x6778ec | (ram, 0xd885f8, 8) = phi((ram, 0xd885f8, 8), (ram, 0xd885f8, 8)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (ram, 0xd885f8, 8) | inferred |
| 13 | 0x6778ec | (ram, 0xd88618, 8) = phi((ram, 0xd88618, 8), (ram, 0xd88618, 8)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (ram, 0xd88618, 8) | inferred |
| 14 | 0x6778ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 15 | 0x6778f4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 16 | 0x6778f4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x3f, 4) | inferred |
| 17 | 0x6778f4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x3f, 4) | inferred |
| 18 | 0x6778f4 | (ram, 0xd885f8, 8) = indirect((ram, 0xd885f8, 8), (const, 0x3f, 4)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (const, 0x3f, 4) | inferred |
| 19 | 0x6778f4 | (ram, 0xd88608, 1) = indirect((unique, 0x100000cb, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000cb, 1), (const, 0x3f, 4) | inferred |
| 20 | 0x6778f4 | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0x3f, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0x3f, 4) | inferred |
| 21 | 0x6778f4 | (unique, 0x100000cb, 1) = copy((unique, 0x100000c8, 1)) | (unique, 0x100000cb, 1) | (unique, 0x100000c8, 1) | inferred |
| 22 | 0x6778fc | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0x0, 4) | inferred |
| 23 | 0x6778fc | if ((unique, 0x31500, 1)) goto (ram, 0x6779ac, 1) |  | (ram, 0x6779ac, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x677908 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x67790c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 26 | 0x677910 | branch((ram, 0x67792c, 1)) |  | (ram, 0x67792c, 1) | inferred |
| 27 | 0x677924 | (ram, 0x324b30, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (c... | inferred |
| 28 | 0x677924 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x124, 4) | inferred |
| 29 | 0x677924 | (ram, 0xd885f8, 8) = indirect((ram, 0xd885f8, 8), (const, 0x124, 4)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (const, 0x124, 4) | inferred |
| 30 | 0x677924 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x124, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x124, 4) | inferred |
| 31 | 0x677924 | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0x124, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0x124, 4) | inferred |
| 32 | 0x677928 | (register, 0x40b8, 4) = copy((const, 0x4, 4)) | (register, 0x40b8, 4) | (const, 0x4, 4) | inferred |
| 33 | 0x67792c | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4), (register, 0x40b8, 4) | inferred |
| 34 | 0x67792c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 35 | 0x67792c | (ram, 0xd885f8, 8) = phi((ram, 0xd885f8, 8), (ram, 0xd885f8, 8), (ram, 0xd885f8, 8)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (ram, 0xd885f8, 8), (ram, 0xd885f8, 8) | inferred |
| 36 | 0x67792c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 37 | 0x67792c | (ram, 0xd88618, 8) = phi((ram, 0xd88618, 8), (ram, 0xd88618, 8), (ram, 0xd88618, 8)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (ram, 0xd88618, 8), (ram, 0xd88618, 8) | inferred |
| 38 | 0x67792c | (unique, 0x100000c9, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000c9, 1) | (ram, 0xd88608, 1) | inferred |
| 39 | 0x677930 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 40 | 0x677930 | if ((unique, 0x31500, 1)) goto (ram, 0x677948, 1) |  | (ram, 0x677948, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x677934 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 42 | 0x67793c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x677940 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 44 | 0x677940 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x64, 4) | inferred |
| 45 | 0x677940 | (ram, 0xd885f8, 8) = indirect((ram, 0xd885f8, 8), (const, 0x64, 4)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (const, 0x64, 4) | inferred |
| 46 | 0x677940 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x64, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x64, 4) | inferred |
| 47 | 0x677940 | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0x64, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0x64, 4) | inferred |
| 48 | 0x677948 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 49 | 0x677948 | (ram, 0xd885f8, 8) = phi((ram, 0xd885f8, 8), (ram, 0xd885f8, 8)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (ram, 0xd885f8, 8) | inferred |
| 50 | 0x677948 | (ram, 0xd88618, 8) = phi((ram, 0xd88618, 8), (ram, 0xd88618, 8)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (ram, 0xd88618, 8) | inferred |
| 51 | 0x677948 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 52 | 0x677950 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 53 | 0x677950 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x71, 4) | inferred |
| 54 | 0x677950 | (ram, 0xd885f8, 8) = indirect((ram, 0xd885f8, 8), (const, 0x71, 4)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (const, 0x71, 4) | inferred |
| 55 | 0x677950 | (ram, 0xd88608, 1) = indirect((unique, 0x100000cc, 1), (const, 0x71, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000cc, 1), (const, 0x71, 4) | inferred |
| 56 | 0x677950 | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0x71, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0x71, 4) | inferred |
| 57 | 0x677950 | (unique, 0x100000cc, 1) = copy((unique, 0x100000c9, 1)) | (unique, 0x100000cc, 1) | (unique, 0x100000c9, 1) | inferred |
| 58 | 0x677958 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4) | inferred |
| 59 | 0x67795c | if ((register, 0x108, 1)) goto (ram, 0x677988, 1) |  | (ram, 0x677988, 1), (register, 0x108, 1) | inferred |
| 60 | 0x677960 | (register, 0x4000, 8) = (ram, 0x677a3c, 8)() | (register, 0x4000, 8) | (ram, 0x677a3c, 8) | inferred |
| 61 | 0x677960 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x81, 4) | inferred |
| 62 | 0x677960 | (ram, 0xd885f8, 8) = indirect((ram, 0xd885f8, 8), (const, 0x81, 4)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (const, 0x81, 4) | inferred |
| 63 | 0x677960 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x81, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x81, 4) | inferred |
| 64 | 0x677960 | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0x81, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0x81, 4) | inferred |
| 65 | 0x677970 | (ram, 0x319db0, 8)((ram, 0xd885f8, 8)) |  | (ram, 0x319db0, 8), (ram, 0xd885f8, 8) | inferred |
| 66 | 0x677970 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x87, 4) | inferred |
| 67 | 0x677970 | (ram, 0xd885f8, 8) = indirect((ram, 0xd885f8, 8), (const, 0x87, 4)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (const, 0x87, 4) | inferred |
| 68 | 0x677970 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x87, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x87, 4) | inferred |
| 69 | 0x677970 | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0x87, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0x87, 4) | inferred |
| 70 | 0x677974 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x677974 | if ((unique, 0x31600, 1)) goto (ram, 0x677988, 1) |  | (ram, 0x677988, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x677978 | (register, 0x108, 1) = int_equal((register, 0x40b8, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (const, 0x3, 4) | inferred |
| 73 | 0x67797c | if ((register, 0x108, 1)) goto (ram, 0x677914, 1) |  | (ram, 0x677914, 1), (register, 0x108, 1) | inferred |
| 74 | 0x677980 | (register, 0x108, 1) = int_equal((register, 0x40b8, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (const, 0x4, 4) | inferred |
| 75 | 0x677984 | if ((register, 0x108, 1)) goto (ram, 0x677998, 1) |  | (ram, 0x677998, 1), (register, 0x108, 1) | inferred |
| 76 | 0x677988 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 77 | 0x677988 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 78 | 0x677988 | (ram, 0xd885f8, 8) = phi((ram, 0xd885f8, 8), (ram, 0xd885f8, 8), (ram, 0xd885f8, 8)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (ram, 0xd885f8, 8), (ram, 0xd885f8, 8) | inferred |
| 79 | 0x677988 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 80 | 0x677988 | (ram, 0xd88618, 8) = phi((ram, 0xd88618, 8), (ram, 0xd88618, 8), (ram, 0xd88618, 8)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (ram, 0xd88618, 8), (ram, 0xd88618, 8) | inferred |
| 81 | 0x67798c | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x5, 4) | inferred |
| 82 | 0x677990 | if ((register, 0x108, 1)) goto (ram, 0x67792c, 1) |  | (ram, 0x67792c, 1), (register, 0x108, 1) | inferred |
| 83 | 0x6779a8 | (ram, 0x324b30, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x4, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (c... | inferred |
| 84 | 0x6779a8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x11b, 4) | inferred |
| 85 | 0x6779a8 | (ram, 0xd885f8, 8) = indirect((ram, 0xd885f8, 8), (const, 0x11b, 4)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (const, 0x11b, 4) | inferred |
| 86 | 0x6779a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x11b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x11b, 4) | inferred |
| 87 | 0x6779a8 | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0x11b, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0x11b, 4) | inferred |
| 88 | 0x6779ac | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 89 | 0x6779ac | (ram, 0xd885f8, 8) = phi((ram, 0xd885f8, 8), (ram, 0xd885f8, 8), (ram, 0xd885f8, 8)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (ram, 0xd885f8, 8), (ram, 0xd885f8, 8) | inferred |
| 90 | 0x6779ac | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 91 | 0x6779ac | (ram, 0xd88618, 8) = phi((ram, 0xd88618, 8), (ram, 0xd88618, 8), (ram, 0xd88618, 8)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (ram, 0xd88618, 8), (ram, 0xd88618, 8) | inferred |
| 92 | 0x6779bc | (register, 0x40a0, 4) = copy((const, 0x10, 4)) | (register, 0x40a0, 4) | (const, 0x10, 4) | inferred |
| 93 | 0x6779c0 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x78c00, 4) | inferred |
| 94 | 0x6779c0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 95 | 0x6779c0 | (ram, 0xd885f8, 8) = phi((ram, 0xd885f8, 8), (ram, 0xd885f8, 8)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (ram, 0xd885f8, 8) | inferred |
| 96 | 0x6779c0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 97 | 0x6779c0 | (ram, 0xd88618, 8) = phi((ram, 0xd88618, 8), (ram, 0xd88618, 8)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (ram, 0xd88618, 8) | inferred |
| 98 | 0x6779c0 | (unique, 0x100000ca, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000ca, 1) | (ram, 0xd88608, 1) | inferred |
| 99 | 0x6779c4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 100 | 0x6779c4 | if ((unique, 0x31500, 1)) goto (ram, 0x6779dc, 1) |  | (ram, 0x6779dc, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x6779c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 102 | 0x6779d0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 103 | 0x6779d4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 104 | 0x6779d4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xcd, 4) | inferred |
| 105 | 0x6779d4 | (ram, 0xd885f8, 8) = indirect((ram, 0xd885f8, 8), (const, 0xcd, 4)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (const, 0xcd, 4) | inferred |
| 106 | 0x6779d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcd, 4) | inferred |
| 107 | 0x6779d4 | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0xcd, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0xcd, 4) | inferred |
| 108 | 0x6779dc | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 109 | 0x6779dc | (ram, 0xd885f8, 8) = phi((ram, 0xd885f8, 8), (ram, 0xd885f8, 8)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (ram, 0xd885f8, 8) | inferred |
| 110 | 0x6779dc | (ram, 0xd88618, 8) = phi((ram, 0xd88618, 8), (ram, 0xd88618, 8)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (ram, 0xd88618, 8) | inferred |
| 111 | 0x6779dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 112 | 0x6779e4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 113 | 0x6779e4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xda, 4) | inferred |
| 114 | 0x6779e4 | (ram, 0xd885f8, 8) = indirect((ram, 0xd885f8, 8), (const, 0xda, 4)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (const, 0xda, 4) | inferred |
| 115 | 0x6779e4 | (ram, 0xd88608, 1) = indirect((unique, 0x100000cd, 1), (const, 0xda, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000cd, 1), (const, 0xda, 4) | inferred |
| 116 | 0x6779e4 | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0xda, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0xda, 4) | inferred |
| 117 | 0x6779e4 | (unique, 0x100000cd, 1) = copy((unique, 0x100000ca, 1)) | (unique, 0x100000cd, 1) | (unique, 0x100000ca, 1) | inferred |
| 118 | 0x6779ec | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffc8, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc8, 4), (const, 0x20, 4) | inferred |
| 119 | 0x6779f0 | if ((register, 0x108, 1)) goto (ram, 0x677a20, 1) |  | (ram, 0x677a20, 1), (register, 0x108, 1) | inferred |
| 120 | 0x6779f4 | (register, 0x4000, 8) = (ram, 0x677a3c, 8)() | (register, 0x4000, 8) | (ram, 0x677a3c, 8) | inferred |
| 121 | 0x6779f4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xeb, 4) | inferred |
| 122 | 0x6779f4 | (ram, 0xd885f8, 8) = indirect((ram, 0xd885f8, 8), (const, 0xeb, 4)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (const, 0xeb, 4) | inferred |
| 123 | 0x6779f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xeb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xeb, 4) | inferred |
| 124 | 0x6779f4 | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0xeb, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0xeb, 4) | inferred |
| 125 | 0x677a04 | (register, 0x4000, 4) = (ram, 0x319db0, 8)((ram, 0xd885f8, 8)) | (register, 0x4000, 4) | (ram, 0x319db0, 8), (ram, 0xd885f8, 8) | inferred |
| 126 | 0x677a04 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xf1, 4) | inferred |
| 127 | 0x677a04 | (ram, 0xd885f8, 8) = indirect((ram, 0xd885f8, 8), (const, 0xf1, 4)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (const, 0xf1, 4) | inferred |
| 128 | 0x677a04 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf1, 4) | inferred |
| 129 | 0x677a04 | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0xf1, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0xf1, 4) | inferred |
| 130 | 0x677a1c | (ram, 0x31a0d0, 8)((ram, 0xd88618, 8), (register, 0x4000, 4), (register, 0x4000, 8), (const, 0x5cb, 4)) |  | (ram, 0x31a0d0, 8), (ram, 0xd88618, 8), (register, 0x4000, 4), (reg... | inferred |
| 131 | 0x677a1c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xf9, 4) | inferred |
| 132 | 0x677a1c | (ram, 0xd885f8, 8) = indirect((ram, 0xd885f8, 8), (const, 0xf9, 4)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (const, 0xf9, 4) | inferred |
| 133 | 0x677a1c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf9, 4) | inferred |
| 134 | 0x677a1c | (ram, 0xd88618, 8) = indirect((ram, 0xd88618, 8), (const, 0xf9, 4)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (const, 0xf9, 4) | inferred |
| 135 | 0x677a20 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 136 | 0x677a20 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 137 | 0x677a20 | (ram, 0xd885f8, 8) = phi((ram, 0xd885f8, 8), (ram, 0xd885f8, 8)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8), (ram, 0xd885f8, 8) | inferred |
| 138 | 0x677a20 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 139 | 0x677a20 | (ram, 0xd88618, 8) = phi((ram, 0xd88618, 8), (ram, 0xd88618, 8)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8), (ram, 0xd88618, 8) | inferred |
| 140 | 0x677a24 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 141 | 0x677a24 | if ((unique, 0x31300, 1)) goto (ram, 0x6779c0, 1) |  | (ram, 0x6779c0, 1), (unique, 0x31300, 1) | inferred |
| 142 | 0x677a38 | return  |  | (const, 0x0, 8) | inferred |
| 143 | 0x677a38 | (ram, 0xd885f8, 8) = copy((ram, 0xd885f8, 8)) | (ram, 0xd885f8, 8) | (ram, 0xd885f8, 8) | inferred |
| 144 | 0x677a38 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 145 | 0x677a38 | (ram, 0xd88618, 8) = copy((ram, 0xd88618, 8)) | (ram, 0xd88618, 8) | (ram, 0xd88618, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x6778b0\n0x6778d4"]
    BB1["Block 1\n0x6778d8\n0x6778e8"]
    BB2["Block 2\n0x6778ec\n0x6778fc"]
    BB3["Block 3\n0x677900\n0x677910"]
    BB4["Block 4\n0x67792c\n0x677930"]
    BB5["Block 5\n0x677934\n0x677944"]
    BB6["Block 6\n0x677948\n0x67795c"]
    BB7["Block 7\n0x677960\n0x677974"]
    BB8["Block 8\n0x677978\n0x67797c"]
    BB9["Block 9\n0x677914\n0x677928"]
    BB10["Block 10\n0x677980\n0x677984"]
    BB11["Block 11\n0x677998\n0x6779a8"]
    BB12["Block 12\n0x677988\n0x677990"]
    BB13["Block 13\n0x6779ac\n0x6779bc"]
    BB14["Block 14\n0x6779c0\n0x6779c4"]
    BB15["Block 15\n0x6779c8\n0x6779d8"]
    BB16["Block 16\n0x6779dc\n0x6779f0"]
    BB17["Block 17\n0x6779f4\n0x677a1c"]
    BB18["Block 18\n0x677a20\n0x677a24"]
    BB19["Block 19\n0x677a28\n0x677a38"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB4
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB4
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6778b0 | 0x6778d4 | 0 | 2 |
| 1 | 0x6778d8 | 0x6778e8 | 1 | 1 |
| 2 | 0x6778ec | 0x6778fc | 2 | 2 |
| 3 | 0x677900 | 0x677910 | 1 | 1 |
| 4 | 0x67792c | 0x677930 | 3 | 2 |
| 5 | 0x677934 | 0x677944 | 1 | 1 |
| 6 | 0x677948 | 0x67795c | 2 | 2 |
| 7 | 0x677960 | 0x677974 | 1 | 2 |
| 8 | 0x677978 | 0x67797c | 1 | 2 |
| 9 | 0x677914 | 0x677928 | 1 | 1 |
| 10 | 0x677980 | 0x677984 | 1 | 2 |
| 11 | 0x677998 | 0x6779a8 | 1 | 1 |
| 12 | 0x677988 | 0x677990 | 3 | 2 |
| 13 | 0x6779ac | 0x6779bc | 3 | 1 |
| 14 | 0x6779c0 | 0x6779c4 | 2 | 2 |
| 15 | 0x6779c8 | 0x6779d8 | 1 | 1 |
| 16 | 0x6779dc | 0x6779f0 | 2 | 2 |
| 17 | 0x6779f4 | 0x677a1c | 1 | 1 |
| 18 | 0x677a20 | 0x677a24 | 2 | 2 |
| 19 | 0x677a28 | 0x677a38 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6778b0\n0x6778d7"]
    BB1["Block 1\n0x6778d8\n0x6778eb"]
    BB2["Block 2\n0x6778ec\n0x6778ff"]
    BB3["Block 3\n0x677900\n0x677913"]
    BB4["Block 4\n0x677914\n0x67792b"]
    BB5["Block 5\n0x67792c\n0x677933"]
    BB6["Block 6\n0x677934\n0x677947"]
    BB7["Block 7\n0x677948\n0x67795f"]
    BB8["Block 8\n0x677960\n0x677977"]
    BB9["Block 9\n0x677978\n0x67797f"]
    BB10["Block 10\n0x677980\n0x677987"]
    BB11["Block 11\n0x677988\n0x677993"]
    BB12["Block 12\n0x677994\n0x677997"]
    BB13["Block 13\n0x677998\n0x6779ab"]
    BB14["Block 14\n0x6779ac\n0x6779bf"]
    BB15["Block 15\n0x6779c0\n0x6779c7"]
    BB16["Block 16\n0x6779c8\n0x6779db"]
    BB17["Block 17\n0x6779dc\n0x6779f3"]
    BB18["Block 18\n0x6779f4\n0x677a1f"]
    BB19["Block 19\n0x677a20\n0x677a27"]
    BB20["Block 20\n0x677a28\n0x677a3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB4
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB5
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB15
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6778b0 | 0x6778d7 | 10 |
| 1 | 0x6778d8 | 0x6778eb | 5 |
| 2 | 0x6778ec | 0x6778ff | 5 |
| 3 | 0x677900 | 0x677913 | 5 |
| 4 | 0x677914 | 0x67792b | 6 |
| 5 | 0x67792c | 0x677933 | 2 |
| 6 | 0x677934 | 0x677947 | 5 |
| 7 | 0x677948 | 0x67795f | 6 |
| 8 | 0x677960 | 0x677977 | 6 |
| 9 | 0x677978 | 0x67797f | 2 |
| 10 | 0x677980 | 0x677987 | 2 |
| 11 | 0x677988 | 0x677993 | 3 |
| 12 | 0x677994 | 0x677997 | 1 |
| 13 | 0x677998 | 0x6779ab | 5 |
| 14 | 0x6779ac | 0x6779bf | 5 |
| 15 | 0x6779c0 | 0x6779c7 | 2 |
| 16 | 0x6779c8 | 0x6779db | 5 |
| 17 | 0x6779dc | 0x6779f3 | 6 |
| 18 | 0x6779f4 | 0x677a1f | 11 |
| 19 | 0x677a20 | 0x677a27 | 2 |
| 20 | 0x677a28 | 0x677a3b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 6 | 12 |
| 2 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x677a3c, 8) |
| call_arg | callee: (ram, 0x319db0, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x677a3c, 8) |
| call_arg | callee: (ram, 0x319db0, 8) |
| call_arg | callee: (ram, 0x31a0d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    LoadPedTasks_caller["LoadPedTasks"]
    LoadPedTasks_caller --> Load
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    SetTask_callee["SetTask"]
    Load -->|"call"| SetTask_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    CreateTask_callee["CreateTask"]
    Load -->|"call"| CreateTask_callee
    GetPedRef_callee["GetPedRef"]
    Load -->|"call"| GetPedRef_callee
    SetTask_callee["SetTask"]
    Load -->|"call"| SetTask_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    CreateTask_callee["CreateTask"]
    Load -->|"call"| CreateTask_callee
    GetPedRef_callee["GetPedRef"]
    Load -->|"call"| GetPedRef_callee
    GivePedScriptedTask_callee["GivePedScriptedTask"]
    Load -->|"call"| GivePedScriptedTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadPedTasks` | `CPools` | `0x67c03c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6778e4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6778f4` | No | Yes | _LoadDataFromWorkBuffer |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x677924` | No | Yes | SetTask |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x677940` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x677950` | No | Yes | _LoadDataFromWorkBuffer |
| `CreateTask` | `CTask` | `0x677a3c` | `0x677960` | No | No |  |
| `GetPedRef` | `CPools` | `0x319db0` | `0x677970` | No | Yes | GetPedRef |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x6779a8` | No | Yes | SetTask |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6779d4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6779e4` | No | Yes | _LoadDataFromWorkBuffer |
| `CreateTask` | `CTask` | `0x677a3c` | `0x6779f4` | No | No |  |
| `GetPedRef` | `CPools` | `0x319db0` | `0x677a04` | No | Yes | GetPedRef |
| `GivePedScriptedTask` | `CRunningScript` | `0x31a0d0` | `0x677a1c` | No | Yes | GivePedScriptedTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c010` | — | — | INDIRECTION | No | Yes |
| `0x8df240` | — | — | DATA | No | Yes |
| `0x67c0c4` | CPools::LoadPedTasks | CPools | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPedIntelligence::Load | CPedIntelligence | WRITE | Yes | Yes |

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

