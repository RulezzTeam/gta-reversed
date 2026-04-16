# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x689a54` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 109 |
| **Body Range** | `0x689a54` .. `0x689c07` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:246
DWARF DIE: d053c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x689a54
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>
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
 * TYPE: byte | byte
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:246
   DWARF DIE: d053c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateTask(void)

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
      goto LAB_00689b6c;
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
      goto LAB_00689b6c;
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
      goto LAB_00689b6c;
    }
  }
  this = (CPed *)0x0;
LAB_00689b6c:
  this_00 = CTask::operator_new(0x70);
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_00931b30;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this;
  bVar1 = *(byte *)((long)&this_00[4].super_CTask.m_pParent + 4);
  this_00[1].super_CTask.m_pParent = (CTask *)0x3e80000c350;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorFixedPos(CEntitySeekPosCalculatorFixedPos * this) */
  *(byte *)((long)&this_00[4].super_CTask.m_pParent + 4) = bVar1 & 0xf0 | 3;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[2].m_pSubTask = 0;
  this_00[2].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_00[3].super_CTask._vptr_CTask + 4) = 0;
  *(undefined8 *)((long)&this_00[2].m_pSubTask + 4) = 0;
  this_00[3].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0093b658;
  this_00[3].m_pSubTask = (CTask *)0x0;
  *(undefined4 *)&this_00[4].super_CTask._vptr_CTask = 0;
  this_00[2].super_CTask._vptr_CTask = (_func_int **)0x4000000000000000;
  this_00[1].m_pSubTask = (CTask *)0x400000003f800000;
  *(undefined4 *)&this_00[4].super_CTask.m_pParent = 6;
  if (this != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this,(CEntity **)(this_00 + 1));
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x689a54` | **COPY** | `(unique, 0x10000293, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x689a70` | **CBRANCH** | `` | `(ram, 0x689a88, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x689a74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x689a7c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x689a80` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x689a80` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x689a80` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x689a80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x689a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x689a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x689a88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x689a90` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 12 | `0x689a90` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x689a90` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x689a90` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000295, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x689a90` | **COPY** | `(unique, 0x10000294, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 16 | `0x689a90` | **COPY** | `(unique, 0x10000295, 1)` | `(unique, 0x10000293, 1)` | Direct copy/assignment of a value |
| 17 | `0x689a98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 18 | `0x689a9c` | **CBRANCH** | `` | `(ram, 0x689aec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x689aa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 20 | `0x689aa4` | **CBRANCH** | `` | `(ram, 0x689b28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x689aa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 22 | `0x689aac` | **CBRANCH** | `` | `(ram, 0x689b68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x689ab4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x689ab4` | **CBRANCH** | `` | `(ram, 0x689acc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x689ab8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x689ac0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x689ac4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 28 | `0x689ac4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x689ac4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x689acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x689acc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x689ad4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 33 | `0x689ad4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x689ad4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000298, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x689ad4` | **COPY** | `(unique, 0x10000298, 1)` | `(unique, 0x10000294, 1)` | Direct copy/assignment of a value |
| 36 | `0x689adc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 37 | `0x689ae0` | **CBRANCH** | `` | `(ram, 0x689b68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x689ae4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 39 | `0x689ae4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x689ae8` | **BRANCH** | `` | `(ram, 0x689b60, 1)` | Unconditional jump to target address |
| 41 | `0x689af0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x689af0` | **CBRANCH** | `` | `(ram, 0x689b08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x689af4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x689afc` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x689b00` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 46 | `0x689b00` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x689b00` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x689b08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x689b08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x689b10` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 51 | `0x689b10` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x689b10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000296, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x689b10` | **COPY** | `(unique, 0x10000296, 1)` | `(unique, 0x10000294, 1)` | Direct copy/assignment of a value |
| 54 | `0x689b18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 55 | `0x689b1c` | **CBRANCH** | `` | `(ram, 0x689b68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x689b20` | **CALL** | `(unique, 0x1000029a, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 57 | `0x689b20` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x689b20` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000029a, 8)` | Type cast without changing bit representation |
| 59 | `0x689b24` | **BRANCH** | `` | `(ram, 0x689b60, 1)` | Unconditional jump to target address |
| 60 | `0x689b2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x689b2c` | **CBRANCH** | `` | `(ram, 0x689b44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x689b30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x689b38` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 64 | `0x689b3c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 65 | `0x689b3c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x689b3c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x689b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x689b44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x689b4c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 70 | `0x689b4c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x689b4c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000297, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x689b4c` | **COPY** | `(unique, 0x10000297, 1)` | `(unique, 0x10000294, 1)` | Direct copy/assignment of a value |
| 73 | `0x689b54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 74 | `0x689b58` | **CBRANCH** | `` | `(ram, 0x689b68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x689b5c` | **CALL** | `(unique, 0x100002a2, 8)` | `(ram, 0x328630, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 76 | `0x689b5c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x689b5c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002a2, 8)` | Type cast without changing bit representation |
| 78 | `0x689b68` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x689b68` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x689b6c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x689b6c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x689b70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 83 | `0x689b70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x689b78` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 85 | `0x689b78` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x689b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000223, 8), (unique, 0x100002aa, 8)` | Store value to memory address |
| 87 | `0x689b94` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x689b94` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(const, 0x0, 8), (const, 0x931b30, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x689b94` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x689b94` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x689b94` | **CAST** | `(unique, 0x100002aa, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 92 | `0x689b98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022b, 8), (unique, 0x100002b2, 8)` | Store value to memory address |
| 93 | `0x689b98` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x689b98` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x689b98` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x689b98` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x689b98` | **CAST** | `(unique, 0x100002b2, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 98 | `0x689ba0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x689ba0` | **PTRADD** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x689ba0` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x689ba0` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x1000011b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x689ba0` | **INT_ADD** | `(unique, 0x100002c2, 8)` | `(unique, 0x100002ba, 8), (const, 0x4, 8)` | Integer addition |
| 103 | `0x689ba0` | **CAST** | `(unique, 0x100002ba, 8)` | `(unique, 0x10000233, 8)` | Type cast without changing bit representation |
| 104 | `0x689ba0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c2, 8)` | Type cast without changing bit representation |
| 105 | `0x689ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8)` | Store value to memory address |
| 106 | `0x689ba8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x689ba8` | **PTRADD** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x689ba8` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x689ba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000133, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x689bb4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 111 | `0x689bb8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 112 | `0x689bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 113 | `0x689bbc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x689bbc` | **PTRADD** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x689bbc` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x689bbc` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x1000014b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x689bbc` | **INT_ADD** | `(unique, 0x100002d2, 8)` | `(unique, 0x100002ca, 8), (const, 0x4, 8)` | Integer addition |
| 118 | `0x689bbc` | **CAST** | `(unique, 0x100002ca, 8)` | `(unique, 0x1000024b, 8)` | Type cast without changing bit representation |
| 119 | `0x689bbc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d2, 8)` | Type cast without changing bit representation |
| 120 | `0x689bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002da, 8), (const, 0x0, 2)` | Store value to memory address |
| 121 | `0x689bc8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x689bc8` | **PTRADD** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x689bc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000015b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x689bc8` | **CAST** | `(unique, 0x100002da, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 125 | `0x689bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 126 | `0x689bcc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x689bcc` | **PTRADD** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x689bcc` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x689bcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000173, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x689bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 131 | `0x689bd0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x689bd0` | **PTRADD** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x689bd0` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x689bd0` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x689bd0` | **INT_ADD** | `(unique, 0x100002ea, 8)` | `(unique, 0x100002e2, 8), (const, 0x4, 8)` | Integer addition |
| 136 | `0x689bd0` | **CAST** | `(unique, 0x100002e2, 8)` | `(unique, 0x10000263, 8)` | Type cast without changing bit representation |
| 137 | `0x689bd0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002ea, 8)` | Type cast without changing bit representation |
| 138 | `0x689bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 139 | `0x689bd4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x689bd4` | **PTRADD** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x689bd4` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000019b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x689bd4` | **INT_ADD** | `(unique, 0x100002fa, 8)` | `(unique, 0x100002f2, 8), (const, 0x4, 8)` | Integer addition |
| 143 | `0x689bd4` | **CAST** | `(unique, 0x100002f2, 8)` | `(unique, 0x100001a3, 8)` | Type cast without changing bit representation |
| 144 | `0x689bd4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002fa, 8)` | Type cast without changing bit representation |
| 145 | `0x689bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000302, 8)` | Store value to memory address |
| 146 | `0x689bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 147 | `0x689bd8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x689bd8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x689bd8` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(const, 0x0, 8), (const, 0x93b658, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x689bd8` | **PTRADD** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x689bd8` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x689bd8` | **PTRADD** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x689bd8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100001cb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x689bd8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x689bd8` | **CAST** | `(unique, 0x10000302, 8)` | `(unique, 0x100000b3, 8)` | Type cast without changing bit representation |
| 156 | `0x689bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030a, 8), (const, 0x0, 4)` | Store value to memory address |
| 157 | `0x689bdc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x689bdc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x689bdc` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x689bdc` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x689bdc` | **CAST** | `(unique, 0x1000030a, 8)` | `(unique, 0x1000027b, 8)` | Type cast without changing bit representation |
| 162 | `0x689be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x400000000000000...` | Store value to memory address |
| 163 | `0x689be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8)` | Store value to memory address |
| 164 | `0x689be0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x689be0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x689be0` | **PTRADD** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x689be0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001eb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x689be0` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x689be0` | **PTRADD** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x689be0` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x689be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000312, 8), (const, 0x6, 4)` | Store value to memory address |
| 172 | `0x689be4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x689be4` | **PTRADD** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x689be4` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x689be4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000213, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x689be4` | **CAST** | `(unique, 0x10000312, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 177 | `0x689be8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 178 | `0x689be8` | **CBRANCH** | `` | `(ram, 0x689bf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 179 | `0x689bf0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000031a, 8), (unique, 0x10000322, 8)` | Direct function call |
| 180 | `0x689bf0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x689bf0` | **CAST** | `(unique, 0x1000031a, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 182 | `0x689bf0` | **CAST** | `(unique, 0x10000322, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 183 | `0x689bf4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 184 | `0x689bf4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x689c04` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000032a, 8)` | Return from current function |
| 186 | `0x689c04` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 187 | `0x689c04` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| bVar1 | (unique, 0x4a100, 1) | ? | — | 174 | 926 | 752 |
| this | (register, 0x4000, 8) | ? | — | 139 | 808 | 669 |
| this | (register, 0x4000, 8) | ? | — | 808 | 1183 | 375 |
| this | (register, 0x4000, 8) | ? | — | 808 | 1182 | 374 |
| this | (register, 0x4098, 8) | ? | — | 229 | 1198 | 969 |
| this | (register, 0x4098, 8) | ? | — | 256 | 808 | 552 |
| bVar2 | (unique, 0x10000293, 1) | ? | — | 1175 | 1177 | 2 |
| bVar2 | (unique, 0x10000294, 1) | ? | — | 1176 | 1180 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 936 | 957 | 21 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 936 | 957 | 21 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 937 | 957 | 20 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 937 | 955 | 18 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 944 | 952 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 945 | 952 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 132 | 945 | 813 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 938 | 955 | 17 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 939 | 955 | 16 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 345 | 939 | 594 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 941 | 953 | 12 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 942 | 953 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 297 | 942 | 645 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 958 | 979 | 21 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 958 | 979 | 21 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 959 | 979 | 20 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 63 | 959 | 896 |
| this_00 | (register, 0x4000, 8) | ? | — | 147 | 1158 | 1011 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4098, 8) | 0x689b6c | CAST@0x689b98, INT_NOTEQUAL@0x689be8, CAST@0x689bf0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x689a88 | INDIRECT@0x689a90 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x689acc | INDIRECT@0x689ad4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x689b08 | INDIRECT@0x689b10 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x689b44 | INDIRECT@0x689b4c |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x689a88 | INDIRECT@0x689a90 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 82

## Decompiler AST

Nodes: 398 | Edges: 397

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x689a54 | — |
| block_1 | BlockNode | B1 | 0x689a74 | — |
| block_2 | BlockNode | B2 | 0x689a88 | — |
| block_3 | BlockNode | B3 | 0x689aec | — |
| block_4 | BlockNode | B4 | 0x689af4 | — |
| block_5 | BlockNode | B5 | 0x689b08 | — |
| block_6 | BlockNode | B6 | 0x689b20 | — |
| block_7 | BlockNode | B7 | 0x689aa0 | — |
| block_8 | BlockNode | B8 | 0x689b28 | — |
| block_9 | BlockNode | B9 | 0x689b30 | — |
| block_10 | BlockNode | B10 | 0x689b44 | — |
| block_11 | BlockNode | B11 | 0x689b5c | — |
| block_12 | BlockNode | B12 | 0x689aa8 | — |
| block_13 | BlockNode | B13 | 0x689ab0 | — |
| block_14 | BlockNode | B14 | 0x689ab8 | — |
| block_15 | BlockNode | B15 | 0x689acc | — |
| block_16 | BlockNode | B16 | 0x689ae4 | — |
| block_17 | BlockNode | B17 | 0x689b68 | — |
| block_18 | BlockNode | B18 | 0x689b6c | — |
| block_19 | BlockNode | B19 | 0x689bec | — |
| block_20 | BlockNode | B20 | 0x689bf4 | — |
| stmt_0 | StmtNode | assignment | 0x689a54 | 0 |
| expr_1 | ExprNode | (unique, 0x10000293, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x689a70 | 1 |
| expr_3 | ExprNode | None (ram, 0x689a88, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x689a74 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x689a7c | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x689a80 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x689a80 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x689a80 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x689a80 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x689a88 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x689a88 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x689a88 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_22 | StmtNode | call | 0x689a90 | 11 |
| expr_23 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x689a90 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x689a90 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x689a90 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000295, 1), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x689a90 | 15 |
| expr_31 | ExprNode | (unique, 0x10000294, 1) (ram, 0xd88608, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x689a90 | 16 |
| expr_33 | ExprNode | (unique, 0x10000295, 1) (unique, 0x10000293, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x689a98 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x689a9c | 18 |
| expr_37 | ExprNode | None (ram, 0x689aec, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x689aa0 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x689aa4 | 20 |
| expr_41 | ExprNode | None (ram, 0x689b28, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x689aa8 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x3, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x689aac | 22 |
| expr_45 | ExprNode | None (ram, 0x689b68, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x689ab4 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x689ab4 | 24 |
| expr_49 | ExprNode | None (ram, 0x689acc, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x689ab8 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x689ac0 | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | call | 0x689ac4 | 27 |
| expr_55 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x689ac4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x689ac4 | 29 |
| expr_59 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x689acc | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x689acc | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x689ad4 | 32 |
| expr_65 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x689ad4 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x689ad4 | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000298, 1), (const, 0x7b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x689ad4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000298, 1) (unique, 0x10000294, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x689adc | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x689ae0 | 37 |
| expr_75 | ExprNode | None (ram, 0x689b68, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | call | 0x689ae4 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x689ae4 | 39 |
| expr_79 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8b, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x689ae8 | 40 |
| expr_81 | ExprNode | None (ram, 0x689b60, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x689af0 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x689af0 | 42 |
| expr_85 | ExprNode | None (ram, 0x689b08, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x689af4 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x689afc | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | call | 0x689b00 | 45 |
| expr_91 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x689b00 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x143, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x689b00 | 47 |
| expr_95 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x143, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x689b08 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x689b08 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x689b10 | 50 |
| expr_101 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x689b10 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x150, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x689b10 | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000296, 1), (const, 0x150, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x689b10 | 53 |
| expr_107 | ExprNode | (unique, 0x10000296, 1) (unique, 0x10000294, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x689b18 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x689b1c | 55 |
| expr_111 | ExprNode | None (ram, 0x689b68, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | call | 0x689b20 | 56 |
| expr_113 | ExprNode | (unique, 0x1000029a, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x689b20 | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x160, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x689b20 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (unique, 0x1000029a, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x689b24 | 59 |
| expr_119 | ExprNode | None (ram, 0x689b60, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x689b2c | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x689b2c | 61 |
| expr_123 | ExprNode | None (ram, 0x689b44, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x689b30 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x689b38 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | call | 0x689b3c | 64 |
| expr_129 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x689b3c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x113, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x689b3c | 66 |
| expr_133 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x113, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x689b44 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x689b44 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_138 | StmtNode | call | 0x689b4c | 69 |
| expr_139 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x689b4c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x120, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x689b4c | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000297, 1), (const, 0x120, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x689b4c | 72 |
| expr_145 | ExprNode | (unique, 0x10000297, 1) (unique, 0x10000294, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x689b54 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x689b58 | 74 |
| expr_149 | ExprNode | None (ram, 0x689b68, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | call | 0x689b5c | 75 |
| expr_151 | ExprNode | (unique, 0x100002a2, 8) (ram, 0x328630, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x689b5c | 76 |
| expr_153 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x130, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x689b5c | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (unique, 0x100002a2, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x689b68 | 78 |
| expr_157 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x689b68 | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_160 | StmtNode | assignment | 0x689b6c | 80 |
| expr_161 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_162 | StmtNode | assignment | 0x689b6c | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_164 | StmtNode | call | 0x689b70 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x689b70 | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x93, 4) | — | — |
| stmt_168 | StmtNode | call | 0x689b78 | 84 |
| expr_169 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x689b78 | 85 |
| expr_171 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x96, 4) | — | — |
| stmt_172 | StmtNode | store | 0x689b94 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000223, 8), (unique, 0x100002aa, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x689b94 | 87 |
| expr_175 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x689b94 | 88 |
| expr_177 | ExprNode | (unique, 0x100000ab, 8) (const, 0x0, 8), (const, 0x931b30, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x689b94 | 89 |
| expr_179 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x689b94 | 90 |
| expr_181 | ExprNode | (unique, 0x10000223, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x689b94 | 91 |
| expr_183 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_184 | StmtNode | store | 0x689b98 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022b, 8), (unique, 0x100002b2, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x689b98 | 93 |
| expr_187 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xab, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x689b98 | 94 |
| expr_189 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x689b98 | 95 |
| expr_191 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x689b98 | 96 |
| expr_193 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x689b98 | 97 |
| expr_195 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4098, 8) | — | — |
| stmt_196 | StmtNode | load | 0x689ba0 | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x689ba0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x689ba0 | 100 |
| expr_201 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x689ba0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000011b, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x689ba0 | 102 |
| expr_205 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100002ba, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x689ba0 | 103 |
| expr_207 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x10000233, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x689ba0 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002c2, 8) | — | — |
| stmt_210 | StmtNode | store | 0x689ba8 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x689ba8 | 106 |
| expr_213 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x689ba8 | 107 |
| expr_215 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x689ba8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x689ba8 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000133, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x689bb4 | 110 |
| expr_221 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x689bb8 | 111 |
| expr_223 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_224 | StmtNode | store | 0x689bbc | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x689bbc | 113 |
| expr_227 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbd, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x689bbc | 114 |
| expr_229 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x689bbc | 115 |
| expr_231 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x689bbc | 116 |
| expr_233 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x1000014b, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x689bbc | 117 |
| expr_235 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100002ca, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x689bbc | 118 |
| expr_237 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x1000024b, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x689bbc | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002d2, 8) | — | — |
| stmt_240 | StmtNode | store | 0x689bc8 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002da, 8), (const, 0x0, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x689bc8 | 121 |
| expr_243 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcb, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x689bc8 | 122 |
| expr_245 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x689bc8 | 123 |
| expr_247 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000015b, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x689bc8 | 124 |
| expr_249 | ExprNode | (unique, 0x100002da, 8) (unique, 0xbe00, 8) | — | — |
| stmt_250 | StmtNode | store | 0x689bcc | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x689bcc | 126 |
| expr_253 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xce, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x689bcc | 127 |
| expr_255 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x689bcc | 128 |
| expr_257 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x689bcc | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000173, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | store | 0x689bd0 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x689bd0 | 131 |
| expr_263 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd2, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x689bd0 | 132 |
| expr_265 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x689bd0 | 133 |
| expr_267 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x689bd0 | 134 |
| expr_269 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x689bd0 | 135 |
| expr_271 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x100002e2, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x689bd0 | 136 |
| expr_273 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x10000263, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x689bd0 | 137 |
| expr_275 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002ea, 8) | — | — |
| stmt_276 | StmtNode | store | 0x689bd4 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x689bd4 | 139 |
| expr_279 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd6, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x689bd4 | 140 |
| expr_281 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x689bd4 | 141 |
| expr_283 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000019b, 8), (const, 0x10, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x689bd4 | 142 |
| expr_285 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x100002f2, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x689bd4 | 143 |
| expr_287 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100001a3, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x689bd4 | 144 |
| expr_289 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002fa, 8) | — | — |
| stmt_290 | StmtNode | store | 0x689bd8 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000302, 8) | — | — |
| stmt_292 | StmtNode | store | 0x689bd8 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x689bd8 | 147 |
| expr_295 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xdb, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x689bd8 | 148 |
| expr_297 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xdd, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x689bd8 | 149 |
| expr_299 | ExprNode | (unique, 0x100000b3, 8) (const, 0x0, 8), (const, 0x93b658, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x689bd8 | 150 |
| expr_301 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x689bd8 | 151 |
| expr_303 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x689bd8 | 152 |
| expr_305 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x689bd8 | 153 |
| expr_307 | ExprNode | (unique, 0x74100, 8) (unique, 0x100001cb, 8), (const, 0x10, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x689bd8 | 154 |
| expr_309 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001bb, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x689bd8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000302, 8) (unique, 0x100000b3, 8) | — | — |
| stmt_312 | StmtNode | store | 0x689bdc | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030a, 8), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x689bdc | 157 |
| expr_315 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x689bdc | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x689bdc | 159 |
| expr_319 | ExprNode | (unique, 0x100001e3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x689bdc | 160 |
| expr_321 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x689bdc | 161 |
| expr_323 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x1000027b, 8) | — | — |
| stmt_324 | StmtNode | store | 0x689be0 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x4000000000000000, 8) | — | — |
| stmt_326 | StmtNode | store | 0x689be0 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x689be0 | 164 |
| expr_329 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x189, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x689be0 | 165 |
| expr_331 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x18a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x689be0 | 166 |
| expr_333 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x689be0 | 167 |
| expr_335 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001eb, 8), (const, 0x10, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x689be0 | 168 |
| expr_337 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x689be0 | 169 |
| expr_339 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x689be0 | 170 |
| expr_341 | ExprNode | (unique, 0x10000283, 8) (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | store | 0x689be4 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000312, 8), (const, 0x6, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x689be4 | 172 |
| expr_345 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe4, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x689be4 | 173 |
| expr_347 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x689be4 | 174 |
| expr_349 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000020b, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x689be4 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000213, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x689be4 | 176 |
| expr_353 | ExprNode | (unique, 0x10000312, 8) (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x689be8 | 177 |
| expr_355 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x689be8 | 178 |
| expr_357 | ExprNode | None (ram, 0x689bf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_358 | StmtNode | call | 0x689bf0 | 179 |
| expr_359 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000031a, 8), (unique, 0x10000322, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x689bf0 | 180 |
| expr_361 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe9, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x689bf0 | 181 |
| expr_363 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4098, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x689bf0 | 182 |
| expr_365 | ExprNode | (unique, 0x10000322, 8) (register, 0x4008, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x689bf4 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x689bf4 | 184 |
| expr_369 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_370 | StmtNode | return | 0x689c04 | 185 |
| expr_371 | ExprNode | None (const, 0x0, 8), (unique, 0x1000032a, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x689c04 | 186 |
| expr_373 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x689c04 | 187 |
| expr_375 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x689a54 | (unique, 0x10000293, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000293, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x689a70 | if ((ram, 0xd88608, 1)) goto (ram, 0x689a88, 1) |  | (ram, 0x689a88, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x689a74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 3 | 0x689a7c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x689a80 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x689a80 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | inferred |
| 6 | 0x689a80 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | inferred |
| 7 | 0x689a80 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 8 | 0x689a88 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 9 | 0x689a88 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 10 | 0x689a88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 11 | 0x689a90 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 12 | 0x689a90 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x36, 4) | inferred |
| 13 | 0x689a90 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x36, 4) | inferred |
| 14 | 0x689a90 | (ram, 0xd88608, 1) = indirect((unique, 0x10000295, 1), (const, 0x36, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000295, 1), (const, 0x36, 4) | inferred |
| 15 | 0x689a90 | (unique, 0x10000294, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000294, 1) | (ram, 0xd88608, 1) | inferred |
| 16 | 0x689a90 | (unique, 0x10000295, 1) = copy((unique, 0x10000293, 1)) | (unique, 0x10000295, 1) | (unique, 0x10000293, 1) | inferred |
| 17 | 0x689a98 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4) | inferred |
| 18 | 0x689a9c | if ((register, 0x108, 1)) goto (ram, 0x689aec, 1) |  | (ram, 0x689aec, 1), (register, 0x108, 1) | inferred |
| 19 | 0x689aa0 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x4, 4) | inferred |
| 20 | 0x689aa4 | if ((register, 0x108, 1)) goto (ram, 0x689b28, 1) |  | (ram, 0x689b28, 1), (register, 0x108, 1) | inferred |
| 21 | 0x689aa8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x3, 4) | inferred |
| 22 | 0x689aac | if ((register, 0x108, 1)) goto (ram, 0x689b68, 1) |  | (ram, 0x689b68, 1), (register, 0x108, 1) | inferred |
| 23 | 0x689ab4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 24 | 0x689ab4 | if ((unique, 0x31500, 1)) goto (ram, 0x689acc, 1) |  | (ram, 0x689acc, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x689ab8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 26 | 0x689ac0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x689ac4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 28 | 0x689ac4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4) | inferred |
| 29 | 0x689ac4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6e, 4) | inferred |
| 30 | 0x689acc | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 31 | 0x689acc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 32 | 0x689ad4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 33 | 0x689ad4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4) | inferred |
| 34 | 0x689ad4 | (ram, 0xd88608, 1) = indirect((unique, 0x10000298, 1), (const, 0x7b, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000298, 1), (const, 0x7b, 4) | inferred |
| 35 | 0x689ad4 | (unique, 0x10000298, 1) = copy((unique, 0x10000294, 1)) | (unique, 0x10000298, 1) | (unique, 0x10000294, 1) | inferred |
| 36 | 0x689adc | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 37 | 0x689ae0 | if ((register, 0x108, 1)) goto (ram, 0x689b68, 1) |  | (ram, 0x689b68, 1), (register, 0x108, 1) | inferred |
| 38 | 0x689ae4 | (register, 0x4000, 8) = (ram, 0x31f840, 8)((stack, 0xffffffffffffffd8, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 39 | 0x689ae4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8b, 4) | inferred |
| 40 | 0x689ae8 | branch((ram, 0x689b60, 1)) |  | (ram, 0x689b60, 1) | inferred |
| 41 | 0x689af0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 42 | 0x689af0 | if ((unique, 0x31500, 1)) goto (ram, 0x689b08, 1) |  | (ram, 0x689b08, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x689af4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 44 | 0x689afc | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x689b00 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 46 | 0x689b00 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x143, 4) | inferred |
| 47 | 0x689b00 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x143, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x143, 4) | inferred |
| 48 | 0x689b08 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 49 | 0x689b08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 50 | 0x689b10 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 51 | 0x689b10 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x150, 4) | inferred |
| 52 | 0x689b10 | (ram, 0xd88608, 1) = indirect((unique, 0x10000296, 1), (const, 0x150, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000296, 1), (const, 0x150, 4) | inferred |
| 53 | 0x689b10 | (unique, 0x10000296, 1) = copy((unique, 0x10000294, 1)) | (unique, 0x10000296, 1) | (unique, 0x10000294, 1) | inferred |
| 54 | 0x689b18 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 55 | 0x689b1c | if ((register, 0x108, 1)) goto (ram, 0x689b68, 1) |  | (ram, 0x689b68, 1), (register, 0x108, 1) | inferred |
| 56 | 0x689b20 | (unique, 0x1000029a, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffd8, 4)) | (unique, 0x1000029a, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 57 | 0x689b20 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x160, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x160, 4) | inferred |
| 58 | 0x689b20 | (register, 0x4000, 8) = cast((unique, 0x1000029a, 8)) | (register, 0x4000, 8) | (unique, 0x1000029a, 8) | inferred |
| 59 | 0x689b24 | branch((ram, 0x689b60, 1)) |  | (ram, 0x689b60, 1) | inferred |
| 60 | 0x689b2c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 61 | 0x689b2c | if ((unique, 0x31500, 1)) goto (ram, 0x689b44, 1) |  | (ram, 0x689b44, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x689b30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 63 | 0x689b38 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 64 | 0x689b3c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 65 | 0x689b3c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x113, 4) | inferred |
| 66 | 0x689b3c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x113, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x113, 4) | inferred |
| 67 | 0x689b44 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 68 | 0x689b44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 69 | 0x689b4c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 70 | 0x689b4c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x120, 4) | inferred |
| 71 | 0x689b4c | (ram, 0xd88608, 1) = indirect((unique, 0x10000297, 1), (const, 0x120, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000297, 1), (const, 0x120, 4) | inferred |
| 72 | 0x689b4c | (unique, 0x10000297, 1) = copy((unique, 0x10000294, 1)) | (unique, 0x10000297, 1) | (unique, 0x10000294, 1) | inferred |
| 73 | 0x689b54 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 74 | 0x689b58 | if ((register, 0x108, 1)) goto (ram, 0x689b68, 1) |  | (ram, 0x689b68, 1), (register, 0x108, 1) | inferred |
| 75 | 0x689b5c | (unique, 0x100002a2, 8) = (ram, 0x328630, 8)((stack, 0xffffffffffffffd8, 4)) | (unique, 0x100002a2, 8) | (ram, 0x328630, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 76 | 0x689b5c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x130, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x130, 4) | inferred |
| 77 | 0x689b5c | (register, 0x4000, 8) = cast((unique, 0x100002a2, 8)) | (register, 0x4000, 8) | (unique, 0x100002a2, 8) | inferred |
| 78 | 0x689b68 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x689b68 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 80 | 0x689b6c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 81 | 0x689b6c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 82 | 0x689b70 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 83 | 0x689b70 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x93, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x93, 4) | inferred |
| 84 | 0x689b78 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x689b78 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x96, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x96, 4) | inferred |
| 86 | 0x689b94 | *((unique, 0x10000223, 8)) = (unique, 0x100002aa, 8) |  | (const, 0x1b1, 4), (unique, 0x10000223, 8), (unique, 0x100002aa, 8) | exact |
| 87 | 0x689b94 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa8, 4) | inferred |
| 88 | 0x689b94 | (unique, 0x100000ab, 8) = ptrsub((const, 0x0, 8), (const, 0x931b30, 8)) | (unique, 0x100000ab, 8) | (const, 0x0, 8), (const, 0x931b30, 8) | inferred |
| 89 | 0x689b94 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x689b94 | (unique, 0x10000223, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 91 | 0x689b94 | (unique, 0x100002aa, 8) = cast((unique, 0x100000ab, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100000ab, 8) | inferred |
| 92 | 0x689b98 | *((unique, 0x1000022b, 8)) = (unique, 0x100002b2, 8) |  | (const, 0x1b1, 4), (unique, 0x1000022b, 8), (unique, 0x100002b2, 8) | exact |
| 93 | 0x689b98 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xab, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xab, 4) | inferred |
| 94 | 0x689b98 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 95 | 0x689b98 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 96 | 0x689b98 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 97 | 0x689b98 | (unique, 0x100002b2, 8) = cast((register, 0x4098, 8)) | (unique, 0x100002b2, 8) | (register, 0x4098, 8) | inferred |
| 98 | 0x689ba0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x689ba0 | (unique, 0x10000113, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 100 | 0x689ba0 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 101 | 0x689ba0 | (unique, 0x10000233, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x8, 8)) | (unique, 0x10000233, 8) | (unique, 0x1000011b, 8), (const, 0x8, 8) | inferred |
| 102 | 0x689ba0 | (unique, 0x100002c2, 8) = (unique, 0x100002ba, 8) + (const, 0x4, 8) | (unique, 0x100002c2, 8) | (unique, 0x100002ba, 8), (const, 0x4, 8) | exact |
| 103 | 0x689ba0 | (unique, 0x100002ba, 8) = cast((unique, 0x10000233, 8)) | (unique, 0x100002ba, 8) | (unique, 0x10000233, 8) | inferred |
| 104 | 0x689ba0 | (unique, 0xbc00, 8) = cast((unique, 0x100002c2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c2, 8) | inferred |
| 105 | 0x689ba8 | *((unique, 0xc200, 8)) = (const, 0x3e80000c350, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | exact |
| 106 | 0x689ba8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb3, 4) | inferred |
| 107 | 0x689ba8 | (unique, 0x1000012b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 108 | 0x689ba8 | (unique, 0x10000133, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 109 | 0x689ba8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000133, 8), (const, 0x8, 8) | inferred |
| 110 | 0x689bb4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 111 | 0x689bb8 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 112 | 0x689bbc | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 113 | 0x689bbc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbd, 4) | inferred |
| 114 | 0x689bbc | (unique, 0x10000143, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 115 | 0x689bbc | (unique, 0x1000014b, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 116 | 0x689bbc | (unique, 0x1000024b, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x8, 8)) | (unique, 0x1000024b, 8) | (unique, 0x1000014b, 8), (const, 0x8, 8) | inferred |
| 117 | 0x689bbc | (unique, 0x100002d2, 8) = (unique, 0x100002ca, 8) + (const, 0x4, 8) | (unique, 0x100002d2, 8) | (unique, 0x100002ca, 8), (const, 0x4, 8) | exact |
| 118 | 0x689bbc | (unique, 0x100002ca, 8) = cast((unique, 0x1000024b, 8)) | (unique, 0x100002ca, 8) | (unique, 0x1000024b, 8) | inferred |
| 119 | 0x689bbc | (unique, 0xbc00, 8) = cast((unique, 0x100002d2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d2, 8) | inferred |
| 120 | 0x689bc8 | *((unique, 0x100002da, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100002da, 8), (const, 0x0, 2) | exact |
| 121 | 0x689bc8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcb, 4) | inferred |
| 122 | 0x689bc8 | (unique, 0x1000015b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 123 | 0x689bc8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000015b, 8), (const, 0x10, 8) | inferred |
| 124 | 0x689bc8 | (unique, 0x100002da, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002da, 8) | (unique, 0xbe00, 8) | inferred |
| 125 | 0x689bcc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 126 | 0x689bcc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xce, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xce, 4) | inferred |
| 127 | 0x689bcc | (unique, 0x1000016b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 128 | 0x689bcc | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 129 | 0x689bcc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000173, 8), (const, 0x8, 8) | inferred |
| 130 | 0x689bd0 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 131 | 0x689bd0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd2, 4) | inferred |
| 132 | 0x689bd0 | (unique, 0x10000183, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 133 | 0x689bd0 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 134 | 0x689bd0 | (unique, 0x10000263, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 135 | 0x689bd0 | (unique, 0x100002ea, 8) = (unique, 0x100002e2, 8) + (const, 0x4, 8) | (unique, 0x100002ea, 8) | (unique, 0x100002e2, 8), (const, 0x4, 8) | exact |
| 136 | 0x689bd0 | (unique, 0x100002e2, 8) = cast((unique, 0x10000263, 8)) | (unique, 0x100002e2, 8) | (unique, 0x10000263, 8) | inferred |
| 137 | 0x689bd0 | (unique, 0xbe00, 8) = cast((unique, 0x100002ea, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002ea, 8) | inferred |
| 138 | 0x689bd4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 139 | 0x689bd4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd6, 4) | inferred |
| 140 | 0x689bd4 | (unique, 0x1000019b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 141 | 0x689bd4 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x10, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000019b, 8), (const, 0x10, 8) | inferred |
| 142 | 0x689bd4 | (unique, 0x100002fa, 8) = (unique, 0x100002f2, 8) + (const, 0x4, 8) | (unique, 0x100002fa, 8) | (unique, 0x100002f2, 8), (const, 0x4, 8) | exact |
| 143 | 0x689bd4 | (unique, 0x100002f2, 8) = cast((unique, 0x100001a3, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100001a3, 8) | inferred |
| 144 | 0x689bd4 | (unique, 0xcb00, 8) = cast((unique, 0x100002fa, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002fa, 8) | inferred |
| 145 | 0x689bd8 | *((unique, 0xef00, 8)) = (unique, 0x10000302, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000302, 8) | exact |
| 146 | 0x689bd8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 147 | 0x689bd8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdb, 4) | inferred |
| 148 | 0x689bd8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdd, 4) | inferred |
| 149 | 0x689bd8 | (unique, 0x100000b3, 8) = ptrsub((const, 0x0, 8), (const, 0x93b658, 8)) | (unique, 0x100000b3, 8) | (const, 0x0, 8), (const, 0x93b658, 8) | inferred |
| 150 | 0x689bd8 | (unique, 0x100001b3, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 151 | 0x689bd8 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 152 | 0x689bd8 | (unique, 0x100001cb, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 153 | 0x689bd8 | (unique, 0x74100, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x100001cb, 8), (const, 0x10, 8) | inferred |
| 154 | 0x689bd8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001bb, 8), (const, 0x8, 8) | inferred |
| 155 | 0x689bd8 | (unique, 0x10000302, 8) = cast((unique, 0x100000b3, 8)) | (unique, 0x10000302, 8) | (unique, 0x100000b3, 8) | inferred |
| 156 | 0x689bdc | *((unique, 0x1000030a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000030a, 8), (const, 0x0, 4) | exact |
| 157 | 0x689bdc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe0, 4) | inferred |
| 158 | 0x689bdc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 159 | 0x689bdc | (unique, 0x100001e3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x689bdc | (unique, 0x1000027b, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 161 | 0x689bdc | (unique, 0x1000030a, 8) = cast((unique, 0x1000027b, 8)) | (unique, 0x1000030a, 8) | (unique, 0x1000027b, 8) | inferred |
| 162 | 0x689be0 | *((unique, 0x10000283, 8)) = (const, 0x4000000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x4000000000000... | exact |
| 163 | 0x689be0 | *((unique, 0xcb00, 8)) = (const, 0x400000003f800000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8) | exact |
| 164 | 0x689be0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x189, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x189, 4) | inferred |
| 165 | 0x689be0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x18a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x18a, 4) | inferred |
| 166 | 0x689be0 | (unique, 0x100001eb, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 167 | 0x689be0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001eb, 8), (const, 0x10, 8) | inferred |
| 168 | 0x689be0 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 169 | 0x689be0 | (unique, 0x10000086, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 170 | 0x689be0 | (unique, 0x10000283, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 171 | 0x689be4 | *((unique, 0x10000312, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x10000312, 8), (const, 0x6, 4) | exact |
| 172 | 0x689be4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe4, 4) | inferred |
| 173 | 0x689be4 | (unique, 0x1000020b, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 174 | 0x689be4 | (unique, 0x10000213, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 175 | 0x689be4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000213, 8), (const, 0x8, 8) | inferred |
| 176 | 0x689be4 | (unique, 0x10000312, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000312, 8) | (unique, 0xc000, 8) | inferred |
| 177 | 0x689be8 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 178 | 0x689be8 | if ((unique, 0x31600, 1)) goto (ram, 0x689bf4, 1) |  | (ram, 0x689bf4, 1), (unique, 0x31600, 1) | inferred |
| 179 | 0x689bf0 | (ram, 0x325aa0, 8)((unique, 0x1000031a, 8), (unique, 0x10000322, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000031a, 8), (unique, 0x10000322, 8) | inferred |
| 180 | 0x689bf0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe9, 4) | inferred |
| 181 | 0x689bf0 | (unique, 0x1000031a, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000031a, 8) | (register, 0x4098, 8) | inferred |
| 182 | 0x689bf0 | (unique, 0x10000322, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000322, 8) | (register, 0x4008, 8) | inferred |
| 183 | 0x689bf4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 184 | 0x689bf4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 185 | 0x689c04 | return (unique, 0x1000032a, 8) |  | (const, 0x0, 8), (unique, 0x1000032a, 8) | inferred |
| 186 | 0x689c04 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 187 | 0x689c04 | (unique, 0x1000032a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000032a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x689a54\n0x689a70"]
    BB1["Block 1\n0x689a74\n0x689a84"]
    BB2["Block 2\n0x689a88\n0x689a9c"]
    BB3["Block 3\n0x689aec\n0x689af0"]
    BB4["Block 4\n0x689af4\n0x689b04"]
    BB5["Block 5\n0x689b08\n0x689b1c"]
    BB6["Block 6\n0x689b20\n0x689b24"]
    BB7["Block 7\n0x689aa0\n0x689aa4"]
    BB8["Block 8\n0x689b28\n0x689b2c"]
    BB9["Block 9\n0x689b30\n0x689b40"]
    BB10["Block 10\n0x689b44\n0x689b58"]
    BB11["Block 11\n0x689b5c\n0x689b5c"]
    BB12["Block 12\n0x689aa8\n0x689aac"]
    BB13["Block 13\n0x689ab0\n0x689ab4"]
    BB14["Block 14\n0x689ab8\n0x689ac8"]
    BB15["Block 15\n0x689acc\n0x689ae0"]
    BB16["Block 16\n0x689ae4\n0x689ae8"]
    BB17["Block 17\n0x689b68\n0x689b68"]
    BB18["Block 18\n0x689b6c\n0x689be8"]
    BB19["Block 19\n0x689bec\n0x689bf0"]
    BB20["Block 20\n0x689bf4\n0x689c04"]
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
| 0 | 0x689a54 | 0x689a70 | 0 | 2 |
| 1 | 0x689a74 | 0x689a84 | 1 | 1 |
| 2 | 0x689a88 | 0x689a9c | 2 | 2 |
| 3 | 0x689aec | 0x689af0 | 1 | 2 |
| 4 | 0x689af4 | 0x689b04 | 1 | 1 |
| 5 | 0x689b08 | 0x689b1c | 2 | 2 |
| 6 | 0x689b20 | 0x689b24 | 1 | 1 |
| 7 | 0x689aa0 | 0x689aa4 | 1 | 2 |
| 8 | 0x689b28 | 0x689b2c | 1 | 2 |
| 9 | 0x689b30 | 0x689b40 | 1 | 1 |
| 10 | 0x689b44 | 0x689b58 | 2 | 2 |
| 11 | 0x689b5c | 0x689b5c | 1 | 1 |
| 12 | 0x689aa8 | 0x689aac | 1 | 2 |
| 13 | 0x689ab0 | 0x689ab4 | 1 | 2 |
| 14 | 0x689ab8 | 0x689ac8 | 1 | 1 |
| 15 | 0x689acc | 0x689ae0 | 2 | 2 |
| 16 | 0x689ae4 | 0x689ae8 | 1 | 1 |
| 17 | 0x689b68 | 0x689b68 | 4 | 1 |
| 18 | 0x689b6c | 0x689be8 | 4 | 2 |
| 19 | 0x689bec | 0x689bf0 | 1 | 1 |
| 20 | 0x689bf4 | 0x689c04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x689a54\n0x689a73"]
    BB1["Block 1\n0x689a74\n0x689a87"]
    BB2["Block 2\n0x689a88\n0x689a9f"]
    BB3["Block 3\n0x689aa0\n0x689aa7"]
    BB4["Block 4\n0x689aa8\n0x689aaf"]
    BB5["Block 5\n0x689ab0\n0x689ab7"]
    BB6["Block 6\n0x689ab8\n0x689acb"]
    BB7["Block 7\n0x689acc\n0x689ae3"]
    BB8["Block 8\n0x689ae4\n0x689aeb"]
    BB9["Block 9\n0x689aec\n0x689af3"]
    BB10["Block 10\n0x689af4\n0x689b07"]
    BB11["Block 11\n0x689b08\n0x689b1f"]
    BB12["Block 12\n0x689b20\n0x689b27"]
    BB13["Block 13\n0x689b28\n0x689b2f"]
    BB14["Block 14\n0x689b30\n0x689b43"]
    BB15["Block 15\n0x689b44\n0x689b5b"]
    BB16["Block 16\n0x689b5c\n0x689b5f"]
    BB17["Block 17\n0x689b60\n0x689b67"]
    BB18["Block 18\n0x689b68\n0x689b6b"]
    BB19["Block 19\n0x689b6c\n0x689beb"]
    BB20["Block 20\n0x689bec\n0x689bf3"]
    BB21["Block 21\n0x689bf4\n0x689c07"]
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
| 0 | 0x689a54 | 0x689a73 | 8 |
| 1 | 0x689a74 | 0x689a87 | 5 |
| 2 | 0x689a88 | 0x689a9f | 6 |
| 3 | 0x689aa0 | 0x689aa7 | 2 |
| 4 | 0x689aa8 | 0x689aaf | 2 |
| 5 | 0x689ab0 | 0x689ab7 | 2 |
| 6 | 0x689ab8 | 0x689acb | 5 |
| 7 | 0x689acc | 0x689ae3 | 6 |
| 8 | 0x689ae4 | 0x689aeb | 2 |
| 9 | 0x689aec | 0x689af3 | 2 |
| 10 | 0x689af4 | 0x689b07 | 5 |
| 11 | 0x689b08 | 0x689b1f | 6 |
| 12 | 0x689b20 | 0x689b27 | 2 |
| 13 | 0x689b28 | 0x689b2f | 2 |
| 14 | 0x689b30 | 0x689b43 | 5 |
| 15 | 0x689b44 | 0x689b5b | 6 |
| 16 | 0x689b5c | 0x689b5f | 1 |
| 17 | 0x689b60 | 0x689b67 | 2 |
| 18 | 0x689b68 | 0x689b6b | 1 |
| 19 | 0x689b6c | 0x689beb | 32 |
| 20 | 0x689bec | 0x689bf3 | 2 |
| 21 | 0x689bf4 | 0x689c07 | 5 |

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
| global_write | addr: (unique, 0x10000223, 8) |
| global_write | addr: (unique, 0x1000022b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002da, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000030a, 8) |
| global_write | addr: (unique, 0x10000283, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000312, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000032a |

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
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x321550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689a80` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689a90` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689ac4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689ad4` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x689ae4` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689b00` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689b10` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x689b20` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689b3c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689b4c` | No | Yes | _LoadDataFromWorkBuffer |
| `GetObject` | `CPools` | `0x328630` | `0x689b5c` | No | Yes | GetObject |
| `operator_new` | `CTask` | `0x32c460` | `0x689b70` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x689b78` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x689bf0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941b58` | — | — | DATA | No | Yes |
| `0x32155c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | COMPUTED_CALL | Yes | Yes |
| `0x87c550` | — | — | INDIRECTION | No | Yes |
| `0x8e08f8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculatorFixedPos_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMaxSeekTime
        int m_iPeriod
        float m_fTargetRadius
        CreateSubTask()
        CreateTask()
        CreateTask()
        ~CTaskComplexSeekEntity()
        ~CTaskComplexSeekEntity()
    }
    note "No inheritance relations found"
```

