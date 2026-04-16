# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexCarDriveMission::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x687ecc` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCarDriveMission` |
| **Class** | `CTaskComplexCarDriveMission` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 117 |
| **Body Range** | `0x687ecc` .. `0x68809f` |

## Function Metadata

**Comment:**

TaskCar.h:1579
DWARF DIE: d018b0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x687ecc
 * Qualified namespace: CTaskComplexCarDriveMission
 * Class / struct (namespace): CTaskComplexCarDriveMission
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: GetObject @ 0x328630 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexCarDriveMission @ 0x32f320 | CTaskComplexCarDriveMission
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexCarDriveMission * | CTaskComplexCarDriveMission
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1579
   DWARF DIE: d018b0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexCarDriveMission::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CVehicle *pVehicle;
  CPed *pTargetEntity;
  CTaskComplexCarDriveMission *this;
  int local_3c;
  int local_38;
  int local_34;
  
                    /* Unresolved local var: int slot@[???]
                       Unresolved local var: int entType@[???]
                       Unresolved local var: CEntity * m_pTargetEntity@[???]
                       Unresolved local var: int m_iMission@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: CVehicle * veh@[???] */
  bVar2 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,4);
                    /* Begin: inline CVehicle * GetPoolVehicle(int slot) */
  if (local_34 == -1) {
    pVehicle = (CVehicle *)0x0;
    cVar1 = UseDataFence;
  }
  else {
    pVehicle = CPools::GetVehicle(local_34);
    cVar1 = UseDataFence;
  }
  if (cVar1 != '\0') {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,4);
  bVar2 = UseDataFence;
  if (local_38 == 2) {
                    /* Begin: lexical_block_6
                       Unresolved local var: int slot@[???] */
    if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
      UseDataFence = false;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_3c,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar2;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_3c,4);
                    /* Begin: inline CVehicle * GetPoolVehicle(int slot) */
    if (local_3c != -1) {
      pTargetEntity = (CPed *)CPools::GetVehicle(local_3c);
      cVar1 = UseDataFence;
      goto joined_r0x00688030;
    }
  }
  else if (local_38 == 4) {
                    /* Begin: lexical_block_7
                       Unresolved local var: int slot@[???] */
    if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
      UseDataFence = false;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_3c,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar2;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_3c,4);
                    /* Begin: inline CObject * GetPoolObj(int slot)
                       Unresolved local var: CObject * obj@[???] */
    if (local_3c != -1) {
      pTargetEntity = (CPed *)CPools::GetObject(local_3c);
      cVar1 = UseDataFence;
      goto joined_r0x00688030;
    }
  }
  else if (local_38 == 3) {
                    /* Begin: lexical_block_5
                       Unresolved local var: int slot@[???] */
    if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
      UseDataFence = false;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_3c,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar2;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_3c,4);
                    /* Begin: inline CPed * GetPoolPed(int slot) */
    if (local_3c != -1) {
      pTargetEntity = CPools::GetPed(local_3c);
      cVar1 = UseDataFence;
      goto joined_r0x00688030;
    }
  }
  pTargetEntity = (CPed *)0x0;
  cVar1 = UseDataFence;
joined_r0x00688030:
  if (cVar1 != '\0') {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_3c,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_3c,4);
  this = CTask::operator_new(0x48);
  CTaskComplexCarDriveMission(this,pVehicle,(CEntity *)pTargetEntity,local_3c,0,10.0);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x687ecc` | **COPY** | `(unique, 0x10000141, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x687eec` | **CBRANCH** | `` | `(ram, 0x687f04, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x687ef0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x687ef8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x687efc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x687efc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x687efc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x687efc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x687efc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x687f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x687f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x687f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x687f04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x687f0c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 14 | `0x687f0c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x687f0c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x687f0c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x687f0c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000143, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x687f0c` | **COPY** | `(unique, 0x10000143, 1)` | `(unique, 0x10000141, 1)` | Direct copy/assignment of a value |
| 19 | `0x687f14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 20 | `0x687f18` | **CBRANCH** | `` | `(ram, 0x687fa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x687f1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffcc, 4)` | Direct function call |
| 22 | `0x687f1c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x687f1c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x687f1c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x687f28` | **COPY** | `(unique, 0x1000014a, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 26 | `0x687f2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x687f34` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x687f38` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 29 | `0x687f38` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000128, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x687f38` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000012c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x687f38` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x687f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000128, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x687f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000012c, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x687f40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x687f48` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 36 | `0x687f48` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x687f48` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x687f48` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000144, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x687f48` | **COPY** | `(unique, 0x10000142, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 40 | `0x687f48` | **COPY** | `(unique, 0x10000144, 1)` | `(unique, 0x10000150, 1)` | Direct copy/assignment of a value |
| 41 | `0x687f48` | **CAST** | `(unique, 0x10000150, 1)` | `(unique, 0x10000130, 1)` | Type cast without changing bit representation |
| 42 | `0x687f50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 43 | `0x687f54` | **CBRANCH** | `` | `(ram, 0x687fb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x687f58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 45 | `0x687f5c` | **CBRANCH** | `` | `(ram, 0x687ff0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x687f60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 47 | `0x687f64` | **CBRANCH** | `` | `(ram, 0x688038, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x687f6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x687f6c` | **CBRANCH** | `` | `(ram, 0x687f84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x687f70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x687f78` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 52 | `0x687f7c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 53 | `0x687f7c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x687f7c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x687f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x687f84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x687f8c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 58 | `0x687f8c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x687f8c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000147, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x687f8c` | **COPY** | `(unique, 0x10000147, 1)` | `(unique, 0x10000142, 1)` | Direct copy/assignment of a value |
| 61 | `0x687f94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 62 | `0x687f98` | **CBRANCH** | `` | `(ram, 0x688038, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x687f9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (stack, 0xffffffffffffffc4, 4)` | Direct function call |
| 64 | `0x687f9c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x687f9c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x687fa0` | **BRANCH** | `` | `(ram, 0x688028, 1)` | Unconditional jump to target address |
| 67 | `0x687fa0` | **COPY** | `(unique, 0x1000014c, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 68 | `0x687fa4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 69 | `0x687fac` | **INT_NOTEQUAL** | `(unique, 0x10000127, 1)` | `(unique, 0x10000130, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x687fac` | **CBRANCH** | `` | `(ram, 0x687f2c, 1), (unique, 0x10000127, 1)` | Conditional branch based on boolean condition |
| 71 | `0x687fac` | **MULTIEQUAL** | `(unique, 0x1000011f, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x687fac` | **MULTIEQUAL** | `(unique, 0x10000128, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x687fac` | **MULTIEQUAL** | `(unique, 0x1000012c, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x687fac` | **MULTIEQUAL** | `(unique, 0x10000130, 1)` | `(unique, 0x10000149, 1), (unique, 0x1000014a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x687fac` | **COPY** | `(unique, 0x10000149, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 76 | `0x687fb8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 77 | `0x687fb8` | **CBRANCH** | `` | `(ram, 0x687fd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x687fbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x687fc4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 80 | `0x687fc8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 81 | `0x687fc8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x687fc8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x687fd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x687fd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x687fd8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 86 | `0x687fd8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x687fd8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000145, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x687fd8` | **COPY** | `(unique, 0x10000145, 1)` | `(unique, 0x10000142, 1)` | Direct copy/assignment of a value |
| 89 | `0x687fe0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 90 | `0x687fe4` | **CBRANCH** | `` | `(ram, 0x688038, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x687fe8` | **CALL** | `(unique, 0x10000151, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffc4, 4)` | Direct function call |
| 92 | `0x687fe8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x687fe8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x687fe8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000151, 8)` | Type cast without changing bit representation |
| 95 | `0x687fec` | **BRANCH** | `` | `(ram, 0x688028, 1)` | Unconditional jump to target address |
| 96 | `0x687fec` | **COPY** | `(unique, 0x1000014e, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 97 | `0x687ff4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 98 | `0x687ff4` | **CBRANCH** | `` | `(ram, 0x68800c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 99 | `0x687ff8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x688000` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 101 | `0x688004` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 102 | `0x688004` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x688004` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x68800c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x68800c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x688014` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 107 | `0x688014` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x688014` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000146, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x688014` | **COPY** | `(unique, 0x10000146, 1)` | `(unique, 0x10000142, 1)` | Direct copy/assignment of a value |
| 110 | `0x68801c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 111 | `0x688020` | **CBRANCH** | `` | `(ram, 0x688038, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x688024` | **CALL** | `(unique, 0x10000159, 8)` | `(ram, 0x328630, 8), (stack, 0xffffffffffffffc4, 4)` | Direct function call |
| 113 | `0x688024` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x688024` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x688024` | **COPY** | `(unique, 0x1000014d, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 116 | `0x688024` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000159, 8)` | Type cast without changing bit representation |
| 117 | `0x688030` | **INT_NOTEQUAL** | `(unique, 0x10000131, 1)` | `(unique, 0x1000013e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 118 | `0x688030` | **CBRANCH** | `` | `(ram, 0x688044, 1), (unique, 0x10000131, 1)` | Conditional branch based on boolean condition |
| 119 | `0x688030` | **MULTIEQUAL** | `(unique, 0x10000132, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x688030` | **MULTIEQUAL** | `(unique, 0x1000013a, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x688030` | **MULTIEQUAL** | `(unique, 0x1000013e, 1)` | `(unique, 0x1000014b, 1), (unique, 0x1000014c, 1), (unique, 0x1000014d...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x688038` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 123 | `0x688038` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x688038` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x688040` | **COPY** | `(unique, 0x1000014b, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 126 | `0x688044` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x68804c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 128 | `0x688050` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 129 | `0x688050` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000013a, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x688050` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x688058` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x1000013a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x688058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x688060` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 134 | `0x688060` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x688060` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000148, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x688060` | **COPY** | `(unique, 0x10000148, 1)` | `(unique, 0x10000161, 1)` | Direct copy/assignment of a value |
| 137 | `0x688060` | **CAST** | `(unique, 0x10000161, 1)` | `(unique, 0x1000013e, 1)` | Type cast without changing bit representation |
| 138 | `0x688068` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 139 | `0x688068` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x688068` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x688084` | **CALL** | `` | `(ram, 0x32f320, 8), (register, 0x4000, 8), (unique, 0x1000011f, 8), (...` | Direct function call |
| 142 | `0x688084` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x688084` | **CAST** | `(unique, 0x10000162, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 144 | `0x688088` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 145 | `0x68809c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000016a, 8)` | Return from current function |
| 146 | `0x68809c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 147 | `0x68809c` | **CAST** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x10000141, 1) | ? | — | 1530 | 1532 | 2 |
| bVar2 | (unique, 0x10000142, 1) | ? | — | 1531 | 1536 | 5 |
| local_38 | (unique, 0x1000012c, 4) | ? | — | 1248 | 1522 | 274 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1245 | 1272 | 27 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1245 | 1272 | 27 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1246 | 1272 | 26 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1246 | 1522 | 276 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1247 | 1522 | 275 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1248 | 1270 | 22 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1249 | 1270 | 21 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 118 | 1249 | 1131 |
| cVar1 | (unique, 0x10000130, 1) | ? | — | 383 | 1545 | 1162 |
| cVar1 | (unique, 0x1000013e, 1) | ? | — | 200 | 1548 | 1348 |
| cVar1 | (unique, 0x10000149, 1) | ? | — | 1523 | 1538 | 15 |
| cVar1 | (unique, 0x1000014a, 1) | ? | — | 1523 | 1539 | 16 |
| cVar1 | (unique, 0x1000014b, 1) | ? | — | 1527 | 1540 | 13 |
| cVar1 | (unique, 0x1000014c, 1) | ? | — | 1527 | 1541 | 14 |
| cVar1 | (unique, 0x1000014d, 1) | ? | — | 1527 | 1542 | 15 |
| cVar1 | (unique, 0x1000014e, 1) | ? | — | 1527 | 1543 | 16 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1273 | 1300 | 27 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1273 | 1300 | 27 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1274 | 1300 | 26 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 69 | 1274 | 1205 |
| pTargetEntity | (unique, 0x10000132, 8) | ? | — | 1525 | 1549 | 24 |
| pTargetEntity | (register, 0x4000, 8) | ? | — | 194 | 1525 | 1331 |
| pTargetEntity | (register, 0x4000, 8) | ? | — | 1525 | 1547 | 22 |
| pTargetEntity | (register, 0x4000, 8) | ? | — | 1525 | 1546 | 21 |
| pTargetEntity | (register, 0x40a0, 8) | ? | — | 276 | 1525 | 1249 |
| pVehicle | (unique, 0x1000011f, 8) | ? | — | 230 | 1519 | 1289 |
| pVehicle | (register, 0x4000, 8) | ? | — | 76 | 1519 | 1443 |
| pVehicle | (register, 0x4098, 8) | ? | — | 379 | 1519 | 1140 |
| this | (register, 0x4000, 8) | ? | — | 215 | 231 | 16 |
| local_3c | (unique, 0x10000128, 4) | ? | — | 1220 | 1521 | 301 |
| local_3c | (unique, 0x1000013a, 4) | ? | — | 1231 | 1526 | 295 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1217 | 1244 | 27 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1217 | 1244 | 27 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1218 | 1244 | 26 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1218 | 1521 | 303 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1219 | 1521 | 302 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1220 | 1242 | 22 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1221 | 1242 | 21 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1221 | 1239 | 18 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1228 | 1237 | 9 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1229 | 1237 | 8 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 187 | 1236 | 1049 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1230 | 1526 | 296 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1222 | 1239 | 17 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1223 | 1239 | 16 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 370 | 1236 | 866 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1224 | 1526 | 302 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1225 | 1238 | 13 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1226 | 1238 | 12 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 322 | 1236 | 914 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1227 | 1526 | 299 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1236 | 1526 | 290 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1231 | 1241 | 10 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1232 | 1241 | 9 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1232 | 1233 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 230 | 1233 | 1003 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (unique, 0x1000012c, 4) | 0x687fac | INDIRECT@0x687f38, MULTIEQUAL@0x687f40 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x687f04 | INDIRECT@0x687f0c |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x687f40 | INDIRECT@0x687f48 |
| cVar1 | (unique, 0x10000130, 1) | 0x687fac | INT_NOTEQUAL@0x687fac, CAST@0x687f48 |
| cVar1 | (unique, 0x1000013e, 1) | 0x688030 | INT_NOTEQUAL@0x688030, CAST@0x688060 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x687f04 | INDIRECT@0x687f0c |
| pTargetEntity | (unique, 0x10000132, 8) | 0x688030 | CAST@0x688084 |
| pVehicle | (unique, 0x1000011f, 8) | 0x687fac | CALL@0x688084 |
| local_3c | (unique, 0x10000128, 4) | 0x687fac | INDIRECT@0x687f38, MULTIEQUAL@0x687f40 |
| local_3c | (unique, 0x1000013a, 4) | 0x688030 | INDIRECT@0x688050, MULTIEQUAL@0x688058 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x687f04 | INDIRECT@0x687f0c |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x687f40 | INDIRECT@0x687f48 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x687f84 | INDIRECT@0x687f8c |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x687fd0 | INDIRECT@0x687fd8 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x68800c | INDIRECT@0x688014 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x688038 | MULTIEQUAL@0x688030 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x688058 | INDIRECT@0x688060 |

### SSA Def-Use Graph

Nodes: 59 | Edges: 146

## Decompiler AST

Nodes: 323 | Edges: 322

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x687ecc | — |
| block_1 | BlockNode | B1 | 0x687ef0 | — |
| block_2 | BlockNode | B2 | 0x687f04 | — |
| block_3 | BlockNode | B3 | 0x687fa4 | — |
| block_4 | BlockNode | B4 | 0x687f1c | — |
| block_5 | BlockNode | B5 | 0x687fac | — |
| block_6 | BlockNode | B6 | 0x687f2c | — |
| block_7 | BlockNode | B7 | 0x687f40 | — |
| block_8 | BlockNode | B8 | 0x687fb4 | — |
| block_9 | BlockNode | B9 | 0x687fbc | — |
| block_10 | BlockNode | B10 | 0x687fd0 | — |
| block_11 | BlockNode | B11 | 0x687fe8 | — |
| block_12 | BlockNode | B12 | 0x687f58 | — |
| block_13 | BlockNode | B13 | 0x687ff0 | — |
| block_14 | BlockNode | B14 | 0x687ff8 | — |
| block_15 | BlockNode | B15 | 0x68800c | — |
| block_16 | BlockNode | B16 | 0x688024 | — |
| block_17 | BlockNode | B17 | 0x687f60 | — |
| block_18 | BlockNode | B18 | 0x687f68 | — |
| block_19 | BlockNode | B19 | 0x687f70 | — |
| block_20 | BlockNode | B20 | 0x687f84 | — |
| block_21 | BlockNode | B21 | 0x687f9c | — |
| block_22 | BlockNode | B22 | 0x688038 | — |
| block_23 | BlockNode | B23 | 0x688030 | — |
| block_24 | BlockNode | B24 | 0x688044 | — |
| block_25 | BlockNode | B25 | 0x688058 | — |
| stmt_0 | StmtNode | assignment | 0x687ecc | 0 |
| expr_1 | ExprNode | (unique, 0x10000141, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x687eec | 1 |
| expr_3 | ExprNode | None (ram, 0x687f04, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x687ef0 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x687ef8 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x687efc | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x687efc | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x2f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x687efc | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x687efc | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x687efc | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x687f04 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x687f04 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x687f04 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x687f04 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_26 | StmtNode | call | 0x687f0c | 13 |
| expr_27 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x687f0c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x3c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x687f0c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x687f0c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x687f0c | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000143, 1), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x687f0c | 18 |
| expr_37 | ExprNode | (unique, 0x10000143, 1) (unique, 0x10000141, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x687f14 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x687f18 | 20 |
| expr_41 | ExprNode | None (ram, 0x687fa4, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | call | 0x687f1c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x687f1c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x4c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x687f1c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x4c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x687f1c | 24 |
| expr_49 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x687f28 | 25 |
| expr_51 | ExprNode | (unique, 0x1000014a, 1) (ram, 0xd88608, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x687f2c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x687f34 | 27 |
| expr_55 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | call | 0x687f38 | 28 |
| expr_57 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x687f38 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x10000128, 4), (const, 0x60, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x687f38 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x1000012c, 4), (const, 0x60, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x687f38 | 31 |
| expr_63 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x687f40 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x10000128, 4), (stack, 0xfffffffffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x687f40 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x1000012c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x687f40 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x687f48 | 35 |
| expr_71 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x687f48 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x6d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x687f48 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x6d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x687f48 | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000144, 1), (const, 0x6d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x687f48 | 39 |
| expr_79 | ExprNode | (unique, 0x10000142, 1) (ram, 0xd88608, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x687f48 | 40 |
| expr_81 | ExprNode | (unique, 0x10000144, 1) (unique, 0x10000150, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x687f48 | 41 |
| expr_83 | ExprNode | (unique, 0x10000150, 1) (unique, 0x10000130, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x687f50 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc8, 4), (const, 0x2, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x687f54 | 43 |
| expr_87 | ExprNode | None (ram, 0x687fb4, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x687f58 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc8, 4), (const, 0x4, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x687f5c | 45 |
| expr_91 | ExprNode | None (ram, 0x687ff0, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x687f60 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc8, 4), (const, 0x3, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x687f64 | 47 |
| expr_95 | ExprNode | None (ram, 0x688038, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x687f6c | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x687f6c | 49 |
| expr_99 | ExprNode | None (ram, 0x687f84, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x687f70 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x687f78 | 51 |
| expr_103 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | call | 0x687f7c | 52 |
| expr_105 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x687f7c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xa5, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x687f7c | 54 |
| expr_109 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa5, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x687f84 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x687f84 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_114 | StmtNode | call | 0x687f8c | 57 |
| expr_115 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x687f8c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xb2, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x687f8c | 59 |
| expr_119 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000147, 1), (const, 0xb2, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x687f8c | 60 |
| expr_121 | ExprNode | (unique, 0x10000147, 1) (unique, 0x10000142, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x687f94 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc4, 4), (const, 0xffffffff, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x687f98 | 62 |
| expr_125 | ExprNode | None (ram, 0x688038, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | call | 0x687f9c | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x687f9c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xc2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x687f9c | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc2, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x687fa0 | 66 |
| expr_133 | ExprNode | None (ram, 0x688028, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x687fa0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000014c, 1) (ram, 0xd88608, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x687fa4 | 68 |
| expr_137 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x687fac | 69 |
| expr_139 | ExprNode | (unique, 0x10000127, 1) (unique, 0x10000130, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x687fac | 70 |
| expr_141 | ExprNode | None (ram, 0x687f2c, 1), (unique, 0x10000127, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x687fac | 71 |
| expr_143 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x687fac | 72 |
| expr_145 | ExprNode | (unique, 0x10000128, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x687fac | 73 |
| expr_147 | ExprNode | (unique, 0x1000012c, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x687fac | 74 |
| expr_149 | ExprNode | (unique, 0x10000130, 1) (unique, 0x10000149, 1), (unique, 0x1000014a, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x687fac | 75 |
| expr_151 | ExprNode | (unique, 0x10000149, 1) (ram, 0xd88608, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x687fb8 | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x687fb8 | 77 |
| expr_155 | ExprNode | None (ram, 0x687fd0, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x687fbc | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x687fc4 | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | call | 0x687fc8 | 80 |
| expr_161 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x687fc8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x15c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x687fc8 | 82 |
| expr_165 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x15c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x687fd0 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x687fd0 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_170 | StmtNode | call | 0x687fd8 | 85 |
| expr_171 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x687fd8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x169, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x687fd8 | 87 |
| expr_175 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000145, 1), (const, 0x169, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x687fd8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000145, 1) (unique, 0x10000142, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x687fe0 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc4, 4), (const, 0xffffffff, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x687fe4 | 90 |
| expr_181 | ExprNode | None (ram, 0x688038, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | call | 0x687fe8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000151, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x687fe8 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x179, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x687fe8 | 93 |
| expr_187 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x179, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x687fe8 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (unique, 0x10000151, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x687fec | 95 |
| expr_191 | ExprNode | None (ram, 0x688028, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x687fec | 96 |
| expr_193 | ExprNode | (unique, 0x1000014e, 1) (ram, 0xd88608, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x687ff4 | 97 |
| expr_195 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x687ff4 | 98 |
| expr_197 | ExprNode | None (ram, 0x68800c, 1), (unique, 0x31500, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x687ff8 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x688000 | 100 |
| expr_201 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | call | 0x688004 | 101 |
| expr_203 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x688004 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x12c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x688004 | 103 |
| expr_207 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x12c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x68800c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x68800c | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_212 | StmtNode | call | 0x688014 | 106 |
| expr_213 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x688014 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x139, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x688014 | 108 |
| expr_217 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000146, 1), (const, 0x139, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x688014 | 109 |
| expr_219 | ExprNode | (unique, 0x10000146, 1) (unique, 0x10000142, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x68801c | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc4, 4), (const, 0xffffffff, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x688020 | 111 |
| expr_223 | ExprNode | None (ram, 0x688038, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | call | 0x688024 | 112 |
| expr_225 | ExprNode | (unique, 0x10000159, 8) (ram, 0x328630, 8), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x688024 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x149, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x688024 | 114 |
| expr_229 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x149, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x688024 | 115 |
| expr_231 | ExprNode | (unique, 0x1000014d, 1) (ram, 0xd88608, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x688024 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (unique, 0x10000159, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x688030 | 117 |
| expr_235 | ExprNode | (unique, 0x10000131, 1) (unique, 0x1000013e, 1), (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | branch | 0x688030 | 118 |
| expr_237 | ExprNode | None (ram, 0x688044, 1), (unique, 0x10000131, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x688030 | 119 |
| expr_239 | ExprNode | (unique, 0x10000132, 8) (register, 0x40a0, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_240 | StmtNode | assignment | 0x688030 | 120 |
| expr_241 | ExprNode | (unique, 0x1000013a, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x688030 | 121 |
| expr_243 | ExprNode | (unique, 0x1000013e, 1) (unique, 0x1000014b, 1), (unique, 0x1000014c, 1), (un... | — | — |
| stmt_244 | StmtNode | assignment | 0x688038 | 122 |
| expr_245 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x688038 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x688038 | 124 |
| expr_249 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_250 | StmtNode | assignment | 0x688040 | 125 |
| expr_251 | ExprNode | (unique, 0x1000014b, 1) (ram, 0xd88608, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x688044 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x68804c | 127 |
| expr_255 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | call | 0x688050 | 128 |
| expr_257 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x688050 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x1000013a, 4), (const, 0x110, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x688050 | 130 |
| expr_261 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x110, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x688058 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (unique, 0x100... | — | — |
| stmt_264 | StmtNode | assignment | 0x688058 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_266 | StmtNode | call | 0x688060 | 133 |
| expr_267 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x688060 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xd4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x688060 | 135 |
| expr_271 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000148, 1), (const, 0xd4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x688060 | 136 |
| expr_273 | ExprNode | (unique, 0x10000148, 1) (unique, 0x10000161, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x688060 | 137 |
| expr_275 | ExprNode | (unique, 0x10000161, 1) (unique, 0x1000013e, 1) | — | — |
| stmt_276 | StmtNode | call | 0x688068 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x688068 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xd7, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x688068 | 140 |
| expr_281 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd7, 4) | — | — |
| stmt_282 | StmtNode | call | 0x688084 | 141 |
| expr_283 | ExprNode | None (ram, 0x32f320, 8), (register, 0x4000, 8), (unique, 0x1000011f, 8), (uni... | — | — |
| stmt_284 | StmtNode | assignment | 0x688084 | 142 |
| expr_285 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe6, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x688084 | 143 |
| expr_287 | ExprNode | (unique, 0x10000162, 8) (unique, 0x10000132, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x688088 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | return | 0x68809c | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8), (unique, 0x1000016a, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x68809c | 146 |
| expr_293 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x68809c | 147 |
| expr_295 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x687ecc | (unique, 0x10000141, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000141, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x687eec | if ((ram, 0xd88608, 1)) goto (ram, 0x687f04, 1) |  | (ram, 0x687f04, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x687ef0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 3 | 0x687ef8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x687efc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x687efc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x2f, 4) | inferred |
| 6 | 0x687efc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2f, 4) | inferred |
| 7 | 0x687efc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4) | inferred |
| 8 | 0x687efc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2f, 4) | inferred |
| 9 | 0x687f04 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 10 | 0x687f04 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 11 | 0x687f04 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 12 | 0x687f04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 13 | 0x687f0c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 14 | 0x687f0c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x3c, 4) | inferred |
| 15 | 0x687f0c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4) | inferred |
| 16 | 0x687f0c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4) | inferred |
| 17 | 0x687f0c | (ram, 0xd88608, 1) = indirect((unique, 0x10000143, 1), (const, 0x3c, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000143, 1), (const, 0x3c, 4) | inferred |
| 18 | 0x687f0c | (unique, 0x10000143, 1) = copy((unique, 0x10000141, 1)) | (unique, 0x10000143, 1) | (unique, 0x10000141, 1) | inferred |
| 19 | 0x687f14 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4) | inferred |
| 20 | 0x687f18 | if ((register, 0x108, 1)) goto (ram, 0x687fa4, 1) |  | (ram, 0x687fa4, 1), (register, 0x108, 1) | inferred |
| 21 | 0x687f1c | (register, 0x4000, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffcc, 4)) | (register, 0x4000, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffcc, 4) | inferred |
| 22 | 0x687f1c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x4c, 4) | inferred |
| 23 | 0x687f1c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x4c, 4) | inferred |
| 24 | 0x687f1c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4c, 4) | inferred |
| 25 | 0x687f28 | (unique, 0x1000014a, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000014a, 1) | (ram, 0xd88608, 1) | inferred |
| 26 | 0x687f2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 27 | 0x687f34 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x687f38 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 29 | 0x687f38 | (stack, 0xffffffffffffffc4, 4) = indirect((unique, 0x10000128, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x10000128, 4), (const, 0x60, 4) | inferred |
| 30 | 0x687f38 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x1000012c, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x1000012c, 4), (const, 0x60, 4) | inferred |
| 31 | 0x687f38 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 32 | 0x687f40 | (stack, 0xffffffffffffffc4, 4) = phi((unique, 0x10000128, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x10000128, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 33 | 0x687f40 | (stack, 0xffffffffffffffc8, 4) = phi((unique, 0x1000012c, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x1000012c, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 34 | 0x687f40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 35 | 0x687f48 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 36 | 0x687f48 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x6d, 4) | inferred |
| 37 | 0x687f48 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x6d, 4) | inferred |
| 38 | 0x687f48 | (ram, 0xd88608, 1) = indirect((unique, 0x10000144, 1), (const, 0x6d, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000144, 1), (const, 0x6d, 4) | inferred |
| 39 | 0x687f48 | (unique, 0x10000142, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000142, 1) | (ram, 0xd88608, 1) | inferred |
| 40 | 0x687f48 | (unique, 0x10000144, 1) = copy((unique, 0x10000150, 1)) | (unique, 0x10000144, 1) | (unique, 0x10000150, 1) | inferred |
| 41 | 0x687f48 | (unique, 0x10000150, 1) = cast((unique, 0x10000130, 1)) | (unique, 0x10000150, 1) | (unique, 0x10000130, 1) | inferred |
| 42 | 0x687f50 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffc8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc8, 4), (const, 0x2, 4) | inferred |
| 43 | 0x687f54 | if ((register, 0x108, 1)) goto (ram, 0x687fb4, 1) |  | (ram, 0x687fb4, 1), (register, 0x108, 1) | inferred |
| 44 | 0x687f58 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffc8, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc8, 4), (const, 0x4, 4) | inferred |
| 45 | 0x687f5c | if ((register, 0x108, 1)) goto (ram, 0x687ff0, 1) |  | (ram, 0x687ff0, 1), (register, 0x108, 1) | inferred |
| 46 | 0x687f60 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffc8, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc8, 4), (const, 0x3, 4) | inferred |
| 47 | 0x687f64 | if ((register, 0x108, 1)) goto (ram, 0x688038, 1) |  | (ram, 0x688038, 1), (register, 0x108, 1) | inferred |
| 48 | 0x687f6c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 49 | 0x687f6c | if ((unique, 0x31500, 1)) goto (ram, 0x687f84, 1) |  | (ram, 0x687f84, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x687f70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 51 | 0x687f78 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 52 | 0x687f7c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 53 | 0x687f7c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xa5, 4) | inferred |
| 54 | 0x687f7c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa5, 4) | inferred |
| 55 | 0x687f84 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 56 | 0x687f84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 57 | 0x687f8c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 58 | 0x687f8c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xb2, 4) | inferred |
| 59 | 0x687f8c | (ram, 0xd88608, 1) = indirect((unique, 0x10000147, 1), (const, 0xb2, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000147, 1), (const, 0xb2, 4) | inferred |
| 60 | 0x687f8c | (unique, 0x10000147, 1) = copy((unique, 0x10000142, 1)) | (unique, 0x10000147, 1) | (unique, 0x10000142, 1) | inferred |
| 61 | 0x687f94 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc4, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc4, 4), (const, 0xffffffff, 4) | inferred |
| 62 | 0x687f98 | if ((register, 0x108, 1)) goto (ram, 0x688038, 1) |  | (ram, 0x688038, 1), (register, 0x108, 1) | inferred |
| 63 | 0x687f9c | (register, 0x4000, 8) = (ram, 0x31f840, 8)((stack, 0xffffffffffffffc4, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (stack, 0xffffffffffffffc4, 4) | inferred |
| 64 | 0x687f9c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xc2, 4) | inferred |
| 65 | 0x687f9c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc2, 4) | inferred |
| 66 | 0x687fa0 | branch((ram, 0x688028, 1)) |  | (ram, 0x688028, 1) | inferred |
| 67 | 0x687fa0 | (unique, 0x1000014c, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000014c, 1) | (ram, 0xd88608, 1) | inferred |
| 68 | 0x687fa4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 69 | 0x687fac | (unique, 0x10000127, 1) = int_notequal((unique, 0x10000130, 1), (const, 0x0, 1)) | (unique, 0x10000127, 1) | (unique, 0x10000130, 1), (const, 0x0, 1) | inferred |
| 70 | 0x687fac | if ((unique, 0x10000127, 1)) goto (ram, 0x687f2c, 1) |  | (ram, 0x687f2c, 1), (unique, 0x10000127, 1) | inferred |
| 71 | 0x687fac | (unique, 0x1000011f, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (unique, 0x1000011f, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x687fac | (unique, 0x10000128, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (unique, 0x10000128, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 73 | 0x687fac | (unique, 0x1000012c, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x1000012c, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 74 | 0x687fac | (unique, 0x10000130, 1) = phi((unique, 0x10000149, 1), (unique, 0x1000014a, 1)) | (unique, 0x10000130, 1) | (unique, 0x10000149, 1), (unique, 0x1000014a, 1) | inferred |
| 75 | 0x687fac | (unique, 0x10000149, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000149, 1) | (ram, 0xd88608, 1) | inferred |
| 76 | 0x687fb8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 77 | 0x687fb8 | if ((unique, 0x31500, 1)) goto (ram, 0x687fd0, 1) |  | (ram, 0x687fd0, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x687fbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 79 | 0x687fc4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 80 | 0x687fc8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 81 | 0x687fc8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x15c, 4) | inferred |
| 82 | 0x687fc8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x15c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x15c, 4) | inferred |
| 83 | 0x687fd0 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 84 | 0x687fd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 85 | 0x687fd8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 86 | 0x687fd8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x169, 4) | inferred |
| 87 | 0x687fd8 | (ram, 0xd88608, 1) = indirect((unique, 0x10000145, 1), (const, 0x169, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000145, 1), (const, 0x169, 4) | inferred |
| 88 | 0x687fd8 | (unique, 0x10000145, 1) = copy((unique, 0x10000142, 1)) | (unique, 0x10000145, 1) | (unique, 0x10000142, 1) | inferred |
| 89 | 0x687fe0 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc4, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc4, 4), (const, 0xffffffff, 4) | inferred |
| 90 | 0x687fe4 | if ((register, 0x108, 1)) goto (ram, 0x688038, 1) |  | (ram, 0x688038, 1), (register, 0x108, 1) | inferred |
| 91 | 0x687fe8 | (unique, 0x10000151, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffc4, 4)) | (unique, 0x10000151, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffc4, 4) | inferred |
| 92 | 0x687fe8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x179, 4) | inferred |
| 93 | 0x687fe8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x179, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x179, 4) | inferred |
| 94 | 0x687fe8 | (register, 0x4000, 8) = cast((unique, 0x10000151, 8)) | (register, 0x4000, 8) | (unique, 0x10000151, 8) | inferred |
| 95 | 0x687fec | branch((ram, 0x688028, 1)) |  | (ram, 0x688028, 1) | inferred |
| 96 | 0x687fec | (unique, 0x1000014e, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000014e, 1) | (ram, 0xd88608, 1) | inferred |
| 97 | 0x687ff4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 98 | 0x687ff4 | if ((unique, 0x31500, 1)) goto (ram, 0x68800c, 1) |  | (ram, 0x68800c, 1), (unique, 0x31500, 1) | inferred |
| 99 | 0x687ff8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 100 | 0x688000 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 101 | 0x688004 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 102 | 0x688004 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x12c, 4) | inferred |
| 103 | 0x688004 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x12c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x12c, 4) | inferred |
| 104 | 0x68800c | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 105 | 0x68800c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 106 | 0x688014 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 107 | 0x688014 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x139, 4) | inferred |
| 108 | 0x688014 | (ram, 0xd88608, 1) = indirect((unique, 0x10000146, 1), (const, 0x139, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000146, 1), (const, 0x139, 4) | inferred |
| 109 | 0x688014 | (unique, 0x10000146, 1) = copy((unique, 0x10000142, 1)) | (unique, 0x10000146, 1) | (unique, 0x10000142, 1) | inferred |
| 110 | 0x68801c | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc4, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc4, 4), (const, 0xffffffff, 4) | inferred |
| 111 | 0x688020 | if ((register, 0x108, 1)) goto (ram, 0x688038, 1) |  | (ram, 0x688038, 1), (register, 0x108, 1) | inferred |
| 112 | 0x688024 | (unique, 0x10000159, 8) = (ram, 0x328630, 8)((stack, 0xffffffffffffffc4, 4)) | (unique, 0x10000159, 8) | (ram, 0x328630, 8), (stack, 0xffffffffffffffc4, 4) | inferred |
| 113 | 0x688024 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x149, 4) | inferred |
| 114 | 0x688024 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x149, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x149, 4) | inferred |
| 115 | 0x688024 | (unique, 0x1000014d, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000014d, 1) | (ram, 0xd88608, 1) | inferred |
| 116 | 0x688024 | (register, 0x4000, 8) = cast((unique, 0x10000159, 8)) | (register, 0x4000, 8) | (unique, 0x10000159, 8) | inferred |
| 117 | 0x688030 | (unique, 0x10000131, 1) = int_notequal((unique, 0x1000013e, 1), (const, 0x0, 1)) | (unique, 0x10000131, 1) | (unique, 0x1000013e, 1), (const, 0x0, 1) | inferred |
| 118 | 0x688030 | if ((unique, 0x10000131, 1)) goto (ram, 0x688044, 1) |  | (ram, 0x688044, 1), (unique, 0x10000131, 1) | inferred |
| 119 | 0x688030 | (unique, 0x10000132, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000132, 8) | (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 120 | 0x688030 | (unique, 0x1000013a, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (unique, 0x1000013a, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 121 | 0x688030 | (unique, 0x1000013e, 1) = phi((unique, 0x1000014b, 1), (unique, 0x1000014c, 1), (unique, 0x1000014d, 1), (unique, 0x1000014e, 1)) | (unique, 0x1000013e, 1) | (unique, 0x1000014b, 1), (unique, 0x1000014c, 1), (unique, 0x100001... | inferred |
| 122 | 0x688038 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 123 | 0x688038 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 124 | 0x688038 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 125 | 0x688040 | (unique, 0x1000014b, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000014b, 1) | (ram, 0xd88608, 1) | inferred |
| 126 | 0x688044 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 127 | 0x68804c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 128 | 0x688050 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 129 | 0x688050 | (stack, 0xffffffffffffffc4, 4) = indirect((unique, 0x1000013a, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x1000013a, 4), (const, 0x110, 4) | inferred |
| 130 | 0x688050 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x110, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x110, 4) | inferred |
| 131 | 0x688058 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (unique, 0x1000013a, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (unique, 0x1000013a, 4) | inferred |
| 132 | 0x688058 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 133 | 0x688060 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 134 | 0x688060 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xd4, 4) | inferred |
| 135 | 0x688060 | (ram, 0xd88608, 1) = indirect((unique, 0x10000148, 1), (const, 0xd4, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000148, 1), (const, 0xd4, 4) | inferred |
| 136 | 0x688060 | (unique, 0x10000148, 1) = copy((unique, 0x10000161, 1)) | (unique, 0x10000148, 1) | (unique, 0x10000161, 1) | inferred |
| 137 | 0x688060 | (unique, 0x10000161, 1) = cast((unique, 0x1000013e, 1)) | (unique, 0x10000161, 1) | (unique, 0x1000013e, 1) | inferred |
| 138 | 0x688068 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 139 | 0x688068 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xd7, 4) | inferred |
| 140 | 0x688068 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd7, 4) | inferred |
| 141 | 0x688084 | (ram, 0x32f320, 8)((register, 0x4000, 8), (unique, 0x1000011f, 8), (unique, 0x10000162, 8), (stack, 0xffffffffffffffc4, 4), (const, 0x0, 4), (const, 0x41200000, 4)) |  | (ram, 0x32f320, 8), (register, 0x4000, 8), (unique, 0x1000011f, 8),... | inferred |
| 142 | 0x688084 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe6, 4) | inferred |
| 143 | 0x688084 | (unique, 0x10000162, 8) = cast((unique, 0x10000132, 8)) | (unique, 0x10000162, 8) | (unique, 0x10000132, 8) | inferred |
| 144 | 0x688088 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 145 | 0x68809c | return (unique, 0x1000016a, 8) |  | (const, 0x0, 8), (unique, 0x1000016a, 8) | inferred |
| 146 | 0x68809c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 147 | 0x68809c | (unique, 0x1000016a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x687ecc\n0x687eec"]
    BB1["Block 1\n0x687ef0\n0x687f00"]
    BB2["Block 2\n0x687f04\n0x687f18"]
    BB3["Block 3\n0x687fa4\n0x687fac"]
    BB4["Block 4\n0x687f1c\n0x687f28"]
    BB5["Block 5\n0x687fac\n0x687fac"]
    BB6["Block 6\n0x687f2c\n0x687f3c"]
    BB7["Block 7\n0x687f40\n0x687f54"]
    BB8["Block 8\n0x687fb4\n0x687fb8"]
    BB9["Block 9\n0x687fbc\n0x687fcc"]
    BB10["Block 10\n0x687fd0\n0x687fe4"]
    BB11["Block 11\n0x687fe8\n0x687fec"]
    BB12["Block 12\n0x687f58\n0x687f5c"]
    BB13["Block 13\n0x687ff0\n0x687ff4"]
    BB14["Block 14\n0x687ff8\n0x688008"]
    BB15["Block 15\n0x68800c\n0x688020"]
    BB16["Block 16\n0x688024\n0x688024"]
    BB17["Block 17\n0x687f60\n0x687f64"]
    BB18["Block 18\n0x687f68\n0x687f6c"]
    BB19["Block 19\n0x687f70\n0x687f80"]
    BB20["Block 20\n0x687f84\n0x687f98"]
    BB21["Block 21\n0x687f9c\n0x687fa0"]
    BB22["Block 22\n0x688038\n0x688040"]
    BB23["Block 23\n0x688030\n0x688030"]
    BB24["Block 24\n0x688044\n0x688054"]
    BB25["Block 25\n0x688058\n0x68809c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB23
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB23
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x687ecc | 0x687eec | 0 | 2 |
| 1 | 0x687ef0 | 0x687f00 | 1 | 1 |
| 2 | 0x687f04 | 0x687f18 | 2 | 2 |
| 3 | 0x687fa4 | 0x687fac | 1 | 1 |
| 4 | 0x687f1c | 0x687f28 | 1 | 1 |
| 5 | 0x687fac | 0x687fac | 2 | 2 |
| 6 | 0x687f2c | 0x687f3c | 1 | 1 |
| 7 | 0x687f40 | 0x687f54 | 2 | 2 |
| 8 | 0x687fb4 | 0x687fb8 | 1 | 2 |
| 9 | 0x687fbc | 0x687fcc | 1 | 1 |
| 10 | 0x687fd0 | 0x687fe4 | 2 | 2 |
| 11 | 0x687fe8 | 0x687fec | 1 | 1 |
| 12 | 0x687f58 | 0x687f5c | 1 | 2 |
| 13 | 0x687ff0 | 0x687ff4 | 1 | 2 |
| 14 | 0x687ff8 | 0x688008 | 1 | 1 |
| 15 | 0x68800c | 0x688020 | 2 | 2 |
| 16 | 0x688024 | 0x688024 | 1 | 1 |
| 17 | 0x687f60 | 0x687f64 | 1 | 2 |
| 18 | 0x687f68 | 0x687f6c | 1 | 2 |
| 19 | 0x687f70 | 0x687f80 | 1 | 1 |
| 20 | 0x687f84 | 0x687f98 | 2 | 2 |
| 21 | 0x687f9c | 0x687fa0 | 1 | 1 |
| 22 | 0x688038 | 0x688040 | 4 | 1 |
| 23 | 0x688030 | 0x688030 | 4 | 2 |
| 24 | 0x688044 | 0x688054 | 1 | 1 |
| 25 | 0x688058 | 0x68809c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x687ecc\n0x687eef"]
    BB1["Block 1\n0x687ef0\n0x687f03"]
    BB2["Block 2\n0x687f04\n0x687f1b"]
    BB3["Block 3\n0x687f1c\n0x687f2b"]
    BB4["Block 4\n0x687f2c\n0x687f3f"]
    BB5["Block 5\n0x687f40\n0x687f57"]
    BB6["Block 6\n0x687f58\n0x687f5f"]
    BB7["Block 7\n0x687f60\n0x687f67"]
    BB8["Block 8\n0x687f68\n0x687f6f"]
    BB9["Block 9\n0x687f70\n0x687f83"]
    BB10["Block 10\n0x687f84\n0x687f9b"]
    BB11["Block 11\n0x687f9c\n0x687fa3"]
    BB12["Block 12\n0x687fa4\n0x687faf"]
    BB13["Block 13\n0x687fb0\n0x687fb3"]
    BB14["Block 14\n0x687fb4\n0x687fbb"]
    BB15["Block 15\n0x687fbc\n0x687fcf"]
    BB16["Block 16\n0x687fd0\n0x687fe7"]
    BB17["Block 17\n0x687fe8\n0x687fef"]
    BB18["Block 18\n0x687ff0\n0x687ff7"]
    BB19["Block 19\n0x687ff8\n0x68800b"]
    BB20["Block 20\n0x68800c\n0x688023"]
    BB21["Block 21\n0x688024\n0x688027"]
    BB22["Block 22\n0x688028\n0x688033"]
    BB23["Block 23\n0x688034\n0x688037"]
    BB24["Block 24\n0x688038\n0x688043"]
    BB25["Block 25\n0x688044\n0x688057"]
    BB26["Block 26\n0x688058\n0x68809f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB24
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB24
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB22
    BB12 -->|"CONDITIONAL JUMP"| BB4
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB5
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x687ecc | 0x687eef | 9 |
| 1 | 0x687ef0 | 0x687f03 | 5 |
| 2 | 0x687f04 | 0x687f1b | 6 |
| 3 | 0x687f1c | 0x687f2b | 4 |
| 4 | 0x687f2c | 0x687f3f | 5 |
| 5 | 0x687f40 | 0x687f57 | 6 |
| 6 | 0x687f58 | 0x687f5f | 2 |
| 7 | 0x687f60 | 0x687f67 | 2 |
| 8 | 0x687f68 | 0x687f6f | 2 |
| 9 | 0x687f70 | 0x687f83 | 5 |
| 10 | 0x687f84 | 0x687f9b | 6 |
| 11 | 0x687f9c | 0x687fa3 | 2 |
| 12 | 0x687fa4 | 0x687faf | 3 |
| 13 | 0x687fb0 | 0x687fb3 | 1 |
| 14 | 0x687fb4 | 0x687fbb | 2 |
| 15 | 0x687fbc | 0x687fcf | 5 |
| 16 | 0x687fd0 | 0x687fe7 | 6 |
| 17 | 0x687fe8 | 0x687fef | 2 |
| 18 | 0x687ff0 | 0x687ff7 | 2 |
| 19 | 0x687ff8 | 0x68800b | 5 |
| 20 | 0x68800c | 0x688023 | 6 |
| 21 | 0x688024 | 0x688027 | 1 |
| 22 | 0x688028 | 0x688033 | 3 |
| 23 | 0x688034 | 0x688037 | 1 |
| 24 | 0x688038 | 0x688043 | 3 |
| 25 | 0x688044 | 0x688057 | 5 |
| 26 | 0x688058 | 0x68809f | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 7 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 12 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 7 | 22 |
| 7 | 23 |
| 23 | 24 |
| 23 | 25 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31fc40, 8) |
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
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f320, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000016a |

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
    GetVehicle_callee["GetVehicle"]
    CreateTask -->|"call"| GetVehicle_callee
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
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexCarDriveMission_callee["CTaskComplexCarDriveMission"]
    CreateTask -->|"call"| CTaskComplexCarDriveMission_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexCarDriveMission` | `0x323430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687efc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687f0c` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x687f1c` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687f38` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687f48` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687f7c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687f8c` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x687f9c` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687fc8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687fd8` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x687fe8` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688004` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688014` | No | Yes | _LoadDataFromWorkBuffer |
| `GetObject` | `CPools` | `0x328630` | `0x688024` | No | Yes | GetObject |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688050` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688060` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x688068` | No | Yes | operator_new |
| `CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x32f320` | `0x688084` | No | Yes | CTaskComplexCarDriveMission |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942ac8` | — | — | DATA | No | Yes |
| `0x32343c` | CTaskComplexCarDriveMission::CreateTask | CTaskComplexCarDriveMission | COMPUTED_CALL | Yes | Yes |
| `0x87c4b8` | — | — | INDIRECTION | No | Yes |
| `0x8e0690` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexCarDriveMission`

```mermaid
classDiagram
    class CTaskComplexCarDriveMission {
        CTaskComplexCarDrive super_CTaskComplexCarDrive
        CEntity * m_pTargetEntity
        int m_iMission
        CreateTask()
        ~CTaskComplexCarDriveMission()
        CTaskComplexCarDriveMission()
        CTaskComplexCarDriveMission()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936798`
