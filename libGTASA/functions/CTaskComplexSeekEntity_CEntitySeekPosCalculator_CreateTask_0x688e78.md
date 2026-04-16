# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x688e78` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x688e78` .. `0x689027` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:246
DWARF DIE: d03a57
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x688e78
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculator>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculator>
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
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:246
   DWARF DIE: d03a57
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateTask(void)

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
      goto LAB_00688f90;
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
      goto LAB_00688f90;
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
      goto LAB_00688f90;
    }
  }
  this = (CPed *)0x0;
LAB_00688f90:
  this_00 = CTask::operator_new(0x60);
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculator> *
                       this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float fTargetRadius,
                       float fSlowDownDistance, float fFollowNodeThresholdHeightChange, bool8
                       bPlayTiredAnim, bool8 bFaceEntityWhenDone) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_009318c0;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this;
  bVar1 = *(byte *)((long)&this_00[3].m_pSubTask + 4);
  this_00[1].super_CTask.m_pParent = (CTask *)0x3e80000c350;
                    /* Begin: inline void CEntitySeekPosCalculator(CEntitySeekPosCalculator * this)
                        */
  *(byte *)((long)&this_00[3].m_pSubTask + 4) = bVar1 & 0xf0 | 3;
  this_00[3].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_00931938;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[2].m_pSubTask = 0;
  this_00[2].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_00[3].super_CTask._vptr_CTask + 4) = 0;
  *(undefined8 *)((long)&this_00[2].m_pSubTask + 4) = 0;
  this_00[2].super_CTask._vptr_CTask = (_func_int **)0x4000000000000000;
  this_00[1].m_pSubTask = (CTask *)0x400000003f800000;
  *(undefined4 *)&this_00[3].m_pSubTask = 6;
  if (this != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this,(CEntity **)(this_00 + 1));
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x688e78` | **COPY** | `(unique, 0x1000023b, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x688e94` | **CBRANCH** | `` | `(ram, 0x688eac, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x688e98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x688ea0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x688ea4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x688ea4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x688ea4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x688ea4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x688eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x688eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x688eac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x688eb4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 12 | `0x688eb4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x688eb4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x688eb4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000023d, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x688eb4` | **COPY** | `(unique, 0x1000023c, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 16 | `0x688eb4` | **COPY** | `(unique, 0x1000023d, 1)` | `(unique, 0x1000023b, 1)` | Direct copy/assignment of a value |
| 17 | `0x688ebc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 18 | `0x688ec0` | **CBRANCH** | `` | `(ram, 0x688f10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x688ec4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 20 | `0x688ec8` | **CBRANCH** | `` | `(ram, 0x688f4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x688ecc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 22 | `0x688ed0` | **CBRANCH** | `` | `(ram, 0x688f8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x688ed8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x688ed8` | **CBRANCH** | `` | `(ram, 0x688ef0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x688edc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x688ee4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x688ee8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 28 | `0x688ee8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x688ee8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x688ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x688ef0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x688ef8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 33 | `0x688ef8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x688ef8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000240, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x688ef8` | **COPY** | `(unique, 0x10000240, 1)` | `(unique, 0x1000023c, 1)` | Direct copy/assignment of a value |
| 36 | `0x688f00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 37 | `0x688f04` | **CBRANCH** | `` | `(ram, 0x688f8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x688f08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 39 | `0x688f08` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x688f0c` | **BRANCH** | `` | `(ram, 0x688f84, 1)` | Unconditional jump to target address |
| 41 | `0x688f14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x688f14` | **CBRANCH** | `` | `(ram, 0x688f2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x688f18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x688f20` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x688f24` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 46 | `0x688f24` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x688f24` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x688f2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x688f2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x688f34` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 51 | `0x688f34` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x688f34` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000023e, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x688f34` | **COPY** | `(unique, 0x1000023e, 1)` | `(unique, 0x1000023c, 1)` | Direct copy/assignment of a value |
| 54 | `0x688f3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 55 | `0x688f40` | **CBRANCH** | `` | `(ram, 0x688f8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x688f44` | **CALL** | `(unique, 0x10000242, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 57 | `0x688f44` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x688f44` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000242, 8)` | Type cast without changing bit representation |
| 59 | `0x688f48` | **BRANCH** | `` | `(ram, 0x688f84, 1)` | Unconditional jump to target address |
| 60 | `0x688f50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x688f50` | **CBRANCH** | `` | `(ram, 0x688f68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x688f54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x688f5c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 64 | `0x688f60` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 65 | `0x688f60` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x688f60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x688f68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x688f68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x688f70` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 70 | `0x688f70` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x688f70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000023f, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x688f70` | **COPY** | `(unique, 0x1000023f, 1)` | `(unique, 0x1000023c, 1)` | Direct copy/assignment of a value |
| 73 | `0x688f78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 74 | `0x688f7c` | **CBRANCH** | `` | `(ram, 0x688f8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x688f80` | **CALL** | `(unique, 0x1000024a, 8)` | `(ram, 0x328630, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 76 | `0x688f80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x688f80` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000024a, 8)` | Type cast without changing bit representation |
| 78 | `0x688f8c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x688f8c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x688f90` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x688f90` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x688f94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 83 | `0x688f94` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x688f9c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 85 | `0x688f9c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x688fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8), (unique, 0x10000252, 8)` | Store value to memory address |
| 87 | `0x688fbc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x688fbc` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(const, 0x0, 8), (const, 0x9318c0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x688fbc` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x688fbc` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x688fbc` | **CAST** | `(unique, 0x10000252, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 92 | `0x688fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000203, 8), (unique, 0x1000025a, 8)` | Store value to memory address |
| 93 | `0x688fc0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x688fc0` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x688fc0` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x688fc0` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x688fc0` | **CAST** | `(unique, 0x1000025a, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 98 | `0x688fc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x688fc8` | **PTRADD** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x688fc8` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000113, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x688fc8` | **INT_ADD** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000262, 8), (const, 0x4, 8)` | Integer addition |
| 102 | `0x688fc8` | **CAST** | `(unique, 0x10000262, 8)` | `(unique, 0x1000011b, 8)` | Type cast without changing bit representation |
| 103 | `0x688fc8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000026a, 8)` | Type cast without changing bit representation |
| 104 | `0x688fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8)` | Store value to memory address |
| 105 | `0x688fcc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x688fcc` | **PTRADD** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x688fcc` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x688fcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000133, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x688fd8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 110 | `0x688fdc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 111 | `0x688fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 112 | `0x688fe0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x688fe0` | **PTRADD** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x688fe0` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000143, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x688fe0` | **INT_ADD** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000272, 8), (const, 0x4, 8)` | Integer addition |
| 116 | `0x688fe0` | **CAST** | `(unique, 0x10000272, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 117 | `0x688fe0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027a, 8)` | Type cast without changing bit representation |
| 118 | `0x688fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000282, 8)` | Store value to memory address |
| 119 | `0x688fec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x688fec` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(const, 0x0, 8), (const, 0x931938, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x688fec` | **PTRADD** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x688fec` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x688fec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000163, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x688fec` | **CAST** | `(unique, 0x10000282, 8)` | `(unique, 0x100000b3, 8)` | Type cast without changing bit representation |
| 125 | `0x688ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 2)` | Store value to memory address |
| 126 | `0x688ff0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x688ff0` | **PTRADD** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x688ff0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000173, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x688ff0` | **CAST** | `(unique, 0x1000028a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 130 | `0x688ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 131 | `0x688ff4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x688ff4` | **PTRADD** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x688ff4` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x688ff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x688ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 136 | `0x688ff8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x688ff8` | **PTRADD** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x688ff8` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x688ff8` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x688ff8` | **INT_ADD** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000292, 8), (const, 0x4, 8)` | Integer addition |
| 141 | `0x688ff8` | **CAST** | `(unique, 0x10000292, 8)` | `(unique, 0x10000223, 8)` | Type cast without changing bit representation |
| 142 | `0x688ff8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000029a, 8)` | Type cast without changing bit representation |
| 143 | `0x688ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 144 | `0x688ffc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x688ffc` | **PTRADD** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x688ffc` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001b3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x688ffc` | **INT_ADD** | `(unique, 0x100002aa, 8)` | `(unique, 0x100002a2, 8), (const, 0x4, 8)` | Integer addition |
| 148 | `0x688ffc` | **CAST** | `(unique, 0x100002a2, 8)` | `(unique, 0x100001bb, 8)` | Type cast without changing bit representation |
| 149 | `0x688ffc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002aa, 8)` | Type cast without changing bit representation |
| 150 | `0x689000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x400000000000000...` | Store value to memory address |
| 151 | `0x689000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8)` | Store value to memory address |
| 152 | `0x689000` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x689000` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x689000` | **PTRADD** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x689000` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001cb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x689000` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x689000` | **PTRADD** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x689000` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x689004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8), (const, 0x6, 4)` | Store value to memory address |
| 160 | `0x689004` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x689004` | **PTRADD** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x689004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001eb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x689004` | **CAST** | `(unique, 0x100002b2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 164 | `0x689008` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 165 | `0x689008` | **CBRANCH** | `` | `(ram, 0x689014, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 166 | `0x689010` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100002ba, 8), (unique, 0x100002c2, 8)` | Direct function call |
| 167 | `0x689010` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x689010` | **CAST** | `(unique, 0x100002ba, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 169 | `0x689010` | **CAST** | `(unique, 0x100002c2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 170 | `0x689014` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 171 | `0x689014` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x689024` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002ca, 8)` | Return from current function |
| 173 | `0x689024` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 174 | `0x689024` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this_00 | (register, 0x4000, 8) | ? | — | 147 | 1144 | 997 |
| this | (register, 0x4000, 8) | ? | — | 139 | 800 | 661 |
| this | (register, 0x4000, 8) | ? | — | 800 | 1162 | 362 |
| this | (register, 0x4000, 8) | ? | — | 800 | 1161 | 361 |
| this | (register, 0x4098, 8) | ? | — | 221 | 1176 | 955 |
| this | (register, 0x4098, 8) | ? | — | 248 | 800 | 552 |
| bVar2 | (unique, 0x1000023b, 1) | ? | — | 1154 | 1156 | 2 |
| bVar2 | (unique, 0x1000023c, 1) | ? | — | 1155 | 1159 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 928 | 949 | 21 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 928 | 949 | 21 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 929 | 949 | 20 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 929 | 947 | 18 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 936 | 944 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 937 | 944 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 132 | 937 | 805 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 930 | 947 | 17 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 931 | 947 | 16 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 337 | 931 | 594 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 933 | 945 | 12 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 934 | 945 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 289 | 934 | 645 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 176 | 918 | 742 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 950 | 971 | 21 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 950 | 971 | 21 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 951 | 971 | 20 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 63 | 951 | 888 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4098, 8) | 0x688f90 | CAST@0x688fc0, INT_NOTEQUAL@0x689008, CAST@0x689010 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x688eac | INDIRECT@0x688eb4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x688ef0 | INDIRECT@0x688ef8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x688f2c | INDIRECT@0x688f34 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x688f68 | INDIRECT@0x688f70 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x688eac | INDIRECT@0x688eb4 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 80

## Decompiler AST

Nodes: 372 | Edges: 371

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x688e78 | — |
| block_1 | BlockNode | B1 | 0x688e98 | — |
| block_2 | BlockNode | B2 | 0x688eac | — |
| block_3 | BlockNode | B3 | 0x688f10 | — |
| block_4 | BlockNode | B4 | 0x688f18 | — |
| block_5 | BlockNode | B5 | 0x688f2c | — |
| block_6 | BlockNode | B6 | 0x688f44 | — |
| block_7 | BlockNode | B7 | 0x688ec4 | — |
| block_8 | BlockNode | B8 | 0x688f4c | — |
| block_9 | BlockNode | B9 | 0x688f54 | — |
| block_10 | BlockNode | B10 | 0x688f68 | — |
| block_11 | BlockNode | B11 | 0x688f80 | — |
| block_12 | BlockNode | B12 | 0x688ecc | — |
| block_13 | BlockNode | B13 | 0x688ed4 | — |
| block_14 | BlockNode | B14 | 0x688edc | — |
| block_15 | BlockNode | B15 | 0x688ef0 | — |
| block_16 | BlockNode | B16 | 0x688f08 | — |
| block_17 | BlockNode | B17 | 0x688f8c | — |
| block_18 | BlockNode | B18 | 0x688f90 | — |
| block_19 | BlockNode | B19 | 0x68900c | — |
| block_20 | BlockNode | B20 | 0x689014 | — |
| stmt_0 | StmtNode | assignment | 0x688e78 | 0 |
| expr_1 | ExprNode | (unique, 0x1000023b, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x688e94 | 1 |
| expr_3 | ExprNode | None (ram, 0x688eac, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x688e98 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x688ea0 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x688ea4 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x688ea4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x688ea4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x688ea4 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x688eac | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x688eac | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x688eac | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_22 | StmtNode | call | 0x688eb4 | 11 |
| expr_23 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x688eb4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x688eb4 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x688eb4 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000023d, 1), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x688eb4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000023c, 1) (ram, 0xd88608, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x688eb4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000023d, 1) (unique, 0x1000023b, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x688ebc | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x688ec0 | 18 |
| expr_37 | ExprNode | None (ram, 0x688f10, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x688ec4 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x688ec8 | 20 |
| expr_41 | ExprNode | None (ram, 0x688f4c, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x688ecc | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x3, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x688ed0 | 22 |
| expr_45 | ExprNode | None (ram, 0x688f8c, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x688ed8 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x688ed8 | 24 |
| expr_49 | ExprNode | None (ram, 0x688ef0, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x688edc | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x688ee4 | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | call | 0x688ee8 | 27 |
| expr_55 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x688ee8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x688ee8 | 29 |
| expr_59 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x688ef0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x688ef0 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x688ef8 | 32 |
| expr_65 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x688ef8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x688ef8 | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000240, 1), (const, 0x7b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x688ef8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000240, 1) (unique, 0x1000023c, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x688f00 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x688f04 | 37 |
| expr_75 | ExprNode | None (ram, 0x688f8c, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | call | 0x688f08 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x688f08 | 39 |
| expr_79 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8b, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x688f0c | 40 |
| expr_81 | ExprNode | None (ram, 0x688f84, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x688f14 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x688f14 | 42 |
| expr_85 | ExprNode | None (ram, 0x688f2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x688f18 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x688f20 | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | call | 0x688f24 | 45 |
| expr_91 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x688f24 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x13b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x688f24 | 47 |
| expr_95 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x13b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x688f2c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x688f2c | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x688f34 | 50 |
| expr_101 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x688f34 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x148, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x688f34 | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000023e, 1), (const, 0x148, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x688f34 | 53 |
| expr_107 | ExprNode | (unique, 0x1000023e, 1) (unique, 0x1000023c, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x688f3c | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x688f40 | 55 |
| expr_111 | ExprNode | None (ram, 0x688f8c, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | call | 0x688f44 | 56 |
| expr_113 | ExprNode | (unique, 0x10000242, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x688f44 | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x158, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x688f44 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (unique, 0x10000242, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x688f48 | 59 |
| expr_119 | ExprNode | None (ram, 0x688f84, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x688f50 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x688f50 | 61 |
| expr_123 | ExprNode | None (ram, 0x688f68, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x688f54 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x688f5c | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | call | 0x688f60 | 64 |
| expr_129 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x688f60 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x10b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x688f60 | 66 |
| expr_133 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x10b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x688f68 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x688f68 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_138 | StmtNode | call | 0x688f70 | 69 |
| expr_139 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x688f70 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x118, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x688f70 | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000023f, 1), (const, 0x118, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x688f70 | 72 |
| expr_145 | ExprNode | (unique, 0x1000023f, 1) (unique, 0x1000023c, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x688f78 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x688f7c | 74 |
| expr_149 | ExprNode | None (ram, 0x688f8c, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | call | 0x688f80 | 75 |
| expr_151 | ExprNode | (unique, 0x1000024a, 8) (ram, 0x328630, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x688f80 | 76 |
| expr_153 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x128, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x688f80 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (unique, 0x1000024a, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x688f8c | 78 |
| expr_157 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x688f8c | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_160 | StmtNode | assignment | 0x688f90 | 80 |
| expr_161 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_162 | StmtNode | assignment | 0x688f90 | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_164 | StmtNode | call | 0x688f94 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x60, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x688f94 | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x93, 4) | — | — |
| stmt_168 | StmtNode | call | 0x688f9c | 84 |
| expr_169 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x688f9c | 85 |
| expr_171 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x96, 4) | — | — |
| stmt_172 | StmtNode | store | 0x688fbc | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fb, 8), (unique, 0x10000252, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x688fbc | 87 |
| expr_175 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa9, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x688fbc | 88 |
| expr_177 | ExprNode | (unique, 0x100000ab, 8) (const, 0x0, 8), (const, 0x9318c0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x688fbc | 89 |
| expr_179 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x688fbc | 90 |
| expr_181 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x688fbc | 91 |
| expr_183 | ExprNode | (unique, 0x10000252, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_184 | StmtNode | store | 0x688fc0 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000203, 8), (unique, 0x1000025a, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x688fc0 | 93 |
| expr_187 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xac, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x688fc0 | 94 |
| expr_189 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x688fc0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x688fc0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000203, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x688fc0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4098, 8) | — | — |
| stmt_196 | StmtNode | load | 0x688fc8 | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x688fc8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x688fc8 | 100 |
| expr_201 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000113, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x688fc8 | 101 |
| expr_203 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x10000262, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x688fc8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000262, 8) (unique, 0x1000011b, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x688fc8 | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000026a, 8) | — | — |
| stmt_208 | StmtNode | store | 0x688fcc | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x688fcc | 105 |
| expr_211 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb3, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x688fcc | 106 |
| expr_213 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x688fcc | 107 |
| expr_215 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x688fcc | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000133, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x688fd8 | 109 |
| expr_219 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x688fdc | 110 |
| expr_221 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_222 | StmtNode | store | 0x688fe0 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x688fe0 | 112 |
| expr_225 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbd, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x688fe0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x688fe0 | 114 |
| expr_229 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000143, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x688fe0 | 115 |
| expr_231 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x10000272, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x688fe0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000272, 8) (unique, 0x1000014b, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x688fe0 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000027a, 8) | — | — |
| stmt_236 | StmtNode | store | 0x688fec | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000282, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x688fec | 119 |
| expr_239 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x688fec | 120 |
| expr_241 | ExprNode | (unique, 0x100000b3, 8) (const, 0x0, 8), (const, 0x931938, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x688fec | 121 |
| expr_243 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x688fec | 122 |
| expr_245 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x688fec | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000163, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x688fec | 124 |
| expr_249 | ExprNode | (unique, 0x10000282, 8) (unique, 0x100000b3, 8) | — | — |
| stmt_250 | StmtNode | store | 0x688ff0 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x688ff0 | 126 |
| expr_253 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcd, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x688ff0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x688ff0 | 128 |
| expr_257 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000173, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x688ff0 | 129 |
| expr_259 | ExprNode | (unique, 0x1000028a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_260 | StmtNode | store | 0x688ff4 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x688ff4 | 131 |
| expr_263 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x688ff4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x688ff4 | 133 |
| expr_267 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x688ff4 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018b, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | store | 0x688ff8 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x688ff8 | 136 |
| expr_273 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd4, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x688ff8 | 137 |
| expr_275 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x688ff8 | 138 |
| expr_277 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x688ff8 | 139 |
| expr_279 | ExprNode | (unique, 0x10000223, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x688ff8 | 140 |
| expr_281 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000292, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x688ff8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000292, 8) (unique, 0x10000223, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x688ff8 | 142 |
| expr_285 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000029a, 8) | — | — |
| stmt_286 | StmtNode | store | 0x688ffc | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x688ffc | 144 |
| expr_289 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x688ffc | 145 |
| expr_291 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x688ffc | 146 |
| expr_293 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001b3, 8), (const, 0x10, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x688ffc | 147 |
| expr_295 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100002a2, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x688ffc | 148 |
| expr_297 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x100001bb, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x688ffc | 149 |
| expr_299 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002aa, 8) | — | — |
| stmt_300 | StmtNode | store | 0x689000 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x4000000000000000, 8) | — | — |
| stmt_302 | StmtNode | store | 0x689000 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x689000 | 152 |
| expr_305 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x181, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x689000 | 153 |
| expr_307 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x182, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x689000 | 154 |
| expr_309 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x689000 | 155 |
| expr_311 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001cb, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x689000 | 156 |
| expr_313 | ExprNode | (unique, 0x100001db, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x689000 | 157 |
| expr_315 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x689000 | 158 |
| expr_317 | ExprNode | (unique, 0x10000233, 8) (unique, 0x100001db, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | store | 0x689004 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b2, 8), (const, 0x6, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x689004 | 160 |
| expr_321 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xdc, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x689004 | 161 |
| expr_323 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x689004 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001eb, 8), (const, 0x10, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x689004 | 163 |
| expr_327 | ExprNode | (unique, 0x100002b2, 8) (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x689008 | 164 |
| expr_329 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x689008 | 165 |
| expr_331 | ExprNode | None (ram, 0x689014, 1), (unique, 0x31600, 1) | — | — |
| stmt_332 | StmtNode | call | 0x689010 | 166 |
| expr_333 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100002ba, 8), (unique, 0x100002c2, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x689010 | 167 |
| expr_335 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x689010 | 168 |
| expr_337 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4098, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x689010 | 169 |
| expr_339 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4008, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x689014 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x689014 | 171 |
| expr_343 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_344 | StmtNode | return | 0x689024 | 172 |
| expr_345 | ExprNode | None (const, 0x0, 8), (unique, 0x100002ca, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x689024 | 173 |
| expr_347 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x689024 | 174 |
| expr_349 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x688e78 | (unique, 0x1000023b, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000023b, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x688e94 | if ((ram, 0xd88608, 1)) goto (ram, 0x688eac, 1) |  | (ram, 0x688eac, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x688e98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 3 | 0x688ea0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x688ea4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x688ea4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | inferred |
| 6 | 0x688ea4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | inferred |
| 7 | 0x688ea4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 8 | 0x688eac | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 9 | 0x688eac | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 10 | 0x688eac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 11 | 0x688eb4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 12 | 0x688eb4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x36, 4) | inferred |
| 13 | 0x688eb4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x36, 4) | inferred |
| 14 | 0x688eb4 | (ram, 0xd88608, 1) = indirect((unique, 0x1000023d, 1), (const, 0x36, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000023d, 1), (const, 0x36, 4) | inferred |
| 15 | 0x688eb4 | (unique, 0x1000023c, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000023c, 1) | (ram, 0xd88608, 1) | inferred |
| 16 | 0x688eb4 | (unique, 0x1000023d, 1) = copy((unique, 0x1000023b, 1)) | (unique, 0x1000023d, 1) | (unique, 0x1000023b, 1) | inferred |
| 17 | 0x688ebc | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4) | inferred |
| 18 | 0x688ec0 | if ((register, 0x108, 1)) goto (ram, 0x688f10, 1) |  | (ram, 0x688f10, 1), (register, 0x108, 1) | inferred |
| 19 | 0x688ec4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x4, 4) | inferred |
| 20 | 0x688ec8 | if ((register, 0x108, 1)) goto (ram, 0x688f4c, 1) |  | (ram, 0x688f4c, 1), (register, 0x108, 1) | inferred |
| 21 | 0x688ecc | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x3, 4) | inferred |
| 22 | 0x688ed0 | if ((register, 0x108, 1)) goto (ram, 0x688f8c, 1) |  | (ram, 0x688f8c, 1), (register, 0x108, 1) | inferred |
| 23 | 0x688ed8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 24 | 0x688ed8 | if ((unique, 0x31500, 1)) goto (ram, 0x688ef0, 1) |  | (ram, 0x688ef0, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x688edc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 26 | 0x688ee4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x688ee8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 28 | 0x688ee8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4) | inferred |
| 29 | 0x688ee8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6e, 4) | inferred |
| 30 | 0x688ef0 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 31 | 0x688ef0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 32 | 0x688ef8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 33 | 0x688ef8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4) | inferred |
| 34 | 0x688ef8 | (ram, 0xd88608, 1) = indirect((unique, 0x10000240, 1), (const, 0x7b, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000240, 1), (const, 0x7b, 4) | inferred |
| 35 | 0x688ef8 | (unique, 0x10000240, 1) = copy((unique, 0x1000023c, 1)) | (unique, 0x10000240, 1) | (unique, 0x1000023c, 1) | inferred |
| 36 | 0x688f00 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 37 | 0x688f04 | if ((register, 0x108, 1)) goto (ram, 0x688f8c, 1) |  | (ram, 0x688f8c, 1), (register, 0x108, 1) | inferred |
| 38 | 0x688f08 | (register, 0x4000, 8) = (ram, 0x31f840, 8)((stack, 0xffffffffffffffd8, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 39 | 0x688f08 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8b, 4) | inferred |
| 40 | 0x688f0c | branch((ram, 0x688f84, 1)) |  | (ram, 0x688f84, 1) | inferred |
| 41 | 0x688f14 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 42 | 0x688f14 | if ((unique, 0x31500, 1)) goto (ram, 0x688f2c, 1) |  | (ram, 0x688f2c, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x688f18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 44 | 0x688f20 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x688f24 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 46 | 0x688f24 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x13b, 4) | inferred |
| 47 | 0x688f24 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x13b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x13b, 4) | inferred |
| 48 | 0x688f2c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 49 | 0x688f2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 50 | 0x688f34 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 51 | 0x688f34 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x148, 4) | inferred |
| 52 | 0x688f34 | (ram, 0xd88608, 1) = indirect((unique, 0x1000023e, 1), (const, 0x148, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000023e, 1), (const, 0x148, 4) | inferred |
| 53 | 0x688f34 | (unique, 0x1000023e, 1) = copy((unique, 0x1000023c, 1)) | (unique, 0x1000023e, 1) | (unique, 0x1000023c, 1) | inferred |
| 54 | 0x688f3c | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 55 | 0x688f40 | if ((register, 0x108, 1)) goto (ram, 0x688f8c, 1) |  | (ram, 0x688f8c, 1), (register, 0x108, 1) | inferred |
| 56 | 0x688f44 | (unique, 0x10000242, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffd8, 4)) | (unique, 0x10000242, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 57 | 0x688f44 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x158, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x158, 4) | inferred |
| 58 | 0x688f44 | (register, 0x4000, 8) = cast((unique, 0x10000242, 8)) | (register, 0x4000, 8) | (unique, 0x10000242, 8) | inferred |
| 59 | 0x688f48 | branch((ram, 0x688f84, 1)) |  | (ram, 0x688f84, 1) | inferred |
| 60 | 0x688f50 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 61 | 0x688f50 | if ((unique, 0x31500, 1)) goto (ram, 0x688f68, 1) |  | (ram, 0x688f68, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x688f54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 63 | 0x688f5c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 64 | 0x688f60 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 65 | 0x688f60 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x10b, 4) | inferred |
| 66 | 0x688f60 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x10b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x10b, 4) | inferred |
| 67 | 0x688f68 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 68 | 0x688f68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 69 | 0x688f70 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 70 | 0x688f70 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x118, 4) | inferred |
| 71 | 0x688f70 | (ram, 0xd88608, 1) = indirect((unique, 0x1000023f, 1), (const, 0x118, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000023f, 1), (const, 0x118, 4) | inferred |
| 72 | 0x688f70 | (unique, 0x1000023f, 1) = copy((unique, 0x1000023c, 1)) | (unique, 0x1000023f, 1) | (unique, 0x1000023c, 1) | inferred |
| 73 | 0x688f78 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 74 | 0x688f7c | if ((register, 0x108, 1)) goto (ram, 0x688f8c, 1) |  | (ram, 0x688f8c, 1), (register, 0x108, 1) | inferred |
| 75 | 0x688f80 | (unique, 0x1000024a, 8) = (ram, 0x328630, 8)((stack, 0xffffffffffffffd8, 4)) | (unique, 0x1000024a, 8) | (ram, 0x328630, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 76 | 0x688f80 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x128, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x128, 4) | inferred |
| 77 | 0x688f80 | (register, 0x4000, 8) = cast((unique, 0x1000024a, 8)) | (register, 0x4000, 8) | (unique, 0x1000024a, 8) | inferred |
| 78 | 0x688f8c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x688f8c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 80 | 0x688f90 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 81 | 0x688f90 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 82 | 0x688f94 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 83 | 0x688f94 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x93, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x93, 4) | inferred |
| 84 | 0x688f9c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x688f9c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x96, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x96, 4) | inferred |
| 86 | 0x688fbc | *((unique, 0x100001fb, 8)) = (unique, 0x10000252, 8) |  | (const, 0x1b1, 4), (unique, 0x100001fb, 8), (unique, 0x10000252, 8) | exact |
| 87 | 0x688fbc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa9, 4) | inferred |
| 88 | 0x688fbc | (unique, 0x100000ab, 8) = ptrsub((const, 0x0, 8), (const, 0x9318c0, 8)) | (unique, 0x100000ab, 8) | (const, 0x0, 8), (const, 0x9318c0, 8) | inferred |
| 89 | 0x688fbc | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x688fbc | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 91 | 0x688fbc | (unique, 0x10000252, 8) = cast((unique, 0x100000ab, 8)) | (unique, 0x10000252, 8) | (unique, 0x100000ab, 8) | inferred |
| 92 | 0x688fc0 | *((unique, 0x10000203, 8)) = (unique, 0x1000025a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000203, 8), (unique, 0x1000025a, 8) | exact |
| 93 | 0x688fc0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xac, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xac, 4) | inferred |
| 94 | 0x688fc0 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 95 | 0x688fc0 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 96 | 0x688fc0 | (unique, 0x10000203, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 97 | 0x688fc0 | (unique, 0x1000025a, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000025a, 8) | (register, 0x4098, 8) | inferred |
| 98 | 0x688fc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x688fc8 | (unique, 0x10000113, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 100 | 0x688fc8 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x10, 8)) | (unique, 0x1000011b, 8) | (unique, 0x10000113, 8), (const, 0x10, 8) | inferred |
| 101 | 0x688fc8 | (unique, 0x1000026a, 8) = (unique, 0x10000262, 8) + (const, 0x4, 8) | (unique, 0x1000026a, 8) | (unique, 0x10000262, 8), (const, 0x4, 8) | exact |
| 102 | 0x688fc8 | (unique, 0x10000262, 8) = cast((unique, 0x1000011b, 8)) | (unique, 0x10000262, 8) | (unique, 0x1000011b, 8) | inferred |
| 103 | 0x688fc8 | (unique, 0xbc00, 8) = cast((unique, 0x1000026a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000026a, 8) | inferred |
| 104 | 0x688fcc | *((unique, 0xc200, 8)) = (const, 0x3e80000c350, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | exact |
| 105 | 0x688fcc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb3, 4) | inferred |
| 106 | 0x688fcc | (unique, 0x1000012b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 107 | 0x688fcc | (unique, 0x10000133, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 108 | 0x688fcc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000133, 8), (const, 0x8, 8) | inferred |
| 109 | 0x688fd8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 110 | 0x688fdc | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 111 | 0x688fe0 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 112 | 0x688fe0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbd, 4) | inferred |
| 113 | 0x688fe0 | (unique, 0x10000143, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 114 | 0x688fe0 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x10, 8)) | (unique, 0x1000014b, 8) | (unique, 0x10000143, 8), (const, 0x10, 8) | inferred |
| 115 | 0x688fe0 | (unique, 0x1000027a, 8) = (unique, 0x10000272, 8) + (const, 0x4, 8) | (unique, 0x1000027a, 8) | (unique, 0x10000272, 8), (const, 0x4, 8) | exact |
| 116 | 0x688fe0 | (unique, 0x10000272, 8) = cast((unique, 0x1000014b, 8)) | (unique, 0x10000272, 8) | (unique, 0x1000014b, 8) | inferred |
| 117 | 0x688fe0 | (unique, 0xbc00, 8) = cast((unique, 0x1000027a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027a, 8) | inferred |
| 118 | 0x688fec | *((unique, 0xc200, 8)) = (unique, 0x10000282, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000282, 8) | exact |
| 119 | 0x688fec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc9, 4) | inferred |
| 120 | 0x688fec | (unique, 0x100000b3, 8) = ptrsub((const, 0x0, 8), (const, 0x931938, 8)) | (unique, 0x100000b3, 8) | (const, 0x0, 8), (const, 0x931938, 8) | inferred |
| 121 | 0x688fec | (unique, 0x1000015b, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 122 | 0x688fec | (unique, 0x10000163, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 123 | 0x688fec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000163, 8), (const, 0x8, 8) | inferred |
| 124 | 0x688fec | (unique, 0x10000282, 8) = cast((unique, 0x100000b3, 8)) | (unique, 0x10000282, 8) | (unique, 0x100000b3, 8) | inferred |
| 125 | 0x688ff0 | *((unique, 0x1000028a, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 2) | exact |
| 126 | 0x688ff0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcd, 4) | inferred |
| 127 | 0x688ff0 | (unique, 0x10000173, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 128 | 0x688ff0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000173, 8), (const, 0x10, 8) | inferred |
| 129 | 0x688ff0 | (unique, 0x1000028a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000028a, 8) | (unique, 0xbe00, 8) | inferred |
| 130 | 0x688ff4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 131 | 0x688ff4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd0, 4) | inferred |
| 132 | 0x688ff4 | (unique, 0x10000183, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 133 | 0x688ff4 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 134 | 0x688ff4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018b, 8), (const, 0x8, 8) | inferred |
| 135 | 0x688ff8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 136 | 0x688ff8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd4, 4) | inferred |
| 137 | 0x688ff8 | (unique, 0x1000019b, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 138 | 0x688ff8 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 139 | 0x688ff8 | (unique, 0x10000223, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 140 | 0x688ff8 | (unique, 0x1000029a, 8) = (unique, 0x10000292, 8) + (const, 0x4, 8) | (unique, 0x1000029a, 8) | (unique, 0x10000292, 8), (const, 0x4, 8) | exact |
| 141 | 0x688ff8 | (unique, 0x10000292, 8) = cast((unique, 0x10000223, 8)) | (unique, 0x10000292, 8) | (unique, 0x10000223, 8) | inferred |
| 142 | 0x688ff8 | (unique, 0xbe00, 8) = cast((unique, 0x1000029a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000029a, 8) | inferred |
| 143 | 0x688ffc | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 144 | 0x688ffc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd8, 4) | inferred |
| 145 | 0x688ffc | (unique, 0x100001b3, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 146 | 0x688ffc | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x10, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100001b3, 8), (const, 0x10, 8) | inferred |
| 147 | 0x688ffc | (unique, 0x100002aa, 8) = (unique, 0x100002a2, 8) + (const, 0x4, 8) | (unique, 0x100002aa, 8) | (unique, 0x100002a2, 8), (const, 0x4, 8) | exact |
| 148 | 0x688ffc | (unique, 0x100002a2, 8) = cast((unique, 0x100001bb, 8)) | (unique, 0x100002a2, 8) | (unique, 0x100001bb, 8) | inferred |
| 149 | 0x688ffc | (unique, 0xcb00, 8) = cast((unique, 0x100002aa, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002aa, 8) | inferred |
| 150 | 0x689000 | *((unique, 0x10000233, 8)) = (const, 0x4000000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x4000000000000... | exact |
| 151 | 0x689000 | *((unique, 0xcb00, 8)) = (const, 0x400000003f800000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8) | exact |
| 152 | 0x689000 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x181, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x181, 4) | inferred |
| 153 | 0x689000 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x182, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x182, 4) | inferred |
| 154 | 0x689000 | (unique, 0x100001cb, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 155 | 0x689000 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001cb, 8), (const, 0x10, 8) | inferred |
| 156 | 0x689000 | (unique, 0x100001db, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 157 | 0x689000 | (unique, 0x10000086, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 158 | 0x689000 | (unique, 0x10000233, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 159 | 0x689004 | *((unique, 0x100002b2, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b2, 8), (const, 0x6, 4) | exact |
| 160 | 0x689004 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdc, 4) | inferred |
| 161 | 0x689004 | (unique, 0x100001eb, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 162 | 0x689004 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001eb, 8), (const, 0x10, 8) | inferred |
| 163 | 0x689004 | (unique, 0x100002b2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002b2, 8) | (unique, 0xc000, 8) | inferred |
| 164 | 0x689008 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 165 | 0x689008 | if ((unique, 0x31600, 1)) goto (ram, 0x689014, 1) |  | (ram, 0x689014, 1), (unique, 0x31600, 1) | inferred |
| 166 | 0x689010 | (ram, 0x325aa0, 8)((unique, 0x100002ba, 8), (unique, 0x100002c2, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100002ba, 8), (unique, 0x100002c2, 8) | inferred |
| 167 | 0x689010 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe1, 4) | inferred |
| 168 | 0x689010 | (unique, 0x100002ba, 8) = cast((register, 0x4098, 8)) | (unique, 0x100002ba, 8) | (register, 0x4098, 8) | inferred |
| 169 | 0x689010 | (unique, 0x100002c2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002c2, 8) | (register, 0x4008, 8) | inferred |
| 170 | 0x689014 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 171 | 0x689014 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 172 | 0x689024 | return (unique, 0x100002ca, 8) |  | (const, 0x0, 8), (unique, 0x100002ca, 8) | inferred |
| 173 | 0x689024 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 174 | 0x689024 | (unique, 0x100002ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002ca, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x688e78\n0x688e94"]
    BB1["Block 1\n0x688e98\n0x688ea8"]
    BB2["Block 2\n0x688eac\n0x688ec0"]
    BB3["Block 3\n0x688f10\n0x688f14"]
    BB4["Block 4\n0x688f18\n0x688f28"]
    BB5["Block 5\n0x688f2c\n0x688f40"]
    BB6["Block 6\n0x688f44\n0x688f48"]
    BB7["Block 7\n0x688ec4\n0x688ec8"]
    BB8["Block 8\n0x688f4c\n0x688f50"]
    BB9["Block 9\n0x688f54\n0x688f64"]
    BB10["Block 10\n0x688f68\n0x688f7c"]
    BB11["Block 11\n0x688f80\n0x688f80"]
    BB12["Block 12\n0x688ecc\n0x688ed0"]
    BB13["Block 13\n0x688ed4\n0x688ed8"]
    BB14["Block 14\n0x688edc\n0x688eec"]
    BB15["Block 15\n0x688ef0\n0x688f04"]
    BB16["Block 16\n0x688f08\n0x688f0c"]
    BB17["Block 17\n0x688f8c\n0x688f8c"]
    BB18["Block 18\n0x688f90\n0x689008"]
    BB19["Block 19\n0x68900c\n0x689010"]
    BB20["Block 20\n0x689014\n0x689024"]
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
| 0 | 0x688e78 | 0x688e94 | 0 | 2 |
| 1 | 0x688e98 | 0x688ea8 | 1 | 1 |
| 2 | 0x688eac | 0x688ec0 | 2 | 2 |
| 3 | 0x688f10 | 0x688f14 | 1 | 2 |
| 4 | 0x688f18 | 0x688f28 | 1 | 1 |
| 5 | 0x688f2c | 0x688f40 | 2 | 2 |
| 6 | 0x688f44 | 0x688f48 | 1 | 1 |
| 7 | 0x688ec4 | 0x688ec8 | 1 | 2 |
| 8 | 0x688f4c | 0x688f50 | 1 | 2 |
| 9 | 0x688f54 | 0x688f64 | 1 | 1 |
| 10 | 0x688f68 | 0x688f7c | 2 | 2 |
| 11 | 0x688f80 | 0x688f80 | 1 | 1 |
| 12 | 0x688ecc | 0x688ed0 | 1 | 2 |
| 13 | 0x688ed4 | 0x688ed8 | 1 | 2 |
| 14 | 0x688edc | 0x688eec | 1 | 1 |
| 15 | 0x688ef0 | 0x688f04 | 2 | 2 |
| 16 | 0x688f08 | 0x688f0c | 1 | 1 |
| 17 | 0x688f8c | 0x688f8c | 4 | 1 |
| 18 | 0x688f90 | 0x689008 | 4 | 2 |
| 19 | 0x68900c | 0x689010 | 1 | 1 |
| 20 | 0x689014 | 0x689024 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x688e78\n0x688e97"]
    BB1["Block 1\n0x688e98\n0x688eab"]
    BB2["Block 2\n0x688eac\n0x688ec3"]
    BB3["Block 3\n0x688ec4\n0x688ecb"]
    BB4["Block 4\n0x688ecc\n0x688ed3"]
    BB5["Block 5\n0x688ed4\n0x688edb"]
    BB6["Block 6\n0x688edc\n0x688eef"]
    BB7["Block 7\n0x688ef0\n0x688f07"]
    BB8["Block 8\n0x688f08\n0x688f0f"]
    BB9["Block 9\n0x688f10\n0x688f17"]
    BB10["Block 10\n0x688f18\n0x688f2b"]
    BB11["Block 11\n0x688f2c\n0x688f43"]
    BB12["Block 12\n0x688f44\n0x688f4b"]
    BB13["Block 13\n0x688f4c\n0x688f53"]
    BB14["Block 14\n0x688f54\n0x688f67"]
    BB15["Block 15\n0x688f68\n0x688f7f"]
    BB16["Block 16\n0x688f80\n0x688f83"]
    BB17["Block 17\n0x688f84\n0x688f8b"]
    BB18["Block 18\n0x688f8c\n0x688f8f"]
    BB19["Block 19\n0x688f90\n0x68900b"]
    BB20["Block 20\n0x68900c\n0x689013"]
    BB21["Block 21\n0x689014\n0x689027"]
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
| 0 | 0x688e78 | 0x688e97 | 8 |
| 1 | 0x688e98 | 0x688eab | 5 |
| 2 | 0x688eac | 0x688ec3 | 6 |
| 3 | 0x688ec4 | 0x688ecb | 2 |
| 4 | 0x688ecc | 0x688ed3 | 2 |
| 5 | 0x688ed4 | 0x688edb | 2 |
| 6 | 0x688edc | 0x688eef | 5 |
| 7 | 0x688ef0 | 0x688f07 | 6 |
| 8 | 0x688f08 | 0x688f0f | 2 |
| 9 | 0x688f10 | 0x688f17 | 2 |
| 10 | 0x688f18 | 0x688f2b | 5 |
| 11 | 0x688f2c | 0x688f43 | 6 |
| 12 | 0x688f44 | 0x688f4b | 2 |
| 13 | 0x688f4c | 0x688f53 | 2 |
| 14 | 0x688f54 | 0x688f67 | 5 |
| 15 | 0x688f68 | 0x688f7f | 6 |
| 16 | 0x688f80 | 0x688f83 | 1 |
| 17 | 0x688f84 | 0x688f8b | 2 |
| 18 | 0x688f8c | 0x688f8f | 1 |
| 19 | 0x688f90 | 0x68900b | 31 |
| 20 | 0x68900c | 0x689013 | 2 |
| 21 | 0x689014 | 0x689027 | 5 |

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
| global_write | addr: (unique, 0x100001fb, 8) |
| global_write | addr: (unique, 0x10000203, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000028a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000233, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100002b2, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002ca |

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
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x31e030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688ea4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688eb4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688ee8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688ef8` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x688f08` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688f24` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688f34` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x688f44` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688f60` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688f70` | No | Yes | _LoadDataFromWorkBuffer |
| `GetObject` | `CPools` | `0x328630` | `0x688f80` | No | Yes | GetObject |
| `operator_new` | `CTask` | `0x32c460` | `0x688f94` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x688f9c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x689010` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9400c8` | — | — | DATA | No | Yes |
| `0x31e03c` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | COMPUTED_CALL | Yes | Yes |
| `0x87c518` | — | — | INDIRECTION | No | Yes |
| `0x8e0818` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculator>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculator_ {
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

