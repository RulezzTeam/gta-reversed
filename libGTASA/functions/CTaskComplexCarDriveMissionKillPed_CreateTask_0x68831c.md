# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexCarDriveMissionKillPed::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68831c` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCarDriveMissionKillPed` |
| **Class** | `CTaskComplexCarDriveMissionKillPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 110 |
| **Body Range** | `0x68831c` .. `0x6884d3` |

## Function Metadata

**Comment:**

TaskCar.h:1659
DWARF DIE: d0225a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68831c
 * Qualified namespace: CTaskComplexCarDriveMissionKillPed
 * Class / struct (namespace): CTaskComplexCarDriveMissionKillPed
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: GetObject @ 0x328630 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexCarDriveMission @ 0x32e8d0 | CTaskComplexCarDriveMission
 * TYPE: CTaskComplexCarDriveMission * | CTaskComplexCarDriveMission
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1659
   DWARF DIE: d0225a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexCarDriveMissionKillPed::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CVehicle *pVehicle;
  CPed *pTargetEntity;
  CTaskComplexCarDriveMission *this;
  int local_34;
  int local_28;
  int local_24;
  
                    /* Unresolved local var: int cslot@[???]
                       Unresolved local var: int entType@[???]
                       Unresolved local var: CVehicle * m_pVehicle@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: CEntity * m_pTargetEntity@[???] */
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
                    /* Begin: inline CVehicle * GetPoolVehicle(int slot) */
  if (local_24 == -1) {
    pVehicle = (CVehicle *)0x0;
    cVar1 = UseDataFence;
  }
  else {
    pVehicle = CPools::GetVehicle(local_24);
    cVar1 = UseDataFence;
  }
  if (cVar1 != '\0') {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
  bVar2 = UseDataFence;
  if (local_28 == 2) {
                    /* Begin: lexical_block_6
                       Unresolved local var: int slot@[???] */
    if (UseDataFence != false) {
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
    if (local_34 != -1) {
      pTargetEntity = (CPed *)CPools::GetVehicle(local_34);
      goto LAB_00688484;
    }
  }
  else if (local_28 == 4) {
                    /* Begin: lexical_block_7
                       Unresolved local var: int slot@[???] */
    if (UseDataFence != false) {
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
                    /* Begin: inline CObject * GetPoolObj(int slot)
                       Unresolved local var: CObject * obj@[???] */
    if (local_34 != -1) {
      pTargetEntity = (CPed *)CPools::GetObject(local_34);
      goto LAB_00688484;
    }
  }
  else if (local_28 == 3) {
                    /* Begin: lexical_block_5
                       Unresolved local var: int slot@[???] */
    if (UseDataFence != false) {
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
                    /* Begin: inline CPed * GetPoolPed(int slot) */
    if (local_34 != -1) {
      pTargetEntity = CPools::GetPed(local_34);
      goto LAB_00688484;
    }
  }
  pTargetEntity = (CPed *)0x0;
LAB_00688484:
  this = CTask::operator_new(0x48);
                    /* Begin: inline void
                       CTaskComplexCarDriveMissionKillPed(CTaskComplexCarDriveMissionKillPed * this,
                       CVehicle * pVehicle, CEntity * pTargetPed) */
  CTaskComplexCarDriveMission::CTaskComplexCarDriveMission
            (this,pVehicle,(CEntity *)pTargetEntity,0x36,3,40.0);
  (this->super_CTaskComplexCarDrive).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexCarDriveMission_0092ece8;
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68831c` | **COPY** | `(unique, 0x10000147, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x68833c` | **CBRANCH** | `` | `(ram, 0x688354, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x688340` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x688348` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x68834c` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x68834c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x68834c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x68834c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x68834c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x688354` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x688354` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x688354` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x688354` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x68835c` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 14 | `0x68835c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x68835c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x68835c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x68835c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000149, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x68835c` | **COPY** | `(unique, 0x10000149, 1)` | `(unique, 0x10000147, 1)` | Direct copy/assignment of a value |
| 19 | `0x688364` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 20 | `0x688368` | **CBRANCH** | `` | `(ram, 0x6883f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x68836c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffdc, 4)` | Direct function call |
| 22 | `0x68836c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x68836c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x68836c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x688378` | **COPY** | `(unique, 0x1000014f, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 26 | `0x68837c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x688384` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x688388` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 29 | `0x688388` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000126, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x688388` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000012a, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x688388` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x688390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000126, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x688390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000012a, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x688390` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x688398` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 36 | `0x688398` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x688398` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x688398` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000014a, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x688398` | **COPY** | `(unique, 0x10000148, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 40 | `0x688398` | **COPY** | `(unique, 0x1000014a, 1)` | `(unique, 0x10000151, 1)` | Direct copy/assignment of a value |
| 41 | `0x688398` | **CAST** | `(unique, 0x10000151, 1)` | `(unique, 0x1000012e, 1)` | Type cast without changing bit representation |
| 42 | `0x6883a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 43 | `0x6883a4` | **CBRANCH** | `` | `(ram, 0x688404, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6883a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 45 | `0x6883ac` | **CBRANCH** | `` | `(ram, 0x688440, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6883b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 47 | `0x6883b4` | **CBRANCH** | `` | `(ram, 0x688480, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6883bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x6883bc` | **CBRANCH** | `` | `(ram, 0x6883d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6883c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6883c8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 52 | `0x6883cc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 53 | `0x6883cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6883cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6883d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6883d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6883dc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 58 | `0x6883dc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6883dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000014d, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6883dc` | **COPY** | `(unique, 0x1000014d, 1)` | `(unique, 0x10000148, 1)` | Direct copy/assignment of a value |
| 61 | `0x6883e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 62 | `0x6883e8` | **CBRANCH** | `` | `(ram, 0x688480, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6883ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (stack, 0xffffffffffffffcc, 4)` | Direct function call |
| 64 | `0x6883ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6883f0` | **BRANCH** | `` | `(ram, 0x688478, 1)` | Unconditional jump to target address |
| 66 | `0x6883f4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 67 | `0x6883fc` | **INT_NOTEQUAL** | `(unique, 0x10000125, 1)` | `(unique, 0x1000012e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 68 | `0x6883fc` | **CBRANCH** | `` | `(ram, 0x68837c, 1), (unique, 0x10000125, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6883fc` | **MULTIEQUAL** | `(unique, 0x1000011d, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6883fc` | **MULTIEQUAL** | `(unique, 0x10000126, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6883fc` | **MULTIEQUAL** | `(unique, 0x1000012a, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6883fc` | **MULTIEQUAL** | `(unique, 0x1000012e, 1)` | `(unique, 0x1000014e, 1), (unique, 0x1000014f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6883fc` | **COPY** | `(unique, 0x1000014e, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 74 | `0x688408` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 75 | `0x688408` | **CBRANCH** | `` | `(ram, 0x688420, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x68840c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x688414` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 78 | `0x688418` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 79 | `0x688418` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x688418` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x688420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x688420` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x688428` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 84 | `0x688428` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x688428` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000014b, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x688428` | **COPY** | `(unique, 0x1000014b, 1)` | `(unique, 0x10000148, 1)` | Direct copy/assignment of a value |
| 87 | `0x688430` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 88 | `0x688434` | **CBRANCH** | `` | `(ram, 0x688480, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x688438` | **CALL** | `(unique, 0x10000152, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffcc, 4)` | Direct function call |
| 90 | `0x688438` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x688438` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 92 | `0x68843c` | **BRANCH** | `` | `(ram, 0x688478, 1)` | Unconditional jump to target address |
| 93 | `0x688444` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 94 | `0x688444` | **CBRANCH** | `` | `(ram, 0x68845c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 95 | `0x688448` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x688450` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 97 | `0x688454` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 98 | `0x688454` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x688454` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x68845c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x68845c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x688464` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 103 | `0x688464` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x688464` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000014c, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x688464` | **COPY** | `(unique, 0x1000014c, 1)` | `(unique, 0x10000148, 1)` | Direct copy/assignment of a value |
| 106 | `0x68846c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 107 | `0x688470` | **CBRANCH** | `` | `(ram, 0x688480, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x688474` | **CALL** | `(unique, 0x1000015a, 8)` | `(ram, 0x328630, 8), (stack, 0xffffffffffffffcc, 4)` | Direct function call |
| 109 | `0x688474` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x688474` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 111 | `0x688480` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 112 | `0x688480` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x688484` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x688484` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x688488` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 116 | `0x688488` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6884a8` | **CALL** | `` | `(ram, 0x32e8d0, 8), (register, 0x4000, 8), (unique, 0x1000011d, 8), (...` | Direct function call |
| 118 | `0x6884a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6884a8` | **CAST** | `(unique, 0x10000162, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 120 | `0x6884b4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 121 | `0x6884bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013f, 8), (unique, 0x1000016a, 8)` | Store value to memory address |
| 122 | `0x6884bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6884bc` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0x92ece8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6884bc` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6884bc` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6884bc` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6884bc` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6884bc` | **CAST** | `(unique, 0x1000016a, 8)` | `(unique, 0x100000bd, 8)` | Type cast without changing bit representation |
| 129 | `0x6884d0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000172, 8)` | Return from current function |
| 130 | `0x6884d0` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 131 | `0x6884d0` | **CAST** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 184 | 1320 | 1136 |
| cVar1 | (unique, 0x1000012e, 1) | ? | — | 339 | 1339 | 1000 |
| cVar1 | (unique, 0x1000014e, 1) | ? | — | 1325 | 1336 | 11 |
| cVar1 | (unique, 0x1000014f, 1) | ? | — | 1325 | 1337 | 12 |
| bVar2 | (unique, 0x10000147, 1) | ? | — | 1329 | 1331 | 2 |
| bVar2 | (unique, 0x10000148, 1) | ? | — | 1330 | 1335 | 5 |
| pVehicle | (unique, 0x1000011d, 8) | ? | — | 200 | 1321 | 1121 |
| pVehicle | (register, 0x4000, 8) | ? | — | 60 | 1321 | 1261 |
| pVehicle | (register, 0x4098, 8) | ? | — | 335 | 1321 | 986 |
| pTargetEntity | (register, 0x4000, 8) | ? | — | 178 | 907 | 729 |
| pTargetEntity | (register, 0x4000, 8) | ? | — | 907 | 1341 | 434 |
| pTargetEntity | (register, 0x4000, 8) | ? | — | 907 | 1340 | 433 |
| pTargetEntity | (register, 0x40a0, 8) | ? | — | 907 | 1342 | 435 |
| pTargetEntity | (register, 0x40a0, 8) | ? | — | 237 | 907 | 670 |
| local_28 | (unique, 0x1000012a, 4) | ? | — | 1126 | 1324 | 198 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1123 | 1147 | 24 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1123 | 1147 | 24 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1124 | 1147 | 23 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1124 | 1324 | 200 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1125 | 1324 | 199 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1126 | 1145 | 19 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1127 | 1145 | 18 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 102 | 1127 | 1025 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1148 | 1172 | 24 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1148 | 1172 | 24 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1149 | 1172 | 23 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 53 | 1149 | 1096 |
| local_34 | (unique, 0x10000126, 4) | ? | — | 1076 | 1323 | 247 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1073 | 1097 | 24 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1073 | 1097 | 24 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1074 | 1097 | 23 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1074 | 1323 | 249 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1075 | 1323 | 248 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1076 | 1095 | 19 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1077 | 1095 | 18 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1077 | 1093 | 16 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1084 | 1091 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1085 | 1091 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 171 | 1085 | 914 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1078 | 1093 | 15 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1079 | 1093 | 14 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 326 | 1079 | 753 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1081 | 1092 | 11 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1082 | 1092 | 10 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 278 | 1082 | 804 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x1000012e, 1) | 0x6883fc | INT_NOTEQUAL@0x6883fc, CAST@0x688398 |
| pVehicle | (unique, 0x1000011d, 8) | 0x6883fc | CALL@0x6884a8 |
| pTargetEntity | (register, 0x40a0, 8) | 0x688484 | CAST@0x6884a8 |
| local_28 | (unique, 0x1000012a, 4) | 0x6883fc | INDIRECT@0x688388, MULTIEQUAL@0x688390 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x688354 | INDIRECT@0x68835c |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x688390 | INDIRECT@0x688398 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x688354 | INDIRECT@0x68835c |
| local_34 | (unique, 0x10000126, 4) | 0x6883fc | INDIRECT@0x688388, MULTIEQUAL@0x688390 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x688354 | INDIRECT@0x68835c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x688390 | INDIRECT@0x688398 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x6883d4 | INDIRECT@0x6883dc |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x688420 | INDIRECT@0x688428 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x68845c | INDIRECT@0x688464 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 110

## Decompiler AST

Nodes: 289 | Edges: 288

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68831c | — |
| block_1 | BlockNode | B1 | 0x688340 | — |
| block_2 | BlockNode | B2 | 0x688354 | — |
| block_3 | BlockNode | B3 | 0x6883f4 | — |
| block_4 | BlockNode | B4 | 0x68836c | — |
| block_5 | BlockNode | B5 | 0x6883fc | — |
| block_6 | BlockNode | B6 | 0x68837c | — |
| block_7 | BlockNode | B7 | 0x688390 | — |
| block_8 | BlockNode | B8 | 0x688404 | — |
| block_9 | BlockNode | B9 | 0x68840c | — |
| block_10 | BlockNode | B10 | 0x688420 | — |
| block_11 | BlockNode | B11 | 0x688438 | — |
| block_12 | BlockNode | B12 | 0x6883a8 | — |
| block_13 | BlockNode | B13 | 0x688440 | — |
| block_14 | BlockNode | B14 | 0x688448 | — |
| block_15 | BlockNode | B15 | 0x68845c | — |
| block_16 | BlockNode | B16 | 0x688474 | — |
| block_17 | BlockNode | B17 | 0x6883b0 | — |
| block_18 | BlockNode | B18 | 0x6883b8 | — |
| block_19 | BlockNode | B19 | 0x6883c0 | — |
| block_20 | BlockNode | B20 | 0x6883d4 | — |
| block_21 | BlockNode | B21 | 0x6883ec | — |
| block_22 | BlockNode | B22 | 0x688480 | — |
| block_23 | BlockNode | B23 | 0x688484 | — |
| stmt_0 | StmtNode | assignment | 0x68831c | 0 |
| expr_1 | ExprNode | (unique, 0x10000147, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x68833c | 1 |
| expr_3 | ExprNode | None (ram, 0x688354, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x688340 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x688348 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x68834c | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x68834c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x68834c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x68834c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x68834c | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x688354 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x688354 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x688354 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x688354 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_26 | StmtNode | call | 0x68835c | 13 |
| expr_27 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x68835c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x68835c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x68835c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x68835c | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000149, 1), (const, 0x2c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x68835c | 18 |
| expr_37 | ExprNode | (unique, 0x10000149, 1) (unique, 0x10000147, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x688364 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x688368 | 20 |
| expr_41 | ExprNode | None (ram, 0x6883f4, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | call | 0x68836c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x68836c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x68836c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x68836c | 24 |
| expr_49 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x688378 | 25 |
| expr_51 | ExprNode | (unique, 0x1000014f, 1) (ram, 0xd88608, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x68837c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x688384 | 27 |
| expr_55 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | call | 0x688388 | 28 |
| expr_57 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x688388 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x10000126, 4), (const, 0x50, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x688388 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x1000012a, 4), (const, 0x50, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x688388 | 31 |
| expr_63 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x50, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x688390 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x10000126, 4), (stack, 0xfffffffffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x688390 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x1000012a, 4), (stack, 0xfffffffffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x688390 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x688398 | 35 |
| expr_71 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x688398 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x688398 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x5d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x688398 | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000014a, 1), (const, 0x5d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x688398 | 39 |
| expr_79 | ExprNode | (unique, 0x10000148, 1) (ram, 0xd88608, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x688398 | 40 |
| expr_81 | ExprNode | (unique, 0x1000014a, 1) (unique, 0x10000151, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x688398 | 41 |
| expr_83 | ExprNode | (unique, 0x10000151, 1) (unique, 0x1000012e, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6883a0 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0x2, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x6883a4 | 43 |
| expr_87 | ExprNode | None (ram, 0x688404, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6883a8 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0x4, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x6883ac | 45 |
| expr_91 | ExprNode | None (ram, 0x688440, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6883b0 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0x3, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x6883b4 | 47 |
| expr_95 | ExprNode | None (ram, 0x688480, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6883bc | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x6883bc | 49 |
| expr_99 | ExprNode | None (ram, 0x6883d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6883c0 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6883c8 | 51 |
| expr_103 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | call | 0x6883cc | 52 |
| expr_105 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6883cc | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x95, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6883cc | 54 |
| expr_109 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x95, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6883d4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x6883d4 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_114 | StmtNode | call | 0x6883dc | 57 |
| expr_115 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6883dc | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xa2, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6883dc | 59 |
| expr_119 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000014d, 1), (const, 0xa2, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6883dc | 60 |
| expr_121 | ExprNode | (unique, 0x1000014d, 1) (unique, 0x10000148, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6883e4 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x6883e8 | 62 |
| expr_125 | ExprNode | None (ram, 0x688480, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | call | 0x6883ec | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6883ec | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb2, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x6883f0 | 65 |
| expr_131 | ExprNode | None (ram, 0x688478, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6883f4 | 66 |
| expr_133 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6883fc | 67 |
| expr_135 | ExprNode | (unique, 0x10000125, 1) (unique, 0x1000012e, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x6883fc | 68 |
| expr_137 | ExprNode | None (ram, 0x68837c, 1), (unique, 0x10000125, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6883fc | 69 |
| expr_139 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6883fc | 70 |
| expr_141 | ExprNode | (unique, 0x10000126, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x6883fc | 71 |
| expr_143 | ExprNode | (unique, 0x1000012a, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x6883fc | 72 |
| expr_145 | ExprNode | (unique, 0x1000012e, 1) (unique, 0x1000014e, 1), (unique, 0x1000014f, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6883fc | 73 |
| expr_147 | ExprNode | (unique, 0x1000014e, 1) (ram, 0xd88608, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x688408 | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x688408 | 75 |
| expr_151 | ExprNode | None (ram, 0x688420, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x68840c | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x688414 | 77 |
| expr_155 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | call | 0x688418 | 78 |
| expr_157 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x688418 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x130, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x688418 | 80 |
| expr_161 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x130, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x688420 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x688420 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_166 | StmtNode | call | 0x688428 | 83 |
| expr_167 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x688428 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x13d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x688428 | 85 |
| expr_171 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000014b, 1), (const, 0x13d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x688428 | 86 |
| expr_173 | ExprNode | (unique, 0x1000014b, 1) (unique, 0x10000148, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x688430 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x688434 | 88 |
| expr_177 | ExprNode | None (ram, 0x688480, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | call | 0x688438 | 89 |
| expr_179 | ExprNode | (unique, 0x10000152, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x688438 | 90 |
| expr_181 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x14d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x688438 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (unique, 0x10000152, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x68843c | 92 |
| expr_185 | ExprNode | None (ram, 0x688478, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x688444 | 93 |
| expr_187 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x688444 | 94 |
| expr_189 | ExprNode | None (ram, 0x68845c, 1), (unique, 0x31500, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x688448 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x688450 | 96 |
| expr_193 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | call | 0x688454 | 97 |
| expr_195 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x688454 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x100, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x688454 | 99 |
| expr_199 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x100, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x68845c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x68845c | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_204 | StmtNode | call | 0x688464 | 102 |
| expr_205 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x688464 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x10d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x688464 | 104 |
| expr_209 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000014c, 1), (const, 0x10d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x688464 | 105 |
| expr_211 | ExprNode | (unique, 0x1000014c, 1) (unique, 0x10000148, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x68846c | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x688470 | 107 |
| expr_215 | ExprNode | None (ram, 0x688480, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | call | 0x688474 | 108 |
| expr_217 | ExprNode | (unique, 0x1000015a, 8) (ram, 0x328630, 8), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x688474 | 109 |
| expr_219 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x11d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x688474 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x688480 | 111 |
| expr_223 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x688480 | 112 |
| expr_225 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_226 | StmtNode | assignment | 0x688484 | 113 |
| expr_227 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_228 | StmtNode | assignment | 0x688484 | 114 |
| expr_229 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_230 | StmtNode | call | 0x688488 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x688488 | 116 |
| expr_233 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb8, 4) | — | — |
| stmt_234 | StmtNode | call | 0x6884a8 | 117 |
| expr_235 | ExprNode | None (ram, 0x32e8d0, 8), (register, 0x4000, 8), (unique, 0x1000011d, 8), (uni... | — | — |
| stmt_236 | StmtNode | assignment | 0x6884a8 | 118 |
| expr_237 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6884a8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000162, 8) (register, 0x40a0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6884b4 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | store | 0x6884bc | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013f, 8), (unique, 0x1000016a, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6884bc | 122 |
| expr_245 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd5, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6884bc | 123 |
| expr_247 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0x92ece8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6884bc | 124 |
| expr_249 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6884bc | 125 |
| expr_251 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6884bc | 126 |
| expr_253 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6884bc | 127 |
| expr_255 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6884bc | 128 |
| expr_257 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x100000bd, 8) | — | — |
| stmt_258 | StmtNode | return | 0x6884d0 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8), (unique, 0x10000172, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6884d0 | 130 |
| expr_261 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x6884d0 | 131 |
| expr_263 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68831c | (unique, 0x10000147, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000147, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x68833c | if ((ram, 0xd88608, 1)) goto (ram, 0x688354, 1) |  | (ram, 0x688354, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x688340 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 3 | 0x688348 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x68834c | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 5 | 0x68834c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x25, 4) | inferred |
| 6 | 0x68834c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x25, 4) | inferred |
| 7 | 0x68834c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | inferred |
| 8 | 0x68834c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x25, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x25, 4) | inferred |
| 9 | 0x688354 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 10 | 0x688354 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 11 | 0x688354 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 12 | 0x688354 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 13 | 0x68835c | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 14 | 0x68835c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2c, 4) | inferred |
| 15 | 0x68835c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4) | inferred |
| 16 | 0x68835c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4) | inferred |
| 17 | 0x68835c | (ram, 0xd88608, 1) = indirect((unique, 0x10000149, 1), (const, 0x2c, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000149, 1), (const, 0x2c, 4) | inferred |
| 18 | 0x68835c | (unique, 0x10000149, 1) = copy((unique, 0x10000147, 1)) | (unique, 0x10000149, 1) | (unique, 0x10000147, 1) | inferred |
| 19 | 0x688364 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4) | inferred |
| 20 | 0x688368 | if ((register, 0x108, 1)) goto (ram, 0x6883f4, 1) |  | (ram, 0x6883f4, 1), (register, 0x108, 1) | inferred |
| 21 | 0x68836c | (register, 0x4000, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffdc, 4)) | (register, 0x4000, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffdc, 4) | inferred |
| 22 | 0x68836c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4) | inferred |
| 23 | 0x68836c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4) | inferred |
| 24 | 0x68836c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3c, 4) | inferred |
| 25 | 0x688378 | (unique, 0x1000014f, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000014f, 1) | (ram, 0xd88608, 1) | inferred |
| 26 | 0x68837c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 27 | 0x688384 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x688388 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 29 | 0x688388 | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x10000126, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x10000126, 4), (const, 0x50, 4) | inferred |
| 30 | 0x688388 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x1000012a, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x1000012a, 4), (const, 0x50, 4) | inferred |
| 31 | 0x688388 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x50, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x50, 4) | inferred |
| 32 | 0x688390 | (stack, 0xffffffffffffffcc, 4) = phi((unique, 0x10000126, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x10000126, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 33 | 0x688390 | (stack, 0xffffffffffffffd8, 4) = phi((unique, 0x1000012a, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x1000012a, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 34 | 0x688390 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 35 | 0x688398 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 36 | 0x688398 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4) | inferred |
| 37 | 0x688398 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x5d, 4) | inferred |
| 38 | 0x688398 | (ram, 0xd88608, 1) = indirect((unique, 0x1000014a, 1), (const, 0x5d, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000014a, 1), (const, 0x5d, 4) | inferred |
| 39 | 0x688398 | (unique, 0x10000148, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000148, 1) | (ram, 0xd88608, 1) | inferred |
| 40 | 0x688398 | (unique, 0x1000014a, 1) = copy((unique, 0x10000151, 1)) | (unique, 0x1000014a, 1) | (unique, 0x10000151, 1) | inferred |
| 41 | 0x688398 | (unique, 0x10000151, 1) = cast((unique, 0x1000012e, 1)) | (unique, 0x10000151, 1) | (unique, 0x1000012e, 1) | inferred |
| 42 | 0x6883a0 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x2, 4) | inferred |
| 43 | 0x6883a4 | if ((register, 0x108, 1)) goto (ram, 0x688404, 1) |  | (ram, 0x688404, 1), (register, 0x108, 1) | inferred |
| 44 | 0x6883a8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x4, 4) | inferred |
| 45 | 0x6883ac | if ((register, 0x108, 1)) goto (ram, 0x688440, 1) |  | (ram, 0x688440, 1), (register, 0x108, 1) | inferred |
| 46 | 0x6883b0 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x3, 4) | inferred |
| 47 | 0x6883b4 | if ((register, 0x108, 1)) goto (ram, 0x688480, 1) |  | (ram, 0x688480, 1), (register, 0x108, 1) | inferred |
| 48 | 0x6883bc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 49 | 0x6883bc | if ((unique, 0x31500, 1)) goto (ram, 0x6883d4, 1) |  | (ram, 0x6883d4, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x6883c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 51 | 0x6883c8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 52 | 0x6883cc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 53 | 0x6883cc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x95, 4) | inferred |
| 54 | 0x6883cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x95, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x95, 4) | inferred |
| 55 | 0x6883d4 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 56 | 0x6883d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 57 | 0x6883dc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 58 | 0x6883dc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xa2, 4) | inferred |
| 59 | 0x6883dc | (ram, 0xd88608, 1) = indirect((unique, 0x1000014d, 1), (const, 0xa2, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000014d, 1), (const, 0xa2, 4) | inferred |
| 60 | 0x6883dc | (unique, 0x1000014d, 1) = copy((unique, 0x10000148, 1)) | (unique, 0x1000014d, 1) | (unique, 0x10000148, 1) | inferred |
| 61 | 0x6883e4 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4) | inferred |
| 62 | 0x6883e8 | if ((register, 0x108, 1)) goto (ram, 0x688480, 1) |  | (ram, 0x688480, 1), (register, 0x108, 1) | inferred |
| 63 | 0x6883ec | (register, 0x4000, 8) = (ram, 0x31f840, 8)((stack, 0xffffffffffffffcc, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (stack, 0xffffffffffffffcc, 4) | inferred |
| 64 | 0x6883ec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb2, 4) | inferred |
| 65 | 0x6883f0 | branch((ram, 0x688478, 1)) |  | (ram, 0x688478, 1) | inferred |
| 66 | 0x6883f4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 67 | 0x6883fc | (unique, 0x10000125, 1) = int_notequal((unique, 0x1000012e, 1), (const, 0x0, 1)) | (unique, 0x10000125, 1) | (unique, 0x1000012e, 1), (const, 0x0, 1) | inferred |
| 68 | 0x6883fc | if ((unique, 0x10000125, 1)) goto (ram, 0x68837c, 1) |  | (ram, 0x68837c, 1), (unique, 0x10000125, 1) | inferred |
| 69 | 0x6883fc | (unique, 0x1000011d, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (unique, 0x1000011d, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x6883fc | (unique, 0x10000126, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (unique, 0x10000126, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 71 | 0x6883fc | (unique, 0x1000012a, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (unique, 0x1000012a, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 72 | 0x6883fc | (unique, 0x1000012e, 1) = phi((unique, 0x1000014e, 1), (unique, 0x1000014f, 1)) | (unique, 0x1000012e, 1) | (unique, 0x1000014e, 1), (unique, 0x1000014f, 1) | inferred |
| 73 | 0x6883fc | (unique, 0x1000014e, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000014e, 1) | (ram, 0xd88608, 1) | inferred |
| 74 | 0x688408 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 75 | 0x688408 | if ((unique, 0x31500, 1)) goto (ram, 0x688420, 1) |  | (ram, 0x688420, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x68840c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 77 | 0x688414 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 78 | 0x688418 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 79 | 0x688418 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x130, 4) | inferred |
| 80 | 0x688418 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x130, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x130, 4) | inferred |
| 81 | 0x688420 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 82 | 0x688420 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 83 | 0x688428 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 84 | 0x688428 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x13d, 4) | inferred |
| 85 | 0x688428 | (ram, 0xd88608, 1) = indirect((unique, 0x1000014b, 1), (const, 0x13d, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000014b, 1), (const, 0x13d, 4) | inferred |
| 86 | 0x688428 | (unique, 0x1000014b, 1) = copy((unique, 0x10000148, 1)) | (unique, 0x1000014b, 1) | (unique, 0x10000148, 1) | inferred |
| 87 | 0x688430 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4) | inferred |
| 88 | 0x688434 | if ((register, 0x108, 1)) goto (ram, 0x688480, 1) |  | (ram, 0x688480, 1), (register, 0x108, 1) | inferred |
| 89 | 0x688438 | (unique, 0x10000152, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffcc, 4)) | (unique, 0x10000152, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffcc, 4) | inferred |
| 90 | 0x688438 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x14d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x14d, 4) | inferred |
| 91 | 0x688438 | (register, 0x4000, 8) = cast((unique, 0x10000152, 8)) | (register, 0x4000, 8) | (unique, 0x10000152, 8) | inferred |
| 92 | 0x68843c | branch((ram, 0x688478, 1)) |  | (ram, 0x688478, 1) | inferred |
| 93 | 0x688444 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 94 | 0x688444 | if ((unique, 0x31500, 1)) goto (ram, 0x68845c, 1) |  | (ram, 0x68845c, 1), (unique, 0x31500, 1) | inferred |
| 95 | 0x688448 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 96 | 0x688450 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 97 | 0x688454 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 98 | 0x688454 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x100, 4) | inferred |
| 99 | 0x688454 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x100, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x100, 4) | inferred |
| 100 | 0x68845c | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 101 | 0x68845c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 102 | 0x688464 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 103 | 0x688464 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x10d, 4) | inferred |
| 104 | 0x688464 | (ram, 0xd88608, 1) = indirect((unique, 0x1000014c, 1), (const, 0x10d, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000014c, 1), (const, 0x10d, 4) | inferred |
| 105 | 0x688464 | (unique, 0x1000014c, 1) = copy((unique, 0x10000148, 1)) | (unique, 0x1000014c, 1) | (unique, 0x10000148, 1) | inferred |
| 106 | 0x68846c | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4) | inferred |
| 107 | 0x688470 | if ((register, 0x108, 1)) goto (ram, 0x688480, 1) |  | (ram, 0x688480, 1), (register, 0x108, 1) | inferred |
| 108 | 0x688474 | (unique, 0x1000015a, 8) = (ram, 0x328630, 8)((stack, 0xffffffffffffffcc, 4)) | (unique, 0x1000015a, 8) | (ram, 0x328630, 8), (stack, 0xffffffffffffffcc, 4) | inferred |
| 109 | 0x688474 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x11d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x11d, 4) | inferred |
| 110 | 0x688474 | (register, 0x4000, 8) = cast((unique, 0x1000015a, 8)) | (register, 0x4000, 8) | (unique, 0x1000015a, 8) | inferred |
| 111 | 0x688480 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 112 | 0x688480 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 113 | 0x688484 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 114 | 0x688484 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 115 | 0x688488 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 116 | 0x688488 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb8, 4) | inferred |
| 117 | 0x6884a8 | (ram, 0x32e8d0, 8)((register, 0x4000, 8), (unique, 0x1000011d, 8), (unique, 0x10000162, 8), (const, 0x36, 4), (const, 0x3, 4), (const, 0x42200000, 4)) |  | (ram, 0x32e8d0, 8), (register, 0x4000, 8), (unique, 0x1000011d, 8),... | inferred |
| 118 | 0x6884a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc8, 4) | inferred |
| 119 | 0x6884a8 | (unique, 0x10000162, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000162, 8) | (register, 0x40a0, 8) | inferred |
| 120 | 0x6884b4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 121 | 0x6884bc | *((unique, 0x1000013f, 8)) = (unique, 0x1000016a, 8) |  | (const, 0x1b1, 4), (unique, 0x1000013f, 8), (unique, 0x1000016a, 8) | exact |
| 122 | 0x6884bc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd5, 4) | inferred |
| 123 | 0x6884bc | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0x92ece8, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0x92ece8, 8) | inferred |
| 124 | 0x6884bc | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6884bc | (unique, 0x1000012f, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6884bc | (unique, 0x10000137, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6884bc | (unique, 0x1000013f, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6884bc | (unique, 0x1000016a, 8) = cast((unique, 0x100000bd, 8)) | (unique, 0x1000016a, 8) | (unique, 0x100000bd, 8) | inferred |
| 129 | 0x6884d0 | return (unique, 0x10000172, 8) |  | (const, 0x0, 8), (unique, 0x10000172, 8) | inferred |
| 130 | 0x6884d0 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 131 | 0x6884d0 | (unique, 0x10000172, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x68831c\n0x68833c"]
    BB1["Block 1\n0x688340\n0x688350"]
    BB2["Block 2\n0x688354\n0x688368"]
    BB3["Block 3\n0x6883f4\n0x6883fc"]
    BB4["Block 4\n0x68836c\n0x688378"]
    BB5["Block 5\n0x6883fc\n0x6883fc"]
    BB6["Block 6\n0x68837c\n0x68838c"]
    BB7["Block 7\n0x688390\n0x6883a4"]
    BB8["Block 8\n0x688404\n0x688408"]
    BB9["Block 9\n0x68840c\n0x68841c"]
    BB10["Block 10\n0x688420\n0x688434"]
    BB11["Block 11\n0x688438\n0x68843c"]
    BB12["Block 12\n0x6883a8\n0x6883ac"]
    BB13["Block 13\n0x688440\n0x688444"]
    BB14["Block 14\n0x688448\n0x688458"]
    BB15["Block 15\n0x68845c\n0x688470"]
    BB16["Block 16\n0x688474\n0x688474"]
    BB17["Block 17\n0x6883b0\n0x6883b4"]
    BB18["Block 18\n0x6883b8\n0x6883bc"]
    BB19["Block 19\n0x6883c0\n0x6883d0"]
    BB20["Block 20\n0x6883d4\n0x6883e8"]
    BB21["Block 21\n0x6883ec\n0x6883f0"]
    BB22["Block 22\n0x688480\n0x688480"]
    BB23["Block 23\n0x688484\n0x6884d0"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68831c | 0x68833c | 0 | 2 |
| 1 | 0x688340 | 0x688350 | 1 | 1 |
| 2 | 0x688354 | 0x688368 | 2 | 2 |
| 3 | 0x6883f4 | 0x6883fc | 1 | 1 |
| 4 | 0x68836c | 0x688378 | 1 | 1 |
| 5 | 0x6883fc | 0x6883fc | 2 | 2 |
| 6 | 0x68837c | 0x68838c | 1 | 1 |
| 7 | 0x688390 | 0x6883a4 | 2 | 2 |
| 8 | 0x688404 | 0x688408 | 1 | 2 |
| 9 | 0x68840c | 0x68841c | 1 | 1 |
| 10 | 0x688420 | 0x688434 | 2 | 2 |
| 11 | 0x688438 | 0x68843c | 1 | 1 |
| 12 | 0x6883a8 | 0x6883ac | 1 | 2 |
| 13 | 0x688440 | 0x688444 | 1 | 2 |
| 14 | 0x688448 | 0x688458 | 1 | 1 |
| 15 | 0x68845c | 0x688470 | 2 | 2 |
| 16 | 0x688474 | 0x688474 | 1 | 1 |
| 17 | 0x6883b0 | 0x6883b4 | 1 | 2 |
| 18 | 0x6883b8 | 0x6883bc | 1 | 2 |
| 19 | 0x6883c0 | 0x6883d0 | 1 | 1 |
| 20 | 0x6883d4 | 0x6883e8 | 2 | 2 |
| 21 | 0x6883ec | 0x6883f0 | 1 | 1 |
| 22 | 0x688480 | 0x688480 | 4 | 1 |
| 23 | 0x688484 | 0x6884d0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x68831c\n0x68833f"]
    BB1["Block 1\n0x688340\n0x688353"]
    BB2["Block 2\n0x688354\n0x68836b"]
    BB3["Block 3\n0x68836c\n0x68837b"]
    BB4["Block 4\n0x68837c\n0x68838f"]
    BB5["Block 5\n0x688390\n0x6883a7"]
    BB6["Block 6\n0x6883a8\n0x6883af"]
    BB7["Block 7\n0x6883b0\n0x6883b7"]
    BB8["Block 8\n0x6883b8\n0x6883bf"]
    BB9["Block 9\n0x6883c0\n0x6883d3"]
    BB10["Block 10\n0x6883d4\n0x6883eb"]
    BB11["Block 11\n0x6883ec\n0x6883f3"]
    BB12["Block 12\n0x6883f4\n0x6883ff"]
    BB13["Block 13\n0x688400\n0x688403"]
    BB14["Block 14\n0x688404\n0x68840b"]
    BB15["Block 15\n0x68840c\n0x68841f"]
    BB16["Block 16\n0x688420\n0x688437"]
    BB17["Block 17\n0x688438\n0x68843f"]
    BB18["Block 18\n0x688440\n0x688447"]
    BB19["Block 19\n0x688448\n0x68845b"]
    BB20["Block 20\n0x68845c\n0x688473"]
    BB21["Block 21\n0x688474\n0x688477"]
    BB22["Block 22\n0x688478\n0x68847f"]
    BB23["Block 23\n0x688480\n0x688483"]
    BB24["Block 24\n0x688484\n0x6884d3"]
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
    BB7 -->|"CONDITIONAL JUMP"| BB23
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB23
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB22
    BB12 -->|"CONDITIONAL JUMP"| BB4
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB5
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x68831c | 0x68833f | 9 |
| 1 | 0x688340 | 0x688353 | 5 |
| 2 | 0x688354 | 0x68836b | 6 |
| 3 | 0x68836c | 0x68837b | 4 |
| 4 | 0x68837c | 0x68838f | 5 |
| 5 | 0x688390 | 0x6883a7 | 6 |
| 6 | 0x6883a8 | 0x6883af | 2 |
| 7 | 0x6883b0 | 0x6883b7 | 2 |
| 8 | 0x6883b8 | 0x6883bf | 2 |
| 9 | 0x6883c0 | 0x6883d3 | 5 |
| 10 | 0x6883d4 | 0x6883eb | 6 |
| 11 | 0x6883ec | 0x6883f3 | 2 |
| 12 | 0x6883f4 | 0x6883ff | 3 |
| 13 | 0x688400 | 0x688403 | 1 |
| 14 | 0x688404 | 0x68840b | 2 |
| 15 | 0x68840c | 0x68841f | 5 |
| 16 | 0x688420 | 0x688437 | 6 |
| 17 | 0x688438 | 0x68843f | 2 |
| 18 | 0x688440 | 0x688447 | 2 |
| 19 | 0x688448 | 0x68845b | 5 |
| 20 | 0x68845c | 0x688473 | 6 |
| 21 | 0x688474 | 0x688477 | 1 |
| 22 | 0x688478 | 0x68847f | 2 |
| 23 | 0x688480 | 0x688483 | 1 |
| 24 | 0x688484 | 0x6884d3 | 20 |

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
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32e8d0, 8) |
| global_write | addr: (unique, 0x1000013f, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000172 |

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
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexCarDriveMission_callee["CTaskComplexCarDriveMission"]
    CreateTask -->|"call"| CTaskComplexCarDriveMission_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexCarDriveMissionKillPed` | `0x31d760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68834c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68835c` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x68836c` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688388` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688398` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6883cc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6883dc` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x6883ec` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688418` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688428` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x688438` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688454` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688464` | No | Yes | _LoadDataFromWorkBuffer |
| `GetObject` | `CPools` | `0x328630` | `0x688474` | No | Yes | GetObject |
| `operator_new` | `CTask` | `0x32c460` | `0x688488` | No | Yes | operator_new |
| `CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x32e8d0` | `0x6884a8` | No | Yes | CTaskComplexCarDriveMission |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fc60` | — | — | DATA | No | Yes |
| `0x31d76c` | CTaskComplexCarDriveMissionKillPed::CreateTask | CTaskComplexCarDriveMissionKillPed | COMPUTED_CALL | Yes | Yes |
| `0x87c4d8` | — | — | INDIRECTION | No | Yes |
| `0x8e0718` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexCarDriveMissionKillPed`

```mermaid
classDiagram
    class CTaskComplexCarDriveMissionKillPed {
        CTaskComplexCarDriveMission super_CTaskComplexCarDriveMission
        CreateTask()
        virtual ~CTaskComplexCarDriveMissionKillPed()
        virtual Clone()
        virtual GetTaskType()
        virtual Serialize()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ecd8`
