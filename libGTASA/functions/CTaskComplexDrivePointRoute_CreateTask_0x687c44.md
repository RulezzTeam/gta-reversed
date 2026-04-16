# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexDrivePointRoute::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x687c44` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDrivePointRoute` |
| **Class** | `CTaskComplexDrivePointRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 103 |
| **Body Range** | `0x687c44` .. `0x687ddf` |

## Function Metadata

**Comment:**

TaskCar.h:1797
DWARF DIE: d01378
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x687c44
 * Qualified namespace: CTaskComplexDrivePointRoute
 * Class / struct (namespace): CTaskComplexDrivePointRoute
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexDrivePointRoute @ 0x32d500 | CTaskComplexDrivePointRoute
 * TYPE: /DWARF/Route.h/CPointRoute
pack()
Structure CPointRoute {
   0   int   4   m_iRouteSize   ""
   4    | /DWARF/Route.h/CPointRoute
pack()
Structure CPointRoute {
   0   int   4   m_iRouteSize   ""
   4   CVector[8]   96   m_routePoints   ""
}
Length: 100 Alignment: 4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: char | char
 * TYPE: CTaskComplexDrivePointRoute * | CTaskComplexDrivePointRoute
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1797
   DWARF DIE: d01378
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexDrivePointRoute::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CVehicle *pVehicle;
  CTaskComplexDrivePointRoute *this;
  int local_a8;
  float local_a4;
  int local_a0;
  int iStack_9c;
  CPointRoute local_98;
  float local_28;
  int local_24;
  
                    /* Unresolved local var: int cslot@[???]
                       Unresolved local var: CPointRoute pRoute@[???]
                       Unresolved local var: float m_fCruiseSpeed@[???]
                       Unresolved local var: int m_iMode@[???]
                       Unresolved local var: int m_iDesiredCarModel@[???]
                       Unresolved local var: float m_fTargetRadius@[???]
                       Unresolved local var: int m_iDrivingStyle@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: CVehicle * m_pVehicle@[???] */
  bVar2 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_98,2);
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
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_98,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<CPointRoute>(CPointRoute * pData,
                       int32 size) */
  local_98.m_iRouteSize = 0;
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_98,100);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&iStack_9c,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&iStack_9c,4);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_a0,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_a0,4);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_a4,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_a4,4);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_a8,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_a8,4);
  this = CTask::operator_new(0x40);
  CTaskComplexDrivePointRoute(this,pVehicle,&local_98,local_28,iStack_9c,local_a0,local_a4,local_a8)
  ;
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x687c44` | **COPY** | `(unique, 0x10000157, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x687c64` | **CBRANCH** | `` | `(ram, 0x687c7c, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x687c68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x687c70` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x687c74` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x687c74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x687c74` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x687c74` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x687c74` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x687c74` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x687c74` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x687c74` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x687c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x687c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x687c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x687c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x687c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x687c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x687c7c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x687c84` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 20 | `0x687c84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x687c84` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x687c84` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x687c84` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x687c84` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x687c84` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x687c84` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000015d, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x687c84` | **COPY** | `(unique, 0x1000015d, 1)` | `(unique, 0x10000157, 1)` | Direct copy/assignment of a value |
| 28 | `0x687c8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 29 | `0x687c90` | **CBRANCH** | `` | `(ram, 0x687dd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x687c94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffdc, 4)` | Direct function call |
| 31 | `0x687c94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x687c94` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x687c94` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x687c94` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x687c94` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x687c94` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x687ca0` | **COPY** | `(unique, 0x10000165, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 38 | `0x687ca4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x687cac` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x687cb0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 41 | `0x687cb0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000141, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x687cb0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000145, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x687cb0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000149, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x687cb0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x1000014d, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x687cb0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000151, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x687cb0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x687cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000141, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x687cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000145, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x687cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000149, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x687cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x1000014d, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x687cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000151, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x687cb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x687cc0` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x687cc4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x64, 4)` | Direct function call |
| 55 | `0x687cc4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x687cc4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x687cc4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x687cc4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x687cc4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x687cc4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x687cc4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000015e, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x687cc4` | **COPY** | `(unique, 0x10000158, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 63 | `0x687cc4` | **COPY** | `(unique, 0x1000015e, 1)` | `(unique, 0x10000166, 1)` | Direct copy/assignment of a value |
| 64 | `0x687cc4` | **CAST** | `(unique, 0x10000166, 1)` | `(unique, 0x10000155, 1)` | Type cast without changing bit representation |
| 65 | `0x687ccc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 66 | `0x687ccc` | **CBRANCH** | `` | `(ram, 0x687ce4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x687cd0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x687cd8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x687cdc` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 70 | `0x687cdc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x687cdc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x687cdc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x687cdc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x687cdc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x687cdc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x687cdc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x687ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x687ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x687ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x687ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x687ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x687ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x687ce4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x687cec` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 85 | `0x687cec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x687cec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x687cec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x687cec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x687cec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x687cec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x687cec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000015f, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x687cec` | **COPY** | `(unique, 0x10000159, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 93 | `0x687cec` | **COPY** | `(unique, 0x1000015f, 1)` | `(unique, 0x10000158, 1)` | Direct copy/assignment of a value |
| 94 | `0x687cf4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 95 | `0x687cf4` | **CBRANCH** | `` | `(ram, 0x687d0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x687cf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x687d00` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 98 | `0x687d04` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 99 | `0x687d04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x687d04` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x687d04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x687d04` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x687d04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x687d04` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x687d04` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x687d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x687d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x687d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x687d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x687d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x687d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x687d0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x687d14` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 114 | `0x687d14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x687d14` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x687d14` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x687d14` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x687d14` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x687d14` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x687d14` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000160, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x687d14` | **COPY** | `(unique, 0x1000015a, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 122 | `0x687d14` | **COPY** | `(unique, 0x10000160, 1)` | `(unique, 0x10000159, 1)` | Direct copy/assignment of a value |
| 123 | `0x687d1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 124 | `0x687d1c` | **CBRANCH** | `` | `(ram, 0x687d34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 125 | `0x687d20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x687d28` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 127 | `0x687d2c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 128 | `0x687d2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x687d2c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x687d2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x687d2c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x687d2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x687d2c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x687d2c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x687d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x687d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x687d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x687d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x687d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x687d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x687d34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x687d3c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 143 | `0x687d3c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x687d3c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x687d3c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x687d3c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x687d3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x687d3c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x687d3c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000161, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x687d3c` | **COPY** | `(unique, 0x1000015b, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 151 | `0x687d3c` | **COPY** | `(unique, 0x10000161, 1)` | `(unique, 0x1000015a, 1)` | Direct copy/assignment of a value |
| 152 | `0x687d44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 153 | `0x687d44` | **CBRANCH** | `` | `(ram, 0x687d5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 154 | `0x687d48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x687d50` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 156 | `0x687d54` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 157 | `0x687d54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x687d54` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x687d54` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x687d54` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x687d54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x687d54` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x687d54` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x687d5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x687d5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x687d5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x687d5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x687d5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x687d5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x687d5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x687d64` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 172 | `0x687d64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x687d64` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x687d64` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x687d64` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x687d64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x687d64` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x687d64` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000162, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x687d64` | **COPY** | `(unique, 0x1000015c, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 180 | `0x687d64` | **COPY** | `(unique, 0x10000162, 1)` | `(unique, 0x1000015b, 1)` | Direct copy/assignment of a value |
| 181 | `0x687d6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 182 | `0x687d6c` | **CBRANCH** | `` | `(ram, 0x687d84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 183 | `0x687d70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x687d78` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 185 | `0x687d7c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 186 | `0x687d7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x687d7c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x687d7c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x687d7c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x687d7c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x687d7c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x687d7c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x687d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x687d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x687d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x687d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x687d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x687d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x687d84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x687d8c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 201 | `0x687d8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x687d8c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x687d8c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x687d8c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x687d8c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x687d8c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x687d8c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000163, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x687d8c` | **COPY** | `(unique, 0x10000163, 1)` | `(unique, 0x1000015c, 1)` | Direct copy/assignment of a value |
| 209 | `0x687d94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 210 | `0x687d94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x687d94` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x687d94` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x687d94` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x687d94` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x687d94` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x687d94` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x687da8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x687db4` | **CALL** | `` | `(ram, 0x32d500, 8), (register, 0x4000, 8), (unique, 0x10000138, 8), (...` | Direct function call |
| 219 | `0x687db4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x687db4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x687db8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 222 | `0x687dcc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000167, 8)` | Return from current function |
| 223 | `0x687dcc` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 224 | `0x687dcc` | **CAST** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 225 | `0x687dd0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 226 | `0x687dd8` | **INT_NOTEQUAL** | `(unique, 0x10000140, 1)` | `(unique, 0x10000155, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 227 | `0x687dd8` | **CBRANCH** | `` | `(ram, 0x687ca4, 1), (unique, 0x10000140, 1)` | Conditional branch based on boolean condition |
| 228 | `0x687dd8` | **MULTIEQUAL** | `(unique, 0x10000138, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x687dd8` | **MULTIEQUAL** | `(unique, 0x10000141, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x687dd8` | **MULTIEQUAL** | `(unique, 0x10000145, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x687dd8` | **MULTIEQUAL** | `(unique, 0x10000149, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x687dd8` | **MULTIEQUAL** | `(unique, 0x1000014d, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x687dd8` | **MULTIEQUAL** | `(unique, 0x10000151, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x687dd8` | **MULTIEQUAL** | `(unique, 0x10000155, 1)` | `(unique, 0x10000164, 1), (unique, 0x10000165, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x687dd8` | **COPY** | `(unique, 0x10000164, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 100 | 1253 | 1153 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1253 | 1270 | 17 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1254 | 1270 | 16 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1255 | 1270 | 15 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1255 | 1269 | 14 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1256 | 1269 | 13 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1257 | 1269 | 12 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1257 | 1268 | 11 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1258 | 1268 | 10 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1259 | 1268 | 9 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1259 | 1267 | 8 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1260 | 1267 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1261 | 1267 | 6 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1261 | 1266 | 5 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1262 | 1266 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1263 | 1266 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1263 | 1264 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1264 | 1265 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1265 | 1265 | 0 |
| local_a4 | (unique, 0x10000145, 4) | ? | — | 1177 | 1500 | 323 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1174 | 1198 | 24 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1174 | 1198 | 24 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1175 | 1198 | 23 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1175 | 1500 | 325 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1176 | 1500 | 324 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1177 | 1196 | 19 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1178 | 1196 | 18 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1178 | 1195 | 17 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1179 | 1195 | 16 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1180 | 1195 | 15 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1180 | 1194 | 14 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1181 | 1194 | 13 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1182 | 1194 | 12 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1182 | 1193 | 11 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1183 | 1193 | 10 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1184 | 1193 | 9 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1184 | 1192 | 8 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1185 | 1192 | 7 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1186 | 1192 | 6 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1186 | 1191 | 5 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1187 | 1191 | 4 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1188 | 1191 | 3 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1188 | 1189 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 287 | 1189 | 902 |
| iStack_9c | (unique, 0x1000014d, 4) | ? | — | 1227 | 1502 | 275 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1224 | 1248 | 24 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1224 | 1248 | 24 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1225 | 1248 | 23 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1225 | 1502 | 277 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1226 | 1502 | 276 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1227 | 1246 | 19 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1228 | 1246 | 18 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1228 | 1245 | 17 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1229 | 1245 | 16 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1230 | 1245 | 15 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1230 | 1244 | 14 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1231 | 1244 | 13 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1232 | 1244 | 12 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1232 | 1243 | 11 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1233 | 1243 | 10 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1234 | 1243 | 9 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1234 | 1242 | 8 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1235 | 1242 | 7 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1236 | 1242 | 6 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1236 | 1241 | 5 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1237 | 1241 | 4 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1238 | 1241 | 3 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1238 | 1239 | 1 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 287 | 1239 | 952 |
| local_a0 | (unique, 0x10000149, 4) | ? | — | 1202 | 1501 | 299 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1199 | 1223 | 24 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1199 | 1223 | 24 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1200 | 1223 | 23 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1200 | 1501 | 301 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1201 | 1501 | 300 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1202 | 1221 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1203 | 1221 | 18 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1203 | 1220 | 17 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1204 | 1220 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1205 | 1220 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1205 | 1219 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1206 | 1219 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1207 | 1219 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1207 | 1218 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1208 | 1218 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1209 | 1218 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1209 | 1217 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1210 | 1217 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1211 | 1217 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1211 | 1216 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1212 | 1216 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1213 | 1216 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1213 | 1214 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 287 | 1214 | 927 |
| bVar2 | (unique, 0x10000157, 1) | ? | — | 1506 | 1512 | 6 |
| bVar2 | (unique, 0x10000158, 1) | ? | — | 1507 | 1514 | 7 |
| bVar2 | (unique, 0x10000159, 1) | ? | — | 1508 | 1515 | 7 |
| bVar2 | (unique, 0x1000015a, 1) | ? | — | 1509 | 1516 | 7 |
| bVar2 | (unique, 0x1000015b, 1) | ? | — | 1510 | 1517 | 7 |
| bVar2 | (unique, 0x1000015c, 1) | ? | — | 1511 | 1518 | 7 |
| pVehicle | (unique, 0x10000138, 8) | ? | — | 287 | 1497 | 1210 |
| pVehicle | (register, 0x4000, 8) | ? | — | 66 | 1497 | 1431 |
| pVehicle | (register, 0x4098, 8) | ? | — | 312 | 1497 | 1185 |
| local_28 | (unique, 0x10000151, 4) | ? | — | 1302 | 1503 | 201 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1299 | 1323 | 24 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1299 | 1323 | 24 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1300 | 1323 | 23 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1300 | 1503 | 203 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1301 | 1503 | 202 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1302 | 1321 | 19 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1303 | 1321 | 18 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1303 | 1320 | 17 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1304 | 1320 | 16 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1305 | 1320 | 15 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1305 | 1319 | 14 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1306 | 1319 | 13 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1307 | 1319 | 12 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1307 | 1318 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1308 | 1318 | 10 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1309 | 1318 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1309 | 1317 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1310 | 1317 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1311 | 1317 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1311 | 1316 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1312 | 1316 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1313 | 1316 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1313 | 1314 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 287 | 1314 | 1027 |
| cVar1 | (unique, 0x10000155, 1) | ? | — | 316 | 1521 | 1205 |
| cVar1 | (unique, 0x10000164, 1) | ? | — | 1504 | 1519 | 15 |
| cVar1 | (unique, 0x10000165, 1) | ? | — | 1504 | 1520 | 16 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1324 | 1348 | 24 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1324 | 1348 | 24 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1325 | 1348 | 23 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 59 | 1325 | 1266 |
| this | (register, 0x4000, 8) | ? | — | 253 | 288 | 35 |
| local_a8 | (unique, 0x10000141, 4) | ? | — | 1152 | 1499 | 347 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1149 | 1173 | 24 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1149 | 1173 | 24 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1150 | 1173 | 23 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1150 | 1499 | 349 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1151 | 1499 | 348 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1152 | 1171 | 19 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1153 | 1171 | 18 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1153 | 1170 | 17 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1154 | 1170 | 16 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1155 | 1170 | 15 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1155 | 1169 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1156 | 1169 | 13 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1157 | 1169 | 12 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1157 | 1168 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1158 | 1168 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1159 | 1168 | 9 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1159 | 1167 | 8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1160 | 1167 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1161 | 1167 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1161 | 1166 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1162 | 1166 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1163 | 1166 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1163 | 1164 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 287 | 1164 | 877 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x687ce4 | INDIRECT@0x687cec |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x687d0c | INDIRECT@0x687d14 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x687d34 | INDIRECT@0x687d3c |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x687d5c | INDIRECT@0x687d64 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x687d84 | INDIRECT@0x687d8c |
| local_a4 | (unique, 0x10000145, 4) | 0x687dd8 | INDIRECT@0x687cb0, MULTIEQUAL@0x687cb8 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x687c7c | INDIRECT@0x687c84 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x687cb8 | INDIRECT@0x687cc4 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x687ce4 | INDIRECT@0x687cec |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x687d0c | INDIRECT@0x687d14 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x687d34 | INDIRECT@0x687d3c |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x687d5c | INDIRECT@0x687d64 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x687d84 | INDIRECT@0x687d8c |
| iStack_9c | (unique, 0x1000014d, 4) | 0x687dd8 | INDIRECT@0x687cb0, MULTIEQUAL@0x687cb8 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | 0x687c7c | INDIRECT@0x687c84 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | 0x687cb8 | INDIRECT@0x687cc4 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | 0x687ce4 | INDIRECT@0x687cec |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | 0x687d0c | INDIRECT@0x687d14 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | 0x687d34 | INDIRECT@0x687d3c |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | 0x687d5c | INDIRECT@0x687d64 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | 0x687d84 | INDIRECT@0x687d8c |
| local_a0 | (unique, 0x10000149, 4) | 0x687dd8 | INDIRECT@0x687cb0, MULTIEQUAL@0x687cb8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x687c7c | INDIRECT@0x687c84 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x687cb8 | INDIRECT@0x687cc4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x687ce4 | INDIRECT@0x687cec |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x687d0c | INDIRECT@0x687d14 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x687d34 | INDIRECT@0x687d3c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x687d5c | INDIRECT@0x687d64 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x687d84 | INDIRECT@0x687d8c |
| pVehicle | (unique, 0x10000138, 8) | 0x687dd8 | CALL@0x687db4 |
| local_28 | (unique, 0x10000151, 4) | 0x687dd8 | INDIRECT@0x687cb0, MULTIEQUAL@0x687cb8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x687c7c | INDIRECT@0x687c84 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x687cb8 | INDIRECT@0x687cc4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x687ce4 | INDIRECT@0x687cec |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x687d0c | INDIRECT@0x687d14 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x687d34 | INDIRECT@0x687d3c |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x687d5c | INDIRECT@0x687d64 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x687d84 | INDIRECT@0x687d8c |
| cVar1 | (unique, 0x10000155, 1) | 0x687dd8 | INT_NOTEQUAL@0x687dd8, CAST@0x687cc4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x687c7c | INDIRECT@0x687c84 |
| local_a8 | (unique, 0x10000141, 4) | 0x687dd8 | INDIRECT@0x687cb0, MULTIEQUAL@0x687cb8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x687c7c | INDIRECT@0x687c84 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x687cb8 | INDIRECT@0x687cc4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x687ce4 | INDIRECT@0x687cec |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x687d0c | INDIRECT@0x687d14 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x687d34 | INDIRECT@0x687d3c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x687d5c | INDIRECT@0x687d64 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x687d84 | INDIRECT@0x687d8c |

### SSA Def-Use Graph

Nodes: 161 | Edges: 364

## Decompiler AST

Nodes: 491 | Edges: 490

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x687c44 | — |
| block_1 | BlockNode | B1 | 0x687c68 | — |
| block_2 | BlockNode | B2 | 0x687c7c | — |
| block_3 | BlockNode | B3 | 0x687dd0 | — |
| block_4 | BlockNode | B4 | 0x687c94 | — |
| block_5 | BlockNode | B5 | 0x687dd8 | — |
| block_6 | BlockNode | B6 | 0x687ca4 | — |
| block_7 | BlockNode | B7 | 0x687cb8 | — |
| block_8 | BlockNode | B8 | 0x687cd0 | — |
| block_9 | BlockNode | B9 | 0x687ce4 | — |
| block_10 | BlockNode | B10 | 0x687cf8 | — |
| block_11 | BlockNode | B11 | 0x687d0c | — |
| block_12 | BlockNode | B12 | 0x687d20 | — |
| block_13 | BlockNode | B13 | 0x687d34 | — |
| block_14 | BlockNode | B14 | 0x687d48 | — |
| block_15 | BlockNode | B15 | 0x687d5c | — |
| block_16 | BlockNode | B16 | 0x687d70 | — |
| block_17 | BlockNode | B17 | 0x687d84 | — |
| stmt_0 | StmtNode | assignment | 0x687c44 | 0 |
| expr_1 | ExprNode | (unique, 0x10000157, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x687c64 | 1 |
| expr_3 | ExprNode | None (ram, 0x687c7c, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x687c68 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x687c70 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x687c74 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x687c74 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x687c74 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x687c74 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x687c74 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x687c74 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x687c74 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x687c74 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x687c7c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x687c7c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x687c7c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x687c7c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x687c7c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x687c7c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x687c7c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_38 | StmtNode | call | 0x687c84 | 19 |
| expr_39 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x687c84 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x32, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x687c84 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x32, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x687c84 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x32, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x687c84 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x32, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x687c84 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x32, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x687c84 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x32, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x687c84 | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000015d, 1), (const, 0x32, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x687c84 | 27 |
| expr_55 | ExprNode | (unique, 0x1000015d, 1) (unique, 0x10000157, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x687c8c | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x687c90 | 29 |
| expr_59 | ExprNode | None (ram, 0x687dd0, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | call | 0x687c94 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x687c94 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x42, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x687c94 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x42, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x687c94 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x42, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x687c94 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x42, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x687c94 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x42, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x687c94 | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x42, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x687ca0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000165, 1) (ram, 0xd88608, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x687ca4 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x687cac | 39 |
| expr_79 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | call | 0x687cb0 | 40 |
| expr_81 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x687cb0 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x10000141, 4), (const, 0x56, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x687cb0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff5c, 4) (unique, 0x10000145, 4), (const, 0x56, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x687cb0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x10000149, 4), (const, 0x56, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x687cb0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x1000014d, 4), (const, 0x56, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x687cb0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x10000151, 4), (const, 0x56, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x687cb0 | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x56, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x687cb8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x10000141, 4), (stack, 0xfffffffffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x687cb8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff5c, 4) (unique, 0x10000145, 4), (stack, 0xfffffffffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x687cb8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x10000149, 4), (stack, 0xfffffffffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x687cb8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x1000014d, 4), (stack, 0xfffffffffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x687cb8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x10000151, 4), (stack, 0xfffffffffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x687cb8 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x687cc0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff68, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | call | 0x687cc4 | 54 |
| expr_109 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x64, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x687cc4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x66, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x687cc4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x66, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x687cc4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x66, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x687cc4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x66, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x687cc4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x66, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x687cc4 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x66, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x687cc4 | 61 |
| expr_123 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000015e, 1), (const, 0x66, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x687cc4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000158, 1) (ram, 0xd88608, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x687cc4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000015e, 1) (unique, 0x10000166, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x687cc4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000166, 1) (unique, 0x10000155, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x687ccc | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x687ccc | 66 |
| expr_133 | ExprNode | None (ram, 0x687ce4, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x687cd0 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x687cd8 | 68 |
| expr_137 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | call | 0x687cdc | 69 |
| expr_139 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x687cdc | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x73, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x687cdc | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x73, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x687cdc | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x73, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x687cdc | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x73, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x687cdc | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x73, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x687cdc | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x73, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x687cdc | 76 |
| expr_153 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x73, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x687ce4 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x687ce4 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x687ce4 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x687ce4 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x687ce4 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x687ce4 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x687ce4 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_168 | StmtNode | call | 0x687cec | 84 |
| expr_169 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x687cec | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x7a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x687cec | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x7a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x687cec | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x7a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x687cec | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x7a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x687cec | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x7a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x687cec | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x7a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x687cec | 91 |
| expr_183 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000015f, 1), (const, 0x7a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x687cec | 92 |
| expr_185 | ExprNode | (unique, 0x10000159, 1) (ram, 0xd88608, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x687cec | 93 |
| expr_187 | ExprNode | (unique, 0x1000015f, 1) (unique, 0x10000158, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x687cf4 | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x687cf4 | 95 |
| expr_191 | ExprNode | None (ram, 0x687d0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x687cf8 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x687d00 | 97 |
| expr_195 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | call | 0x687d04 | 98 |
| expr_197 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x687d04 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x8d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x687d04 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x8d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x687d04 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x8d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x687d04 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x8d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x687d04 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x8d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x687d04 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x8d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x687d04 | 105 |
| expr_211 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x687d0c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x687d0c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x687d0c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x687d0c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x687d0c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x687d0c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x687d0c | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | — | — |
| stmt_226 | StmtNode | call | 0x687d14 | 113 |
| expr_227 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x687d14 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x9a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x687d14 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x9a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x687d14 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x9a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x687d14 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x9a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x687d14 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x9a, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x687d14 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x9a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x687d14 | 120 |
| expr_241 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000160, 1), (const, 0x9a, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x687d14 | 121 |
| expr_243 | ExprNode | (unique, 0x1000015a, 1) (ram, 0xd88608, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x687d14 | 122 |
| expr_245 | ExprNode | (unique, 0x10000160, 1) (unique, 0x10000159, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x687d1c | 123 |
| expr_247 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x687d1c | 124 |
| expr_249 | ExprNode | None (ram, 0x687d34, 1), (unique, 0x31500, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x687d20 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x687d28 | 126 |
| expr_253 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | call | 0x687d2c | 127 |
| expr_255 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x687d2c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xad, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x687d2c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xad, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x687d2c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xad, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x687d2c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xad, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x687d2c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xad, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x687d2c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xad, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x687d2c | 134 |
| expr_269 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xad, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x687d34 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x687d34 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x687d34 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x687d34 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x687d34 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x687d34 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x687d34 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_284 | StmtNode | call | 0x687d3c | 142 |
| expr_285 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x687d3c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xba, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x687d3c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xba, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x687d3c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xba, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x687d3c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xba, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x687d3c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xba, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x687d3c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xba, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x687d3c | 149 |
| expr_299 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000161, 1), (const, 0xba, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x687d3c | 150 |
| expr_301 | ExprNode | (unique, 0x1000015b, 1) (ram, 0xd88608, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x687d3c | 151 |
| expr_303 | ExprNode | (unique, 0x10000161, 1) (unique, 0x1000015a, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x687d44 | 152 |
| expr_305 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | branch | 0x687d44 | 153 |
| expr_307 | ExprNode | None (ram, 0x687d5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x687d48 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x687d50 | 155 |
| expr_311 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | call | 0x687d54 | 156 |
| expr_313 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x687d54 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xcd, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x687d54 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xcd, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x687d54 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xcd, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x687d54 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xcd, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x687d54 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xcd, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x687d54 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x687d54 | 163 |
| expr_327 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcd, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x687d5c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x687d5c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x687d5c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x687d5c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x687d5c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x687d5c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x687d5c | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_342 | StmtNode | call | 0x687d64 | 171 |
| expr_343 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x687d64 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xda, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x687d64 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xda, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x687d64 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xda, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x687d64 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xda, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x687d64 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xda, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x687d64 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xda, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x687d64 | 178 |
| expr_357 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000162, 1), (const, 0xda, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x687d64 | 179 |
| expr_359 | ExprNode | (unique, 0x1000015c, 1) (ram, 0xd88608, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x687d64 | 180 |
| expr_361 | ExprNode | (unique, 0x10000162, 1) (unique, 0x1000015b, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x687d6c | 181 |
| expr_363 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | branch | 0x687d6c | 182 |
| expr_365 | ExprNode | None (ram, 0x687d84, 1), (unique, 0x31500, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x687d70 | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x687d78 | 184 |
| expr_369 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | call | 0x687d7c | 185 |
| expr_371 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x687d7c | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xed, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x687d7c | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xed, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x687d7c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xed, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x687d7c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xed, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x687d7c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xed, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x687d7c | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xed, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x687d7c | 192 |
| expr_385 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xed, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x687d84 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x687d84 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x687d84 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x687d84 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x687d84 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x687d84 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x687d84 | 199 |
| expr_399 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_400 | StmtNode | call | 0x687d8c | 200 |
| expr_401 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x687d8c | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xfa, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x687d8c | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xfa, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x687d8c | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xfa, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x687d8c | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xfa, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x687d8c | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xfa, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x687d8c | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xfa, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x687d8c | 207 |
| expr_415 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000163, 1), (const, 0xfa, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x687d8c | 208 |
| expr_417 | ExprNode | (unique, 0x10000163, 1) (unique, 0x1000015c, 1) | — | — |
| stmt_418 | StmtNode | call | 0x687d94 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x687d94 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xfd, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x687d94 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xfd, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x687d94 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xfd, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x687d94 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xfd, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x687d94 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xfd, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x687d94 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xfd, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x687d94 | 216 |
| expr_433 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfd, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x687da8 | 217 |
| expr_435 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_436 | StmtNode | call | 0x687db4 | 218 |
| expr_437 | ExprNode | None (ram, 0x32d500, 8), (register, 0x4000, 8), (unique, 0x10000138, 8), (uni... | — | — |
| stmt_438 | StmtNode | assignment | 0x687db4 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x11f, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x687db4 | 220 |
| expr_441 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x11f, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x687db8 | 221 |
| expr_443 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_444 | StmtNode | return | 0x687dcc | 222 |
| expr_445 | ExprNode | None (const, 0x0, 8), (unique, 0x10000167, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x687dcc | 223 |
| expr_447 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x687dcc | 224 |
| expr_449 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x687dd0 | 225 |
| expr_451 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x687dd8 | 226 |
| expr_453 | ExprNode | (unique, 0x10000140, 1) (unique, 0x10000155, 1), (const, 0x0, 1) | — | — |
| stmt_454 | StmtNode | branch | 0x687dd8 | 227 |
| expr_455 | ExprNode | None (ram, 0x687ca4, 1), (unique, 0x10000140, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x687dd8 | 228 |
| expr_457 | ExprNode | (unique, 0x10000138, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x687dd8 | 229 |
| expr_459 | ExprNode | (unique, 0x10000141, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xfffffffffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x687dd8 | 230 |
| expr_461 | ExprNode | (unique, 0x10000145, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x687dd8 | 231 |
| expr_463 | ExprNode | (unique, 0x10000149, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xfffffffffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x687dd8 | 232 |
| expr_465 | ExprNode | (unique, 0x1000014d, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xfffffffffff... | — | — |
| stmt_466 | StmtNode | assignment | 0x687dd8 | 233 |
| expr_467 | ExprNode | (unique, 0x10000151, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_468 | StmtNode | assignment | 0x687dd8 | 234 |
| expr_469 | ExprNode | (unique, 0x10000155, 1) (unique, 0x10000164, 1), (unique, 0x10000165, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x687dd8 | 235 |
| expr_471 | ExprNode | (unique, 0x10000164, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x687c44 | (unique, 0x10000157, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000157, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x687c64 | if ((ram, 0xd88608, 1)) goto (ram, 0x687c7c, 1) |  | (ram, 0x687c7c, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x687c68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 3 | 0x687c70 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x687c74 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x687c74 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2b, 4) | inferred |
| 6 | 0x687c74 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x2b, 4) | inferred |
| 7 | 0x687c74 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x2b, 4) | inferred |
| 8 | 0x687c74 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x2b, 4) | inferred |
| 9 | 0x687c74 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | inferred |
| 10 | 0x687c74 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4) | inferred |
| 11 | 0x687c74 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x687c7c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 13 | 0x687c7c | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 14 | 0x687c7c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 15 | 0x687c7c | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 16 | 0x687c7c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 17 | 0x687c7c | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 18 | 0x687c7c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 19 | 0x687c84 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 20 | 0x687c84 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x32, 4) | inferred |
| 21 | 0x687c84 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x32, 4) | inferred |
| 22 | 0x687c84 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x32, 4) | inferred |
| 23 | 0x687c84 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x32, 4) | inferred |
| 24 | 0x687c84 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x32, 4) | inferred |
| 25 | 0x687c84 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x32, 4) | inferred |
| 26 | 0x687c84 | (ram, 0xd88608, 1) = indirect((unique, 0x1000015d, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000015d, 1), (const, 0x32, 4) | inferred |
| 27 | 0x687c84 | (unique, 0x1000015d, 1) = copy((unique, 0x10000157, 1)) | (unique, 0x1000015d, 1) | (unique, 0x10000157, 1) | inferred |
| 28 | 0x687c8c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4) | inferred |
| 29 | 0x687c90 | if ((register, 0x108, 1)) goto (ram, 0x687dd0, 1) |  | (ram, 0x687dd0, 1), (register, 0x108, 1) | inferred |
| 30 | 0x687c94 | (register, 0x4000, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffdc, 4)) | (register, 0x4000, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffdc, 4) | inferred |
| 31 | 0x687c94 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x42, 4) | inferred |
| 32 | 0x687c94 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x42, 4) | inferred |
| 33 | 0x687c94 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x42, 4) | inferred |
| 34 | 0x687c94 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x42, 4) | inferred |
| 35 | 0x687c94 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x42, 4) | inferred |
| 36 | 0x687c94 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x42, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x42, 4) | inferred |
| 37 | 0x687ca0 | (unique, 0x10000165, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000165, 1) | (ram, 0xd88608, 1) | inferred |
| 38 | 0x687ca4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 39 | 0x687cac | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x687cb0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 41 | 0x687cb0 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000141, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000141, 4), (const, 0x56, 4) | inferred |
| 42 | 0x687cb0 | (stack, 0xffffffffffffff5c, 4) = indirect((unique, 0x10000145, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x10000145, 4), (const, 0x56, 4) | inferred |
| 43 | 0x687cb0 | (stack, 0xffffffffffffff60, 4) = indirect((unique, 0x10000149, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x10000149, 4), (const, 0x56, 4) | inferred |
| 44 | 0x687cb0 | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x1000014d, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x1000014d, 4), (const, 0x56, 4) | inferred |
| 45 | 0x687cb0 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x10000151, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x10000151, 4), (const, 0x56, 4) | inferred |
| 46 | 0x687cb0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x56, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x56, 4) | inferred |
| 47 | 0x687cb8 | (stack, 0xffffffffffffff58, 4) = phi((unique, 0x10000141, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000141, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 48 | 0x687cb8 | (stack, 0xffffffffffffff5c, 4) = phi((unique, 0x10000145, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x10000145, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 49 | 0x687cb8 | (stack, 0xffffffffffffff60, 4) = phi((unique, 0x10000149, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x10000149, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 50 | 0x687cb8 | (stack, 0xffffffffffffff64, 4) = phi((unique, 0x1000014d, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x1000014d, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 51 | 0x687cb8 | (stack, 0xffffffffffffffd8, 4) = phi((unique, 0x10000151, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x10000151, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 52 | 0x687cb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 53 | 0x687cc0 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x687cc4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x64, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x64, 4) | inferred |
| 55 | 0x687cc4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x66, 4) | inferred |
| 56 | 0x687cc4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x66, 4) | inferred |
| 57 | 0x687cc4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x66, 4) | inferred |
| 58 | 0x687cc4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x66, 4) | inferred |
| 59 | 0x687cc4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x66, 4) | inferred |
| 60 | 0x687cc4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x66, 4) | inferred |
| 61 | 0x687cc4 | (ram, 0xd88608, 1) = indirect((unique, 0x1000015e, 1), (const, 0x66, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000015e, 1), (const, 0x66, 4) | inferred |
| 62 | 0x687cc4 | (unique, 0x10000158, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000158, 1) | (ram, 0xd88608, 1) | inferred |
| 63 | 0x687cc4 | (unique, 0x1000015e, 1) = copy((unique, 0x10000166, 1)) | (unique, 0x1000015e, 1) | (unique, 0x10000166, 1) | inferred |
| 64 | 0x687cc4 | (unique, 0x10000166, 1) = cast((unique, 0x10000155, 1)) | (unique, 0x10000166, 1) | (unique, 0x10000155, 1) | inferred |
| 65 | 0x687ccc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 66 | 0x687ccc | if ((unique, 0x31500, 1)) goto (ram, 0x687ce4, 1) |  | (ram, 0x687ce4, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x687cd0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 68 | 0x687cd8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 69 | 0x687cdc | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 70 | 0x687cdc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x73, 4) | inferred |
| 71 | 0x687cdc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x73, 4) | inferred |
| 72 | 0x687cdc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x73, 4) | inferred |
| 73 | 0x687cdc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x73, 4) | inferred |
| 74 | 0x687cdc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x73, 4) | inferred |
| 75 | 0x687cdc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x73, 4) | inferred |
| 76 | 0x687cdc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x73, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x73, 4) | inferred |
| 77 | 0x687ce4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 78 | 0x687ce4 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 79 | 0x687ce4 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 80 | 0x687ce4 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 81 | 0x687ce4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 82 | 0x687ce4 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 83 | 0x687ce4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 84 | 0x687cec | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 85 | 0x687cec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x7a, 4) | inferred |
| 86 | 0x687cec | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x7a, 4) | inferred |
| 87 | 0x687cec | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x7a, 4) | inferred |
| 88 | 0x687cec | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x7a, 4) | inferred |
| 89 | 0x687cec | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x7a, 4) | inferred |
| 90 | 0x687cec | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x7a, 4) | inferred |
| 91 | 0x687cec | (ram, 0xd88608, 1) = indirect((unique, 0x1000015f, 1), (const, 0x7a, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000015f, 1), (const, 0x7a, 4) | inferred |
| 92 | 0x687cec | (unique, 0x10000159, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000159, 1) | (ram, 0xd88608, 1) | inferred |
| 93 | 0x687cec | (unique, 0x1000015f, 1) = copy((unique, 0x10000158, 1)) | (unique, 0x1000015f, 1) | (unique, 0x10000158, 1) | inferred |
| 94 | 0x687cf4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 95 | 0x687cf4 | if ((unique, 0x31500, 1)) goto (ram, 0x687d0c, 1) |  | (ram, 0x687d0c, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x687cf8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff64, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | inferred |
| 97 | 0x687d00 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 98 | 0x687d04 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 99 | 0x687d04 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x8d, 4) | inferred |
| 100 | 0x687d04 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x8d, 4) | inferred |
| 101 | 0x687d04 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x8d, 4) | inferred |
| 102 | 0x687d04 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x8d, 4) | inferred |
| 103 | 0x687d04 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x8d, 4) | inferred |
| 104 | 0x687d04 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x8d, 4) | inferred |
| 105 | 0x687d04 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8d, 4) | inferred |
| 106 | 0x687d0c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 107 | 0x687d0c | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 108 | 0x687d0c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 109 | 0x687d0c | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 110 | 0x687d0c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 111 | 0x687d0c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 112 | 0x687d0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff64, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | inferred |
| 113 | 0x687d14 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 114 | 0x687d14 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x9a, 4) | inferred |
| 115 | 0x687d14 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x9a, 4) | inferred |
| 116 | 0x687d14 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x9a, 4) | inferred |
| 117 | 0x687d14 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x9a, 4) | inferred |
| 118 | 0x687d14 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x9a, 4) | inferred |
| 119 | 0x687d14 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x9a, 4) | inferred |
| 120 | 0x687d14 | (ram, 0xd88608, 1) = indirect((unique, 0x10000160, 1), (const, 0x9a, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000160, 1), (const, 0x9a, 4) | inferred |
| 121 | 0x687d14 | (unique, 0x1000015a, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000015a, 1) | (ram, 0xd88608, 1) | inferred |
| 122 | 0x687d14 | (unique, 0x10000160, 1) = copy((unique, 0x10000159, 1)) | (unique, 0x10000160, 1) | (unique, 0x10000159, 1) | inferred |
| 123 | 0x687d1c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 124 | 0x687d1c | if ((unique, 0x31500, 1)) goto (ram, 0x687d34, 1) |  | (ram, 0x687d34, 1), (unique, 0x31500, 1) | inferred |
| 125 | 0x687d20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 126 | 0x687d28 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 127 | 0x687d2c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 128 | 0x687d2c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xad, 4) | inferred |
| 129 | 0x687d2c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xad, 4) | inferred |
| 130 | 0x687d2c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xad, 4) | inferred |
| 131 | 0x687d2c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xad, 4) | inferred |
| 132 | 0x687d2c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xad, 4) | inferred |
| 133 | 0x687d2c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xad, 4) | inferred |
| 134 | 0x687d2c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xad, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xad, 4) | inferred |
| 135 | 0x687d34 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 136 | 0x687d34 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 137 | 0x687d34 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 138 | 0x687d34 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 139 | 0x687d34 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 140 | 0x687d34 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 141 | 0x687d34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 142 | 0x687d3c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 143 | 0x687d3c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xba, 4) | inferred |
| 144 | 0x687d3c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xba, 4) | inferred |
| 145 | 0x687d3c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xba, 4) | inferred |
| 146 | 0x687d3c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xba, 4) | inferred |
| 147 | 0x687d3c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xba, 4) | inferred |
| 148 | 0x687d3c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xba, 4) | inferred |
| 149 | 0x687d3c | (ram, 0xd88608, 1) = indirect((unique, 0x10000161, 1), (const, 0xba, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000161, 1), (const, 0xba, 4) | inferred |
| 150 | 0x687d3c | (unique, 0x1000015b, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000015b, 1) | (ram, 0xd88608, 1) | inferred |
| 151 | 0x687d3c | (unique, 0x10000161, 1) = copy((unique, 0x1000015a, 1)) | (unique, 0x10000161, 1) | (unique, 0x1000015a, 1) | inferred |
| 152 | 0x687d44 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 153 | 0x687d44 | if ((unique, 0x31500, 1)) goto (ram, 0x687d5c, 1) |  | (ram, 0x687d5c, 1), (unique, 0x31500, 1) | inferred |
| 154 | 0x687d48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 155 | 0x687d50 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 156 | 0x687d54 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 157 | 0x687d54 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xcd, 4) | inferred |
| 158 | 0x687d54 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xcd, 4) | inferred |
| 159 | 0x687d54 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xcd, 4) | inferred |
| 160 | 0x687d54 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xcd, 4) | inferred |
| 161 | 0x687d54 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xcd, 4) | inferred |
| 162 | 0x687d54 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4) | inferred |
| 163 | 0x687d54 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcd, 4) | inferred |
| 164 | 0x687d5c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 165 | 0x687d5c | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 166 | 0x687d5c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 167 | 0x687d5c | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 168 | 0x687d5c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 169 | 0x687d5c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 170 | 0x687d5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 171 | 0x687d64 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 172 | 0x687d64 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xda, 4) | inferred |
| 173 | 0x687d64 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xda, 4) | inferred |
| 174 | 0x687d64 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xda, 4) | inferred |
| 175 | 0x687d64 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xda, 4) | inferred |
| 176 | 0x687d64 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xda, 4) | inferred |
| 177 | 0x687d64 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xda, 4) | inferred |
| 178 | 0x687d64 | (ram, 0xd88608, 1) = indirect((unique, 0x10000162, 1), (const, 0xda, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000162, 1), (const, 0xda, 4) | inferred |
| 179 | 0x687d64 | (unique, 0x1000015c, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000015c, 1) | (ram, 0xd88608, 1) | inferred |
| 180 | 0x687d64 | (unique, 0x10000162, 1) = copy((unique, 0x1000015b, 1)) | (unique, 0x10000162, 1) | (unique, 0x1000015b, 1) | inferred |
| 181 | 0x687d6c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 182 | 0x687d6c | if ((unique, 0x31500, 1)) goto (ram, 0x687d84, 1) |  | (ram, 0x687d84, 1), (unique, 0x31500, 1) | inferred |
| 183 | 0x687d70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 184 | 0x687d78 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 185 | 0x687d7c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 186 | 0x687d7c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xed, 4) | inferred |
| 187 | 0x687d7c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xed, 4) | inferred |
| 188 | 0x687d7c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xed, 4) | inferred |
| 189 | 0x687d7c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xed, 4) | inferred |
| 190 | 0x687d7c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xed, 4) | inferred |
| 191 | 0x687d7c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xed, 4) | inferred |
| 192 | 0x687d7c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xed, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xed, 4) | inferred |
| 193 | 0x687d84 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 194 | 0x687d84 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 195 | 0x687d84 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 196 | 0x687d84 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 197 | 0x687d84 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 198 | 0x687d84 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 199 | 0x687d84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 200 | 0x687d8c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 201 | 0x687d8c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xfa, 4) | inferred |
| 202 | 0x687d8c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xfa, 4) | inferred |
| 203 | 0x687d8c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xfa, 4) | inferred |
| 204 | 0x687d8c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xfa, 4) | inferred |
| 205 | 0x687d8c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xfa, 4) | inferred |
| 206 | 0x687d8c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xfa, 4) | inferred |
| 207 | 0x687d8c | (ram, 0xd88608, 1) = indirect((unique, 0x10000163, 1), (const, 0xfa, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000163, 1), (const, 0xfa, 4) | inferred |
| 208 | 0x687d8c | (unique, 0x10000163, 1) = copy((unique, 0x1000015c, 1)) | (unique, 0x10000163, 1) | (unique, 0x1000015c, 1) | inferred |
| 209 | 0x687d94 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 210 | 0x687d94 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xfd, 4) | inferred |
| 211 | 0x687d94 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xfd, 4) | inferred |
| 212 | 0x687d94 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xfd, 4) | inferred |
| 213 | 0x687d94 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xfd, 4) | inferred |
| 214 | 0x687d94 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xfd, 4) | inferred |
| 215 | 0x687d94 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xfd, 4) | inferred |
| 216 | 0x687d94 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfd, 4) | inferred |
| 217 | 0x687da8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 218 | 0x687db4 | (ram, 0x32d500, 8)((register, 0x4000, 8), (unique, 0x10000138, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4)) |  | (ram, 0x32d500, 8), (register, 0x4000, 8), (unique, 0x10000138, 8),... | inferred |
| 219 | 0x687db4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x11f, 4) | inferred |
| 220 | 0x687db4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x11f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x11f, 4) | inferred |
| 221 | 0x687db8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 222 | 0x687dcc | return (unique, 0x10000167, 8) |  | (const, 0x0, 8), (unique, 0x10000167, 8) | inferred |
| 223 | 0x687dcc | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 224 | 0x687dcc | (unique, 0x10000167, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8) | inferred |
| 225 | 0x687dd0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 226 | 0x687dd8 | (unique, 0x10000140, 1) = int_notequal((unique, 0x10000155, 1), (const, 0x0, 1)) | (unique, 0x10000140, 1) | (unique, 0x10000155, 1), (const, 0x0, 1) | inferred |
| 227 | 0x687dd8 | if ((unique, 0x10000140, 1)) goto (ram, 0x687ca4, 1) |  | (ram, 0x687ca4, 1), (unique, 0x10000140, 1) | inferred |
| 228 | 0x687dd8 | (unique, 0x10000138, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (unique, 0x10000138, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 229 | 0x687dd8 | (unique, 0x10000141, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (unique, 0x10000141, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 230 | 0x687dd8 | (unique, 0x10000145, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (unique, 0x10000145, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 231 | 0x687dd8 | (unique, 0x10000149, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (unique, 0x10000149, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 232 | 0x687dd8 | (unique, 0x1000014d, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (unique, 0x1000014d, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 233 | 0x687dd8 | (unique, 0x10000151, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (unique, 0x10000151, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 234 | 0x687dd8 | (unique, 0x10000155, 1) = phi((unique, 0x10000164, 1), (unique, 0x10000165, 1)) | (unique, 0x10000155, 1) | (unique, 0x10000164, 1), (unique, 0x10000165, 1) | inferred |
| 235 | 0x687dd8 | (unique, 0x10000164, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000164, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x687c44\n0x687c64"]
    BB1["Block 1\n0x687c68\n0x687c78"]
    BB2["Block 2\n0x687c7c\n0x687c90"]
    BB3["Block 3\n0x687dd0\n0x687dd8"]
    BB4["Block 4\n0x687c94\n0x687ca0"]
    BB5["Block 5\n0x687dd8\n0x687dd8"]
    BB6["Block 6\n0x687ca4\n0x687cb4"]
    BB7["Block 7\n0x687cb8\n0x687ccc"]
    BB8["Block 8\n0x687cd0\n0x687ce0"]
    BB9["Block 9\n0x687ce4\n0x687cf4"]
    BB10["Block 10\n0x687cf8\n0x687d08"]
    BB11["Block 11\n0x687d0c\n0x687d1c"]
    BB12["Block 12\n0x687d20\n0x687d30"]
    BB13["Block 13\n0x687d34\n0x687d44"]
    BB14["Block 14\n0x687d48\n0x687d58"]
    BB15["Block 15\n0x687d5c\n0x687d6c"]
    BB16["Block 16\n0x687d70\n0x687d80"]
    BB17["Block 17\n0x687d84\n0x687dcc"]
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
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x687c44 | 0x687c64 | 0 | 2 |
| 1 | 0x687c68 | 0x687c78 | 1 | 1 |
| 2 | 0x687c7c | 0x687c90 | 2 | 2 |
| 3 | 0x687dd0 | 0x687dd8 | 1 | 1 |
| 4 | 0x687c94 | 0x687ca0 | 1 | 1 |
| 5 | 0x687dd8 | 0x687dd8 | 2 | 2 |
| 6 | 0x687ca4 | 0x687cb4 | 1 | 1 |
| 7 | 0x687cb8 | 0x687ccc | 2 | 2 |
| 8 | 0x687cd0 | 0x687ce0 | 1 | 1 |
| 9 | 0x687ce4 | 0x687cf4 | 2 | 2 |
| 10 | 0x687cf8 | 0x687d08 | 1 | 1 |
| 11 | 0x687d0c | 0x687d1c | 2 | 2 |
| 12 | 0x687d20 | 0x687d30 | 1 | 1 |
| 13 | 0x687d34 | 0x687d44 | 2 | 2 |
| 14 | 0x687d48 | 0x687d58 | 1 | 1 |
| 15 | 0x687d5c | 0x687d6c | 2 | 2 |
| 16 | 0x687d70 | 0x687d80 | 1 | 1 |
| 17 | 0x687d84 | 0x687dcc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x687c44\n0x687c67"]
    BB1["Block 1\n0x687c68\n0x687c7b"]
    BB2["Block 2\n0x687c7c\n0x687c93"]
    BB3["Block 3\n0x687c94\n0x687ca3"]
    BB4["Block 4\n0x687ca4\n0x687cb7"]
    BB5["Block 5\n0x687cb8\n0x687ccf"]
    BB6["Block 6\n0x687cd0\n0x687ce3"]
    BB7["Block 7\n0x687ce4\n0x687cf7"]
    BB8["Block 8\n0x687cf8\n0x687d0b"]
    BB9["Block 9\n0x687d0c\n0x687d1f"]
    BB10["Block 10\n0x687d20\n0x687d33"]
    BB11["Block 11\n0x687d34\n0x687d47"]
    BB12["Block 12\n0x687d48\n0x687d5b"]
    BB13["Block 13\n0x687d5c\n0x687d6f"]
    BB14["Block 14\n0x687d70\n0x687d83"]
    BB15["Block 15\n0x687d84\n0x687dcf"]
    BB16["Block 16\n0x687dd0\n0x687ddb"]
    BB17["Block 17\n0x687ddc\n0x687ddf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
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
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"CONDITIONAL JUMP"| BB4
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x687c44 | 0x687c67 | 9 |
| 1 | 0x687c68 | 0x687c7b | 5 |
| 2 | 0x687c7c | 0x687c93 | 6 |
| 3 | 0x687c94 | 0x687ca3 | 4 |
| 4 | 0x687ca4 | 0x687cb7 | 5 |
| 5 | 0x687cb8 | 0x687ccf | 6 |
| 6 | 0x687cd0 | 0x687ce3 | 5 |
| 7 | 0x687ce4 | 0x687cf7 | 5 |
| 8 | 0x687cf8 | 0x687d0b | 5 |
| 9 | 0x687d0c | 0x687d1f | 5 |
| 10 | 0x687d20 | 0x687d33 | 5 |
| 11 | 0x687d34 | 0x687d47 | 5 |
| 12 | 0x687d48 | 0x687d5b | 5 |
| 13 | 0x687d5c | 0x687d6f | 5 |
| 14 | 0x687d70 | 0x687d83 | 5 |
| 15 | 0x687d84 | 0x687dcf | 19 |
| 16 | 0x687dd0 | 0x687ddb | 3 |
| 17 | 0x687ddc | 0x687ddf | 1 |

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
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |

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
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d500, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000167 |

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
    CTaskComplexDrivePointRoute_callee["CTaskComplexDrivePointRoute"]
    CreateTask -->|"call"| CTaskComplexDrivePointRoute_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexDrivePointRoute` | `0x3194d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687c74` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687c84` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x687c94` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687cb0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687cc4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687cdc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687cec` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687d04` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687d14` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687d2c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687d3c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687d54` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687d64` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687d7c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687d8c` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x687d94` | No | Yes | operator_new |
| `CTaskComplexDrivePointRoute` | `CTaskComplexDrivePointRoute` | `0x32d500` | `0x687db4` | No | Yes | CTaskComplexDrivePointRoute |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93db18` | — | — | DATA | No | Yes |
| `0x3194dc` | CTaskComplexDrivePointRoute::CreateTask | CTaskComplexDrivePointRoute | COMPUTED_CALL | Yes | Yes |
| `0x87c4a8` | — | — | INDIRECTION | No | Yes |
| `0x8e0650` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexDrivePointRoute`

```mermaid
classDiagram
    class CTaskComplexDrivePointRoute {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        CPointRoute * m_pRoute
        float m_fCruiseSpeed
        int m_iMode
        CreateTask()
        CTaskComplexDrivePointRoute()
        CreateTask()
        CTaskComplexDrivePointRoute()
        virtual ~CTaskComplexDrivePointRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9368b8`
