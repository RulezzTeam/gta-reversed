# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexDie::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x684c10` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDie` |
| **Class** | `CTaskComplexDie` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x684c10` .. `0x684d57` |

## Function Metadata

**Comment:**

TaskBasic.h:756
DWARF DIE: cfb1e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x684c10
 * Qualified namespace: CTaskComplexDie
 * Class / struct (namespace): CTaskComplexDie
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexDie @ 0x31e260 | CTaskComplexDie
 * TYPE: CTaskComplexDie * | CTaskComplexDie
 * TYPE: AnimationId | AnimationId
 * TYPE: float | float
 * TYPE: eWeaponType | eWeaponType
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: bool | bool
 */

/* TaskBasic.h:756
   DWARF DIE: cfb1e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexDie::CreateTask(void)

{
  bool bVar1;
  CTaskComplexDie *this;
  undefined1[4] auStack_38 [4];
  float local_34;
  float fStack_30;
  AnimationId local_2c;
  AssocGroupId AStack_28;
  eWeaponType local_24;
  
                    /* Unresolved local var: eWeaponType m_eMeansOfDeath@[???]
                       Unresolved local var: AssocGroupId m_animGroup@[???]
                       Unresolved local var: AnimationId m_animID@[???]
                       Unresolved local var: float m_fBlendDelta@[???]
                       Unresolved local var: float m_fAnimSpeed@[???]
                       Unresolved local var: int m_iFallToDeathDir@[???]
                       Unresolved local var: CTask * task@[???] */
  bVar1 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<eWeaponType>(eWeaponType * pData,
                       int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_24,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&AStack_28,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<AssocGroupId>(AssocGroupId * pData,
                       int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&AStack_28,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_2c,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<AnimationId>(AnimationId * pData,
                       int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_2c,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&fStack_30,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&fStack_30,4);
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
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_38,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_38,4);
  this = CTask::operator_new(0x38);
  CTaskComplexDie(this,local_24,AStack_28,local_2c,fStack_30,local_34,false,false,0,false);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x684c10` | **COPY** | `(unique, 0x100000fc, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x684c2c` | **CBRANCH** | `` | `(ram, 0x684c44, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x684c30` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x684c38` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x684c3c` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x684c3c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x684c3c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x684c3c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x684c3c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x684c3c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x684c3c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x684c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x684c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x684c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x684c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x684c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x684c44` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x684c4c` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x684c4c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x684c4c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x684c4c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x684c4c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x684c4c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x684c4c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000102, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x684c4c` | **COPY** | `(unique, 0x100000fd, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 25 | `0x684c4c` | **COPY** | `(unique, 0x10000102, 1)` | `(unique, 0x100000fc, 1)` | Direct copy/assignment of a value |
| 26 | `0x684c54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x684c54` | **CBRANCH** | `` | `(ram, 0x684c6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x684c58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x684c60` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x684c64` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 31 | `0x684c64` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x684c64` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x684c64` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x684c64` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x684c64` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x684c64` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x684c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x684c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x684c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x684c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x684c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x684c6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x684c74` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 44 | `0x684c74` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x684c74` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x684c74` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x684c74` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x684c74` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x684c74` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000103, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x684c74` | **COPY** | `(unique, 0x100000fe, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 51 | `0x684c74` | **COPY** | `(unique, 0x10000103, 1)` | `(unique, 0x100000fd, 1)` | Direct copy/assignment of a value |
| 52 | `0x684c7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x684c7c` | **CBRANCH** | `` | `(ram, 0x684c94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x684c80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x684c88` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 56 | `0x684c8c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 57 | `0x684c8c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x684c8c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x684c8c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x684c8c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x684c8c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x684c8c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x684c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x684c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x684c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x684c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x684c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x684c94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x684c9c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 70 | `0x684c9c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x684c9c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x684c9c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x684c9c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x684c9c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x684c9c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000104, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x684c9c` | **COPY** | `(unique, 0x100000ff, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 77 | `0x684c9c` | **COPY** | `(unique, 0x10000104, 1)` | `(unique, 0x100000fe, 1)` | Direct copy/assignment of a value |
| 78 | `0x684ca4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 79 | `0x684ca4` | **CBRANCH** | `` | `(ram, 0x684cbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x684ca8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x684cb0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 82 | `0x684cb4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 83 | `0x684cb4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x684cb4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x684cb4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x684cb4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x684cb4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x684cb4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x684cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x684cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x684cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x684cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x684cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x684cbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x684cc4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 96 | `0x684cc4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x684cc4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x684cc4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x684cc4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x684cc4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x684cc4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000105, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x684cc4` | **COPY** | `(unique, 0x10000100, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 103 | `0x684cc4` | **COPY** | `(unique, 0x10000105, 1)` | `(unique, 0x100000ff, 1)` | Direct copy/assignment of a value |
| 104 | `0x684ccc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 105 | `0x684ccc` | **CBRANCH** | `` | `(ram, 0x684ce4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 106 | `0x684cd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x684cd8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 108 | `0x684cdc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 109 | `0x684cdc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x684cdc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x684cdc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x684cdc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x684cdc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x684cdc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x684ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x684ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x684ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x684ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x684ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x684ce4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x684cec` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 122 | `0x684cec` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x684cec` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x684cec` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x684cec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x684cec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x684cec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000106, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x684cec` | **COPY** | `(unique, 0x10000101, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 129 | `0x684cec` | **COPY** | `(unique, 0x10000106, 1)` | `(unique, 0x10000100, 1)` | Direct copy/assignment of a value |
| 130 | `0x684cf4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 131 | `0x684cf4` | **CBRANCH** | `` | `(ram, 0x684d0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 132 | `0x684cf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x684d00` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 134 | `0x684d04` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 135 | `0x684d04` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x684d04` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x684d04` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x684d04` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x684d04` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x684d04` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x684d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x684d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x684d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x684d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x684d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x684d0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x684d14` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 148 | `0x684d14` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x684d14` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x684d14` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x684d14` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x684d14` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x684d14` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000107, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x684d14` | **COPY** | `(unique, 0x10000107, 1)` | `(unique, 0x10000101, 1)` | Direct copy/assignment of a value |
| 155 | `0x684d1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 156 | `0x684d1c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x684d1c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x684d1c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x684d1c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x684d1c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x684d1c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x684d40` | **CALL** | `` | `(ram, 0x31e260, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffdc...` | Direct function call |
| 163 | `0x684d40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x684d44` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 165 | `0x684d54` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000108, 8)` | Return from current function |
| 166 | `0x684d54` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 167 | `0x684d54` | **CAST** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 207 | 242 | 35 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 928 | 947 | 19 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 928 | 947 | 19 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 929 | 947 | 18 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 929 | 946 | 17 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 930 | 946 | 16 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 931 | 946 | 15 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 931 | 945 | 14 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 932 | 945 | 13 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 933 | 945 | 12 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 933 | 944 | 11 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 934 | 944 | 10 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 935 | 944 | 9 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 935 | 943 | 8 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 936 | 943 | 7 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 937 | 943 | 6 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 937 | 942 | 5 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 938 | 942 | 4 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 939 | 942 | 3 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 939 | 940 | 1 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 241 | 940 | 699 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 888 | 907 | 19 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 888 | 907 | 19 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 889 | 907 | 18 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 889 | 906 | 17 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 890 | 906 | 16 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 891 | 906 | 15 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 891 | 905 | 14 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 892 | 905 | 13 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 893 | 905 | 12 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 893 | 904 | 11 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 894 | 904 | 10 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 895 | 904 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 895 | 903 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 896 | 903 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 897 | 903 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 897 | 902 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 898 | 902 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 899 | 902 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 899 | 900 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 241 | 900 | 659 |
| fStack_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 908 | 927 | 19 |
| fStack_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 908 | 927 | 19 |
| fStack_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 909 | 927 | 18 |
| fStack_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 909 | 926 | 17 |
| fStack_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 910 | 926 | 16 |
| fStack_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 911 | 926 | 15 |
| fStack_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 911 | 925 | 14 |
| fStack_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 912 | 925 | 13 |
| fStack_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 913 | 925 | 12 |
| fStack_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 913 | 924 | 11 |
| fStack_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 914 | 924 | 10 |
| fStack_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 915 | 924 | 9 |
| fStack_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 915 | 923 | 8 |
| fStack_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 916 | 923 | 7 |
| fStack_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 917 | 923 | 6 |
| fStack_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 917 | 922 | 5 |
| fStack_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 918 | 922 | 4 |
| fStack_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 919 | 922 | 3 |
| fStack_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 919 | 920 | 1 |
| fStack_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 241 | 920 | 679 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 968 | 987 | 19 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 968 | 987 | 19 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 969 | 987 | 18 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 969 | 986 | 17 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 970 | 986 | 16 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 971 | 986 | 15 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 971 | 985 | 14 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 972 | 985 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 973 | 985 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 973 | 984 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 974 | 984 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 975 | 984 | 9 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 975 | 983 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 976 | 983 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 977 | 983 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 977 | 982 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 978 | 982 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 979 | 982 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 979 | 980 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 241 | 980 | 739 |
| AStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 948 | 967 | 19 |
| AStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 948 | 967 | 19 |
| AStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 949 | 967 | 18 |
| AStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 949 | 966 | 17 |
| AStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 950 | 966 | 16 |
| AStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 951 | 966 | 15 |
| AStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 951 | 965 | 14 |
| AStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 952 | 965 | 13 |
| AStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 953 | 965 | 12 |
| AStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 953 | 964 | 11 |
| AStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 954 | 964 | 10 |
| AStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 955 | 964 | 9 |
| AStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 955 | 963 | 8 |
| AStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 956 | 963 | 7 |
| AStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 957 | 963 | 6 |
| AStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 957 | 962 | 5 |
| AStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 958 | 962 | 4 |
| AStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 959 | 962 | 3 |
| AStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 959 | 960 | 1 |
| AStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 241 | 960 | 719 |
| bVar1 | (unique, 0x100000fc, 1) | ? | — | 1107 | 1113 | 6 |
| bVar1 | (unique, 0x100000fd, 1) | ? | — | 1108 | 1114 | 6 |
| bVar1 | (unique, 0x100000fe, 1) | ? | — | 1109 | 1115 | 6 |
| bVar1 | (unique, 0x100000ff, 1) | ? | — | 1110 | 1116 | 6 |
| bVar1 | (unique, 0x10000100, 1) | ? | — | 1111 | 1117 | 6 |
| bVar1 | (unique, 0x10000101, 1) | ? | — | 1112 | 1118 | 6 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_2c | (stack, 0xffffffffffffffd4, 4) | 0x684c44 | INDIRECT@0x684c4c |
| local_2c | (stack, 0xffffffffffffffd4, 4) | 0x684c6c | INDIRECT@0x684c74 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | 0x684c94 | INDIRECT@0x684c9c |
| local_2c | (stack, 0xffffffffffffffd4, 4) | 0x684cbc | INDIRECT@0x684cc4 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | 0x684ce4 | INDIRECT@0x684cec |
| local_2c | (stack, 0xffffffffffffffd4, 4) | 0x684d0c | INDIRECT@0x684d14 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x684c44 | INDIRECT@0x684c4c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x684c6c | INDIRECT@0x684c74 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x684c94 | INDIRECT@0x684c9c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x684cbc | INDIRECT@0x684cc4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x684ce4 | INDIRECT@0x684cec |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x684d0c | INDIRECT@0x684d14 |
| fStack_30 | (stack, 0xffffffffffffffd0, 4) | 0x684c44 | INDIRECT@0x684c4c |
| fStack_30 | (stack, 0xffffffffffffffd0, 4) | 0x684c6c | INDIRECT@0x684c74 |
| fStack_30 | (stack, 0xffffffffffffffd0, 4) | 0x684c94 | INDIRECT@0x684c9c |
| fStack_30 | (stack, 0xffffffffffffffd0, 4) | 0x684cbc | INDIRECT@0x684cc4 |
| fStack_30 | (stack, 0xffffffffffffffd0, 4) | 0x684ce4 | INDIRECT@0x684cec |
| fStack_30 | (stack, 0xffffffffffffffd0, 4) | 0x684d0c | INDIRECT@0x684d14 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x684c44 | INDIRECT@0x684c4c |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x684c6c | INDIRECT@0x684c74 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x684c94 | INDIRECT@0x684c9c |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x684cbc | INDIRECT@0x684cc4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x684ce4 | INDIRECT@0x684cec |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x684d0c | INDIRECT@0x684d14 |
| AStack_28 | (stack, 0xffffffffffffffd8, 4) | 0x684c44 | INDIRECT@0x684c4c |
| AStack_28 | (stack, 0xffffffffffffffd8, 4) | 0x684c6c | INDIRECT@0x684c74 |
| AStack_28 | (stack, 0xffffffffffffffd8, 4) | 0x684c94 | INDIRECT@0x684c9c |
| AStack_28 | (stack, 0xffffffffffffffd8, 4) | 0x684cbc | INDIRECT@0x684cc4 |
| AStack_28 | (stack, 0xffffffffffffffd8, 4) | 0x684ce4 | INDIRECT@0x684cec |
| AStack_28 | (stack, 0xffffffffffffffd8, 4) | 0x684d0c | INDIRECT@0x684d14 |

### SSA Def-Use Graph

Nodes: 107 | Edges: 240

## Decompiler AST

Nodes: 350 | Edges: 349

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x684c10 | — |
| block_1 | BlockNode | B1 | 0x684c30 | — |
| block_2 | BlockNode | B2 | 0x684c44 | — |
| block_3 | BlockNode | B3 | 0x684c58 | — |
| block_4 | BlockNode | B4 | 0x684c6c | — |
| block_5 | BlockNode | B5 | 0x684c80 | — |
| block_6 | BlockNode | B6 | 0x684c94 | — |
| block_7 | BlockNode | B7 | 0x684ca8 | — |
| block_8 | BlockNode | B8 | 0x684cbc | — |
| block_9 | BlockNode | B9 | 0x684cd0 | — |
| block_10 | BlockNode | B10 | 0x684ce4 | — |
| block_11 | BlockNode | B11 | 0x684cf8 | — |
| block_12 | BlockNode | B12 | 0x684d0c | — |
| stmt_0 | StmtNode | assignment | 0x684c10 | 0 |
| expr_1 | ExprNode | (unique, 0x100000fc, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x684c2c | 1 |
| expr_3 | ExprNode | None (ram, 0x684c44, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x684c30 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x684c38 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x684c3c | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x684c3c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x23, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x684c3c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x684c3c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x23, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x684c3c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x23, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x684c3c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x23, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x684c3c | 10 |
| expr_21 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x23, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x684c44 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x684c44 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x684c44 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x684c44 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x684c44 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x684c44 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_34 | StmtNode | call | 0x684c4c | 17 |
| expr_35 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x684c4c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x684c4c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x2a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x684c4c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x2a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x684c4c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x684c4c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x684c4c | 23 |
| expr_47 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000102, 1), (const, 0x2a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x684c4c | 24 |
| expr_49 | ExprNode | (unique, 0x100000fd, 1) (ram, 0xd88608, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x684c4c | 25 |
| expr_51 | ExprNode | (unique, 0x10000102, 1) (unique, 0x100000fc, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x684c54 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x684c54 | 27 |
| expr_55 | ExprNode | None (ram, 0x684c6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x684c58 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x684c60 | 29 |
| expr_59 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | call | 0x684c64 | 30 |
| expr_61 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x684c64 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x3d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x684c64 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x3d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x684c64 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x3d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x684c64 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x3d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x684c64 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x3d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x684c64 | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x684c6c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x684c6c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x684c6c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x684c6c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x684c6c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x684c6c | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x684c74 | 43 |
| expr_87 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x684c74 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x4a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x684c74 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x4a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x684c74 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x4a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x684c74 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x4a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x684c74 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x4a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x684c74 | 49 |
| expr_99 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000103, 1), (const, 0x4a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x684c74 | 50 |
| expr_101 | ExprNode | (unique, 0x100000fe, 1) (ram, 0xd88608, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x684c74 | 51 |
| expr_103 | ExprNode | (unique, 0x10000103, 1) (unique, 0x100000fd, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x684c7c | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x684c7c | 53 |
| expr_107 | ExprNode | None (ram, 0x684c94, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x684c80 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x684c88 | 55 |
| expr_111 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | call | 0x684c8c | 56 |
| expr_113 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x684c8c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x684c8c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x5d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x684c8c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x5d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x684c8c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x5d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x684c8c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x5d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x684c8c | 62 |
| expr_125 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x684c94 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x684c94 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x684c94 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x684c94 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x684c94 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x684c94 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | — | — |
| stmt_138 | StmtNode | call | 0x684c9c | 69 |
| expr_139 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x684c9c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x6a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x684c9c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x6a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x684c9c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x6a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x684c9c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x6a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x684c9c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x6a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x684c9c | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000104, 1), (const, 0x6a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x684c9c | 76 |
| expr_153 | ExprNode | (unique, 0x100000ff, 1) (ram, 0xd88608, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x684c9c | 77 |
| expr_155 | ExprNode | (unique, 0x10000104, 1) (unique, 0x100000fe, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x684ca4 | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x684ca4 | 79 |
| expr_159 | ExprNode | None (ram, 0x684cbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x684ca8 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x684cb0 | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | call | 0x684cb4 | 82 |
| expr_165 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x684cb4 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x684cb4 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x7d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x684cb4 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x7d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x684cb4 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x684cb4 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x7d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x684cb4 | 88 |
| expr_177 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x684cbc | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x684cbc | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x684cbc | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x684cbc | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x684cbc | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x684cbc | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_190 | StmtNode | call | 0x684cc4 | 95 |
| expr_191 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x684cc4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x8a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x684cc4 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x8a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x684cc4 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x8a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x684cc4 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x8a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x684cc4 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x8a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x684cc4 | 101 |
| expr_203 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000105, 1), (const, 0x8a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x684cc4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000100, 1) (ram, 0xd88608, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x684cc4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000105, 1) (unique, 0x100000ff, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x684ccc | 104 |
| expr_209 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x684ccc | 105 |
| expr_211 | ExprNode | None (ram, 0x684ce4, 1), (unique, 0x31500, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x684cd0 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x684cd8 | 107 |
| expr_215 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | call | 0x684cdc | 108 |
| expr_217 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x684cdc | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x9d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x684cdc | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x9d, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x684cdc | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x9d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x684cdc | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x9d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x684cdc | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x9d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x684cdc | 114 |
| expr_229 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x684ce4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x684ce4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x684ce4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x684ce4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x684ce4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x684ce4 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_242 | StmtNode | call | 0x684cec | 121 |
| expr_243 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x684cec | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xaa, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x684cec | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xaa, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x684cec | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xaa, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x684cec | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xaa, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x684cec | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xaa, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x684cec | 127 |
| expr_255 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000106, 1), (const, 0xaa, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x684cec | 128 |
| expr_257 | ExprNode | (unique, 0x10000101, 1) (ram, 0xd88608, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x684cec | 129 |
| expr_259 | ExprNode | (unique, 0x10000106, 1) (unique, 0x10000100, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x684cf4 | 130 |
| expr_261 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x684cf4 | 131 |
| expr_263 | ExprNode | None (ram, 0x684d0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x684cf8 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x684d00 | 133 |
| expr_267 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | call | 0x684d04 | 134 |
| expr_269 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x684d04 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xbd, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x684d04 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xbd, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x684d04 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xbd, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x684d04 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xbd, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x684d04 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xbd, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x684d04 | 140 |
| expr_281 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbd, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x684d0c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x684d0c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x684d0c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x684d0c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x684d0c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x684d0c | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_294 | StmtNode | call | 0x684d14 | 147 |
| expr_295 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x684d14 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xca, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x684d14 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xca, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x684d14 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xca, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x684d14 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xca, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x684d14 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xca, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x684d14 | 153 |
| expr_307 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000107, 1), (const, 0xca, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x684d14 | 154 |
| expr_309 | ExprNode | (unique, 0x10000107, 1) (unique, 0x10000101, 1) | — | — |
| stmt_310 | StmtNode | call | 0x684d1c | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x684d1c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xcf, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x684d1c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xcf, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x684d1c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xcf, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x684d1c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xcf, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x684d1c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xcf, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x684d1c | 161 |
| expr_323 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcf, 4) | — | — |
| stmt_324 | StmtNode | call | 0x684d40 | 162 |
| expr_325 | ExprNode | None (ram, 0x31e260, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffdc, 4... | — | — |
| stmt_326 | StmtNode | assignment | 0x684d40 | 163 |
| expr_327 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf1, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x684d44 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | return | 0x684d54 | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8), (unique, 0x10000108, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x684d54 | 166 |
| expr_333 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x684d54 | 167 |
| expr_335 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x684c10 | (unique, 0x100000fc, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000fc, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x684c2c | if ((ram, 0xd88608, 1)) goto (ram, 0x684c44, 1) |  | (ram, 0x684c44, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x684c30 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 3 | 0x684c38 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x684c3c | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 5 | 0x684c3c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x23, 4) | inferred |
| 6 | 0x684c3c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x23, 4) | inferred |
| 7 | 0x684c3c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x23, 4) | inferred |
| 8 | 0x684c3c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x23, 4) | inferred |
| 9 | 0x684c3c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x23, 4) | inferred |
| 10 | 0x684c3c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x23, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x23, 4) | inferred |
| 11 | 0x684c44 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 12 | 0x684c44 | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 13 | 0x684c44 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 14 | 0x684c44 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 15 | 0x684c44 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 16 | 0x684c44 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 17 | 0x684c4c | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x684c4c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2a, 4) | inferred |
| 19 | 0x684c4c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x2a, 4) | inferred |
| 20 | 0x684c4c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x2a, 4) | inferred |
| 21 | 0x684c4c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4) | inferred |
| 22 | 0x684c4c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2a, 4) | inferred |
| 23 | 0x684c4c | (ram, 0xd88608, 1) = indirect((unique, 0x10000102, 1), (const, 0x2a, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000102, 1), (const, 0x2a, 4) | inferred |
| 24 | 0x684c4c | (unique, 0x100000fd, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000fd, 1) | (ram, 0xd88608, 1) | inferred |
| 25 | 0x684c4c | (unique, 0x10000102, 1) = copy((unique, 0x100000fc, 1)) | (unique, 0x10000102, 1) | (unique, 0x100000fc, 1) | inferred |
| 26 | 0x684c54 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 27 | 0x684c54 | if ((unique, 0x31500, 1)) goto (ram, 0x684c6c, 1) |  | (ram, 0x684c6c, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x684c58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 29 | 0x684c60 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x684c64 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 31 | 0x684c64 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x3d, 4) | inferred |
| 32 | 0x684c64 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x3d, 4) | inferred |
| 33 | 0x684c64 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x3d, 4) | inferred |
| 34 | 0x684c64 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x3d, 4) | inferred |
| 35 | 0x684c64 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x3d, 4) | inferred |
| 36 | 0x684c64 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3d, 4) | inferred |
| 37 | 0x684c6c | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 38 | 0x684c6c | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 39 | 0x684c6c | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 40 | 0x684c6c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 41 | 0x684c6c | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 42 | 0x684c6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 43 | 0x684c74 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 44 | 0x684c74 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x4a, 4) | inferred |
| 45 | 0x684c74 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x4a, 4) | inferred |
| 46 | 0x684c74 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x4a, 4) | inferred |
| 47 | 0x684c74 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x4a, 4) | inferred |
| 48 | 0x684c74 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x4a, 4) | inferred |
| 49 | 0x684c74 | (ram, 0xd88608, 1) = indirect((unique, 0x10000103, 1), (const, 0x4a, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000103, 1), (const, 0x4a, 4) | inferred |
| 50 | 0x684c74 | (unique, 0x100000fe, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000fe, 1) | (ram, 0xd88608, 1) | inferred |
| 51 | 0x684c74 | (unique, 0x10000103, 1) = copy((unique, 0x100000fd, 1)) | (unique, 0x10000103, 1) | (unique, 0x100000fd, 1) | inferred |
| 52 | 0x684c7c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 53 | 0x684c7c | if ((unique, 0x31500, 1)) goto (ram, 0x684c94, 1) |  | (ram, 0x684c94, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x684c80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | inferred |
| 55 | 0x684c88 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 56 | 0x684c8c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 57 | 0x684c8c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4) | inferred |
| 58 | 0x684c8c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x5d, 4) | inferred |
| 59 | 0x684c8c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x5d, 4) | inferred |
| 60 | 0x684c8c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x5d, 4) | inferred |
| 61 | 0x684c8c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x5d, 4) | inferred |
| 62 | 0x684c8c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5d, 4) | inferred |
| 63 | 0x684c94 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 64 | 0x684c94 | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 65 | 0x684c94 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 66 | 0x684c94 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 67 | 0x684c94 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 68 | 0x684c94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | inferred |
| 69 | 0x684c9c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 70 | 0x684c9c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x6a, 4) | inferred |
| 71 | 0x684c9c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x6a, 4) | inferred |
| 72 | 0x684c9c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x6a, 4) | inferred |
| 73 | 0x684c9c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x6a, 4) | inferred |
| 74 | 0x684c9c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x6a, 4) | inferred |
| 75 | 0x684c9c | (ram, 0xd88608, 1) = indirect((unique, 0x10000104, 1), (const, 0x6a, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000104, 1), (const, 0x6a, 4) | inferred |
| 76 | 0x684c9c | (unique, 0x100000ff, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000ff, 1) | (ram, 0xd88608, 1) | inferred |
| 77 | 0x684c9c | (unique, 0x10000104, 1) = copy((unique, 0x100000fe, 1)) | (unique, 0x10000104, 1) | (unique, 0x100000fe, 1) | inferred |
| 78 | 0x684ca4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 79 | 0x684ca4 | if ((unique, 0x31500, 1)) goto (ram, 0x684cbc, 1) |  | (ram, 0x684cbc, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x684ca8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 81 | 0x684cb0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 82 | 0x684cb4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 83 | 0x684cb4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4) | inferred |
| 84 | 0x684cb4 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x7d, 4) | inferred |
| 85 | 0x684cb4 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x7d, 4) | inferred |
| 86 | 0x684cb4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4) | inferred |
| 87 | 0x684cb4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x7d, 4) | inferred |
| 88 | 0x684cb4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7d, 4) | inferred |
| 89 | 0x684cbc | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 90 | 0x684cbc | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 91 | 0x684cbc | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 92 | 0x684cbc | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 93 | 0x684cbc | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 94 | 0x684cbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 95 | 0x684cc4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 96 | 0x684cc4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x8a, 4) | inferred |
| 97 | 0x684cc4 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x8a, 4) | inferred |
| 98 | 0x684cc4 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x8a, 4) | inferred |
| 99 | 0x684cc4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x8a, 4) | inferred |
| 100 | 0x684cc4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x8a, 4) | inferred |
| 101 | 0x684cc4 | (ram, 0xd88608, 1) = indirect((unique, 0x10000105, 1), (const, 0x8a, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000105, 1), (const, 0x8a, 4) | inferred |
| 102 | 0x684cc4 | (unique, 0x10000100, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000100, 1) | (ram, 0xd88608, 1) | inferred |
| 103 | 0x684cc4 | (unique, 0x10000105, 1) = copy((unique, 0x100000ff, 1)) | (unique, 0x10000105, 1) | (unique, 0x100000ff, 1) | inferred |
| 104 | 0x684ccc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 105 | 0x684ccc | if ((unique, 0x31500, 1)) goto (ram, 0x684ce4, 1) |  | (ram, 0x684ce4, 1), (unique, 0x31500, 1) | inferred |
| 106 | 0x684cd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 107 | 0x684cd8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 108 | 0x684cdc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 109 | 0x684cdc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x9d, 4) | inferred |
| 110 | 0x684cdc | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x9d, 4) | inferred |
| 111 | 0x684cdc | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x9d, 4) | inferred |
| 112 | 0x684cdc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x9d, 4) | inferred |
| 113 | 0x684cdc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x9d, 4) | inferred |
| 114 | 0x684cdc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9d, 4) | inferred |
| 115 | 0x684ce4 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 116 | 0x684ce4 | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 117 | 0x684ce4 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 118 | 0x684ce4 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 119 | 0x684ce4 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 120 | 0x684ce4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 121 | 0x684cec | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 122 | 0x684cec | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xaa, 4) | inferred |
| 123 | 0x684cec | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xaa, 4) | inferred |
| 124 | 0x684cec | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xaa, 4) | inferred |
| 125 | 0x684cec | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xaa, 4) | inferred |
| 126 | 0x684cec | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xaa, 4) | inferred |
| 127 | 0x684cec | (ram, 0xd88608, 1) = indirect((unique, 0x10000106, 1), (const, 0xaa, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000106, 1), (const, 0xaa, 4) | inferred |
| 128 | 0x684cec | (unique, 0x10000101, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000101, 1) | (ram, 0xd88608, 1) | inferred |
| 129 | 0x684cec | (unique, 0x10000106, 1) = copy((unique, 0x10000100, 1)) | (unique, 0x10000106, 1) | (unique, 0x10000100, 1) | inferred |
| 130 | 0x684cf4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 131 | 0x684cf4 | if ((unique, 0x31500, 1)) goto (ram, 0x684d0c, 1) |  | (ram, 0x684d0c, 1), (unique, 0x31500, 1) | inferred |
| 132 | 0x684cf8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 133 | 0x684d00 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 134 | 0x684d04 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 135 | 0x684d04 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xbd, 4) | inferred |
| 136 | 0x684d04 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xbd, 4) | inferred |
| 137 | 0x684d04 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xbd, 4) | inferred |
| 138 | 0x684d04 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xbd, 4) | inferred |
| 139 | 0x684d04 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xbd, 4) | inferred |
| 140 | 0x684d04 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbd, 4) | inferred |
| 141 | 0x684d0c | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 142 | 0x684d0c | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 143 | 0x684d0c | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 144 | 0x684d0c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 145 | 0x684d0c | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 146 | 0x684d0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 147 | 0x684d14 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 148 | 0x684d14 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xca, 4) | inferred |
| 149 | 0x684d14 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xca, 4) | inferred |
| 150 | 0x684d14 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xca, 4) | inferred |
| 151 | 0x684d14 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xca, 4) | inferred |
| 152 | 0x684d14 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xca, 4) | inferred |
| 153 | 0x684d14 | (ram, 0xd88608, 1) = indirect((unique, 0x10000107, 1), (const, 0xca, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000107, 1), (const, 0xca, 4) | inferred |
| 154 | 0x684d14 | (unique, 0x10000107, 1) = copy((unique, 0x10000101, 1)) | (unique, 0x10000107, 1) | (unique, 0x10000101, 1) | inferred |
| 155 | 0x684d1c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 156 | 0x684d1c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xcf, 4) | inferred |
| 157 | 0x684d1c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xcf, 4) | inferred |
| 158 | 0x684d1c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xcf, 4) | inferred |
| 159 | 0x684d1c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xcf, 4) | inferred |
| 160 | 0x684d1c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xcf, 4) | inferred |
| 161 | 0x684d1c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcf, 4) | inferred |
| 162 | 0x684d40 | (ram, 0x31e260, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffcc, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x31e260, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 163 | 0x684d40 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf1, 4) | inferred |
| 164 | 0x684d44 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 165 | 0x684d54 | return (unique, 0x10000108, 8) |  | (const, 0x0, 8), (unique, 0x10000108, 8) | inferred |
| 166 | 0x684d54 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 167 | 0x684d54 | (unique, 0x10000108, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x684c10\n0x684c2c"]
    BB1["Block 1\n0x684c30\n0x684c40"]
    BB2["Block 2\n0x684c44\n0x684c54"]
    BB3["Block 3\n0x684c58\n0x684c68"]
    BB4["Block 4\n0x684c6c\n0x684c7c"]
    BB5["Block 5\n0x684c80\n0x684c90"]
    BB6["Block 6\n0x684c94\n0x684ca4"]
    BB7["Block 7\n0x684ca8\n0x684cb8"]
    BB8["Block 8\n0x684cbc\n0x684ccc"]
    BB9["Block 9\n0x684cd0\n0x684ce0"]
    BB10["Block 10\n0x684ce4\n0x684cf4"]
    BB11["Block 11\n0x684cf8\n0x684d08"]
    BB12["Block 12\n0x684d0c\n0x684d54"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x684c10 | 0x684c2c | 0 | 2 |
| 1 | 0x684c30 | 0x684c40 | 1 | 1 |
| 2 | 0x684c44 | 0x684c54 | 2 | 2 |
| 3 | 0x684c58 | 0x684c68 | 1 | 1 |
| 4 | 0x684c6c | 0x684c7c | 2 | 2 |
| 5 | 0x684c80 | 0x684c90 | 1 | 1 |
| 6 | 0x684c94 | 0x684ca4 | 2 | 2 |
| 7 | 0x684ca8 | 0x684cb8 | 1 | 1 |
| 8 | 0x684cbc | 0x684ccc | 2 | 2 |
| 9 | 0x684cd0 | 0x684ce0 | 1 | 1 |
| 10 | 0x684ce4 | 0x684cf4 | 2 | 2 |
| 11 | 0x684cf8 | 0x684d08 | 1 | 1 |
| 12 | 0x684d0c | 0x684d54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x684c10\n0x684c2f"]
    BB1["Block 1\n0x684c30\n0x684c43"]
    BB2["Block 2\n0x684c44\n0x684c57"]
    BB3["Block 3\n0x684c58\n0x684c6b"]
    BB4["Block 4\n0x684c6c\n0x684c7f"]
    BB5["Block 5\n0x684c80\n0x684c93"]
    BB6["Block 6\n0x684c94\n0x684ca7"]
    BB7["Block 7\n0x684ca8\n0x684cbb"]
    BB8["Block 8\n0x684cbc\n0x684ccf"]
    BB9["Block 9\n0x684cd0\n0x684ce3"]
    BB10["Block 10\n0x684ce4\n0x684cf7"]
    BB11["Block 11\n0x684cf8\n0x684d0b"]
    BB12["Block 12\n0x684d0c\n0x684d57"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x684c10 | 0x684c2f | 8 |
| 1 | 0x684c30 | 0x684c43 | 5 |
| 2 | 0x684c44 | 0x684c57 | 5 |
| 3 | 0x684c58 | 0x684c6b | 5 |
| 4 | 0x684c6c | 0x684c7f | 5 |
| 5 | 0x684c80 | 0x684c93 | 5 |
| 6 | 0x684c94 | 0x684ca7 | 5 |
| 7 | 0x684ca8 | 0x684cbb | 5 |
| 8 | 0x684cbc | 0x684ccf | 5 |
| 9 | 0x684cd0 | 0x684ce3 | 5 |
| 10 | 0x684ce4 | 0x684cf7 | 5 |
| 11 | 0x684cf8 | 0x684d0b | 5 |
| 12 | 0x684d0c | 0x684d57 | 19 |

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
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e260, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000108 |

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
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexDie_callee["CTaskComplexDie"]
    CreateTask -->|"call"| CTaskComplexDie_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexDie` | `0x31e660` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684c3c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684c4c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684c64` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684c74` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684c8c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684c9c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684cb4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684cc4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684cdc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684cec` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684d04` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684d14` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x684d1c` | No | Yes | operator_new |
| `CTaskComplexDie` | `CTaskComplexDie` | `0x31e260` | `0x684d40` | No | Yes | CTaskComplexDie |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9403e0` | — | — | DATA | No | Yes |
| `0x31e66c` | CTaskComplexDie::CreateTask | CTaskComplexDie | COMPUTED_CALL | Yes | Yes |
| `0x87c328` | — | — | INDIRECTION | No | Yes |
| `0x8e0038` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexDie`

```mermaid
classDiagram
    class CTaskComplexDie {
        CTaskComplex super_CTaskComplex
        eWeaponType m_eMeansOfDeath
        AssocGroupId m_animGroup
        AnimationId m_animID
        float m_fBlendDelta
        CTaskComplexDie()
        CreateTask()
        CreateTask()
        CTaskComplexDie()
        virtual ~CTaskComplexDie()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9347b0`
