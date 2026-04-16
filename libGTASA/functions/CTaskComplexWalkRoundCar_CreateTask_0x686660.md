# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexWalkRoundCar::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x686660` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWalkRoundCar` |
| **Class** | `CTaskComplexWalkRoundCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x686660` .. `0x686783` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:474
DWARF DIE: cfe709
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x686660
 * Qualified namespace: CTaskComplexWalkRoundCar
 * Class / struct (namespace): CTaskComplexWalkRoundCar
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexWalkRoundCar @ 0x32daa0 | CTaskComplexWalkRoundCar
 * TYPE: int | int
 * TYPE: byte[4] | byte[4
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: CTaskComplexWalkRoundCar * | CTaskComplexWalkRoundCar
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.h:474
   DWARF DIE: cfe709
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexWalkRoundCar::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CVehicle *pVehicle;
  CTaskComplexWalkRoundCar *this;
  int local_44;
  CVector CStack_40;
  byte local_28 [4];
  int local_24;
  
                    /* Unresolved local var: int slot@[???]
                       Unresolved local var: CVector m_vTargetPos@[???]
                       Unresolved local var: int m_bGoingForDoor@[???]
                       Unresolved local var: CVehicle * veh@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: int8 iMoveState@[???] */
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
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_40,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<signed_char>(char * pData, int32
                       size) */
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_28,1);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_40,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<CVector>(CVector * pData, int32
                       size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_40,0xc);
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
  this = CTask::operator_new(0x70);
  CTaskComplexWalkRoundCar(this,(uint)local_28[0],&CStack_40,pVehicle,local_44 != 0,0);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x686660` | **COPY** | `(unique, 0x100000db, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x686680` | **CBRANCH** | `` | `(ram, 0x686698, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x686684` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x68668c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x686690` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x686690` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x686690` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x686690` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x686690` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x686698` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x686698` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x686698` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x686698` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6866a0` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 14 | `0x6866a0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6866a0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6866a0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6866a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000de, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6866a0` | **COPY** | `(unique, 0x100000de, 1)` | `(unique, 0x100000db, 1)` | Direct copy/assignment of a value |
| 19 | `0x6866a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 20 | `0x6866ac` | **CBRANCH** | `` | `(ram, 0x686774, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6866b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffdc, 4)` | Direct function call |
| 22 | `0x6866b0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6866b0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6866b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6866bc` | **COPY** | `(unique, 0x100000e3, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 26 | `0x6866c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6866c8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x6866cc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 29 | `0x6866cc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100000d4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6866cc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(unique, 0x100000d8, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6866cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6866d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100000d4, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6866d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(unique, 0x100000d8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6866d4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6866dc` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 36 | `0x6866dc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6866dc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6866dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000df, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6866dc` | **COPY** | `(unique, 0x100000dc, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 40 | `0x6866dc` | **COPY** | `(unique, 0x100000df, 1)` | `(unique, 0x100000e4, 1)` | Direct copy/assignment of a value |
| 41 | `0x6866dc` | **CAST** | `(unique, 0x100000e4, 1)` | `(unique, 0x100000d9, 1)` | Type cast without changing bit representation |
| 42 | `0x6866e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x6866e4` | **CBRANCH** | `` | `(ram, 0x6866fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6866e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6866f0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x6866f4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 47 | `0x6866f4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6866f4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6866f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6866fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6866fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6866fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x686704` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 54 | `0x686704` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x686704` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x686704` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000e0, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x686704` | **COPY** | `(unique, 0x100000dd, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 58 | `0x686704` | **COPY** | `(unique, 0x100000e0, 1)` | `(unique, 0x100000dc, 1)` | Direct copy/assignment of a value |
| 59 | `0x68670c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 60 | `0x68670c` | **CBRANCH** | `` | `(ram, 0x686724, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 61 | `0x686710` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x686718` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 63 | `0x68671c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 64 | `0x68671c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x68671c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x68671c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x686724` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x686724` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x686724` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x68672c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 71 | `0x68672c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x68672c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x68672c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000e1, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x68672c` | **COPY** | `(unique, 0x100000e1, 1)` | `(unique, 0x100000dd, 1)` | Direct copy/assignment of a value |
| 75 | `0x686734` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 76 | `0x686734` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x686734` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x686734` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x686740` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x686748` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 81 | `0x686758` | **CALL** | `` | `(ram, 0x32daa0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (un...` | Direct function call |
| 82 | `0x686758` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(stack, 0xffffffffffffffd8, 1)` | Zero-extend integer to a larger bit-width |
| 83 | `0x686758` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x68675c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 85 | `0x686770` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000e5, 8)` | Return from current function |
| 86 | `0x686770` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 87 | `0x686770` | **CAST** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 88 | `0x686774` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 89 | `0x68677c` | **INT_NOTEQUAL** | `(unique, 0x100000d3, 1)` | `(unique, 0x100000d9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 90 | `0x68677c` | **CBRANCH** | `` | `(ram, 0x6866c0, 1), (unique, 0x100000d3, 1)` | Conditional branch based on boolean condition |
| 91 | `0x68677c` | **MULTIEQUAL** | `(unique, 0x100000cb, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x68677c` | **MULTIEQUAL** | `(unique, 0x100000d4, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x68677c` | **MULTIEQUAL** | `(unique, 0x100000d8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x68677c` | **MULTIEQUAL** | `(unique, 0x100000d9, 1)` | `(unique, 0x100000e2, 1), (unique, 0x100000e3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x68677c` | **COPY** | `(unique, 0x100000e2, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_44 | (unique, 0x100000d4, 4) | ? | — | 623 | 780 | 157 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 620 | 635 | 15 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 620 | 635 | 15 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 621 | 635 | 14 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 621 | 780 | 159 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 622 | 780 | 158 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 623 | 633 | 10 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 624 | 633 | 9 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 624 | 632 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 625 | 632 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 626 | 632 | 6 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 626 | 631 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 627 | 631 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 628 | 631 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 628 | 629 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 184 | 629 | 445 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 668 | 683 | 15 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 668 | 683 | 15 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 669 | 683 | 14 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 59 | 669 | 610 |
| local_28 | (unique, 0x100000d8, 1) | ? | — | 655 | 781 | 126 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 652 | 667 | 15 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 652 | 667 | 15 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 653 | 667 | 14 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 653 | 781 | 128 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 654 | 781 | 127 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 655 | 665 | 10 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 656 | 665 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 656 | 664 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 657 | 664 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 658 | 664 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 658 | 663 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 659 | 663 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 660 | 663 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 660 | 661 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 486 | 661 | 175 |
| bVar2 | (unique, 0x100000db, 1) | ? | — | 784 | 787 | 3 |
| bVar2 | (unique, 0x100000dc, 1) | ? | — | 785 | 789 | 4 |
| bVar2 | (unique, 0x100000dd, 1) | ? | — | 786 | 790 | 4 |
| cVar1 | (unique, 0x100000d9, 1) | ? | — | 224 | 793 | 569 |
| cVar1 | (unique, 0x100000e2, 1) | ? | — | 782 | 791 | 9 |
| cVar1 | (unique, 0x100000e3, 1) | ? | — | 782 | 792 | 10 |
| this | (register, 0x4000, 8) | ? | — | 164 | 196 | 32 |
| pVehicle | (unique, 0x100000cb, 8) | ? | — | 195 | 778 | 583 |
| pVehicle | (register, 0x4000, 8) | ? | — | 66 | 778 | 712 |
| pVehicle | (register, 0x4098, 8) | ? | — | 220 | 778 | 558 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_44 | (unique, 0x100000d4, 4) | 0x68677c | INDIRECT@0x6866cc, MULTIEQUAL@0x6866d4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x686698 | INDIRECT@0x6866a0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6866d4 | INDIRECT@0x6866dc |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6866fc | INDIRECT@0x686704 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x686724 | INDIRECT@0x68672c |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x686698 | INDIRECT@0x6866a0 |
| local_28 | (unique, 0x100000d8, 1) | 0x68677c | INDIRECT@0x6866cc, MULTIEQUAL@0x6866d4 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | 0x686698 | INDIRECT@0x6866a0 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | 0x6866d4 | INDIRECT@0x6866dc |
| local_28 | (stack, 0xffffffffffffffd8, 1) | 0x6866fc | INDIRECT@0x686704 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | 0x686724 | INDIRECT@0x68672c |
| cVar1 | (unique, 0x100000d9, 1) | 0x68677c | INT_NOTEQUAL@0x68677c, CAST@0x6866dc |
| pVehicle | (unique, 0x100000cb, 8) | 0x68677c | CALL@0x686758 |

### SSA Def-Use Graph

Nodes: 46 | Edges: 103

## Decompiler AST

Nodes: 205 | Edges: 204

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x686660 | — |
| block_1 | BlockNode | B1 | 0x686684 | — |
| block_2 | BlockNode | B2 | 0x686698 | — |
| block_3 | BlockNode | B3 | 0x686774 | — |
| block_4 | BlockNode | B4 | 0x6866b0 | — |
| block_5 | BlockNode | B5 | 0x68677c | — |
| block_6 | BlockNode | B6 | 0x6866c0 | — |
| block_7 | BlockNode | B7 | 0x6866d4 | — |
| block_8 | BlockNode | B8 | 0x6866e8 | — |
| block_9 | BlockNode | B9 | 0x6866fc | — |
| block_10 | BlockNode | B10 | 0x686710 | — |
| block_11 | BlockNode | B11 | 0x686724 | — |
| stmt_0 | StmtNode | assignment | 0x686660 | 0 |
| expr_1 | ExprNode | (unique, 0x100000db, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x686680 | 1 |
| expr_3 | ExprNode | None (ram, 0x686698, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x686684 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68668c | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x686690 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x686690 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x686690 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x686690 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x686690 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x686698 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x686698 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x686698 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x686698 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6866a0 | 13 |
| expr_27 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6866a0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x32, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6866a0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x32, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6866a0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6866a0 | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000de, 1), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6866a0 | 18 |
| expr_37 | ExprNode | (unique, 0x100000de, 1) (unique, 0x100000db, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6866a8 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x6866ac | 20 |
| expr_41 | ExprNode | None (ram, 0x686774, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | call | 0x6866b0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6866b0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x42, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6866b0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x42, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6866b0 | 24 |
| expr_49 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x42, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6866bc | 25 |
| expr_51 | ExprNode | (unique, 0x100000e3, 1) (ram, 0xd88608, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6866c0 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6866c8 | 27 |
| expr_55 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | call | 0x6866cc | 28 |
| expr_57 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6866cc | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x100000d4, 4), (const, 0x56, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6866cc | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 1) (unique, 0x100000d8, 1), (const, 0x56, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6866cc | 31 |
| expr_63 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x56, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6866d4 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x100000d4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x6866d4 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffd8, 1) (unique, 0x100000d8, 1), (stack, 0xfffffffffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x6866d4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x6866dc | 35 |
| expr_71 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6866dc | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x5d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6866dc | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x5d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6866dc | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000df, 1), (const, 0x5d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6866dc | 39 |
| expr_79 | ExprNode | (unique, 0x100000dc, 1) (ram, 0xd88608, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6866dc | 40 |
| expr_81 | ExprNode | (unique, 0x100000df, 1) (unique, 0x100000e4, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6866dc | 41 |
| expr_83 | ExprNode | (unique, 0x100000e4, 1) (unique, 0x100000d9, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6866e4 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x6866e4 | 43 |
| expr_87 | ExprNode | None (ram, 0x6866fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6866e8 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6866f0 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | call | 0x6866f4 | 46 |
| expr_93 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6866f4 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x70, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6866f4 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x70, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6866f4 | 49 |
| expr_99 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x70, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6866fc | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x6866fc | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x6866fc | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_106 | StmtNode | call | 0x686704 | 53 |
| expr_107 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x686704 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x7f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x686704 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x7f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x686704 | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000e0, 1), (const, 0x7f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x686704 | 57 |
| expr_115 | ExprNode | (unique, 0x100000dd, 1) (ram, 0xd88608, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x686704 | 58 |
| expr_117 | ExprNode | (unique, 0x100000e0, 1) (unique, 0x100000dc, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x68670c | 59 |
| expr_119 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x68670c | 60 |
| expr_121 | ExprNode | None (ram, 0x686724, 1), (unique, 0x31500, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x686710 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x686718 | 62 |
| expr_125 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | call | 0x68671c | 63 |
| expr_127 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x68671c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x92, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x68671c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x92, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x68671c | 66 |
| expr_133 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x92, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x686724 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x686724 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x686724 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_140 | StmtNode | call | 0x68672c | 70 |
| expr_141 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x68672c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x9f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x68672c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x9f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x68672c | 73 |
| expr_147 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000e1, 1), (const, 0x9f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x68672c | 74 |
| expr_149 | ExprNode | (unique, 0x100000e1, 1) (unique, 0x100000dd, 1) | — | — |
| stmt_150 | StmtNode | call | 0x686734 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x686734 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xa4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x686734 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0xa4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x686734 | 78 |
| expr_157 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x686740 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x686748 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffbc, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | call | 0x686758 | 81 |
| expr_163 | ExprNode | None (ram, 0x32daa0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (uniqu... | — | — |
| stmt_164 | StmtNode | assignment | 0x686758 | 82 |
| expr_165 | ExprNode | (register, 0x4008, 4) (stack, 0xffffffffffffffd8, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x686758 | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x68675c | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | return | 0x686770 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (unique, 0x100000e5, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x686770 | 86 |
| expr_173 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x686770 | 87 |
| expr_175 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x686774 | 88 |
| expr_177 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x68677c | 89 |
| expr_179 | ExprNode | (unique, 0x100000d3, 1) (unique, 0x100000d9, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x68677c | 90 |
| expr_181 | ExprNode | None (ram, 0x6866c0, 1), (unique, 0x100000d3, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x68677c | 91 |
| expr_183 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x68677c | 92 |
| expr_185 | ExprNode | (unique, 0x100000d4, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x68677c | 93 |
| expr_187 | ExprNode | (unique, 0x100000d8, 1) (stack, 0xffffffffffffffd8, 1), (stack, 0xfffffffffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x68677c | 94 |
| expr_189 | ExprNode | (unique, 0x100000d9, 1) (unique, 0x100000e2, 1), (unique, 0x100000e3, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x68677c | 95 |
| expr_191 | ExprNode | (unique, 0x100000e2, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x686660 | (unique, 0x100000db, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000db, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x686680 | if ((ram, 0xd88608, 1)) goto (ram, 0x686698, 1) |  | (ram, 0x686698, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x686684 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 3 | 0x68668c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x686690 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x686690 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4) | inferred |
| 6 | 0x686690 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x2b, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x2b, 4) | inferred |
| 7 | 0x686690 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4) | inferred |
| 8 | 0x686690 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 9 | 0x686698 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 10 | 0x686698 | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 11 | 0x686698 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 12 | 0x686698 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 13 | 0x6866a0 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 14 | 0x6866a0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x32, 4) | inferred |
| 15 | 0x6866a0 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x32, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x32, 4) | inferred |
| 16 | 0x6866a0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x32, 4) | inferred |
| 17 | 0x6866a0 | (ram, 0xd88608, 1) = indirect((unique, 0x100000de, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000de, 1), (const, 0x32, 4) | inferred |
| 18 | 0x6866a0 | (unique, 0x100000de, 1) = copy((unique, 0x100000db, 1)) | (unique, 0x100000de, 1) | (unique, 0x100000db, 1) | inferred |
| 19 | 0x6866a8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4) | inferred |
| 20 | 0x6866ac | if ((register, 0x108, 1)) goto (ram, 0x686774, 1) |  | (ram, 0x686774, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6866b0 | (register, 0x4000, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffdc, 4)) | (register, 0x4000, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffdc, 4) | inferred |
| 22 | 0x6866b0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x42, 4) | inferred |
| 23 | 0x6866b0 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x42, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x42, 4) | inferred |
| 24 | 0x6866b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x42, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x42, 4) | inferred |
| 25 | 0x6866bc | (unique, 0x100000e3, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000e3, 1) | (ram, 0xd88608, 1) | inferred |
| 26 | 0x6866c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 27 | 0x6866c8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x6866cc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 29 | 0x6866cc | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x100000d4, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x100000d4, 4), (const, 0x56, 4) | inferred |
| 30 | 0x6866cc | (stack, 0xffffffffffffffd8, 1) = indirect((unique, 0x100000d8, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffd8, 1) | (unique, 0x100000d8, 1), (const, 0x56, 4) | inferred |
| 31 | 0x6866cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x56, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x56, 4) | inferred |
| 32 | 0x6866d4 | (stack, 0xffffffffffffffbc, 4) = phi((unique, 0x100000d4, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x100000d4, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 33 | 0x6866d4 | (stack, 0xffffffffffffffd8, 1) = phi((unique, 0x100000d8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (unique, 0x100000d8, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 34 | 0x6866d4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 35 | 0x6866dc | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 36 | 0x6866dc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x5d, 4) | inferred |
| 37 | 0x6866dc | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x5d, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x5d, 4) | inferred |
| 38 | 0x6866dc | (ram, 0xd88608, 1) = indirect((unique, 0x100000df, 1), (const, 0x5d, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000df, 1), (const, 0x5d, 4) | inferred |
| 39 | 0x6866dc | (unique, 0x100000dc, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000dc, 1) | (ram, 0xd88608, 1) | inferred |
| 40 | 0x6866dc | (unique, 0x100000df, 1) = copy((unique, 0x100000e4, 1)) | (unique, 0x100000df, 1) | (unique, 0x100000e4, 1) | inferred |
| 41 | 0x6866dc | (unique, 0x100000e4, 1) = cast((unique, 0x100000d9, 1)) | (unique, 0x100000e4, 1) | (unique, 0x100000d9, 1) | inferred |
| 42 | 0x6866e4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 43 | 0x6866e4 | if ((unique, 0x31500, 1)) goto (ram, 0x6866fc, 1) |  | (ram, 0x6866fc, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x6866e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 45 | 0x6866f0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x6866f4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 47 | 0x6866f4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x70, 4) | inferred |
| 48 | 0x6866f4 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x70, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x70, 4) | inferred |
| 49 | 0x6866f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x70, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x70, 4) | inferred |
| 50 | 0x6866fc | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 51 | 0x6866fc | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 52 | 0x6866fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 53 | 0x686704 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 54 | 0x686704 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x7f, 4) | inferred |
| 55 | 0x686704 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x7f, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x7f, 4) | inferred |
| 56 | 0x686704 | (ram, 0xd88608, 1) = indirect((unique, 0x100000e0, 1), (const, 0x7f, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000e0, 1), (const, 0x7f, 4) | inferred |
| 57 | 0x686704 | (unique, 0x100000dd, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000dd, 1) | (ram, 0xd88608, 1) | inferred |
| 58 | 0x686704 | (unique, 0x100000e0, 1) = copy((unique, 0x100000dc, 1)) | (unique, 0x100000e0, 1) | (unique, 0x100000dc, 1) | inferred |
| 59 | 0x68670c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 60 | 0x68670c | if ((unique, 0x31500, 1)) goto (ram, 0x686724, 1) |  | (ram, 0x686724, 1), (unique, 0x31500, 1) | inferred |
| 61 | 0x686710 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 62 | 0x686718 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 63 | 0x68671c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 64 | 0x68671c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x92, 4) | inferred |
| 65 | 0x68671c | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x92, 4) | inferred |
| 66 | 0x68671c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x92, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x92, 4) | inferred |
| 67 | 0x686724 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 68 | 0x686724 | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 69 | 0x686724 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 70 | 0x68672c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 71 | 0x68672c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x9f, 4) | inferred |
| 72 | 0x68672c | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x9f, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x9f, 4) | inferred |
| 73 | 0x68672c | (ram, 0xd88608, 1) = indirect((unique, 0x100000e1, 1), (const, 0x9f, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000e1, 1), (const, 0x9f, 4) | inferred |
| 74 | 0x68672c | (unique, 0x100000e1, 1) = copy((unique, 0x100000dd, 1)) | (unique, 0x100000e1, 1) | (unique, 0x100000dd, 1) | inferred |
| 75 | 0x686734 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 76 | 0x686734 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xa4, 4) | inferred |
| 77 | 0x686734 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0xa4, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0xa4, 4) | inferred |
| 78 | 0x686734 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa4, 4) | inferred |
| 79 | 0x686740 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 80 | 0x686748 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffbc, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffbc, 4), (const, 0x0, 4) | inferred |
| 81 | 0x686758 | (ram, 0x32daa0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x23700, 8), (unique, 0x100000cb, 8), (register, 0x108, 1), (const, 0x0, 4)) |  | (ram, 0x32daa0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 82 | 0x686758 | (register, 0x4008, 4) = int_zext((stack, 0xffffffffffffffd8, 1)) | (register, 0x4008, 4) | (stack, 0xffffffffffffffd8, 1) | inferred |
| 83 | 0x686758 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc3, 4) | inferred |
| 84 | 0x68675c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x686770 | return (unique, 0x100000e5, 8) |  | (const, 0x0, 8), (unique, 0x100000e5, 8) | inferred |
| 86 | 0x686770 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 87 | 0x686770 | (unique, 0x100000e5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8) | inferred |
| 88 | 0x686774 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 89 | 0x68677c | (unique, 0x100000d3, 1) = int_notequal((unique, 0x100000d9, 1), (const, 0x0, 1)) | (unique, 0x100000d3, 1) | (unique, 0x100000d9, 1), (const, 0x0, 1) | inferred |
| 90 | 0x68677c | if ((unique, 0x100000d3, 1)) goto (ram, 0x6866c0, 1) |  | (ram, 0x6866c0, 1), (unique, 0x100000d3, 1) | inferred |
| 91 | 0x68677c | (unique, 0x100000cb, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (unique, 0x100000cb, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x68677c | (unique, 0x100000d4, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x100000d4, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 93 | 0x68677c | (unique, 0x100000d8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (unique, 0x100000d8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 94 | 0x68677c | (unique, 0x100000d9, 1) = phi((unique, 0x100000e2, 1), (unique, 0x100000e3, 1)) | (unique, 0x100000d9, 1) | (unique, 0x100000e2, 1), (unique, 0x100000e3, 1) | inferred |
| 95 | 0x68677c | (unique, 0x100000e2, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000e2, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined1 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x686660\n0x686680"]
    BB1["Block 1\n0x686684\n0x686694"]
    BB2["Block 2\n0x686698\n0x6866ac"]
    BB3["Block 3\n0x686774\n0x68677c"]
    BB4["Block 4\n0x6866b0\n0x6866bc"]
    BB5["Block 5\n0x68677c\n0x68677c"]
    BB6["Block 6\n0x6866c0\n0x6866d0"]
    BB7["Block 7\n0x6866d4\n0x6866e4"]
    BB8["Block 8\n0x6866e8\n0x6866f8"]
    BB9["Block 9\n0x6866fc\n0x68670c"]
    BB10["Block 10\n0x686710\n0x686720"]
    BB11["Block 11\n0x686724\n0x686770"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x686660 | 0x686680 | 0 | 2 |
| 1 | 0x686684 | 0x686694 | 1 | 1 |
| 2 | 0x686698 | 0x6866ac | 2 | 2 |
| 3 | 0x686774 | 0x68677c | 1 | 1 |
| 4 | 0x6866b0 | 0x6866bc | 1 | 1 |
| 5 | 0x68677c | 0x68677c | 2 | 2 |
| 6 | 0x6866c0 | 0x6866d0 | 1 | 1 |
| 7 | 0x6866d4 | 0x6866e4 | 2 | 2 |
| 8 | 0x6866e8 | 0x6866f8 | 1 | 1 |
| 9 | 0x6866fc | 0x68670c | 2 | 2 |
| 10 | 0x686710 | 0x686720 | 1 | 1 |
| 11 | 0x686724 | 0x686770 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x686660\n0x686683"]
    BB1["Block 1\n0x686684\n0x686697"]
    BB2["Block 2\n0x686698\n0x6866af"]
    BB3["Block 3\n0x6866b0\n0x6866bf"]
    BB4["Block 4\n0x6866c0\n0x6866d3"]
    BB5["Block 5\n0x6866d4\n0x6866e7"]
    BB6["Block 6\n0x6866e8\n0x6866fb"]
    BB7["Block 7\n0x6866fc\n0x68670f"]
    BB8["Block 8\n0x686710\n0x686723"]
    BB9["Block 9\n0x686724\n0x686773"]
    BB10["Block 10\n0x686774\n0x68677f"]
    BB11["Block 11\n0x686780\n0x686783"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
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
    BB10 -->|"CONDITIONAL JUMP"| BB4
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x686660 | 0x686683 | 9 |
| 1 | 0x686684 | 0x686697 | 5 |
| 2 | 0x686698 | 0x6866af | 6 |
| 3 | 0x6866b0 | 0x6866bf | 4 |
| 4 | 0x6866c0 | 0x6866d3 | 5 |
| 5 | 0x6866d4 | 0x6866e7 | 5 |
| 6 | 0x6866e8 | 0x6866fb | 5 |
| 7 | 0x6866fc | 0x68670f | 5 |
| 8 | 0x686710 | 0x686723 | 5 |
| 9 | 0x686724 | 0x686773 | 20 |
| 10 | 0x686774 | 0x68677f | 3 |
| 11 | 0x686780 | 0x686783 | 1 |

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
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32daa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000e5 |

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
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexWalkRoundCar_callee["CTaskComplexWalkRoundCar"]
    CreateTask -->|"call"| CTaskComplexWalkRoundCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexWalkRoundCar` | `0x31ea80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686690` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6866a0` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x6866b0` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6866cc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6866dc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6866f4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686704` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68671c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68672c` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x686734` | No | Yes | operator_new |
| `CTaskComplexWalkRoundCar` | `CTaskComplexWalkRoundCar` | `0x32daa0` | `0x686758` | No | Yes | CTaskComplexWalkRoundCar |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9405f0` | — | — | DATA | No | Yes |
| `0x31ea8c` | CTaskComplexWalkRoundCar::CreateTask | CTaskComplexWalkRoundCar | COMPUTED_CALL | Yes | Yes |
| `0x87c408` | — | — | INDIRECTION | No | Yes |
| `0x8e03b8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWalkRoundCar`

```mermaid
classDiagram
    class CTaskComplexWalkRoundCar {
        CTaskComplex super_CTaskComplex
        int8 m_iMoveState
        uint8:1 m_bGoingForDoor
        uint8:1 m_bNewVehicle
        int8:4 m_iDirectionGoingRoundCar
        CreateTask()
        SetNewVehicle()
        CTaskComplexWalkRoundCar()
        GoingForDoor()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937c68`
