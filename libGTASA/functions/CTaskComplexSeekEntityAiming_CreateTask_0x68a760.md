# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexSeekEntityAiming::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68a760` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntityAiming` |
| **Class** | `CTaskComplexSeekEntityAiming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x68a760` .. `0x68a907` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:1185
DWARF DIE: d06dcd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68a760
 * Qualified namespace: CTaskComplexSeekEntityAiming
 * Class / struct (namespace): CTaskComplexSeekEntityAiming
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: GetObject @ 0x328630 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSeekEntityAiming @ 0x325e80 | CTaskComplexSeekEntityAiming
 * TYPE: char | char
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CTaskComplexSeekEntityAiming * | CTaskComplexSeekEntityAiming
 * TYPE: float | float
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:1185
   DWARF DIE: d06dcd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexSeekEntityAiming::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CPed *pEntity;
  CTaskComplexSeekEntityAiming *this;
  float local_34;
  float local_28;
  int local_24;
  
                    /* Unresolved local var: int entType@[???]
                       Unresolved local var: CEntity * m_pTargetEntity@[???]
                       Unresolved local var: float m_fSeekRadius@[???]
                       Unresolved local var: float m_fAimRadius@[???]
                       Unresolved local var: CTask * task@[???] */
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
  bVar2 = UseDataFence;
  if (local_24 == 2) {
                    /* Begin: lexical_block_3
                       Unresolved local var: int slot@[???] */
    if (UseDataFence != false) {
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
    if (local_28 != -NAN) {
      pEntity = (CPed *)CPools::GetVehicle((int32)local_28);
      cVar1 = UseDataFence;
      goto joined_r0x0068a878;
    }
  }
  else if (local_24 == 4) {
                    /* Begin: lexical_block_4
                       Unresolved local var: int slot@[???] */
    if (UseDataFence != false) {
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
                    /* Begin: inline CObject * GetPoolObj(int slot)
                       Unresolved local var: CObject * obj@[???] */
    if (local_28 != -NAN) {
      pEntity = (CPed *)CPools::GetObject((int32)local_28);
      cVar1 = UseDataFence;
      goto joined_r0x0068a878;
    }
  }
  else if (local_24 == 3) {
                    /* Begin: lexical_block_2
                       Unresolved local var: int slot@[???] */
    if (UseDataFence != false) {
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
                    /* Begin: inline CPed * GetPoolPed(int slot) */
    if (local_28 != -NAN) {
      pEntity = CPools::GetPed((int32)local_28);
      cVar1 = UseDataFence;
      goto joined_r0x0068a878;
    }
  }
  pEntity = (CPed *)0x0;
  cVar1 = UseDataFence;
joined_r0x0068a878:
  if (cVar1 != '\0') {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
  bVar2 = UseDataFence;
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
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,4);
  this = CTask::operator_new(0x28);
  CTaskComplexSeekEntityAiming(this,(CEntity *)pEntity,local_28,local_34);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68a760` | **COPY** | `(unique, 0x1000013a, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x68a780` | **CBRANCH** | `` | `(ram, 0x68a798, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x68a784` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x68a78c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x68a790` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x68a790` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x68a790` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x68a790` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x68a790` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x68a798` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x68a798` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x68a798` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x68a798` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x68a7a0` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 14 | `0x68a7a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x68a7a0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x68a7a0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x68a7a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000013d, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x68a7a0` | **COPY** | `(unique, 0x1000013b, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 19 | `0x68a7a0` | **COPY** | `(unique, 0x1000013d, 1)` | `(unique, 0x1000013a, 1)` | Direct copy/assignment of a value |
| 20 | `0x68a7a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 21 | `0x68a7ac` | **CBRANCH** | `` | `(ram, 0x68a7fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x68a7b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 23 | `0x68a7b4` | **CBRANCH** | `` | `(ram, 0x68a838, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x68a7b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 25 | `0x68a7bc` | **CBRANCH** | `` | `(ram, 0x68a880, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x68a7c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x68a7c4` | **CBRANCH** | `` | `(ram, 0x68a7dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x68a7c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x68a7d0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x68a7d4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 31 | `0x68a7d4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x68a7d4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x68a7d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x68a7dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x68a7dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x68a7dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x68a7e4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 38 | `0x68a7e4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x68a7e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x68a7e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000140, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x68a7e4` | **COPY** | `(unique, 0x10000140, 1)` | `(unique, 0x1000013b, 1)` | Direct copy/assignment of a value |
| 42 | `0x68a7ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 43 | `0x68a7f0` | **CBRANCH** | `` | `(ram, 0x68a880, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x68a7f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (unique, 0x10000160, 4)` | Direct function call |
| 45 | `0x68a7f4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x68a7f4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x68a7f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x68a7f4` | **CAST** | `(unique, 0x10000160, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 49 | `0x68a7f8` | **BRANCH** | `` | `(ram, 0x68a870, 1)` | Unconditional jump to target address |
| 50 | `0x68a7f8` | **COPY** | `(unique, 0x10000144, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 51 | `0x68a800` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x68a800` | **CBRANCH** | `` | `(ram, 0x68a818, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x68a804` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x68a80c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 55 | `0x68a810` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 56 | `0x68a810` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x68a810` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x68a810` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x68a818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x68a818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x68a818` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x68a820` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 63 | `0x68a820` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x68a820` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x68a820` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000013e, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x68a820` | **COPY** | `(unique, 0x1000013e, 1)` | `(unique, 0x1000013b, 1)` | Direct copy/assignment of a value |
| 67 | `0x68a828` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 68 | `0x68a82c` | **CBRANCH** | `` | `(ram, 0x68a880, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x68a830` | **CALL** | `(unique, 0x1000014c, 8)` | `(ram, 0x31fc40, 8), (unique, 0x10000148, 4)` | Direct function call |
| 70 | `0x68a830` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x68a830` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x68a830` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x68a830` | **CAST** | `(unique, 0x10000148, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 74 | `0x68a830` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 75 | `0x68a834` | **BRANCH** | `` | `(ram, 0x68a870, 1)` | Unconditional jump to target address |
| 76 | `0x68a834` | **COPY** | `(unique, 0x10000146, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 77 | `0x68a83c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 78 | `0x68a83c` | **CBRANCH** | `` | `(ram, 0x68a854, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 79 | `0x68a840` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x68a848` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 81 | `0x68a84c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 82 | `0x68a84c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x68a84c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x68a84c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x68a854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x68a854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x68a854` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x68a85c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 89 | `0x68a85c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x68a85c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x68a85c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000013f, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x68a85c` | **COPY** | `(unique, 0x1000013f, 1)` | `(unique, 0x1000013b, 1)` | Direct copy/assignment of a value |
| 93 | `0x68a864` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 94 | `0x68a868` | **CBRANCH** | `` | `(ram, 0x68a880, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x68a86c` | **CALL** | `(unique, 0x10000158, 8)` | `(ram, 0x328630, 8), (unique, 0x10000154, 4)` | Direct function call |
| 96 | `0x68a86c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x68a86c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x68a86c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x68a86c` | **COPY** | `(unique, 0x10000145, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 100 | `0x68a86c` | **CAST** | `(unique, 0x10000154, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 101 | `0x68a86c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 102 | `0x68a878` | **INT_NOTEQUAL** | `(unique, 0x10000126, 1)` | `(unique, 0x10000137, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 103 | `0x68a878` | **CBRANCH** | `` | `(ram, 0x68a88c, 1), (unique, 0x10000126, 1)` | Conditional branch based on boolean condition |
| 104 | `0x68a878` | **MULTIEQUAL** | `(unique, 0x10000127, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x68a878` | **MULTIEQUAL** | `(unique, 0x1000012f, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x68a878` | **MULTIEQUAL** | `(unique, 0x10000133, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x68a878` | **MULTIEQUAL** | `(unique, 0x10000137, 1)` | `(unique, 0x10000143, 1), (unique, 0x10000144, 1), (unique, 0x10000145...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x68a880` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 109 | `0x68a880` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x68a880` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x68a880` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x68a888` | **COPY** | `(unique, 0x10000143, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 113 | `0x68a88c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x68a894` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 115 | `0x68a898` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 116 | `0x68a898` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000012f, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x68a898` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000133, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x68a898` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x68a8a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x1000012f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x68a8a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000133, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x68a8a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x68a8a8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 123 | `0x68a8a8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x68a8a8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x68a8a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000141, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x68a8a8` | **COPY** | `(unique, 0x1000013c, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 127 | `0x68a8a8` | **COPY** | `(unique, 0x10000141, 1)` | `(unique, 0x10000164, 1)` | Direct copy/assignment of a value |
| 128 | `0x68a8a8` | **CAST** | `(unique, 0x10000164, 1)` | `(unique, 0x10000137, 1)` | Type cast without changing bit representation |
| 129 | `0x68a8b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 130 | `0x68a8b0` | **CBRANCH** | `` | `(ram, 0x68a8c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 131 | `0x68a8b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x68a8bc` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 133 | `0x68a8c0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 134 | `0x68a8c0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x68a8c0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x68a8c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x68a8c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x68a8c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x68a8c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x68a8d0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 141 | `0x68a8d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x68a8d0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x68a8d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000142, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x68a8d0` | **COPY** | `(unique, 0x10000142, 1)` | `(unique, 0x1000013c, 1)` | Direct copy/assignment of a value |
| 145 | `0x68a8d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 146 | `0x68a8d8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x68a8d8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x68a8d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x68a8ec` | **CALL** | `` | `(ram, 0x325e80, 8), (register, 0x4000, 8), (unique, 0x10000165, 8), (...` | Direct function call |
| 150 | `0x68a8ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x68a8ec` | **CAST** | `(unique, 0x10000165, 8)` | `(unique, 0x10000127, 8)` | Type cast without changing bit representation |
| 152 | `0x68a8f0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 153 | `0x68a904` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000016d, 8)` | Return from current function |
| 154 | `0x68a904` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 155 | `0x68a904` | **CAST** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar1 | (unique, 0x10000137, 1) | ? | — | 135 | 1440 | 1305 |
| cVar1 | (unique, 0x10000143, 1) | ? | — | 1418 | 1430 | 12 |
| cVar1 | (unique, 0x10000144, 1) | ? | — | 1418 | 1431 | 13 |
| cVar1 | (unique, 0x10000145, 1) | ? | — | 1418 | 1432 | 14 |
| cVar1 | (unique, 0x10000146, 1) | ? | — | 1418 | 1433 | 15 |
| pEntity | (unique, 0x10000127, 8) | ? | — | 1415 | 1441 | 26 |
| pEntity | (register, 0x4000, 8) | ? | — | 129 | 1415 | 1286 |
| pEntity | (register, 0x4000, 8) | ? | — | 1415 | 1438 | 23 |
| pEntity | (register, 0x4000, 8) | ? | — | 1415 | 1436 | 21 |
| pEntity | (register, 0x4098, 8) | ? | — | 240 | 1415 | 1175 |
| bVar2 | (unique, 0x1000013a, 1) | ? | — | 1421 | 1424 | 3 |
| bVar2 | (unique, 0x1000013b, 1) | ? | — | 1422 | 1427 | 5 |
| bVar2 | (unique, 0x1000013c, 1) | ? | — | 1423 | 1429 | 6 |
| this | (register, 0x4000, 8) | ? | — | 182 | 199 | 17 |
| local_34 | (unique, 0x1000012f, 4) | ? | — | 1169 | 1416 | 247 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1158 | 1183 | 25 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1158 | 1183 | 25 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1159 | 1183 | 24 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1159 | 1180 | 21 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1166 | 1177 | 11 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1167 | 1177 | 10 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1167 | 1176 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1168 | 1416 | 248 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1160 | 1180 | 20 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1161 | 1180 | 19 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1161 | 1176 | 15 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1162 | 1416 | 254 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1163 | 1178 | 15 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1164 | 1178 | 14 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1164 | 1176 | 12 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1165 | 1416 | 251 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1176 | 1416 | 240 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1169 | 1182 | 13 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1170 | 1182 | 12 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1170 | 1179 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1171 | 1179 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1172 | 1179 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1172 | 1173 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 198 | 1173 | 975 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1236 | 1261 | 25 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1236 | 1261 | 25 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1237 | 1261 | 24 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 53 | 1237 | 1184 |
| local_28 | (unique, 0x10000133, 4) | ? | — | 1221 | 1417 | 196 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1210 | 1235 | 25 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1210 | 1235 | 25 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1211 | 1235 | 24 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1211 | 1232 | 21 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1218 | 1229 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1219 | 1229 | 10 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 122 | 1439 | 1317 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1220 | 1417 | 197 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1212 | 1232 | 20 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1213 | 1232 | 19 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 334 | 1435 | 1101 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1214 | 1417 | 203 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1215 | 1230 | 15 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1216 | 1230 | 14 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 286 | 1437 | 1151 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1217 | 1417 | 200 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1228 | 1417 | 189 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1221 | 1234 | 13 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1222 | 1234 | 12 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1222 | 1231 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1223 | 1231 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1224 | 1231 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1224 | 1225 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 198 | 1225 | 1027 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x10000137, 1) | 0x68a878 | INT_NOTEQUAL@0x68a878, CAST@0x68a8a8 |
| pEntity | (unique, 0x10000127, 8) | 0x68a878 | CAST@0x68a8ec |
| local_34 | (unique, 0x1000012f, 4) | 0x68a878 | INDIRECT@0x68a898, MULTIEQUAL@0x68a8a0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x68a798 | INDIRECT@0x68a7a0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x68a7dc | INDIRECT@0x68a7e4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x68a818 | INDIRECT@0x68a820 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x68a854 | INDIRECT@0x68a85c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x68a880 | MULTIEQUAL@0x68a878 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x68a8a0 | INDIRECT@0x68a8a8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x68a8c8 | INDIRECT@0x68a8d0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x68a798 | INDIRECT@0x68a7a0 |
| local_28 | (unique, 0x10000133, 4) | 0x68a878 | INDIRECT@0x68a898, MULTIEQUAL@0x68a8a0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68a798 | INDIRECT@0x68a7a0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68a7dc | INDIRECT@0x68a7e4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68a818 | INDIRECT@0x68a820 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68a854 | INDIRECT@0x68a85c |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68a880 | MULTIEQUAL@0x68a878 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68a8a0 | INDIRECT@0x68a8a8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68a8c8 | INDIRECT@0x68a8d0 |

### SSA Def-Use Graph

Nodes: 68 | Edges: 170

## Decompiler AST

Nodes: 336 | Edges: 335

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68a760 | — |
| block_1 | BlockNode | B1 | 0x68a784 | — |
| block_2 | BlockNode | B2 | 0x68a798 | — |
| block_3 | BlockNode | B3 | 0x68a7fc | — |
| block_4 | BlockNode | B4 | 0x68a804 | — |
| block_5 | BlockNode | B5 | 0x68a818 | — |
| block_6 | BlockNode | B6 | 0x68a830 | — |
| block_7 | BlockNode | B7 | 0x68a7b0 | — |
| block_8 | BlockNode | B8 | 0x68a838 | — |
| block_9 | BlockNode | B9 | 0x68a840 | — |
| block_10 | BlockNode | B10 | 0x68a854 | — |
| block_11 | BlockNode | B11 | 0x68a86c | — |
| block_12 | BlockNode | B12 | 0x68a7b8 | — |
| block_13 | BlockNode | B13 | 0x68a7c0 | — |
| block_14 | BlockNode | B14 | 0x68a7c8 | — |
| block_15 | BlockNode | B15 | 0x68a7dc | — |
| block_16 | BlockNode | B16 | 0x68a7f4 | — |
| block_17 | BlockNode | B17 | 0x68a880 | — |
| block_18 | BlockNode | B18 | 0x68a878 | — |
| block_19 | BlockNode | B19 | 0x68a88c | — |
| block_20 | BlockNode | B20 | 0x68a8a0 | — |
| block_21 | BlockNode | B21 | 0x68a8b4 | — |
| block_22 | BlockNode | B22 | 0x68a8c8 | — |
| stmt_0 | StmtNode | assignment | 0x68a760 | 0 |
| expr_1 | ExprNode | (unique, 0x1000013a, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x68a780 | 1 |
| expr_3 | ExprNode | None (ram, 0x68a798, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x68a784 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68a78c | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x68a790 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x68a790 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x68a790 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x68a790 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x68a790 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x68a798 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x68a798 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x68a798 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x68a798 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_26 | StmtNode | call | 0x68a7a0 | 13 |
| expr_27 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x68a7a0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x68a7a0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x68a7a0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x68a7a0 | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000013d, 1), (const, 0x2c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x68a7a0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000013b, 1) (ram, 0xd88608, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x68a7a0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000013d, 1) (unique, 0x1000013a, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x68a7a8 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x68a7ac | 21 |
| expr_43 | ExprNode | None (ram, 0x68a7fc, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x68a7b0 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x4, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x68a7b4 | 23 |
| expr_47 | ExprNode | None (ram, 0x68a838, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x68a7b8 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x3, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x68a7bc | 25 |
| expr_51 | ExprNode | None (ram, 0x68a880, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x68a7c4 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x68a7c4 | 27 |
| expr_55 | ExprNode | None (ram, 0x68a7dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x68a7c8 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x68a7d0 | 29 |
| expr_59 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | call | 0x68a7d4 | 30 |
| expr_61 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x68a7d4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x64, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x68a7d4 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x64, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x68a7d4 | 33 |
| expr_67 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x64, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x68a7dc | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x68a7dc | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x68a7dc | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x68a7e4 | 37 |
| expr_75 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x68a7e4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x71, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x68a7e4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x71, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x68a7e4 | 40 |
| expr_81 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000140, 1), (const, 0x71, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x68a7e4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000140, 1) (unique, 0x1000013b, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x68a7ec | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x68a7f0 | 43 |
| expr_87 | ExprNode | None (ram, 0x68a880, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | call | 0x68a7f4 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (unique, 0x10000160, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x68a7f4 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x81, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x68a7f4 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x81, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x68a7f4 | 47 |
| expr_95 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x81, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x68a7f4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000160, 4) (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x68a7f8 | 49 |
| expr_99 | ExprNode | None (ram, 0x68a870, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x68a7f8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000144, 1) (ram, 0xd88608, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x68a800 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x68a800 | 52 |
| expr_105 | ExprNode | None (ram, 0x68a818, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x68a804 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x68a80c | 54 |
| expr_109 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | call | 0x68a810 | 55 |
| expr_111 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x68a810 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x138, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x68a810 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x138, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x68a810 | 58 |
| expr_117 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x138, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x68a818 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x68a818 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x68a818 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x68a820 | 62 |
| expr_125 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x68a820 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x145, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x68a820 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x145, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x68a820 | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000013e, 1), (const, 0x145, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x68a820 | 66 |
| expr_133 | ExprNode | (unique, 0x1000013e, 1) (unique, 0x1000013b, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x68a828 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x68a82c | 68 |
| expr_137 | ExprNode | None (ram, 0x68a880, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | call | 0x68a830 | 69 |
| expr_139 | ExprNode | (unique, 0x1000014c, 8) (ram, 0x31fc40, 8), (unique, 0x10000148, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x68a830 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x155, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x68a830 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x155, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x68a830 | 72 |
| expr_145 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x155, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x68a830 | 73 |
| expr_147 | ExprNode | (unique, 0x10000148, 4) (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x68a830 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x68a834 | 75 |
| expr_151 | ExprNode | None (ram, 0x68a870, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x68a834 | 76 |
| expr_153 | ExprNode | (unique, 0x10000146, 1) (ram, 0xd88608, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x68a83c | 77 |
| expr_155 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x68a83c | 78 |
| expr_157 | ExprNode | None (ram, 0x68a854, 1), (unique, 0x31500, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x68a840 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x68a848 | 80 |
| expr_161 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | call | 0x68a84c | 81 |
| expr_163 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x68a84c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x108, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x68a84c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x108, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x68a84c | 84 |
| expr_169 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x108, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x68a854 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x68a854 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x68a854 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_176 | StmtNode | call | 0x68a85c | 88 |
| expr_177 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x68a85c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x115, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x68a85c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x115, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x68a85c | 91 |
| expr_183 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000013f, 1), (const, 0x115, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x68a85c | 92 |
| expr_185 | ExprNode | (unique, 0x1000013f, 1) (unique, 0x1000013b, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x68a864 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x68a868 | 94 |
| expr_189 | ExprNode | None (ram, 0x68a880, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | call | 0x68a86c | 95 |
| expr_191 | ExprNode | (unique, 0x10000158, 8) (ram, 0x328630, 8), (unique, 0x10000154, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x68a86c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x125, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x68a86c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x125, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x68a86c | 98 |
| expr_197 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x125, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x68a86c | 99 |
| expr_199 | ExprNode | (unique, 0x10000145, 1) (ram, 0xd88608, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x68a86c | 100 |
| expr_201 | ExprNode | (unique, 0x10000154, 4) (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x68a86c | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (unique, 0x10000158, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x68a878 | 102 |
| expr_205 | ExprNode | (unique, 0x10000126, 1) (unique, 0x10000137, 1), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x68a878 | 103 |
| expr_207 | ExprNode | None (ram, 0x68a88c, 1), (unique, 0x10000126, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x68a878 | 104 |
| expr_209 | ExprNode | (unique, 0x10000127, 8) (register, 0x4098, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_210 | StmtNode | assignment | 0x68a878 | 105 |
| expr_211 | ExprNode | (unique, 0x1000012f, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x68a878 | 106 |
| expr_213 | ExprNode | (unique, 0x10000133, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x68a878 | 107 |
| expr_215 | ExprNode | (unique, 0x10000137, 1) (unique, 0x10000143, 1), (unique, 0x10000144, 1), (un... | — | — |
| stmt_216 | StmtNode | assignment | 0x68a880 | 108 |
| expr_217 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x68a880 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x68a880 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x68a880 | 111 |
| expr_223 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_224 | StmtNode | assignment | 0x68a888 | 112 |
| expr_225 | ExprNode | (unique, 0x10000143, 1) (ram, 0xd88608, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x68a88c | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x68a894 | 114 |
| expr_229 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | call | 0x68a898 | 115 |
| expr_231 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x68a898 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x1000012f, 4), (const, 0xec, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x68a898 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x10000133, 4), (const, 0xec, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x68a898 | 118 |
| expr_237 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xec, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x68a8a0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (unique, 0x100... | — | — |
| stmt_240 | StmtNode | assignment | 0x68a8a0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (unique, 0x100... | — | — |
| stmt_242 | StmtNode | assignment | 0x68a8a0 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_244 | StmtNode | call | 0x68a8a8 | 122 |
| expr_245 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x68a8a8 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x93, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x68a8a8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x93, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x68a8a8 | 125 |
| expr_251 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000141, 1), (const, 0x93, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x68a8a8 | 126 |
| expr_253 | ExprNode | (unique, 0x1000013c, 1) (ram, 0xd88608, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x68a8a8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000141, 1) (unique, 0x10000164, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x68a8a8 | 128 |
| expr_257 | ExprNode | (unique, 0x10000164, 1) (unique, 0x10000137, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x68a8b0 | 129 |
| expr_259 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x68a8b0 | 130 |
| expr_261 | ExprNode | None (ram, 0x68a8c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x68a8b4 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x68a8bc | 132 |
| expr_265 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | call | 0x68a8c0 | 133 |
| expr_267 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x68a8c0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xa6, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x68a8c0 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xa6, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x68a8c0 | 136 |
| expr_273 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa6, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x68a8c8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x68a8c8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x68a8c8 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_280 | StmtNode | call | 0x68a8d0 | 140 |
| expr_281 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x68a8d0 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xb3, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x68a8d0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xb3, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x68a8d0 | 143 |
| expr_287 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000142, 1), (const, 0xb3, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x68a8d0 | 144 |
| expr_289 | ExprNode | (unique, 0x10000142, 1) (unique, 0x1000013c, 1) | — | — |
| stmt_290 | StmtNode | call | 0x68a8d8 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x68a8d8 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xb6, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x68a8d8 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xb6, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x68a8d8 | 148 |
| expr_297 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb6, 4) | — | — |
| stmt_298 | StmtNode | call | 0x68a8ec | 149 |
| expr_299 | ExprNode | None (ram, 0x325e80, 8), (register, 0x4000, 8), (unique, 0x10000165, 8), (sta... | — | — |
| stmt_300 | StmtNode | assignment | 0x68a8ec | 150 |
| expr_301 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc6, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x68a8ec | 151 |
| expr_303 | ExprNode | (unique, 0x10000165, 8) (unique, 0x10000127, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x68a8f0 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | return | 0x68a904 | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8), (unique, 0x1000016d, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x68a904 | 154 |
| expr_309 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x68a904 | 155 |
| expr_311 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68a760 | (unique, 0x1000013a, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000013a, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x68a780 | if ((ram, 0xd88608, 1)) goto (ram, 0x68a798, 1) |  | (ram, 0x68a798, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x68a784 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 3 | 0x68a78c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x68a790 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 5 | 0x68a790 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x25, 4) | inferred |
| 6 | 0x68a790 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x25, 4) | inferred |
| 7 | 0x68a790 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | inferred |
| 8 | 0x68a790 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x25, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x25, 4) | inferred |
| 9 | 0x68a798 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 10 | 0x68a798 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 11 | 0x68a798 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 12 | 0x68a798 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 13 | 0x68a7a0 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 14 | 0x68a7a0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2c, 4) | inferred |
| 15 | 0x68a7a0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4) | inferred |
| 16 | 0x68a7a0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4) | inferred |
| 17 | 0x68a7a0 | (ram, 0xd88608, 1) = indirect((unique, 0x1000013d, 1), (const, 0x2c, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000013d, 1), (const, 0x2c, 4) | inferred |
| 18 | 0x68a7a0 | (unique, 0x1000013b, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000013b, 1) | (ram, 0xd88608, 1) | inferred |
| 19 | 0x68a7a0 | (unique, 0x1000013d, 1) = copy((unique, 0x1000013a, 1)) | (unique, 0x1000013d, 1) | (unique, 0x1000013a, 1) | inferred |
| 20 | 0x68a7a8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4) | inferred |
| 21 | 0x68a7ac | if ((register, 0x108, 1)) goto (ram, 0x68a7fc, 1) |  | (ram, 0x68a7fc, 1), (register, 0x108, 1) | inferred |
| 22 | 0x68a7b0 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x4, 4) | inferred |
| 23 | 0x68a7b4 | if ((register, 0x108, 1)) goto (ram, 0x68a838, 1) |  | (ram, 0x68a838, 1), (register, 0x108, 1) | inferred |
| 24 | 0x68a7b8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x3, 4) | inferred |
| 25 | 0x68a7bc | if ((register, 0x108, 1)) goto (ram, 0x68a880, 1) |  | (ram, 0x68a880, 1), (register, 0x108, 1) | inferred |
| 26 | 0x68a7c4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 27 | 0x68a7c4 | if ((unique, 0x31500, 1)) goto (ram, 0x68a7dc, 1) |  | (ram, 0x68a7dc, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x68a7c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 29 | 0x68a7d0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x68a7d4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 31 | 0x68a7d4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x64, 4) | inferred |
| 32 | 0x68a7d4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x64, 4) | inferred |
| 33 | 0x68a7d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x64, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x64, 4) | inferred |
| 34 | 0x68a7dc | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 35 | 0x68a7dc | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 36 | 0x68a7dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 37 | 0x68a7e4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 38 | 0x68a7e4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x71, 4) | inferred |
| 39 | 0x68a7e4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x71, 4) | inferred |
| 40 | 0x68a7e4 | (ram, 0xd88608, 1) = indirect((unique, 0x10000140, 1), (const, 0x71, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000140, 1), (const, 0x71, 4) | inferred |
| 41 | 0x68a7e4 | (unique, 0x10000140, 1) = copy((unique, 0x1000013b, 1)) | (unique, 0x10000140, 1) | (unique, 0x1000013b, 1) | inferred |
| 42 | 0x68a7ec | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 43 | 0x68a7f0 | if ((register, 0x108, 1)) goto (ram, 0x68a880, 1) |  | (ram, 0x68a880, 1), (register, 0x108, 1) | inferred |
| 44 | 0x68a7f4 | (register, 0x4000, 8) = (ram, 0x31f840, 8)((unique, 0x10000160, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (unique, 0x10000160, 4) | inferred |
| 45 | 0x68a7f4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x81, 4) | inferred |
| 46 | 0x68a7f4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x81, 4) | inferred |
| 47 | 0x68a7f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x81, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x81, 4) | inferred |
| 48 | 0x68a7f4 | (unique, 0x10000160, 4) = cast((stack, 0xffffffffffffffd8, 4)) | (unique, 0x10000160, 4) | (stack, 0xffffffffffffffd8, 4) | inferred |
| 49 | 0x68a7f8 | branch((ram, 0x68a870, 1)) |  | (ram, 0x68a870, 1) | inferred |
| 50 | 0x68a7f8 | (unique, 0x10000144, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000144, 1) | (ram, 0xd88608, 1) | inferred |
| 51 | 0x68a800 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 52 | 0x68a800 | if ((unique, 0x31500, 1)) goto (ram, 0x68a818, 1) |  | (ram, 0x68a818, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x68a804 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 54 | 0x68a80c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 55 | 0x68a810 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 56 | 0x68a810 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x138, 4) | inferred |
| 57 | 0x68a810 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x138, 4) | inferred |
| 58 | 0x68a810 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x138, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x138, 4) | inferred |
| 59 | 0x68a818 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 60 | 0x68a818 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 61 | 0x68a818 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 62 | 0x68a820 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 63 | 0x68a820 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x145, 4) | inferred |
| 64 | 0x68a820 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x145, 4) | inferred |
| 65 | 0x68a820 | (ram, 0xd88608, 1) = indirect((unique, 0x1000013e, 1), (const, 0x145, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000013e, 1), (const, 0x145, 4) | inferred |
| 66 | 0x68a820 | (unique, 0x1000013e, 1) = copy((unique, 0x1000013b, 1)) | (unique, 0x1000013e, 1) | (unique, 0x1000013b, 1) | inferred |
| 67 | 0x68a828 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 68 | 0x68a82c | if ((register, 0x108, 1)) goto (ram, 0x68a880, 1) |  | (ram, 0x68a880, 1), (register, 0x108, 1) | inferred |
| 69 | 0x68a830 | (unique, 0x1000014c, 8) = (ram, 0x31fc40, 8)((unique, 0x10000148, 4)) | (unique, 0x1000014c, 8) | (ram, 0x31fc40, 8), (unique, 0x10000148, 4) | inferred |
| 70 | 0x68a830 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x155, 4) | inferred |
| 71 | 0x68a830 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x155, 4) | inferred |
| 72 | 0x68a830 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x155, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x155, 4) | inferred |
| 73 | 0x68a830 | (unique, 0x10000148, 4) = cast((stack, 0xffffffffffffffd8, 4)) | (unique, 0x10000148, 4) | (stack, 0xffffffffffffffd8, 4) | inferred |
| 74 | 0x68a830 | (register, 0x4000, 8) = cast((unique, 0x1000014c, 8)) | (register, 0x4000, 8) | (unique, 0x1000014c, 8) | inferred |
| 75 | 0x68a834 | branch((ram, 0x68a870, 1)) |  | (ram, 0x68a870, 1) | inferred |
| 76 | 0x68a834 | (unique, 0x10000146, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000146, 1) | (ram, 0xd88608, 1) | inferred |
| 77 | 0x68a83c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 78 | 0x68a83c | if ((unique, 0x31500, 1)) goto (ram, 0x68a854, 1) |  | (ram, 0x68a854, 1), (unique, 0x31500, 1) | inferred |
| 79 | 0x68a840 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 80 | 0x68a848 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 81 | 0x68a84c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 82 | 0x68a84c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x108, 4) | inferred |
| 83 | 0x68a84c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x108, 4) | inferred |
| 84 | 0x68a84c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x108, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x108, 4) | inferred |
| 85 | 0x68a854 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 86 | 0x68a854 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 87 | 0x68a854 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 88 | 0x68a85c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 89 | 0x68a85c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x115, 4) | inferred |
| 90 | 0x68a85c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x115, 4) | inferred |
| 91 | 0x68a85c | (ram, 0xd88608, 1) = indirect((unique, 0x1000013f, 1), (const, 0x115, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000013f, 1), (const, 0x115, 4) | inferred |
| 92 | 0x68a85c | (unique, 0x1000013f, 1) = copy((unique, 0x1000013b, 1)) | (unique, 0x1000013f, 1) | (unique, 0x1000013b, 1) | inferred |
| 93 | 0x68a864 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 94 | 0x68a868 | if ((register, 0x108, 1)) goto (ram, 0x68a880, 1) |  | (ram, 0x68a880, 1), (register, 0x108, 1) | inferred |
| 95 | 0x68a86c | (unique, 0x10000158, 8) = (ram, 0x328630, 8)((unique, 0x10000154, 4)) | (unique, 0x10000158, 8) | (ram, 0x328630, 8), (unique, 0x10000154, 4) | inferred |
| 96 | 0x68a86c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x125, 4) | inferred |
| 97 | 0x68a86c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x125, 4) | inferred |
| 98 | 0x68a86c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x125, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x125, 4) | inferred |
| 99 | 0x68a86c | (unique, 0x10000145, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000145, 1) | (ram, 0xd88608, 1) | inferred |
| 100 | 0x68a86c | (unique, 0x10000154, 4) = cast((stack, 0xffffffffffffffd8, 4)) | (unique, 0x10000154, 4) | (stack, 0xffffffffffffffd8, 4) | inferred |
| 101 | 0x68a86c | (register, 0x4000, 8) = cast((unique, 0x10000158, 8)) | (register, 0x4000, 8) | (unique, 0x10000158, 8) | inferred |
| 102 | 0x68a878 | (unique, 0x10000126, 1) = int_notequal((unique, 0x10000137, 1), (const, 0x0, 1)) | (unique, 0x10000126, 1) | (unique, 0x10000137, 1), (const, 0x0, 1) | inferred |
| 103 | 0x68a878 | if ((unique, 0x10000126, 1)) goto (ram, 0x68a88c, 1) |  | (ram, 0x68a88c, 1), (unique, 0x10000126, 1) | inferred |
| 104 | 0x68a878 | (unique, 0x10000127, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000127, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 105 | 0x68a878 | (unique, 0x1000012f, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (unique, 0x1000012f, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 106 | 0x68a878 | (unique, 0x10000133, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (unique, 0x10000133, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 107 | 0x68a878 | (unique, 0x10000137, 1) = phi((unique, 0x10000143, 1), (unique, 0x10000144, 1), (unique, 0x10000145, 1), (unique, 0x10000146, 1)) | (unique, 0x10000137, 1) | (unique, 0x10000143, 1), (unique, 0x10000144, 1), (unique, 0x100001... | inferred |
| 108 | 0x68a880 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 109 | 0x68a880 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 110 | 0x68a880 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 111 | 0x68a880 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 112 | 0x68a888 | (unique, 0x10000143, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000143, 1) | (ram, 0xd88608, 1) | inferred |
| 113 | 0x68a88c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 114 | 0x68a894 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 115 | 0x68a898 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 116 | 0x68a898 | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x1000012f, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x1000012f, 4), (const, 0xec, 4) | inferred |
| 117 | 0x68a898 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x10000133, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x10000133, 4), (const, 0xec, 4) | inferred |
| 118 | 0x68a898 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xec, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xec, 4) | inferred |
| 119 | 0x68a8a0 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (unique, 0x1000012f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (unique, 0x1000012f, 4) | inferred |
| 120 | 0x68a8a0 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (unique, 0x10000133, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (unique, 0x10000133, 4) | inferred |
| 121 | 0x68a8a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 122 | 0x68a8a8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 123 | 0x68a8a8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x93, 4) | inferred |
| 124 | 0x68a8a8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x93, 4) | inferred |
| 125 | 0x68a8a8 | (ram, 0xd88608, 1) = indirect((unique, 0x10000141, 1), (const, 0x93, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000141, 1), (const, 0x93, 4) | inferred |
| 126 | 0x68a8a8 | (unique, 0x1000013c, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000013c, 1) | (ram, 0xd88608, 1) | inferred |
| 127 | 0x68a8a8 | (unique, 0x10000141, 1) = copy((unique, 0x10000164, 1)) | (unique, 0x10000141, 1) | (unique, 0x10000164, 1) | inferred |
| 128 | 0x68a8a8 | (unique, 0x10000164, 1) = cast((unique, 0x10000137, 1)) | (unique, 0x10000164, 1) | (unique, 0x10000137, 1) | inferred |
| 129 | 0x68a8b0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 130 | 0x68a8b0 | if ((unique, 0x31500, 1)) goto (ram, 0x68a8c8, 1) |  | (ram, 0x68a8c8, 1), (unique, 0x31500, 1) | inferred |
| 131 | 0x68a8b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 132 | 0x68a8bc | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 133 | 0x68a8c0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 134 | 0x68a8c0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xa6, 4) | inferred |
| 135 | 0x68a8c0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xa6, 4) | inferred |
| 136 | 0x68a8c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa6, 4) | inferred |
| 137 | 0x68a8c8 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 138 | 0x68a8c8 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 139 | 0x68a8c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 140 | 0x68a8d0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 141 | 0x68a8d0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xb3, 4) | inferred |
| 142 | 0x68a8d0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xb3, 4) | inferred |
| 143 | 0x68a8d0 | (ram, 0xd88608, 1) = indirect((unique, 0x10000142, 1), (const, 0xb3, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000142, 1), (const, 0xb3, 4) | inferred |
| 144 | 0x68a8d0 | (unique, 0x10000142, 1) = copy((unique, 0x1000013c, 1)) | (unique, 0x10000142, 1) | (unique, 0x1000013c, 1) | inferred |
| 145 | 0x68a8d8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 146 | 0x68a8d8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xb6, 4) | inferred |
| 147 | 0x68a8d8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xb6, 4) | inferred |
| 148 | 0x68a8d8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb6, 4) | inferred |
| 149 | 0x68a8ec | (ram, 0x325e80, 8)((register, 0x4000, 8), (unique, 0x10000165, 8), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffcc, 4)) |  | (ram, 0x325e80, 8), (register, 0x4000, 8), (unique, 0x10000165, 8),... | inferred |
| 150 | 0x68a8ec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc6, 4) | inferred |
| 151 | 0x68a8ec | (unique, 0x10000165, 8) = cast((unique, 0x10000127, 8)) | (unique, 0x10000165, 8) | (unique, 0x10000127, 8) | inferred |
| 152 | 0x68a8f0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 153 | 0x68a904 | return (unique, 0x1000016d, 8) |  | (const, 0x0, 8), (unique, 0x1000016d, 8) | inferred |
| 154 | 0x68a904 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 155 | 0x68a904 | (unique, 0x1000016d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8) | inferred |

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

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x68a760\n0x68a780"]
    BB1["Block 1\n0x68a784\n0x68a794"]
    BB2["Block 2\n0x68a798\n0x68a7ac"]
    BB3["Block 3\n0x68a7fc\n0x68a800"]
    BB4["Block 4\n0x68a804\n0x68a814"]
    BB5["Block 5\n0x68a818\n0x68a82c"]
    BB6["Block 6\n0x68a830\n0x68a834"]
    BB7["Block 7\n0x68a7b0\n0x68a7b4"]
    BB8["Block 8\n0x68a838\n0x68a83c"]
    BB9["Block 9\n0x68a840\n0x68a850"]
    BB10["Block 10\n0x68a854\n0x68a868"]
    BB11["Block 11\n0x68a86c\n0x68a86c"]
    BB12["Block 12\n0x68a7b8\n0x68a7bc"]
    BB13["Block 13\n0x68a7c0\n0x68a7c4"]
    BB14["Block 14\n0x68a7c8\n0x68a7d8"]
    BB15["Block 15\n0x68a7dc\n0x68a7f0"]
    BB16["Block 16\n0x68a7f4\n0x68a7f8"]
    BB17["Block 17\n0x68a880\n0x68a888"]
    BB18["Block 18\n0x68a878\n0x68a878"]
    BB19["Block 19\n0x68a88c\n0x68a89c"]
    BB20["Block 20\n0x68a8a0\n0x68a8b0"]
    BB21["Block 21\n0x68a8b4\n0x68a8c4"]
    BB22["Block 22\n0x68a8c8\n0x68a904"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB18
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB18
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68a760 | 0x68a780 | 0 | 2 |
| 1 | 0x68a784 | 0x68a794 | 1 | 1 |
| 2 | 0x68a798 | 0x68a7ac | 2 | 2 |
| 3 | 0x68a7fc | 0x68a800 | 1 | 2 |
| 4 | 0x68a804 | 0x68a814 | 1 | 1 |
| 5 | 0x68a818 | 0x68a82c | 2 | 2 |
| 6 | 0x68a830 | 0x68a834 | 1 | 1 |
| 7 | 0x68a7b0 | 0x68a7b4 | 1 | 2 |
| 8 | 0x68a838 | 0x68a83c | 1 | 2 |
| 9 | 0x68a840 | 0x68a850 | 1 | 1 |
| 10 | 0x68a854 | 0x68a868 | 2 | 2 |
| 11 | 0x68a86c | 0x68a86c | 1 | 1 |
| 12 | 0x68a7b8 | 0x68a7bc | 1 | 2 |
| 13 | 0x68a7c0 | 0x68a7c4 | 1 | 2 |
| 14 | 0x68a7c8 | 0x68a7d8 | 1 | 1 |
| 15 | 0x68a7dc | 0x68a7f0 | 2 | 2 |
| 16 | 0x68a7f4 | 0x68a7f8 | 1 | 1 |
| 17 | 0x68a880 | 0x68a888 | 4 | 1 |
| 18 | 0x68a878 | 0x68a878 | 4 | 2 |
| 19 | 0x68a88c | 0x68a89c | 1 | 1 |
| 20 | 0x68a8a0 | 0x68a8b0 | 2 | 2 |
| 21 | 0x68a8b4 | 0x68a8c4 | 1 | 1 |
| 22 | 0x68a8c8 | 0x68a904 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x68a760\n0x68a783"]
    BB1["Block 1\n0x68a784\n0x68a797"]
    BB2["Block 2\n0x68a798\n0x68a7af"]
    BB3["Block 3\n0x68a7b0\n0x68a7b7"]
    BB4["Block 4\n0x68a7b8\n0x68a7bf"]
    BB5["Block 5\n0x68a7c0\n0x68a7c7"]
    BB6["Block 6\n0x68a7c8\n0x68a7db"]
    BB7["Block 7\n0x68a7dc\n0x68a7f3"]
    BB8["Block 8\n0x68a7f4\n0x68a7fb"]
    BB9["Block 9\n0x68a7fc\n0x68a803"]
    BB10["Block 10\n0x68a804\n0x68a817"]
    BB11["Block 11\n0x68a818\n0x68a82f"]
    BB12["Block 12\n0x68a830\n0x68a837"]
    BB13["Block 13\n0x68a838\n0x68a83f"]
    BB14["Block 14\n0x68a840\n0x68a853"]
    BB15["Block 15\n0x68a854\n0x68a86b"]
    BB16["Block 16\n0x68a86c\n0x68a86f"]
    BB17["Block 17\n0x68a870\n0x68a87b"]
    BB18["Block 18\n0x68a87c\n0x68a87f"]
    BB19["Block 19\n0x68a880\n0x68a88b"]
    BB20["Block 20\n0x68a88c\n0x68a89f"]
    BB21["Block 21\n0x68a8a0\n0x68a8b3"]
    BB22["Block 22\n0x68a8b4\n0x68a8c7"]
    BB23["Block 23\n0x68a8c8\n0x68a907"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB17
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x68a760 | 0x68a783 | 9 |
| 1 | 0x68a784 | 0x68a797 | 5 |
| 2 | 0x68a798 | 0x68a7af | 6 |
| 3 | 0x68a7b0 | 0x68a7b7 | 2 |
| 4 | 0x68a7b8 | 0x68a7bf | 2 |
| 5 | 0x68a7c0 | 0x68a7c7 | 2 |
| 6 | 0x68a7c8 | 0x68a7db | 5 |
| 7 | 0x68a7dc | 0x68a7f3 | 6 |
| 8 | 0x68a7f4 | 0x68a7fb | 2 |
| 9 | 0x68a7fc | 0x68a803 | 2 |
| 10 | 0x68a804 | 0x68a817 | 5 |
| 11 | 0x68a818 | 0x68a82f | 6 |
| 12 | 0x68a830 | 0x68a837 | 2 |
| 13 | 0x68a838 | 0x68a83f | 2 |
| 14 | 0x68a840 | 0x68a853 | 5 |
| 15 | 0x68a854 | 0x68a86b | 6 |
| 16 | 0x68a86c | 0x68a86f | 1 |
| 17 | 0x68a870 | 0x68a87b | 3 |
| 18 | 0x68a87c | 0x68a87f | 1 |
| 19 | 0x68a880 | 0x68a88b | 3 |
| 20 | 0x68a88c | 0x68a89f | 5 |
| 21 | 0x68a8a0 | 0x68a8b3 | 5 |
| 22 | 0x68a8b4 | 0x68a8c7 | 5 |
| 23 | 0x68a8c8 | 0x68a907 | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 7 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 2 | 17 |
| 2 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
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
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325e80, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000016d |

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
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexSeekEntityAiming_callee["CTaskComplexSeekEntityAiming"]
    CreateTask -->|"call"| CTaskComplexSeekEntityAiming_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexSeekEntityAiming` | `0x330250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a790` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a7a0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a7d4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a7e4` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x68a7f4` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a810` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a820` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x68a830` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a84c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a85c` | No | Yes | _LoadDataFromWorkBuffer |
| `GetObject` | `CPools` | `0x328630` | `0x68a86c` | No | Yes | GetObject |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a898` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a8a8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a8c0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68a8d0` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x68a8d8` | No | Yes | operator_new |
| `CTaskComplexSeekEntityAiming` | `CTaskComplexSeekEntityAiming` | `0x325e80` | `0x68a8ec` | No | Yes | CTaskComplexSeekEntityAiming |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9491d8` | — | — | DATA | No | Yes |
| `0x33025c` | CTaskComplexSeekEntityAiming::CreateTask | CTaskComplexSeekEntityAiming | COMPUTED_CALL | Yes | Yes |
| `0x87c590` | — | — | INDIRECTION | No | Yes |
| `0x8e09f8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntityAiming`

```mermaid
classDiagram
    class CTaskComplexSeekEntityAiming {
        CTaskComplex super_CTaskComplex
        CEntity * m_pTargetEntity
        float m_fSeekRadius
        float m_fAimRadius
        CTaskComplexSeekEntityAiming()
        CreateTask()
        CreateTask()
        CTaskComplexSeekEntityAiming()
        virtual ~CTaskComplexSeekEntityAiming()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b4d8`
