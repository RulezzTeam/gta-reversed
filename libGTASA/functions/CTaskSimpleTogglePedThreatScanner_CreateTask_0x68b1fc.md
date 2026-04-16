# Function: `CreateTask`

> **Qualified Name:** `CTaskSimpleTogglePedThreatScanner::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68b1fc` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleTogglePedThreatScanner` |
| **Class** | `CTaskSimpleTogglePedThreatScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x68b1fc` .. `0x68b2df` |

## Function Metadata

**Comment:**

TaskBasic.h:2576
DWARF DIE: d08377
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68b1fc
 * Qualified namespace: CTaskSimpleTogglePedThreatScanner
 * Class / struct (namespace): CTaskSimpleTogglePedThreatScanner
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: undefined1[4] | undefined1[4
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 */

/* TaskBasic.h:2576
   DWARF DIE: d08377
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskSimpleTogglePedThreatScanner::CreateTask(void)

{
  bool bVar1;
  CTask *this;
  undefined1[4] local_48 [4];
  undefined1[4] local_44 [4];
  undefined1[4] local_40 [4];
  undefined1[4] auStack_3c [4];
  undefined1[4] auStack_38 [4];
  undefined1[4] auStack_34 [4];
  
                    /* Unresolved local var: bool m_bActivatedDuringScriptCommands@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: bool m_bActivatedEverywhere@[???]
                       Unresolved local var: bool m_bActivatedInVehicle@[???] */
  bVar1 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_3c,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<bool>(bool * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_40,1);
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
  this = CTask::operator_new(0x18);
                    /* Begin: inline void
                       CTaskSimpleTogglePedThreatScanner(CTaskSimpleTogglePedThreatScanner * this,
                       bool bActivatedEverywhere, bool bActivatedInVehicle, bool
                       bActivatedDuringScriptCommands) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this);
  *(undefined1 *)&((CTask *)&this[1]._vptr_CTask)->_vptr_CTask = local_40[0];
  *(undefined1 *)((long)&((CTask *)&this[1]._vptr_CTask)->_vptr_CTask + 1) = local_44[0];
  *(undefined1 *)((long)&((CTask *)&this[1]._vptr_CTask)->_vptr_CTask + 2) = local_48[0];
  ((CTask *)&this->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_00935b68;
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68b1fc` | **COPY** | `(unique, 0x10000103, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x68b21c` | **CBRANCH** | `` | `(ram, 0x68b234, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x68b220` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x68b228` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x68b22c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x68b22c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x68b22c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x68b22c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x68b22c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x68b234` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x68b234` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x68b234` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x68b234` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x68b23c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 14 | `0x68b23c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x68b23c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x68b23c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x68b23c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000106, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x68b23c` | **COPY** | `(unique, 0x10000104, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 19 | `0x68b23c` | **COPY** | `(unique, 0x10000106, 1)` | `(unique, 0x10000103, 1)` | Direct copy/assignment of a value |
| 20 | `0x68b244` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x68b244` | **CBRANCH** | `` | `(ram, 0x68b25c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x68b248` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x68b250` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x68b254` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 25 | `0x68b254` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x68b254` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x68b254` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x68b254` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x68b25c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x68b25c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x68b25c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x68b25c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x68b264` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 34 | `0x68b264` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x68b264` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x68b264` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x68b264` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000107, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x68b264` | **COPY** | `(unique, 0x10000105, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 39 | `0x68b264` | **COPY** | `(unique, 0x10000107, 1)` | `(unique, 0x10000104, 1)` | Direct copy/assignment of a value |
| 40 | `0x68b26c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x68b26c` | **CBRANCH** | `` | `(ram, 0x68b284, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x68b270` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x68b278` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x68b27c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 45 | `0x68b27c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x68b27c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x68b27c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x68b27c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x68b284` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x68b284` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x68b284` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x68b284` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x68b28c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 54 | `0x68b28c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x68b28c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x68b28c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x68b28c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000108, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x68b28c` | **COPY** | `(unique, 0x10000108, 1)` | `(unique, 0x10000105, 1)` | Direct copy/assignment of a value |
| 59 | `0x68b294` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 60 | `0x68b294` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x68b294` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x68b294` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x68b294` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x68b2a8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000109, 8)` | Direct function call |
| 65 | `0x68b2a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x68b2a8` | **CAST** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 67 | `0x68b2b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000119, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 68 | `0x68b2b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x68b2b4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x68b2b4` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x68b2b4` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x68b2b4` | **CAST** | `(unique, 0x10000093, 8)` | `(unique, 0x10000111, 8)` | Type cast without changing bit representation |
| 73 | `0x68b2b4` | **CAST** | `(unique, 0x10000119, 8)` | `(unique, 0x100000d3, 8)` | Type cast without changing bit representation |
| 74 | `0x68b2b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbc, 1)` | Store value to memory address |
| 75 | `0x68b2b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x68b2b8` | **PTRADD** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x68b2b8` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x68b2b8` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x68b2b8` | **INT_ADD** | `(unique, 0x10000131, 8)` | `(unique, 0x10000129, 8), (const, 0x1, 8)` | Integer addition |
| 80 | `0x68b2b8` | **CAST** | `(unique, 0x100000a3, 8)` | `(unique, 0x10000121, 8)` | Type cast without changing bit representation |
| 81 | `0x68b2b8` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0x100000db, 8)` | Type cast without changing bit representation |
| 82 | `0x68b2b8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000131, 8)` | Type cast without changing bit representation |
| 83 | `0x68b2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb8, 1)` | Store value to memory address |
| 84 | `0x68b2bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x68b2bc` | **PTRADD** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x68b2bc` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x68b2bc` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x68b2bc` | **INT_ADD** | `(unique, 0x10000149, 8)` | `(unique, 0x10000141, 8), (const, 0x2, 8)` | Integer addition |
| 89 | `0x68b2bc` | **CAST** | `(unique, 0x100000bb, 8)` | `(unique, 0x10000139, 8)` | Type cast without changing bit representation |
| 90 | `0x68b2bc` | **CAST** | `(unique, 0x10000141, 8)` | `(unique, 0x100000eb, 8)` | Type cast without changing bit representation |
| 91 | `0x68b2bc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000149, 8)` | Type cast without changing bit representation |
| 92 | `0x68b2c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8), (unique, 0x10000159, 8)` | Store value to memory address |
| 93 | `0x68b2c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x68b2c4` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0x935b68, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x68b2c4` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x68b2c4` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x68b2c4` | **CAST** | `(unique, 0x100000cb, 8)` | `(unique, 0x10000151, 8)` | Type cast without changing bit representation |
| 98 | `0x68b2c4` | **CAST** | `(unique, 0x10000159, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 99 | `0x68b2c8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 100 | `0x68b2dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 101 | `0x68b2dc` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 381 | 391 | 10 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 381 | 391 | 10 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 382 | 391 | 9 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 382 | 390 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 383 | 390 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 384 | 390 | 6 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 384 | 389 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 385 | 389 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 386 | 389 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 386 | 387 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 150 | 387 | 237 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 392 | 402 | 10 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 392 | 402 | 10 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 393 | 402 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 393 | 401 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 394 | 401 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 395 | 401 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 395 | 400 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 396 | 400 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 397 | 400 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 397 | 398 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 147 | 398 | 251 |
| this | (register, 0x4000, 8) | ? | — | 129 | 516 | 387 |
| bVar1 | (unique, 0x10000103, 1) | ? | — | 510 | 513 | 3 |
| bVar1 | (unique, 0x10000104, 1) | ? | — | 511 | 514 | 3 |
| bVar1 | (unique, 0x10000105, 1) | ? | — | 512 | 515 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 370 | 380 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 370 | 380 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 371 | 380 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 371 | 379 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 372 | 379 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 373 | 379 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 373 | 378 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 374 | 378 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 375 | 378 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 375 | 376 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 153 | 376 | 223 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_44 | (stack, 0xffffffffffffffbc, 1) | 0x68b234 | INDIRECT@0x68b23c |
| local_44 | (stack, 0xffffffffffffffbc, 1) | 0x68b25c | INDIRECT@0x68b264 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | 0x68b284 | INDIRECT@0x68b28c |
| local_40 | (stack, 0xffffffffffffffc0, 1) | 0x68b234 | INDIRECT@0x68b23c |
| local_40 | (stack, 0xffffffffffffffc0, 1) | 0x68b25c | INDIRECT@0x68b264 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | 0x68b284 | INDIRECT@0x68b28c |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x68b234 | INDIRECT@0x68b23c |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x68b25c | INDIRECT@0x68b264 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x68b284 | INDIRECT@0x68b28c |

### SSA Def-Use Graph

Nodes: 37 | Edges: 85

## Decompiler AST

Nodes: 212 | Edges: 211

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68b1fc | — |
| block_1 | BlockNode | B1 | 0x68b220 | — |
| block_2 | BlockNode | B2 | 0x68b234 | — |
| block_3 | BlockNode | B3 | 0x68b248 | — |
| block_4 | BlockNode | B4 | 0x68b25c | — |
| block_5 | BlockNode | B5 | 0x68b270 | — |
| block_6 | BlockNode | B6 | 0x68b284 | — |
| stmt_0 | StmtNode | assignment | 0x68b1fc | 0 |
| expr_1 | ExprNode | (unique, 0x10000103, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x68b21c | 1 |
| expr_3 | ExprNode | None (ram, 0x68b234, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x68b220 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68b228 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x68b22c | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x68b22c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x2f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x68b22c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x68b22c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x2f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x68b22c | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x68b234 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x68b234 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x68b234 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x68b234 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x68b23c | 13 |
| expr_27 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x68b23c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x3c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x68b23c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x68b23c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x68b23c | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000106, 1), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x68b23c | 18 |
| expr_37 | ExprNode | (unique, 0x10000104, 1) (ram, 0xd88608, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x68b23c | 19 |
| expr_39 | ExprNode | (unique, 0x10000106, 1) (unique, 0x10000103, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x68b244 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x68b244 | 21 |
| expr_43 | ExprNode | None (ram, 0x68b25c, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x68b248 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x68b250 | 23 |
| expr_47 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | call | 0x68b254 | 24 |
| expr_49 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x68b254 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x4f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x68b254 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x4f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x68b254 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x4f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x68b254 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x68b25c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x68b25c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x68b25c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x68b25c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_66 | StmtNode | call | 0x68b264 | 33 |
| expr_67 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x68b264 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x5c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x68b264 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x5c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x68b264 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x5c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x68b264 | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000107, 1), (const, 0x5c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x68b264 | 38 |
| expr_77 | ExprNode | (unique, 0x10000105, 1) (ram, 0xd88608, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x68b264 | 39 |
| expr_79 | ExprNode | (unique, 0x10000107, 1) (unique, 0x10000104, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x68b26c | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x68b26c | 41 |
| expr_83 | ExprNode | None (ram, 0x68b284, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x68b270 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x68b278 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | call | 0x68b27c | 44 |
| expr_89 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x68b27c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x6f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x68b27c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x6f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x68b27c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x6f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x68b27c | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x68b284 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x68b284 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x68b284 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x68b284 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x68b28c | 53 |
| expr_107 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x68b28c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x7c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x68b28c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x7c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x68b28c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x7c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x68b28c | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000108, 1), (const, 0x7c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x68b28c | 58 |
| expr_117 | ExprNode | (unique, 0x10000108, 1) (unique, 0x10000105, 1) | — | — |
| stmt_118 | StmtNode | call | 0x68b294 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x68b294 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x81, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x68b294 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x81, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x68b294 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x81, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x68b294 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x81, 4) | — | — |
| stmt_128 | StmtNode | call | 0x68b2a8 | 64 |
| expr_129 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000109, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x68b2a8 | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x68b2a8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | store | 0x68b2b4 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000119, 8), (stack, 0xffffffffffffffc0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x68b2b4 | 68 |
| expr_137 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x93, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x68b2b4 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x68b2b4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000111, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x68b2b4 | 71 |
| expr_143 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x68b2b4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000093, 8) (unique, 0x10000111, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x68b2b4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000119, 8) (unique, 0x100000d3, 8) | — | — |
| stmt_148 | StmtNode | store | 0x68b2b8 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbc, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x68b2b8 | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x96, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x68b2b8 | 76 |
| expr_153 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x68b2b8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000121, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x68b2b8 | 78 |
| expr_157 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x68b2b8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000129, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x68b2b8 | 80 |
| expr_161 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x10000121, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x68b2b8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000129, 8) (unique, 0x100000db, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x68b2b8 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000131, 8) | — | — |
| stmt_166 | StmtNode | store | 0x68b2bc | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb8, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x68b2bc | 84 |
| expr_169 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x99, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x68b2bc | 85 |
| expr_171 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x68b2bc | 86 |
| expr_173 | ExprNode | (unique, 0x10000139, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x68b2bc | 87 |
| expr_175 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x68b2bc | 88 |
| expr_177 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000141, 8), (const, 0x2, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x68b2bc | 89 |
| expr_179 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x10000139, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x68b2bc | 90 |
| expr_181 | ExprNode | (unique, 0x10000141, 8) (unique, 0x100000eb, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x68b2bc | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000149, 8) | — | — |
| stmt_184 | StmtNode | store | 0x68b2c4 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fb, 8), (unique, 0x10000159, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x68b2c4 | 93 |
| expr_187 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x68b2c4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0x935b68, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x68b2c4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x68b2c4 | 96 |
| expr_193 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x68b2c4 | 97 |
| expr_195 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x10000151, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x68b2c4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000053, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x68b2c8 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | return | 0x68b2dc | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x68b2dc | 101 |
| expr_203 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68b1fc | (unique, 0x10000103, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000103, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x68b21c | if ((ram, 0xd88608, 1)) goto (ram, 0x68b234, 1) |  | (ram, 0x68b234, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x68b220 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 3 | 0x68b228 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x68b22c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x68b22c | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x2f, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x2f, 4) | inferred |
| 6 | 0x68b22c | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x2f, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x2f, 4) | inferred |
| 7 | 0x68b22c | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x2f, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x2f, 4) | inferred |
| 8 | 0x68b22c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2f, 4) | inferred |
| 9 | 0x68b234 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 10 | 0x68b234 | (stack, 0xffffffffffffffbc, 1) = phi((stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1) | inferred |
| 11 | 0x68b234 | (stack, 0xffffffffffffffc0, 1) = phi((stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1) | inferred |
| 12 | 0x68b234 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 13 | 0x68b23c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 14 | 0x68b23c | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x3c, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x3c, 4) | inferred |
| 15 | 0x68b23c | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x3c, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x3c, 4) | inferred |
| 16 | 0x68b23c | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x3c, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x3c, 4) | inferred |
| 17 | 0x68b23c | (ram, 0xd88608, 1) = indirect((unique, 0x10000106, 1), (const, 0x3c, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000106, 1), (const, 0x3c, 4) | inferred |
| 18 | 0x68b23c | (unique, 0x10000104, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000104, 1) | (ram, 0xd88608, 1) | inferred |
| 19 | 0x68b23c | (unique, 0x10000106, 1) = copy((unique, 0x10000103, 1)) | (unique, 0x10000106, 1) | (unique, 0x10000103, 1) | inferred |
| 20 | 0x68b244 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 21 | 0x68b244 | if ((unique, 0x31500, 1)) goto (ram, 0x68b25c, 1) |  | (ram, 0x68b25c, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x68b248 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 23 | 0x68b250 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x68b254 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 25 | 0x68b254 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x4f, 4) | inferred |
| 26 | 0x68b254 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x4f, 4) | inferred |
| 27 | 0x68b254 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x4f, 4) | inferred |
| 28 | 0x68b254 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4f, 4) | inferred |
| 29 | 0x68b25c | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 30 | 0x68b25c | (stack, 0xffffffffffffffbc, 1) = phi((stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1) | inferred |
| 31 | 0x68b25c | (stack, 0xffffffffffffffc0, 1) = phi((stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1) | inferred |
| 32 | 0x68b25c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 33 | 0x68b264 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 34 | 0x68b264 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x5c, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x5c, 4) | inferred |
| 35 | 0x68b264 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x5c, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x5c, 4) | inferred |
| 36 | 0x68b264 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x5c, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x5c, 4) | inferred |
| 37 | 0x68b264 | (ram, 0xd88608, 1) = indirect((unique, 0x10000107, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000107, 1), (const, 0x5c, 4) | inferred |
| 38 | 0x68b264 | (unique, 0x10000105, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000105, 1) | (ram, 0xd88608, 1) | inferred |
| 39 | 0x68b264 | (unique, 0x10000107, 1) = copy((unique, 0x10000104, 1)) | (unique, 0x10000107, 1) | (unique, 0x10000104, 1) | inferred |
| 40 | 0x68b26c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 41 | 0x68b26c | if ((unique, 0x31500, 1)) goto (ram, 0x68b284, 1) |  | (ram, 0x68b284, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x68b270 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 43 | 0x68b278 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x68b27c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 45 | 0x68b27c | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x6f, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x6f, 4) | inferred |
| 46 | 0x68b27c | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x6f, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x6f, 4) | inferred |
| 47 | 0x68b27c | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x6f, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x6f, 4) | inferred |
| 48 | 0x68b27c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6f, 4) | inferred |
| 49 | 0x68b284 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 50 | 0x68b284 | (stack, 0xffffffffffffffbc, 1) = phi((stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1) | inferred |
| 51 | 0x68b284 | (stack, 0xffffffffffffffc0, 1) = phi((stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1) | inferred |
| 52 | 0x68b284 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 53 | 0x68b28c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 54 | 0x68b28c | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x7c, 4) | inferred |
| 55 | 0x68b28c | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x7c, 4) | inferred |
| 56 | 0x68b28c | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x7c, 4) | inferred |
| 57 | 0x68b28c | (ram, 0xd88608, 1) = indirect((unique, 0x10000108, 1), (const, 0x7c, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000108, 1), (const, 0x7c, 4) | inferred |
| 58 | 0x68b28c | (unique, 0x10000108, 1) = copy((unique, 0x10000105, 1)) | (unique, 0x10000108, 1) | (unique, 0x10000105, 1) | inferred |
| 59 | 0x68b294 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 60 | 0x68b294 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x81, 4) | inferred |
| 61 | 0x68b294 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x81, 4) | inferred |
| 62 | 0x68b294 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x81, 4) | inferred |
| 63 | 0x68b294 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x81, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x81, 4) | inferred |
| 64 | 0x68b2a8 | (ram, 0x32b7f0, 8)((unique, 0x10000109, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000109, 8) | inferred |
| 65 | 0x68b2a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8d, 4) | inferred |
| 66 | 0x68b2a8 | (unique, 0x10000109, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8) | inferred |
| 67 | 0x68b2b4 | *((unique, 0x10000119, 8)) = (stack, 0xffffffffffffffc0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000119, 8), (stack, 0xfffffffffffff... | exact |
| 68 | 0x68b2b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x93, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x93, 4) | inferred |
| 69 | 0x68b2b4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 70 | 0x68b2b4 | (unique, 0x10000111, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 71 | 0x68b2b4 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 72 | 0x68b2b4 | (unique, 0x10000093, 8) = cast((unique, 0x10000111, 8)) | (unique, 0x10000093, 8) | (unique, 0x10000111, 8) | inferred |
| 73 | 0x68b2b4 | (unique, 0x10000119, 8) = cast((unique, 0x100000d3, 8)) | (unique, 0x10000119, 8) | (unique, 0x100000d3, 8) | inferred |
| 74 | 0x68b2b8 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffbc, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbc, 1) | exact |
| 75 | 0x68b2b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x96, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x96, 4) | inferred |
| 76 | 0x68b2b8 | (unique, 0x1000009b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 77 | 0x68b2b8 | (unique, 0x10000121, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 78 | 0x68b2b8 | (unique, 0x100000db, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 79 | 0x68b2b8 | (unique, 0x10000131, 8) = (unique, 0x10000129, 8) + (const, 0x1, 8) | (unique, 0x10000131, 8) | (unique, 0x10000129, 8), (const, 0x1, 8) | exact |
| 80 | 0x68b2b8 | (unique, 0x100000a3, 8) = cast((unique, 0x10000121, 8)) | (unique, 0x100000a3, 8) | (unique, 0x10000121, 8) | inferred |
| 81 | 0x68b2b8 | (unique, 0x10000129, 8) = cast((unique, 0x100000db, 8)) | (unique, 0x10000129, 8) | (unique, 0x100000db, 8) | inferred |
| 82 | 0x68b2b8 | (unique, 0xbc00, 8) = cast((unique, 0x10000131, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000131, 8) | inferred |
| 83 | 0x68b2bc | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffb8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb8, 1) | exact |
| 84 | 0x68b2bc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x99, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x99, 4) | inferred |
| 85 | 0x68b2bc | (unique, 0x100000b3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 86 | 0x68b2bc | (unique, 0x10000139, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 87 | 0x68b2bc | (unique, 0x100000eb, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 88 | 0x68b2bc | (unique, 0x10000149, 8) = (unique, 0x10000141, 8) + (const, 0x2, 8) | (unique, 0x10000149, 8) | (unique, 0x10000141, 8), (const, 0x2, 8) | exact |
| 89 | 0x68b2bc | (unique, 0x100000bb, 8) = cast((unique, 0x10000139, 8)) | (unique, 0x100000bb, 8) | (unique, 0x10000139, 8) | inferred |
| 90 | 0x68b2bc | (unique, 0x10000141, 8) = cast((unique, 0x100000eb, 8)) | (unique, 0x10000141, 8) | (unique, 0x100000eb, 8) | inferred |
| 91 | 0x68b2bc | (unique, 0xbc00, 8) = cast((unique, 0x10000149, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000149, 8) | inferred |
| 92 | 0x68b2c4 | *((unique, 0x100000fb, 8)) = (unique, 0x10000159, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fb, 8), (unique, 0x10000159, 8) | exact |
| 93 | 0x68b2c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa2, 4) | inferred |
| 94 | 0x68b2c4 | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0x935b68, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0x935b68, 8) | inferred |
| 95 | 0x68b2c4 | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x68b2c4 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 97 | 0x68b2c4 | (unique, 0x100000cb, 8) = cast((unique, 0x10000151, 8)) | (unique, 0x100000cb, 8) | (unique, 0x10000151, 8) | inferred |
| 98 | 0x68b2c4 | (unique, 0x10000159, 8) = cast((unique, 0x10000053, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000053, 8) | inferred |
| 99 | 0x68b2c8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 100 | 0x68b2dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 101 | 0x68b2dc | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined1 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x68b1fc\n0x68b21c"]
    BB1["Block 1\n0x68b220\n0x68b230"]
    BB2["Block 2\n0x68b234\n0x68b244"]
    BB3["Block 3\n0x68b248\n0x68b258"]
    BB4["Block 4\n0x68b25c\n0x68b26c"]
    BB5["Block 5\n0x68b270\n0x68b280"]
    BB6["Block 6\n0x68b284\n0x68b2dc"]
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
| 0 | 0x68b1fc | 0x68b21c | 0 | 2 |
| 1 | 0x68b220 | 0x68b230 | 1 | 1 |
| 2 | 0x68b234 | 0x68b244 | 2 | 2 |
| 3 | 0x68b248 | 0x68b258 | 1 | 1 |
| 4 | 0x68b25c | 0x68b26c | 2 | 2 |
| 5 | 0x68b270 | 0x68b280 | 1 | 1 |
| 6 | 0x68b284 | 0x68b2dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x68b1fc\n0x68b21f"]
    BB1["Block 1\n0x68b220\n0x68b233"]
    BB2["Block 2\n0x68b234\n0x68b247"]
    BB3["Block 3\n0x68b248\n0x68b25b"]
    BB4["Block 4\n0x68b25c\n0x68b26f"]
    BB5["Block 5\n0x68b270\n0x68b283"]
    BB6["Block 6\n0x68b284\n0x68b2df"]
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
| 0 | 0x68b1fc | 0x68b21f | 9 |
| 1 | 0x68b220 | 0x68b233 | 5 |
| 2 | 0x68b234 | 0x68b247 | 5 |
| 3 | 0x68b248 | 0x68b25b | 5 |
| 4 | 0x68b25c | 0x68b26f | 5 |
| 5 | 0x68b270 | 0x68b283 | 5 |
| 6 | 0x68b284 | 0x68b2df | 23 |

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
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000119, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000fb, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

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
    CTaskSimple_callee["CTaskSimple"]
    CreateTask -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleTogglePedThreatScanner` | `0x32c970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b22c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b23c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b254` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b264` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b27c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68b28c` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x68b294` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x68b2a8` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947568` | — | — | DATA | No | Yes |
| `0x32c97c` | CTaskSimpleTogglePedThreatScanner::CreateTask | CTaskSimpleTogglePedThreatScanner | COMPUTED_CALL | Yes | Yes |
| `0x87c5c8` | — | — | INDIRECTION | No | Yes |
| `0x8e0ae0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleTogglePedThreatScanner`

```mermaid
classDiagram
    class CTaskSimpleTogglePedThreatScanner {
        CTaskSimple super_CTaskSimple
        bool m_bActivatedEverywhere
        bool m_bActivatedInVehicle
        bool m_bActivatedDuringScriptCommands
        ProcessPed()
        CreateTask()
        CreateTask()
        virtual ProcessPed()
        virtual ~CTaskSimpleTogglePedThreatScanner()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935b58`
