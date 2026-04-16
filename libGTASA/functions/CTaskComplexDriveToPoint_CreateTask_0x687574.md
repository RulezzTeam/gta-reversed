# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexDriveToPoint::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x687574` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDriveToPoint` |
| **Class** | `CTaskComplexDriveToPoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x687574` .. `0x6876fb` |

## Function Metadata

**Comment:**

TaskCar.h:1726
DWARF DIE: d004e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x687574
 * Qualified namespace: CTaskComplexDriveToPoint
 * Class / struct (namespace): CTaskComplexDriveToPoint
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexDriveToPoint @ 0x31b2a0 | CTaskComplexDriveToPoint
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexDriveToPoint * | CTaskComplexDriveToPoint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexDriveToPoint": ignoring overlapping field "m_vTarget" */
/* TaskCar.h:1726
   DWARF DIE: d004e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexDriveToPoint::CreateTask(void)

{
  bool bVar1;
  CVehicle *pVehicle;
  CTaskComplexDriveToPoint *this;
  int local_44;
  float local_40;
  int local_3c;
  int iStack_38;
  float local_34;
  CVector CStack_30;
  int local_24;
  
                    /* Unresolved local var: int slot@[???]
                       Unresolved local var: CVector m_vTarget@[???]
                       Unresolved local var: float fCruiseSpeed@[???]
                       Unresolved local var: int iMode@[???]
                       Unresolved local var: int m_iDesiredCarModel@[???]
                       Unresolved local var: float fTargetRadius@[???]
                       Unresolved local var: int iDrivingStyle@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: CVehicle * veh@[???] */
  bVar1 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_30,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_24,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_30,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<CVector>(CVector * pData, int32
                       size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_30,0xc);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&iStack_38,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&iStack_38,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_3c,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_3c,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_44,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_44,4);
                    /* Begin: inline CVehicle * GetPoolVehicle(int slot) */
  if (local_24 == -1) {
    pVehicle = (CVehicle *)0x0;
  }
  else {
    pVehicle = CPools::GetVehicle(local_24);
  }
  this = CTask::operator_new(0x50);
  CTaskComplexDriveToPoint(this,pVehicle,&CStack_30,local_34,iStack_38,local_3c,local_40,local_44);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x687574` | **COPY** | `(unique, 0x10000128, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x687590` | **CBRANCH** | `` | `(ram, 0x6875a8, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x687594` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x68759c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x6875a0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x6875a0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6875a0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6875a0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6875a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6875a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6875a0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6875a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6875a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6875a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6875a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6875a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6875a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6875a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6875a8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6875b0` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 20 | `0x6875b0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6875b0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6875b0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6875b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6875b0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6875b0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6875b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000012f, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6875b0` | **COPY** | `(unique, 0x10000129, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 28 | `0x6875b0` | **COPY** | `(unique, 0x1000012f, 1)` | `(unique, 0x10000128, 1)` | Direct copy/assignment of a value |
| 29 | `0x6875b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x6875b8` | **CBRANCH** | `` | `(ram, 0x6875d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6875bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6875c4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x6875c8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 34 | `0x6875c8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6875c8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6875c8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6875c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6875c8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6875c8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6875c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6875d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6875d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6875d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6875d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6875d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6875d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6875d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6875d8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 49 | `0x6875d8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6875d8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6875d8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6875d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6875d8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6875d8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6875d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000130, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6875d8` | **COPY** | `(unique, 0x1000012a, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 57 | `0x6875d8` | **COPY** | `(unique, 0x10000130, 1)` | `(unique, 0x10000129, 1)` | Direct copy/assignment of a value |
| 58 | `0x6875e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 59 | `0x6875e0` | **CBRANCH** | `` | `(ram, 0x6875f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6875e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6875ec` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 62 | `0x6875f0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 63 | `0x6875f0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6875f0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6875f0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6875f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6875f0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6875f0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6875f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6875f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6875f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6875f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6875f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x6875f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6875f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x6875f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x687600` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 78 | `0x687600` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x687600` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x687600` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x687600` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x687600` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x687600` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x687600` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000131, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x687600` | **COPY** | `(unique, 0x1000012b, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 86 | `0x687600` | **COPY** | `(unique, 0x10000131, 1)` | `(unique, 0x1000012a, 1)` | Direct copy/assignment of a value |
| 87 | `0x687608` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 88 | `0x687608` | **CBRANCH** | `` | `(ram, 0x687620, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x68760c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x687614` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 91 | `0x687618` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 92 | `0x687618` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x687618` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x687618` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x687618` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x687618` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x687618` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x687618` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x687620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x687620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x687620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x687620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x687620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x687620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x687620` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x687628` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 107 | `0x687628` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x687628` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x687628` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x687628` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x687628` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x687628` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x687628` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000132, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x687628` | **COPY** | `(unique, 0x1000012c, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 115 | `0x687628` | **COPY** | `(unique, 0x10000132, 1)` | `(unique, 0x1000012b, 1)` | Direct copy/assignment of a value |
| 116 | `0x687630` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 117 | `0x687630` | **CBRANCH** | `` | `(ram, 0x687648, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 118 | `0x687634` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x68763c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 120 | `0x687640` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 121 | `0x687640` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x687640` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x687640` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x687640` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x687640` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x687640` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x687640` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x687648` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x687648` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x687648` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x687648` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x687648` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x687648` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x687648` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x687650` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 136 | `0x687650` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x687650` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x687650` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x687650` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x687650` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x687650` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x687650` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000133, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x687650` | **COPY** | `(unique, 0x1000012d, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 144 | `0x687650` | **COPY** | `(unique, 0x10000133, 1)` | `(unique, 0x1000012c, 1)` | Direct copy/assignment of a value |
| 145 | `0x687658` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 146 | `0x687658` | **CBRANCH** | `` | `(ram, 0x687670, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 147 | `0x68765c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x687664` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 149 | `0x687668` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 150 | `0x687668` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x687668` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x687668` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x687668` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x687668` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x687668` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x687668` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x687670` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x687670` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x687670` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x687670` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x687670` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x687670` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x687670` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x687678` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 165 | `0x687678` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x687678` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x687678` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x687678` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x687678` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x687678` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x687678` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000134, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x687678` | **COPY** | `(unique, 0x1000012e, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 173 | `0x687678` | **COPY** | `(unique, 0x10000134, 1)` | `(unique, 0x1000012d, 1)` | Direct copy/assignment of a value |
| 174 | `0x687680` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 175 | `0x687680` | **CBRANCH** | `` | `(ram, 0x687698, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 176 | `0x687684` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x68768c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 178 | `0x687690` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 179 | `0x687690` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x687690` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x687690` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x687690` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x687690` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x687690` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x687690` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x687698` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x687698` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x687698` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x687698` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x687698` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x687698` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x687698` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6876a0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 194 | `0x6876a0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6876a0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6876a0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6876a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6876a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6876a0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6876a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000135, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6876a0` | **COPY** | `(unique, 0x10000135, 1)` | `(unique, 0x1000012e, 1)` | Direct copy/assignment of a value |
| 202 | `0x6876a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 203 | `0x6876ac` | **CBRANCH** | `` | `(ram, 0x6876bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x6876b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffdc, 4)` | Direct function call |
| 205 | `0x6876b0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6876b0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6876b0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6876b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6876b0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6876b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6876b8` | **BRANCH** | `` | `(ram, 0x6876c0, 1)` | Unconditional jump to target address |
| 212 | `0x6876bc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 213 | `0x6876c0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x6876c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x6876c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x6876c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x6876c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x6876c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x6876c0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x6876c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 221 | `0x6876c4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6876c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6876c4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6876c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6876c4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6876c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6876d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6876e4` | **CALL** | `` | `(ram, 0x31b2a0, 8), (register, 0x4000, 8), (register, 0x4098, 8), (un...` | Direct function call |
| 229 | `0x6876e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6876e8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 231 | `0x6876f8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000136, 8)` | Return from current function |
| 232 | `0x6876f8` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 233 | `0x6876f8` | **CAST** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1236 | 1260 | 24 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1236 | 1260 | 24 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1237 | 1260 | 23 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1237 | 1259 | 22 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1238 | 1259 | 21 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1239 | 1259 | 20 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1239 | 1258 | 19 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1240 | 1258 | 18 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1241 | 1258 | 17 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1241 | 1257 | 16 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1242 | 1257 | 15 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1243 | 1257 | 14 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1243 | 1256 | 13 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1244 | 1256 | 12 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1245 | 1256 | 11 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1245 | 1255 | 10 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1246 | 1255 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1247 | 1255 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1247 | 1254 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1248 | 1254 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1249 | 1254 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1249 | 1253 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1250 | 1253 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1251 | 1253 | 2 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 297 | 1251 | 954 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1261 | 1285 | 24 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1261 | 1285 | 24 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1262 | 1285 | 23 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1262 | 1284 | 22 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1263 | 1284 | 21 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1264 | 1284 | 20 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1264 | 1283 | 19 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1265 | 1283 | 18 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1266 | 1283 | 17 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1266 | 1282 | 16 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1267 | 1282 | 15 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1268 | 1282 | 14 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1268 | 1281 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1269 | 1281 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1270 | 1281 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1270 | 1280 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1271 | 1280 | 9 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1272 | 1280 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1272 | 1279 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1273 | 1279 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1274 | 1279 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 251 | 1274 | 1023 |
| bVar1 | (unique, 0x10000128, 1) | ? | — | 1434 | 1441 | 7 |
| bVar1 | (unique, 0x10000129, 1) | ? | — | 1435 | 1442 | 7 |
| bVar1 | (unique, 0x1000012a, 1) | ? | — | 1436 | 1443 | 7 |
| bVar1 | (unique, 0x1000012b, 1) | ? | — | 1437 | 1444 | 7 |
| bVar1 | (unique, 0x1000012c, 1) | ? | — | 1438 | 1445 | 7 |
| bVar1 | (unique, 0x1000012d, 1) | ? | — | 1439 | 1446 | 7 |
| bVar1 | (unique, 0x1000012e, 1) | ? | — | 1440 | 1447 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1161 | 1185 | 24 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1161 | 1185 | 24 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1162 | 1185 | 23 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1162 | 1184 | 22 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1163 | 1184 | 21 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1164 | 1184 | 20 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1164 | 1183 | 19 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1165 | 1183 | 18 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1166 | 1183 | 17 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1166 | 1182 | 16 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1167 | 1182 | 15 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1168 | 1182 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1168 | 1181 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1169 | 1181 | 12 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1170 | 1181 | 11 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1170 | 1180 | 10 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1171 | 1180 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1172 | 1180 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1172 | 1179 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1173 | 1179 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1174 | 1179 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1174 | 1178 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1175 | 1178 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1176 | 1178 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 297 | 1176 | 879 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1186 | 1210 | 24 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1186 | 1210 | 24 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1187 | 1210 | 23 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1187 | 1209 | 22 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1188 | 1209 | 21 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1189 | 1209 | 20 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1189 | 1208 | 19 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1190 | 1208 | 18 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1191 | 1208 | 17 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1191 | 1207 | 16 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1192 | 1207 | 15 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1193 | 1207 | 14 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1193 | 1206 | 13 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1194 | 1206 | 12 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1195 | 1206 | 11 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1195 | 1205 | 10 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1196 | 1205 | 9 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1197 | 1205 | 8 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1197 | 1204 | 7 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1198 | 1204 | 6 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1199 | 1204 | 5 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1199 | 1203 | 4 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1200 | 1203 | 3 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1201 | 1203 | 2 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 297 | 1201 | 904 |
| pVehicle | (register, 0x4000, 8) | ? | — | 258 | 854 | 596 |
| pVehicle | (register, 0x4098, 8) | ? | — | 297 | 854 | 557 |
| pVehicle | (register, 0x4098, 8) | ? | — | 320 | 854 | 534 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1211 | 1235 | 24 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1211 | 1235 | 24 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1212 | 1235 | 23 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1212 | 1234 | 22 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1213 | 1234 | 21 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1214 | 1234 | 20 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1214 | 1233 | 19 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1215 | 1233 | 18 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1216 | 1233 | 17 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1216 | 1232 | 16 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1217 | 1232 | 15 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1218 | 1232 | 14 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1218 | 1231 | 13 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1219 | 1231 | 12 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1220 | 1231 | 11 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1220 | 1230 | 10 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1221 | 1230 | 9 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1222 | 1230 | 8 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1222 | 1229 | 7 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1223 | 1229 | 6 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1224 | 1229 | 5 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1224 | 1228 | 4 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1225 | 1228 | 3 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1226 | 1228 | 2 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 297 | 1226 | 929 |
| this | (register, 0x4000, 8) | ? | — | 263 | 298 | 35 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1136 | 1160 | 24 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1136 | 1160 | 24 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1137 | 1160 | 23 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1137 | 1159 | 22 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1138 | 1159 | 21 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1139 | 1159 | 20 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1139 | 1158 | 19 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1140 | 1158 | 18 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1141 | 1158 | 17 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1141 | 1157 | 16 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1142 | 1157 | 15 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1143 | 1157 | 14 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1143 | 1156 | 13 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1144 | 1156 | 12 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1145 | 1156 | 11 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1145 | 1155 | 10 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1146 | 1155 | 9 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1147 | 1155 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1147 | 1154 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1148 | 1154 | 6 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1149 | 1154 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1149 | 1153 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1150 | 1153 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1151 | 1153 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 297 | 1151 | 854 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x6875a8 | INDIRECT@0x6875b0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x6875d0 | INDIRECT@0x6875d8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x6875f8 | INDIRECT@0x687600 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x687620 | INDIRECT@0x687628 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x687648 | INDIRECT@0x687650 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x687670 | INDIRECT@0x687678 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x687698 | INDIRECT@0x6876a0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x6876c0 | INDIRECT@0x6876c4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x6875a8 | INDIRECT@0x6875b0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x6875d0 | INDIRECT@0x6875d8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x6875f8 | INDIRECT@0x687600 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x687620 | INDIRECT@0x687628 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x687648 | INDIRECT@0x687650 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x687670 | INDIRECT@0x687678 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x687698 | INDIRECT@0x6876a0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x6875a8 | INDIRECT@0x6875b0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x6875d0 | INDIRECT@0x6875d8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x6875f8 | INDIRECT@0x687600 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x687620 | INDIRECT@0x687628 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x687648 | INDIRECT@0x687650 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x687670 | INDIRECT@0x687678 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x687698 | INDIRECT@0x6876a0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x6876c0 | INDIRECT@0x6876c4 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x6875a8 | INDIRECT@0x6875b0 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x6875d0 | INDIRECT@0x6875d8 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x6875f8 | INDIRECT@0x687600 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x687620 | INDIRECT@0x687628 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x687648 | INDIRECT@0x687650 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x687670 | INDIRECT@0x687678 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x687698 | INDIRECT@0x6876a0 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x6876c0 | INDIRECT@0x6876c4 |
| pVehicle | (register, 0x4098, 8) | 0x6876c0 | CALL@0x6876e4 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | 0x6875a8 | INDIRECT@0x6875b0 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | 0x6875d0 | INDIRECT@0x6875d8 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | 0x6875f8 | INDIRECT@0x687600 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | 0x687620 | INDIRECT@0x687628 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | 0x687648 | INDIRECT@0x687650 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | 0x687670 | INDIRECT@0x687678 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | 0x687698 | INDIRECT@0x6876a0 |
| iStack_38 | (stack, 0xffffffffffffffc8, 4) | 0x6876c0 | INDIRECT@0x6876c4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6875a8 | INDIRECT@0x6875b0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6875d0 | INDIRECT@0x6875d8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6875f8 | INDIRECT@0x687600 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x687620 | INDIRECT@0x687628 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x687648 | INDIRECT@0x687650 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x687670 | INDIRECT@0x687678 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x687698 | INDIRECT@0x6876a0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6876c0 | INDIRECT@0x6876c4 |

### SSA Def-Use Graph

Nodes: 158 | Edges: 359

## Decompiler AST

Nodes: 487 | Edges: 486

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x687574 | — |
| block_1 | BlockNode | B1 | 0x687594 | — |
| block_2 | BlockNode | B2 | 0x6875a8 | — |
| block_3 | BlockNode | B3 | 0x6875bc | — |
| block_4 | BlockNode | B4 | 0x6875d0 | — |
| block_5 | BlockNode | B5 | 0x6875e4 | — |
| block_6 | BlockNode | B6 | 0x6875f8 | — |
| block_7 | BlockNode | B7 | 0x68760c | — |
| block_8 | BlockNode | B8 | 0x687620 | — |
| block_9 | BlockNode | B9 | 0x687634 | — |
| block_10 | BlockNode | B10 | 0x687648 | — |
| block_11 | BlockNode | B11 | 0x68765c | — |
| block_12 | BlockNode | B12 | 0x687670 | — |
| block_13 | BlockNode | B13 | 0x687684 | — |
| block_14 | BlockNode | B14 | 0x687698 | — |
| block_15 | BlockNode | B15 | 0x6876bc | — |
| block_16 | BlockNode | B16 | 0x6876b0 | — |
| block_17 | BlockNode | B17 | 0x6876c0 | — |
| stmt_0 | StmtNode | assignment | 0x687574 | 0 |
| expr_1 | ExprNode | (unique, 0x10000128, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x687590 | 1 |
| expr_3 | ExprNode | None (ram, 0x6875a8, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x687594 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68759c | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6875a0 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6875a0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6875a0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6875a0 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6875a0 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6875a0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x29, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6875a0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6875a0 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6875a8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x6875a8 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x6875a8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x6875a8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x6875a8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x6875a8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x6875a8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6875b0 | 19 |
| expr_39 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6875b0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x30, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6875b0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x30, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6875b0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x30, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6875b0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x30, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6875b0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x30, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6875b0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x30, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6875b0 | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000012f, 1), (const, 0x30, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6875b0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000129, 1) (ram, 0xd88608, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6875b0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000012f, 1) (unique, 0x10000128, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6875b8 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x6875b8 | 30 |
| expr_61 | ExprNode | None (ram, 0x6875d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6875bc | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6875c4 | 32 |
| expr_65 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | call | 0x6875c8 | 33 |
| expr_67 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6875c8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x43, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6875c8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x43, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6875c8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x43, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6875c8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x43, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6875c8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x43, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6875c8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x43, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6875c8 | 40 |
| expr_81 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x43, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6875d0 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x6875d0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x6875d0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x6875d0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x6875d0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x6875d0 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x6875d0 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_96 | StmtNode | call | 0x6875d8 | 48 |
| expr_97 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6875d8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x52, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6875d8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x52, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6875d8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x52, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6875d8 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x52, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6875d8 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x52, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6875d8 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x52, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6875d8 | 55 |
| expr_111 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000130, 1), (const, 0x52, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6875d8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000012a, 1) (ram, 0xd88608, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6875d8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000130, 1) (unique, 0x10000129, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6875e0 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x6875e0 | 59 |
| expr_119 | ExprNode | None (ram, 0x6875f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6875e4 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6875ec | 61 |
| expr_123 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | call | 0x6875f0 | 62 |
| expr_125 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6875f0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x65, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6875f0 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x65, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6875f0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x65, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6875f0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x65, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6875f0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x65, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6875f0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x65, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6875f0 | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x65, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6875f8 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x6875f8 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x6875f8 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x6875f8 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x6875f8 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x6875f8 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x6875f8 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_154 | StmtNode | call | 0x687600 | 77 |
| expr_155 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x687600 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x72, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x687600 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x72, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x687600 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x72, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x687600 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x72, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x687600 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x72, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x687600 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x72, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x687600 | 84 |
| expr_169 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000131, 1), (const, 0x72, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x687600 | 85 |
| expr_171 | ExprNode | (unique, 0x1000012b, 1) (ram, 0xd88608, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x687600 | 86 |
| expr_173 | ExprNode | (unique, 0x10000131, 1) (unique, 0x1000012a, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x687608 | 87 |
| expr_175 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x687608 | 88 |
| expr_177 | ExprNode | None (ram, 0x687620, 1), (unique, 0x31500, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x68760c | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x687614 | 90 |
| expr_181 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | call | 0x687618 | 91 |
| expr_183 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x687618 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x85, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x687618 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x85, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x687618 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x85, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x687618 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x85, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x687618 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x85, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x687618 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x85, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x687618 | 98 |
| expr_197 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x85, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x687620 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x687620 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x687620 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x687620 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x687620 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x687620 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x687620 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_212 | StmtNode | call | 0x687628 | 106 |
| expr_213 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x687628 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x92, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x687628 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x92, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x687628 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x92, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x687628 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x92, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x687628 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x92, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x687628 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x92, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x687628 | 113 |
| expr_227 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000132, 1), (const, 0x92, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x687628 | 114 |
| expr_229 | ExprNode | (unique, 0x1000012c, 1) (ram, 0xd88608, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x687628 | 115 |
| expr_231 | ExprNode | (unique, 0x10000132, 1) (unique, 0x1000012b, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x687630 | 116 |
| expr_233 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x687630 | 117 |
| expr_235 | ExprNode | None (ram, 0x687648, 1), (unique, 0x31500, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x687634 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x68763c | 119 |
| expr_239 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | call | 0x687640 | 120 |
| expr_241 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x687640 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x687640 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xa5, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x687640 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xa5, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x687640 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa5, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x687640 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xa5, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x687640 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xa5, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x687640 | 127 |
| expr_255 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa5, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x687648 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x687648 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x687648 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x687648 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x687648 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x687648 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x687648 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_270 | StmtNode | call | 0x687650 | 135 |
| expr_271 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x687650 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x687650 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xb2, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x687650 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xb2, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x687650 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb2, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x687650 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xb2, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x687650 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xb2, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x687650 | 142 |
| expr_285 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000133, 1), (const, 0xb2, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x687650 | 143 |
| expr_287 | ExprNode | (unique, 0x1000012d, 1) (ram, 0xd88608, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x687650 | 144 |
| expr_289 | ExprNode | (unique, 0x10000133, 1) (unique, 0x1000012c, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x687658 | 145 |
| expr_291 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x687658 | 146 |
| expr_293 | ExprNode | None (ram, 0x687670, 1), (unique, 0x31500, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x68765c | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x687664 | 148 |
| expr_297 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | call | 0x687668 | 149 |
| expr_299 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x687668 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xc5, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x687668 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xc5, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x687668 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xc5, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x687668 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x687668 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xc5, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x687668 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xc5, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x687668 | 156 |
| expr_313 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc5, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x687670 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x687670 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x687670 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x687670 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x687670 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x687670 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x687670 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_328 | StmtNode | call | 0x687678 | 164 |
| expr_329 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x687678 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xd2, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x687678 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xd2, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x687678 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xd2, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x687678 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd2, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x687678 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xd2, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x687678 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xd2, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x687678 | 171 |
| expr_343 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000134, 1), (const, 0xd2, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x687678 | 172 |
| expr_345 | ExprNode | (unique, 0x1000012e, 1) (ram, 0xd88608, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x687678 | 173 |
| expr_347 | ExprNode | (unique, 0x10000134, 1) (unique, 0x1000012d, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x687680 | 174 |
| expr_349 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | branch | 0x687680 | 175 |
| expr_351 | ExprNode | None (ram, 0x687698, 1), (unique, 0x31500, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x687684 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x68768c | 177 |
| expr_355 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_356 | StmtNode | call | 0x687690 | 178 |
| expr_357 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x687690 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xe5, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x687690 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xe5, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x687690 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xe5, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x687690 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xe5, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x687690 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xe5, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x687690 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xe5, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x687690 | 185 |
| expr_371 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe5, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x687698 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x687698 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x687698 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x687698 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x687698 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x687698 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x687698 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_386 | StmtNode | call | 0x6876a0 | 193 |
| expr_387 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6876a0 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xf2, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6876a0 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xf2, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6876a0 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xf2, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6876a0 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6876a0 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xf2, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6876a0 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xf2, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6876a0 | 200 |
| expr_401 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000135, 1), (const, 0xf2, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6876a0 | 201 |
| expr_403 | ExprNode | (unique, 0x10000135, 1) (unique, 0x1000012e, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x6876a8 | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x6876ac | 203 |
| expr_407 | ExprNode | None (ram, 0x6876bc, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | call | 0x6876b0 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6876b0 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x102, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6876b0 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x102, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6876b0 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x102, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6876b0 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x102, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6876b0 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x102, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6876b0 | 210 |
| expr_421 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x102, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x6876b8 | 211 |
| expr_423 | ExprNode | None (ram, 0x6876c0, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x6876bc | 212 |
| expr_425 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6876c0 | 213 |
| expr_427 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6876c0 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x6876c0 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x6876c0 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x6876c0 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x6876c0 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x6876c0 | 219 |
| expr_439 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_440 | StmtNode | call | 0x6876c4 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6876c4 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x107, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6876c4 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x107, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6876c4 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x107, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6876c4 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x107, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6876c4 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x107, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6876c4 | 226 |
| expr_453 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x107, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6876d8 | 227 |
| expr_455 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_456 | StmtNode | call | 0x6876e4 | 228 |
| expr_457 | ExprNode | None (ram, 0x31b2a0, 8), (register, 0x4000, 8), (register, 0x4098, 8), (uniqu... | — | — |
| stmt_458 | StmtNode | assignment | 0x6876e4 | 229 |
| expr_459 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x129, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6876e8 | 230 |
| expr_461 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_462 | StmtNode | return | 0x6876f8 | 231 |
| expr_463 | ExprNode | None (const, 0x0, 8), (unique, 0x10000136, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x6876f8 | 232 |
| expr_465 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x6876f8 | 233 |
| expr_467 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x687574 | (unique, 0x10000128, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000128, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x687590 | if ((ram, 0xd88608, 1)) goto (ram, 0x6875a8, 1) |  | (ram, 0x6875a8, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x687594 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 3 | 0x68759c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x6875a0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x6875a0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x29, 4) | inferred |
| 6 | 0x6875a0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x29, 4) | inferred |
| 7 | 0x6875a0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x29, 4) | inferred |
| 8 | 0x6875a0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x29, 4) | inferred |
| 9 | 0x6875a0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x29, 4) | inferred |
| 10 | 0x6875a0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | inferred |
| 11 | 0x6875a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 12 | 0x6875a8 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 13 | 0x6875a8 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 14 | 0x6875a8 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 15 | 0x6875a8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 16 | 0x6875a8 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 17 | 0x6875a8 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 18 | 0x6875a8 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 19 | 0x6875b0 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 20 | 0x6875b0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x30, 4) | inferred |
| 21 | 0x6875b0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x30, 4) | inferred |
| 22 | 0x6875b0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x30, 4) | inferred |
| 23 | 0x6875b0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x30, 4) | inferred |
| 24 | 0x6875b0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x30, 4) | inferred |
| 25 | 0x6875b0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x30, 4) | inferred |
| 26 | 0x6875b0 | (ram, 0xd88608, 1) = indirect((unique, 0x1000012f, 1), (const, 0x30, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000012f, 1), (const, 0x30, 4) | inferred |
| 27 | 0x6875b0 | (unique, 0x10000129, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000129, 1) | (ram, 0xd88608, 1) | inferred |
| 28 | 0x6875b0 | (unique, 0x1000012f, 1) = copy((unique, 0x10000128, 1)) | (unique, 0x1000012f, 1) | (unique, 0x10000128, 1) | inferred |
| 29 | 0x6875b8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 30 | 0x6875b8 | if ((unique, 0x31500, 1)) goto (ram, 0x6875d0, 1) |  | (ram, 0x6875d0, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x6875bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 32 | 0x6875c4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x6875c8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 34 | 0x6875c8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x43, 4) | inferred |
| 35 | 0x6875c8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x43, 4) | inferred |
| 36 | 0x6875c8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x43, 4) | inferred |
| 37 | 0x6875c8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x43, 4) | inferred |
| 38 | 0x6875c8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x43, 4) | inferred |
| 39 | 0x6875c8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x43, 4) | inferred |
| 40 | 0x6875c8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x43, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x43, 4) | inferred |
| 41 | 0x6875d0 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 42 | 0x6875d0 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 43 | 0x6875d0 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 44 | 0x6875d0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 45 | 0x6875d0 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 46 | 0x6875d0 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 47 | 0x6875d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 48 | 0x6875d8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 49 | 0x6875d8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x52, 4) | inferred |
| 50 | 0x6875d8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x52, 4) | inferred |
| 51 | 0x6875d8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x52, 4) | inferred |
| 52 | 0x6875d8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x52, 4) | inferred |
| 53 | 0x6875d8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x52, 4) | inferred |
| 54 | 0x6875d8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x52, 4) | inferred |
| 55 | 0x6875d8 | (ram, 0xd88608, 1) = indirect((unique, 0x10000130, 1), (const, 0x52, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000130, 1), (const, 0x52, 4) | inferred |
| 56 | 0x6875d8 | (unique, 0x1000012a, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000012a, 1) | (ram, 0xd88608, 1) | inferred |
| 57 | 0x6875d8 | (unique, 0x10000130, 1) = copy((unique, 0x10000129, 1)) | (unique, 0x10000130, 1) | (unique, 0x10000129, 1) | inferred |
| 58 | 0x6875e0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 59 | 0x6875e0 | if ((unique, 0x31500, 1)) goto (ram, 0x6875f8, 1) |  | (ram, 0x6875f8, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x6875e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 61 | 0x6875ec | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 62 | 0x6875f0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 63 | 0x6875f0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x65, 4) | inferred |
| 64 | 0x6875f0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x65, 4) | inferred |
| 65 | 0x6875f0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x65, 4) | inferred |
| 66 | 0x6875f0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x65, 4) | inferred |
| 67 | 0x6875f0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x65, 4) | inferred |
| 68 | 0x6875f0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x65, 4) | inferred |
| 69 | 0x6875f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x65, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x65, 4) | inferred |
| 70 | 0x6875f8 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 71 | 0x6875f8 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 72 | 0x6875f8 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 73 | 0x6875f8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 74 | 0x6875f8 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 75 | 0x6875f8 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 76 | 0x6875f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 77 | 0x687600 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 78 | 0x687600 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x72, 4) | inferred |
| 79 | 0x687600 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x72, 4) | inferred |
| 80 | 0x687600 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x72, 4) | inferred |
| 81 | 0x687600 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x72, 4) | inferred |
| 82 | 0x687600 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x72, 4) | inferred |
| 83 | 0x687600 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x72, 4) | inferred |
| 84 | 0x687600 | (ram, 0xd88608, 1) = indirect((unique, 0x10000131, 1), (const, 0x72, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000131, 1), (const, 0x72, 4) | inferred |
| 85 | 0x687600 | (unique, 0x1000012b, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000012b, 1) | (ram, 0xd88608, 1) | inferred |
| 86 | 0x687600 | (unique, 0x10000131, 1) = copy((unique, 0x1000012a, 1)) | (unique, 0x10000131, 1) | (unique, 0x1000012a, 1) | inferred |
| 87 | 0x687608 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 88 | 0x687608 | if ((unique, 0x31500, 1)) goto (ram, 0x687620, 1) |  | (ram, 0x687620, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x68760c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 90 | 0x687614 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 91 | 0x687618 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 92 | 0x687618 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x85, 4) | inferred |
| 93 | 0x687618 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x85, 4) | inferred |
| 94 | 0x687618 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x85, 4) | inferred |
| 95 | 0x687618 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x85, 4) | inferred |
| 96 | 0x687618 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x85, 4) | inferred |
| 97 | 0x687618 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x85, 4) | inferred |
| 98 | 0x687618 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x85, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x85, 4) | inferred |
| 99 | 0x687620 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 100 | 0x687620 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 101 | 0x687620 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 102 | 0x687620 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 103 | 0x687620 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 104 | 0x687620 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 105 | 0x687620 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 106 | 0x687628 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 107 | 0x687628 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x92, 4) | inferred |
| 108 | 0x687628 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x92, 4) | inferred |
| 109 | 0x687628 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x92, 4) | inferred |
| 110 | 0x687628 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x92, 4) | inferred |
| 111 | 0x687628 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x92, 4) | inferred |
| 112 | 0x687628 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x92, 4) | inferred |
| 113 | 0x687628 | (ram, 0xd88608, 1) = indirect((unique, 0x10000132, 1), (const, 0x92, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000132, 1), (const, 0x92, 4) | inferred |
| 114 | 0x687628 | (unique, 0x1000012c, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000012c, 1) | (ram, 0xd88608, 1) | inferred |
| 115 | 0x687628 | (unique, 0x10000132, 1) = copy((unique, 0x1000012b, 1)) | (unique, 0x10000132, 1) | (unique, 0x1000012b, 1) | inferred |
| 116 | 0x687630 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 117 | 0x687630 | if ((unique, 0x31500, 1)) goto (ram, 0x687648, 1) |  | (ram, 0x687648, 1), (unique, 0x31500, 1) | inferred |
| 118 | 0x687634 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 119 | 0x68763c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 120 | 0x687640 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 121 | 0x687640 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4) | inferred |
| 122 | 0x687640 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xa5, 4) | inferred |
| 123 | 0x687640 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xa5, 4) | inferred |
| 124 | 0x687640 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa5, 4) | inferred |
| 125 | 0x687640 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xa5, 4) | inferred |
| 126 | 0x687640 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xa5, 4) | inferred |
| 127 | 0x687640 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa5, 4) | inferred |
| 128 | 0x687648 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 129 | 0x687648 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 130 | 0x687648 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 131 | 0x687648 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 132 | 0x687648 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 133 | 0x687648 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 134 | 0x687648 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 135 | 0x687650 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 136 | 0x687650 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4) | inferred |
| 137 | 0x687650 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xb2, 4) | inferred |
| 138 | 0x687650 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xb2, 4) | inferred |
| 139 | 0x687650 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb2, 4) | inferred |
| 140 | 0x687650 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xb2, 4) | inferred |
| 141 | 0x687650 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xb2, 4) | inferred |
| 142 | 0x687650 | (ram, 0xd88608, 1) = indirect((unique, 0x10000133, 1), (const, 0xb2, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000133, 1), (const, 0xb2, 4) | inferred |
| 143 | 0x687650 | (unique, 0x1000012d, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000012d, 1) | (ram, 0xd88608, 1) | inferred |
| 144 | 0x687650 | (unique, 0x10000133, 1) = copy((unique, 0x1000012c, 1)) | (unique, 0x10000133, 1) | (unique, 0x1000012c, 1) | inferred |
| 145 | 0x687658 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 146 | 0x687658 | if ((unique, 0x31500, 1)) goto (ram, 0x687670, 1) |  | (ram, 0x687670, 1), (unique, 0x31500, 1) | inferred |
| 147 | 0x68765c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 148 | 0x687664 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 149 | 0x687668 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 150 | 0x687668 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xc5, 4) | inferred |
| 151 | 0x687668 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xc5, 4) | inferred |
| 152 | 0x687668 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xc5, 4) | inferred |
| 153 | 0x687668 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4) | inferred |
| 154 | 0x687668 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xc5, 4) | inferred |
| 155 | 0x687668 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xc5, 4) | inferred |
| 156 | 0x687668 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc5, 4) | inferred |
| 157 | 0x687670 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 158 | 0x687670 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 159 | 0x687670 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 160 | 0x687670 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 161 | 0x687670 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 162 | 0x687670 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 163 | 0x687670 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 164 | 0x687678 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 165 | 0x687678 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xd2, 4) | inferred |
| 166 | 0x687678 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xd2, 4) | inferred |
| 167 | 0x687678 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xd2, 4) | inferred |
| 168 | 0x687678 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd2, 4) | inferred |
| 169 | 0x687678 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xd2, 4) | inferred |
| 170 | 0x687678 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xd2, 4) | inferred |
| 171 | 0x687678 | (ram, 0xd88608, 1) = indirect((unique, 0x10000134, 1), (const, 0xd2, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000134, 1), (const, 0xd2, 4) | inferred |
| 172 | 0x687678 | (unique, 0x1000012e, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000012e, 1) | (ram, 0xd88608, 1) | inferred |
| 173 | 0x687678 | (unique, 0x10000134, 1) = copy((unique, 0x1000012d, 1)) | (unique, 0x10000134, 1) | (unique, 0x1000012d, 1) | inferred |
| 174 | 0x687680 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 175 | 0x687680 | if ((unique, 0x31500, 1)) goto (ram, 0x687698, 1) |  | (ram, 0x687698, 1), (unique, 0x31500, 1) | inferred |
| 176 | 0x687684 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 177 | 0x68768c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 178 | 0x687690 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 179 | 0x687690 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xe5, 4) | inferred |
| 180 | 0x687690 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xe5, 4) | inferred |
| 181 | 0x687690 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xe5, 4) | inferred |
| 182 | 0x687690 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xe5, 4) | inferred |
| 183 | 0x687690 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xe5, 4) | inferred |
| 184 | 0x687690 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xe5, 4) | inferred |
| 185 | 0x687690 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe5, 4) | inferred |
| 186 | 0x687698 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 187 | 0x687698 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 188 | 0x687698 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 189 | 0x687698 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 190 | 0x687698 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 191 | 0x687698 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 192 | 0x687698 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 193 | 0x6876a0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 194 | 0x6876a0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xf2, 4) | inferred |
| 195 | 0x6876a0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xf2, 4) | inferred |
| 196 | 0x6876a0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xf2, 4) | inferred |
| 197 | 0x6876a0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4) | inferred |
| 198 | 0x6876a0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xf2, 4) | inferred |
| 199 | 0x6876a0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xf2, 4) | inferred |
| 200 | 0x6876a0 | (ram, 0xd88608, 1) = indirect((unique, 0x10000135, 1), (const, 0xf2, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000135, 1), (const, 0xf2, 4) | inferred |
| 201 | 0x6876a0 | (unique, 0x10000135, 1) = copy((unique, 0x1000012e, 1)) | (unique, 0x10000135, 1) | (unique, 0x1000012e, 1) | inferred |
| 202 | 0x6876a8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4) | inferred |
| 203 | 0x6876ac | if ((register, 0x108, 1)) goto (ram, 0x6876bc, 1) |  | (ram, 0x6876bc, 1), (register, 0x108, 1) | inferred |
| 204 | 0x6876b0 | (register, 0x4000, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffdc, 4)) | (register, 0x4000, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffdc, 4) | inferred |
| 205 | 0x6876b0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x102, 4) | inferred |
| 206 | 0x6876b0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x102, 4) | inferred |
| 207 | 0x6876b0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x102, 4) | inferred |
| 208 | 0x6876b0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x102, 4) | inferred |
| 209 | 0x6876b0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x102, 4) | inferred |
| 210 | 0x6876b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x102, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x102, 4) | inferred |
| 211 | 0x6876b8 | branch((ram, 0x6876c0, 1)) |  | (ram, 0x6876c0, 1) | inferred |
| 212 | 0x6876bc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 213 | 0x6876c0 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 214 | 0x6876c0 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 215 | 0x6876c0 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 216 | 0x6876c0 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 217 | 0x6876c0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 218 | 0x6876c0 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 219 | 0x6876c0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 220 | 0x6876c4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 221 | 0x6876c4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x107, 4) | inferred |
| 222 | 0x6876c4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x107, 4) | inferred |
| 223 | 0x6876c4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x107, 4) | inferred |
| 224 | 0x6876c4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x107, 4) | inferred |
| 225 | 0x6876c4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x107, 4) | inferred |
| 226 | 0x6876c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x107, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x107, 4) | inferred |
| 227 | 0x6876d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 228 | 0x6876e4 | (ram, 0x31b2a0, 8)((register, 0x4000, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffbc, 4)) |  | (ram, 0x31b2a0, 8), (register, 0x4000, 8), (register, 0x4098, 8), (... | inferred |
| 229 | 0x6876e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x129, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x129, 4) | inferred |
| 230 | 0x6876e8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 231 | 0x6876f8 | return (unique, 0x10000136, 8) |  | (const, 0x0, 8), (unique, 0x10000136, 8) | inferred |
| 232 | 0x6876f8 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 233 | 0x6876f8 | (unique, 0x10000136, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x687574\n0x687590"]
    BB1["Block 1\n0x687594\n0x6875a4"]
    BB2["Block 2\n0x6875a8\n0x6875b8"]
    BB3["Block 3\n0x6875bc\n0x6875cc"]
    BB4["Block 4\n0x6875d0\n0x6875e0"]
    BB5["Block 5\n0x6875e4\n0x6875f4"]
    BB6["Block 6\n0x6875f8\n0x687608"]
    BB7["Block 7\n0x68760c\n0x68761c"]
    BB8["Block 8\n0x687620\n0x687630"]
    BB9["Block 9\n0x687634\n0x687644"]
    BB10["Block 10\n0x687648\n0x687658"]
    BB11["Block 11\n0x68765c\n0x68766c"]
    BB12["Block 12\n0x687670\n0x687680"]
    BB13["Block 13\n0x687684\n0x687694"]
    BB14["Block 14\n0x687698\n0x6876ac"]
    BB15["Block 15\n0x6876bc\n0x6876bc"]
    BB16["Block 16\n0x6876b0\n0x6876b8"]
    BB17["Block 17\n0x6876c0\n0x6876f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x687574 | 0x687590 | 0 | 2 |
| 1 | 0x687594 | 0x6875a4 | 1 | 1 |
| 2 | 0x6875a8 | 0x6875b8 | 2 | 2 |
| 3 | 0x6875bc | 0x6875cc | 1 | 1 |
| 4 | 0x6875d0 | 0x6875e0 | 2 | 2 |
| 5 | 0x6875e4 | 0x6875f4 | 1 | 1 |
| 6 | 0x6875f8 | 0x687608 | 2 | 2 |
| 7 | 0x68760c | 0x68761c | 1 | 1 |
| 8 | 0x687620 | 0x687630 | 2 | 2 |
| 9 | 0x687634 | 0x687644 | 1 | 1 |
| 10 | 0x687648 | 0x687658 | 2 | 2 |
| 11 | 0x68765c | 0x68766c | 1 | 1 |
| 12 | 0x687670 | 0x687680 | 2 | 2 |
| 13 | 0x687684 | 0x687694 | 1 | 1 |
| 14 | 0x687698 | 0x6876ac | 2 | 2 |
| 15 | 0x6876bc | 0x6876bc | 1 | 1 |
| 16 | 0x6876b0 | 0x6876b8 | 1 | 1 |
| 17 | 0x6876c0 | 0x6876f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x687574\n0x687593"]
    BB1["Block 1\n0x687594\n0x6875a7"]
    BB2["Block 2\n0x6875a8\n0x6875bb"]
    BB3["Block 3\n0x6875bc\n0x6875cf"]
    BB4["Block 4\n0x6875d0\n0x6875e3"]
    BB5["Block 5\n0x6875e4\n0x6875f7"]
    BB6["Block 6\n0x6875f8\n0x68760b"]
    BB7["Block 7\n0x68760c\n0x68761f"]
    BB8["Block 8\n0x687620\n0x687633"]
    BB9["Block 9\n0x687634\n0x687647"]
    BB10["Block 10\n0x687648\n0x68765b"]
    BB11["Block 11\n0x68765c\n0x68766f"]
    BB12["Block 12\n0x687670\n0x687683"]
    BB13["Block 13\n0x687684\n0x687697"]
    BB14["Block 14\n0x687698\n0x6876af"]
    BB15["Block 15\n0x6876b0\n0x6876bb"]
    BB16["Block 16\n0x6876bc\n0x6876bf"]
    BB17["Block 17\n0x6876c0\n0x6876fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x687574 | 0x687593 | 8 |
| 1 | 0x687594 | 0x6875a7 | 5 |
| 2 | 0x6875a8 | 0x6875bb | 5 |
| 3 | 0x6875bc | 0x6875cf | 5 |
| 4 | 0x6875d0 | 0x6875e3 | 5 |
| 5 | 0x6875e4 | 0x6875f7 | 5 |
| 6 | 0x6875f8 | 0x68760b | 5 |
| 7 | 0x68760c | 0x68761f | 5 |
| 8 | 0x687620 | 0x687633 | 5 |
| 9 | 0x687634 | 0x687647 | 5 |
| 10 | 0x687648 | 0x68765b | 5 |
| 11 | 0x68765c | 0x68766f | 5 |
| 12 | 0x687670 | 0x687683 | 5 |
| 13 | 0x687684 | 0x687697 | 5 |
| 14 | 0x687698 | 0x6876af | 6 |
| 15 | 0x6876b0 | 0x6876bb | 3 |
| 16 | 0x6876bc | 0x6876bf | 1 |
| 17 | 0x6876c0 | 0x6876fb | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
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
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31fc40, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31b2a0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000136 |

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
    GetVehicle_callee["GetVehicle"]
    CreateTask -->|"call"| GetVehicle_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexDriveToPoint_callee["CTaskComplexDriveToPoint"]
    CreateTask -->|"call"| CTaskComplexDriveToPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexDriveToPoint` | `0x31c410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6875a0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6875b0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6875c8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6875d8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6875f0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687600` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687618` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687628` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687640` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687650` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687668` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687678` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687690` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6876a0` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x6876b0` | No | Yes | GetVehicle |
| `operator_new` | `CTask` | `0x32c460` | `0x6876c4` | No | Yes | operator_new |
| `CTaskComplexDriveToPoint` | `CTaskComplexDriveToPoint` | `0x31b2a0` | `0x6876e4` | No | Yes | CTaskComplexDriveToPoint |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f2b8` | — | — | DATA | No | Yes |
| `0x31c41c` | CTaskComplexDriveToPoint::CreateTask | CTaskComplexDriveToPoint | COMPUTED_CALL | Yes | Yes |
| `0x87c470` | — | — | INDIRECTION | No | Yes |
| `0x8e0560` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexDriveToPoint`

```mermaid
classDiagram
    class CTaskComplexDriveToPoint {
        CTaskComplexCarDrive super_CTaskComplexCarDrive
        CVector m_vTarget
        int m_iMode
        float m_fTargetRadius
        bool m_bAchievedTarget
        CTaskComplexDriveToPoint()
        CreateTask()
        CreateTask()
        CTaskComplexDriveToPoint()
        virtual ~CTaskComplexDriveToPoint()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936828`
