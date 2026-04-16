# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexEnterCarAsPassengerWait::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x687a24` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEnterCarAsPassengerWait` |
| **Class** | `CTaskComplexEnterCarAsPassengerWait` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x687a24` .. `0x687b5f` |

## Function Metadata

**Comment:**

TaskCar.h:639
DWARF DIE: d00e3d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x687a24
 * Qualified namespace: CTaskComplexEnterCarAsPassengerWait
 * Class / struct (namespace): CTaskComplexEnterCarAsPassengerWait
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexEnterCarAsPassengerWait @ 0x31de80 | CTaskComplexEnterCarAsPassengerWait
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: CTaskComplexEnterCarAsPassengerWait * | CTaskComplexEnterCarAsPassengerWait
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool[4] | bool[4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:639
   DWARF DIE: d00e3d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexEnterCarAsPassengerWait::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CVehicle *pTargetVehicle;
  CPed *pWaitForPed;
  CTaskComplexEnterCarAsPassengerWait *this;
  bool local_3c [4];
  int local_38;
  int local_34;
  
                    /* Unresolved local var: int cslot@[???]
                       Unresolved local var: int m_iMoveState@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: CPed * m_pWaitForPed@[???]
                       Unresolved local var: CVehicle * m_pTargetVehicle@[???]
                       Unresolved local var: bool m_bForceFrontSeat@[???] */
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
    pTargetVehicle = (CVehicle *)0x0;
    cVar1 = UseDataFence;
  }
  else {
    pTargetVehicle = CPools::GetVehicle(local_34);
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int pslot@[???] */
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
                    /* Begin: inline CPed * GetPoolPed(int slot) */
  if (local_38 == -1) {
    pWaitForPed = (CPed *)0x0;
    cVar1 = UseDataFence;
  }
  else {
    pWaitForPed = CPools::GetPed(local_38);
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
                    /* Begin: inline bool LoadDataFromWorkBuffer<bool>(bool * pData, int32 size) */
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_3c,1);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,4);
  this = CTask::operator_new(0x38);
  CTaskComplexEnterCarAsPassengerWait(this,pTargetVehicle,pWaitForPed,local_3c[0],local_38);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x687a24` | **COPY** | `(unique, 0x100000d7, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x687a44` | **CBRANCH** | `` | `(ram, 0x687a5c, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x687a48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x687a50` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x687a54` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x687a54` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x687a54` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x687a54` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x687a54` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x687a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x687a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x687a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x687a5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x687a64` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 14 | `0x687a64` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x687a64` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x687a64` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x687a64` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000d9, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x687a64` | **COPY** | `(unique, 0x100000d9, 1)` | `(unique, 0x100000d7, 1)` | Direct copy/assignment of a value |
| 19 | `0x687a6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 20 | `0x687a70` | **CBRANCH** | `` | `(ram, 0x687b40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x687a74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffcc, 4)` | Direct function call |
| 22 | `0x687a74` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x687a74` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x687a74` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x687a80` | **COPY** | `(unique, 0x100000de, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 26 | `0x687a84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x687a8c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x687a90` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 29 | `0x687a90` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(unique, 0x100000c1, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x687a90` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100000c2, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x687a90` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x687a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 1)` | `(unique, 0x100000c1, 1), (stack, 0xffffffffffffffc4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x687a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100000c2, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x687a98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x687aa0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 36 | `0x687aa0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x687aa0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x687aa0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000da, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x687aa0` | **COPY** | `(unique, 0x100000da, 1)` | `(unique, 0x100000e1, 1)` | Direct copy/assignment of a value |
| 40 | `0x687aa0` | **CAST** | `(unique, 0x100000e1, 1)` | `(unique, 0x100000c6, 1)` | Type cast without changing bit representation |
| 41 | `0x687aa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 42 | `0x687aac` | **CBRANCH** | `` | `(ram, 0x687b50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x687ab0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (stack, 0xffffffffffffffc8, 4)` | Direct function call |
| 44 | `0x687ab0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x687ab0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x687ab0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x687abc` | **COPY** | `(unique, 0x100000e0, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 48 | `0x687ac0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x687ac8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 50 | `0x687acc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 51 | `0x687acc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(unique, 0x100000d0, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x687acc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100000d1, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x687acc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x687ad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 1)` | `(unique, 0x100000d0, 1), (stack, 0xffffffffffffffc4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x687ad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100000d1, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x687ad4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x687adc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 58 | `0x687adc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x687adc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x687adc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000db, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x687adc` | **COPY** | `(unique, 0x100000d8, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 62 | `0x687adc` | **COPY** | `(unique, 0x100000db, 1)` | `(unique, 0x100000e2, 1)` | Direct copy/assignment of a value |
| 63 | `0x687adc` | **CAST** | `(unique, 0x100000e2, 1)` | `(unique, 0x100000d5, 1)` | Type cast without changing bit representation |
| 64 | `0x687ae4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x687ae4` | **CBRANCH** | `` | `(ram, 0x687afc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x687ae8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x687af0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x687af4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 69 | `0x687af4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x687af4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x687af4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x687afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x687afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x687afc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x687b04` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 76 | `0x687b04` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x687b04` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x687b04` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000dc, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x687b04` | **COPY** | `(unique, 0x100000dc, 1)` | `(unique, 0x100000d8, 1)` | Direct copy/assignment of a value |
| 80 | `0x687b0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 81 | `0x687b0c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x687b0c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x687b0c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x687b24` | **CALL** | `` | `(ram, 0x31de80, 8), (register, 0x4000, 8), (unique, 0x100000b8, 8), (...` | Direct function call |
| 85 | `0x687b24` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x687b28` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 87 | `0x687b3c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000e3, 8)` | Return from current function |
| 88 | `0x687b3c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 89 | `0x687b3c` | **CAST** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 90 | `0x687b40` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 91 | `0x687b48` | **INT_NOTEQUAL** | `(unique, 0x100000c0, 1)` | `(unique, 0x100000c6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 92 | `0x687b48` | **CBRANCH** | `` | `(ram, 0x687a84, 1), (unique, 0x100000c0, 1)` | Conditional branch based on boolean condition |
| 93 | `0x687b48` | **MULTIEQUAL** | `(unique, 0x100000b8, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x687b48` | **MULTIEQUAL** | `(unique, 0x100000c1, 1)` | `(stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x687b48` | **MULTIEQUAL** | `(unique, 0x100000c2, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x687b48` | **MULTIEQUAL** | `(unique, 0x100000c6, 1)` | `(unique, 0x100000dd, 1), (unique, 0x100000de, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x687b48` | **COPY** | `(unique, 0x100000dd, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 98 | `0x687b50` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 99 | `0x687b58` | **INT_NOTEQUAL** | `(unique, 0x100000cf, 1)` | `(unique, 0x100000d5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 100 | `0x687b58` | **CBRANCH** | `` | `(ram, 0x687ac0, 1), (unique, 0x100000cf, 1)` | Conditional branch based on boolean condition |
| 101 | `0x687b58` | **MULTIEQUAL** | `(unique, 0x100000c7, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x687b58` | **MULTIEQUAL** | `(unique, 0x100000d0, 1)` | `(stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x687b58` | **MULTIEQUAL** | `(unique, 0x100000d1, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x687b58` | **MULTIEQUAL** | `(unique, 0x100000d5, 1)` | `(unique, 0x100000df, 1), (unique, 0x100000e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x687b58` | **COPY** | `(unique, 0x100000df, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x100000d7, 1) | ? | — | 857 | 859 | 2 |
| bVar2 | (unique, 0x100000d8, 1) | ? | — | 858 | 862 | 4 |
| cVar1 | (unique, 0x100000c6, 1) | ? | — | 246 | 867 | 621 |
| cVar1 | (unique, 0x100000d5, 1) | ? | — | 239 | 868 | 629 |
| cVar1 | (unique, 0x100000dd, 1) | ? | — | 850 | 863 | 13 |
| cVar1 | (unique, 0x100000de, 1) | ? | — | 850 | 864 | 14 |
| cVar1 | (unique, 0x100000df, 1) | ? | — | 855 | 865 | 10 |
| cVar1 | (unique, 0x100000e0, 1) | ? | — | 855 | 866 | 11 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 689 | 706 | 17 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 689 | 706 | 17 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 690 | 706 | 16 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 69 | 690 | 621 |
| this | (register, 0x4000, 8) | ? | — | 195 | 207 | 12 |
| pWaitForPed | (unique, 0x100000c7, 8) | ? | — | 206 | 851 | 645 |
| pWaitForPed | (register, 0x4000, 8) | ? | — | 125 | 851 | 726 |
| pWaitForPed | (register, 0x40a0, 8) | ? | — | 235 | 851 | 616 |
| pTargetVehicle | (unique, 0x100000b8, 8) | ? | — | 206 | 846 | 640 |
| pTargetVehicle | (register, 0x4000, 8) | ? | — | 76 | 846 | 770 |
| pTargetVehicle | (register, 0x4098, 8) | ? | — | 242 | 846 | 604 |
| local_3c | (unique, 0x100000c1, 1) | ? | — | 656 | 848 | 192 |
| local_3c | (unique, 0x100000d0, 1) | ? | — | 659 | 853 | 194 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 653 | 670 | 17 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 653 | 670 | 17 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 654 | 670 | 16 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 654 | 848 | 194 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 655 | 848 | 193 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 656 | 668 | 12 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 657 | 668 | 11 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 657 | 853 | 196 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 658 | 853 | 195 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 659 | 666 | 7 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 660 | 666 | 6 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 660 | 665 | 5 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 661 | 665 | 4 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 662 | 665 | 3 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 662 | 663 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 206 | 663 | 457 |
| local_38 | (unique, 0x100000c2, 4) | ? | — | 674 | 849 | 175 |
| local_38 | (unique, 0x100000d1, 4) | ? | — | 677 | 854 | 177 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 671 | 688 | 17 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 671 | 688 | 17 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 672 | 688 | 16 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 672 | 849 | 177 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 673 | 849 | 176 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 674 | 686 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 675 | 686 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 118 | 854 | 736 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 676 | 854 | 178 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 677 | 684 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 678 | 684 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 678 | 683 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 679 | 683 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 680 | 683 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 680 | 681 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 206 | 681 | 475 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x100000c6, 1) | 0x687b48 | INT_NOTEQUAL@0x687b48, CAST@0x687aa0 |
| cVar1 | (unique, 0x100000d5, 1) | 0x687b58 | INT_NOTEQUAL@0x687b58, CAST@0x687adc |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x687a5c | INDIRECT@0x687a64 |
| pWaitForPed | (unique, 0x100000c7, 8) | 0x687b58 | CALL@0x687b24 |
| pTargetVehicle | (unique, 0x100000b8, 8) | 0x687b48 | CALL@0x687b24 |
| local_3c | (unique, 0x100000c1, 1) | 0x687b48 | INDIRECT@0x687a90, MULTIEQUAL@0x687a98 |
| local_3c | (unique, 0x100000d0, 1) | 0x687b58 | INDIRECT@0x687acc, MULTIEQUAL@0x687ad4 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | 0x687a5c | INDIRECT@0x687a64 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | 0x687a98 | INDIRECT@0x687aa0 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | 0x687ad4 | INDIRECT@0x687adc |
| local_3c | (stack, 0xffffffffffffffc4, 1) | 0x687afc | INDIRECT@0x687b04 |
| local_38 | (unique, 0x100000c2, 4) | 0x687b48 | INDIRECT@0x687a90, MULTIEQUAL@0x687a98 |
| local_38 | (unique, 0x100000d1, 4) | 0x687b58 | INDIRECT@0x687acc, MULTIEQUAL@0x687ad4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x687a5c | INDIRECT@0x687a64 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x687a98 | INDIRECT@0x687aa0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x687ad4 | INDIRECT@0x687adc |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x687afc | INDIRECT@0x687b04 |

### SSA Def-Use Graph

Nodes: 55 | Edges: 126

## Decompiler AST

Nodes: 228 | Edges: 227

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x687a24 | — |
| block_1 | BlockNode | B1 | 0x687a48 | — |
| block_2 | BlockNode | B2 | 0x687a5c | — |
| block_3 | BlockNode | B3 | 0x687b40 | — |
| block_4 | BlockNode | B4 | 0x687a74 | — |
| block_5 | BlockNode | B5 | 0x687b48 | — |
| block_6 | BlockNode | B6 | 0x687a84 | — |
| block_7 | BlockNode | B7 | 0x687a98 | — |
| block_8 | BlockNode | B8 | 0x687b50 | — |
| block_9 | BlockNode | B9 | 0x687ab0 | — |
| block_10 | BlockNode | B10 | 0x687b58 | — |
| block_11 | BlockNode | B11 | 0x687ac0 | — |
| block_12 | BlockNode | B12 | 0x687ad4 | — |
| block_13 | BlockNode | B13 | 0x687ae8 | — |
| block_14 | BlockNode | B14 | 0x687afc | — |
| stmt_0 | StmtNode | assignment | 0x687a24 | 0 |
| expr_1 | ExprNode | (unique, 0x100000d7, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x687a44 | 1 |
| expr_3 | ExprNode | None (ram, 0x687a5c, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x687a48 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x687a50 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x687a54 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x687a54 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x2f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x687a54 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x687a54 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x687a54 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x687a5c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x687a5c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x687a5c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x687a5c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_26 | StmtNode | call | 0x687a64 | 13 |
| expr_27 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x687a64 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x3c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x687a64 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x687a64 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x687a64 | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000d9, 1), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x687a64 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d9, 1) (unique, 0x100000d7, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x687a6c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x687a70 | 20 |
| expr_41 | ExprNode | None (ram, 0x687b40, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | call | 0x687a74 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x687a74 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x4c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x687a74 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x4c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x687a74 | 24 |
| expr_49 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x687a80 | 25 |
| expr_51 | ExprNode | (unique, 0x100000de, 1) (ram, 0xd88608, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x687a84 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x687a8c | 27 |
| expr_55 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | call | 0x687a90 | 28 |
| expr_57 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x687a90 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc4, 1) (unique, 0x100000c1, 1), (const, 0x60, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x687a90 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x100000c2, 4), (const, 0x60, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x687a90 | 31 |
| expr_63 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x687a98 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc4, 1) (unique, 0x100000c1, 1), (stack, 0xfffffffffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x687a98 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x100000c2, 4), (stack, 0xfffffffffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x687a98 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x687aa0 | 35 |
| expr_71 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x687aa0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x6d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x687aa0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x6d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x687aa0 | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000da, 1), (const, 0x6d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x687aa0 | 39 |
| expr_79 | ExprNode | (unique, 0x100000da, 1) (unique, 0x100000e1, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x687aa0 | 40 |
| expr_81 | ExprNode | (unique, 0x100000e1, 1) (unique, 0x100000c6, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x687aa8 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x687aac | 42 |
| expr_85 | ExprNode | None (ram, 0x687b50, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | call | 0x687ab0 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x687ab0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x7d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x687ab0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x7d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x687ab0 | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x687abc | 47 |
| expr_95 | ExprNode | (unique, 0x100000e0, 1) (ram, 0xd88608, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x687ac0 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x687ac8 | 49 |
| expr_99 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | call | 0x687acc | 50 |
| expr_101 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x687acc | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc4, 1) (unique, 0x100000d0, 1), (const, 0x91, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x687acc | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x100000d1, 4), (const, 0x91, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x687acc | 53 |
| expr_107 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x91, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x687ad4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc4, 1) (unique, 0x100000d0, 1), (stack, 0xfffffffffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x687ad4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x100000d1, 4), (stack, 0xfffffffffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x687ad4 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_114 | StmtNode | call | 0x687adc | 57 |
| expr_115 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x687adc | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x9e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x687adc | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x9e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x687adc | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000db, 1), (const, 0x9e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x687adc | 61 |
| expr_123 | ExprNode | (unique, 0x100000d8, 1) (ram, 0xd88608, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x687adc | 62 |
| expr_125 | ExprNode | (unique, 0x100000db, 1) (unique, 0x100000e2, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x687adc | 63 |
| expr_127 | ExprNode | (unique, 0x100000e2, 1) (unique, 0x100000d5, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x687ae4 | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x687ae4 | 65 |
| expr_131 | ExprNode | None (ram, 0x687afc, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x687ae8 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x687af0 | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | call | 0x687af4 | 68 |
| expr_137 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x687af4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0xb1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x687af4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x687af4 | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x687afc | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x687afc | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x687afc | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x687b04 | 75 |
| expr_151 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x687b04 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0xbe, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x687b04 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xbe, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x687b04 | 78 |
| expr_157 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000dc, 1), (const, 0xbe, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x687b04 | 79 |
| expr_159 | ExprNode | (unique, 0x100000dc, 1) (unique, 0x100000d8, 1) | — | — |
| stmt_160 | StmtNode | call | 0x687b0c | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x687b0c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0xc3, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x687b0c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x687b0c | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc3, 4) | — | — |
| stmt_168 | StmtNode | call | 0x687b24 | 84 |
| expr_169 | ExprNode | None (ram, 0x31de80, 8), (register, 0x4000, 8), (unique, 0x100000b8, 8), (uni... | — | — |
| stmt_170 | StmtNode | assignment | 0x687b24 | 85 |
| expr_171 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xce, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x687b28 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | return | 0x687b3c | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (unique, 0x100000e3, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x687b3c | 88 |
| expr_177 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x687b3c | 89 |
| expr_179 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x687b40 | 90 |
| expr_181 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x687b48 | 91 |
| expr_183 | ExprNode | (unique, 0x100000c0, 1) (unique, 0x100000c6, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x687b48 | 92 |
| expr_185 | ExprNode | None (ram, 0x687a84, 1), (unique, 0x100000c0, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x687b48 | 93 |
| expr_187 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x687b48 | 94 |
| expr_189 | ExprNode | (unique, 0x100000c1, 1) (stack, 0xffffffffffffffc4, 1), (stack, 0xfffffffffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x687b48 | 95 |
| expr_191 | ExprNode | (unique, 0x100000c2, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x687b48 | 96 |
| expr_193 | ExprNode | (unique, 0x100000c6, 1) (unique, 0x100000dd, 1), (unique, 0x100000de, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x687b48 | 97 |
| expr_195 | ExprNode | (unique, 0x100000dd, 1) (ram, 0xd88608, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x687b50 | 98 |
| expr_197 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x687b58 | 99 |
| expr_199 | ExprNode | (unique, 0x100000cf, 1) (unique, 0x100000d5, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x687b58 | 100 |
| expr_201 | ExprNode | None (ram, 0x687ac0, 1), (unique, 0x100000cf, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x687b58 | 101 |
| expr_203 | ExprNode | (unique, 0x100000c7, 8) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x687b58 | 102 |
| expr_205 | ExprNode | (unique, 0x100000d0, 1) (stack, 0xffffffffffffffc4, 1), (stack, 0xfffffffffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x687b58 | 103 |
| expr_207 | ExprNode | (unique, 0x100000d1, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x687b58 | 104 |
| expr_209 | ExprNode | (unique, 0x100000d5, 1) (unique, 0x100000df, 1), (unique, 0x100000e0, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x687b58 | 105 |
| expr_211 | ExprNode | (unique, 0x100000df, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x687a24 | (unique, 0x100000d7, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000d7, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x687a44 | if ((ram, 0xd88608, 1)) goto (ram, 0x687a5c, 1) |  | (ram, 0x687a5c, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x687a48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 3 | 0x687a50 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x687a54 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x687a54 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x2f, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x2f, 4) | inferred |
| 6 | 0x687a54 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2f, 4) | inferred |
| 7 | 0x687a54 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4) | inferred |
| 8 | 0x687a54 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2f, 4) | inferred |
| 9 | 0x687a5c | (stack, 0xffffffffffffffc4, 1) = phi((stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1) | inferred |
| 10 | 0x687a5c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 11 | 0x687a5c | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 12 | 0x687a5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 13 | 0x687a64 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 14 | 0x687a64 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x3c, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x3c, 4) | inferred |
| 15 | 0x687a64 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4) | inferred |
| 16 | 0x687a64 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4) | inferred |
| 17 | 0x687a64 | (ram, 0xd88608, 1) = indirect((unique, 0x100000d9, 1), (const, 0x3c, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000d9, 1), (const, 0x3c, 4) | inferred |
| 18 | 0x687a64 | (unique, 0x100000d9, 1) = copy((unique, 0x100000d7, 1)) | (unique, 0x100000d9, 1) | (unique, 0x100000d7, 1) | inferred |
| 19 | 0x687a6c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4) | inferred |
| 20 | 0x687a70 | if ((register, 0x108, 1)) goto (ram, 0x687b40, 1) |  | (ram, 0x687b40, 1), (register, 0x108, 1) | inferred |
| 21 | 0x687a74 | (register, 0x4000, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffcc, 4)) | (register, 0x4000, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffcc, 4) | inferred |
| 22 | 0x687a74 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x4c, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x4c, 4) | inferred |
| 23 | 0x687a74 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x4c, 4) | inferred |
| 24 | 0x687a74 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4c, 4) | inferred |
| 25 | 0x687a80 | (unique, 0x100000de, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000de, 1) | (ram, 0xd88608, 1) | inferred |
| 26 | 0x687a84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 27 | 0x687a8c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x687a90 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 29 | 0x687a90 | (stack, 0xffffffffffffffc4, 1) = indirect((unique, 0x100000c1, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffffc4, 1) | (unique, 0x100000c1, 1), (const, 0x60, 4) | inferred |
| 30 | 0x687a90 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x100000c2, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x100000c2, 4), (const, 0x60, 4) | inferred |
| 31 | 0x687a90 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 32 | 0x687a98 | (stack, 0xffffffffffffffc4, 1) = phi((unique, 0x100000c1, 1), (stack, 0xffffffffffffffc4, 1)) | (stack, 0xffffffffffffffc4, 1) | (unique, 0x100000c1, 1), (stack, 0xffffffffffffffc4, 1) | inferred |
| 33 | 0x687a98 | (stack, 0xffffffffffffffc8, 4) = phi((unique, 0x100000c2, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x100000c2, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 34 | 0x687a98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 35 | 0x687aa0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 36 | 0x687aa0 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x6d, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x6d, 4) | inferred |
| 37 | 0x687aa0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x6d, 4) | inferred |
| 38 | 0x687aa0 | (ram, 0xd88608, 1) = indirect((unique, 0x100000da, 1), (const, 0x6d, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000da, 1), (const, 0x6d, 4) | inferred |
| 39 | 0x687aa0 | (unique, 0x100000da, 1) = copy((unique, 0x100000e1, 1)) | (unique, 0x100000da, 1) | (unique, 0x100000e1, 1) | inferred |
| 40 | 0x687aa0 | (unique, 0x100000e1, 1) = cast((unique, 0x100000c6, 1)) | (unique, 0x100000e1, 1) | (unique, 0x100000c6, 1) | inferred |
| 41 | 0x687aa8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4) | inferred |
| 42 | 0x687aac | if ((register, 0x108, 1)) goto (ram, 0x687b50, 1) |  | (ram, 0x687b50, 1), (register, 0x108, 1) | inferred |
| 43 | 0x687ab0 | (register, 0x4000, 8) = (ram, 0x31f840, 8)((stack, 0xffffffffffffffc8, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (stack, 0xffffffffffffffc8, 4) | inferred |
| 44 | 0x687ab0 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x7d, 4) | inferred |
| 45 | 0x687ab0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x7d, 4) | inferred |
| 46 | 0x687ab0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7d, 4) | inferred |
| 47 | 0x687abc | (unique, 0x100000e0, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000e0, 1) | (ram, 0xd88608, 1) | inferred |
| 48 | 0x687ac0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 49 | 0x687ac8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 50 | 0x687acc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 51 | 0x687acc | (stack, 0xffffffffffffffc4, 1) = indirect((unique, 0x100000d0, 1), (const, 0x91, 4)) | (stack, 0xffffffffffffffc4, 1) | (unique, 0x100000d0, 1), (const, 0x91, 4) | inferred |
| 52 | 0x687acc | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x100000d1, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x100000d1, 4), (const, 0x91, 4) | inferred |
| 53 | 0x687acc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x91, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x91, 4) | inferred |
| 54 | 0x687ad4 | (stack, 0xffffffffffffffc4, 1) = phi((unique, 0x100000d0, 1), (stack, 0xffffffffffffffc4, 1)) | (stack, 0xffffffffffffffc4, 1) | (unique, 0x100000d0, 1), (stack, 0xffffffffffffffc4, 1) | inferred |
| 55 | 0x687ad4 | (stack, 0xffffffffffffffc8, 4) = phi((unique, 0x100000d1, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x100000d1, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 56 | 0x687ad4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 57 | 0x687adc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 58 | 0x687adc | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x9e, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x9e, 4) | inferred |
| 59 | 0x687adc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x9e, 4) | inferred |
| 60 | 0x687adc | (ram, 0xd88608, 1) = indirect((unique, 0x100000db, 1), (const, 0x9e, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000db, 1), (const, 0x9e, 4) | inferred |
| 61 | 0x687adc | (unique, 0x100000d8, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000d8, 1) | (ram, 0xd88608, 1) | inferred |
| 62 | 0x687adc | (unique, 0x100000db, 1) = copy((unique, 0x100000e2, 1)) | (unique, 0x100000db, 1) | (unique, 0x100000e2, 1) | inferred |
| 63 | 0x687adc | (unique, 0x100000e2, 1) = cast((unique, 0x100000d5, 1)) | (unique, 0x100000e2, 1) | (unique, 0x100000d5, 1) | inferred |
| 64 | 0x687ae4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 65 | 0x687ae4 | if ((unique, 0x31500, 1)) goto (ram, 0x687afc, 1) |  | (ram, 0x687afc, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x687ae8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 67 | 0x687af0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 68 | 0x687af4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 69 | 0x687af4 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0xb1, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0xb1, 4) | inferred |
| 70 | 0x687af4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb1, 4) | inferred |
| 71 | 0x687af4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb1, 4) | inferred |
| 72 | 0x687afc | (stack, 0xffffffffffffffc4, 1) = phi((stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1) | inferred |
| 73 | 0x687afc | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 74 | 0x687afc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 75 | 0x687b04 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 76 | 0x687b04 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0xbe, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0xbe, 4) | inferred |
| 77 | 0x687b04 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xbe, 4) | inferred |
| 78 | 0x687b04 | (ram, 0xd88608, 1) = indirect((unique, 0x100000dc, 1), (const, 0xbe, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000dc, 1), (const, 0xbe, 4) | inferred |
| 79 | 0x687b04 | (unique, 0x100000dc, 1) = copy((unique, 0x100000d8, 1)) | (unique, 0x100000dc, 1) | (unique, 0x100000d8, 1) | inferred |
| 80 | 0x687b0c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 81 | 0x687b0c | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0xc3, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0xc3, 4) | inferred |
| 82 | 0x687b0c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc3, 4) | inferred |
| 83 | 0x687b0c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc3, 4) | inferred |
| 84 | 0x687b24 | (ram, 0x31de80, 8)((register, 0x4000, 8), (unique, 0x100000b8, 8), (unique, 0x100000c7, 8), (stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc8, 4)) |  | (ram, 0x31de80, 8), (register, 0x4000, 8), (unique, 0x100000b8, 8),... | inferred |
| 85 | 0x687b24 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xce, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xce, 4) | inferred |
| 86 | 0x687b28 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 87 | 0x687b3c | return (unique, 0x100000e3, 8) |  | (const, 0x0, 8), (unique, 0x100000e3, 8) | inferred |
| 88 | 0x687b3c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 89 | 0x687b3c | (unique, 0x100000e3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8) | inferred |
| 90 | 0x687b40 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 91 | 0x687b48 | (unique, 0x100000c0, 1) = int_notequal((unique, 0x100000c6, 1), (const, 0x0, 1)) | (unique, 0x100000c0, 1) | (unique, 0x100000c6, 1), (const, 0x0, 1) | inferred |
| 92 | 0x687b48 | if ((unique, 0x100000c0, 1)) goto (ram, 0x687a84, 1) |  | (ram, 0x687a84, 1), (unique, 0x100000c0, 1) | inferred |
| 93 | 0x687b48 | (unique, 0x100000b8, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (unique, 0x100000b8, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 94 | 0x687b48 | (unique, 0x100000c1, 1) = phi((stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1)) | (unique, 0x100000c1, 1) | (stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1) | inferred |
| 95 | 0x687b48 | (unique, 0x100000c2, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x100000c2, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 96 | 0x687b48 | (unique, 0x100000c6, 1) = phi((unique, 0x100000dd, 1), (unique, 0x100000de, 1)) | (unique, 0x100000c6, 1) | (unique, 0x100000dd, 1), (unique, 0x100000de, 1) | inferred |
| 97 | 0x687b48 | (unique, 0x100000dd, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000dd, 1) | (ram, 0xd88608, 1) | inferred |
| 98 | 0x687b50 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 99 | 0x687b58 | (unique, 0x100000cf, 1) = int_notequal((unique, 0x100000d5, 1), (const, 0x0, 1)) | (unique, 0x100000cf, 1) | (unique, 0x100000d5, 1), (const, 0x0, 1) | inferred |
| 100 | 0x687b58 | if ((unique, 0x100000cf, 1)) goto (ram, 0x687ac0, 1) |  | (ram, 0x687ac0, 1), (unique, 0x100000cf, 1) | inferred |
| 101 | 0x687b58 | (unique, 0x100000c7, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8)) | (unique, 0x100000c7, 8) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x687b58 | (unique, 0x100000d0, 1) = phi((stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1)) | (unique, 0x100000d0, 1) | (stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1) | inferred |
| 103 | 0x687b58 | (unique, 0x100000d1, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x100000d1, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 104 | 0x687b58 | (unique, 0x100000d5, 1) = phi((unique, 0x100000df, 1), (unique, 0x100000e0, 1)) | (unique, 0x100000d5, 1) | (unique, 0x100000df, 1), (unique, 0x100000e0, 1) | inferred |
| 105 | 0x687b58 | (unique, 0x100000df, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000df, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -60 | local_3c | undefined1 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x687a24\n0x687a44"]
    BB1["Block 1\n0x687a48\n0x687a58"]
    BB2["Block 2\n0x687a5c\n0x687a70"]
    BB3["Block 3\n0x687b40\n0x687b48"]
    BB4["Block 4\n0x687a74\n0x687a80"]
    BB5["Block 5\n0x687b48\n0x687b48"]
    BB6["Block 6\n0x687a84\n0x687a94"]
    BB7["Block 7\n0x687a98\n0x687aac"]
    BB8["Block 8\n0x687b50\n0x687b58"]
    BB9["Block 9\n0x687ab0\n0x687abc"]
    BB10["Block 10\n0x687b58\n0x687b58"]
    BB11["Block 11\n0x687ac0\n0x687ad0"]
    BB12["Block 12\n0x687ad4\n0x687ae4"]
    BB13["Block 13\n0x687ae8\n0x687af8"]
    BB14["Block 14\n0x687afc\n0x687b3c"]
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
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x687a24 | 0x687a44 | 0 | 2 |
| 1 | 0x687a48 | 0x687a58 | 1 | 1 |
| 2 | 0x687a5c | 0x687a70 | 2 | 2 |
| 3 | 0x687b40 | 0x687b48 | 1 | 1 |
| 4 | 0x687a74 | 0x687a80 | 1 | 1 |
| 5 | 0x687b48 | 0x687b48 | 2 | 2 |
| 6 | 0x687a84 | 0x687a94 | 1 | 1 |
| 7 | 0x687a98 | 0x687aac | 2 | 2 |
| 8 | 0x687b50 | 0x687b58 | 1 | 1 |
| 9 | 0x687ab0 | 0x687abc | 1 | 1 |
| 10 | 0x687b58 | 0x687b58 | 2 | 2 |
| 11 | 0x687ac0 | 0x687ad0 | 1 | 1 |
| 12 | 0x687ad4 | 0x687ae4 | 2 | 2 |
| 13 | 0x687ae8 | 0x687af8 | 1 | 1 |
| 14 | 0x687afc | 0x687b3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x687a24\n0x687a47"]
    BB1["Block 1\n0x687a48\n0x687a5b"]
    BB2["Block 2\n0x687a5c\n0x687a73"]
    BB3["Block 3\n0x687a74\n0x687a83"]
    BB4["Block 4\n0x687a84\n0x687a97"]
    BB5["Block 5\n0x687a98\n0x687aaf"]
    BB6["Block 6\n0x687ab0\n0x687abf"]
    BB7["Block 7\n0x687ac0\n0x687ad3"]
    BB8["Block 8\n0x687ad4\n0x687ae7"]
    BB9["Block 9\n0x687ae8\n0x687afb"]
    BB10["Block 10\n0x687afc\n0x687b3f"]
    BB11["Block 11\n0x687b40\n0x687b4b"]
    BB12["Block 12\n0x687b4c\n0x687b4f"]
    BB13["Block 13\n0x687b50\n0x687b5b"]
    BB14["Block 14\n0x687b5c\n0x687b5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB4
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB5
    BB13 -->|"CONDITIONAL JUMP"| BB7
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x687a24 | 0x687a47 | 9 |
| 1 | 0x687a48 | 0x687a5b | 5 |
| 2 | 0x687a5c | 0x687a73 | 6 |
| 3 | 0x687a74 | 0x687a83 | 4 |
| 4 | 0x687a84 | 0x687a97 | 5 |
| 5 | 0x687a98 | 0x687aaf | 6 |
| 6 | 0x687ab0 | 0x687abf | 4 |
| 7 | 0x687ac0 | 0x687ad3 | 5 |
| 8 | 0x687ad4 | 0x687ae7 | 5 |
| 9 | 0x687ae8 | 0x687afb | 5 |
| 10 | 0x687afc | 0x687b3f | 17 |
| 11 | 0x687b40 | 0x687b4b | 3 |
| 12 | 0x687b4c | 0x687b4f | 1 |
| 13 | 0x687b50 | 0x687b5b | 3 |
| 14 | 0x687b5c | 0x687b5f | 1 |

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
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31fc40, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31f840, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31de80, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000e3 |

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
    GetPed_callee["GetPed"]
    CreateTask -->|"call"| GetPed_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexEnterCarAsPassengerWait_callee["CTaskComplexEnterCarAsPassengerWait"]
    CreateTask -->|"call"| CTaskComplexEnterCarAsPassengerWait_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexEnterCarAsPassengerWait` | `0x3307d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687a54` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687a64` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x687a74` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687a90` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687aa0` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x687ab0` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687acc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687adc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687af4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687b04` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x687b0c` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsPassengerWait` | `CTaskComplexEnterCarAsPassengerWait` | `0x31de80` | `0x687b24` | No | Yes | CTaskComplexEnterCarAsPassengerWait |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949498` | — | — | DATA | No | Yes |
| `0x3307dc` | CTaskComplexEnterCarAsPassengerWait::CreateTask | CTaskComplexEnterCarAsPassengerWait | COMPUTED_CALL | Yes | Yes |
| `0x87c498` | — | — | INDIRECTION | No | Yes |
| `0x8e0608` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexEnterCarAsPassengerWait`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsPassengerWait {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        CPed * m_pWaitForPed
        int m_iEnterCarFails
        bool m_bForceFrontSeat
        CTaskComplexEnterCarAsPassengerWait()
        CreateTask()
        ~CTaskComplexEnterCarAsPassengerWait()
        CreateTask()
        CTaskComplexEnterCarAsPassengerWait()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9361d8`
