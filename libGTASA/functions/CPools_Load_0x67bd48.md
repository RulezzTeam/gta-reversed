# Function: `Load`

> **Qualified Name:** `CPools::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67bd48` |
| **Signature** | `bool Load(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CPools` |
| **Class** | `CPools` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x67bd48` .. `0x67be6b` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:1815
DWARF DIE: cee78d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67bd48
 * Qualified namespace: CPools
 * Class / struct (namespace): CPools
 * Signature: bool Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadPedPool @ 0x67be6c | CPools
 * CALLEE: LoadVehiclePool @ 0x679d9c | CPools
 * CALLEE: LoadPedTasks @ 0x67c03c | CPools
 * CALLEE: Load @ 0x67c0f0 | CPedGroups
 * CALLEE: Load @ 0x67c3ac | CDecisionMakerTypes
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: Load @ 0x67c4e4 | CPedScriptedTaskRecord
 * CALLEE: Load @ 0x67c634 | CAudioEngine
 * CALLEE: LoadObjectPool @ 0x67a650 | CPools
 * CALLEE: LoadAfter @ 0x67c7bc | CTheScripts
 * TYPE: bool | bool
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* savegame_overlay.cpp:1815
   DWARF DIE: cee78d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPools::Load(void)

{
  bool bVar1;
  bool bVar2;
  CAudioEngine *this;
  undefined1[4] auStack_28 [4];
  undefined1[4] auStack_24 [4];
  
                    /* Unresolved local var: bool ret@[???] */
  LoadPedPool();
  LoadVehiclePool();
  if (IsMissionSave != false) {
    DoingCheckpointLoad = true;
    LoadPedTasks();
    CPedGroups::Load();
    CDecisionMakerTypes::Load();
                    /* Begin: inline void Load(COnscreenTimer * this)
                       Begin: inline bool
                       LoadDataFromWorkBuffer<COnscreenTimerEntry>(COnscreenTimerEntry * pData,
                       int32 size) */
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CUserDisplay::OnscnTimer,0x40);
                    /* Begin: inline bool
                       LoadDataFromWorkBuffer<COnscreenCounterEntry>(COnscreenCounterEntry * pData,
                       int32 size) */
    CGenericGameStorage::_LoadDataFromWorkBuffer(CUserDisplay::OnscnTimer.CounterEntry,0x110);
    CPedScriptedTaskRecord::Load();
    CAudioEngine::Load(this);
                    /* Begin: inline void LoadSomeStaticSettings(void)
                       Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CCarCtrl::CarDensityMultiplier,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<bool>(bool * pData, int32 size) */
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CCarCtrl::bAllowEmergencyServicesToBeCreated,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CPopulation::PedDensityMultiplier,4);
  }
  bVar2 = LoadObjectPool();
  bVar1 = UseDataFence;
  if (IsMissionSave != false) {
    if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
      UseDataFence = false;
      CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_28,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
    UseDataFence = bVar1;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CPopulation::m_bDontCreateRandomGangMembers,1);
    bVar1 = UseDataFence;
    if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
      UseDataFence = false;
      CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_24,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
    UseDataFence = bVar1;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CPopulation::m_bOnlyCreateRandomGangMembers,1);
    CTheScripts::LoadAfter();
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67bd58` | **CALL** | `` | `(ram, 0x67be6c, 8)` | Direct function call |
| 1 | `0x67bd58` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x67bd58` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x67bd58` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x67bd5c` | **CALL** | `` | `(ram, 0x679d9c, 8)` | Direct function call |
| 5 | `0x67bd5c` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x67bd5c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x67bd5c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x67bd6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd885f5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x67bd6c` | **CBRANCH** | `` | `(ram, 0x67bde4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x67bd7c` | **COPY** | `(ram, 0xd885d8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x67bd80` | **CALL** | `` | `(ram, 0x67c03c, 8)` | Direct function call |
| 12 | `0x67bd80` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x67bd80` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x67bd80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x67bd84` | **CALL** | `` | `(ram, 0x67c0f0, 8)` | Direct function call |
| 16 | `0x67bd84` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x67bd84` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x67bd84` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x67bd88` | **CALL** | `` | `(ram, 0x67c3ac, 8)` | Direct function call |
| 20 | `0x67bd88` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x67bd88` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x67bd88` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x67bd9c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100000be, 8), (const, 0x40, 4)` | Direct function call |
| 24 | `0x67bd9c` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x67bd9c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x67bd9c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x67bd9c` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(const, 0x0, 8), (const, 0xcdc5d0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x67bda8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100000ce, 8), (const, 0x110, 4)` | Direct function call |
| 29 | `0x67bda8` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x67bda8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x67bda8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x67bda8` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0xcdc5d0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x67bda8` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000c6, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x67bdac` | **CALL** | `` | `(ram, 0x67c4e4, 8)` | Direct function call |
| 35 | `0x67bdac` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x67bdac` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x67bdac` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x67bdac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x67bdb0` | **CALL** | `` | `(ram, 0x67c634, 8), (register, 0x4000, 8)` | Direct function call |
| 40 | `0x67bdb0` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x67bdb0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x67bdb0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x67bdc0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100000a6, 8), (const, 0x4, 4)` | Direct function call |
| 44 | `0x67bdc0` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x67bdc0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x67bdc0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x67bdc0` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0x95ebf4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x67bdd0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100000ae, 8), (const, 0x1, 4)` | Direct function call |
| 49 | `0x67bdd0` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x67bdd0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x67bdd0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x67bdd0` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0x95ebfc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x67bde0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100000b6, 8), (const, 0x4, 4)` | Direct function call |
| 54 | `0x67bde0` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x67bde0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x67bde0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x67bde0` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(const, 0x0, 8), (const, 0x98c45c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x67bde4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x67a650, 8)` | Direct function call |
| 59 | `0x67bde4` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x67bde4` | **MULTIEQUAL** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (ram, 0xd885d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x67bde4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x67bde4` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x67bde4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x67bde4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x67bde4` | **COPY** | `(unique, 0x100000fe, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 66 | `0x67bdf0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd885f5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 67 | `0x67bdf0` | **CBRANCH** | `` | `(ram, 0x67be58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x67be00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 69 | `0x67be00` | **CBRANCH** | `` | `(ram, 0x67be18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x67be04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x67be0c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 72 | `0x67be10` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 73 | `0x67be10` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x67be10` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x67be10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x67be18` | **MULTIEQUAL** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (ram, 0xd885d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x67be18` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x67be24` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100000d6, 8), (const, 0x1, 4)` | Direct function call |
| 79 | `0x67be24` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x67be24` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x67be24` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000100, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x67be24` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(const, 0x0, 8), (const, 0xd90ab2, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x67be24` | **COPY** | `(unique, 0x100000ff, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 84 | `0x67be24` | **COPY** | `(unique, 0x10000100, 1)` | `(unique, 0x100000fe, 1)` | Direct copy/assignment of a value |
| 85 | `0x67be2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 86 | `0x67be2c` | **CBRANCH** | `` | `(ram, 0x67be44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 87 | `0x67be30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x67be38` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 89 | `0x67be3c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 90 | `0x67be3c` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x67be3c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x67be3c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x67be44` | **MULTIEQUAL** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (ram, 0xd885d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x67be44` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x67be50` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100000de, 8), (const, 0x1, 4)` | Direct function call |
| 96 | `0x67be50` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x67be50` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x67be50` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000101, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x67be50` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(const, 0x0, 8), (const, 0xd90ab3, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x67be50` | **COPY** | `(unique, 0x10000101, 1)` | `(unique, 0x100000ff, 1)` | Direct copy/assignment of a value |
| 101 | `0x67be54` | **CALL** | `` | `(ram, 0x67c7bc, 8)` | Direct function call |
| 102 | `0x67be54` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x67be54` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x67be54` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x67be58` | **MULTIEQUAL** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (ram, 0xd885d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x67be58` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x67be58` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x67be68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 109 | `0x67be68` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 110 | `0x67be68` | **COPY** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1)` | Direct copy/assignment of a value |
| 111 | `0x67be68` | **COPY** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1)` | Direct copy/assignment of a value |
| 112 | `0x67be68` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x100000fe, 1) | ? | — | 718 | 720 | 2 |
| bVar1 | (unique, 0x100000ff, 1) | ? | — | 719 | 721 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 87 | 361 | 274 |
| this | (register, 0x4000, 8) | ? | — | 67 | 409 | 342 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 236 | Edges: 235

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67bd48 | — |
| block_1 | BlockNode | B1 | 0x67bd70 | — |
| block_2 | BlockNode | B2 | 0x67bde4 | — |
| block_3 | BlockNode | B3 | 0x67bdf4 | — |
| block_4 | BlockNode | B4 | 0x67be04 | — |
| block_5 | BlockNode | B5 | 0x67be18 | — |
| block_6 | BlockNode | B6 | 0x67be30 | — |
| block_7 | BlockNode | B7 | 0x67be44 | — |
| block_8 | BlockNode | B8 | 0x67be58 | — |
| stmt_0 | StmtNode | call | 0x67bd58 | 0 |
| expr_1 | ExprNode | None (ram, 0x67be6c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x67bd58 | 1 |
| expr_3 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (const, 0x17, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x67bd58 | 2 |
| expr_5 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x17, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x67bd58 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x17, 4) | — | — |
| stmt_8 | StmtNode | call | 0x67bd5c | 4 |
| expr_9 | ExprNode | None (ram, 0x679d9c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x67bd5c | 5 |
| expr_11 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (const, 0x19, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x67bd5c | 6 |
| expr_13 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x19, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x67bd5c | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x19, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x67bd6c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd885f5, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x67bd6c | 9 |
| expr_19 | ExprNode | None (ram, 0x67bde4, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x67bd7c | 10 |
| expr_21 | ExprNode | (ram, 0xd885d8, 1) (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | call | 0x67bd80 | 11 |
| expr_23 | ExprNode | None (ram, 0x67c03c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x67bd80 | 12 |
| expr_25 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x67bd80 | 13 |
| expr_27 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x67bd80 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2a, 4) | — | — |
| stmt_30 | StmtNode | call | 0x67bd84 | 15 |
| expr_31 | ExprNode | None (ram, 0x67c0f0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x67bd84 | 16 |
| expr_33 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (const, 0x2c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x67bd84 | 17 |
| expr_35 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x2c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x67bd84 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2c, 4) | — | — |
| stmt_38 | StmtNode | call | 0x67bd88 | 19 |
| expr_39 | ExprNode | None (ram, 0x67c3ac, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x67bd88 | 20 |
| expr_41 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (const, 0x2e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x67bd88 | 21 |
| expr_43 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x2e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x67bd88 | 22 |
| expr_45 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_46 | StmtNode | call | 0x67bd9c | 23 |
| expr_47 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100000be, 8), (const, 0x40, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x67bd9c | 24 |
| expr_49 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (const, 0x35, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x67bd9c | 25 |
| expr_51 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x35, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x67bd9c | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x35, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x67bd9c | 27 |
| expr_55 | ExprNode | (unique, 0x100000be, 8) (const, 0x0, 8), (const, 0xcdc5d0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x67bda8 | 28 |
| expr_57 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100000ce, 8), (const, 0x110, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x67bda8 | 29 |
| expr_59 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (const, 0x3f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x67bda8 | 30 |
| expr_61 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x3f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x67bda8 | 31 |
| expr_63 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x67bda8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000c6, 8) (const, 0x0, 8), (const, 0xcdc5d0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x67bda8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x100000c6, 8), (const, 0x40, 8) | — | — |
| stmt_68 | StmtNode | call | 0x67bdac | 34 |
| expr_69 | ExprNode | None (ram, 0x67c4e4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x67bdac | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x41, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x67bdac | 36 |
| expr_73 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (const, 0x41, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x67bdac | 37 |
| expr_75 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x41, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x67bdac | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x41, 4) | — | — |
| stmt_78 | StmtNode | call | 0x67bdb0 | 39 |
| expr_79 | ExprNode | None (ram, 0x67c634, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x67bdb0 | 40 |
| expr_81 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (const, 0x43, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x67bdb0 | 41 |
| expr_83 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x43, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x67bdb0 | 42 |
| expr_85 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x43, 4) | — | — |
| stmt_86 | StmtNode | call | 0x67bdc0 | 43 |
| expr_87 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100000a6, 8), (const, 0x4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x67bdc0 | 44 |
| expr_89 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (const, 0x49, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x67bdc0 | 45 |
| expr_91 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x49, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x67bdc0 | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x49, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x67bdc0 | 47 |
| expr_95 | ExprNode | (unique, 0x100000a6, 8) (const, 0x0, 8), (const, 0x95ebf4, 8) | — | — |
| stmt_96 | StmtNode | call | 0x67bdd0 | 48 |
| expr_97 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100000ae, 8), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x67bdd0 | 49 |
| expr_99 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (const, 0x4f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x67bdd0 | 50 |
| expr_101 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x4f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x67bdd0 | 51 |
| expr_103 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x67bdd0 | 52 |
| expr_105 | ExprNode | (unique, 0x100000ae, 8) (const, 0x0, 8), (const, 0x95ebfc, 8) | — | — |
| stmt_106 | StmtNode | call | 0x67bde0 | 53 |
| expr_107 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100000b6, 8), (const, 0x4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x67bde0 | 54 |
| expr_109 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (const, 0x55, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x67bde0 | 55 |
| expr_111 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x55, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x67bde0 | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x55, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x67bde0 | 57 |
| expr_115 | ExprNode | (unique, 0x100000b6, 8) (const, 0x0, 8), (const, 0x98c45c, 8) | — | — |
| stmt_116 | StmtNode | call | 0x67bde4 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (ram, 0x67a650, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x67bde4 | 59 |
| expr_119 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (const, 0x57, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x67bde4 | 60 |
| expr_121 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (ram, 0xd885d8, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x67bde4 | 61 |
| expr_123 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x57, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x67bde4 | 62 |
| expr_125 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x67bde4 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x57, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x67bde4 | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x67bde4 | 65 |
| expr_131 | ExprNode | (unique, 0x100000fe, 1) (ram, 0xd88608, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x67bdf0 | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (ram, 0xd885f5, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x67bdf0 | 67 |
| expr_135 | ExprNode | None (ram, 0x67be58, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x67be00 | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x67be00 | 69 |
| expr_139 | ExprNode | None (ram, 0x67be18, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x67be04 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x67be0c | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | call | 0x67be10 | 72 |
| expr_145 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x67be10 | 73 |
| expr_147 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (const, 0x73, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x67be10 | 74 |
| expr_149 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x73, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x67be10 | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x73, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x67be18 | 76 |
| expr_153 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (ram, 0xd885d8, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x67be18 | 77 |
| expr_155 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | — | — |
| stmt_156 | StmtNode | call | 0x67be24 | 78 |
| expr_157 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100000d6, 8), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x67be24 | 79 |
| expr_159 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (const, 0x7c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x67be24 | 80 |
| expr_161 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x7c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x67be24 | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000100, 1), (const, 0x7c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x67be24 | 82 |
| expr_165 | ExprNode | (unique, 0x100000d6, 8) (const, 0x0, 8), (const, 0xd90ab2, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x67be24 | 83 |
| expr_167 | ExprNode | (unique, 0x100000ff, 1) (ram, 0xd88608, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x67be24 | 84 |
| expr_169 | ExprNode | (unique, 0x10000100, 1) (unique, 0x100000fe, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x67be2c | 85 |
| expr_171 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x67be2c | 86 |
| expr_173 | ExprNode | None (ram, 0x67be44, 1), (unique, 0x31500, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x67be30 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x67be38 | 88 |
| expr_177 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | call | 0x67be3c | 89 |
| expr_179 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x67be3c | 90 |
| expr_181 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (const, 0x8f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x67be3c | 91 |
| expr_183 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x8f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x67be3c | 92 |
| expr_185 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x67be44 | 93 |
| expr_187 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (ram, 0xd885d8, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x67be44 | 94 |
| expr_189 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | — | — |
| stmt_190 | StmtNode | call | 0x67be50 | 95 |
| expr_191 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100000de, 8), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x67be50 | 96 |
| expr_193 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (const, 0x98, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x67be50 | 97 |
| expr_195 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x98, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x67be50 | 98 |
| expr_197 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000101, 1), (const, 0x98, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x67be50 | 99 |
| expr_199 | ExprNode | (unique, 0x100000de, 8) (const, 0x0, 8), (const, 0xd90ab3, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x67be50 | 100 |
| expr_201 | ExprNode | (unique, 0x10000101, 1) (unique, 0x100000ff, 1) | — | — |
| stmt_202 | StmtNode | call | 0x67be54 | 101 |
| expr_203 | ExprNode | None (ram, 0x67c7bc, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x67be54 | 102 |
| expr_205 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (const, 0x9a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x67be54 | 103 |
| expr_207 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x9a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x67be54 | 104 |
| expr_209 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x67be58 | 105 |
| expr_211 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (ram, 0xd885d8, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x67be58 | 106 |
| expr_213 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x67be58 | 107 |
| expr_215 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_216 | StmtNode | return | 0x67be68 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x67be68 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x67be68 | 110 |
| expr_221 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x67be68 | 111 |
| expr_223 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x67be68 | 112 |
| expr_225 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67bd58 | (ram, 0x67be6c, 8)() |  | (ram, 0x67be6c, 8) | inferred |
| 1 | 0x67bd58 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0x17, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0x17, 4) | inferred |
| 2 | 0x67bd58 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x17, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x17, 4) | inferred |
| 3 | 0x67bd58 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x17, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x17, 4) | inferred |
| 4 | 0x67bd5c | (ram, 0x679d9c, 8)() |  | (ram, 0x679d9c, 8) | inferred |
| 5 | 0x67bd5c | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0x19, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0x19, 4) | inferred |
| 6 | 0x67bd5c | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x19, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x19, 4) | inferred |
| 7 | 0x67bd5c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x19, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x19, 4) | inferred |
| 8 | 0x67bd6c | (unique, 0x31500, 1) = int_notequal((ram, 0xd885f5, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd885f5, 1), (const, 0x0, 1) | inferred |
| 9 | 0x67bd6c | if ((unique, 0x31500, 1)) goto (ram, 0x67bde4, 1) |  | (ram, 0x67bde4, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x67bd7c | (ram, 0xd885d8, 1) = copy((const, 0x1, 1)) | (ram, 0xd885d8, 1) | (const, 0x1, 1) | inferred |
| 11 | 0x67bd80 | (ram, 0x67c03c, 8)() |  | (ram, 0x67c03c, 8) | inferred |
| 12 | 0x67bd80 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0x2a, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0x2a, 4) | inferred |
| 13 | 0x67bd80 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x2a, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x2a, 4) | inferred |
| 14 | 0x67bd80 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2a, 4) | inferred |
| 15 | 0x67bd84 | (ram, 0x67c0f0, 8)() |  | (ram, 0x67c0f0, 8) | inferred |
| 16 | 0x67bd84 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0x2c, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0x2c, 4) | inferred |
| 17 | 0x67bd84 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x2c, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x2c, 4) | inferred |
| 18 | 0x67bd84 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2c, 4) | inferred |
| 19 | 0x67bd88 | (ram, 0x67c3ac, 8)() |  | (ram, 0x67c3ac, 8) | inferred |
| 20 | 0x67bd88 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0x2e, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0x2e, 4) | inferred |
| 21 | 0x67bd88 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x2e, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x2e, 4) | inferred |
| 22 | 0x67bd88 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 23 | 0x67bd9c | (ram, 0x3232b0, 8)((unique, 0x100000be, 8), (const, 0x40, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100000be, 8), (const, 0x40, 4) | inferred |
| 24 | 0x67bd9c | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0x35, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0x35, 4) | inferred |
| 25 | 0x67bd9c | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x35, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x35, 4) | inferred |
| 26 | 0x67bd9c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x35, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x35, 4) | inferred |
| 27 | 0x67bd9c | (unique, 0x100000be, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc5d0, 8)) | (unique, 0x100000be, 8) | (const, 0x0, 8), (const, 0xcdc5d0, 8) | inferred |
| 28 | 0x67bda8 | (ram, 0x3232b0, 8)((unique, 0x100000ce, 8), (const, 0x110, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100000ce, 8), (const, 0x110, 4) | inferred |
| 29 | 0x67bda8 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0x3f, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0x3f, 4) | inferred |
| 30 | 0x67bda8 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x3f, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x3f, 4) | inferred |
| 31 | 0x67bda8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 32 | 0x67bda8 | (unique, 0x100000c6, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc5d0, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8), (const, 0xcdc5d0, 8) | inferred |
| 33 | 0x67bda8 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x40, 8)) | (unique, 0x100000ce, 8) | (unique, 0x100000c6, 8), (const, 0x40, 8) | inferred |
| 34 | 0x67bdac | (ram, 0x67c4e4, 8)() |  | (ram, 0x67c4e4, 8) | inferred |
| 35 | 0x67bdac | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x41, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x41, 4) | inferred |
| 36 | 0x67bdac | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0x41, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0x41, 4) | inferred |
| 37 | 0x67bdac | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x41, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x41, 4) | inferred |
| 38 | 0x67bdac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x41, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x41, 4) | inferred |
| 39 | 0x67bdb0 | (ram, 0x67c634, 8)((register, 0x4000, 8)) |  | (ram, 0x67c634, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x67bdb0 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0x43, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0x43, 4) | inferred |
| 41 | 0x67bdb0 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x43, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x43, 4) | inferred |
| 42 | 0x67bdb0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x43, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x43, 4) | inferred |
| 43 | 0x67bdc0 | (ram, 0x3232b0, 8)((unique, 0x100000a6, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100000a6, 8), (const, 0x4, 4) | inferred |
| 44 | 0x67bdc0 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0x49, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0x49, 4) | inferred |
| 45 | 0x67bdc0 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x49, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x49, 4) | inferred |
| 46 | 0x67bdc0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x49, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x49, 4) | inferred |
| 47 | 0x67bdc0 | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0x95ebf4, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0x95ebf4, 8) | inferred |
| 48 | 0x67bdd0 | (ram, 0x3232b0, 8)((unique, 0x100000ae, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100000ae, 8), (const, 0x1, 4) | inferred |
| 49 | 0x67bdd0 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0x4f, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0x4f, 4) | inferred |
| 50 | 0x67bdd0 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x4f, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x4f, 4) | inferred |
| 51 | 0x67bdd0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4f, 4) | inferred |
| 52 | 0x67bdd0 | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0x95ebfc, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0x95ebfc, 8) | inferred |
| 53 | 0x67bde0 | (ram, 0x3232b0, 8)((unique, 0x100000b6, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100000b6, 8), (const, 0x4, 4) | inferred |
| 54 | 0x67bde0 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0x55, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0x55, 4) | inferred |
| 55 | 0x67bde0 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x55, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x55, 4) | inferred |
| 56 | 0x67bde0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x55, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x55, 4) | inferred |
| 57 | 0x67bde0 | (unique, 0x100000b6, 8) = ptrsub((const, 0x0, 8), (const, 0x98c45c, 8)) | (unique, 0x100000b6, 8) | (const, 0x0, 8), (const, 0x98c45c, 8) | inferred |
| 58 | 0x67bde4 | (register, 0x4000, 1) = (ram, 0x67a650, 8)() | (register, 0x4000, 1) | (ram, 0x67a650, 8) | inferred |
| 59 | 0x67bde4 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0x57, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0x57, 4) | inferred |
| 60 | 0x67bde4 | (ram, 0xd885d8, 1) = phi((ram, 0xd885d8, 1), (ram, 0xd885d8, 1)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (ram, 0xd885d8, 1) | inferred |
| 61 | 0x67bde4 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x57, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x57, 4) | inferred |
| 62 | 0x67bde4 | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | inferred |
| 63 | 0x67bde4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x57, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x57, 4) | inferred |
| 64 | 0x67bde4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 65 | 0x67bde4 | (unique, 0x100000fe, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000fe, 1) | (ram, 0xd88608, 1) | inferred |
| 66 | 0x67bdf0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd885f5, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd885f5, 1), (const, 0x0, 1) | inferred |
| 67 | 0x67bdf0 | if ((unique, 0x31500, 1)) goto (ram, 0x67be58, 1) |  | (ram, 0x67be58, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x67be00 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 69 | 0x67be00 | if ((unique, 0x31500, 1)) goto (ram, 0x67be18, 1) |  | (ram, 0x67be18, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x67be04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 71 | 0x67be0c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 72 | 0x67be10 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 73 | 0x67be10 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0x73, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0x73, 4) | inferred |
| 74 | 0x67be10 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x73, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x73, 4) | inferred |
| 75 | 0x67be10 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x73, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x73, 4) | inferred |
| 76 | 0x67be18 | (ram, 0xd885d8, 1) = phi((ram, 0xd885d8, 1), (ram, 0xd885d8, 1)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (ram, 0xd885d8, 1) | inferred |
| 77 | 0x67be18 | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | inferred |
| 78 | 0x67be24 | (ram, 0x3232b0, 8)((unique, 0x100000d6, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100000d6, 8), (const, 0x1, 4) | inferred |
| 79 | 0x67be24 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0x7c, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0x7c, 4) | inferred |
| 80 | 0x67be24 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x7c, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x7c, 4) | inferred |
| 81 | 0x67be24 | (ram, 0xd88608, 1) = indirect((unique, 0x10000100, 1), (const, 0x7c, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000100, 1), (const, 0x7c, 4) | inferred |
| 82 | 0x67be24 | (unique, 0x100000d6, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ab2, 8)) | (unique, 0x100000d6, 8) | (const, 0x0, 8), (const, 0xd90ab2, 8) | inferred |
| 83 | 0x67be24 | (unique, 0x100000ff, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000ff, 1) | (ram, 0xd88608, 1) | inferred |
| 84 | 0x67be24 | (unique, 0x10000100, 1) = copy((unique, 0x100000fe, 1)) | (unique, 0x10000100, 1) | (unique, 0x100000fe, 1) | inferred |
| 85 | 0x67be2c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 86 | 0x67be2c | if ((unique, 0x31500, 1)) goto (ram, 0x67be44, 1) |  | (ram, 0x67be44, 1), (unique, 0x31500, 1) | inferred |
| 87 | 0x67be30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 88 | 0x67be38 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 89 | 0x67be3c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 90 | 0x67be3c | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0x8f, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0x8f, 4) | inferred |
| 91 | 0x67be3c | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x8f, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x8f, 4) | inferred |
| 92 | 0x67be3c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8f, 4) | inferred |
| 93 | 0x67be44 | (ram, 0xd885d8, 1) = phi((ram, 0xd885d8, 1), (ram, 0xd885d8, 1)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (ram, 0xd885d8, 1) | inferred |
| 94 | 0x67be44 | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | inferred |
| 95 | 0x67be50 | (ram, 0x3232b0, 8)((unique, 0x100000de, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100000de, 8), (const, 0x1, 4) | inferred |
| 96 | 0x67be50 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0x98, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0x98, 4) | inferred |
| 97 | 0x67be50 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x98, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x98, 4) | inferred |
| 98 | 0x67be50 | (ram, 0xd88608, 1) = indirect((unique, 0x10000101, 1), (const, 0x98, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000101, 1), (const, 0x98, 4) | inferred |
| 99 | 0x67be50 | (unique, 0x100000de, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ab3, 8)) | (unique, 0x100000de, 8) | (const, 0x0, 8), (const, 0xd90ab3, 8) | inferred |
| 100 | 0x67be50 | (unique, 0x10000101, 1) = copy((unique, 0x100000ff, 1)) | (unique, 0x10000101, 1) | (unique, 0x100000ff, 1) | inferred |
| 101 | 0x67be54 | (ram, 0x67c7bc, 8)() |  | (ram, 0x67c7bc, 8) | inferred |
| 102 | 0x67be54 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0x9a, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0x9a, 4) | inferred |
| 103 | 0x67be54 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x9a, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x9a, 4) | inferred |
| 104 | 0x67be54 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9a, 4) | inferred |
| 105 | 0x67be58 | (ram, 0xd885d8, 1) = phi((ram, 0xd885d8, 1), (ram, 0xd885d8, 1)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (ram, 0xd885d8, 1) | inferred |
| 106 | 0x67be58 | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | inferred |
| 107 | 0x67be58 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 108 | 0x67be68 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 109 | 0x67be68 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 110 | 0x67be68 | (ram, 0xd885d8, 1) = copy((ram, 0xd885d8, 1)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1) | inferred |
| 111 | 0x67be68 | (ram, 0xd885f5, 1) = copy((ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1) | inferred |
| 112 | 0x67be68 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x67bd48\n0x67bd6c"]
    BB1["Block 1\n0x67bd70\n0x67bde0"]
    BB2["Block 2\n0x67bde4\n0x67bdf0"]
    BB3["Block 3\n0x67bdf4\n0x67be00"]
    BB4["Block 4\n0x67be04\n0x67be14"]
    BB5["Block 5\n0x67be18\n0x67be2c"]
    BB6["Block 6\n0x67be30\n0x67be40"]
    BB7["Block 7\n0x67be44\n0x67be54"]
    BB8["Block 8\n0x67be58\n0x67be68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67bd48 | 0x67bd6c | 0 | 2 |
| 1 | 0x67bd70 | 0x67bde0 | 1 | 1 |
| 2 | 0x67bde4 | 0x67bdf0 | 2 | 2 |
| 3 | 0x67bdf4 | 0x67be00 | 1 | 2 |
| 4 | 0x67be04 | 0x67be14 | 1 | 1 |
| 5 | 0x67be18 | 0x67be2c | 2 | 2 |
| 6 | 0x67be30 | 0x67be40 | 1 | 1 |
| 7 | 0x67be44 | 0x67be54 | 2 | 1 |
| 8 | 0x67be58 | 0x67be68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x67bd48\n0x67bd6f"]
    BB1["Block 1\n0x67bd70\n0x67bde3"]
    BB2["Block 2\n0x67bde4\n0x67bdf3"]
    BB3["Block 3\n0x67bdf4\n0x67be03"]
    BB4["Block 4\n0x67be04\n0x67be17"]
    BB5["Block 5\n0x67be18\n0x67be2f"]
    BB6["Block 6\n0x67be30\n0x67be43"]
    BB7["Block 7\n0x67be44\n0x67be57"]
    BB8["Block 8\n0x67be58\n0x67be6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67bd48 | 0x67bd6f | 10 |
| 1 | 0x67bd70 | 0x67bde3 | 29 |
| 2 | 0x67bde4 | 0x67bdf3 | 4 |
| 3 | 0x67bdf4 | 0x67be03 | 4 |
| 4 | 0x67be04 | 0x67be17 | 5 |
| 5 | 0x67be18 | 0x67be2f | 6 |
| 6 | 0x67be30 | 0x67be43 | 5 |
| 7 | 0x67be44 | 0x67be57 | 5 |
| 8 | 0x67be58 | 0x67be6b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 2 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x67be6c, 8) |
| call_arg | callee: (ram, 0x679d9c, 8) |
| call_arg | callee: (ram, 0x67c03c, 8) |
| call_arg | callee: (ram, 0x67c0f0, 8) |
| call_arg | callee: (ram, 0x67c3ac, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x67c4e4, 8) |
| call_arg | callee: (ram, 0x67c634, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x67a650, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x67c7bc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    LoadPedPool_callee["LoadPedPool"]
    Load -->|"call"| LoadPedPool_callee
    LoadVehiclePool_callee["LoadVehiclePool"]
    Load -->|"call"| LoadVehiclePool_callee
    LoadPedTasks_callee["LoadPedTasks"]
    Load -->|"call"| LoadPedTasks_callee
    Load_callee["Load"]
    Load -->|"call"| Load_callee
    Load_callee["Load"]
    Load -->|"call"| Load_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    Load_callee["Load"]
    Load -->|"call"| Load_callee
    Load_callee["Load"]
    Load -->|"call"| Load_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    LoadObjectPool_callee["LoadObjectPool"]
    Load -->|"call"| LoadObjectPool_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    LoadAfter_callee["LoadAfter"]
    Load -->|"call"| LoadAfter_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CPools` | `0x329630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadPedPool` | `CPools` | `0x67be6c` | `0x67bd58` | No | No |  |
| `LoadVehiclePool` | `CPools` | `0x679d9c` | `0x67bd5c` | No | No |  |
| `LoadPedTasks` | `CPools` | `0x67c03c` | `0x67bd80` | No | No |  |
| `Load` | `CPedGroups` | `0x67c0f0` | `0x67bd84` | No | No |  |
| `Load` | `CDecisionMakerTypes` | `0x67c3ac` | `0x67bd88` | No | No |  |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67bd9c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67bda8` | No | Yes | _LoadDataFromWorkBuffer |
| `Load` | `CPedScriptedTaskRecord` | `0x67c4e4` | `0x67bdac` | No | No |  |
| `Load` | `CAudioEngine` | `0x67c634` | `0x67bdb0` | No | No |  |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67bdc0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67bdd0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67bde0` | No | Yes | _LoadDataFromWorkBuffer |
| `LoadObjectPool` | `CPools` | `0x67a650` | `0x67bde4` | No | No |  |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67be10` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67be24` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67be3c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67be50` | No | Yes | _LoadDataFromWorkBuffer |
| `LoadAfter` | `CTheScripts` | `0x67c7bc` | `0x67be54` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945bc8` | — | — | DATA | No | Yes |
| `0x32963c` | CPools::Load | CPools | COMPUTED_CALL | Yes | Yes |
| `0x87c0c8` | — | — | INDIRECTION | No | Yes |
| `0x8df5c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPools::Load | CPools | WRITE | Yes | Yes |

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

