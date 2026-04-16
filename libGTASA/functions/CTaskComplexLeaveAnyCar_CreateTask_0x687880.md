# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexLeaveAnyCar::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x687880` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveAnyCar` |
| **Class** | `CTaskComplexLeaveAnyCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x687880` .. `0x687963` |

## Function Metadata

**Comment:**

TaskCar.h:1046
DWARF DIE: d00b4b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x687880
 * Qualified namespace: CTaskComplexLeaveAnyCar
 * Class / struct (namespace): CTaskComplexLeaveAnyCar
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: undefined1[4] | undefined1[4
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* TaskCar.h:1046
   DWARF DIE: d00b4b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexLeaveAnyCar::CreateTask(void)

{
  bool bVar1;
  CTaskComplex *this;
  undefined1[4] local_48 [4];
  undefined1[4] local_44 [4];
  uint local_40;
  undefined1[4] auStack_3c [4];
  undefined1[4] auStack_38 [4];
  undefined1[4] auStack_34 [4];
  
                    /* Unresolved local var: int m_iDelayTime@[???]
                       Unresolved local var: bool m_bForcePedOut@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: bool m_bSensibleLeaveCar@[???] */
  bVar1 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_3c,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_40,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_38,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<bool>(bool * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_44,1);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_34,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<bool>(bool * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_48,1);
  this = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskComplexLeaveAnyCar(CTaskComplexLeaveAnyCar * this,
                       int iDelayTime, bool bLeaveSensibly, bool bForcePedOut) */
  CTaskComplex::CTaskComplex(this);
  *(undefined4 *)&this[1].super_CTask._vptr_CTask = local_40;
  *(undefined1 *)((long)&this[1].super_CTask._vptr_CTask + 4) = local_44[0];
  *(undefined1 *)((long)&this[1].super_CTask._vptr_CTask + 5) = local_48[0];
  (this->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplex_00936b10;
  return &this->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x687880` | **COPY** | `(unique, 0x10000103, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x6878a0` | **CBRANCH** | `` | `(ram, 0x6878b8, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6878a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6878ac` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x6878b0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x6878b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6878b0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6878b0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6878b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6878b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6878b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6878b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6878b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6878c0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 14 | `0x6878c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6878c0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6878c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6878c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000106, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6878c0` | **COPY** | `(unique, 0x10000104, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 19 | `0x6878c0` | **COPY** | `(unique, 0x10000106, 1)` | `(unique, 0x10000103, 1)` | Direct copy/assignment of a value |
| 20 | `0x6878c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x6878c8` | **CBRANCH** | `` | `(ram, 0x6878e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6878cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6878d4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x6878d8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 25 | `0x6878d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6878d8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6878d8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6878d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6878e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6878e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6878e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6878e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6878e8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 34 | `0x6878e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6878e8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6878e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6878e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000107, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6878e8` | **COPY** | `(unique, 0x10000105, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 39 | `0x6878e8` | **COPY** | `(unique, 0x10000107, 1)` | `(unique, 0x10000104, 1)` | Direct copy/assignment of a value |
| 40 | `0x6878f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x6878f0` | **CBRANCH** | `` | `(ram, 0x687908, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6878f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6878fc` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x687900` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 45 | `0x687900` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x687900` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x687900` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x687900` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x687908` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x687908` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x687908` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x687908` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x687910` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 54 | `0x687910` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x687910` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x687910` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x687910` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000108, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x687910` | **COPY** | `(unique, 0x10000108, 1)` | `(unique, 0x10000105, 1)` | Direct copy/assignment of a value |
| 59 | `0x687918` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 60 | `0x687918` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x687918` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x687918` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x687918` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x68792c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 65 | `0x68792c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x687938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000109, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 67 | `0x687938` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x687938` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x687938` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x687938` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x687938` | **CAST** | `(unique, 0x10000109, 8)` | `(unique, 0x100000d3, 8)` | Type cast without changing bit representation |
| 72 | `0x68793c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbc, 1)` | Store value to memory address |
| 73 | `0x68793c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x68793c` | **PTRADD** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x68793c` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x68793c` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x68793c` | **INT_ADD** | `(unique, 0x10000119, 8)` | `(unique, 0x10000111, 8), (const, 0x4, 8)` | Integer addition |
| 78 | `0x68793c` | **CAST** | `(unique, 0x10000111, 8)` | `(unique, 0x100000db, 8)` | Type cast without changing bit representation |
| 79 | `0x68793c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000119, 8)` | Type cast without changing bit representation |
| 80 | `0x687940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb8, 1)` | Store value to memory address |
| 81 | `0x687940` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x687940` | **PTRADD** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x687940` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x687940` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x687940` | **INT_ADD** | `(unique, 0x10000129, 8)` | `(unique, 0x10000121, 8), (const, 0x5, 8)` | Integer addition |
| 86 | `0x687940` | **CAST** | `(unique, 0x10000121, 8)` | `(unique, 0x100000eb, 8)` | Type cast without changing bit representation |
| 87 | `0x687940` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000129, 8)` | Type cast without changing bit representation |
| 88 | `0x687948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8), (unique, 0x10000131, 8)` | Store value to memory address |
| 89 | `0x687948` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x687948` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0x936b10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x687948` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x687948` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x687948` | **CAST** | `(unique, 0x10000131, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 94 | `0x68794c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 95 | `0x687960` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000139, 8)` | Return from current function |
| 96 | `0x687960` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 97 | `0x687960` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 364 | 374 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 364 | 374 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 365 | 374 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 365 | 373 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 366 | 373 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 367 | 373 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 367 | 372 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 368 | 372 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 369 | 372 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 369 | 370 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 150 | 370 | 220 |
| bVar1 | (unique, 0x10000103, 1) | ? | — | 504 | 507 | 3 |
| bVar1 | (unique, 0x10000104, 1) | ? | — | 505 | 508 | 3 |
| bVar1 | (unique, 0x10000105, 1) | ? | — | 506 | 509 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 375 | 385 | 10 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 375 | 385 | 10 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 376 | 385 | 9 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 376 | 384 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 377 | 384 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 378 | 384 | 6 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 378 | 383 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 379 | 383 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 380 | 383 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 380 | 381 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 147 | 381 | 234 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 386 | 396 | 10 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 386 | 396 | 10 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 387 | 396 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 387 | 395 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 388 | 395 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 389 | 395 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 389 | 394 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 390 | 394 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 391 | 394 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 391 | 392 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 144 | 392 | 248 |
| this | (register, 0x4000, 8) | ? | — | 127 | 497 | 370 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x6878b8 | INDIRECT@0x6878c0 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x6878e0 | INDIRECT@0x6878e8 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x687908 | INDIRECT@0x687910 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | 0x6878b8 | INDIRECT@0x6878c0 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | 0x6878e0 | INDIRECT@0x6878e8 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | 0x687908 | INDIRECT@0x687910 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x6878b8 | INDIRECT@0x6878c0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x6878e0 | INDIRECT@0x6878e8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x687908 | INDIRECT@0x687910 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 85

## Decompiler AST

Nodes: 204 | Edges: 203

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x687880 | — |
| block_1 | BlockNode | B1 | 0x6878a4 | — |
| block_2 | BlockNode | B2 | 0x6878b8 | — |
| block_3 | BlockNode | B3 | 0x6878cc | — |
| block_4 | BlockNode | B4 | 0x6878e0 | — |
| block_5 | BlockNode | B5 | 0x6878f4 | — |
| block_6 | BlockNode | B6 | 0x687908 | — |
| stmt_0 | StmtNode | assignment | 0x687880 | 0 |
| expr_1 | ExprNode | (unique, 0x10000103, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x6878a0 | 1 |
| expr_3 | ExprNode | None (ram, 0x6878b8, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6878a4 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6878ac | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6878b0 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6878b0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x2f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6878b0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6878b0 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x2f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6878b0 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6878b8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x6878b8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x6878b8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x6878b8 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6878c0 | 13 |
| expr_27 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6878c0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x3c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6878c0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6878c0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6878c0 | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000106, 1), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6878c0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000104, 1) (ram, 0xd88608, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6878c0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000106, 1) (unique, 0x10000103, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6878c8 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x6878c8 | 21 |
| expr_43 | ExprNode | None (ram, 0x6878e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6878cc | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6878d4 | 23 |
| expr_47 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | call | 0x6878d8 | 24 |
| expr_49 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6878d8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x4f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6878d8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x4f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6878d8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x4f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6878d8 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6878e0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x6878e0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x6878e0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x6878e0 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_66 | StmtNode | call | 0x6878e8 | 33 |
| expr_67 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6878e8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x5c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6878e8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x5c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6878e8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x5c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6878e8 | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000107, 1), (const, 0x5c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6878e8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000105, 1) (ram, 0xd88608, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6878e8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000107, 1) (unique, 0x10000104, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6878f0 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x6878f0 | 41 |
| expr_83 | ExprNode | None (ram, 0x687908, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6878f4 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6878fc | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | call | 0x687900 | 44 |
| expr_89 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x687900 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x6f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x687900 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x6f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x687900 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x6f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x687900 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x687908 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x687908 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x687908 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x687908 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x687910 | 53 |
| expr_107 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x687910 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x7c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x687910 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x7c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x687910 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x7c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x687910 | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000108, 1), (const, 0x7c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x687910 | 58 |
| expr_117 | ExprNode | (unique, 0x10000108, 1) (unique, 0x10000105, 1) | — | — |
| stmt_118 | StmtNode | call | 0x687918 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x687918 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x7f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x687918 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x7f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x687918 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x7f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x687918 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7f, 4) | — | — |
| stmt_128 | StmtNode | call | 0x68792c | 64 |
| expr_129 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x68792c | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8b, 4) | — | — |
| stmt_132 | StmtNode | store | 0x687938 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000109, 8), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x687938 | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x90, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x687938 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x687938 | 69 |
| expr_139 | ExprNode | (unique, 0x10000093, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x687938 | 70 |
| expr_141 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x687938 | 71 |
| expr_143 | ExprNode | (unique, 0x10000109, 8) (unique, 0x100000d3, 8) | — | — |
| stmt_144 | StmtNode | store | 0x68793c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbc, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x68793c | 73 |
| expr_147 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x93, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x68793c | 74 |
| expr_149 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x68793c | 75 |
| expr_151 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x68793c | 76 |
| expr_153 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x68793c | 77 |
| expr_155 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000111, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x68793c | 78 |
| expr_157 | ExprNode | (unique, 0x10000111, 8) (unique, 0x100000db, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x68793c | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000119, 8) | — | — |
| stmt_160 | StmtNode | store | 0x687940 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb8, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x687940 | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x96, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x687940 | 82 |
| expr_165 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x687940 | 83 |
| expr_167 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x687940 | 84 |
| expr_169 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x687940 | 85 |
| expr_171 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000121, 8), (const, 0x5, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x687940 | 86 |
| expr_173 | ExprNode | (unique, 0x10000121, 8) (unique, 0x100000eb, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x687940 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000129, 8) | — | — |
| stmt_176 | StmtNode | store | 0x687948 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fb, 8), (unique, 0x10000131, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x687948 | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x687948 | 90 |
| expr_181 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0x936b10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x687948 | 91 |
| expr_183 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x687948 | 92 |
| expr_185 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x687948 | 93 |
| expr_187 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000053, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x68794c | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | return | 0x687960 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (unique, 0x10000139, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x687960 | 96 |
| expr_193 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x687960 | 97 |
| expr_195 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x687880 | (unique, 0x10000103, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000103, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x6878a0 | if ((ram, 0xd88608, 1)) goto (ram, 0x6878b8, 1) |  | (ram, 0x6878b8, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x6878a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 3 | 0x6878ac | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x6878b0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x6878b0 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x2f, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x2f, 4) | inferred |
| 6 | 0x6878b0 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x2f, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x2f, 4) | inferred |
| 7 | 0x6878b0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x2f, 4) | inferred |
| 8 | 0x6878b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2f, 4) | inferred |
| 9 | 0x6878b8 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 10 | 0x6878b8 | (stack, 0xffffffffffffffbc, 1) = phi((stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1) | inferred |
| 11 | 0x6878b8 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 12 | 0x6878b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 13 | 0x6878c0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 14 | 0x6878c0 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x3c, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x3c, 4) | inferred |
| 15 | 0x6878c0 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x3c, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x3c, 4) | inferred |
| 16 | 0x6878c0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x3c, 4) | inferred |
| 17 | 0x6878c0 | (ram, 0xd88608, 1) = indirect((unique, 0x10000106, 1), (const, 0x3c, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000106, 1), (const, 0x3c, 4) | inferred |
| 18 | 0x6878c0 | (unique, 0x10000104, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000104, 1) | (ram, 0xd88608, 1) | inferred |
| 19 | 0x6878c0 | (unique, 0x10000106, 1) = copy((unique, 0x10000103, 1)) | (unique, 0x10000106, 1) | (unique, 0x10000103, 1) | inferred |
| 20 | 0x6878c8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 21 | 0x6878c8 | if ((unique, 0x31500, 1)) goto (ram, 0x6878e0, 1) |  | (ram, 0x6878e0, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x6878cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 23 | 0x6878d4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x6878d8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 25 | 0x6878d8 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x4f, 4) | inferred |
| 26 | 0x6878d8 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x4f, 4) | inferred |
| 27 | 0x6878d8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x4f, 4) | inferred |
| 28 | 0x6878d8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4f, 4) | inferred |
| 29 | 0x6878e0 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 30 | 0x6878e0 | (stack, 0xffffffffffffffbc, 1) = phi((stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1) | inferred |
| 31 | 0x6878e0 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 32 | 0x6878e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 33 | 0x6878e8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 34 | 0x6878e8 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x5c, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x5c, 4) | inferred |
| 35 | 0x6878e8 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x5c, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x5c, 4) | inferred |
| 36 | 0x6878e8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x5c, 4) | inferred |
| 37 | 0x6878e8 | (ram, 0xd88608, 1) = indirect((unique, 0x10000107, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000107, 1), (const, 0x5c, 4) | inferred |
| 38 | 0x6878e8 | (unique, 0x10000105, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000105, 1) | (ram, 0xd88608, 1) | inferred |
| 39 | 0x6878e8 | (unique, 0x10000107, 1) = copy((unique, 0x10000104, 1)) | (unique, 0x10000107, 1) | (unique, 0x10000104, 1) | inferred |
| 40 | 0x6878f0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 41 | 0x6878f0 | if ((unique, 0x31500, 1)) goto (ram, 0x687908, 1) |  | (ram, 0x687908, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x6878f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 43 | 0x6878fc | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x687900 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 45 | 0x687900 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x6f, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x6f, 4) | inferred |
| 46 | 0x687900 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x6f, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x6f, 4) | inferred |
| 47 | 0x687900 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x6f, 4) | inferred |
| 48 | 0x687900 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6f, 4) | inferred |
| 49 | 0x687908 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 50 | 0x687908 | (stack, 0xffffffffffffffbc, 1) = phi((stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1) | inferred |
| 51 | 0x687908 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 52 | 0x687908 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 53 | 0x687910 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 54 | 0x687910 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x7c, 4) | inferred |
| 55 | 0x687910 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x7c, 4) | inferred |
| 56 | 0x687910 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x7c, 4) | inferred |
| 57 | 0x687910 | (ram, 0xd88608, 1) = indirect((unique, 0x10000108, 1), (const, 0x7c, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000108, 1), (const, 0x7c, 4) | inferred |
| 58 | 0x687910 | (unique, 0x10000108, 1) = copy((unique, 0x10000105, 1)) | (unique, 0x10000108, 1) | (unique, 0x10000105, 1) | inferred |
| 59 | 0x687918 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 60 | 0x687918 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x7f, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x7f, 4) | inferred |
| 61 | 0x687918 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x7f, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x7f, 4) | inferred |
| 62 | 0x687918 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x7f, 4) | inferred |
| 63 | 0x687918 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7f, 4) | inferred |
| 64 | 0x68792c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x68792c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8b, 4) | inferred |
| 66 | 0x687938 | *((unique, 0x10000109, 8)) = (stack, 0xffffffffffffffc0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000109, 8), (stack, 0xfffffffffffff... | exact |
| 67 | 0x687938 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x90, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x90, 4) | inferred |
| 68 | 0x687938 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 69 | 0x687938 | (unique, 0x10000093, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x687938 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 71 | 0x687938 | (unique, 0x10000109, 8) = cast((unique, 0x100000d3, 8)) | (unique, 0x10000109, 8) | (unique, 0x100000d3, 8) | inferred |
| 72 | 0x68793c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffbc, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbc, 1) | exact |
| 73 | 0x68793c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x93, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x93, 4) | inferred |
| 74 | 0x68793c | (unique, 0x1000009b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 75 | 0x68793c | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 76 | 0x68793c | (unique, 0x100000db, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 77 | 0x68793c | (unique, 0x10000119, 8) = (unique, 0x10000111, 8) + (const, 0x4, 8) | (unique, 0x10000119, 8) | (unique, 0x10000111, 8), (const, 0x4, 8) | exact |
| 78 | 0x68793c | (unique, 0x10000111, 8) = cast((unique, 0x100000db, 8)) | (unique, 0x10000111, 8) | (unique, 0x100000db, 8) | inferred |
| 79 | 0x68793c | (unique, 0xbc00, 8) = cast((unique, 0x10000119, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000119, 8) | inferred |
| 80 | 0x687940 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffb8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb8, 1) | exact |
| 81 | 0x687940 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x96, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x96, 4) | inferred |
| 82 | 0x687940 | (unique, 0x100000b3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 83 | 0x687940 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 84 | 0x687940 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 85 | 0x687940 | (unique, 0x10000129, 8) = (unique, 0x10000121, 8) + (const, 0x5, 8) | (unique, 0x10000129, 8) | (unique, 0x10000121, 8), (const, 0x5, 8) | exact |
| 86 | 0x687940 | (unique, 0x10000121, 8) = cast((unique, 0x100000eb, 8)) | (unique, 0x10000121, 8) | (unique, 0x100000eb, 8) | inferred |
| 87 | 0x687940 | (unique, 0xbc00, 8) = cast((unique, 0x10000129, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000129, 8) | inferred |
| 88 | 0x687948 | *((unique, 0x100000fb, 8)) = (unique, 0x10000131, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fb, 8), (unique, 0x10000131, 8) | exact |
| 89 | 0x687948 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9f, 4) | inferred |
| 90 | 0x687948 | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0x936b10, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0x936b10, 8) | inferred |
| 91 | 0x687948 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x687948 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 93 | 0x687948 | (unique, 0x10000131, 8) = cast((unique, 0x10000053, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000053, 8) | inferred |
| 94 | 0x68794c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 95 | 0x687960 | return (unique, 0x10000139, 8) |  | (const, 0x0, 8), (unique, 0x10000139, 8) | inferred |
| 96 | 0x687960 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 97 | 0x687960 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined1 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x687880\n0x6878a0"]
    BB1["Block 1\n0x6878a4\n0x6878b4"]
    BB2["Block 2\n0x6878b8\n0x6878c8"]
    BB3["Block 3\n0x6878cc\n0x6878dc"]
    BB4["Block 4\n0x6878e0\n0x6878f0"]
    BB5["Block 5\n0x6878f4\n0x687904"]
    BB6["Block 6\n0x687908\n0x687960"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x687880 | 0x6878a0 | 0 | 2 |
| 1 | 0x6878a4 | 0x6878b4 | 1 | 1 |
| 2 | 0x6878b8 | 0x6878c8 | 2 | 2 |
| 3 | 0x6878cc | 0x6878dc | 1 | 1 |
| 4 | 0x6878e0 | 0x6878f0 | 2 | 2 |
| 5 | 0x6878f4 | 0x687904 | 1 | 1 |
| 6 | 0x687908 | 0x687960 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x687880\n0x6878a3"]
    BB1["Block 1\n0x6878a4\n0x6878b7"]
    BB2["Block 2\n0x6878b8\n0x6878cb"]
    BB3["Block 3\n0x6878cc\n0x6878df"]
    BB4["Block 4\n0x6878e0\n0x6878f3"]
    BB5["Block 5\n0x6878f4\n0x687907"]
    BB6["Block 6\n0x687908\n0x687963"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x687880 | 0x6878a3 | 9 |
| 1 | 0x6878a4 | 0x6878b7 | 5 |
| 2 | 0x6878b8 | 0x6878cb | 5 |
| 3 | 0x6878cc | 0x6878df | 5 |
| 4 | 0x6878e0 | 0x6878f3 | 5 |
| 5 | 0x6878f4 | 0x687907 | 5 |
| 6 | 0x687908 | 0x687963 | 23 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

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
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000109, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000fb, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000139 |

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
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateTask -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexLeaveAnyCar` | `0x31e900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6878b0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6878c0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6878d8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6878e8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687900` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687910` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x687918` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x68792c` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940530` | — | — | DATA | No | Yes |
| `0x31e90c` | CTaskComplexLeaveAnyCar::CreateTask | CTaskComplexLeaveAnyCar | COMPUTED_CALL | Yes | Yes |
| `0x87c488` | — | — | INDIRECTION | No | Yes |
| `0x8e05c0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexLeaveAnyCar`

```mermaid
classDiagram
    class CTaskComplexLeaveAnyCar {
        CTaskComplex super_CTaskComplex
        int m_iDelayTime
        bool m_bSensibleLeaveCar
        bool m_bForcePedOut
        CreateTask()
        CreateTask()
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
        virtual ControlSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936b00`
