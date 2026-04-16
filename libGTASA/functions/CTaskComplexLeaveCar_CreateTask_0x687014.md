# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexLeaveCar::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x687014` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveCar` |
| **Class** | `CTaskComplexLeaveCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x687014` .. `0x687153` |

## Function Metadata

**Comment:**

TaskCar.h:866
DWARF DIE: cffa13
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x687014
 * Qualified namespace: CTaskComplexLeaveCar
 * Class / struct (namespace): CTaskComplexLeaveCar
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: bool[4] | bool[4
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:866
   DWARF DIE: cffa13
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexLeaveCar::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CVehicle *pTargetVehicle;
  CTaskComplexLeaveCar *this;
  bool local_3c [4];
  int local_38;
  int iStack_34;
  int local_28;
  bool local_24 [4];
  
                    /* Unresolved local var: int slot@[???]
                       Unresolved local var: int m_iTargetDoor@[???]
                       Unresolved local var: int m_iDelayTime@[???]
                       Unresolved local var: bool m_bForceGetOut@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: CVehicle * veh@[???]
                       Unresolved local var: bool m_bSensibleLeaveCar@[???] */
  bVar2 = UseDataFence;
  if (UseDataFence) {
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
  if (local_28 == -1) {
    pTargetVehicle = (CVehicle *)0x0;
    cVar1 = UseDataFence;
  }
  else {
    pTargetVehicle = CPools::GetVehicle(local_28);
    cVar1 = UseDataFence;
  }
  if (cVar1 != '\0') {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&iStack_34,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&iStack_34,4);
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
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(local_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<bool>(bool * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_3c,1);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(local_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<bool>(bool * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_24,1);
  this = CTask::operator_new(0x50);
  CTaskComplexLeaveCar(this,pTargetVehicle,iStack_34,local_38,local_3c[0],local_24[0]);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x687014` | **COPY** | `(unique, 0x100000ff, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x687034` | **CBRANCH** | `` | `(ram, 0x68704c, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x687038` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x687040` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x687044` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x687044` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x687044` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x687044` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x687044` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x687044` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x687044` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x68704c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x68704c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x68704c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x68704c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x68704c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x68704c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x687054` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x687054` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x687054` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x687054` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x687054` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x687054` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x687054` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000103, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x687054` | **COPY** | `(unique, 0x10000103, 1)` | `(unique, 0x100000ff, 1)` | Direct copy/assignment of a value |
| 25 | `0x68705c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 26 | `0x687060` | **CBRANCH** | `` | `(ram, 0x687144, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x687064` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 28 | `0x687064` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x687064` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x687064` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x687064` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x687064` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x687070` | **COPY** | `(unique, 0x10000109, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 34 | `0x687074` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x68707c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x687080` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 37 | `0x687080` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(unique, 0x100000f3, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x687080` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100000f4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x687080` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100000f8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x687080` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(unique, 0x100000fc, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x687080` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x687088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 1)` | `(unique, 0x100000f3, 1), (stack, 0xffffffffffffffc4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x687088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100000f4, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x687088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100000f8, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x687088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(unique, 0x100000fc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x687088` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x687090` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 48 | `0x687090` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x687090` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x687090` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x687090` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x687090` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000104, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x687090` | **COPY** | `(unique, 0x10000100, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 54 | `0x687090` | **COPY** | `(unique, 0x10000104, 1)` | `(unique, 0x1000010a, 1)` | Direct copy/assignment of a value |
| 55 | `0x687090` | **CAST** | `(unique, 0x1000010a, 1)` | `(unique, 0x100000fd, 1)` | Type cast without changing bit representation |
| 56 | `0x687098` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 57 | `0x687098` | **CBRANCH** | `` | `(ram, 0x6870b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x68709c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6870a4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 60 | `0x6870a8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 61 | `0x6870a8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6870a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6870a8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6870a8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6870a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6870b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6870b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6870b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6870b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6870b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6870b8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 72 | `0x6870b8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6870b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6870b8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6870b8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6870b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000105, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6870b8` | **COPY** | `(unique, 0x10000101, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 78 | `0x6870b8` | **COPY** | `(unique, 0x10000105, 1)` | `(unique, 0x10000100, 1)` | Direct copy/assignment of a value |
| 79 | `0x6870c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 80 | `0x6870c0` | **CBRANCH** | `` | `(ram, 0x6870d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6870c4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6870cc` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 83 | `0x6870d0` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 84 | `0x6870d0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6870d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6870d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6870d0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6870d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6870d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6870d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6870d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x6870d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x6870d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6870e0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 95 | `0x6870e0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6870e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6870e0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6870e0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6870e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000106, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6870e0` | **COPY** | `(unique, 0x10000102, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 101 | `0x6870e0` | **COPY** | `(unique, 0x10000106, 1)` | `(unique, 0x10000101, 1)` | Direct copy/assignment of a value |
| 102 | `0x6870e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 103 | `0x6870e8` | **CBRANCH** | `` | `(ram, 0x687100, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 104 | `0x6870ec` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6870f4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 106 | `0x6870f8` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 107 | `0x6870f8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6870f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6870f8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6870f8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6870f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x687100` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x687100` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x687100` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x687100` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x687100` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x687108` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 118 | `0x687108` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x687108` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x687108` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x687108` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x687108` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000107, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x687108` | **COPY** | `(unique, 0x10000107, 1)` | `(unique, 0x10000102, 1)` | Direct copy/assignment of a value |
| 124 | `0x687110` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 125 | `0x687110` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x687110` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x687110` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x687110` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x687110` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x687128` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (unique, 0x100000ea, 8), (...` | Direct function call |
| 131 | `0x687128` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x68712c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 133 | `0x687140` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000010b, 8)` | Return from current function |
| 134 | `0x687140` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 135 | `0x687140` | **CAST** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 136 | `0x687144` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 137 | `0x68714c` | **INT_NOTEQUAL** | `(unique, 0x100000f2, 1)` | `(unique, 0x100000fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 138 | `0x68714c` | **CBRANCH** | `` | `(ram, 0x687074, 1), (unique, 0x100000f2, 1)` | Conditional branch based on boolean condition |
| 139 | `0x68714c` | **MULTIEQUAL** | `(unique, 0x100000ea, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x68714c` | **MULTIEQUAL** | `(unique, 0x100000f3, 1)` | `(stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x68714c` | **MULTIEQUAL** | `(unique, 0x100000f4, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x68714c` | **MULTIEQUAL** | `(unique, 0x100000f8, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x68714c` | **MULTIEQUAL** | `(unique, 0x100000fc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x68714c` | **MULTIEQUAL** | `(unique, 0x100000fd, 1)` | `(unique, 0x10000108, 1), (unique, 0x10000109, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x68714c` | **COPY** | `(unique, 0x10000108, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 186 | 205 | 19 |
| local_24 | (unique, 0x100000fc, 1) | ? | — | 776 | 908 | 132 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 773 | 791 | 18 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 773 | 791 | 18 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 774 | 791 | 17 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 774 | 908 | 134 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 775 | 908 | 133 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 776 | 789 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 777 | 789 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 777 | 788 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 778 | 788 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 779 | 788 | 9 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 779 | 787 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 780 | 787 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 781 | 787 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 781 | 786 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 782 | 786 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 783 | 786 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 783 | 784 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 204 | 784 | 580 |
| pTargetVehicle | (unique, 0x100000ea, 8) | ? | — | 204 | 903 | 699 |
| pTargetVehicle | (register, 0x4000, 8) | ? | — | 72 | 903 | 831 |
| pTargetVehicle | (register, 0x4098, 8) | ? | — | 229 | 903 | 674 |
| bVar2 | (unique, 0x100000ff, 1) | ? | — | 911 | 915 | 4 |
| bVar2 | (unique, 0x10000100, 1) | ? | — | 912 | 917 | 5 |
| bVar2 | (unique, 0x10000101, 1) | ? | — | 913 | 918 | 5 |
| bVar2 | (unique, 0x10000102, 1) | ? | — | 914 | 919 | 5 |
| cVar1 | (unique, 0x100000fd, 1) | ? | — | 233 | 922 | 689 |
| cVar1 | (unique, 0x10000108, 1) | ? | — | 909 | 920 | 11 |
| cVar1 | (unique, 0x10000109, 1) | ? | — | 909 | 921 | 12 |
| iStack_34 | (unique, 0x100000f8, 4) | ? | — | 719 | 907 | 188 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 716 | 734 | 18 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 716 | 734 | 18 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 717 | 734 | 17 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 717 | 907 | 190 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 718 | 907 | 189 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 719 | 732 | 13 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 720 | 732 | 12 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 720 | 731 | 11 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 721 | 731 | 10 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 722 | 731 | 9 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 722 | 730 | 8 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 723 | 730 | 7 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 724 | 730 | 6 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 724 | 729 | 5 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 725 | 729 | 4 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 726 | 729 | 3 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 726 | 727 | 1 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 204 | 727 | 523 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 754 | 772 | 18 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 754 | 772 | 18 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 755 | 772 | 17 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 65 | 755 | 690 |
| local_3c | (unique, 0x100000f3, 1) | ? | — | 681 | 905 | 224 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 678 | 696 | 18 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 678 | 696 | 18 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 679 | 696 | 17 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 679 | 905 | 226 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 680 | 905 | 225 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 681 | 694 | 13 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 682 | 694 | 12 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 682 | 693 | 11 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 683 | 693 | 10 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 684 | 693 | 9 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 684 | 692 | 8 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 685 | 692 | 7 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 686 | 692 | 6 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 686 | 691 | 5 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 687 | 691 | 4 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 688 | 691 | 3 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 688 | 689 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 204 | 689 | 485 |
| local_38 | (unique, 0x100000f4, 4) | ? | — | 700 | 906 | 206 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 697 | 715 | 18 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 697 | 715 | 18 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 698 | 715 | 17 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 698 | 906 | 208 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 699 | 906 | 207 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 700 | 713 | 13 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 701 | 713 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 701 | 712 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 702 | 712 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 703 | 712 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 703 | 711 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 704 | 711 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 705 | 711 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 705 | 710 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 706 | 710 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 707 | 710 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 707 | 708 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 204 | 708 | 504 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_24 | (unique, 0x100000fc, 1) | 0x68714c | INDIRECT@0x687080, MULTIEQUAL@0x687088 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x68704c | INDIRECT@0x687054 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x687088 | INDIRECT@0x687090 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x6870b0 | INDIRECT@0x6870b8 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x6870d8 | INDIRECT@0x6870e0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x687100 | INDIRECT@0x687108 |
| pTargetVehicle | (unique, 0x100000ea, 8) | 0x68714c | CALL@0x687128 |
| cVar1 | (unique, 0x100000fd, 1) | 0x68714c | INT_NOTEQUAL@0x68714c, CAST@0x687090 |
| iStack_34 | (unique, 0x100000f8, 4) | 0x68714c | INDIRECT@0x687080, MULTIEQUAL@0x687088 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x68704c | INDIRECT@0x687054 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x687088 | INDIRECT@0x687090 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x6870b0 | INDIRECT@0x6870b8 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x6870d8 | INDIRECT@0x6870e0 |
| iStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x687100 | INDIRECT@0x687108 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68704c | INDIRECT@0x687054 |
| local_3c | (unique, 0x100000f3, 1) | 0x68714c | INDIRECT@0x687080, MULTIEQUAL@0x687088 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | 0x68704c | INDIRECT@0x687054 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | 0x687088 | INDIRECT@0x687090 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | 0x6870b0 | INDIRECT@0x6870b8 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | 0x6870d8 | INDIRECT@0x6870e0 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | 0x687100 | INDIRECT@0x687108 |
| local_38 | (unique, 0x100000f4, 4) | 0x68714c | INDIRECT@0x687080, MULTIEQUAL@0x687088 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x68704c | INDIRECT@0x687054 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x687088 | INDIRECT@0x687090 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x6870b0 | INDIRECT@0x6870b8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x6870d8 | INDIRECT@0x6870e0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x687100 | INDIRECT@0x687108 |

### SSA Def-Use Graph

Nodes: 91 | Edges: 205

## Decompiler AST

Nodes: 307 | Edges: 306

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x687014 | — |
| block_1 | BlockNode | B1 | 0x687038 | — |
| block_2 | BlockNode | B2 | 0x68704c | — |
| block_3 | BlockNode | B3 | 0x687144 | — |
| block_4 | BlockNode | B4 | 0x687064 | — |
| block_5 | BlockNode | B5 | 0x68714c | — |
| block_6 | BlockNode | B6 | 0x687074 | — |
| block_7 | BlockNode | B7 | 0x687088 | — |
| block_8 | BlockNode | B8 | 0x68709c | — |
| block_9 | BlockNode | B9 | 0x6870b0 | — |
| block_10 | BlockNode | B10 | 0x6870c4 | — |
| block_11 | BlockNode | B11 | 0x6870d8 | — |
| block_12 | BlockNode | B12 | 0x6870ec | — |
| block_13 | BlockNode | B13 | 0x687100 | — |
| stmt_0 | StmtNode | assignment | 0x687014 | 0 |
| expr_1 | ExprNode | (unique, 0x100000ff, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x687034 | 1 |
| expr_3 | ExprNode | None (ram, 0x68704c, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x687038 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x687040 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x687044 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x687044 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x687044 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x687044 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x687044 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x687044 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x687044 | 10 |
| expr_21 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x68704c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x68704c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x68704c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x68704c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x68704c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x68704c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x687054 | 17 |
| expr_35 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x687054 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x38, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x687054 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x38, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x687054 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x38, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x687054 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x38, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x687054 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x38, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x687054 | 23 |
| expr_47 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000103, 1), (const, 0x38, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x687054 | 24 |
| expr_49 | ExprNode | (unique, 0x10000103, 1) (unique, 0x100000ff, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x68705c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x687060 | 26 |
| expr_53 | ExprNode | None (ram, 0x687144, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | call | 0x687064 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x687064 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x48, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x687064 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x48, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x687064 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x48, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x687064 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x48, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x687064 | 32 |
| expr_65 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x48, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x687070 | 33 |
| expr_67 | ExprNode | (unique, 0x10000109, 1) (ram, 0xd88608, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x687074 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x68707c | 35 |
| expr_71 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | call | 0x687080 | 36 |
| expr_73 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x687080 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc4, 1) (unique, 0x100000f3, 1), (const, 0x5c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x687080 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x100000f4, 4), (const, 0x5c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x687080 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x100000f8, 4), (const, 0x5c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x687080 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffdc, 1) (unique, 0x100000fc, 1), (const, 0x5c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x687080 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x687088 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc4, 1) (unique, 0x100000f3, 1), (stack, 0xfffffffffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x687088 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x100000f4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x687088 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x100000f8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x687088 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffdc, 1) (unique, 0x100000fc, 1), (stack, 0xfffffffffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x687088 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_94 | StmtNode | call | 0x687090 | 47 |
| expr_95 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x687090 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x69, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x687090 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x69, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x687090 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x69, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x687090 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x69, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x687090 | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000104, 1), (const, 0x69, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x687090 | 53 |
| expr_107 | ExprNode | (unique, 0x10000100, 1) (ram, 0xd88608, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x687090 | 54 |
| expr_109 | ExprNode | (unique, 0x10000104, 1) (unique, 0x1000010a, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x687090 | 55 |
| expr_111 | ExprNode | (unique, 0x1000010a, 1) (unique, 0x100000fd, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x687098 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x687098 | 57 |
| expr_115 | ExprNode | None (ram, 0x6870b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x68709c | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6870a4 | 59 |
| expr_119 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | call | 0x6870a8 | 60 |
| expr_121 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6870a8 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x7c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6870a8 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x7c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6870a8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x7c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6870a8 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x7c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6870a8 | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6870b0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x6870b0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x6870b0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x6870b0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x6870b0 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x6870b8 | 71 |
| expr_143 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6870b8 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x89, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6870b8 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x89, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6870b8 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x89, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6870b8 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x89, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6870b8 | 76 |
| expr_153 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000105, 1), (const, 0x89, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6870b8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000101, 1) (ram, 0xd88608, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6870b8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000105, 1) (unique, 0x10000100, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6870c0 | 79 |
| expr_159 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x6870c0 | 80 |
| expr_161 | ExprNode | None (ram, 0x6870d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6870c4 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6870cc | 82 |
| expr_165 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | call | 0x6870d0 | 83 |
| expr_167 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6870d0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x96, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6870d0 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x96, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6870d0 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x96, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6870d0 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x96, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6870d0 | 88 |
| expr_177 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x96, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6870d8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x6870d8 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x6870d8 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x6870d8 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x6870d8 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_188 | StmtNode | call | 0x6870e0 | 94 |
| expr_189 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6870e0 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0xa3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6870e0 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6870e0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xa3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6870e0 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xa3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6870e0 | 99 |
| expr_199 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000106, 1), (const, 0xa3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6870e0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000102, 1) (ram, 0xd88608, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6870e0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000106, 1) (unique, 0x10000101, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6870e8 | 102 |
| expr_205 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x6870e8 | 103 |
| expr_207 | ExprNode | None (ram, 0x687100, 1), (unique, 0x31500, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x6870ec | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6870f4 | 105 |
| expr_211 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | call | 0x6870f8 | 106 |
| expr_213 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6870f8 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0xb0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6870f8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6870f8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xb0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6870f8 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xb0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6870f8 | 111 |
| expr_223 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x687100 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x687100 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x687100 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x687100 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x687100 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_234 | StmtNode | call | 0x687108 | 117 |
| expr_235 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x687108 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0xb7, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x687108 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb7, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x687108 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xb7, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x687108 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xb7, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x687108 | 122 |
| expr_245 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000107, 1), (const, 0xb7, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x687108 | 123 |
| expr_247 | ExprNode | (unique, 0x10000107, 1) (unique, 0x10000102, 1) | — | — |
| stmt_248 | StmtNode | call | 0x687110 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x687110 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0xba, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x687110 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xba, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x687110 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xba, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x687110 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xba, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x687110 | 129 |
| expr_259 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xba, 4) | — | — |
| stmt_260 | StmtNode | call | 0x687128 | 130 |
| expr_261 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (unique, 0x100000ea, 8), (sta... | — | — |
| stmt_262 | StmtNode | assignment | 0x687128 | 131 |
| expr_263 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcc, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x68712c | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | return | 0x687140 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8), (unique, 0x1000010b, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x687140 | 134 |
| expr_269 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x687140 | 135 |
| expr_271 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x687144 | 136 |
| expr_273 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x68714c | 137 |
| expr_275 | ExprNode | (unique, 0x100000f2, 1) (unique, 0x100000fd, 1), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x68714c | 138 |
| expr_277 | ExprNode | None (ram, 0x687074, 1), (unique, 0x100000f2, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x68714c | 139 |
| expr_279 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x68714c | 140 |
| expr_281 | ExprNode | (unique, 0x100000f3, 1) (stack, 0xffffffffffffffc4, 1), (stack, 0xfffffffffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x68714c | 141 |
| expr_283 | ExprNode | (unique, 0x100000f4, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x68714c | 142 |
| expr_285 | ExprNode | (unique, 0x100000f8, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x68714c | 143 |
| expr_287 | ExprNode | (unique, 0x100000fc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xfffffffffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x68714c | 144 |
| expr_289 | ExprNode | (unique, 0x100000fd, 1) (unique, 0x10000108, 1), (unique, 0x10000109, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x68714c | 145 |
| expr_291 | ExprNode | (unique, 0x10000108, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x687014 | (unique, 0x100000ff, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000ff, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x687034 | if ((ram, 0xd88608, 1)) goto (ram, 0x68704c, 1) |  | (ram, 0x68704c, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x687038 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 3 | 0x687040 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x687044 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x687044 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x2b, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x2b, 4) | inferred |
| 6 | 0x687044 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4) | inferred |
| 7 | 0x687044 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4) | inferred |
| 8 | 0x687044 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | inferred |
| 9 | 0x687044 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4) | inferred |
| 10 | 0x687044 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 11 | 0x68704c | (stack, 0xffffffffffffffc4, 1) = phi((stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1) | inferred |
| 12 | 0x68704c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 13 | 0x68704c | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 14 | 0x68704c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 15 | 0x68704c | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 16 | 0x68704c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 17 | 0x687054 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 18 | 0x687054 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x38, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x38, 4) | inferred |
| 19 | 0x687054 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x38, 4) | inferred |
| 20 | 0x687054 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x38, 4) | inferred |
| 21 | 0x687054 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x38, 4) | inferred |
| 22 | 0x687054 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x38, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x38, 4) | inferred |
| 23 | 0x687054 | (ram, 0xd88608, 1) = indirect((unique, 0x10000103, 1), (const, 0x38, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000103, 1), (const, 0x38, 4) | inferred |
| 24 | 0x687054 | (unique, 0x10000103, 1) = copy((unique, 0x100000ff, 1)) | (unique, 0x10000103, 1) | (unique, 0x100000ff, 1) | inferred |
| 25 | 0x68705c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 26 | 0x687060 | if ((register, 0x108, 1)) goto (ram, 0x687144, 1) |  | (ram, 0x687144, 1), (register, 0x108, 1) | inferred |
| 27 | 0x687064 | (register, 0x4000, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffd8, 4)) | (register, 0x4000, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 28 | 0x687064 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x48, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x48, 4) | inferred |
| 29 | 0x687064 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x48, 4) | inferred |
| 30 | 0x687064 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x48, 4) | inferred |
| 31 | 0x687064 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x48, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x48, 4) | inferred |
| 32 | 0x687064 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x48, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x48, 4) | inferred |
| 33 | 0x687070 | (unique, 0x10000109, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000109, 1) | (ram, 0xd88608, 1) | inferred |
| 34 | 0x687074 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 35 | 0x68707c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x687080 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 37 | 0x687080 | (stack, 0xffffffffffffffc4, 1) = indirect((unique, 0x100000f3, 1), (const, 0x5c, 4)) | (stack, 0xffffffffffffffc4, 1) | (unique, 0x100000f3, 1), (const, 0x5c, 4) | inferred |
| 38 | 0x687080 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x100000f4, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x100000f4, 4), (const, 0x5c, 4) | inferred |
| 39 | 0x687080 | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x100000f8, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x100000f8, 4), (const, 0x5c, 4) | inferred |
| 40 | 0x687080 | (stack, 0xffffffffffffffdc, 1) = indirect((unique, 0x100000fc, 1), (const, 0x5c, 4)) | (stack, 0xffffffffffffffdc, 1) | (unique, 0x100000fc, 1), (const, 0x5c, 4) | inferred |
| 41 | 0x687080 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5c, 4) | inferred |
| 42 | 0x687088 | (stack, 0xffffffffffffffc4, 1) = phi((unique, 0x100000f3, 1), (stack, 0xffffffffffffffc4, 1)) | (stack, 0xffffffffffffffc4, 1) | (unique, 0x100000f3, 1), (stack, 0xffffffffffffffc4, 1) | inferred |
| 43 | 0x687088 | (stack, 0xffffffffffffffc8, 4) = phi((unique, 0x100000f4, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x100000f4, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 44 | 0x687088 | (stack, 0xffffffffffffffcc, 4) = phi((unique, 0x100000f8, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x100000f8, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 45 | 0x687088 | (stack, 0xffffffffffffffdc, 1) = phi((unique, 0x100000fc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (unique, 0x100000fc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 46 | 0x687088 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 47 | 0x687090 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 48 | 0x687090 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x69, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x69, 4) | inferred |
| 49 | 0x687090 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x69, 4) | inferred |
| 50 | 0x687090 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x69, 4) | inferred |
| 51 | 0x687090 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x69, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x69, 4) | inferred |
| 52 | 0x687090 | (ram, 0xd88608, 1) = indirect((unique, 0x10000104, 1), (const, 0x69, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000104, 1), (const, 0x69, 4) | inferred |
| 53 | 0x687090 | (unique, 0x10000100, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000100, 1) | (ram, 0xd88608, 1) | inferred |
| 54 | 0x687090 | (unique, 0x10000104, 1) = copy((unique, 0x1000010a, 1)) | (unique, 0x10000104, 1) | (unique, 0x1000010a, 1) | inferred |
| 55 | 0x687090 | (unique, 0x1000010a, 1) = cast((unique, 0x100000fd, 1)) | (unique, 0x1000010a, 1) | (unique, 0x100000fd, 1) | inferred |
| 56 | 0x687098 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 57 | 0x687098 | if ((unique, 0x31500, 1)) goto (ram, 0x6870b0, 1) |  | (ram, 0x6870b0, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x68709c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 59 | 0x6870a4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 60 | 0x6870a8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 61 | 0x6870a8 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x7c, 4) | inferred |
| 62 | 0x6870a8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x7c, 4) | inferred |
| 63 | 0x6870a8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x7c, 4) | inferred |
| 64 | 0x6870a8 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x7c, 4) | inferred |
| 65 | 0x6870a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7c, 4) | inferred |
| 66 | 0x6870b0 | (stack, 0xffffffffffffffc4, 1) = phi((stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1) | inferred |
| 67 | 0x6870b0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 68 | 0x6870b0 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 69 | 0x6870b0 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 70 | 0x6870b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 71 | 0x6870b8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 72 | 0x6870b8 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x89, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x89, 4) | inferred |
| 73 | 0x6870b8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x89, 4) | inferred |
| 74 | 0x6870b8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x89, 4) | inferred |
| 75 | 0x6870b8 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x89, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x89, 4) | inferred |
| 76 | 0x6870b8 | (ram, 0xd88608, 1) = indirect((unique, 0x10000105, 1), (const, 0x89, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000105, 1), (const, 0x89, 4) | inferred |
| 77 | 0x6870b8 | (unique, 0x10000101, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000101, 1) | (ram, 0xd88608, 1) | inferred |
| 78 | 0x6870b8 | (unique, 0x10000105, 1) = copy((unique, 0x10000100, 1)) | (unique, 0x10000105, 1) | (unique, 0x10000100, 1) | inferred |
| 79 | 0x6870c0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 80 | 0x6870c0 | if ((unique, 0x31500, 1)) goto (ram, 0x6870d8, 1) |  | (ram, 0x6870d8, 1), (unique, 0x31500, 1) | inferred |
| 81 | 0x6870c4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 82 | 0x6870cc | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 83 | 0x6870d0 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 84 | 0x6870d0 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x96, 4) | inferred |
| 85 | 0x6870d0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x96, 4) | inferred |
| 86 | 0x6870d0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x96, 4) | inferred |
| 87 | 0x6870d0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x96, 4) | inferred |
| 88 | 0x6870d0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x96, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x96, 4) | inferred |
| 89 | 0x6870d8 | (stack, 0xffffffffffffffc4, 1) = phi((stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1) | inferred |
| 90 | 0x6870d8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 91 | 0x6870d8 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 92 | 0x6870d8 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 93 | 0x6870d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 94 | 0x6870e0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 95 | 0x6870e0 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0xa3, 4) | inferred |
| 96 | 0x6870e0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa3, 4) | inferred |
| 97 | 0x6870e0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xa3, 4) | inferred |
| 98 | 0x6870e0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xa3, 4) | inferred |
| 99 | 0x6870e0 | (ram, 0xd88608, 1) = indirect((unique, 0x10000106, 1), (const, 0xa3, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000106, 1), (const, 0xa3, 4) | inferred |
| 100 | 0x6870e0 | (unique, 0x10000102, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000102, 1) | (ram, 0xd88608, 1) | inferred |
| 101 | 0x6870e0 | (unique, 0x10000106, 1) = copy((unique, 0x10000101, 1)) | (unique, 0x10000106, 1) | (unique, 0x10000101, 1) | inferred |
| 102 | 0x6870e8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 103 | 0x6870e8 | if ((unique, 0x31500, 1)) goto (ram, 0x687100, 1) |  | (ram, 0x687100, 1), (unique, 0x31500, 1) | inferred |
| 104 | 0x6870ec | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 105 | 0x6870f4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 106 | 0x6870f8 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 107 | 0x6870f8 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0xb0, 4) | inferred |
| 108 | 0x6870f8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb0, 4) | inferred |
| 109 | 0x6870f8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xb0, 4) | inferred |
| 110 | 0x6870f8 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xb0, 4) | inferred |
| 111 | 0x6870f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb0, 4) | inferred |
| 112 | 0x687100 | (stack, 0xffffffffffffffc4, 1) = phi((stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1) | inferred |
| 113 | 0x687100 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 114 | 0x687100 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 115 | 0x687100 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 116 | 0x687100 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 117 | 0x687108 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 118 | 0x687108 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0xb7, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0xb7, 4) | inferred |
| 119 | 0x687108 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb7, 4) | inferred |
| 120 | 0x687108 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xb7, 4) | inferred |
| 121 | 0x687108 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xb7, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xb7, 4) | inferred |
| 122 | 0x687108 | (ram, 0xd88608, 1) = indirect((unique, 0x10000107, 1), (const, 0xb7, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000107, 1), (const, 0xb7, 4) | inferred |
| 123 | 0x687108 | (unique, 0x10000107, 1) = copy((unique, 0x10000102, 1)) | (unique, 0x10000107, 1) | (unique, 0x10000102, 1) | inferred |
| 124 | 0x687110 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 125 | 0x687110 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0xba, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0xba, 4) | inferred |
| 126 | 0x687110 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xba, 4) | inferred |
| 127 | 0x687110 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xba, 4) | inferred |
| 128 | 0x687110 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xba, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xba, 4) | inferred |
| 129 | 0x687110 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xba, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xba, 4) | inferred |
| 130 | 0x687128 | (ram, 0x32f480, 8)((register, 0x4000, 8), (unique, 0x100000ea, 8), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffdc, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (unique, 0x100000ea, 8),... | inferred |
| 131 | 0x687128 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcc, 4) | inferred |
| 132 | 0x68712c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 133 | 0x687140 | return (unique, 0x1000010b, 8) |  | (const, 0x0, 8), (unique, 0x1000010b, 8) | inferred |
| 134 | 0x687140 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 135 | 0x687140 | (unique, 0x1000010b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8) | inferred |
| 136 | 0x687144 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 137 | 0x68714c | (unique, 0x100000f2, 1) = int_notequal((unique, 0x100000fd, 1), (const, 0x0, 1)) | (unique, 0x100000f2, 1) | (unique, 0x100000fd, 1), (const, 0x0, 1) | inferred |
| 138 | 0x68714c | if ((unique, 0x100000f2, 1)) goto (ram, 0x687074, 1) |  | (ram, 0x687074, 1), (unique, 0x100000f2, 1) | inferred |
| 139 | 0x68714c | (unique, 0x100000ea, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (unique, 0x100000ea, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 140 | 0x68714c | (unique, 0x100000f3, 1) = phi((stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1)) | (unique, 0x100000f3, 1) | (stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc4, 1) | inferred |
| 141 | 0x68714c | (unique, 0x100000f4, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x100000f4, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 142 | 0x68714c | (unique, 0x100000f8, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (unique, 0x100000f8, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 143 | 0x68714c | (unique, 0x100000fc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (unique, 0x100000fc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 144 | 0x68714c | (unique, 0x100000fd, 1) = phi((unique, 0x10000108, 1), (unique, 0x10000109, 1)) | (unique, 0x100000fd, 1) | (unique, 0x10000108, 1), (unique, 0x10000109, 1) | inferred |
| 145 | 0x68714c | (unique, 0x10000108, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000108, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -60 | local_3c | undefined1 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x687014\n0x687034"]
    BB1["Block 1\n0x687038\n0x687048"]
    BB2["Block 2\n0x68704c\n0x687060"]
    BB3["Block 3\n0x687144\n0x68714c"]
    BB4["Block 4\n0x687064\n0x687070"]
    BB5["Block 5\n0x68714c\n0x68714c"]
    BB6["Block 6\n0x687074\n0x687084"]
    BB7["Block 7\n0x687088\n0x687098"]
    BB8["Block 8\n0x68709c\n0x6870ac"]
    BB9["Block 9\n0x6870b0\n0x6870c0"]
    BB10["Block 10\n0x6870c4\n0x6870d4"]
    BB11["Block 11\n0x6870d8\n0x6870e8"]
    BB12["Block 12\n0x6870ec\n0x6870fc"]
    BB13["Block 13\n0x687100\n0x687140"]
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
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x687014 | 0x687034 | 0 | 2 |
| 1 | 0x687038 | 0x687048 | 1 | 1 |
| 2 | 0x68704c | 0x687060 | 2 | 2 |
| 3 | 0x687144 | 0x68714c | 1 | 1 |
| 4 | 0x687064 | 0x687070 | 1 | 1 |
| 5 | 0x68714c | 0x68714c | 2 | 2 |
| 6 | 0x687074 | 0x687084 | 1 | 1 |
| 7 | 0x687088 | 0x687098 | 2 | 2 |
| 8 | 0x68709c | 0x6870ac | 1 | 1 |
| 9 | 0x6870b0 | 0x6870c0 | 2 | 2 |
| 10 | 0x6870c4 | 0x6870d4 | 1 | 1 |
| 11 | 0x6870d8 | 0x6870e8 | 2 | 2 |
| 12 | 0x6870ec | 0x6870fc | 1 | 1 |
| 13 | 0x687100 | 0x687140 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x687014\n0x687037"]
    BB1["Block 1\n0x687038\n0x68704b"]
    BB2["Block 2\n0x68704c\n0x687063"]
    BB3["Block 3\n0x687064\n0x687073"]
    BB4["Block 4\n0x687074\n0x687087"]
    BB5["Block 5\n0x687088\n0x68709b"]
    BB6["Block 6\n0x68709c\n0x6870af"]
    BB7["Block 7\n0x6870b0\n0x6870c3"]
    BB8["Block 8\n0x6870c4\n0x6870d7"]
    BB9["Block 9\n0x6870d8\n0x6870eb"]
    BB10["Block 10\n0x6870ec\n0x6870ff"]
    BB11["Block 11\n0x687100\n0x687143"]
    BB12["Block 12\n0x687144\n0x68714f"]
    BB13["Block 13\n0x687150\n0x687153"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB4
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x687014 | 0x687037 | 9 |
| 1 | 0x687038 | 0x68704b | 5 |
| 2 | 0x68704c | 0x687063 | 6 |
| 3 | 0x687064 | 0x687073 | 4 |
| 4 | 0x687074 | 0x687087 | 5 |
| 5 | 0x687088 | 0x68709b | 5 |
| 6 | 0x68709c | 0x6870af | 5 |
| 7 | 0x6870b0 | 0x6870c3 | 5 |
| 8 | 0x6870c4 | 0x6870d7 | 5 |
| 9 | 0x6870d8 | 0x6870eb | 5 |
| 10 | 0x6870ec | 0x6870ff | 5 |
| 11 | 0x687100 | 0x687143 | 17 |
| 12 | 0x687144 | 0x68714f | 3 |
| 13 | 0x687150 | 0x687153 | 1 |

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
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |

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
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000010b |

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
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateTask -->|"call"| CTaskComplexLeaveCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexLeaveCar` | `0x321c30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687044` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687054` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x687064` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687080` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687090` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6870a8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6870b8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6870d0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6870e0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6870f8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687108` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x687110` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x687128` | No | Yes | CTaskComplexLeaveCar |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941ec8` | — | — | DATA | No | Yes |
| `0x321c3c` | CTaskComplexLeaveCar::CreateTask | CTaskComplexLeaveCar | COMPUTED_CALL | Yes | Yes |
| `0x87c448` | — | — | INDIRECTION | No | Yes |
| `0x8e04c0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexLeaveCar`

```mermaid
classDiagram
    class CTaskComplexLeaveCar {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iDelayTime
        bool m_bSensibleLeaveCar
        CreateTask()
        ~CTaskComplexLeaveCar()
        CTaskComplexLeaveCar()
        ~CTaskComplexLeaveCar()
        CTaskComplexLeaveCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9363b8`
