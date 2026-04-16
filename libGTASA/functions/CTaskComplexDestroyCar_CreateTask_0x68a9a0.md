# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexDestroyCar::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68a9a0` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDestroyCar` |
| **Class** | `CTaskComplexDestroyCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x68a9a0` .. `0x68aab3` |

## Function Metadata

**Comment:**

TaskAttack.h:1076
DWARF DIE: d07216
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68a9a0
 * Qualified namespace: CTaskComplexDestroyCar
 * Class / struct (namespace): CTaskComplexDestroyCar
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexDestroyCar @ 0x328500 | CTaskComplexDestroyCar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskComplexDestroyCar * | CTaskComplexDestroyCar
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: char | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.h:1076
   DWARF DIE: d07216
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexDestroyCar::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CVehicle *pTargetVehicle;
  CTaskComplexDestroyCar *this;
  uint32 local_38;
  uint32 uStack_34;
  uint32 local_28;
  int local_24;
  
                    /* Unresolved local var: int cslot@[???]
                       Unresolved local var: uint32 m_nDuckingConditions@[???]
                       Unresolved local var: uint32 m_nTimeToDuck@[???]
                       Unresolved local var: uint32 m_nPercentageDuckChance@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: CVehicle * m_pTargetVehicle@[???] */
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
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&uStack_34,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&uStack_34,4);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,4);
  this = CTask::operator_new(0x38);
  CTaskComplexDestroyCar(this,pTargetVehicle,local_28,uStack_34,local_38);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68a9a0` | **COPY** | `(unique, 0x100000d6, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x68a9c0` | **CBRANCH** | `` | `(ram, 0x68a9d8, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x68a9c4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x68a9cc` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x68a9d0` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x68a9d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x68a9d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x68a9d0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x68a9d0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x68a9d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x68a9d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x68a9d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x68a9d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x68a9d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x68a9d8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x68a9e0` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 16 | `0x68a9e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x68a9e0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x68a9e0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x68a9e0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x68a9e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000d9, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x68a9e0` | **COPY** | `(unique, 0x100000d9, 1)` | `(unique, 0x100000d6, 1)` | Direct copy/assignment of a value |
| 22 | `0x68a9e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 23 | `0x68a9ec` | **CBRANCH** | `` | `(ram, 0x68aaa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x68a9f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffdc, 4)` | Direct function call |
| 25 | `0x68a9f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x68a9f0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x68a9f0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x68a9f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x68a9fc` | **COPY** | `(unique, 0x100000de, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 30 | `0x68aa00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x68aa08` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x68aa0c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 33 | `0x68aa0c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100000c8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x68aa0c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100000cc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x68aa0c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100000d0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x68aa0c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x68aa14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100000c8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x68aa14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100000cc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x68aa14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100000d0, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x68aa14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x68aa1c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 42 | `0x68aa1c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x68aa1c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x68aa1c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x68aa1c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000da, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x68aa1c` | **COPY** | `(unique, 0x100000d7, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 47 | `0x68aa1c` | **COPY** | `(unique, 0x100000da, 1)` | `(unique, 0x100000df, 1)` | Direct copy/assignment of a value |
| 48 | `0x68aa1c` | **CAST** | `(unique, 0x100000df, 1)` | `(unique, 0x100000d4, 1)` | Type cast without changing bit representation |
| 49 | `0x68aa24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 50 | `0x68aa24` | **CBRANCH** | `` | `(ram, 0x68aa3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x68aa28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x68aa30` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 53 | `0x68aa34` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 54 | `0x68aa34` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x68aa34` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x68aa34` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x68aa34` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x68aa3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x68aa3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x68aa3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x68aa3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x68aa44` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 63 | `0x68aa44` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x68aa44` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x68aa44` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x68aa44` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000db, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x68aa44` | **COPY** | `(unique, 0x100000d8, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 68 | `0x68aa44` | **COPY** | `(unique, 0x100000db, 1)` | `(unique, 0x100000d7, 1)` | Direct copy/assignment of a value |
| 69 | `0x68aa4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x68aa4c` | **CBRANCH** | `` | `(ram, 0x68aa64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x68aa50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x68aa58` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 73 | `0x68aa5c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 74 | `0x68aa5c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x68aa5c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x68aa5c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x68aa5c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x68aa64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x68aa64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x68aa64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x68aa64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x68aa6c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 83 | `0x68aa6c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x68aa6c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x68aa6c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x68aa6c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000dc, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x68aa6c` | **COPY** | `(unique, 0x100000dc, 1)` | `(unique, 0x100000d8, 1)` | Direct copy/assignment of a value |
| 88 | `0x68aa74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 89 | `0x68aa74` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x68aa74` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x68aa74` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x68aa74` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x68aa88` | **CALL** | `` | `(ram, 0x328500, 8), (register, 0x4000, 8), (unique, 0x100000bf, 8), (...` | Direct function call |
| 94 | `0x68aa88` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x68aa8c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 96 | `0x68aaa0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000e0, 8)` | Return from current function |
| 97 | `0x68aaa0` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 98 | `0x68aaa0` | **CAST** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 99 | `0x68aaa4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 100 | `0x68aaac` | **INT_NOTEQUAL** | `(unique, 0x100000c7, 1)` | `(unique, 0x100000d4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 101 | `0x68aaac` | **CBRANCH** | `` | `(ram, 0x68aa00, 1), (unique, 0x100000c7, 1)` | Conditional branch based on boolean condition |
| 102 | `0x68aaac` | **MULTIEQUAL** | `(unique, 0x100000bf, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x68aaac` | **MULTIEQUAL** | `(unique, 0x100000c8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x68aaac` | **MULTIEQUAL** | `(unique, 0x100000cc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x68aaac` | **MULTIEQUAL** | `(unique, 0x100000d0, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x68aaac` | **MULTIEQUAL** | `(unique, 0x100000d4, 1)` | `(unique, 0x100000dd, 1), (unique, 0x100000de, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x68aaac` | **COPY** | `(unique, 0x100000dd, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| local_28 | (unique, 0x100000d0, 4) | ? | — | 616 | 742 | 126 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 613 | 628 | 15 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 613 | 628 | 15 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 614 | 628 | 14 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 614 | 742 | 128 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 615 | 742 | 127 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 616 | 626 | 10 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 617 | 626 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 617 | 625 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 618 | 625 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 619 | 625 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 619 | 624 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 620 | 624 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 621 | 624 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 621 | 622 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 177 | 622 | 445 |
| this | (register, 0x4000, 8) | ? | — | 162 | 178 | 16 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 629 | 644 | 15 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 629 | 644 | 15 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 630 | 644 | 14 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 53 | 630 | 577 |
| pTargetVehicle | (unique, 0x100000bf, 8) | ? | — | 177 | 738 | 561 |
| pTargetVehicle | (register, 0x4000, 8) | ? | — | 60 | 738 | 678 |
| pTargetVehicle | (register, 0x4098, 8) | ? | — | 202 | 738 | 536 |
| bVar2 | (unique, 0x100000d6, 1) | ? | — | 745 | 748 | 3 |
| bVar2 | (unique, 0x100000d7, 1) | ? | — | 746 | 750 | 4 |
| bVar2 | (unique, 0x100000d8, 1) | ? | — | 747 | 751 | 4 |
| cVar1 | (unique, 0x100000d4, 1) | ? | — | 206 | 754 | 548 |
| cVar1 | (unique, 0x100000dd, 1) | ? | — | 743 | 752 | 9 |
| cVar1 | (unique, 0x100000de, 1) | ? | — | 743 | 753 | 10 |
| uStack_34 | (unique, 0x100000cc, 4) | ? | — | 584 | 741 | 157 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 581 | 596 | 15 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 581 | 596 | 15 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 582 | 596 | 14 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 582 | 741 | 159 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 583 | 741 | 158 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 584 | 594 | 10 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 585 | 594 | 9 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 585 | 593 | 8 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 586 | 593 | 7 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 587 | 593 | 6 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 587 | 592 | 5 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 588 | 592 | 4 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 589 | 592 | 3 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 589 | 590 | 1 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 177 | 590 | 413 |
| local_38 | (unique, 0x100000c8, 4) | ? | — | 568 | 740 | 172 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 565 | 580 | 15 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 565 | 580 | 15 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 566 | 580 | 14 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 566 | 740 | 174 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 567 | 740 | 173 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 568 | 578 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 569 | 578 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 569 | 577 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 570 | 577 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 571 | 577 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 571 | 576 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 572 | 576 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 573 | 576 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 573 | 574 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 177 | 574 | 397 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (unique, 0x100000d0, 4) | 0x68aaac | INDIRECT@0x68aa0c, MULTIEQUAL@0x68aa14 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68a9d8 | INDIRECT@0x68a9e0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68aa14 | INDIRECT@0x68aa1c |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68aa3c | INDIRECT@0x68aa44 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68aa64 | INDIRECT@0x68aa6c |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x68a9d8 | INDIRECT@0x68a9e0 |
| pTargetVehicle | (unique, 0x100000bf, 8) | 0x68aaac | CALL@0x68aa88 |
| cVar1 | (unique, 0x100000d4, 1) | 0x68aaac | INT_NOTEQUAL@0x68aaac, CAST@0x68aa1c |
| uStack_34 | (unique, 0x100000cc, 4) | 0x68aaac | INDIRECT@0x68aa0c, MULTIEQUAL@0x68aa14 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x68a9d8 | INDIRECT@0x68a9e0 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x68aa14 | INDIRECT@0x68aa1c |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x68aa3c | INDIRECT@0x68aa44 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x68aa64 | INDIRECT@0x68aa6c |
| local_38 | (unique, 0x100000c8, 4) | 0x68aaac | INDIRECT@0x68aa0c, MULTIEQUAL@0x68aa14 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x68a9d8 | INDIRECT@0x68a9e0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x68aa14 | INDIRECT@0x68aa1c |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x68aa3c | INDIRECT@0x68aa44 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x68aa64 | INDIRECT@0x68aa6c |

### SSA Def-Use Graph

Nodes: 62 | Edges: 139

## Decompiler AST

Nodes: 229 | Edges: 228

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68a9a0 | — |
| block_1 | BlockNode | B1 | 0x68a9c4 | — |
| block_2 | BlockNode | B2 | 0x68a9d8 | — |
| block_3 | BlockNode | B3 | 0x68aaa4 | — |
| block_4 | BlockNode | B4 | 0x68a9f0 | — |
| block_5 | BlockNode | B5 | 0x68aaac | — |
| block_6 | BlockNode | B6 | 0x68aa00 | — |
| block_7 | BlockNode | B7 | 0x68aa14 | — |
| block_8 | BlockNode | B8 | 0x68aa28 | — |
| block_9 | BlockNode | B9 | 0x68aa3c | — |
| block_10 | BlockNode | B10 | 0x68aa50 | — |
| block_11 | BlockNode | B11 | 0x68aa64 | — |
| stmt_0 | StmtNode | assignment | 0x68a9a0 | 0 |
| expr_1 | ExprNode | (unique, 0x100000d6, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x68a9c0 | 1 |
| expr_3 | ExprNode | None (ram, 0x68a9d8, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x68a9c4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68a9cc | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x68a9d0 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x68a9d0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x68a9d0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x68a9d0 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x68a9d0 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x68a9d0 | 9 |
| expr_19 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x68a9d8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x68a9d8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x68a9d8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x68a9d8 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x68a9d8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_30 | StmtNode | call | 0x68a9e0 | 15 |
| expr_31 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x68a9e0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x68a9e0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x68a9e0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x68a9e0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x68a9e0 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000d9, 1), (const, 0x2c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x68a9e0 | 21 |
| expr_43 | ExprNode | (unique, 0x100000d9, 1) (unique, 0x100000d6, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x68a9e8 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x68a9ec | 23 |
| expr_47 | ExprNode | None (ram, 0x68aaa4, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | call | 0x68a9f0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x68a9f0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x68a9f0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x68a9f0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x68a9f0 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x68a9fc | 29 |
| expr_59 | ExprNode | (unique, 0x100000de, 1) (ram, 0xd88608, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x68aa00 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x68aa08 | 31 |
| expr_63 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | call | 0x68aa0c | 32 |
| expr_65 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x68aa0c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x100000c8, 4), (const, 0x50, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x68aa0c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x100000cc, 4), (const, 0x50, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x68aa0c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x100000d0, 4), (const, 0x50, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x68aa0c | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x50, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x68aa14 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x100000c8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x68aa14 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x100000cc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x68aa14 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x100000d0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x68aa14 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x68aa1c | 41 |
| expr_83 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x68aa1c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x5d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x68aa1c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x68aa1c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x5d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x68aa1c | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000da, 1), (const, 0x5d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x68aa1c | 46 |
| expr_93 | ExprNode | (unique, 0x100000d7, 1) (ram, 0xd88608, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x68aa1c | 47 |
| expr_95 | ExprNode | (unique, 0x100000da, 1) (unique, 0x100000df, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x68aa1c | 48 |
| expr_97 | ExprNode | (unique, 0x100000df, 1) (unique, 0x100000d4, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x68aa24 | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x68aa24 | 50 |
| expr_101 | ExprNode | None (ram, 0x68aa3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x68aa28 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x68aa30 | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | call | 0x68aa34 | 53 |
| expr_107 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x68aa34 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x70, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x68aa34 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x70, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x68aa34 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x70, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x68aa34 | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x70, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x68aa3c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x68aa3c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x68aa3c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x68aa3c | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_124 | StmtNode | call | 0x68aa44 | 62 |
| expr_125 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x68aa44 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x7d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x68aa44 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x68aa44 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x68aa44 | 66 |
| expr_133 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000db, 1), (const, 0x7d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x68aa44 | 67 |
| expr_135 | ExprNode | (unique, 0x100000d8, 1) (ram, 0xd88608, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x68aa44 | 68 |
| expr_137 | ExprNode | (unique, 0x100000db, 1) (unique, 0x100000d7, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x68aa4c | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x68aa4c | 70 |
| expr_141 | ExprNode | None (ram, 0x68aa64, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x68aa50 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x68aa58 | 72 |
| expr_145 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | call | 0x68aa5c | 73 |
| expr_147 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x68aa5c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x90, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x68aa5c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x90, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x68aa5c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x90, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x68aa5c | 77 |
| expr_155 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x90, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x68aa64 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x68aa64 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x68aa64 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x68aa64 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_164 | StmtNode | call | 0x68aa6c | 82 |
| expr_165 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x68aa6c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x9d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x68aa6c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x9d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x68aa6c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x9d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x68aa6c | 86 |
| expr_173 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000dc, 1), (const, 0x9d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x68aa6c | 87 |
| expr_175 | ExprNode | (unique, 0x100000dc, 1) (unique, 0x100000d8, 1) | — | — |
| stmt_176 | StmtNode | call | 0x68aa74 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x68aa74 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x68aa74 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xa2, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x68aa74 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xa2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x68aa74 | 92 |
| expr_185 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa2, 4) | — | — |
| stmt_186 | StmtNode | call | 0x68aa88 | 93 |
| expr_187 | ExprNode | None (ram, 0x328500, 8), (register, 0x4000, 8), (unique, 0x100000bf, 8), (sta... | — | — |
| stmt_188 | StmtNode | assignment | 0x68aa88 | 94 |
| expr_189 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x68aa8c | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | return | 0x68aaa0 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8), (unique, 0x100000e0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x68aaa0 | 97 |
| expr_195 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x68aaa0 | 98 |
| expr_197 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x68aaa4 | 99 |
| expr_199 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x68aaac | 100 |
| expr_201 | ExprNode | (unique, 0x100000c7, 1) (unique, 0x100000d4, 1), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x68aaac | 101 |
| expr_203 | ExprNode | None (ram, 0x68aa00, 1), (unique, 0x100000c7, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x68aaac | 102 |
| expr_205 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x68aaac | 103 |
| expr_207 | ExprNode | (unique, 0x100000c8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x68aaac | 104 |
| expr_209 | ExprNode | (unique, 0x100000cc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x68aaac | 105 |
| expr_211 | ExprNode | (unique, 0x100000d0, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x68aaac | 106 |
| expr_213 | ExprNode | (unique, 0x100000d4, 1) (unique, 0x100000dd, 1), (unique, 0x100000de, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x68aaac | 107 |
| expr_215 | ExprNode | (unique, 0x100000dd, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68a9a0 | (unique, 0x100000d6, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000d6, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x68a9c0 | if ((ram, 0xd88608, 1)) goto (ram, 0x68a9d8, 1) |  | (ram, 0x68a9d8, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x68a9c4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 3 | 0x68a9cc | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x68a9d0 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 5 | 0x68a9d0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x25, 4) | inferred |
| 6 | 0x68a9d0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x25, 4) | inferred |
| 7 | 0x68a9d0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x25, 4) | inferred |
| 8 | 0x68a9d0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | inferred |
| 9 | 0x68a9d0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x25, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x25, 4) | inferred |
| 10 | 0x68a9d8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 11 | 0x68a9d8 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 12 | 0x68a9d8 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 13 | 0x68a9d8 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 14 | 0x68a9d8 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 15 | 0x68a9e0 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 16 | 0x68a9e0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2c, 4) | inferred |
| 17 | 0x68a9e0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2c, 4) | inferred |
| 18 | 0x68a9e0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4) | inferred |
| 19 | 0x68a9e0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4) | inferred |
| 20 | 0x68a9e0 | (ram, 0xd88608, 1) = indirect((unique, 0x100000d9, 1), (const, 0x2c, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000d9, 1), (const, 0x2c, 4) | inferred |
| 21 | 0x68a9e0 | (unique, 0x100000d9, 1) = copy((unique, 0x100000d6, 1)) | (unique, 0x100000d9, 1) | (unique, 0x100000d6, 1) | inferred |
| 22 | 0x68a9e8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4) | inferred |
| 23 | 0x68a9ec | if ((register, 0x108, 1)) goto (ram, 0x68aaa4, 1) |  | (ram, 0x68aaa4, 1), (register, 0x108, 1) | inferred |
| 24 | 0x68a9f0 | (register, 0x4000, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffdc, 4)) | (register, 0x4000, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffdc, 4) | inferred |
| 25 | 0x68a9f0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4) | inferred |
| 26 | 0x68a9f0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4) | inferred |
| 27 | 0x68a9f0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4) | inferred |
| 28 | 0x68a9f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3c, 4) | inferred |
| 29 | 0x68a9fc | (unique, 0x100000de, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000de, 1) | (ram, 0xd88608, 1) | inferred |
| 30 | 0x68aa00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 31 | 0x68aa08 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x68aa0c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 33 | 0x68aa0c | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x100000c8, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x100000c8, 4), (const, 0x50, 4) | inferred |
| 34 | 0x68aa0c | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x100000cc, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x100000cc, 4), (const, 0x50, 4) | inferred |
| 35 | 0x68aa0c | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x100000d0, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x100000d0, 4), (const, 0x50, 4) | inferred |
| 36 | 0x68aa0c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x50, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x50, 4) | inferred |
| 37 | 0x68aa14 | (stack, 0xffffffffffffffc8, 4) = phi((unique, 0x100000c8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x100000c8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 38 | 0x68aa14 | (stack, 0xffffffffffffffcc, 4) = phi((unique, 0x100000cc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x100000cc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 39 | 0x68aa14 | (stack, 0xffffffffffffffd8, 4) = phi((unique, 0x100000d0, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x100000d0, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 40 | 0x68aa14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 41 | 0x68aa1c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 42 | 0x68aa1c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x5d, 4) | inferred |
| 43 | 0x68aa1c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4) | inferred |
| 44 | 0x68aa1c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x5d, 4) | inferred |
| 45 | 0x68aa1c | (ram, 0xd88608, 1) = indirect((unique, 0x100000da, 1), (const, 0x5d, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000da, 1), (const, 0x5d, 4) | inferred |
| 46 | 0x68aa1c | (unique, 0x100000d7, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000d7, 1) | (ram, 0xd88608, 1) | inferred |
| 47 | 0x68aa1c | (unique, 0x100000da, 1) = copy((unique, 0x100000df, 1)) | (unique, 0x100000da, 1) | (unique, 0x100000df, 1) | inferred |
| 48 | 0x68aa1c | (unique, 0x100000df, 1) = cast((unique, 0x100000d4, 1)) | (unique, 0x100000df, 1) | (unique, 0x100000d4, 1) | inferred |
| 49 | 0x68aa24 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 50 | 0x68aa24 | if ((unique, 0x31500, 1)) goto (ram, 0x68aa3c, 1) |  | (ram, 0x68aa3c, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x68aa28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 52 | 0x68aa30 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 53 | 0x68aa34 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 54 | 0x68aa34 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x70, 4) | inferred |
| 55 | 0x68aa34 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x70, 4) | inferred |
| 56 | 0x68aa34 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x70, 4) | inferred |
| 57 | 0x68aa34 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x70, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x70, 4) | inferred |
| 58 | 0x68aa3c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 59 | 0x68aa3c | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 60 | 0x68aa3c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 61 | 0x68aa3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 62 | 0x68aa44 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 63 | 0x68aa44 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x7d, 4) | inferred |
| 64 | 0x68aa44 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4) | inferred |
| 65 | 0x68aa44 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4) | inferred |
| 66 | 0x68aa44 | (ram, 0xd88608, 1) = indirect((unique, 0x100000db, 1), (const, 0x7d, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000db, 1), (const, 0x7d, 4) | inferred |
| 67 | 0x68aa44 | (unique, 0x100000d8, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000d8, 1) | (ram, 0xd88608, 1) | inferred |
| 68 | 0x68aa44 | (unique, 0x100000db, 1) = copy((unique, 0x100000d7, 1)) | (unique, 0x100000db, 1) | (unique, 0x100000d7, 1) | inferred |
| 69 | 0x68aa4c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 70 | 0x68aa4c | if ((unique, 0x31500, 1)) goto (ram, 0x68aa64, 1) |  | (ram, 0x68aa64, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x68aa50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 72 | 0x68aa58 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 73 | 0x68aa5c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 74 | 0x68aa5c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x90, 4) | inferred |
| 75 | 0x68aa5c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x90, 4) | inferred |
| 76 | 0x68aa5c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x90, 4) | inferred |
| 77 | 0x68aa5c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x90, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x90, 4) | inferred |
| 78 | 0x68aa64 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 79 | 0x68aa64 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 80 | 0x68aa64 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 81 | 0x68aa64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 82 | 0x68aa6c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 83 | 0x68aa6c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x9d, 4) | inferred |
| 84 | 0x68aa6c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x9d, 4) | inferred |
| 85 | 0x68aa6c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x9d, 4) | inferred |
| 86 | 0x68aa6c | (ram, 0xd88608, 1) = indirect((unique, 0x100000dc, 1), (const, 0x9d, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000dc, 1), (const, 0x9d, 4) | inferred |
| 87 | 0x68aa6c | (unique, 0x100000dc, 1) = copy((unique, 0x100000d8, 1)) | (unique, 0x100000dc, 1) | (unique, 0x100000d8, 1) | inferred |
| 88 | 0x68aa74 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 89 | 0x68aa74 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa2, 4) | inferred |
| 90 | 0x68aa74 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xa2, 4) | inferred |
| 91 | 0x68aa74 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xa2, 4) | inferred |
| 92 | 0x68aa74 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa2, 4) | inferred |
| 93 | 0x68aa88 | (ram, 0x328500, 8)((register, 0x4000, 8), (unique, 0x100000bf, 8), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) |  | (ram, 0x328500, 8), (register, 0x4000, 8), (unique, 0x100000bf, 8),... | inferred |
| 94 | 0x68aa88 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb1, 4) | inferred |
| 95 | 0x68aa8c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 96 | 0x68aaa0 | return (unique, 0x100000e0, 8) |  | (const, 0x0, 8), (unique, 0x100000e0, 8) | inferred |
| 97 | 0x68aaa0 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 98 | 0x68aaa0 | (unique, 0x100000e0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x68aaa4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 100 | 0x68aaac | (unique, 0x100000c7, 1) = int_notequal((unique, 0x100000d4, 1), (const, 0x0, 1)) | (unique, 0x100000c7, 1) | (unique, 0x100000d4, 1), (const, 0x0, 1) | inferred |
| 101 | 0x68aaac | if ((unique, 0x100000c7, 1)) goto (ram, 0x68aa00, 1) |  | (ram, 0x68aa00, 1), (unique, 0x100000c7, 1) | inferred |
| 102 | 0x68aaac | (unique, 0x100000bf, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (unique, 0x100000bf, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x68aaac | (unique, 0x100000c8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x100000c8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 104 | 0x68aaac | (unique, 0x100000cc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (unique, 0x100000cc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 105 | 0x68aaac | (unique, 0x100000d0, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (unique, 0x100000d0, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 106 | 0x68aaac | (unique, 0x100000d4, 1) = phi((unique, 0x100000dd, 1), (unique, 0x100000de, 1)) | (unique, 0x100000d4, 1) | (unique, 0x100000dd, 1), (unique, 0x100000de, 1) | inferred |
| 107 | 0x68aaac | (unique, 0x100000dd, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000dd, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x68a9a0\n0x68a9c0"]
    BB1["Block 1\n0x68a9c4\n0x68a9d4"]
    BB2["Block 2\n0x68a9d8\n0x68a9ec"]
    BB3["Block 3\n0x68aaa4\n0x68aaac"]
    BB4["Block 4\n0x68a9f0\n0x68a9fc"]
    BB5["Block 5\n0x68aaac\n0x68aaac"]
    BB6["Block 6\n0x68aa00\n0x68aa10"]
    BB7["Block 7\n0x68aa14\n0x68aa24"]
    BB8["Block 8\n0x68aa28\n0x68aa38"]
    BB9["Block 9\n0x68aa3c\n0x68aa4c"]
    BB10["Block 10\n0x68aa50\n0x68aa60"]
    BB11["Block 11\n0x68aa64\n0x68aaa0"]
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
| 0 | 0x68a9a0 | 0x68a9c0 | 0 | 2 |
| 1 | 0x68a9c4 | 0x68a9d4 | 1 | 1 |
| 2 | 0x68a9d8 | 0x68a9ec | 2 | 2 |
| 3 | 0x68aaa4 | 0x68aaac | 1 | 1 |
| 4 | 0x68a9f0 | 0x68a9fc | 1 | 1 |
| 5 | 0x68aaac | 0x68aaac | 2 | 2 |
| 6 | 0x68aa00 | 0x68aa10 | 1 | 1 |
| 7 | 0x68aa14 | 0x68aa24 | 2 | 2 |
| 8 | 0x68aa28 | 0x68aa38 | 1 | 1 |
| 9 | 0x68aa3c | 0x68aa4c | 2 | 2 |
| 10 | 0x68aa50 | 0x68aa60 | 1 | 1 |
| 11 | 0x68aa64 | 0x68aaa0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x68a9a0\n0x68a9c3"]
    BB1["Block 1\n0x68a9c4\n0x68a9d7"]
    BB2["Block 2\n0x68a9d8\n0x68a9ef"]
    BB3["Block 3\n0x68a9f0\n0x68a9ff"]
    BB4["Block 4\n0x68aa00\n0x68aa13"]
    BB5["Block 5\n0x68aa14\n0x68aa27"]
    BB6["Block 6\n0x68aa28\n0x68aa3b"]
    BB7["Block 7\n0x68aa3c\n0x68aa4f"]
    BB8["Block 8\n0x68aa50\n0x68aa63"]
    BB9["Block 9\n0x68aa64\n0x68aaa3"]
    BB10["Block 10\n0x68aaa4\n0x68aaaf"]
    BB11["Block 11\n0x68aab0\n0x68aab3"]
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
| 0 | 0x68a9a0 | 0x68a9c3 | 9 |
| 1 | 0x68a9c4 | 0x68a9d7 | 5 |
| 2 | 0x68a9d8 | 0x68a9ef | 6 |
| 3 | 0x68a9f0 | 0x68a9ff | 4 |
| 4 | 0x68aa00 | 0x68aa13 | 5 |
| 5 | 0x68aa14 | 0x68aa27 | 5 |
| 6 | 0x68aa28 | 0x68aa3b | 5 |
| 7 | 0x68aa3c | 0x68aa4f | 5 |
| 8 | 0x68aa50 | 0x68aa63 | 5 |
| 9 | 0x68aa64 | 0x68aaa3 | 16 |
| 10 | 0x68aaa4 | 0x68aaaf | 3 |
| 11 | 0x68aab0 | 0x68aab3 | 1 |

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
| call_arg | callee: (ram, 0x328500, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000e0 |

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
    CTaskComplexDestroyCar_callee["CTaskComplexDestroyCar"]
    CreateTask -->|"call"| CTaskComplexDestroyCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexDestroyCar` | `0x322fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a9d0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a9e0` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x68a9f0` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68aa0c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68aa1c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68aa34` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68aa44` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68aa5c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68aa6c` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x68aa74` | No | Yes | operator_new |
| `CTaskComplexDestroyCar` | `CTaskComplexDestroyCar` | `0x328500` | `0x68aa88` | No | Yes | CTaskComplexDestroyCar |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942890` | — | — | DATA | No | Yes |
| `0x322fcc` | CTaskComplexDestroyCar::CreateTask | CTaskComplexDestroyCar | COMPUTED_CALL | Yes | Yes |
| `0x87c5a0` | — | — | INDIRECTION | No | Yes |
| `0x8e0a38` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexDestroyCar`

```mermaid
classDiagram
    class CTaskComplexDestroyCar {
        CTaskComplex super_CTaskComplex
        bool m_bNewTarget
        CVehicle * m_pTargetVehicle
        uint32 m_nDuckingConditions
        uint32 m_nTimeToDuck
        CreateTask()
        CTaskComplexDestroyCar()
        CreateTask()
        CTaskComplexDestroyCar()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933ec8`
