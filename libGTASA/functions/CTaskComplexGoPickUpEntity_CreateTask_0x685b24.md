# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexGoPickUpEntity::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x685b24` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoPickUpEntity` |
| **Class** | `CTaskComplexGoPickUpEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x685b24` .. `0x685c97` |

## Function Metadata

**Comment:**

TaskSecondary.h:529
DWARF DIE: cfd1ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x685b24
 * Qualified namespace: CTaskComplexGoPickUpEntity
 * Class / struct (namespace): CTaskComplexGoPickUpEntity
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: GetObject @ 0x328630 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexGoPickUpEntity @ 0x32f350 | CTaskComplexGoPickUpEntity
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: CTaskComplexGoPickUpEntity * | CTaskComplexGoPickUpEntity
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSecondary.h:529
   DWARF DIE: cfd1ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexGoPickUpEntity::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CPed *pEntity;
  CTaskComplexGoPickUpEntity *this;
  AssocGroupId local_28;
  int local_24;
  
                    /* Unresolved local var: int entType@[???]
                       Unresolved local var: CEntity * pTargetEntity@[???]
                       Unresolved local var: AssocGroupId m_nAnimGroup@[???]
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
    if (local_28 != ~ANIM_STD_PED) {
      pEntity = (CPed *)CPools::GetVehicle(local_28);
      cVar1 = UseDataFence;
      goto joined_r0x00685c38;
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
    if (local_28 != ~ANIM_STD_PED) {
      pEntity = (CPed *)CPools::GetObject(local_28);
      cVar1 = UseDataFence;
      goto joined_r0x00685c38;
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
    if (local_28 != ~ANIM_STD_PED) {
      pEntity = CPools::GetPed(local_28);
      cVar1 = UseDataFence;
      goto joined_r0x00685c38;
    }
  }
  pEntity = (CPed *)0x0;
  cVar1 = UseDataFence;
joined_r0x00685c38:
  if (cVar1 != '\0') {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<AssocGroupId>(AssocGroupId * pData,
                       int32 size) */
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
  this = CTask::operator_new(0x48);
  CTaskComplexGoPickUpEntity(this,(CEntity *)pEntity,local_28);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x685b24` | **COPY** | `(unique, 0x100000fb, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x685b40` | **CBRANCH** | `` | `(ram, 0x685b58, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x685b44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x685b4c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x685b50` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x685b50` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x685b50` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x685b50` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x685b58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x685b58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x685b58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x685b60` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 12 | `0x685b60` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x685b60` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x685b60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000fd, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x685b60` | **COPY** | `(unique, 0x100000fc, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 16 | `0x685b60` | **COPY** | `(unique, 0x100000fd, 1)` | `(unique, 0x100000fb, 1)` | Direct copy/assignment of a value |
| 17 | `0x685b68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 18 | `0x685b6c` | **CBRANCH** | `` | `(ram, 0x685bbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x685b70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 20 | `0x685b74` | **CBRANCH** | `` | `(ram, 0x685bf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x685b78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 22 | `0x685b7c` | **CBRANCH** | `` | `(ram, 0x685c40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x685b84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x685b84` | **CBRANCH** | `` | `(ram, 0x685b9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x685b88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x685b90` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x685b94` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 28 | `0x685b94` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x685b94` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x685b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x685b9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x685ba4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 33 | `0x685ba4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x685ba4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000100, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x685ba4` | **COPY** | `(unique, 0x10000100, 1)` | `(unique, 0x100000fc, 1)` | Direct copy/assignment of a value |
| 36 | `0x685bac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 37 | `0x685bb0` | **CBRANCH** | `` | `(ram, 0x685c40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x685bb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 39 | `0x685bb4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x685bb4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x685bb8` | **BRANCH** | `` | `(ram, 0x685c30, 1)` | Unconditional jump to target address |
| 42 | `0x685bb8` | **COPY** | `(unique, 0x10000103, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 43 | `0x685bc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 44 | `0x685bc0` | **CBRANCH** | `` | `(ram, 0x685bd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x685bc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x685bcc` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x685bd0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 48 | `0x685bd0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x685bd0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x685bd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x685bd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x685be0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 53 | `0x685be0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x685be0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000fe, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x685be0` | **COPY** | `(unique, 0x100000fe, 1)` | `(unique, 0x100000fc, 1)` | Direct copy/assignment of a value |
| 56 | `0x685be8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 57 | `0x685bec` | **CBRANCH** | `` | `(ram, 0x685c40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x685bf0` | **CALL** | `(unique, 0x10000107, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 59 | `0x685bf0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x685bf0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x685bf0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000107, 8)` | Type cast without changing bit representation |
| 62 | `0x685bf4` | **BRANCH** | `` | `(ram, 0x685c30, 1)` | Unconditional jump to target address |
| 63 | `0x685bf4` | **COPY** | `(unique, 0x10000105, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 64 | `0x685bfc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x685bfc` | **CBRANCH** | `` | `(ram, 0x685c14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x685c00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x685c08` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x685c0c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 69 | `0x685c0c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x685c0c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x685c14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x685c14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x685c1c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 74 | `0x685c1c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x685c1c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000ff, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x685c1c` | **COPY** | `(unique, 0x100000ff, 1)` | `(unique, 0x100000fc, 1)` | Direct copy/assignment of a value |
| 77 | `0x685c24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 78 | `0x685c28` | **CBRANCH** | `` | `(ram, 0x685c40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x685c2c` | **CALL** | `(unique, 0x1000010f, 8)` | `(ram, 0x328630, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 80 | `0x685c2c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x685c2c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x685c2c` | **COPY** | `(unique, 0x10000104, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 83 | `0x685c2c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000010f, 8)` | Type cast without changing bit representation |
| 84 | `0x685c38` | **INT_NOTEQUAL** | `(unique, 0x100000eb, 1)` | `(unique, 0x100000f8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 85 | `0x685c38` | **CBRANCH** | `` | `(ram, 0x685c4c, 1), (unique, 0x100000eb, 1)` | Conditional branch based on boolean condition |
| 86 | `0x685c38` | **MULTIEQUAL** | `(unique, 0x100000ec, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x685c38` | **MULTIEQUAL** | `(unique, 0x100000f4, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x685c38` | **MULTIEQUAL** | `(unique, 0x100000f8, 1)` | `(unique, 0x10000102, 1), (unique, 0x10000103, 1), (unique, 0x10000104...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x685c40` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 90 | `0x685c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x685c40` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x685c48` | **COPY** | `(unique, 0x10000102, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 93 | `0x685c4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x685c54` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 95 | `0x685c58` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 96 | `0x685c58` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100000f4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x685c58` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x685c60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x100000f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x685c60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x685c68` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 101 | `0x685c68` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x685c68` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000101, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x685c68` | **COPY** | `(unique, 0x10000101, 1)` | `(unique, 0x10000117, 1)` | Direct copy/assignment of a value |
| 104 | `0x685c68` | **CAST** | `(unique, 0x10000117, 1)` | `(unique, 0x100000f8, 1)` | Type cast without changing bit representation |
| 105 | `0x685c70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 106 | `0x685c70` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x685c70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x685c80` | **CALL** | `` | `(ram, 0x32f350, 8), (register, 0x4000, 8), (unique, 0x10000118, 8), (...` | Direct function call |
| 109 | `0x685c80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x685c80` | **CAST** | `(unique, 0x10000118, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 111 | `0x685c84` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 112 | `0x685c94` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000120, 8)` | Return from current function |
| 113 | `0x685c94` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 114 | `0x685c94` | **CAST** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| local_28 | (unique, 0x100000f4, 4) | ? | — | 861 | 1032 | 171 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 850 | 872 | 22 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 850 | 872 | 22 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 851 | 872 | 21 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 851 | 869 | 18 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 858 | 867 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 859 | 867 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 134 | 866 | 732 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 860 | 1032 | 172 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 852 | 869 | 17 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 853 | 869 | 16 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 299 | 866 | 567 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 854 | 1032 | 178 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 855 | 868 | 13 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 856 | 868 | 12 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 251 | 866 | 615 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 857 | 1032 | 175 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 866 | 1032 | 166 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 861 | 871 | 10 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 862 | 871 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 862 | 863 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 169 | 863 | 694 |
| cVar1 | (unique, 0x100000f8, 1) | ? | — | 147 | 1050 | 903 |
| cVar1 | (unique, 0x10000102, 1) | ? | — | 1033 | 1043 | 10 |
| cVar1 | (unique, 0x10000103, 1) | ? | — | 1033 | 1044 | 11 |
| cVar1 | (unique, 0x10000104, 1) | ? | — | 1033 | 1045 | 12 |
| cVar1 | (unique, 0x10000105, 1) | ? | — | 1033 | 1046 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 873 | 895 | 22 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 873 | 895 | 22 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 874 | 895 | 21 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 65 | 874 | 809 |
| this | (register, 0x4000, 8) | ? | — | 162 | 170 | 8 |
| pEntity | (unique, 0x100000ec, 8) | ? | — | 1031 | 1051 | 20 |
| pEntity | (register, 0x4000, 8) | ? | — | 141 | 1031 | 890 |
| pEntity | (register, 0x4000, 8) | ? | — | 1031 | 1049 | 18 |
| pEntity | (register, 0x4000, 8) | ? | — | 1031 | 1048 | 17 |
| pEntity | (register, 0x4098, 8) | ? | — | 205 | 1031 | 826 |
| bVar2 | (unique, 0x100000fb, 1) | ? | — | 1036 | 1038 | 2 |
| bVar2 | (unique, 0x100000fc, 1) | ? | — | 1037 | 1041 | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (unique, 0x100000f4, 4) | 0x685c38 | INDIRECT@0x685c58, MULTIEQUAL@0x685c60 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x685b58 | INDIRECT@0x685b60 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x685b9c | INDIRECT@0x685ba4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x685bd8 | INDIRECT@0x685be0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x685c14 | INDIRECT@0x685c1c |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x685c40 | MULTIEQUAL@0x685c38 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x685c60 | INDIRECT@0x685c68 |
| cVar1 | (unique, 0x100000f8, 1) | 0x685c38 | INT_NOTEQUAL@0x685c38, CAST@0x685c68 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x685b58 | INDIRECT@0x685b60 |
| pEntity | (unique, 0x100000ec, 8) | 0x685c38 | CAST@0x685c80 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 100

## Decompiler AST

Nodes: 252 | Edges: 251

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x685b24 | — |
| block_1 | BlockNode | B1 | 0x685b44 | — |
| block_2 | BlockNode | B2 | 0x685b58 | — |
| block_3 | BlockNode | B3 | 0x685bbc | — |
| block_4 | BlockNode | B4 | 0x685bc4 | — |
| block_5 | BlockNode | B5 | 0x685bd8 | — |
| block_6 | BlockNode | B6 | 0x685bf0 | — |
| block_7 | BlockNode | B7 | 0x685b70 | — |
| block_8 | BlockNode | B8 | 0x685bf8 | — |
| block_9 | BlockNode | B9 | 0x685c00 | — |
| block_10 | BlockNode | B10 | 0x685c14 | — |
| block_11 | BlockNode | B11 | 0x685c2c | — |
| block_12 | BlockNode | B12 | 0x685b78 | — |
| block_13 | BlockNode | B13 | 0x685b80 | — |
| block_14 | BlockNode | B14 | 0x685b88 | — |
| block_15 | BlockNode | B15 | 0x685b9c | — |
| block_16 | BlockNode | B16 | 0x685bb4 | — |
| block_17 | BlockNode | B17 | 0x685c40 | — |
| block_18 | BlockNode | B18 | 0x685c38 | — |
| block_19 | BlockNode | B19 | 0x685c4c | — |
| block_20 | BlockNode | B20 | 0x685c60 | — |
| stmt_0 | StmtNode | assignment | 0x685b24 | 0 |
| expr_1 | ExprNode | (unique, 0x100000fb, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x685b40 | 1 |
| expr_3 | ExprNode | None (ram, 0x685b58, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x685b44 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x685b4c | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x685b50 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x685b50 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x685b50 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x685b50 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x685b58 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x685b58 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x685b58 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_22 | StmtNode | call | 0x685b60 | 11 |
| expr_23 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x685b60 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x685b60 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x685b60 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000fd, 1), (const, 0x38, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x685b60 | 15 |
| expr_31 | ExprNode | (unique, 0x100000fc, 1) (ram, 0xd88608, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x685b60 | 16 |
| expr_33 | ExprNode | (unique, 0x100000fd, 1) (unique, 0x100000fb, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x685b68 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x685b6c | 18 |
| expr_37 | ExprNode | None (ram, 0x685bbc, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x685b70 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x685b74 | 20 |
| expr_41 | ExprNode | None (ram, 0x685bf8, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x685b78 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x3, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x685b7c | 22 |
| expr_45 | ExprNode | None (ram, 0x685c40, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x685b84 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x685b84 | 24 |
| expr_49 | ExprNode | None (ram, 0x685b9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x685b88 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x685b90 | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | call | 0x685b94 | 27 |
| expr_55 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x685b94 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x70, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x685b94 | 29 |
| expr_59 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x70, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x685b9c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x685b9c | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x685ba4 | 32 |
| expr_65 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x685ba4 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x685ba4 | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000100, 1), (const, 0x7d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x685ba4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000100, 1) (unique, 0x100000fc, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x685bac | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x685bb0 | 37 |
| expr_75 | ExprNode | None (ram, 0x685c40, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | call | 0x685bb4 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x685bb4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x8d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x685bb4 | 40 |
| expr_81 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8d, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x685bb8 | 41 |
| expr_83 | ExprNode | None (ram, 0x685c30, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x685bb8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000103, 1) (ram, 0xd88608, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x685bc0 | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x685bc0 | 44 |
| expr_89 | ExprNode | None (ram, 0x685bd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x685bc4 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x685bcc | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | call | 0x685bd0 | 47 |
| expr_95 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x685bd0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x115, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x685bd0 | 49 |
| expr_99 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x115, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x685bd8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x685bd8 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x685be0 | 52 |
| expr_105 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x685be0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x122, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x685be0 | 54 |
| expr_109 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000fe, 1), (const, 0x122, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x685be0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000fe, 1) (unique, 0x100000fc, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x685be8 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x685bec | 57 |
| expr_115 | ExprNode | None (ram, 0x685c40, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | call | 0x685bf0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000107, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x685bf0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x132, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x685bf0 | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x132, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x685bf0 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (unique, 0x10000107, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x685bf4 | 62 |
| expr_125 | ExprNode | None (ram, 0x685c30, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x685bf4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000105, 1) (ram, 0xd88608, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x685bfc | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x685bfc | 65 |
| expr_131 | ExprNode | None (ram, 0x685c14, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x685c00 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x685c08 | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | call | 0x685c0c | 68 |
| expr_137 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x685c0c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xe5, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x685c0c | 70 |
| expr_141 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe5, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x685c14 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x685c14 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_146 | StmtNode | call | 0x685c1c | 73 |
| expr_147 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x685c1c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xf2, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x685c1c | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000ff, 1), (const, 0xf2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x685c1c | 76 |
| expr_153 | ExprNode | (unique, 0x100000ff, 1) (unique, 0x100000fc, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x685c24 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x685c28 | 78 |
| expr_157 | ExprNode | None (ram, 0x685c40, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | call | 0x685c2c | 79 |
| expr_159 | ExprNode | (unique, 0x1000010f, 8) (ram, 0x328630, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x685c2c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x102, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x685c2c | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x102, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x685c2c | 82 |
| expr_165 | ExprNode | (unique, 0x10000104, 1) (ram, 0xd88608, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x685c2c | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (unique, 0x1000010f, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x685c38 | 84 |
| expr_169 | ExprNode | (unique, 0x100000eb, 1) (unique, 0x100000f8, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x685c38 | 85 |
| expr_171 | ExprNode | None (ram, 0x685c4c, 1), (unique, 0x100000eb, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x685c38 | 86 |
| expr_173 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4098, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_174 | StmtNode | assignment | 0x685c38 | 87 |
| expr_175 | ExprNode | (unique, 0x100000f4, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x685c38 | 88 |
| expr_177 | ExprNode | (unique, 0x100000f8, 1) (unique, 0x10000102, 1), (unique, 0x10000103, 1), (un... | — | — |
| stmt_178 | StmtNode | assignment | 0x685c40 | 89 |
| expr_179 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x685c40 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x685c40 | 91 |
| expr_183 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)... | — | — |
| stmt_184 | StmtNode | assignment | 0x685c48 | 92 |
| expr_185 | ExprNode | (unique, 0x10000102, 1) (ram, 0xd88608, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x685c4c | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x685c54 | 94 |
| expr_189 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | call | 0x685c58 | 95 |
| expr_191 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x685c58 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x100000f4, 4), (const, 0xc9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x685c58 | 97 |
| expr_195 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x685c60 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (unique, 0x100... | — | — |
| stmt_198 | StmtNode | assignment | 0x685c60 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_200 | StmtNode | call | 0x685c68 | 100 |
| expr_201 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x685c68 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x9f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x685c68 | 102 |
| expr_205 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000101, 1), (const, 0x9f, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x685c68 | 103 |
| expr_207 | ExprNode | (unique, 0x10000101, 1) (unique, 0x10000117, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x685c68 | 104 |
| expr_209 | ExprNode | (unique, 0x10000117, 1) (unique, 0x100000f8, 1) | — | — |
| stmt_210 | StmtNode | call | 0x685c70 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x685c70 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xa2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x685c70 | 107 |
| expr_215 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa2, 4) | — | — |
| stmt_216 | StmtNode | call | 0x685c80 | 108 |
| expr_217 | ExprNode | None (ram, 0x32f350, 8), (register, 0x4000, 8), (unique, 0x10000118, 8), (sta... | — | — |
| stmt_218 | StmtNode | assignment | 0x685c80 | 109 |
| expr_219 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa9, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x685c80 | 110 |
| expr_221 | ExprNode | (unique, 0x10000118, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x685c84 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | return | 0x685c94 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (unique, 0x10000120, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x685c94 | 113 |
| expr_227 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x685c94 | 114 |
| expr_229 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x685b24 | (unique, 0x100000fb, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000fb, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x685b40 | if ((ram, 0xd88608, 1)) goto (ram, 0x685b58, 1) |  | (ram, 0x685b58, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x685b44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 3 | 0x685b4c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x685b50 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x685b50 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4) | inferred |
| 6 | 0x685b50 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4) | inferred |
| 7 | 0x685b50 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 8 | 0x685b58 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 9 | 0x685b58 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 10 | 0x685b58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 11 | 0x685b60 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 12 | 0x685b60 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x38, 4) | inferred |
| 13 | 0x685b60 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x38, 4) | inferred |
| 14 | 0x685b60 | (ram, 0xd88608, 1) = indirect((unique, 0x100000fd, 1), (const, 0x38, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000fd, 1), (const, 0x38, 4) | inferred |
| 15 | 0x685b60 | (unique, 0x100000fc, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000fc, 1) | (ram, 0xd88608, 1) | inferred |
| 16 | 0x685b60 | (unique, 0x100000fd, 1) = copy((unique, 0x100000fb, 1)) | (unique, 0x100000fd, 1) | (unique, 0x100000fb, 1) | inferred |
| 17 | 0x685b68 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4) | inferred |
| 18 | 0x685b6c | if ((register, 0x108, 1)) goto (ram, 0x685bbc, 1) |  | (ram, 0x685bbc, 1), (register, 0x108, 1) | inferred |
| 19 | 0x685b70 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x4, 4) | inferred |
| 20 | 0x685b74 | if ((register, 0x108, 1)) goto (ram, 0x685bf8, 1) |  | (ram, 0x685bf8, 1), (register, 0x108, 1) | inferred |
| 21 | 0x685b78 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x3, 4) | inferred |
| 22 | 0x685b7c | if ((register, 0x108, 1)) goto (ram, 0x685c40, 1) |  | (ram, 0x685c40, 1), (register, 0x108, 1) | inferred |
| 23 | 0x685b84 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 24 | 0x685b84 | if ((unique, 0x31500, 1)) goto (ram, 0x685b9c, 1) |  | (ram, 0x685b9c, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x685b88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 26 | 0x685b90 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x685b94 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 28 | 0x685b94 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x70, 4) | inferred |
| 29 | 0x685b94 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x70, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x70, 4) | inferred |
| 30 | 0x685b9c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 31 | 0x685b9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 32 | 0x685ba4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 33 | 0x685ba4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4) | inferred |
| 34 | 0x685ba4 | (ram, 0xd88608, 1) = indirect((unique, 0x10000100, 1), (const, 0x7d, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000100, 1), (const, 0x7d, 4) | inferred |
| 35 | 0x685ba4 | (unique, 0x10000100, 1) = copy((unique, 0x100000fc, 1)) | (unique, 0x10000100, 1) | (unique, 0x100000fc, 1) | inferred |
| 36 | 0x685bac | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 37 | 0x685bb0 | if ((register, 0x108, 1)) goto (ram, 0x685c40, 1) |  | (ram, 0x685c40, 1), (register, 0x108, 1) | inferred |
| 38 | 0x685bb4 | (register, 0x4000, 8) = (ram, 0x31f840, 8)((stack, 0xffffffffffffffd8, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 39 | 0x685bb4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x8d, 4) | inferred |
| 40 | 0x685bb4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8d, 4) | inferred |
| 41 | 0x685bb8 | branch((ram, 0x685c30, 1)) |  | (ram, 0x685c30, 1) | inferred |
| 42 | 0x685bb8 | (unique, 0x10000103, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000103, 1) | (ram, 0xd88608, 1) | inferred |
| 43 | 0x685bc0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 44 | 0x685bc0 | if ((unique, 0x31500, 1)) goto (ram, 0x685bd8, 1) |  | (ram, 0x685bd8, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x685bc4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 46 | 0x685bcc | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x685bd0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 48 | 0x685bd0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x115, 4) | inferred |
| 49 | 0x685bd0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x115, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x115, 4) | inferred |
| 50 | 0x685bd8 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 51 | 0x685bd8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 52 | 0x685be0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 53 | 0x685be0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x122, 4) | inferred |
| 54 | 0x685be0 | (ram, 0xd88608, 1) = indirect((unique, 0x100000fe, 1), (const, 0x122, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000fe, 1), (const, 0x122, 4) | inferred |
| 55 | 0x685be0 | (unique, 0x100000fe, 1) = copy((unique, 0x100000fc, 1)) | (unique, 0x100000fe, 1) | (unique, 0x100000fc, 1) | inferred |
| 56 | 0x685be8 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 57 | 0x685bec | if ((register, 0x108, 1)) goto (ram, 0x685c40, 1) |  | (ram, 0x685c40, 1), (register, 0x108, 1) | inferred |
| 58 | 0x685bf0 | (unique, 0x10000107, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffd8, 4)) | (unique, 0x10000107, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 59 | 0x685bf0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x132, 4) | inferred |
| 60 | 0x685bf0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x132, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x132, 4) | inferred |
| 61 | 0x685bf0 | (register, 0x4000, 8) = cast((unique, 0x10000107, 8)) | (register, 0x4000, 8) | (unique, 0x10000107, 8) | inferred |
| 62 | 0x685bf4 | branch((ram, 0x685c30, 1)) |  | (ram, 0x685c30, 1) | inferred |
| 63 | 0x685bf4 | (unique, 0x10000105, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000105, 1) | (ram, 0xd88608, 1) | inferred |
| 64 | 0x685bfc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 65 | 0x685bfc | if ((unique, 0x31500, 1)) goto (ram, 0x685c14, 1) |  | (ram, 0x685c14, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x685c00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 67 | 0x685c08 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 68 | 0x685c0c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 69 | 0x685c0c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xe5, 4) | inferred |
| 70 | 0x685c0c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe5, 4) | inferred |
| 71 | 0x685c14 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 72 | 0x685c14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 73 | 0x685c1c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 74 | 0x685c1c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xf2, 4) | inferred |
| 75 | 0x685c1c | (ram, 0xd88608, 1) = indirect((unique, 0x100000ff, 1), (const, 0xf2, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000ff, 1), (const, 0xf2, 4) | inferred |
| 76 | 0x685c1c | (unique, 0x100000ff, 1) = copy((unique, 0x100000fc, 1)) | (unique, 0x100000ff, 1) | (unique, 0x100000fc, 1) | inferred |
| 77 | 0x685c24 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4) | inferred |
| 78 | 0x685c28 | if ((register, 0x108, 1)) goto (ram, 0x685c40, 1) |  | (ram, 0x685c40, 1), (register, 0x108, 1) | inferred |
| 79 | 0x685c2c | (unique, 0x1000010f, 8) = (ram, 0x328630, 8)((stack, 0xffffffffffffffd8, 4)) | (unique, 0x1000010f, 8) | (ram, 0x328630, 8), (stack, 0xffffffffffffffd8, 4) | inferred |
| 80 | 0x685c2c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x102, 4) | inferred |
| 81 | 0x685c2c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x102, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x102, 4) | inferred |
| 82 | 0x685c2c | (unique, 0x10000104, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000104, 1) | (ram, 0xd88608, 1) | inferred |
| 83 | 0x685c2c | (register, 0x4000, 8) = cast((unique, 0x1000010f, 8)) | (register, 0x4000, 8) | (unique, 0x1000010f, 8) | inferred |
| 84 | 0x685c38 | (unique, 0x100000eb, 1) = int_notequal((unique, 0x100000f8, 1), (const, 0x0, 1)) | (unique, 0x100000eb, 1) | (unique, 0x100000f8, 1), (const, 0x0, 1) | inferred |
| 85 | 0x685c38 | if ((unique, 0x100000eb, 1)) goto (ram, 0x685c4c, 1) |  | (ram, 0x685c4c, 1), (unique, 0x100000eb, 1) | inferred |
| 86 | 0x685c38 | (unique, 0x100000ec, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100000ec, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 87 | 0x685c38 | (unique, 0x100000f4, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (unique, 0x100000f4, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 88 | 0x685c38 | (unique, 0x100000f8, 1) = phi((unique, 0x10000102, 1), (unique, 0x10000103, 1), (unique, 0x10000104, 1), (unique, 0x10000105, 1)) | (unique, 0x100000f8, 1) | (unique, 0x10000102, 1), (unique, 0x10000103, 1), (unique, 0x100001... | inferred |
| 89 | 0x685c40 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 90 | 0x685c40 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 91 | 0x685c40 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 92 | 0x685c48 | (unique, 0x10000102, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000102, 1) | (ram, 0xd88608, 1) | inferred |
| 93 | 0x685c4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 94 | 0x685c54 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 95 | 0x685c58 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 96 | 0x685c58 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x100000f4, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x100000f4, 4), (const, 0xc9, 4) | inferred |
| 97 | 0x685c58 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc9, 4) | inferred |
| 98 | 0x685c60 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (unique, 0x100000f4, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (unique, 0x100000f4, 4) | inferred |
| 99 | 0x685c60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 100 | 0x685c68 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 101 | 0x685c68 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x9f, 4) | inferred |
| 102 | 0x685c68 | (ram, 0xd88608, 1) = indirect((unique, 0x10000101, 1), (const, 0x9f, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000101, 1), (const, 0x9f, 4) | inferred |
| 103 | 0x685c68 | (unique, 0x10000101, 1) = copy((unique, 0x10000117, 1)) | (unique, 0x10000101, 1) | (unique, 0x10000117, 1) | inferred |
| 104 | 0x685c68 | (unique, 0x10000117, 1) = cast((unique, 0x100000f8, 1)) | (unique, 0x10000117, 1) | (unique, 0x100000f8, 1) | inferred |
| 105 | 0x685c70 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 106 | 0x685c70 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xa2, 4) | inferred |
| 107 | 0x685c70 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa2, 4) | inferred |
| 108 | 0x685c80 | (ram, 0x32f350, 8)((register, 0x4000, 8), (unique, 0x10000118, 8), (stack, 0xffffffffffffffd8, 4)) |  | (ram, 0x32f350, 8), (register, 0x4000, 8), (unique, 0x10000118, 8),... | inferred |
| 109 | 0x685c80 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa9, 4) | inferred |
| 110 | 0x685c80 | (unique, 0x10000118, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0x10000118, 8) | (unique, 0x100000ec, 8) | inferred |
| 111 | 0x685c84 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 112 | 0x685c94 | return (unique, 0x10000120, 8) |  | (const, 0x0, 8), (unique, 0x10000120, 8) | inferred |
| 113 | 0x685c94 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 114 | 0x685c94 | (unique, 0x10000120, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x685b24\n0x685b40"]
    BB1["Block 1\n0x685b44\n0x685b54"]
    BB2["Block 2\n0x685b58\n0x685b6c"]
    BB3["Block 3\n0x685bbc\n0x685bc0"]
    BB4["Block 4\n0x685bc4\n0x685bd4"]
    BB5["Block 5\n0x685bd8\n0x685bec"]
    BB6["Block 6\n0x685bf0\n0x685bf4"]
    BB7["Block 7\n0x685b70\n0x685b74"]
    BB8["Block 8\n0x685bf8\n0x685bfc"]
    BB9["Block 9\n0x685c00\n0x685c10"]
    BB10["Block 10\n0x685c14\n0x685c28"]
    BB11["Block 11\n0x685c2c\n0x685c2c"]
    BB12["Block 12\n0x685b78\n0x685b7c"]
    BB13["Block 13\n0x685b80\n0x685b84"]
    BB14["Block 14\n0x685b88\n0x685b98"]
    BB15["Block 15\n0x685b9c\n0x685bb0"]
    BB16["Block 16\n0x685bb4\n0x685bb8"]
    BB17["Block 17\n0x685c40\n0x685c48"]
    BB18["Block 18\n0x685c38\n0x685c38"]
    BB19["Block 19\n0x685c4c\n0x685c5c"]
    BB20["Block 20\n0x685c60\n0x685c94"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x685b24 | 0x685b40 | 0 | 2 |
| 1 | 0x685b44 | 0x685b54 | 1 | 1 |
| 2 | 0x685b58 | 0x685b6c | 2 | 2 |
| 3 | 0x685bbc | 0x685bc0 | 1 | 2 |
| 4 | 0x685bc4 | 0x685bd4 | 1 | 1 |
| 5 | 0x685bd8 | 0x685bec | 2 | 2 |
| 6 | 0x685bf0 | 0x685bf4 | 1 | 1 |
| 7 | 0x685b70 | 0x685b74 | 1 | 2 |
| 8 | 0x685bf8 | 0x685bfc | 1 | 2 |
| 9 | 0x685c00 | 0x685c10 | 1 | 1 |
| 10 | 0x685c14 | 0x685c28 | 2 | 2 |
| 11 | 0x685c2c | 0x685c2c | 1 | 1 |
| 12 | 0x685b78 | 0x685b7c | 1 | 2 |
| 13 | 0x685b80 | 0x685b84 | 1 | 2 |
| 14 | 0x685b88 | 0x685b98 | 1 | 1 |
| 15 | 0x685b9c | 0x685bb0 | 2 | 2 |
| 16 | 0x685bb4 | 0x685bb8 | 1 | 1 |
| 17 | 0x685c40 | 0x685c48 | 4 | 1 |
| 18 | 0x685c38 | 0x685c38 | 4 | 2 |
| 19 | 0x685c4c | 0x685c5c | 1 | 1 |
| 20 | 0x685c60 | 0x685c94 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x685b24\n0x685b43"]
    BB1["Block 1\n0x685b44\n0x685b57"]
    BB2["Block 2\n0x685b58\n0x685b6f"]
    BB3["Block 3\n0x685b70\n0x685b77"]
    BB4["Block 4\n0x685b78\n0x685b7f"]
    BB5["Block 5\n0x685b80\n0x685b87"]
    BB6["Block 6\n0x685b88\n0x685b9b"]
    BB7["Block 7\n0x685b9c\n0x685bb3"]
    BB8["Block 8\n0x685bb4\n0x685bbb"]
    BB9["Block 9\n0x685bbc\n0x685bc3"]
    BB10["Block 10\n0x685bc4\n0x685bd7"]
    BB11["Block 11\n0x685bd8\n0x685bef"]
    BB12["Block 12\n0x685bf0\n0x685bf7"]
    BB13["Block 13\n0x685bf8\n0x685bff"]
    BB14["Block 14\n0x685c00\n0x685c13"]
    BB15["Block 15\n0x685c14\n0x685c2b"]
    BB16["Block 16\n0x685c2c\n0x685c2f"]
    BB17["Block 17\n0x685c30\n0x685c3b"]
    BB18["Block 18\n0x685c3c\n0x685c3f"]
    BB19["Block 19\n0x685c40\n0x685c4b"]
    BB20["Block 20\n0x685c4c\n0x685c5f"]
    BB21["Block 21\n0x685c60\n0x685c97"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x685b24 | 0x685b43 | 8 |
| 1 | 0x685b44 | 0x685b57 | 5 |
| 2 | 0x685b58 | 0x685b6f | 6 |
| 3 | 0x685b70 | 0x685b77 | 2 |
| 4 | 0x685b78 | 0x685b7f | 2 |
| 5 | 0x685b80 | 0x685b87 | 2 |
| 6 | 0x685b88 | 0x685b9b | 5 |
| 7 | 0x685b9c | 0x685bb3 | 6 |
| 8 | 0x685bb4 | 0x685bbb | 2 |
| 9 | 0x685bbc | 0x685bc3 | 2 |
| 10 | 0x685bc4 | 0x685bd7 | 5 |
| 11 | 0x685bd8 | 0x685bef | 6 |
| 12 | 0x685bf0 | 0x685bf7 | 2 |
| 13 | 0x685bf8 | 0x685bff | 2 |
| 14 | 0x685c00 | 0x685c13 | 5 |
| 15 | 0x685c14 | 0x685c2b | 6 |
| 16 | 0x685c2c | 0x685c2f | 1 |
| 17 | 0x685c30 | 0x685c3b | 3 |
| 18 | 0x685c3c | 0x685c3f | 1 |
| 19 | 0x685c40 | 0x685c4b | 3 |
| 20 | 0x685c4c | 0x685c5f | 5 |
| 21 | 0x685c60 | 0x685c97 | 14 |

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
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f350, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000120 |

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
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexGoPickUpEntity_callee["CTaskComplexGoPickUpEntity"]
    CreateTask -->|"call"| CTaskComplexGoPickUpEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexGoPickUpEntity` | `0x31c080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685b50` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685b60` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685b94` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685ba4` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x685bb4` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685bd0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685be0` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x685bf0` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685c0c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685c1c` | No | Yes | _LoadDataFromWorkBuffer |
| `GetObject` | `CPools` | `0x328630` | `0x685c2c` | No | Yes | GetObject |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685c58` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685c68` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x685c70` | No | Yes | operator_new |
| `CTaskComplexGoPickUpEntity` | `CTaskComplexGoPickUpEntity` | `0x32f350` | `0x685c80` | No | Yes | CTaskComplexGoPickUpEntity |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f0f0` | — | — | DATA | No | Yes |
| `0x31c08c` | CTaskComplexGoPickUpEntity::CreateTask | CTaskComplexGoPickUpEntity | COMPUTED_CALL | Yes | Yes |
| `0x87c3b0` | — | — | INDIRECTION | No | Yes |
| `0x8e0258` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexGoPickUpEntity::CreateTask | CTaskComplexGoPickUpEntity | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoPickUpEntity`

```mermaid
classDiagram
    class CTaskComplexGoPickUpEntity {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexGoPickUpEntity()
        CreateTask()
        CTaskComplexGoPickUpEntity()
        virtual ~CTaskComplexGoPickUpEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b1d0`
