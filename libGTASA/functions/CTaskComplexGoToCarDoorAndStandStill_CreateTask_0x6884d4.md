# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexGoToCarDoorAndStandStill::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6884d4` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToCarDoorAndStandStill` |
| **Class** | `CTaskComplexGoToCarDoorAndStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x6884d4` .. `0x68867b` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:82
DWARF DIE: d0259f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6884d4
 * Qualified namespace: CTaskComplexGoToCarDoorAndStandStill
 * Class / struct (namespace): CTaskComplexGoToCarDoorAndStandStill
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexGoToCarDoorAndStandStill @ 0x328420 | CTaskComplexGoToCarDoorAndStandStill
 * TYPE: CTaskComplexGoToCarDoorAndStandStill * | CTaskComplexGoToCarDoorAndStandStill
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: bool[4] | bool[4
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: char | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:82
   DWARF DIE: d0259f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexGoToCarDoorAndStandStill::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CVehicle *pTargetVehicle;
  CTaskComplexGoToCarDoorAndStandStill *this;
  int local_44;
  float local_40;
  float fStack_3c;
  int local_38;
  bool local_34 [4];
  int local_28;
  int local_24;
  
                    /* Unresolved local var: int cslot@[???]
                       Unresolved local var: int m_iMoveState@[???]
                       Unresolved local var: int m_iTargetSeat@[???]
                       Unresolved local var: float m_fTargetRadius@[???]
                       Unresolved local var: float m_fSlowDownDistance@[???]
                       Unresolved local var: int m_iMaxSeekTime@[???]
                       Unresolved local var: CVehicle * m_pTargetVehicle@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: bool m_bIsDriver@[???] */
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
    pTargetVehicle = (CVehicle *)0x0;
    cVar1 = UseDataFence;
  }
  else {
    pTargetVehicle = CPools::GetVehicle(local_24);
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
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<bool>(bool * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_34,1);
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
    CGenericGameStorage::_LoadDataFromWorkBuffer(&fStack_3c,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&fStack_3c,4);
  bVar2 = UseDataFence;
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
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,4);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_44,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_44,4);
  this = CTask::operator_new(0x68);
  CTaskComplexGoToCarDoorAndStandStill
            (this,pTargetVehicle,local_28,local_34[0],local_38,fStack_3c,local_40,(float)local_44,
             30000);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6884d4` | **COPY** | `(unique, 0x10000158, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x6884f4` | **CBRANCH** | `` | `(ram, 0x68850c, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6884f8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x688500` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x688504` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x688504` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x688504` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x688504` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x688504` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x688504` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x688504` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x688504` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x688504` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x68850c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x68850c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x68850c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x68850c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x68850c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x68850c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x68850c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x68850c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x688514` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 22 | `0x688514` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x688514` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x688514` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x688514` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x688514` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x688514` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x688514` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x688514` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000015e, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x688514` | **COPY** | `(unique, 0x1000015e, 1)` | `(unique, 0x10000158, 1)` | Direct copy/assignment of a value |
| 31 | `0x68851c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 32 | `0x688520` | **CBRANCH** | `` | `(ram, 0x68866c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x688524` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffdc, 4)` | Direct function call |
| 34 | `0x688524` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x688524` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x688524` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x688524` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x688524` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x688524` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x688524` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x688530` | **COPY** | `(unique, 0x10000166, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 42 | `0x688534` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x68853c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x688540` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 45 | `0x688540` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000141, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x688540` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000145, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x688540` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000149, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x688540` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000014d, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x688540` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(unique, 0x10000151, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x688540` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000152, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x688540` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x688548` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000141, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x688548` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000145, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x688548` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000149, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x688548` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000014d, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x688548` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(unique, 0x10000151, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x688548` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000152, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x688548` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x688550` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 60 | `0x688550` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x688550` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x688550` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x688550` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x688550` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x688550` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x688550` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000015f, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x688550` | **COPY** | `(unique, 0x10000159, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 68 | `0x688550` | **COPY** | `(unique, 0x1000015f, 1)` | `(unique, 0x10000167, 1)` | Direct copy/assignment of a value |
| 69 | `0x688550` | **CAST** | `(unique, 0x10000167, 1)` | `(unique, 0x10000156, 1)` | Type cast without changing bit representation |
| 70 | `0x688558` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 71 | `0x688558` | **CBRANCH** | `` | `(ram, 0x688570, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x68855c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x688564` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 74 | `0x688568` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 75 | `0x688568` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x688568` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x688568` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x688568` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x688568` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x688568` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x688568` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x688570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x688570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x688570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x688570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x688570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x688570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x688570` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x688578` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 90 | `0x688578` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x688578` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x688578` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x688578` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x688578` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x688578` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x688578` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000160, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x688578` | **COPY** | `(unique, 0x1000015a, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 98 | `0x688578` | **COPY** | `(unique, 0x10000160, 1)` | `(unique, 0x10000159, 1)` | Direct copy/assignment of a value |
| 99 | `0x688580` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 100 | `0x688580` | **CBRANCH** | `` | `(ram, 0x688598, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x688584` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x68858c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 103 | `0x688590` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 104 | `0x688590` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x688590` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x688590` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x688590` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x688590` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x688590` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x688590` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x688598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x688598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x688598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x688598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x688598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x688598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x688598` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6885a0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 119 | `0x6885a0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6885a0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6885a0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6885a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6885a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6885a0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6885a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000161, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6885a0` | **COPY** | `(unique, 0x1000015b, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 127 | `0x6885a0` | **COPY** | `(unique, 0x10000161, 1)` | `(unique, 0x1000015a, 1)` | Direct copy/assignment of a value |
| 128 | `0x6885a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 129 | `0x6885a8` | **CBRANCH** | `` | `(ram, 0x6885c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 130 | `0x6885ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6885b4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 132 | `0x6885b8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 133 | `0x6885b8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6885b8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6885b8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6885b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6885b8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6885b8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6885b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6885c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x6885c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x6885c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x6885c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x6885c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x6885c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x6885c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6885c8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 148 | `0x6885c8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6885c8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6885c8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6885c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6885c8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6885c8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6885c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000162, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6885c8` | **COPY** | `(unique, 0x1000015c, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 156 | `0x6885c8` | **COPY** | `(unique, 0x10000162, 1)` | `(unique, 0x1000015b, 1)` | Direct copy/assignment of a value |
| 157 | `0x6885d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 158 | `0x6885d0` | **CBRANCH** | `` | `(ram, 0x6885e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 159 | `0x6885d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6885dc` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 161 | `0x6885e0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 162 | `0x6885e0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6885e0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6885e0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6885e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6885e0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6885e0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6885e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6885e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6885e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x6885e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6885e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6885e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x6885e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x6885e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6885f0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 177 | `0x6885f0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6885f0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6885f0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6885f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6885f0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6885f0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6885f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000163, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6885f0` | **COPY** | `(unique, 0x1000015d, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 185 | `0x6885f0` | **COPY** | `(unique, 0x10000163, 1)` | `(unique, 0x1000015c, 1)` | Direct copy/assignment of a value |
| 186 | `0x6885f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 187 | `0x6885f8` | **CBRANCH** | `` | `(ram, 0x688610, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 188 | `0x6885fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x688604` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 190 | `0x688608` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 191 | `0x688608` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x688608` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x688608` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x688608` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x688608` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x688608` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x688608` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x688610` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x688610` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x688610` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x688610` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x688610` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x688610` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x688610` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x688618` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 206 | `0x688618` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x688618` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x688618` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x688618` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x688618` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x688618` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x688618` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000164, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x688618` | **COPY** | `(unique, 0x10000164, 1)` | `(unique, 0x1000015d, 1)` | Direct copy/assignment of a value |
| 214 | `0x688620` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 215 | `0x688620` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x688620` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x688620` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x688620` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x688620` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x688620` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x688620` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x688644` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffbc, 4)` | P-code operation |
| 223 | `0x688650` | **CALL** | `` | `(ram, 0x328420, 8), (register, 0x4000, 8), (unique, 0x10000138, 8), (...` | Direct function call |
| 224 | `0x688650` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x688654` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 226 | `0x688668` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000168, 8)` | Return from current function |
| 227 | `0x688668` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 228 | `0x688668` | **CAST** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 229 | `0x68866c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 230 | `0x688674` | **INT_NOTEQUAL** | `(unique, 0x10000140, 1)` | `(unique, 0x10000156, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 231 | `0x688674` | **CBRANCH** | `` | `(ram, 0x688534, 1), (unique, 0x10000140, 1)` | Conditional branch based on boolean condition |
| 232 | `0x688674` | **MULTIEQUAL** | `(unique, 0x10000138, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x688674` | **MULTIEQUAL** | `(unique, 0x10000141, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x688674` | **MULTIEQUAL** | `(unique, 0x10000145, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x688674` | **MULTIEQUAL** | `(unique, 0x10000149, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x688674` | **MULTIEQUAL** | `(unique, 0x1000014d, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x688674` | **MULTIEQUAL** | `(unique, 0x10000151, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x688674` | **MULTIEQUAL** | `(unique, 0x10000152, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x688674` | **MULTIEQUAL** | `(unique, 0x10000156, 1)` | `(unique, 0x10000165, 1), (unique, 0x10000166, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x688674` | **COPY** | `(unique, 0x10000165, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 244 | 287 | 43 |
| local_44 | (unique, 0x10000141, 4) | ? | — | 1300 | 1646 | 346 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1297 | 1321 | 24 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1297 | 1321 | 24 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1298 | 1321 | 23 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1298 | 1646 | 348 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1299 | 1646 | 347 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1300 | 1319 | 19 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1301 | 1319 | 18 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1301 | 1318 | 17 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1302 | 1318 | 16 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1303 | 1318 | 15 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1303 | 1317 | 14 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1304 | 1317 | 13 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1305 | 1317 | 12 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1305 | 1316 | 11 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1306 | 1316 | 10 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1307 | 1316 | 9 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1307 | 1315 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1308 | 1315 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1309 | 1315 | 6 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1309 | 1314 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1310 | 1314 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1311 | 1314 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1311 | 1312 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 276 | 1312 | 1036 |
| local_40 | (unique, 0x10000145, 4) | ? | — | 1325 | 1647 | 322 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1322 | 1346 | 24 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1322 | 1346 | 24 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1323 | 1346 | 23 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1323 | 1647 | 324 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1324 | 1647 | 323 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1325 | 1344 | 19 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1326 | 1344 | 18 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1326 | 1343 | 17 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1327 | 1343 | 16 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1328 | 1343 | 15 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1328 | 1342 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1329 | 1342 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1330 | 1342 | 12 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1330 | 1341 | 11 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1331 | 1341 | 10 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1332 | 1341 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1332 | 1340 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1333 | 1340 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1334 | 1340 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1334 | 1339 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1335 | 1339 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1336 | 1339 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1336 | 1337 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 286 | 1337 | 1051 |
| local_28 | (unique, 0x10000152, 4) | ? | — | 1450 | 1651 | 201 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1447 | 1471 | 24 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1447 | 1471 | 24 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1448 | 1471 | 23 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1448 | 1651 | 203 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1449 | 1651 | 202 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1450 | 1469 | 19 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1451 | 1469 | 18 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1451 | 1468 | 17 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1452 | 1468 | 16 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1453 | 1468 | 15 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1453 | 1467 | 14 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1454 | 1467 | 13 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1455 | 1467 | 12 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1455 | 1466 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1456 | 1466 | 10 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1457 | 1466 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1457 | 1465 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1458 | 1465 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1459 | 1465 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1459 | 1464 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1460 | 1464 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1461 | 1464 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1461 | 1462 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 286 | 1462 | 1176 |
| fStack_3c | (unique, 0x10000149, 4) | ? | — | 1350 | 1648 | 298 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1347 | 1371 | 24 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1347 | 1371 | 24 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1348 | 1371 | 23 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1348 | 1648 | 300 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1349 | 1648 | 299 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1350 | 1369 | 19 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1351 | 1369 | 18 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1351 | 1368 | 17 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1352 | 1368 | 16 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1353 | 1368 | 15 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1353 | 1367 | 14 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1354 | 1367 | 13 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1355 | 1367 | 12 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1355 | 1366 | 11 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1356 | 1366 | 10 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1357 | 1366 | 9 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1357 | 1365 | 8 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1358 | 1365 | 7 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1359 | 1365 | 6 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1359 | 1364 | 5 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1360 | 1364 | 4 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1361 | 1364 | 3 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1361 | 1362 | 1 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 286 | 1362 | 1076 |
| local_38 | (unique, 0x1000014d, 4) | ? | — | 1375 | 1649 | 274 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1372 | 1396 | 24 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1372 | 1396 | 24 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1373 | 1396 | 23 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1373 | 1649 | 276 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1374 | 1649 | 275 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1375 | 1394 | 19 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1376 | 1394 | 18 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1376 | 1393 | 17 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1377 | 1393 | 16 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1378 | 1393 | 15 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1378 | 1392 | 14 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1379 | 1392 | 13 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1380 | 1392 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1380 | 1391 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1381 | 1391 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1382 | 1391 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1382 | 1390 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1383 | 1390 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1384 | 1390 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1384 | 1389 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1385 | 1389 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1386 | 1389 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1386 | 1387 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 286 | 1387 | 1101 |
| local_34 | (unique, 0x10000151, 1) | ? | — | 1400 | 1650 | 250 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1397 | 1421 | 24 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1397 | 1421 | 24 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1398 | 1421 | 23 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1398 | 1650 | 252 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1399 | 1650 | 251 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1400 | 1419 | 19 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1401 | 1419 | 18 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1401 | 1418 | 17 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1402 | 1418 | 16 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1403 | 1418 | 15 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1403 | 1417 | 14 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1404 | 1417 | 13 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1405 | 1417 | 12 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1405 | 1416 | 11 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1406 | 1416 | 10 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1407 | 1416 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1407 | 1415 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1408 | 1415 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1409 | 1415 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1409 | 1414 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1410 | 1414 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1411 | 1414 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1411 | 1412 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 286 | 1412 | 1126 |
| bVar2 | (unique, 0x10000158, 1) | ? | — | 1654 | 1660 | 6 |
| bVar2 | (unique, 0x10000159, 1) | ? | — | 1655 | 1662 | 7 |
| bVar2 | (unique, 0x1000015a, 1) | ? | — | 1656 | 1663 | 7 |
| bVar2 | (unique, 0x1000015b, 1) | ? | — | 1657 | 1664 | 7 |
| bVar2 | (unique, 0x1000015c, 1) | ? | — | 1658 | 1665 | 7 |
| bVar2 | (unique, 0x1000015d, 1) | ? | — | 1659 | 1666 | 7 |
| pTargetVehicle | (unique, 0x10000138, 8) | ? | — | 286 | 1644 | 1358 |
| pTargetVehicle | (register, 0x4000, 8) | ? | — | 60 | 1644 | 1584 |
| pTargetVehicle | (register, 0x4098, 8) | ? | — | 311 | 1644 | 1333 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1472 | 1496 | 24 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1472 | 1496 | 24 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1473 | 1496 | 23 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 53 | 1473 | 1420 |
| cVar1 | (unique, 0x10000156, 1) | ? | — | 315 | 1669 | 1354 |
| cVar1 | (unique, 0x10000165, 1) | ? | — | 1652 | 1667 | 15 |
| cVar1 | (unique, 0x10000166, 1) | ? | — | 1652 | 1668 | 16 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_44 | (unique, 0x10000141, 4) | 0x688674 | INDIRECT@0x688540, MULTIEQUAL@0x688548 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x68850c | INDIRECT@0x688514 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x688548 | INDIRECT@0x688550 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x688570 | INDIRECT@0x688578 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x688598 | INDIRECT@0x6885a0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6885c0 | INDIRECT@0x6885c8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6885e8 | INDIRECT@0x6885f0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x688610 | INDIRECT@0x688618 |
| local_40 | (unique, 0x10000145, 4) | 0x688674 | INDIRECT@0x688540, MULTIEQUAL@0x688548 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x68850c | INDIRECT@0x688514 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x688548 | INDIRECT@0x688550 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x688570 | INDIRECT@0x688578 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x688598 | INDIRECT@0x6885a0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x6885c0 | INDIRECT@0x6885c8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x6885e8 | INDIRECT@0x6885f0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x688610 | INDIRECT@0x688618 |
| local_28 | (unique, 0x10000152, 4) | 0x688674 | INDIRECT@0x688540, MULTIEQUAL@0x688548 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68850c | INDIRECT@0x688514 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x688548 | INDIRECT@0x688550 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x688570 | INDIRECT@0x688578 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x688598 | INDIRECT@0x6885a0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x6885c0 | INDIRECT@0x6885c8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x6885e8 | INDIRECT@0x6885f0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x688610 | INDIRECT@0x688618 |
| fStack_3c | (unique, 0x10000149, 4) | 0x688674 | INDIRECT@0x688540, MULTIEQUAL@0x688548 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | 0x68850c | INDIRECT@0x688514 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | 0x688548 | INDIRECT@0x688550 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | 0x688570 | INDIRECT@0x688578 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | 0x688598 | INDIRECT@0x6885a0 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | 0x6885c0 | INDIRECT@0x6885c8 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | 0x6885e8 | INDIRECT@0x6885f0 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | 0x688610 | INDIRECT@0x688618 |
| local_38 | (unique, 0x1000014d, 4) | 0x688674 | INDIRECT@0x688540, MULTIEQUAL@0x688548 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x68850c | INDIRECT@0x688514 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x688548 | INDIRECT@0x688550 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x688570 | INDIRECT@0x688578 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x688598 | INDIRECT@0x6885a0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x6885c0 | INDIRECT@0x6885c8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x6885e8 | INDIRECT@0x6885f0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x688610 | INDIRECT@0x688618 |
| local_34 | (unique, 0x10000151, 1) | 0x688674 | INDIRECT@0x688540, MULTIEQUAL@0x688548 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x68850c | INDIRECT@0x688514 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x688548 | INDIRECT@0x688550 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x688570 | INDIRECT@0x688578 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x688598 | INDIRECT@0x6885a0 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x6885c0 | INDIRECT@0x6885c8 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x6885e8 | INDIRECT@0x6885f0 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x688610 | INDIRECT@0x688618 |
| pTargetVehicle | (unique, 0x10000138, 8) | 0x688674 | CALL@0x688650 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x68850c | INDIRECT@0x688514 |
| cVar1 | (unique, 0x10000156, 1) | 0x688674 | INT_NOTEQUAL@0x688674, CAST@0x688550 |

### SSA Def-Use Graph

Nodes: 167 | Edges: 379

## Decompiler AST

Nodes: 501 | Edges: 500

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6884d4 | — |
| block_1 | BlockNode | B1 | 0x6884f8 | — |
| block_2 | BlockNode | B2 | 0x68850c | — |
| block_3 | BlockNode | B3 | 0x68866c | — |
| block_4 | BlockNode | B4 | 0x688524 | — |
| block_5 | BlockNode | B5 | 0x688674 | — |
| block_6 | BlockNode | B6 | 0x688534 | — |
| block_7 | BlockNode | B7 | 0x688548 | — |
| block_8 | BlockNode | B8 | 0x68855c | — |
| block_9 | BlockNode | B9 | 0x688570 | — |
| block_10 | BlockNode | B10 | 0x688584 | — |
| block_11 | BlockNode | B11 | 0x688598 | — |
| block_12 | BlockNode | B12 | 0x6885ac | — |
| block_13 | BlockNode | B13 | 0x6885c0 | — |
| block_14 | BlockNode | B14 | 0x6885d4 | — |
| block_15 | BlockNode | B15 | 0x6885e8 | — |
| block_16 | BlockNode | B16 | 0x6885fc | — |
| block_17 | BlockNode | B17 | 0x688610 | — |
| stmt_0 | StmtNode | assignment | 0x6884d4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000158, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x6884f4 | 1 |
| expr_3 | ExprNode | None (ram, 0x68850c, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6884f8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x688500 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x688504 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x688504 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x688504 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x688504 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x688504 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x688504 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x688504 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x25, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x688504 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x688504 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x25, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x68850c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x68850c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x68850c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x68850c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x68850c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x68850c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x68850c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x68850c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_42 | StmtNode | call | 0x688514 | 21 |
| expr_43 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x688514 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x2c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x688514 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x2c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x688514 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x2c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x688514 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x688514 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x2c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x688514 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x688514 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x688514 | 29 |
| expr_59 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000015e, 1), (const, 0x2c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x688514 | 30 |
| expr_61 | ExprNode | (unique, 0x1000015e, 1) (unique, 0x10000158, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x68851c | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x688520 | 32 |
| expr_65 | ExprNode | None (ram, 0x68866c, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | call | 0x688524 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x688524 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x3c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x688524 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x3c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x688524 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x3c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x688524 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x688524 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x3c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x688524 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x688524 | 40 |
| expr_81 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x688530 | 41 |
| expr_83 | ExprNode | (unique, 0x10000166, 1) (ram, 0xd88608, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x688534 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x68853c | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | call | 0x688540 | 44 |
| expr_89 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x688540 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x10000141, 4), (const, 0x4a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x688540 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x10000145, 4), (const, 0x4a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x688540 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x10000149, 4), (const, 0x4a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x688540 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x1000014d, 4), (const, 0x4a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x688540 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffcc, 1) (unique, 0x10000151, 1), (const, 0x4a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x688540 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x10000152, 4), (const, 0x4a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x688540 | 51 |
| expr_103 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x688548 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x10000141, 4), (stack, 0xfffffffffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x688548 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x10000145, 4), (stack, 0xfffffffffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x688548 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x10000149, 4), (stack, 0xfffffffffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x688548 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x1000014d, 4), (stack, 0xfffffffffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x688548 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffcc, 1) (unique, 0x10000151, 1), (stack, 0xfffffffffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x688548 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x10000152, 4), (stack, 0xfffffffffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x688548 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x688550 | 59 |
| expr_119 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x688550 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x51, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x688550 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x51, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x688550 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x51, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x688550 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x51, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x688550 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x51, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x688550 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x51, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x688550 | 66 |
| expr_133 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000015f, 1), (const, 0x51, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x688550 | 67 |
| expr_135 | ExprNode | (unique, 0x10000159, 1) (ram, 0xd88608, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x688550 | 68 |
| expr_137 | ExprNode | (unique, 0x1000015f, 1) (unique, 0x10000167, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x688550 | 69 |
| expr_139 | ExprNode | (unique, 0x10000167, 1) (unique, 0x10000156, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x688558 | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x688558 | 71 |
| expr_143 | ExprNode | None (ram, 0x688570, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x68855c | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x688564 | 73 |
| expr_147 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | call | 0x688568 | 74 |
| expr_149 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x688568 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x64, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x688568 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x64, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x688568 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x64, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x688568 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x64, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x688568 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x64, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x688568 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x64, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x688568 | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x64, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x688570 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x688570 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x688570 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x688570 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x688570 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x688570 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x688570 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_178 | StmtNode | call | 0x688578 | 89 |
| expr_179 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x688578 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x71, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x688578 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x71, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x688578 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x71, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x688578 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x71, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x688578 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x71, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x688578 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x71, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x688578 | 96 |
| expr_193 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000160, 1), (const, 0x71, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x688578 | 97 |
| expr_195 | ExprNode | (unique, 0x1000015a, 1) (ram, 0xd88608, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x688578 | 98 |
| expr_197 | ExprNode | (unique, 0x10000160, 1) (unique, 0x10000159, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x688580 | 99 |
| expr_199 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x688580 | 100 |
| expr_201 | ExprNode | None (ram, 0x688598, 1), (unique, 0x31500, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x688584 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x68858c | 102 |
| expr_205 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | call | 0x688590 | 103 |
| expr_207 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x688590 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x84, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x688590 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x84, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x688590 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x84, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x688590 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x84, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x688590 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x84, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x688590 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x84, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x688590 | 110 |
| expr_221 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x84, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x688598 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x688598 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x688598 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x688598 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x688598 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x688598 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x688598 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_236 | StmtNode | call | 0x6885a0 | 118 |
| expr_237 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6885a0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x91, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6885a0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x91, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6885a0 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x91, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6885a0 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x91, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6885a0 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x91, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6885a0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x91, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6885a0 | 125 |
| expr_251 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000161, 1), (const, 0x91, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6885a0 | 126 |
| expr_253 | ExprNode | (unique, 0x1000015b, 1) (ram, 0xd88608, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x6885a0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000161, 1) (unique, 0x1000015a, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x6885a8 | 128 |
| expr_257 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | branch | 0x6885a8 | 129 |
| expr_259 | ExprNode | None (ram, 0x6885c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x6885ac | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6885b4 | 131 |
| expr_263 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_264 | StmtNode | call | 0x6885b8 | 132 |
| expr_265 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6885b8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xa4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6885b8 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xa4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6885b8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xa4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6885b8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa4, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6885b8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xa4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6885b8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xa4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6885b8 | 139 |
| expr_279 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6885c0 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x6885c0 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x6885c0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x6885c0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x6885c0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x6885c0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x6885c0 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_294 | StmtNode | call | 0x6885c8 | 147 |
| expr_295 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6885c8 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xb1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6885c8 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xb1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6885c8 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xb1, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6885c8 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb1, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6885c8 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xb1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6885c8 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xb1, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6885c8 | 154 |
| expr_309 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000162, 1), (const, 0xb1, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6885c8 | 155 |
| expr_311 | ExprNode | (unique, 0x1000015c, 1) (ram, 0xd88608, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x6885c8 | 156 |
| expr_313 | ExprNode | (unique, 0x10000162, 1) (unique, 0x1000015b, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x6885d0 | 157 |
| expr_315 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_316 | StmtNode | branch | 0x6885d0 | 158 |
| expr_317 | ExprNode | None (ram, 0x6885e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x6885d4 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6885dc | 160 |
| expr_321 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | call | 0x6885e0 | 161 |
| expr_323 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6885e0 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xc4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6885e0 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xc4, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6885e0 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xc4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6885e0 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6885e0 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xc4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6885e0 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xc4, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6885e0 | 168 |
| expr_337 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6885e8 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x6885e8 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x6885e8 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x6885e8 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x6885e8 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x6885e8 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x6885e8 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_352 | StmtNode | call | 0x6885f0 | 176 |
| expr_353 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6885f0 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xd1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6885f0 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xd1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6885f0 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xd1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6885f0 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6885f0 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xd1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6885f0 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xd1, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6885f0 | 183 |
| expr_367 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000163, 1), (const, 0xd1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6885f0 | 184 |
| expr_369 | ExprNode | (unique, 0x1000015d, 1) (ram, 0xd88608, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x6885f0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000163, 1) (unique, 0x1000015c, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x6885f8 | 186 |
| expr_373 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_374 | StmtNode | branch | 0x6885f8 | 187 |
| expr_375 | ExprNode | None (ram, 0x688610, 1), (unique, 0x31500, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x6885fc | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x688604 | 189 |
| expr_379 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_380 | StmtNode | call | 0x688608 | 190 |
| expr_381 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x688608 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xe4, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x688608 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xe4, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x688608 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xe4, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x688608 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xe4, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x688608 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xe4, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x688608 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xe4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x688608 | 197 |
| expr_395 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe4, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x688610 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x688610 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x688610 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x688610 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x688610 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x688610 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x688610 | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_410 | StmtNode | call | 0x688618 | 205 |
| expr_411 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x688618 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xf1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x688618 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xf1, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x688618 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xf1, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x688618 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xf1, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x688618 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xf1, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x688618 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xf1, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x688618 | 212 |
| expr_425 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000164, 1), (const, 0xf1, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x688618 | 213 |
| expr_427 | ExprNode | (unique, 0x10000164, 1) (unique, 0x1000015d, 1) | — | — |
| stmt_428 | StmtNode | call | 0x688620 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x68, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x688620 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xf4, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x688620 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xf4, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x688620 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xf4, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x688620 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xf4, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x688620 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xf4, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x688620 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xf4, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x688620 | 221 |
| expr_443 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf4, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x688644 | 222 |
| expr_445 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_446 | StmtNode | call | 0x688650 | 223 |
| expr_447 | ExprNode | None (ram, 0x328420, 8), (register, 0x4000, 8), (unique, 0x10000138, 8), (sta... | — | — |
| stmt_448 | StmtNode | assignment | 0x688650 | 224 |
| expr_449 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x11e, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x688654 | 225 |
| expr_451 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_452 | StmtNode | return | 0x688668 | 226 |
| expr_453 | ExprNode | None (const, 0x0, 8), (unique, 0x10000168, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x688668 | 227 |
| expr_455 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x688668 | 228 |
| expr_457 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x68866c | 229 |
| expr_459 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x688674 | 230 |
| expr_461 | ExprNode | (unique, 0x10000140, 1) (unique, 0x10000156, 1), (const, 0x0, 1) | — | — |
| stmt_462 | StmtNode | branch | 0x688674 | 231 |
| expr_463 | ExprNode | None (ram, 0x688534, 1), (unique, 0x10000140, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x688674 | 232 |
| expr_465 | ExprNode | (unique, 0x10000138, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x688674 | 233 |
| expr_467 | ExprNode | (unique, 0x10000141, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_468 | StmtNode | assignment | 0x688674 | 234 |
| expr_469 | ExprNode | (unique, 0x10000145, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_470 | StmtNode | assignment | 0x688674 | 235 |
| expr_471 | ExprNode | (unique, 0x10000149, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_472 | StmtNode | assignment | 0x688674 | 236 |
| expr_473 | ExprNode | (unique, 0x1000014d, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_474 | StmtNode | assignment | 0x688674 | 237 |
| expr_475 | ExprNode | (unique, 0x10000151, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xfffffffffff... | — | — |
| stmt_476 | StmtNode | assignment | 0x688674 | 238 |
| expr_477 | ExprNode | (unique, 0x10000152, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_478 | StmtNode | assignment | 0x688674 | 239 |
| expr_479 | ExprNode | (unique, 0x10000156, 1) (unique, 0x10000165, 1), (unique, 0x10000166, 1) | — | — |
| stmt_480 | StmtNode | assignment | 0x688674 | 240 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6884d4 | (unique, 0x10000158, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000158, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x6884f4 | if ((ram, 0xd88608, 1)) goto (ram, 0x68850c, 1) |  | (ram, 0x68850c, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x6884f8 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 3 | 0x688500 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x688504 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 5 | 0x688504 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x25, 4) | inferred |
| 6 | 0x688504 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x25, 4) | inferred |
| 7 | 0x688504 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x25, 4) | inferred |
| 8 | 0x688504 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x25, 4) | inferred |
| 9 | 0x688504 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x25, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x25, 4) | inferred |
| 10 | 0x688504 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x25, 4) | inferred |
| 11 | 0x688504 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | inferred |
| 12 | 0x688504 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x25, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x25, 4) | inferred |
| 13 | 0x68850c | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 14 | 0x68850c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 15 | 0x68850c | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 16 | 0x68850c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 17 | 0x68850c | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 18 | 0x68850c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 19 | 0x68850c | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 20 | 0x68850c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 21 | 0x688514 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 22 | 0x688514 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2c, 4) | inferred |
| 23 | 0x688514 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x2c, 4) | inferred |
| 24 | 0x688514 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x2c, 4) | inferred |
| 25 | 0x688514 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2c, 4) | inferred |
| 26 | 0x688514 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x2c, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x2c, 4) | inferred |
| 27 | 0x688514 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4) | inferred |
| 28 | 0x688514 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4) | inferred |
| 29 | 0x688514 | (ram, 0xd88608, 1) = indirect((unique, 0x1000015e, 1), (const, 0x2c, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000015e, 1), (const, 0x2c, 4) | inferred |
| 30 | 0x688514 | (unique, 0x1000015e, 1) = copy((unique, 0x10000158, 1)) | (unique, 0x1000015e, 1) | (unique, 0x10000158, 1) | inferred |
| 31 | 0x68851c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4) | inferred |
| 32 | 0x688520 | if ((register, 0x108, 1)) goto (ram, 0x68866c, 1) |  | (ram, 0x68866c, 1), (register, 0x108, 1) | inferred |
| 33 | 0x688524 | (register, 0x4000, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffdc, 4)) | (register, 0x4000, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffdc, 4) | inferred |
| 34 | 0x688524 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x3c, 4) | inferred |
| 35 | 0x688524 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x3c, 4) | inferred |
| 36 | 0x688524 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x3c, 4) | inferred |
| 37 | 0x688524 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4) | inferred |
| 38 | 0x688524 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x3c, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x3c, 4) | inferred |
| 39 | 0x688524 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4) | inferred |
| 40 | 0x688524 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3c, 4) | inferred |
| 41 | 0x688530 | (unique, 0x10000166, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000166, 1) | (ram, 0xd88608, 1) | inferred |
| 42 | 0x688534 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 43 | 0x68853c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x688540 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 45 | 0x688540 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x10000141, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x10000141, 4), (const, 0x4a, 4) | inferred |
| 46 | 0x688540 | (stack, 0xffffffffffffffc0, 4) = indirect((unique, 0x10000145, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x10000145, 4), (const, 0x4a, 4) | inferred |
| 47 | 0x688540 | (stack, 0xffffffffffffffc4, 4) = indirect((unique, 0x10000149, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x10000149, 4), (const, 0x4a, 4) | inferred |
| 48 | 0x688540 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x1000014d, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x1000014d, 4), (const, 0x4a, 4) | inferred |
| 49 | 0x688540 | (stack, 0xffffffffffffffcc, 1) = indirect((unique, 0x10000151, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffffcc, 1) | (unique, 0x10000151, 1), (const, 0x4a, 4) | inferred |
| 50 | 0x688540 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x10000152, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x10000152, 4), (const, 0x4a, 4) | inferred |
| 51 | 0x688540 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4a, 4) | inferred |
| 52 | 0x688548 | (stack, 0xffffffffffffffbc, 4) = phi((unique, 0x10000141, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x10000141, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 53 | 0x688548 | (stack, 0xffffffffffffffc0, 4) = phi((unique, 0x10000145, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x10000145, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 54 | 0x688548 | (stack, 0xffffffffffffffc4, 4) = phi((unique, 0x10000149, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x10000149, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 55 | 0x688548 | (stack, 0xffffffffffffffc8, 4) = phi((unique, 0x1000014d, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x1000014d, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 56 | 0x688548 | (stack, 0xffffffffffffffcc, 1) = phi((unique, 0x10000151, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (unique, 0x10000151, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 57 | 0x688548 | (stack, 0xffffffffffffffd8, 4) = phi((unique, 0x10000152, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x10000152, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 58 | 0x688548 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 59 | 0x688550 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 60 | 0x688550 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x51, 4) | inferred |
| 61 | 0x688550 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x51, 4) | inferred |
| 62 | 0x688550 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x51, 4) | inferred |
| 63 | 0x688550 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x51, 4) | inferred |
| 64 | 0x688550 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x51, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x51, 4) | inferred |
| 65 | 0x688550 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x51, 4) | inferred |
| 66 | 0x688550 | (ram, 0xd88608, 1) = indirect((unique, 0x1000015f, 1), (const, 0x51, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000015f, 1), (const, 0x51, 4) | inferred |
| 67 | 0x688550 | (unique, 0x10000159, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000159, 1) | (ram, 0xd88608, 1) | inferred |
| 68 | 0x688550 | (unique, 0x1000015f, 1) = copy((unique, 0x10000167, 1)) | (unique, 0x1000015f, 1) | (unique, 0x10000167, 1) | inferred |
| 69 | 0x688550 | (unique, 0x10000167, 1) = cast((unique, 0x10000156, 1)) | (unique, 0x10000167, 1) | (unique, 0x10000156, 1) | inferred |
| 70 | 0x688558 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 71 | 0x688558 | if ((unique, 0x31500, 1)) goto (ram, 0x688570, 1) |  | (ram, 0x688570, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x68855c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 73 | 0x688564 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 74 | 0x688568 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 75 | 0x688568 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x64, 4) | inferred |
| 76 | 0x688568 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x64, 4) | inferred |
| 77 | 0x688568 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x64, 4) | inferred |
| 78 | 0x688568 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x64, 4) | inferred |
| 79 | 0x688568 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x64, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x64, 4) | inferred |
| 80 | 0x688568 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x64, 4) | inferred |
| 81 | 0x688568 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x64, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x64, 4) | inferred |
| 82 | 0x688570 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 83 | 0x688570 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 84 | 0x688570 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 85 | 0x688570 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 86 | 0x688570 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 87 | 0x688570 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 88 | 0x688570 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 89 | 0x688578 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 90 | 0x688578 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x71, 4) | inferred |
| 91 | 0x688578 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x71, 4) | inferred |
| 92 | 0x688578 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x71, 4) | inferred |
| 93 | 0x688578 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x71, 4) | inferred |
| 94 | 0x688578 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x71, 4) | inferred |
| 95 | 0x688578 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x71, 4) | inferred |
| 96 | 0x688578 | (ram, 0xd88608, 1) = indirect((unique, 0x10000160, 1), (const, 0x71, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000160, 1), (const, 0x71, 4) | inferred |
| 97 | 0x688578 | (unique, 0x1000015a, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000015a, 1) | (ram, 0xd88608, 1) | inferred |
| 98 | 0x688578 | (unique, 0x10000160, 1) = copy((unique, 0x10000159, 1)) | (unique, 0x10000160, 1) | (unique, 0x10000159, 1) | inferred |
| 99 | 0x688580 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 100 | 0x688580 | if ((unique, 0x31500, 1)) goto (ram, 0x688598, 1) |  | (ram, 0x688598, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x688584 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 102 | 0x68858c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 103 | 0x688590 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 104 | 0x688590 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x84, 4) | inferred |
| 105 | 0x688590 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x84, 4) | inferred |
| 106 | 0x688590 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x84, 4) | inferred |
| 107 | 0x688590 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x84, 4) | inferred |
| 108 | 0x688590 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x84, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x84, 4) | inferred |
| 109 | 0x688590 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x84, 4) | inferred |
| 110 | 0x688590 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x84, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x84, 4) | inferred |
| 111 | 0x688598 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 112 | 0x688598 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 113 | 0x688598 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 114 | 0x688598 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 115 | 0x688598 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 116 | 0x688598 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 117 | 0x688598 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 118 | 0x6885a0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 119 | 0x6885a0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x91, 4) | inferred |
| 120 | 0x6885a0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x91, 4) | inferred |
| 121 | 0x6885a0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x91, 4) | inferred |
| 122 | 0x6885a0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x91, 4) | inferred |
| 123 | 0x6885a0 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x91, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x91, 4) | inferred |
| 124 | 0x6885a0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x91, 4) | inferred |
| 125 | 0x6885a0 | (ram, 0xd88608, 1) = indirect((unique, 0x10000161, 1), (const, 0x91, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000161, 1), (const, 0x91, 4) | inferred |
| 126 | 0x6885a0 | (unique, 0x1000015b, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000015b, 1) | (ram, 0xd88608, 1) | inferred |
| 127 | 0x6885a0 | (unique, 0x10000161, 1) = copy((unique, 0x1000015a, 1)) | (unique, 0x10000161, 1) | (unique, 0x1000015a, 1) | inferred |
| 128 | 0x6885a8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 129 | 0x6885a8 | if ((unique, 0x31500, 1)) goto (ram, 0x6885c0, 1) |  | (ram, 0x6885c0, 1), (unique, 0x31500, 1) | inferred |
| 130 | 0x6885ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 131 | 0x6885b4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 132 | 0x6885b8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 133 | 0x6885b8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xa4, 4) | inferred |
| 134 | 0x6885b8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xa4, 4) | inferred |
| 135 | 0x6885b8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xa4, 4) | inferred |
| 136 | 0x6885b8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa4, 4) | inferred |
| 137 | 0x6885b8 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xa4, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xa4, 4) | inferred |
| 138 | 0x6885b8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xa4, 4) | inferred |
| 139 | 0x6885b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa4, 4) | inferred |
| 140 | 0x6885c0 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 141 | 0x6885c0 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 142 | 0x6885c0 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 143 | 0x6885c0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 144 | 0x6885c0 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 145 | 0x6885c0 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 146 | 0x6885c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 147 | 0x6885c8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 148 | 0x6885c8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xb1, 4) | inferred |
| 149 | 0x6885c8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xb1, 4) | inferred |
| 150 | 0x6885c8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xb1, 4) | inferred |
| 151 | 0x6885c8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb1, 4) | inferred |
| 152 | 0x6885c8 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xb1, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xb1, 4) | inferred |
| 153 | 0x6885c8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xb1, 4) | inferred |
| 154 | 0x6885c8 | (ram, 0xd88608, 1) = indirect((unique, 0x10000162, 1), (const, 0xb1, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000162, 1), (const, 0xb1, 4) | inferred |
| 155 | 0x6885c8 | (unique, 0x1000015c, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000015c, 1) | (ram, 0xd88608, 1) | inferred |
| 156 | 0x6885c8 | (unique, 0x10000162, 1) = copy((unique, 0x1000015b, 1)) | (unique, 0x10000162, 1) | (unique, 0x1000015b, 1) | inferred |
| 157 | 0x6885d0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 158 | 0x6885d0 | if ((unique, 0x31500, 1)) goto (ram, 0x6885e8, 1) |  | (ram, 0x6885e8, 1), (unique, 0x31500, 1) | inferred |
| 159 | 0x6885d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 160 | 0x6885dc | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 161 | 0x6885e0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 162 | 0x6885e0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xc4, 4) | inferred |
| 163 | 0x6885e0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xc4, 4) | inferred |
| 164 | 0x6885e0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xc4, 4) | inferred |
| 165 | 0x6885e0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc4, 4) | inferred |
| 166 | 0x6885e0 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xc4, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xc4, 4) | inferred |
| 167 | 0x6885e0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xc4, 4) | inferred |
| 168 | 0x6885e0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc4, 4) | inferred |
| 169 | 0x6885e8 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 170 | 0x6885e8 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 171 | 0x6885e8 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 172 | 0x6885e8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 173 | 0x6885e8 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 174 | 0x6885e8 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 175 | 0x6885e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 176 | 0x6885f0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 177 | 0x6885f0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xd1, 4) | inferred |
| 178 | 0x6885f0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xd1, 4) | inferred |
| 179 | 0x6885f0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xd1, 4) | inferred |
| 180 | 0x6885f0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd1, 4) | inferred |
| 181 | 0x6885f0 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xd1, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xd1, 4) | inferred |
| 182 | 0x6885f0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xd1, 4) | inferred |
| 183 | 0x6885f0 | (ram, 0xd88608, 1) = indirect((unique, 0x10000163, 1), (const, 0xd1, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000163, 1), (const, 0xd1, 4) | inferred |
| 184 | 0x6885f0 | (unique, 0x1000015d, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000015d, 1) | (ram, 0xd88608, 1) | inferred |
| 185 | 0x6885f0 | (unique, 0x10000163, 1) = copy((unique, 0x1000015c, 1)) | (unique, 0x10000163, 1) | (unique, 0x1000015c, 1) | inferred |
| 186 | 0x6885f8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 187 | 0x6885f8 | if ((unique, 0x31500, 1)) goto (ram, 0x688610, 1) |  | (ram, 0x688610, 1), (unique, 0x31500, 1) | inferred |
| 188 | 0x6885fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 189 | 0x688604 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 190 | 0x688608 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 191 | 0x688608 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xe4, 4) | inferred |
| 192 | 0x688608 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xe4, 4) | inferred |
| 193 | 0x688608 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xe4, 4) | inferred |
| 194 | 0x688608 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xe4, 4) | inferred |
| 195 | 0x688608 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xe4, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xe4, 4) | inferred |
| 196 | 0x688608 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xe4, 4) | inferred |
| 197 | 0x688608 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe4, 4) | inferred |
| 198 | 0x688610 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 199 | 0x688610 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 200 | 0x688610 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 201 | 0x688610 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 202 | 0x688610 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 203 | 0x688610 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 204 | 0x688610 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 205 | 0x688618 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 206 | 0x688618 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xf1, 4) | inferred |
| 207 | 0x688618 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xf1, 4) | inferred |
| 208 | 0x688618 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xf1, 4) | inferred |
| 209 | 0x688618 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xf1, 4) | inferred |
| 210 | 0x688618 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xf1, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xf1, 4) | inferred |
| 211 | 0x688618 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xf1, 4) | inferred |
| 212 | 0x688618 | (ram, 0xd88608, 1) = indirect((unique, 0x10000164, 1), (const, 0xf1, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000164, 1), (const, 0xf1, 4) | inferred |
| 213 | 0x688618 | (unique, 0x10000164, 1) = copy((unique, 0x1000015d, 1)) | (unique, 0x10000164, 1) | (unique, 0x1000015d, 1) | inferred |
| 214 | 0x688620 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 215 | 0x688620 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xf4, 4) | inferred |
| 216 | 0x688620 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xf4, 4) | inferred |
| 217 | 0x688620 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xf4, 4) | inferred |
| 218 | 0x688620 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xf4, 4) | inferred |
| 219 | 0x688620 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xf4, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xf4, 4) | inferred |
| 220 | 0x688620 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xf4, 4) | inferred |
| 221 | 0x688620 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf4, 4) | inferred |
| 222 | 0x688644 | (register, 0x5040, 4) = int2float((stack, 0xffffffffffffffbc, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 223 | 0x688650 | (ram, 0x328420, 8)((register, 0x4000, 8), (unique, 0x10000138, 8), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4), (register, 0x5040, 4), (const, 0x7530, 4)) |  | (ram, 0x328420, 8), (register, 0x4000, 8), (unique, 0x10000138, 8),... | inferred |
| 224 | 0x688650 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x11e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x11e, 4) | inferred |
| 225 | 0x688654 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 226 | 0x688668 | return (unique, 0x10000168, 8) |  | (const, 0x0, 8), (unique, 0x10000168, 8) | inferred |
| 227 | 0x688668 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 228 | 0x688668 | (unique, 0x10000168, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8) | inferred |
| 229 | 0x68866c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 230 | 0x688674 | (unique, 0x10000140, 1) = int_notequal((unique, 0x10000156, 1), (const, 0x0, 1)) | (unique, 0x10000140, 1) | (unique, 0x10000156, 1), (const, 0x0, 1) | inferred |
| 231 | 0x688674 | if ((unique, 0x10000140, 1)) goto (ram, 0x688534, 1) |  | (ram, 0x688534, 1), (unique, 0x10000140, 1) | inferred |
| 232 | 0x688674 | (unique, 0x10000138, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (unique, 0x10000138, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 233 | 0x688674 | (unique, 0x10000141, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x10000141, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 234 | 0x688674 | (unique, 0x10000145, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x10000145, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 235 | 0x688674 | (unique, 0x10000149, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (unique, 0x10000149, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 236 | 0x688674 | (unique, 0x1000014d, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x1000014d, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 237 | 0x688674 | (unique, 0x10000151, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (unique, 0x10000151, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 238 | 0x688674 | (unique, 0x10000152, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (unique, 0x10000152, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 239 | 0x688674 | (unique, 0x10000156, 1) = phi((unique, 0x10000165, 1), (unique, 0x10000166, 1)) | (unique, 0x10000156, 1) | (unique, 0x10000165, 1), (unique, 0x10000166, 1) | inferred |
| 240 | 0x688674 | (unique, 0x10000165, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000165, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x6884d4\n0x6884f4"]
    BB1["Block 1\n0x6884f8\n0x688508"]
    BB2["Block 2\n0x68850c\n0x688520"]
    BB3["Block 3\n0x68866c\n0x688674"]
    BB4["Block 4\n0x688524\n0x688530"]
    BB5["Block 5\n0x688674\n0x688674"]
    BB6["Block 6\n0x688534\n0x688544"]
    BB7["Block 7\n0x688548\n0x688558"]
    BB8["Block 8\n0x68855c\n0x68856c"]
    BB9["Block 9\n0x688570\n0x688580"]
    BB10["Block 10\n0x688584\n0x688594"]
    BB11["Block 11\n0x688598\n0x6885a8"]
    BB12["Block 12\n0x6885ac\n0x6885bc"]
    BB13["Block 13\n0x6885c0\n0x6885d0"]
    BB14["Block 14\n0x6885d4\n0x6885e4"]
    BB15["Block 15\n0x6885e8\n0x6885f8"]
    BB16["Block 16\n0x6885fc\n0x68860c"]
    BB17["Block 17\n0x688610\n0x688668"]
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
| 0 | 0x6884d4 | 0x6884f4 | 0 | 2 |
| 1 | 0x6884f8 | 0x688508 | 1 | 1 |
| 2 | 0x68850c | 0x688520 | 2 | 2 |
| 3 | 0x68866c | 0x688674 | 1 | 1 |
| 4 | 0x688524 | 0x688530 | 1 | 1 |
| 5 | 0x688674 | 0x688674 | 2 | 2 |
| 6 | 0x688534 | 0x688544 | 1 | 1 |
| 7 | 0x688548 | 0x688558 | 2 | 2 |
| 8 | 0x68855c | 0x68856c | 1 | 1 |
| 9 | 0x688570 | 0x688580 | 2 | 2 |
| 10 | 0x688584 | 0x688594 | 1 | 1 |
| 11 | 0x688598 | 0x6885a8 | 2 | 2 |
| 12 | 0x6885ac | 0x6885bc | 1 | 1 |
| 13 | 0x6885c0 | 0x6885d0 | 2 | 2 |
| 14 | 0x6885d4 | 0x6885e4 | 1 | 1 |
| 15 | 0x6885e8 | 0x6885f8 | 2 | 2 |
| 16 | 0x6885fc | 0x68860c | 1 | 1 |
| 17 | 0x688610 | 0x688668 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x6884d4\n0x6884f7"]
    BB1["Block 1\n0x6884f8\n0x68850b"]
    BB2["Block 2\n0x68850c\n0x688523"]
    BB3["Block 3\n0x688524\n0x688533"]
    BB4["Block 4\n0x688534\n0x688547"]
    BB5["Block 5\n0x688548\n0x68855b"]
    BB6["Block 6\n0x68855c\n0x68856f"]
    BB7["Block 7\n0x688570\n0x688583"]
    BB8["Block 8\n0x688584\n0x688597"]
    BB9["Block 9\n0x688598\n0x6885ab"]
    BB10["Block 10\n0x6885ac\n0x6885bf"]
    BB11["Block 11\n0x6885c0\n0x6885d3"]
    BB12["Block 12\n0x6885d4\n0x6885e7"]
    BB13["Block 13\n0x6885e8\n0x6885fb"]
    BB14["Block 14\n0x6885fc\n0x68860f"]
    BB15["Block 15\n0x688610\n0x68866b"]
    BB16["Block 16\n0x68866c\n0x688677"]
    BB17["Block 17\n0x688678\n0x68867b"]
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
| 0 | 0x6884d4 | 0x6884f7 | 9 |
| 1 | 0x6884f8 | 0x68850b | 5 |
| 2 | 0x68850c | 0x688523 | 6 |
| 3 | 0x688524 | 0x688533 | 4 |
| 4 | 0x688534 | 0x688547 | 5 |
| 5 | 0x688548 | 0x68855b | 5 |
| 6 | 0x68855c | 0x68856f | 5 |
| 7 | 0x688570 | 0x688583 | 5 |
| 8 | 0x688584 | 0x688597 | 5 |
| 9 | 0x688598 | 0x6885ab | 5 |
| 10 | 0x6885ac | 0x6885bf | 5 |
| 11 | 0x6885c0 | 0x6885d3 | 5 |
| 12 | 0x6885d4 | 0x6885e7 | 5 |
| 13 | 0x6885e8 | 0x6885fb | 5 |
| 14 | 0x6885fc | 0x68860f | 5 |
| 15 | 0x688610 | 0x68866b | 23 |
| 16 | 0x68866c | 0x688677 | 3 |
| 17 | 0x688678 | 0x68867b | 1 |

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
| call_arg | callee: (ram, 0x328420, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000168 |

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
    CTaskComplexGoToCarDoorAndStandStill_callee["CTaskComplexGoToCarDoorAndStandStill"]
    CreateTask -->|"call"| CTaskComplexGoToCarDoorAndStandStill_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x3316f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688504` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688514` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x688524` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688540` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688550` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688568` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688578` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688590` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6885a0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6885b8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6885c8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6885e0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6885f0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688608` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688618` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x688620` | No | Yes | operator_new |
| `CTaskComplexGoToCarDoorAndStandStill` | `CTaskComplexGoToCarDoorAndStandStill` | `0x328420` | `0x688650` | No | Yes | CTaskComplexGoToCarDoorAndStandStill |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949c28` | — | — | DATA | No | Yes |
| `0x3316fc` | CTaskComplexGoToCarDoorAndStandStill::CreateTask | CTaskComplexGoToCarDoorAndStandStill | COMPUTED_CALL | Yes | Yes |
| `0x87c4e0` | — | — | INDIRECTION | No | Yes |
| `0x8e0738` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGoToCarDoorAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGoToCarDoorAndStandStill {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGoToCarDoorAndStandStill()
        CreateTask()
        CreateTask()
        CTaskComplexGoToCarDoorAndStandStill()
        virtual ~CTaskComplexGoToCarDoorAndStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936c10`
