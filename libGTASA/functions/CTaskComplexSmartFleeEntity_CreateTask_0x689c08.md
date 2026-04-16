# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexSmartFleeEntity::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x689c08` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSmartFleeEntity` |
| **Class** | `CTaskComplexSmartFleeEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x689c08` .. `0x689d7b` |

## Function Metadata

**Comment:**

TaskFlee.h:249
DWARF DIE: d05712
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x689c08
 * Qualified namespace: CTaskComplexSmartFleeEntity
 * Class / struct (namespace): CTaskComplexSmartFleeEntity
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: GetObject @ 0x328630 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSmartFleeEntity @ 0x330600 | CTaskComplexSmartFleeEntity
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskFlee.h:249
   DWARF DIE: d05712
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexSmartFleeEntity::CreateTask(void)

{
  bool bVar1;
  CPed *pFleeEntity;
  CTaskComplexSmartFleeEntity *this;
  int local_28;
  int local_24;
  
                    /* Unresolved local var: int entType@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: CEntity * m_pFleeEntity@[???] */
  bVar1 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_24,4);
  bVar1 = UseDataFence;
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
    UseDataFence = bVar1;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
                    /* Begin: inline CVehicle * GetPoolVehicle(int slot) */
    if (local_28 != -1) {
      pFleeEntity = (CPed *)CPools::GetVehicle(local_28);
      goto LAB_00689d20;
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
    UseDataFence = bVar1;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
                    /* Begin: inline CObject * GetPoolObj(int slot)
                       Unresolved local var: CObject * obj@[???] */
    if (local_28 != -1) {
      pFleeEntity = (CPed *)CPools::GetObject(local_28);
      goto LAB_00689d20;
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
    UseDataFence = bVar1;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
                    /* Begin: inline CPed * GetPoolPed(int slot) */
    if (local_28 != -1) {
      pFleeEntity = CPools::GetPed(local_28);
      goto LAB_00689d20;
    }
  }
  pFleeEntity = (CPed *)0x0;
LAB_00689d20:
  this = CTask::operator_new(0x50);
  CTaskComplexSmartFleeEntity(this,(CEntity *)pFleeEntity,false,60.0,1000000,1000,1.0);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x689c08` | **COPY** | `(unique, 0x100000d1, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x689c24` | **CBRANCH** | `` | `(ram, 0x689c3c, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x689c28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x689c30` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x689c34` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x689c34` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x689c34` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x689c34` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x689c3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x689c3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x689c3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x689c44` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 12 | `0x689c44` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x689c44` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x689c44` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000d3, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x689c44` | **COPY** | `(unique, 0x100000d2, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 16 | `0x689c44` | **COPY** | `(unique, 0x100000d3, 1)` | `(unique, 0x100000d1, 1)` | Direct copy/assignment of a value |
| 17 | `0x689c4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 18 | `0x689c50` | **CBRANCH** | `` | `(ram, 0x689ca0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x689c54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 20 | `0x689c58` | **CBRANCH** | `` | `(ram, 0x689cdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x689c5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 22 | `0x689c60` | **CBRANCH** | `` | `(ram, 0x689d1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x689c68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x689c68` | **CBRANCH** | `` | `(ram, 0x689c80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x689c6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x689c74` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x689c78` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 28 | `0x689c78` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x689c78` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x689c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x689c80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x689c88` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 33 | `0x689c88` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x689c88` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000d6, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x689c88` | **COPY** | `(unique, 0x100000d6, 1)` | `(unique, 0x100000d2, 1)` | Direct copy/assignment of a value |
| 36 | `0x689c90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 37 | `0x689c94` | **CBRANCH** | `` | `(ram, 0x689d1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x689c98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 39 | `0x689c98` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x689c9c` | **BRANCH** | `` | `(ram, 0x689d14, 1)` | Unconditional jump to target address |
| 41 | `0x689ca4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x689ca4` | **CBRANCH** | `` | `(ram, 0x689cbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x689ca8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x689cb0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x689cb4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 46 | `0x689cb4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x689cb4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x689cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x689cbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x689cc4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 51 | `0x689cc4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x689cc4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000d4, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x689cc4` | **COPY** | `(unique, 0x100000d4, 1)` | `(unique, 0x100000d2, 1)` | Direct copy/assignment of a value |
| 54 | `0x689ccc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 55 | `0x689cd0` | **CBRANCH** | `` | `(ram, 0x689d1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x689cd4` | **CALL** | `(unique, 0x100000d8, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 57 | `0x689cd4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x689cd4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 59 | `0x689cd8` | **BRANCH** | `` | `(ram, 0x689d14, 1)` | Unconditional jump to target address |
| 60 | `0x689ce0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x689ce0` | **CBRANCH** | `` | `(ram, 0x689cf8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x689ce4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x689cec` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 64 | `0x689cf0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 65 | `0x689cf0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x689cf0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x689cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x689cf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x689d00` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 70 | `0x689d00` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x689d00` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000d5, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x689d00` | **COPY** | `(unique, 0x100000d5, 1)` | `(unique, 0x100000d2, 1)` | Direct copy/assignment of a value |
| 73 | `0x689d08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 74 | `0x689d0c` | **CBRANCH** | `` | `(ram, 0x689d1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x689d10` | **CALL** | `(unique, 0x100000e0, 8)` | `(ram, 0x328630, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 76 | `0x689d10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x689d10` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 78 | `0x689d1c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x689d1c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x689d20` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x689d20` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x689d24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 83 | `0x689d24` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x689d64` | **CALL** | `` | `(ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x100000e8, 8), (...` | Direct function call |
| 85 | `0x689d64` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x689d64` | **CAST** | `(unique, 0x100000e8, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 87 | `0x689d68` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 88 | `0x689d78` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000f0, 8)` | Return from current function |
| 89 | `0x689d78` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 90 | `0x689d78` | **CAST** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1048 | 1067 | 19 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1048 | 1067 | 19 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1049 | 1067 | 18 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1049 | 1065 | 16 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1056 | 1063 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1057 | 1063 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 132 | 1057 | 925 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1050 | 1065 | 15 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1051 | 1065 | 14 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 293 | 1051 | 758 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1053 | 1064 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1054 | 1064 | 10 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 245 | 1054 | 809 |
| pFleeEntity | (register, 0x4000, 8) | ? | — | 139 | 818 | 679 |
| pFleeEntity | (register, 0x4000, 8) | ? | — | 818 | 1213 | 395 |
| pFleeEntity | (register, 0x4000, 8) | ? | — | 818 | 1212 | 394 |
| pFleeEntity | (register, 0x4098, 8) | ? | — | 818 | 1214 | 396 |
| pFleeEntity | (register, 0x4098, 8) | ? | — | 204 | 818 | 614 |
| this | (register, 0x4000, 8) | ? | — | 145 | 182 | 37 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1068 | 1087 | 19 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1068 | 1087 | 19 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1069 | 1087 | 18 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 63 | 1069 | 1006 |
| bVar1 | (unique, 0x100000d1, 1) | ? | — | 1205 | 1207 | 2 |
| bVar1 | (unique, 0x100000d2, 1) | ? | — | 1206 | 1210 | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x689c3c | INDIRECT@0x689c44 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x689c80 | INDIRECT@0x689c88 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x689cbc | INDIRECT@0x689cc4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x689cf8 | INDIRECT@0x689d00 |
| pFleeEntity | (register, 0x4098, 8) | 0x689d20 | CAST@0x689d64 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x689c3c | INDIRECT@0x689c44 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 63

## Decompiler AST

Nodes: 202 | Edges: 201

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x689c08 | — |
| block_1 | BlockNode | B1 | 0x689c28 | — |
| block_2 | BlockNode | B2 | 0x689c3c | — |
| block_3 | BlockNode | B3 | 0x689ca0 | — |
| block_4 | BlockNode | B4 | 0x689ca8 | — |
| block_5 | BlockNode | B5 | 0x689cbc | — |
| block_6 | BlockNode | B6 | 0x689cd4 | — |
| block_7 | BlockNode | B7 | 0x689c54 | — |
| block_8 | BlockNode | B8 | 0x689cdc | — |
| block_9 | BlockNode | B9 | 0x689ce4 | — |
| block_10 | BlockNode | B10 | 0x689cf8 | — |
| block_11 | BlockNode | B11 | 0x689d10 | — |
| block_12 | BlockNode | B12 | 0x689c5c | — |
| block_13 | BlockNode | B13 | 0x689c64 | — |
| block_14 | BlockNode | B14 | 0x689c6c | — |
| block_15 | BlockNode | B15 | 0x689c80 | — |
| block_16 | BlockNode | B16 | 0x689c98 | — |
| block_17 | BlockNode | B17 | 0x689d1c | — |
| block_18 | BlockNode | B18 | 0x689d20 | — |
| stmt_0 | StmtNode | assignment | 0x689c08 | 0 |
| expr_1 | ExprNode | (unique, 0x100000d1, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x689c24 | 1 |
| expr_3 | ExprNode | None (ram, 0x689c3c, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x689c28 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x689c30 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x689c34 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x689c34 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x689c34 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x689c34 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x689c3c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x689c3c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x689c3c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_22 | StmtNode | call | 0x689c44 | 11 |
| expr_23 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x689c44 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x689c44 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x689c44 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000d3, 1), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x689c44 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d2, 1) (ram, 0xd88608, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x689c44 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d3, 1) (unique, 0x100000d1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x689c4c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x689c50 | 18 |
| expr_37 | ExprNode | None (ram, 0x689ca0, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x689c54 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x689c58 | 20 |
| expr_41 | ExprNode | None (ram, 0x689cdc, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x689c5c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x3, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x689c60 | 22 |
| expr_45 | ExprNode | None (ram, 0x689d1c, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x689c68 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x689c68 | 24 |
| expr_49 | ExprNode | None (ram, 0x689c80, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x689c6c | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x689c74 | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | call | 0x689c78 | 27 |
| expr_55 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x689c78 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x689c78 | 29 |
| expr_59 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x689c80 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x689c80 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x689c88 | 32 |
| expr_65 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x689c88 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x689c88 | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000d6, 1), (const, 0x7b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x689c88 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d6, 1) (unique, 0x100000d2, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x689c90 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x689c94 | 37 |
| expr_75 | ExprNode | None (ram, 0x689d1c, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | call | 0x689c98 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x689c98 | 39 |
| expr_79 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8b, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x689c9c | 40 |
| expr_81 | ExprNode | None (ram, 0x689d14, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x689ca4 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x689ca4 | 42 |
| expr_85 | ExprNode | None (ram, 0x689cbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x689ca8 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x689cb0 | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | call | 0x689cb4 | 45 |
| expr_91 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x689cb4 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x10f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x689cb4 | 47 |
| expr_95 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x10f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x689cbc | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x689cbc | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x689cc4 | 50 |
| expr_101 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x689cc4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x11c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x689cc4 | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000d4, 1), (const, 0x11c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x689cc4 | 53 |
| expr_107 | ExprNode | (unique, 0x100000d4, 1) (unique, 0x100000d2, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x689ccc | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x689cd0 | 55 |
| expr_111 | ExprNode | None (ram, 0x689d1c, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | call | 0x689cd4 | 56 |
| expr_113 | ExprNode | (unique, 0x100000d8, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x689cd4 | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x12c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x689cd4 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x689cd8 | 59 |
| expr_119 | ExprNode | None (ram, 0x689d14, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x689ce0 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x689ce0 | 61 |
| expr_123 | ExprNode | None (ram, 0x689cf8, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x689ce4 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x689cec | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | call | 0x689cf0 | 64 |
| expr_129 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x689cf0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xdf, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x689cf0 | 66 |
| expr_133 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xdf, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x689cf8 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x689cf8 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_138 | StmtNode | call | 0x689d00 | 69 |
| expr_139 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x689d00 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xec, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x689d00 | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000d5, 1), (const, 0xec, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x689d00 | 72 |
| expr_145 | ExprNode | (unique, 0x100000d5, 1) (unique, 0x100000d2, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x689d08 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x689d0c | 74 |
| expr_149 | ExprNode | None (ram, 0x689d1c, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | call | 0x689d10 | 75 |
| expr_151 | ExprNode | (unique, 0x100000e0, 8) (ram, 0x328630, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x689d10 | 76 |
| expr_153 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfc, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x689d10 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (unique, 0x100000e0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x689d1c | 78 |
| expr_157 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x689d1c | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_160 | StmtNode | assignment | 0x689d20 | 80 |
| expr_161 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_162 | StmtNode | assignment | 0x689d20 | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_164 | StmtNode | call | 0x689d24 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x689d24 | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x91, 4) | — | — |
| stmt_168 | StmtNode | call | 0x689d64 | 84 |
| expr_169 | ExprNode | None (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x100000e8, 8), (con... | — | — |
| stmt_170 | StmtNode | assignment | 0x689d64 | 85 |
| expr_171 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb5, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x689d64 | 86 |
| expr_173 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4098, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x689d68 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | return | 0x689d78 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (unique, 0x100000f0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x689d78 | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x689d78 | 90 |
| expr_181 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x689c08 | (unique, 0x100000d1, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000d1, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x689c24 | if ((ram, 0xd88608, 1)) goto (ram, 0x689c3c, 1) |  | (ram, 0x689c3c, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x689c28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 3 | 0x689c30 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x689c34 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x689c34 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | inferred |
| 6 | 0x689c34 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | inferred |
| 7 | 0x689c34 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 8 | 0x689c3c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 9 | 0x689c3c | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 10 | 0x689c3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 11 | 0x689c44 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 12 | 0x689c44 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x36, 4) | inferred |
| 13 | 0x689c44 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x36, 4) | inferred |
| 14 | 0x689c44 | (ram, 0xd88608, 1) = indirect((unique, 0x100000d3, 1), (const, 0x36, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000d3, 1), (const, 0x36, 4) | inferred |
| 15 | 0x689c44 | (unique, 0x100000d2, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000d2, 1) | (ram, 0xd88608, 1) | inferred |
| 16 | 0x689c44 | (unique, 0x100000d3, 1) = copy((unique, 0x100000d1, 1)) | (unique, 0x100000d3, 1) | (unique, 0x100000d1, 1) | inferred |
| 17 | 0x689c4c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4) | inferred |
| 18 | 0x689c50 | if ((register, 0x108, 1)) goto (ram, 0x689ca0, 1) |  | (ram, 0x689ca0, 1), (register, 0x108, 1) | inferred |
| 19 | 0x689c54 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x4, 4) | inferred |
| 20 | 0x689c58 | if ((register, 0x108, 1)) goto (ram, 0x689cdc, 1) |  | (ram, 0x689cdc, 1), (register, 0x108, 1) | inferred |
| 21 | 0x689c5c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x3, 4) | inferred |
| 22 | 0x689c60 | if ((register, 0x108, 1)) goto (ram, 0x689d1c, 1) |  | (ram, 0x689d1c, 1), (register, 0x108, 1) | inferred |
| 23 | 0x689c68 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 24 | 0x689c68 | if ((unique, 0x31500, 1)) goto (ram, 0x689c80, 1) |  | (ram, 0x689c80, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x689c6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 26 | 0x689c74 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x689c78 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 28 | 0x689c78 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4) | inferred |
| 29 | 0x689c78 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6e, 4) | inferred |
| 30 | 0x689c80 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 31 | 0x689c80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 32 | 0x689c88 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 33 | 0x689c88 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4) | inferred |
| 34 | 0x689c88 | (ram, 0xd88608, 1) = indirect((unique, 0x100000d6, 1), (const, 0x7b, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000d6, 1), (const, 0x7b, 4) | inferred |
| 35 | 0x689c88 | (unique, 0x100000d6, 1) = copy((unique, 0x100000d2, 1)) | (unique, 0x100000d6, 1) | (unique, 0x100000d2, 1) | inferred |
| 36 | 0x689c90 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 37 | 0x689c94 | if ((register, 0x108, 1)) goto (ram, 0x689d1c, 1) |  | (ram, 0x689d1c, 1), (register, 0x108, 1) | inferred |
| 38 | 0x689c98 | (register, 0x4000, 8) = (ram, 0x31f840, 8)((stack, 0xffffffffffffffd8, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 39 | 0x689c98 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8b, 4) | inferred |
| 40 | 0x689c9c | branch((ram, 0x689d14, 1)) |  | (ram, 0x689d14, 1) | inferred |
| 41 | 0x689ca4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 42 | 0x689ca4 | if ((unique, 0x31500, 1)) goto (ram, 0x689cbc, 1) |  | (ram, 0x689cbc, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x689ca8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 44 | 0x689cb0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x689cb4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 46 | 0x689cb4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x10f, 4) | inferred |
| 47 | 0x689cb4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x10f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x10f, 4) | inferred |
| 48 | 0x689cbc | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 49 | 0x689cbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 50 | 0x689cc4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 51 | 0x689cc4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x11c, 4) | inferred |
| 52 | 0x689cc4 | (ram, 0xd88608, 1) = indirect((unique, 0x100000d4, 1), (const, 0x11c, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000d4, 1), (const, 0x11c, 4) | inferred |
| 53 | 0x689cc4 | (unique, 0x100000d4, 1) = copy((unique, 0x100000d2, 1)) | (unique, 0x100000d4, 1) | (unique, 0x100000d2, 1) | inferred |
| 54 | 0x689ccc | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 55 | 0x689cd0 | if ((register, 0x108, 1)) goto (ram, 0x689d1c, 1) |  | (ram, 0x689d1c, 1), (register, 0x108, 1) | inferred |
| 56 | 0x689cd4 | (unique, 0x100000d8, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffd8, 4)) | (unique, 0x100000d8, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 57 | 0x689cd4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x12c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x12c, 4) | inferred |
| 58 | 0x689cd4 | (register, 0x4000, 8) = cast((unique, 0x100000d8, 8)) | (register, 0x4000, 8) | (unique, 0x100000d8, 8) | inferred |
| 59 | 0x689cd8 | branch((ram, 0x689d14, 1)) |  | (ram, 0x689d14, 1) | inferred |
| 60 | 0x689ce0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 61 | 0x689ce0 | if ((unique, 0x31500, 1)) goto (ram, 0x689cf8, 1) |  | (ram, 0x689cf8, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x689ce4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 63 | 0x689cec | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 64 | 0x689cf0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 65 | 0x689cf0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xdf, 4) | inferred |
| 66 | 0x689cf0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdf, 4) | inferred |
| 67 | 0x689cf8 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 68 | 0x689cf8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 69 | 0x689d00 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 70 | 0x689d00 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xec, 4) | inferred |
| 71 | 0x689d00 | (ram, 0xd88608, 1) = indirect((unique, 0x100000d5, 1), (const, 0xec, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000d5, 1), (const, 0xec, 4) | inferred |
| 72 | 0x689d00 | (unique, 0x100000d5, 1) = copy((unique, 0x100000d2, 1)) | (unique, 0x100000d5, 1) | (unique, 0x100000d2, 1) | inferred |
| 73 | 0x689d08 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 74 | 0x689d0c | if ((register, 0x108, 1)) goto (ram, 0x689d1c, 1) |  | (ram, 0x689d1c, 1), (register, 0x108, 1) | inferred |
| 75 | 0x689d10 | (unique, 0x100000e0, 8) = (ram, 0x328630, 8)((stack, 0xffffffffffffffd8, 4)) | (unique, 0x100000e0, 8) | (ram, 0x328630, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 76 | 0x689d10 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfc, 4) | inferred |
| 77 | 0x689d10 | (register, 0x4000, 8) = cast((unique, 0x100000e0, 8)) | (register, 0x4000, 8) | (unique, 0x100000e0, 8) | inferred |
| 78 | 0x689d1c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x689d1c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 80 | 0x689d20 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 81 | 0x689d20 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 82 | 0x689d24 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 83 | 0x689d24 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x91, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x91, 4) | inferred |
| 84 | 0x689d64 | (ram, 0x330600, 8)((register, 0x4000, 8), (unique, 0x100000e8, 8), (const, 0x0, 1), (const, 0x42700000, 4), (const, 0xf4240, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x100000e8, 8),... | inferred |
| 85 | 0x689d64 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb5, 4) | inferred |
| 86 | 0x689d64 | (unique, 0x100000e8, 8) = cast((register, 0x4098, 8)) | (unique, 0x100000e8, 8) | (register, 0x4098, 8) | inferred |
| 87 | 0x689d68 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 88 | 0x689d78 | return (unique, 0x100000f0, 8) |  | (const, 0x0, 8), (unique, 0x100000f0, 8) | inferred |
| 89 | 0x689d78 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 90 | 0x689d78 | (unique, 0x100000f0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x689c08\n0x689c24"]
    BB1["Block 1\n0x689c28\n0x689c38"]
    BB2["Block 2\n0x689c3c\n0x689c50"]
    BB3["Block 3\n0x689ca0\n0x689ca4"]
    BB4["Block 4\n0x689ca8\n0x689cb8"]
    BB5["Block 5\n0x689cbc\n0x689cd0"]
    BB6["Block 6\n0x689cd4\n0x689cd8"]
    BB7["Block 7\n0x689c54\n0x689c58"]
    BB8["Block 8\n0x689cdc\n0x689ce0"]
    BB9["Block 9\n0x689ce4\n0x689cf4"]
    BB10["Block 10\n0x689cf8\n0x689d0c"]
    BB11["Block 11\n0x689d10\n0x689d10"]
    BB12["Block 12\n0x689c5c\n0x689c60"]
    BB13["Block 13\n0x689c64\n0x689c68"]
    BB14["Block 14\n0x689c6c\n0x689c7c"]
    BB15["Block 15\n0x689c80\n0x689c94"]
    BB16["Block 16\n0x689c98\n0x689c9c"]
    BB17["Block 17\n0x689d1c\n0x689d1c"]
    BB18["Block 18\n0x689d20\n0x689d78"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x689c08 | 0x689c24 | 0 | 2 |
| 1 | 0x689c28 | 0x689c38 | 1 | 1 |
| 2 | 0x689c3c | 0x689c50 | 2 | 2 |
| 3 | 0x689ca0 | 0x689ca4 | 1 | 2 |
| 4 | 0x689ca8 | 0x689cb8 | 1 | 1 |
| 5 | 0x689cbc | 0x689cd0 | 2 | 2 |
| 6 | 0x689cd4 | 0x689cd8 | 1 | 1 |
| 7 | 0x689c54 | 0x689c58 | 1 | 2 |
| 8 | 0x689cdc | 0x689ce0 | 1 | 2 |
| 9 | 0x689ce4 | 0x689cf4 | 1 | 1 |
| 10 | 0x689cf8 | 0x689d0c | 2 | 2 |
| 11 | 0x689d10 | 0x689d10 | 1 | 1 |
| 12 | 0x689c5c | 0x689c60 | 1 | 2 |
| 13 | 0x689c64 | 0x689c68 | 1 | 2 |
| 14 | 0x689c6c | 0x689c7c | 1 | 1 |
| 15 | 0x689c80 | 0x689c94 | 2 | 2 |
| 16 | 0x689c98 | 0x689c9c | 1 | 1 |
| 17 | 0x689d1c | 0x689d1c | 4 | 1 |
| 18 | 0x689d20 | 0x689d78 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x689c08\n0x689c27"]
    BB1["Block 1\n0x689c28\n0x689c3b"]
    BB2["Block 2\n0x689c3c\n0x689c53"]
    BB3["Block 3\n0x689c54\n0x689c5b"]
    BB4["Block 4\n0x689c5c\n0x689c63"]
    BB5["Block 5\n0x689c64\n0x689c6b"]
    BB6["Block 6\n0x689c6c\n0x689c7f"]
    BB7["Block 7\n0x689c80\n0x689c97"]
    BB8["Block 8\n0x689c98\n0x689c9f"]
    BB9["Block 9\n0x689ca0\n0x689ca7"]
    BB10["Block 10\n0x689ca8\n0x689cbb"]
    BB11["Block 11\n0x689cbc\n0x689cd3"]
    BB12["Block 12\n0x689cd4\n0x689cdb"]
    BB13["Block 13\n0x689cdc\n0x689ce3"]
    BB14["Block 14\n0x689ce4\n0x689cf7"]
    BB15["Block 15\n0x689cf8\n0x689d0f"]
    BB16["Block 16\n0x689d10\n0x689d13"]
    BB17["Block 17\n0x689d14\n0x689d1b"]
    BB18["Block 18\n0x689d1c\n0x689d1f"]
    BB19["Block 19\n0x689d20\n0x689d7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB17
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x689c08 | 0x689c27 | 8 |
| 1 | 0x689c28 | 0x689c3b | 5 |
| 2 | 0x689c3c | 0x689c53 | 6 |
| 3 | 0x689c54 | 0x689c5b | 2 |
| 4 | 0x689c5c | 0x689c63 | 2 |
| 5 | 0x689c64 | 0x689c6b | 2 |
| 6 | 0x689c6c | 0x689c7f | 5 |
| 7 | 0x689c80 | 0x689c97 | 6 |
| 8 | 0x689c98 | 0x689c9f | 2 |
| 9 | 0x689ca0 | 0x689ca7 | 2 |
| 10 | 0x689ca8 | 0x689cbb | 5 |
| 11 | 0x689cbc | 0x689cd3 | 6 |
| 12 | 0x689cd4 | 0x689cdb | 2 |
| 13 | 0x689cdc | 0x689ce3 | 2 |
| 14 | 0x689ce4 | 0x689cf7 | 5 |
| 15 | 0x689cf8 | 0x689d0f | 6 |
| 16 | 0x689d10 | 0x689d13 | 1 |
| 17 | 0x689d14 | 0x689d1b | 2 |
| 18 | 0x689d1c | 0x689d1f | 1 |
| 19 | 0x689d20 | 0x689d7b | 23 |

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
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x330600, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000f0 |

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
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    CreateTask -->|"call"| CTaskComplexSmartFleeEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexSmartFleeEntity` | `0x32a070` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689c34` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689c44` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689c78` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689c88` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x689c98` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689cb4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689cc4` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x689cd4` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689cf0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689d00` | No | Yes | _LoadDataFromWorkBuffer |
| `GetObject` | `CPools` | `0x328630` | `0x689d10` | No | Yes | GetObject |
| `operator_new` | `CTask` | `0x32c460` | `0x689d24` | No | Yes | operator_new |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x689d64` | No | Yes | CTaskComplexSmartFleeEntity |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9460e8` | — | — | DATA | No | Yes |
| `0x32a07c` | CTaskComplexSmartFleeEntity::CreateTask | CTaskComplexSmartFleeEntity | COMPUTED_CALL | Yes | Yes |
| `0x87c558` | — | — | INDIRECTION | No | Yes |
| `0x8e0918` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSmartFleeEntity`

```mermaid
classDiagram
    class CTaskComplexSmartFleeEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pFleeEntity
        CVector m_vFleePos
        int m_iFleeTime
        float m_fSafeDistance
        CreateTask()
        ~CTaskComplexSmartFleeEntity()
        CTaskComplexSmartFleeEntity()
        CreateTask()
        CTaskComplexSmartFleeEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938608`
