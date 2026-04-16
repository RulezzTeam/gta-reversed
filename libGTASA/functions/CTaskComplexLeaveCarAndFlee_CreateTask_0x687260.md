# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexLeaveCarAndFlee::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x687260` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveCarAndFlee` |
| **Class** | `CTaskComplexLeaveCarAndFlee` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x687260` .. `0x68739f` |

## Function Metadata

**Comment:**

TaskCar.h:1191
DWARF DIE: cffee7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x687260
 * Qualified namespace: CTaskComplexLeaveCarAndFlee
 * Class / struct (namespace): CTaskComplexLeaveCarAndFlee
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexLeaveCarAndFlee @ 0x31ae30 | CTaskComplexLeaveCarAndFlee
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CTaskComplexLeaveCarAndFlee * | CTaskComplexLeaveCarAndFlee
 * TYPE: char | char
 * TYPE: bool[4] | bool[4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1191
   DWARF DIE: cffee7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexLeaveCarAndFlee::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CVehicle *pTargetVehicle;
  CTaskComplexLeaveCarAndFlee *this;
  int local_48;
  int iStack_44;
  CVector CStack_40;
  int local_28;
  bool local_24 [4];
  
                    /* Unresolved local var: int cslot@[???]
                       Unresolved local var: CVector m_vFleePoint@[???]
                       Unresolved local var: int m_iTargetDoor@[???]
                       Unresolved local var: int m_iDelayTime@[???]
                       Unresolved local var: bool m_bWaitUntilCarHasSlowedDown@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: CVehicle * m_pTargetVehicle@[???] */
  bVar2 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_40,2);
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
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_40,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<CVector>(CVector * pData, int32
                       size) */
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_40,0xc);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&iStack_44,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&iStack_44,4);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_48,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_48,4);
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
  this = CTask::operator_new(0x38);
  CTaskComplexLeaveCarAndFlee(this,pTargetVehicle,&CStack_40,iStack_44,local_48,local_24[0]);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x687260` | **COPY** | `(unique, 0x10000106, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x687280` | **CBRANCH** | `` | `(ram, 0x687298, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x687284` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x68728c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x687290` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x687290` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x687290` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x687290` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x687290` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x687290` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x687298` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x687298` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x687298` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x687298` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x687298` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6872a0` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 16 | `0x6872a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6872a0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6872a0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6872a0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6872a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000010a, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6872a0` | **COPY** | `(unique, 0x1000010a, 1)` | `(unique, 0x10000106, 1)` | Direct copy/assignment of a value |
| 22 | `0x6872a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 23 | `0x6872ac` | **CBRANCH** | `` | `(ram, 0x687390, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6872b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 25 | `0x6872b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6872b0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6872b0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6872b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6872bc` | **COPY** | `(unique, 0x10000110, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 30 | `0x6872c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6872c8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x6872cc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 33 | `0x6872cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100000fb, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6872cc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100000ff, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6872cc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(unique, 0x10000103, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6872cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6872d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100000fb, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6872d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100000ff, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6872d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(unique, 0x10000103, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6872d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6872dc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 42 | `0x6872dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6872dc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6872dc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6872dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000010b, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6872dc` | **COPY** | `(unique, 0x10000107, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 47 | `0x6872dc` | **COPY** | `(unique, 0x1000010b, 1)` | `(unique, 0x10000111, 1)` | Direct copy/assignment of a value |
| 48 | `0x6872dc` | **CAST** | `(unique, 0x10000111, 1)` | `(unique, 0x10000104, 1)` | Type cast without changing bit representation |
| 49 | `0x6872e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 50 | `0x6872e4` | **CBRANCH** | `` | `(ram, 0x6872fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6872e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6872f0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 53 | `0x6872f4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 54 | `0x6872f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6872f4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6872f4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6872f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6872fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6872fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6872fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6872fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x687304` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 63 | `0x687304` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x687304` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x687304` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x687304` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000010c, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x687304` | **COPY** | `(unique, 0x10000108, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 68 | `0x687304` | **COPY** | `(unique, 0x1000010c, 1)` | `(unique, 0x10000107, 1)` | Direct copy/assignment of a value |
| 69 | `0x68730c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x68730c` | **CBRANCH** | `` | `(ram, 0x687324, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x687310` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x687318` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 73 | `0x68731c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 74 | `0x68731c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x68731c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x68731c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x68731c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x687324` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x687324` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x687324` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x687324` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x68732c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 83 | `0x68732c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x68732c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x68732c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x68732c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000010d, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x68732c` | **COPY** | `(unique, 0x10000109, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 88 | `0x68732c` | **COPY** | `(unique, 0x1000010d, 1)` | `(unique, 0x10000108, 1)` | Direct copy/assignment of a value |
| 89 | `0x687334` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 90 | `0x687334` | **CBRANCH** | `` | `(ram, 0x68734c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x687338` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x687340` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 93 | `0x687344` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 94 | `0x687344` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x687344` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x687344` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x687344` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x68734c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x68734c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x68734c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x68734c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x687354` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 103 | `0x687354` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x687354` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x687354` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x687354` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000010e, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x687354` | **COPY** | `(unique, 0x1000010e, 1)` | `(unique, 0x10000109, 1)` | Direct copy/assignment of a value |
| 108 | `0x68735c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 109 | `0x68735c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x68735c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x68735c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x68735c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x687368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x687374` | **CALL** | `` | `(ram, 0x31ae30, 8), (register, 0x4000, 8), (unique, 0x100000f2, 8), (...` | Direct function call |
| 115 | `0x687374` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x687378` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 117 | `0x68738c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000112, 8)` | Return from current function |
| 118 | `0x68738c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 119 | `0x68738c` | **CAST** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 120 | `0x687390` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 121 | `0x687398` | **INT_NOTEQUAL** | `(unique, 0x100000fa, 1)` | `(unique, 0x10000104, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 122 | `0x687398` | **CBRANCH** | `` | `(ram, 0x6872c0, 1), (unique, 0x100000fa, 1)` | Conditional branch based on boolean condition |
| 123 | `0x687398` | **MULTIEQUAL** | `(unique, 0x100000f2, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x687398` | **MULTIEQUAL** | `(unique, 0x100000fb, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x687398` | **MULTIEQUAL** | `(unique, 0x100000ff, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x687398` | **MULTIEQUAL** | `(unique, 0x10000103, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x687398` | **MULTIEQUAL** | `(unique, 0x10000104, 1)` | `(unique, 0x1000010f, 1), (unique, 0x10000110, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x687398` | **COPY** | `(unique, 0x1000010f, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| iStack_44 | (unique, 0x100000ff, 4) | ? | — | 709 | 897 | 188 |
| iStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 706 | 724 | 18 |
| iStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 706 | 724 | 18 |
| iStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 707 | 724 | 17 |
| iStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 707 | 897 | 190 |
| iStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 708 | 897 | 189 |
| iStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 709 | 722 | 13 |
| iStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 710 | 722 | 12 |
| iStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 710 | 721 | 11 |
| iStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 711 | 721 | 10 |
| iStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 712 | 721 | 9 |
| iStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 712 | 720 | 8 |
| iStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 713 | 720 | 7 |
| iStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 714 | 720 | 6 |
| iStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 714 | 719 | 5 |
| iStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 715 | 719 | 4 |
| iStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 716 | 719 | 3 |
| iStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 716 | 717 | 1 |
| iStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 212 | 717 | 505 |
| local_48 | (unique, 0x100000fb, 4) | ? | — | 690 | 896 | 206 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 687 | 705 | 18 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 687 | 705 | 18 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 688 | 705 | 17 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 688 | 896 | 208 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 689 | 896 | 207 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 690 | 703 | 13 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 691 | 703 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 691 | 702 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 692 | 702 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 693 | 702 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 693 | 701 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 694 | 701 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 695 | 701 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 695 | 700 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 696 | 700 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 697 | 700 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 697 | 698 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 212 | 698 | 486 |
| pTargetVehicle | (unique, 0x100000f2, 8) | ? | — | 212 | 894 | 682 |
| pTargetVehicle | (register, 0x4000, 8) | ? | — | 66 | 894 | 828 |
| pTargetVehicle | (register, 0x4098, 8) | ? | — | 237 | 894 | 657 |
| bVar2 | (unique, 0x10000106, 1) | ? | — | 901 | 905 | 4 |
| bVar2 | (unique, 0x10000107, 1) | ? | — | 902 | 907 | 5 |
| bVar2 | (unique, 0x10000108, 1) | ? | — | 903 | 908 | 5 |
| bVar2 | (unique, 0x10000109, 1) | ? | — | 904 | 909 | 5 |
| this | (register, 0x4000, 8) | ? | — | 190 | 213 | 23 |
| cVar1 | (unique, 0x10000104, 1) | ? | — | 241 | 912 | 671 |
| cVar1 | (unique, 0x1000010f, 1) | ? | — | 899 | 910 | 11 |
| cVar1 | (unique, 0x10000110, 1) | ? | — | 899 | 911 | 12 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 744 | 762 | 18 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 744 | 762 | 18 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 745 | 762 | 17 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 59 | 745 | 686 |
| local_24 | (unique, 0x10000103, 1) | ? | — | 766 | 898 | 132 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 763 | 781 | 18 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 763 | 781 | 18 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 764 | 781 | 17 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 764 | 898 | 134 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 765 | 898 | 133 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 766 | 779 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 767 | 779 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 767 | 778 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 768 | 778 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 769 | 778 | 9 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 769 | 777 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 770 | 777 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 771 | 777 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 771 | 776 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 772 | 776 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 773 | 776 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 773 | 774 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 212 | 774 | 562 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iStack_44 | (unique, 0x100000ff, 4) | 0x687398 | INDIRECT@0x6872cc, MULTIEQUAL@0x6872d4 |
| iStack_44 | (stack, 0xffffffffffffffbc, 4) | 0x687298 | INDIRECT@0x6872a0 |
| iStack_44 | (stack, 0xffffffffffffffbc, 4) | 0x6872d4 | INDIRECT@0x6872dc |
| iStack_44 | (stack, 0xffffffffffffffbc, 4) | 0x6872fc | INDIRECT@0x687304 |
| iStack_44 | (stack, 0xffffffffffffffbc, 4) | 0x687324 | INDIRECT@0x68732c |
| iStack_44 | (stack, 0xffffffffffffffbc, 4) | 0x68734c | INDIRECT@0x687354 |
| local_48 | (unique, 0x100000fb, 4) | 0x687398 | INDIRECT@0x6872cc, MULTIEQUAL@0x6872d4 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x687298 | INDIRECT@0x6872a0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x6872d4 | INDIRECT@0x6872dc |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x6872fc | INDIRECT@0x687304 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x687324 | INDIRECT@0x68732c |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x68734c | INDIRECT@0x687354 |
| pTargetVehicle | (unique, 0x100000f2, 8) | 0x687398 | CALL@0x687374 |
| cVar1 | (unique, 0x10000104, 1) | 0x687398 | INT_NOTEQUAL@0x687398, CAST@0x6872dc |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x687298 | INDIRECT@0x6872a0 |
| local_24 | (unique, 0x10000103, 1) | 0x687398 | INDIRECT@0x6872cc, MULTIEQUAL@0x6872d4 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x687298 | INDIRECT@0x6872a0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x6872d4 | INDIRECT@0x6872dc |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x6872fc | INDIRECT@0x687304 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x687324 | INDIRECT@0x68732c |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x68734c | INDIRECT@0x687354 |

### SSA Def-Use Graph

Nodes: 72 | Edges: 162

## Decompiler AST

Nodes: 273 | Edges: 272

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x687260 | — |
| block_1 | BlockNode | B1 | 0x687284 | — |
| block_2 | BlockNode | B2 | 0x687298 | — |
| block_3 | BlockNode | B3 | 0x687390 | — |
| block_4 | BlockNode | B4 | 0x6872b0 | — |
| block_5 | BlockNode | B5 | 0x687398 | — |
| block_6 | BlockNode | B6 | 0x6872c0 | — |
| block_7 | BlockNode | B7 | 0x6872d4 | — |
| block_8 | BlockNode | B8 | 0x6872e8 | — |
| block_9 | BlockNode | B9 | 0x6872fc | — |
| block_10 | BlockNode | B10 | 0x687310 | — |
| block_11 | BlockNode | B11 | 0x687324 | — |
| block_12 | BlockNode | B12 | 0x687338 | — |
| block_13 | BlockNode | B13 | 0x68734c | — |
| stmt_0 | StmtNode | assignment | 0x687260 | 0 |
| expr_1 | ExprNode | (unique, 0x10000106, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x687280 | 1 |
| expr_3 | ExprNode | None (ram, 0x687298, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x687284 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68728c | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x687290 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x687290 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x687290 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x687290 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x687290 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x687290 | 9 |
| expr_19 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x687298 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x687298 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x687298 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x687298 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x687298 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x6872a0 | 15 |
| expr_31 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6872a0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6872a0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6872a0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x32, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6872a0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x32, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6872a0 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000010a, 1), (const, 0x32, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6872a0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000010a, 1) (unique, 0x10000106, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6872a8 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6872ac | 23 |
| expr_47 | ExprNode | None (ram, 0x687390, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | call | 0x6872b0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6872b0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x42, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6872b0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x42, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6872b0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x42, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6872b0 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x42, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6872bc | 29 |
| expr_59 | ExprNode | (unique, 0x10000110, 1) (ram, 0xd88608, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6872c0 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6872c8 | 31 |
| expr_63 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | call | 0x6872cc | 32 |
| expr_65 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6872cc | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x100000fb, 4), (const, 0x56, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6872cc | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x100000ff, 4), (const, 0x56, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6872cc | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffdc, 1) (unique, 0x10000103, 1), (const, 0x56, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6872cc | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x56, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6872d4 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x100000fb, 4), (stack, 0xfffffffffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x6872d4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x100000ff, 4), (stack, 0xfffffffffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x6872d4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffdc, 1) (unique, 0x10000103, 1), (stack, 0xfffffffffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x6872d4 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_82 | StmtNode | call | 0x6872dc | 41 |
| expr_83 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6872dc | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x65, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6872dc | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x65, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6872dc | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x65, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6872dc | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000010b, 1), (const, 0x65, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6872dc | 46 |
| expr_93 | ExprNode | (unique, 0x10000107, 1) (ram, 0xd88608, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6872dc | 47 |
| expr_95 | ExprNode | (unique, 0x1000010b, 1) (unique, 0x10000111, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6872dc | 48 |
| expr_97 | ExprNode | (unique, 0x10000111, 1) (unique, 0x10000104, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6872e4 | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x6872e4 | 50 |
| expr_101 | ExprNode | None (ram, 0x6872fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6872e8 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6872f0 | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | call | 0x6872f4 | 53 |
| expr_107 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6872f4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x78, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6872f4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x78, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6872f4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x78, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6872f4 | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x78, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6872fc | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x6872fc | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x6872fc | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x6872fc | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_124 | StmtNode | call | 0x687304 | 62 |
| expr_125 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x687304 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x85, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x687304 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x85, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x687304 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x85, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x687304 | 66 |
| expr_133 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000010c, 1), (const, 0x85, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x687304 | 67 |
| expr_135 | ExprNode | (unique, 0x10000108, 1) (ram, 0xd88608, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x687304 | 68 |
| expr_137 | ExprNode | (unique, 0x1000010c, 1) (unique, 0x10000107, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x68730c | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x68730c | 70 |
| expr_141 | ExprNode | None (ram, 0x687324, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x687310 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x687318 | 72 |
| expr_145 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | call | 0x68731c | 73 |
| expr_147 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x68731c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x98, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x68731c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x98, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x68731c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x98, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x68731c | 77 |
| expr_155 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x98, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x687324 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x687324 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x687324 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x687324 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_164 | StmtNode | call | 0x68732c | 82 |
| expr_165 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x68732c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x68732c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x68732c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xa5, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x68732c | 86 |
| expr_173 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000010d, 1), (const, 0xa5, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x68732c | 87 |
| expr_175 | ExprNode | (unique, 0x10000109, 1) (ram, 0xd88608, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x68732c | 88 |
| expr_177 | ExprNode | (unique, 0x1000010d, 1) (unique, 0x10000108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x687334 | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x687334 | 90 |
| expr_181 | ExprNode | None (ram, 0x68734c, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x687338 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x687340 | 92 |
| expr_185 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | call | 0x687344 | 93 |
| expr_187 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x687344 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x687344 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x687344 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xb2, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x687344 | 97 |
| expr_195 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb2, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x68734c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x68734c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x68734c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x68734c | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_204 | StmtNode | call | 0x687354 | 102 |
| expr_205 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x687354 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb9, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x687354 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xb9, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x687354 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xb9, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x687354 | 106 |
| expr_213 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000010e, 1), (const, 0xb9, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x687354 | 107 |
| expr_215 | ExprNode | (unique, 0x1000010e, 1) (unique, 0x10000109, 1) | — | — |
| stmt_216 | StmtNode | call | 0x68735c | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x68735c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xbe, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x68735c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xbe, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x68735c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xbe, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x68735c | 112 |
| expr_225 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbe, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x687368 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_228 | StmtNode | call | 0x687374 | 114 |
| expr_229 | ExprNode | None (ram, 0x31ae30, 8), (register, 0x4000, 8), (unique, 0x100000f2, 8), (uni... | — | — |
| stmt_230 | StmtNode | assignment | 0x687374 | 115 |
| expr_231 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x687378 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | return | 0x68738c | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8), (unique, 0x10000112, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x68738c | 118 |
| expr_237 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x68738c | 119 |
| expr_239 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x687390 | 120 |
| expr_241 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x687398 | 121 |
| expr_243 | ExprNode | (unique, 0x100000fa, 1) (unique, 0x10000104, 1), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x687398 | 122 |
| expr_245 | ExprNode | None (ram, 0x6872c0, 1), (unique, 0x100000fa, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x687398 | 123 |
| expr_247 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x687398 | 124 |
| expr_249 | ExprNode | (unique, 0x100000fb, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x687398 | 125 |
| expr_251 | ExprNode | (unique, 0x100000ff, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x687398 | 126 |
| expr_253 | ExprNode | (unique, 0x10000103, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xfffffffffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x687398 | 127 |
| expr_255 | ExprNode | (unique, 0x10000104, 1) (unique, 0x1000010f, 1), (unique, 0x10000110, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x687398 | 128 |
| expr_257 | ExprNode | (unique, 0x1000010f, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x687260 | (unique, 0x10000106, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000106, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x687280 | if ((ram, 0xd88608, 1)) goto (ram, 0x687298, 1) |  | (ram, 0x687298, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x687284 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 3 | 0x68728c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x687290 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x687290 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4) | inferred |
| 6 | 0x687290 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4) | inferred |
| 7 | 0x687290 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | inferred |
| 8 | 0x687290 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x2b, 4) | inferred |
| 9 | 0x687290 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 10 | 0x687298 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 11 | 0x687298 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 12 | 0x687298 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 13 | 0x687298 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 14 | 0x687298 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 15 | 0x6872a0 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 16 | 0x6872a0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x32, 4) | inferred |
| 17 | 0x6872a0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x32, 4) | inferred |
| 18 | 0x6872a0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x32, 4) | inferred |
| 19 | 0x6872a0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x32, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x32, 4) | inferred |
| 20 | 0x6872a0 | (ram, 0xd88608, 1) = indirect((unique, 0x1000010a, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000010a, 1), (const, 0x32, 4) | inferred |
| 21 | 0x6872a0 | (unique, 0x1000010a, 1) = copy((unique, 0x10000106, 1)) | (unique, 0x1000010a, 1) | (unique, 0x10000106, 1) | inferred |
| 22 | 0x6872a8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 23 | 0x6872ac | if ((register, 0x108, 1)) goto (ram, 0x687390, 1) |  | (ram, 0x687390, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6872b0 | (register, 0x4000, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffd8, 4)) | (register, 0x4000, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 25 | 0x6872b0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x42, 4) | inferred |
| 26 | 0x6872b0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x42, 4) | inferred |
| 27 | 0x6872b0 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x42, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x42, 4) | inferred |
| 28 | 0x6872b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x42, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x42, 4) | inferred |
| 29 | 0x6872bc | (unique, 0x10000110, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000110, 1) | (ram, 0xd88608, 1) | inferred |
| 30 | 0x6872c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 31 | 0x6872c8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x6872cc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 33 | 0x6872cc | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x100000fb, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x100000fb, 4), (const, 0x56, 4) | inferred |
| 34 | 0x6872cc | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x100000ff, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x100000ff, 4), (const, 0x56, 4) | inferred |
| 35 | 0x6872cc | (stack, 0xffffffffffffffdc, 1) = indirect((unique, 0x10000103, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffdc, 1) | (unique, 0x10000103, 1), (const, 0x56, 4) | inferred |
| 36 | 0x6872cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x56, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x56, 4) | inferred |
| 37 | 0x6872d4 | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x100000fb, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x100000fb, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 38 | 0x6872d4 | (stack, 0xffffffffffffffbc, 4) = phi((unique, 0x100000ff, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x100000ff, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 39 | 0x6872d4 | (stack, 0xffffffffffffffdc, 1) = phi((unique, 0x10000103, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (unique, 0x10000103, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 40 | 0x6872d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 41 | 0x6872dc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 42 | 0x6872dc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x65, 4) | inferred |
| 43 | 0x6872dc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x65, 4) | inferred |
| 44 | 0x6872dc | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x65, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x65, 4) | inferred |
| 45 | 0x6872dc | (ram, 0xd88608, 1) = indirect((unique, 0x1000010b, 1), (const, 0x65, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000010b, 1), (const, 0x65, 4) | inferred |
| 46 | 0x6872dc | (unique, 0x10000107, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000107, 1) | (ram, 0xd88608, 1) | inferred |
| 47 | 0x6872dc | (unique, 0x1000010b, 1) = copy((unique, 0x10000111, 1)) | (unique, 0x1000010b, 1) | (unique, 0x10000111, 1) | inferred |
| 48 | 0x6872dc | (unique, 0x10000111, 1) = cast((unique, 0x10000104, 1)) | (unique, 0x10000111, 1) | (unique, 0x10000104, 1) | inferred |
| 49 | 0x6872e4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 50 | 0x6872e4 | if ((unique, 0x31500, 1)) goto (ram, 0x6872fc, 1) |  | (ram, 0x6872fc, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x6872e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 52 | 0x6872f0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 53 | 0x6872f4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 54 | 0x6872f4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x78, 4) | inferred |
| 55 | 0x6872f4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x78, 4) | inferred |
| 56 | 0x6872f4 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x78, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x78, 4) | inferred |
| 57 | 0x6872f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x78, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x78, 4) | inferred |
| 58 | 0x6872fc | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 59 | 0x6872fc | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 60 | 0x6872fc | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 61 | 0x6872fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 62 | 0x687304 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 63 | 0x687304 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x85, 4) | inferred |
| 64 | 0x687304 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x85, 4) | inferred |
| 65 | 0x687304 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x85, 4) | inferred |
| 66 | 0x687304 | (ram, 0xd88608, 1) = indirect((unique, 0x1000010c, 1), (const, 0x85, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000010c, 1), (const, 0x85, 4) | inferred |
| 67 | 0x687304 | (unique, 0x10000108, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000108, 1) | (ram, 0xd88608, 1) | inferred |
| 68 | 0x687304 | (unique, 0x1000010c, 1) = copy((unique, 0x10000107, 1)) | (unique, 0x1000010c, 1) | (unique, 0x10000107, 1) | inferred |
| 69 | 0x68730c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 70 | 0x68730c | if ((unique, 0x31500, 1)) goto (ram, 0x687324, 1) |  | (ram, 0x687324, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x687310 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 72 | 0x687318 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 73 | 0x68731c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 74 | 0x68731c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x98, 4) | inferred |
| 75 | 0x68731c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x98, 4) | inferred |
| 76 | 0x68731c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x98, 4) | inferred |
| 77 | 0x68731c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x98, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x98, 4) | inferred |
| 78 | 0x687324 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 79 | 0x687324 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 80 | 0x687324 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 81 | 0x687324 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 82 | 0x68732c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 83 | 0x68732c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4) | inferred |
| 84 | 0x68732c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4) | inferred |
| 85 | 0x68732c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xa5, 4) | inferred |
| 86 | 0x68732c | (ram, 0xd88608, 1) = indirect((unique, 0x1000010d, 1), (const, 0xa5, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000010d, 1), (const, 0xa5, 4) | inferred |
| 87 | 0x68732c | (unique, 0x10000109, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000109, 1) | (ram, 0xd88608, 1) | inferred |
| 88 | 0x68732c | (unique, 0x1000010d, 1) = copy((unique, 0x10000108, 1)) | (unique, 0x1000010d, 1) | (unique, 0x10000108, 1) | inferred |
| 89 | 0x687334 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 90 | 0x687334 | if ((unique, 0x31500, 1)) goto (ram, 0x68734c, 1) |  | (ram, 0x68734c, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x687338 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 92 | 0x687340 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 93 | 0x687344 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 94 | 0x687344 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4) | inferred |
| 95 | 0x687344 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4) | inferred |
| 96 | 0x687344 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xb2, 4) | inferred |
| 97 | 0x687344 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb2, 4) | inferred |
| 98 | 0x68734c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 99 | 0x68734c | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 100 | 0x68734c | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 101 | 0x68734c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 102 | 0x687354 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 103 | 0x687354 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb9, 4) | inferred |
| 104 | 0x687354 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xb9, 4) | inferred |
| 105 | 0x687354 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xb9, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xb9, 4) | inferred |
| 106 | 0x687354 | (ram, 0xd88608, 1) = indirect((unique, 0x1000010e, 1), (const, 0xb9, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000010e, 1), (const, 0xb9, 4) | inferred |
| 107 | 0x687354 | (unique, 0x1000010e, 1) = copy((unique, 0x10000109, 1)) | (unique, 0x1000010e, 1) | (unique, 0x10000109, 1) | inferred |
| 108 | 0x68735c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 109 | 0x68735c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xbe, 4) | inferred |
| 110 | 0x68735c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xbe, 4) | inferred |
| 111 | 0x68735c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xbe, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xbe, 4) | inferred |
| 112 | 0x68735c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbe, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbe, 4) | inferred |
| 113 | 0x687368 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 114 | 0x687374 | (ram, 0x31ae30, 8)((register, 0x4000, 8), (unique, 0x100000f2, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffdc, 1)) |  | (ram, 0x31ae30, 8), (register, 0x4000, 8), (unique, 0x100000f2, 8),... | inferred |
| 115 | 0x687374 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd4, 4) | inferred |
| 116 | 0x687378 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 117 | 0x68738c | return (unique, 0x10000112, 8) |  | (const, 0x0, 8), (unique, 0x10000112, 8) | inferred |
| 118 | 0x68738c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 119 | 0x68738c | (unique, 0x10000112, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8) | inferred |
| 120 | 0x687390 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 121 | 0x687398 | (unique, 0x100000fa, 1) = int_notequal((unique, 0x10000104, 1), (const, 0x0, 1)) | (unique, 0x100000fa, 1) | (unique, 0x10000104, 1), (const, 0x0, 1) | inferred |
| 122 | 0x687398 | if ((unique, 0x100000fa, 1)) goto (ram, 0x6872c0, 1) |  | (ram, 0x6872c0, 1), (unique, 0x100000fa, 1) | inferred |
| 123 | 0x687398 | (unique, 0x100000f2, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (unique, 0x100000f2, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 124 | 0x687398 | (unique, 0x100000fb, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x100000fb, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 125 | 0x687398 | (unique, 0x100000ff, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x100000ff, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 126 | 0x687398 | (unique, 0x10000103, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (unique, 0x10000103, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 127 | 0x687398 | (unique, 0x10000104, 1) = phi((unique, 0x1000010f, 1), (unique, 0x10000110, 1)) | (unique, 0x10000104, 1) | (unique, 0x1000010f, 1), (unique, 0x10000110, 1) | inferred |
| 128 | 0x687398 | (unique, 0x1000010f, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000010f, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x687260\n0x687280"]
    BB1["Block 1\n0x687284\n0x687294"]
    BB2["Block 2\n0x687298\n0x6872ac"]
    BB3["Block 3\n0x687390\n0x687398"]
    BB4["Block 4\n0x6872b0\n0x6872bc"]
    BB5["Block 5\n0x687398\n0x687398"]
    BB6["Block 6\n0x6872c0\n0x6872d0"]
    BB7["Block 7\n0x6872d4\n0x6872e4"]
    BB8["Block 8\n0x6872e8\n0x6872f8"]
    BB9["Block 9\n0x6872fc\n0x68730c"]
    BB10["Block 10\n0x687310\n0x687320"]
    BB11["Block 11\n0x687324\n0x687334"]
    BB12["Block 12\n0x687338\n0x687348"]
    BB13["Block 13\n0x68734c\n0x68738c"]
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
| 0 | 0x687260 | 0x687280 | 0 | 2 |
| 1 | 0x687284 | 0x687294 | 1 | 1 |
| 2 | 0x687298 | 0x6872ac | 2 | 2 |
| 3 | 0x687390 | 0x687398 | 1 | 1 |
| 4 | 0x6872b0 | 0x6872bc | 1 | 1 |
| 5 | 0x687398 | 0x687398 | 2 | 2 |
| 6 | 0x6872c0 | 0x6872d0 | 1 | 1 |
| 7 | 0x6872d4 | 0x6872e4 | 2 | 2 |
| 8 | 0x6872e8 | 0x6872f8 | 1 | 1 |
| 9 | 0x6872fc | 0x68730c | 2 | 2 |
| 10 | 0x687310 | 0x687320 | 1 | 1 |
| 11 | 0x687324 | 0x687334 | 2 | 2 |
| 12 | 0x687338 | 0x687348 | 1 | 1 |
| 13 | 0x68734c | 0x68738c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x687260\n0x687283"]
    BB1["Block 1\n0x687284\n0x687297"]
    BB2["Block 2\n0x687298\n0x6872af"]
    BB3["Block 3\n0x6872b0\n0x6872bf"]
    BB4["Block 4\n0x6872c0\n0x6872d3"]
    BB5["Block 5\n0x6872d4\n0x6872e7"]
    BB6["Block 6\n0x6872e8\n0x6872fb"]
    BB7["Block 7\n0x6872fc\n0x68730f"]
    BB8["Block 8\n0x687310\n0x687323"]
    BB9["Block 9\n0x687324\n0x687337"]
    BB10["Block 10\n0x687338\n0x68734b"]
    BB11["Block 11\n0x68734c\n0x68738f"]
    BB12["Block 12\n0x687390\n0x68739b"]
    BB13["Block 13\n0x68739c\n0x68739f"]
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
| 0 | 0x687260 | 0x687283 | 9 |
| 1 | 0x687284 | 0x687297 | 5 |
| 2 | 0x687298 | 0x6872af | 6 |
| 3 | 0x6872b0 | 0x6872bf | 4 |
| 4 | 0x6872c0 | 0x6872d3 | 5 |
| 5 | 0x6872d4 | 0x6872e7 | 5 |
| 6 | 0x6872e8 | 0x6872fb | 5 |
| 7 | 0x6872fc | 0x68730f | 5 |
| 8 | 0x687310 | 0x687323 | 5 |
| 9 | 0x687324 | 0x687337 | 5 |
| 10 | 0x687338 | 0x68734b | 5 |
| 11 | 0x68734c | 0x68738f | 17 |
| 12 | 0x687390 | 0x68739b | 3 |
| 13 | 0x68739c | 0x68739f | 1 |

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
| call_arg | callee: (ram, 0x31ae30, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000112 |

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
    CTaskComplexLeaveCarAndFlee_callee["CTaskComplexLeaveCarAndFlee"]
    CreateTask -->|"call"| CTaskComplexLeaveCarAndFlee_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexLeaveCarAndFlee` | `0x32a2e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687290` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6872a0` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x6872b0` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6872cc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6872dc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6872f4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687304` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68731c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68732c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687344` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687354` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x68735c` | No | Yes | operator_new |
| `CTaskComplexLeaveCarAndFlee` | `CTaskComplexLeaveCarAndFlee` | `0x31ae30` | `0x687374` | No | Yes | CTaskComplexLeaveCarAndFlee |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946220` | — | — | DATA | No | Yes |
| `0x32a2ec` | CTaskComplexLeaveCarAndFlee::CreateTask | CTaskComplexLeaveCarAndFlee | COMPUTED_CALL | Yes | Yes |
| `0x87c458` | — | — | INDIRECTION | No | Yes |
| `0x8e0500` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexLeaveCarAndFlee`

```mermaid
classDiagram
    class CTaskComplexLeaveCarAndFlee {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CVector m_vFleePoint
        int m_iDelayTime
        CTaskComplexLeaveCarAndFlee()
        CreateTask()
        CreateTask()
        CTaskComplexLeaveCarAndFlee()
        virtual ~CTaskComplexLeaveCarAndFlee()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936520`
