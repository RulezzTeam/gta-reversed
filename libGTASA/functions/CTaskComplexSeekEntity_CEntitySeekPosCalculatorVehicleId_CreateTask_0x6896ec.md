# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6896ec` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 109 |
| **Body Range** | `0x6896ec` .. `0x68989f` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:246
DWARF DIE: d04c65
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6896ec
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: GetObject @ 0x328630 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:246
   DWARF DIE: d04c65
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateTask(void)

{
  byte bVar1;
  bool bVar2;
  CPed *this;
  CTaskComplex *this_00;
  int local_28;
  int local_24;
  
                    /* Unresolved local var: int entType@[???]
                       Unresolved local var: CEntity * m_pEntity@[???]
                       Unresolved local var: CTask * task@[???] */
  bVar2 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_24,4);
  bVar2 = UseDataFence;
  if (local_24 == 2) {
                    /* Begin: lexical_block_3
                       Unresolved local var: int slot@[???] */
    if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
      UseDataFence = false;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar2;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
                    /* Begin: inline CVehicle * GetPoolVehicle(int slot) */
    if (local_28 != -1) {
      this = (CPed *)CPools::GetVehicle(local_28);
      goto LAB_00689804;
    }
  }
  else if (local_24 == 4) {
                    /* Begin: lexical_block_4
                       Unresolved local var: int slot@[???] */
    if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
      UseDataFence = false;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar2;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
                    /* Begin: inline CObject * GetPoolObj(int slot)
                       Unresolved local var: CObject * obj@[???] */
    if (local_28 != -1) {
      this = (CPed *)CPools::GetObject(local_28);
      goto LAB_00689804;
    }
  }
  else if (local_24 == 3) {
                    /* Begin: lexical_block_2
                       Unresolved local var: int slot@[???] */
    if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
      UseDataFence = false;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar2;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
                    /* Begin: inline CPed * GetPoolPed(int slot) */
    if (local_28 != -1) {
      this = CPools::GetPed(local_28);
      goto LAB_00689804;
    }
  }
  this = (CPed *)0x0;
LAB_00689804:
  this_00 = CTask::operator_new(0x68);
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_00931a40;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this;
  bVar1 = *(byte *)((long)&this_00[4].super_CTask._vptr_CTask + 4);
  this_00[1].super_CTask.m_pParent = (CTask *)0x3e80000c350;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorVehicleId(CEntitySeekPosCalculatorVehicleId * this)
                        */
  *(byte *)((long)&this_00[4].super_CTask._vptr_CTask + 4) = bVar1 & 0xf0 | 3;
  this_00[3].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0093b628;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[2].m_pSubTask = 0;
  this_00[2].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_00[3].super_CTask._vptr_CTask + 4) = 0;
  *(undefined8 *)((long)&this_00[2].m_pSubTask + 4) = 0;
  *(undefined4 *)&this_00[3].m_pSubTask = 0;
  this_00[2].super_CTask._vptr_CTask = (_func_int **)0x4000000000000000;
  this_00[1].m_pSubTask = (CTask *)0x400000003f800000;
  *(undefined4 *)&this_00[4].super_CTask._vptr_CTask = 6;
  if (this != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this,(CEntity **)(this_00 + 1));
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6896ec` | **COPY** | `(unique, 0x10000273, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x689708` | **CBRANCH** | `` | `(ram, 0x689720, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x68970c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x689714` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x689718` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x689718` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x689718` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x689718` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x689720` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x689720` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x689720` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x689728` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 12 | `0x689728` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x689728` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x689728` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000275, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x689728` | **COPY** | `(unique, 0x10000274, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 16 | `0x689728` | **COPY** | `(unique, 0x10000275, 1)` | `(unique, 0x10000273, 1)` | Direct copy/assignment of a value |
| 17 | `0x689730` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 18 | `0x689734` | **CBRANCH** | `` | `(ram, 0x689784, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x689738` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 20 | `0x68973c` | **CBRANCH** | `` | `(ram, 0x6897c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x689740` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 22 | `0x689744` | **CBRANCH** | `` | `(ram, 0x689800, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x68974c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x68974c` | **CBRANCH** | `` | `(ram, 0x689764, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x689750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x689758` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x68975c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 28 | `0x68975c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x68975c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x689764` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x689764` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x68976c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 33 | `0x68976c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x68976c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000278, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x68976c` | **COPY** | `(unique, 0x10000278, 1)` | `(unique, 0x10000274, 1)` | Direct copy/assignment of a value |
| 36 | `0x689774` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 37 | `0x689778` | **CBRANCH** | `` | `(ram, 0x689800, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x68977c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 39 | `0x68977c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x689780` | **BRANCH** | `` | `(ram, 0x6897f8, 1)` | Unconditional jump to target address |
| 41 | `0x689788` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x689788` | **CBRANCH** | `` | `(ram, 0x6897a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x68978c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x689794` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x689798` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 46 | `0x689798` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x689798` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6897a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6897a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6897a8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 51 | `0x6897a8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6897a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000276, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6897a8` | **COPY** | `(unique, 0x10000276, 1)` | `(unique, 0x10000274, 1)` | Direct copy/assignment of a value |
| 54 | `0x6897b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 55 | `0x6897b4` | **CBRANCH** | `` | `(ram, 0x689800, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6897b8` | **CALL** | `(unique, 0x1000027a, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 57 | `0x6897b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6897b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000027a, 8)` | Type cast without changing bit representation |
| 59 | `0x6897bc` | **BRANCH** | `` | `(ram, 0x6897f8, 1)` | Unconditional jump to target address |
| 60 | `0x6897c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x6897c4` | **CBRANCH** | `` | `(ram, 0x6897dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6897c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6897d0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 64 | `0x6897d4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 65 | `0x6897d4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6897d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6897dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6897dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6897e4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 70 | `0x6897e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6897e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000277, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6897e4` | **COPY** | `(unique, 0x10000277, 1)` | `(unique, 0x10000274, 1)` | Direct copy/assignment of a value |
| 73 | `0x6897ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 74 | `0x6897f0` | **CBRANCH** | `` | `(ram, 0x689800, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x6897f4` | **CALL** | `(unique, 0x10000282, 8)` | `(ram, 0x328630, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 76 | `0x6897f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6897f4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000282, 8)` | Type cast without changing bit representation |
| 78 | `0x689800` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x689800` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x689804` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x689804` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x689808` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 83 | `0x689808` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x689810` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 85 | `0x689810` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x689830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8), (unique, 0x1000028a, 8)` | Store value to memory address |
| 87 | `0x689830` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x689830` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(const, 0x0, 8), (const, 0x931a40, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x689830` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x689830` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x689830` | **CAST** | `(unique, 0x1000028a, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 92 | `0x689834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x10000292, 8)` | Store value to memory address |
| 93 | `0x689834` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x689834` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x689834` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x689834` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x689834` | **CAST** | `(unique, 0x10000292, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 98 | `0x68983c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x68983c` | **PTRADD** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x68983c` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x68983c` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x68983c` | **INT_ADD** | `(unique, 0x100002a2, 8)` | `(unique, 0x1000029a, 8), (const, 0x4, 8)` | Integer addition |
| 103 | `0x68983c` | **CAST** | `(unique, 0x1000029a, 8)` | `(unique, 0x1000021b, 8)` | Type cast without changing bit representation |
| 104 | `0x68983c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a2, 8)` | Type cast without changing bit representation |
| 105 | `0x689840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8)` | Store value to memory address |
| 106 | `0x689840` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x689840` | **PTRADD** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x689840` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x689840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000133, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x68984c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 111 | `0x689850` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 112 | `0x689854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 113 | `0x689854` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x689854` | **PTRADD** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x689854` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x689854` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x689854` | **INT_ADD** | `(unique, 0x100002b2, 8)` | `(unique, 0x100002aa, 8), (const, 0x4, 8)` | Integer addition |
| 118 | `0x689854` | **CAST** | `(unique, 0x100002aa, 8)` | `(unique, 0x10000233, 8)` | Type cast without changing bit representation |
| 119 | `0x689854` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b2, 8)` | Type cast without changing bit representation |
| 120 | `0x689860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002ba, 8)` | Store value to memory address |
| 121 | `0x689860` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x689860` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(const, 0x0, 8), (const, 0x93b628, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x689860` | **PTRADD** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x689860` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x689860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000163, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x689860` | **CAST** | `(unique, 0x100002ba, 8)` | `(unique, 0x100000b3, 8)` | Type cast without changing bit representation |
| 127 | `0x689864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c2, 8), (const, 0x0, 2)` | Store value to memory address |
| 128 | `0x689864` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x689864` | **PTRADD** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x689864` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000173, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x689864` | **CAST** | `(unique, 0x100002c2, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 132 | `0x689868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 133 | `0x689868` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x689868` | **PTRADD** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x689868` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x689868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x68986c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 138 | `0x68986c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x68986c` | **PTRADD** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x68986c` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x68986c` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x68986c` | **INT_ADD** | `(unique, 0x100002d2, 8)` | `(unique, 0x100002ca, 8), (const, 0x4, 8)` | Integer addition |
| 143 | `0x68986c` | **CAST** | `(unique, 0x100002ca, 8)` | `(unique, 0x10000253, 8)` | Type cast without changing bit representation |
| 144 | `0x68986c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002d2, 8)` | Type cast without changing bit representation |
| 145 | `0x689870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 146 | `0x689870` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x689870` | **PTRADD** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x689870` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001b3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x689870` | **INT_ADD** | `(unique, 0x100002e2, 8)` | `(unique, 0x100002da, 8), (const, 0x4, 8)` | Integer addition |
| 150 | `0x689870` | **CAST** | `(unique, 0x100002da, 8)` | `(unique, 0x100001bb, 8)` | Type cast without changing bit representation |
| 151 | `0x689870` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002e2, 8)` | Type cast without changing bit representation |
| 152 | `0x689874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8), (const, 0x0, 4)` | Store value to memory address |
| 153 | `0x689874` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x689874` | **PTRADD** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x689874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x689874` | **CAST** | `(unique, 0x100002ea, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 157 | `0x689878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000263, 8), (const, 0x400000000000000...` | Store value to memory address |
| 158 | `0x689878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8)` | Store value to memory address |
| 159 | `0x689878` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x689878` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x689878` | **PTRADD** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x689878` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001db, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x689878` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x689878` | **PTRADD** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x689878` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x68987c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f2, 8), (const, 0x6, 4)` | Store value to memory address |
| 167 | `0x68987c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x68987c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x68987c` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x68987c` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x68987c` | **CAST** | `(unique, 0x100002f2, 8)` | `(unique, 0x1000026b, 8)` | Type cast without changing bit representation |
| 172 | `0x689880` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 173 | `0x689880` | **CBRANCH** | `` | `(ram, 0x68988c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 174 | `0x689888` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100002fa, 8), (unique, 0x10000302, 8)` | Direct function call |
| 175 | `0x689888` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x689888` | **CAST** | `(unique, 0x100002fa, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 177 | `0x689888` | **CAST** | `(unique, 0x10000302, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 178 | `0x68988c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 179 | `0x68988c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x68989c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000030a, 8)` | Return from current function |
| 181 | `0x68989c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 182 | `0x68989c` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 145 | 1148 | 1003 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 174 | 919 | 745 |
| bVar2 | (unique, 0x10000273, 1) | ? | — | 1163 | 1165 | 2 |
| bVar2 | (unique, 0x10000274, 1) | ? | — | 1164 | 1168 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 929 | 950 | 21 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 929 | 950 | 21 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 930 | 950 | 20 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 930 | 948 | 18 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 937 | 945 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 938 | 945 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 132 | 938 | 806 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 931 | 948 | 17 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 932 | 948 | 16 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 338 | 932 | 594 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 934 | 946 | 12 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 935 | 946 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 290 | 935 | 645 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 951 | 972 | 21 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 951 | 972 | 21 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 952 | 972 | 20 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 63 | 952 | 889 |
| this | (register, 0x4000, 8) | ? | — | 139 | 801 | 662 |
| this | (register, 0x4000, 8) | ? | — | 801 | 1171 | 370 |
| this | (register, 0x4000, 8) | ? | — | 801 | 1170 | 369 |
| this | (register, 0x4098, 8) | ? | — | 222 | 1186 | 964 |
| this | (register, 0x4098, 8) | ? | — | 249 | 801 | 552 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x689720 | INDIRECT@0x689728 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x689764 | INDIRECT@0x68976c |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x6897a0 | INDIRECT@0x6897a8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x6897dc | INDIRECT@0x6897e4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x689720 | INDIRECT@0x689728 |
| this | (register, 0x4098, 8) | 0x689804 | CAST@0x689834, INT_NOTEQUAL@0x689880, CAST@0x689888 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 81

## Decompiler AST

Nodes: 388 | Edges: 387

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6896ec | — |
| block_1 | BlockNode | B1 | 0x68970c | — |
| block_2 | BlockNode | B2 | 0x689720 | — |
| block_3 | BlockNode | B3 | 0x689784 | — |
| block_4 | BlockNode | B4 | 0x68978c | — |
| block_5 | BlockNode | B5 | 0x6897a0 | — |
| block_6 | BlockNode | B6 | 0x6897b8 | — |
| block_7 | BlockNode | B7 | 0x689738 | — |
| block_8 | BlockNode | B8 | 0x6897c0 | — |
| block_9 | BlockNode | B9 | 0x6897c8 | — |
| block_10 | BlockNode | B10 | 0x6897dc | — |
| block_11 | BlockNode | B11 | 0x6897f4 | — |
| block_12 | BlockNode | B12 | 0x689740 | — |
| block_13 | BlockNode | B13 | 0x689748 | — |
| block_14 | BlockNode | B14 | 0x689750 | — |
| block_15 | BlockNode | B15 | 0x689764 | — |
| block_16 | BlockNode | B16 | 0x68977c | — |
| block_17 | BlockNode | B17 | 0x689800 | — |
| block_18 | BlockNode | B18 | 0x689804 | — |
| block_19 | BlockNode | B19 | 0x689884 | — |
| block_20 | BlockNode | B20 | 0x68988c | — |
| stmt_0 | StmtNode | assignment | 0x6896ec | 0 |
| expr_1 | ExprNode | (unique, 0x10000273, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x689708 | 1 |
| expr_3 | ExprNode | None (ram, 0x689720, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x68970c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x689714 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x689718 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x689718 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x689718 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x689718 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x689720 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x689720 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x689720 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_22 | StmtNode | call | 0x689728 | 11 |
| expr_23 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x689728 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x689728 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x689728 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000275, 1), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x689728 | 15 |
| expr_31 | ExprNode | (unique, 0x10000274, 1) (ram, 0xd88608, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x689728 | 16 |
| expr_33 | ExprNode | (unique, 0x10000275, 1) (unique, 0x10000273, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x689730 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x689734 | 18 |
| expr_37 | ExprNode | None (ram, 0x689784, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x689738 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x68973c | 20 |
| expr_41 | ExprNode | None (ram, 0x6897c0, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x689740 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x3, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x689744 | 22 |
| expr_45 | ExprNode | None (ram, 0x689800, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x68974c | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x68974c | 24 |
| expr_49 | ExprNode | None (ram, 0x689764, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x689750 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x689758 | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | call | 0x68975c | 27 |
| expr_55 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x68975c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x68975c | 29 |
| expr_59 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x689764 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x689764 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x68976c | 32 |
| expr_65 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x68976c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x68976c | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000278, 1), (const, 0x7b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x68976c | 35 |
| expr_71 | ExprNode | (unique, 0x10000278, 1) (unique, 0x10000274, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x689774 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x689778 | 37 |
| expr_75 | ExprNode | None (ram, 0x689800, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | call | 0x68977c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x68977c | 39 |
| expr_79 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8b, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x689780 | 40 |
| expr_81 | ExprNode | None (ram, 0x6897f8, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x689788 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x689788 | 42 |
| expr_85 | ExprNode | None (ram, 0x6897a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x68978c | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x689794 | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | call | 0x689798 | 45 |
| expr_91 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x689798 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x13c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x689798 | 47 |
| expr_95 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x13c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6897a0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x6897a0 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x6897a8 | 50 |
| expr_101 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6897a8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x149, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6897a8 | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000276, 1), (const, 0x149, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6897a8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000276, 1) (unique, 0x10000274, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6897b0 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x6897b4 | 55 |
| expr_111 | ExprNode | None (ram, 0x689800, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | call | 0x6897b8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000027a, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6897b8 | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x159, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6897b8 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (unique, 0x1000027a, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x6897bc | 59 |
| expr_119 | ExprNode | None (ram, 0x6897f8, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6897c4 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x6897c4 | 61 |
| expr_123 | ExprNode | None (ram, 0x6897dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6897c8 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6897d0 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | call | 0x6897d4 | 64 |
| expr_129 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6897d4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x10c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6897d4 | 66 |
| expr_133 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x10c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6897dc | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x6897dc | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_138 | StmtNode | call | 0x6897e4 | 69 |
| expr_139 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6897e4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x119, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6897e4 | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000277, 1), (const, 0x119, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6897e4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000277, 1) (unique, 0x10000274, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6897ec | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x6897f0 | 74 |
| expr_149 | ExprNode | None (ram, 0x689800, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | call | 0x6897f4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000282, 8) (ram, 0x328630, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6897f4 | 76 |
| expr_153 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x129, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6897f4 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (unique, 0x10000282, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x689800 | 78 |
| expr_157 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x689800 | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_160 | StmtNode | assignment | 0x689804 | 80 |
| expr_161 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_162 | StmtNode | assignment | 0x689804 | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_164 | StmtNode | call | 0x689808 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x68, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x689808 | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x91, 4) | — | — |
| stmt_168 | StmtNode | call | 0x689810 | 84 |
| expr_169 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x689810 | 85 |
| expr_171 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x94, 4) | — | — |
| stmt_172 | StmtNode | store | 0x689830 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020b, 8), (unique, 0x1000028a, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x689830 | 87 |
| expr_175 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa7, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x689830 | 88 |
| expr_177 | ExprNode | (unique, 0x100000ab, 8) (const, 0x0, 8), (const, 0x931a40, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x689830 | 89 |
| expr_179 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x689830 | 90 |
| expr_181 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x689830 | 91 |
| expr_183 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_184 | StmtNode | store | 0x689834 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x10000292, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x689834 | 93 |
| expr_187 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xaa, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x689834 | 94 |
| expr_189 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x689834 | 95 |
| expr_191 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x689834 | 96 |
| expr_193 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x689834 | 97 |
| expr_195 | ExprNode | (unique, 0x10000292, 8) (register, 0x4098, 8) | — | — |
| stmt_196 | StmtNode | load | 0x68983c | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x68983c | 99 |
| expr_199 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x68983c | 100 |
| expr_201 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x68983c | 101 |
| expr_203 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x68983c | 102 |
| expr_205 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x1000029a, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x68983c | 103 |
| expr_207 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x1000021b, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x68983c | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a2, 8) | — | — |
| stmt_210 | StmtNode | store | 0x689840 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x689840 | 106 |
| expr_213 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x689840 | 107 |
| expr_215 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x689840 | 108 |
| expr_217 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x689840 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000133, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x68984c | 110 |
| expr_221 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x689850 | 111 |
| expr_223 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_224 | StmtNode | store | 0x689854 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x689854 | 113 |
| expr_227 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbb, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x689854 | 114 |
| expr_229 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x689854 | 115 |
| expr_231 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x689854 | 116 |
| expr_233 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x689854 | 117 |
| expr_235 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100002aa, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x689854 | 118 |
| expr_237 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x10000233, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x689854 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002b2, 8) | — | — |
| stmt_240 | StmtNode | store | 0x689860 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002ba, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x689860 | 121 |
| expr_243 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc7, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x689860 | 122 |
| expr_245 | ExprNode | (unique, 0x100000b3, 8) (const, 0x0, 8), (const, 0x93b628, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x689860 | 123 |
| expr_247 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x689860 | 124 |
| expr_249 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x689860 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000163, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x689860 | 126 |
| expr_253 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100000b3, 8) | — | — |
| stmt_254 | StmtNode | store | 0x689864 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c2, 8), (const, 0x0, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x689864 | 128 |
| expr_257 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcb, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x689864 | 129 |
| expr_259 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x689864 | 130 |
| expr_261 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000173, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x689864 | 131 |
| expr_263 | ExprNode | (unique, 0x100002c2, 8) (unique, 0xbe00, 8) | — | — |
| stmt_264 | StmtNode | store | 0x689868 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x689868 | 133 |
| expr_267 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xce, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x689868 | 134 |
| expr_269 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x689868 | 135 |
| expr_271 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x689868 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018b, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | store | 0x68986c | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x68986c | 138 |
| expr_277 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd2, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x68986c | 139 |
| expr_279 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x68986c | 140 |
| expr_281 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x68986c | 141 |
| expr_283 | ExprNode | (unique, 0x10000253, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x68986c | 142 |
| expr_285 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100002ca, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x68986c | 143 |
| expr_287 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x10000253, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x68986c | 144 |
| expr_289 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002d2, 8) | — | — |
| stmt_290 | StmtNode | store | 0x689870 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x689870 | 146 |
| expr_293 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd6, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x689870 | 147 |
| expr_295 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x689870 | 148 |
| expr_297 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001b3, 8), (const, 0x10, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x689870 | 149 |
| expr_299 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100002da, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x689870 | 150 |
| expr_301 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100001bb, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x689870 | 151 |
| expr_303 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002e2, 8) | — | — |
| stmt_304 | StmtNode | store | 0x689874 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ea, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x689874 | 153 |
| expr_307 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd9, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x689874 | 154 |
| expr_309 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x689874 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cb, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x689874 | 156 |
| expr_313 | ExprNode | (unique, 0x100002ea, 8) (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | store | 0x689878 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000263, 8), (const, 0x4000000000000000, 8) | — | — |
| stmt_316 | StmtNode | store | 0x689878 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x689878 | 159 |
| expr_319 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x182, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x689878 | 160 |
| expr_321 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x183, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x689878 | 161 |
| expr_323 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x689878 | 162 |
| expr_325 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001db, 8), (const, 0x10, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x689878 | 163 |
| expr_327 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x689878 | 164 |
| expr_329 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x689878 | 165 |
| expr_331 | ExprNode | (unique, 0x10000263, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | store | 0x68987c | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f2, 8), (const, 0x6, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x68987c | 167 |
| expr_335 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xdd, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x68987c | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x68987c | 169 |
| expr_339 | ExprNode | (unique, 0x10000203, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x68987c | 170 |
| expr_341 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x68987c | 171 |
| expr_343 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x1000026b, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x689880 | 172 |
| expr_345 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x689880 | 173 |
| expr_347 | ExprNode | None (ram, 0x68988c, 1), (unique, 0x31600, 1) | — | — |
| stmt_348 | StmtNode | call | 0x689888 | 174 |
| expr_349 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100002fa, 8), (unique, 0x10000302, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x689888 | 175 |
| expr_351 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe2, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x689888 | 176 |
| expr_353 | ExprNode | (unique, 0x100002fa, 8) (register, 0x4098, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x689888 | 177 |
| expr_355 | ExprNode | (unique, 0x10000302, 8) (register, 0x4008, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x68988c | 178 |
| expr_357 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x68988c | 179 |
| expr_359 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_360 | StmtNode | return | 0x68989c | 180 |
| expr_361 | ExprNode | None (const, 0x0, 8), (unique, 0x1000030a, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x68989c | 181 |
| expr_363 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x68989c | 182 |
| expr_365 | ExprNode | (unique, 0x1000030a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6896ec | (unique, 0x10000273, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000273, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x689708 | if ((ram, 0xd88608, 1)) goto (ram, 0x689720, 1) |  | (ram, 0x689720, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x68970c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 3 | 0x689714 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x689718 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x689718 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | inferred |
| 6 | 0x689718 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | inferred |
| 7 | 0x689718 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 8 | 0x689720 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 9 | 0x689720 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 10 | 0x689720 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 11 | 0x689728 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 12 | 0x689728 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x36, 4) | inferred |
| 13 | 0x689728 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x36, 4) | inferred |
| 14 | 0x689728 | (ram, 0xd88608, 1) = indirect((unique, 0x10000275, 1), (const, 0x36, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000275, 1), (const, 0x36, 4) | inferred |
| 15 | 0x689728 | (unique, 0x10000274, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000274, 1) | (ram, 0xd88608, 1) | inferred |
| 16 | 0x689728 | (unique, 0x10000275, 1) = copy((unique, 0x10000273, 1)) | (unique, 0x10000275, 1) | (unique, 0x10000273, 1) | inferred |
| 17 | 0x689730 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4) | inferred |
| 18 | 0x689734 | if ((register, 0x108, 1)) goto (ram, 0x689784, 1) |  | (ram, 0x689784, 1), (register, 0x108, 1) | inferred |
| 19 | 0x689738 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x4, 4) | inferred |
| 20 | 0x68973c | if ((register, 0x108, 1)) goto (ram, 0x6897c0, 1) |  | (ram, 0x6897c0, 1), (register, 0x108, 1) | inferred |
| 21 | 0x689740 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x3, 4) | inferred |
| 22 | 0x689744 | if ((register, 0x108, 1)) goto (ram, 0x689800, 1) |  | (ram, 0x689800, 1), (register, 0x108, 1) | inferred |
| 23 | 0x68974c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 24 | 0x68974c | if ((unique, 0x31500, 1)) goto (ram, 0x689764, 1) |  | (ram, 0x689764, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x689750 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 26 | 0x689758 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x68975c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 28 | 0x68975c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4) | inferred |
| 29 | 0x68975c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6e, 4) | inferred |
| 30 | 0x689764 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 31 | 0x689764 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 32 | 0x68976c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 33 | 0x68976c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4) | inferred |
| 34 | 0x68976c | (ram, 0xd88608, 1) = indirect((unique, 0x10000278, 1), (const, 0x7b, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000278, 1), (const, 0x7b, 4) | inferred |
| 35 | 0x68976c | (unique, 0x10000278, 1) = copy((unique, 0x10000274, 1)) | (unique, 0x10000278, 1) | (unique, 0x10000274, 1) | inferred |
| 36 | 0x689774 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 37 | 0x689778 | if ((register, 0x108, 1)) goto (ram, 0x689800, 1) |  | (ram, 0x689800, 1), (register, 0x108, 1) | inferred |
| 38 | 0x68977c | (register, 0x4000, 8) = (ram, 0x31f840, 8)((stack, 0xffffffffffffffd8, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 39 | 0x68977c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8b, 4) | inferred |
| 40 | 0x689780 | branch((ram, 0x6897f8, 1)) |  | (ram, 0x6897f8, 1) | inferred |
| 41 | 0x689788 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 42 | 0x689788 | if ((unique, 0x31500, 1)) goto (ram, 0x6897a0, 1) |  | (ram, 0x6897a0, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x68978c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 44 | 0x689794 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x689798 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 46 | 0x689798 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x13c, 4) | inferred |
| 47 | 0x689798 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x13c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x13c, 4) | inferred |
| 48 | 0x6897a0 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 49 | 0x6897a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 50 | 0x6897a8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 51 | 0x6897a8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x149, 4) | inferred |
| 52 | 0x6897a8 | (ram, 0xd88608, 1) = indirect((unique, 0x10000276, 1), (const, 0x149, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000276, 1), (const, 0x149, 4) | inferred |
| 53 | 0x6897a8 | (unique, 0x10000276, 1) = copy((unique, 0x10000274, 1)) | (unique, 0x10000276, 1) | (unique, 0x10000274, 1) | inferred |
| 54 | 0x6897b0 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 55 | 0x6897b4 | if ((register, 0x108, 1)) goto (ram, 0x689800, 1) |  | (ram, 0x689800, 1), (register, 0x108, 1) | inferred |
| 56 | 0x6897b8 | (unique, 0x1000027a, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffd8, 4)) | (unique, 0x1000027a, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 57 | 0x6897b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x159, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x159, 4) | inferred |
| 58 | 0x6897b8 | (register, 0x4000, 8) = cast((unique, 0x1000027a, 8)) | (register, 0x4000, 8) | (unique, 0x1000027a, 8) | inferred |
| 59 | 0x6897bc | branch((ram, 0x6897f8, 1)) |  | (ram, 0x6897f8, 1) | inferred |
| 60 | 0x6897c4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 61 | 0x6897c4 | if ((unique, 0x31500, 1)) goto (ram, 0x6897dc, 1) |  | (ram, 0x6897dc, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x6897c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 63 | 0x6897d0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 64 | 0x6897d4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 65 | 0x6897d4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x10c, 4) | inferred |
| 66 | 0x6897d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x10c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x10c, 4) | inferred |
| 67 | 0x6897dc | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 68 | 0x6897dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 69 | 0x6897e4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 70 | 0x6897e4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x119, 4) | inferred |
| 71 | 0x6897e4 | (ram, 0xd88608, 1) = indirect((unique, 0x10000277, 1), (const, 0x119, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000277, 1), (const, 0x119, 4) | inferred |
| 72 | 0x6897e4 | (unique, 0x10000277, 1) = copy((unique, 0x10000274, 1)) | (unique, 0x10000277, 1) | (unique, 0x10000274, 1) | inferred |
| 73 | 0x6897ec | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 74 | 0x6897f0 | if ((register, 0x108, 1)) goto (ram, 0x689800, 1) |  | (ram, 0x689800, 1), (register, 0x108, 1) | inferred |
| 75 | 0x6897f4 | (unique, 0x10000282, 8) = (ram, 0x328630, 8)((stack, 0xffffffffffffffd8, 4)) | (unique, 0x10000282, 8) | (ram, 0x328630, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 76 | 0x6897f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x129, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x129, 4) | inferred |
| 77 | 0x6897f4 | (register, 0x4000, 8) = cast((unique, 0x10000282, 8)) | (register, 0x4000, 8) | (unique, 0x10000282, 8) | inferred |
| 78 | 0x689800 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x689800 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 80 | 0x689804 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 81 | 0x689804 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 82 | 0x689808 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 83 | 0x689808 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x91, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x91, 4) | inferred |
| 84 | 0x689810 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x689810 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x94, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x94, 4) | inferred |
| 86 | 0x689830 | *((unique, 0x1000020b, 8)) = (unique, 0x1000028a, 8) |  | (const, 0x1b1, 4), (unique, 0x1000020b, 8), (unique, 0x1000028a, 8) | exact |
| 87 | 0x689830 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa7, 4) | inferred |
| 88 | 0x689830 | (unique, 0x100000ab, 8) = ptrsub((const, 0x0, 8), (const, 0x931a40, 8)) | (unique, 0x100000ab, 8) | (const, 0x0, 8), (const, 0x931a40, 8) | inferred |
| 89 | 0x689830 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x689830 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 91 | 0x689830 | (unique, 0x1000028a, 8) = cast((unique, 0x100000ab, 8)) | (unique, 0x1000028a, 8) | (unique, 0x100000ab, 8) | inferred |
| 92 | 0x689834 | *((unique, 0x10000213, 8)) = (unique, 0x10000292, 8) |  | (const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x10000292, 8) | exact |
| 93 | 0x689834 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xaa, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xaa, 4) | inferred |
| 94 | 0x689834 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 95 | 0x689834 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 96 | 0x689834 | (unique, 0x10000213, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 97 | 0x689834 | (unique, 0x10000292, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000292, 8) | (register, 0x4098, 8) | inferred |
| 98 | 0x68983c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x68983c | (unique, 0x10000113, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 100 | 0x68983c | (unique, 0x1000011b, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 101 | 0x68983c | (unique, 0x1000021b, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 102 | 0x68983c | (unique, 0x100002a2, 8) = (unique, 0x1000029a, 8) + (const, 0x4, 8) | (unique, 0x100002a2, 8) | (unique, 0x1000029a, 8), (const, 0x4, 8) | exact |
| 103 | 0x68983c | (unique, 0x1000029a, 8) = cast((unique, 0x1000021b, 8)) | (unique, 0x1000029a, 8) | (unique, 0x1000021b, 8) | inferred |
| 104 | 0x68983c | (unique, 0xbc00, 8) = cast((unique, 0x100002a2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a2, 8) | inferred |
| 105 | 0x689840 | *((unique, 0xc200, 8)) = (const, 0x3e80000c350, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | exact |
| 106 | 0x689840 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb1, 4) | inferred |
| 107 | 0x689840 | (unique, 0x1000012b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 108 | 0x689840 | (unique, 0x10000133, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 109 | 0x689840 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000133, 8), (const, 0x8, 8) | inferred |
| 110 | 0x68984c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 111 | 0x689850 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 112 | 0x689854 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 113 | 0x689854 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbb, 4) | inferred |
| 114 | 0x689854 | (unique, 0x10000143, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 115 | 0x689854 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 116 | 0x689854 | (unique, 0x10000233, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 117 | 0x689854 | (unique, 0x100002b2, 8) = (unique, 0x100002aa, 8) + (const, 0x4, 8) | (unique, 0x100002b2, 8) | (unique, 0x100002aa, 8), (const, 0x4, 8) | exact |
| 118 | 0x689854 | (unique, 0x100002aa, 8) = cast((unique, 0x10000233, 8)) | (unique, 0x100002aa, 8) | (unique, 0x10000233, 8) | inferred |
| 119 | 0x689854 | (unique, 0xbc00, 8) = cast((unique, 0x100002b2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b2, 8) | inferred |
| 120 | 0x689860 | *((unique, 0xc200, 8)) = (unique, 0x100002ba, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002ba, 8) | exact |
| 121 | 0x689860 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc7, 4) | inferred |
| 122 | 0x689860 | (unique, 0x100000b3, 8) = ptrsub((const, 0x0, 8), (const, 0x93b628, 8)) | (unique, 0x100000b3, 8) | (const, 0x0, 8), (const, 0x93b628, 8) | inferred |
| 123 | 0x689860 | (unique, 0x1000015b, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 124 | 0x689860 | (unique, 0x10000163, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 125 | 0x689860 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000163, 8), (const, 0x8, 8) | inferred |
| 126 | 0x689860 | (unique, 0x100002ba, 8) = cast((unique, 0x100000b3, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100000b3, 8) | inferred |
| 127 | 0x689864 | *((unique, 0x100002c2, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100002c2, 8), (const, 0x0, 2) | exact |
| 128 | 0x689864 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcb, 4) | inferred |
| 129 | 0x689864 | (unique, 0x10000173, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 130 | 0x689864 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000173, 8), (const, 0x10, 8) | inferred |
| 131 | 0x689864 | (unique, 0x100002c2, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002c2, 8) | (unique, 0xbe00, 8) | inferred |
| 132 | 0x689868 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 133 | 0x689868 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xce, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xce, 4) | inferred |
| 134 | 0x689868 | (unique, 0x10000183, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 135 | 0x689868 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 136 | 0x689868 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018b, 8), (const, 0x8, 8) | inferred |
| 137 | 0x68986c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 138 | 0x68986c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd2, 4) | inferred |
| 139 | 0x68986c | (unique, 0x1000019b, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 140 | 0x68986c | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 141 | 0x68986c | (unique, 0x10000253, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 142 | 0x68986c | (unique, 0x100002d2, 8) = (unique, 0x100002ca, 8) + (const, 0x4, 8) | (unique, 0x100002d2, 8) | (unique, 0x100002ca, 8), (const, 0x4, 8) | exact |
| 143 | 0x68986c | (unique, 0x100002ca, 8) = cast((unique, 0x10000253, 8)) | (unique, 0x100002ca, 8) | (unique, 0x10000253, 8) | inferred |
| 144 | 0x68986c | (unique, 0xbe00, 8) = cast((unique, 0x100002d2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002d2, 8) | inferred |
| 145 | 0x689870 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 146 | 0x689870 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd6, 4) | inferred |
| 147 | 0x689870 | (unique, 0x100001b3, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 148 | 0x689870 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x10, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100001b3, 8), (const, 0x10, 8) | inferred |
| 149 | 0x689870 | (unique, 0x100002e2, 8) = (unique, 0x100002da, 8) + (const, 0x4, 8) | (unique, 0x100002e2, 8) | (unique, 0x100002da, 8), (const, 0x4, 8) | exact |
| 150 | 0x689870 | (unique, 0x100002da, 8) = cast((unique, 0x100001bb, 8)) | (unique, 0x100002da, 8) | (unique, 0x100001bb, 8) | inferred |
| 151 | 0x689870 | (unique, 0xcb00, 8) = cast((unique, 0x100002e2, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002e2, 8) | inferred |
| 152 | 0x689874 | *((unique, 0x100002ea, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ea, 8), (const, 0x0, 4) | exact |
| 153 | 0x689874 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd9, 4) | inferred |
| 154 | 0x689874 | (unique, 0x100001cb, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 155 | 0x689874 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cb, 8), (const, 0x10, 8) | inferred |
| 156 | 0x689874 | (unique, 0x100002ea, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002ea, 8) | (unique, 0xc000, 8) | inferred |
| 157 | 0x689878 | *((unique, 0x10000263, 8)) = (const, 0x4000000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000263, 8), (const, 0x4000000000000... | exact |
| 158 | 0x689878 | *((unique, 0xcb00, 8)) = (const, 0x400000003f800000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8) | exact |
| 159 | 0x689878 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x182, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x182, 4) | inferred |
| 160 | 0x689878 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x183, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x183, 4) | inferred |
| 161 | 0x689878 | (unique, 0x100001db, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 162 | 0x689878 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001db, 8), (const, 0x10, 8) | inferred |
| 163 | 0x689878 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 164 | 0x689878 | (unique, 0x10000086, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 165 | 0x689878 | (unique, 0x10000263, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 166 | 0x68987c | *((unique, 0x100002f2, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f2, 8), (const, 0x6, 4) | exact |
| 167 | 0x68987c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdd, 4) | inferred |
| 168 | 0x68987c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 169 | 0x68987c | (unique, 0x10000203, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x68987c | (unique, 0x1000026b, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 171 | 0x68987c | (unique, 0x100002f2, 8) = cast((unique, 0x1000026b, 8)) | (unique, 0x100002f2, 8) | (unique, 0x1000026b, 8) | inferred |
| 172 | 0x689880 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 173 | 0x689880 | if ((unique, 0x31600, 1)) goto (ram, 0x68988c, 1) |  | (ram, 0x68988c, 1), (unique, 0x31600, 1) | inferred |
| 174 | 0x689888 | (ram, 0x325aa0, 8)((unique, 0x100002fa, 8), (unique, 0x10000302, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100002fa, 8), (unique, 0x10000302, 8) | inferred |
| 175 | 0x689888 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe2, 4) | inferred |
| 176 | 0x689888 | (unique, 0x100002fa, 8) = cast((register, 0x4098, 8)) | (unique, 0x100002fa, 8) | (register, 0x4098, 8) | inferred |
| 177 | 0x689888 | (unique, 0x10000302, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000302, 8) | (register, 0x4008, 8) | inferred |
| 178 | 0x68988c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 179 | 0x68988c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 180 | 0x68989c | return (unique, 0x1000030a, 8) |  | (const, 0x0, 8), (unique, 0x1000030a, 8) | inferred |
| 181 | 0x68989c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 182 | 0x68989c | (unique, 0x1000030a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000030a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6896ec\n0x689708"]
    BB1["Block 1\n0x68970c\n0x68971c"]
    BB2["Block 2\n0x689720\n0x689734"]
    BB3["Block 3\n0x689784\n0x689788"]
    BB4["Block 4\n0x68978c\n0x68979c"]
    BB5["Block 5\n0x6897a0\n0x6897b4"]
    BB6["Block 6\n0x6897b8\n0x6897bc"]
    BB7["Block 7\n0x689738\n0x68973c"]
    BB8["Block 8\n0x6897c0\n0x6897c4"]
    BB9["Block 9\n0x6897c8\n0x6897d8"]
    BB10["Block 10\n0x6897dc\n0x6897f0"]
    BB11["Block 11\n0x6897f4\n0x6897f4"]
    BB12["Block 12\n0x689740\n0x689744"]
    BB13["Block 13\n0x689748\n0x68974c"]
    BB14["Block 14\n0x689750\n0x689760"]
    BB15["Block 15\n0x689764\n0x689778"]
    BB16["Block 16\n0x68977c\n0x689780"]
    BB17["Block 17\n0x689800\n0x689800"]
    BB18["Block 18\n0x689804\n0x689880"]
    BB19["Block 19\n0x689884\n0x689888"]
    BB20["Block 20\n0x68988c\n0x68989c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB18
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB18
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6896ec | 0x689708 | 0 | 2 |
| 1 | 0x68970c | 0x68971c | 1 | 1 |
| 2 | 0x689720 | 0x689734 | 2 | 2 |
| 3 | 0x689784 | 0x689788 | 1 | 2 |
| 4 | 0x68978c | 0x68979c | 1 | 1 |
| 5 | 0x6897a0 | 0x6897b4 | 2 | 2 |
| 6 | 0x6897b8 | 0x6897bc | 1 | 1 |
| 7 | 0x689738 | 0x68973c | 1 | 2 |
| 8 | 0x6897c0 | 0x6897c4 | 1 | 2 |
| 9 | 0x6897c8 | 0x6897d8 | 1 | 1 |
| 10 | 0x6897dc | 0x6897f0 | 2 | 2 |
| 11 | 0x6897f4 | 0x6897f4 | 1 | 1 |
| 12 | 0x689740 | 0x689744 | 1 | 2 |
| 13 | 0x689748 | 0x68974c | 1 | 2 |
| 14 | 0x689750 | 0x689760 | 1 | 1 |
| 15 | 0x689764 | 0x689778 | 2 | 2 |
| 16 | 0x68977c | 0x689780 | 1 | 1 |
| 17 | 0x689800 | 0x689800 | 4 | 1 |
| 18 | 0x689804 | 0x689880 | 4 | 2 |
| 19 | 0x689884 | 0x689888 | 1 | 1 |
| 20 | 0x68988c | 0x68989c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x6896ec\n0x68970b"]
    BB1["Block 1\n0x68970c\n0x68971f"]
    BB2["Block 2\n0x689720\n0x689737"]
    BB3["Block 3\n0x689738\n0x68973f"]
    BB4["Block 4\n0x689740\n0x689747"]
    BB5["Block 5\n0x689748\n0x68974f"]
    BB6["Block 6\n0x689750\n0x689763"]
    BB7["Block 7\n0x689764\n0x68977b"]
    BB8["Block 8\n0x68977c\n0x689783"]
    BB9["Block 9\n0x689784\n0x68978b"]
    BB10["Block 10\n0x68978c\n0x68979f"]
    BB11["Block 11\n0x6897a0\n0x6897b7"]
    BB12["Block 12\n0x6897b8\n0x6897bf"]
    BB13["Block 13\n0x6897c0\n0x6897c7"]
    BB14["Block 14\n0x6897c8\n0x6897db"]
    BB15["Block 15\n0x6897dc\n0x6897f3"]
    BB16["Block 16\n0x6897f4\n0x6897f7"]
    BB17["Block 17\n0x6897f8\n0x6897ff"]
    BB18["Block 18\n0x689800\n0x689803"]
    BB19["Block 19\n0x689804\n0x689883"]
    BB20["Block 20\n0x689884\n0x68988b"]
    BB21["Block 21\n0x68988c\n0x68989f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB17
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6896ec | 0x68970b | 8 |
| 1 | 0x68970c | 0x68971f | 5 |
| 2 | 0x689720 | 0x689737 | 6 |
| 3 | 0x689738 | 0x68973f | 2 |
| 4 | 0x689740 | 0x689747 | 2 |
| 5 | 0x689748 | 0x68974f | 2 |
| 6 | 0x689750 | 0x689763 | 5 |
| 7 | 0x689764 | 0x68977b | 6 |
| 8 | 0x68977c | 0x689783 | 2 |
| 9 | 0x689784 | 0x68978b | 2 |
| 10 | 0x68978c | 0x68979f | 5 |
| 11 | 0x6897a0 | 0x6897b7 | 6 |
| 12 | 0x6897b8 | 0x6897bf | 2 |
| 13 | 0x6897c0 | 0x6897c7 | 2 |
| 14 | 0x6897c8 | 0x6897db | 5 |
| 15 | 0x6897dc | 0x6897f3 | 6 |
| 16 | 0x6897f4 | 0x6897f7 | 1 |
| 17 | 0x6897f8 | 0x6897ff | 2 |
| 18 | 0x689800 | 0x689803 | 1 |
| 19 | 0x689804 | 0x689883 | 32 |
| 20 | 0x689884 | 0x68988b | 2 |
| 21 | 0x68988c | 0x68989f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 7 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 2 | 17 |
| 2 | 18 |
| 18 | 19 |
| 18 | 20 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31f840, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31fc40, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x328630, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000020b, 8) |
| global_write | addr: (unique, 0x10000213, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002c2, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100002ea, 8) |
| global_write | addr: (unique, 0x10000263, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100002f2, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000030a |

## Call Graph

```mermaid
flowchart LR
    CreateTask["CreateTask"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CreateTask
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    GetPed_callee["GetPed"]
    CreateTask -->|"call"| GetPed_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    GetVehicle_callee["GetVehicle"]
    CreateTask -->|"call"| GetVehicle_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    GetObject_callee["GetObject"]
    CreateTask -->|"call"| GetObject_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateTask -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x31cf00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689718` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689728` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68975c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68976c` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x68977c` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689798` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6897a8` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x6897b8` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6897d4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6897e4` | No | Yes | _LoadDataFromWorkBuffer |
| `GetObject` | `CPools` | `0x328630` | `0x6897f4` | No | Yes | GetObject |
| `operator_new` | `CTask` | `0x32c460` | `0x689808` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x689810` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x689888` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f830` | — | — | DATA | No | Yes |
| `0x31cf0c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | COMPUTED_CALL | Yes | Yes |
| `0x87c540` | — | — | INDIRECTION | No | Yes |
| `0x8e08b8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculatorVehicleId_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMaxSeekTime
        int m_iPeriod
        float m_fTargetRadius
        CreateTask()
        CreateSubTask()
        CreateTask()
        ~CTaskComplexSeekEntity()
        ~CTaskComplexSeekEntity()
    }
    note "No inheritance relations found"
```

