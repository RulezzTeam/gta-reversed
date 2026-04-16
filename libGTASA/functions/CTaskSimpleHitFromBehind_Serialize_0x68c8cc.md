# Function: `Serialize`

> **Qualified Name:** `CTaskSimpleHitFromBehind::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68c8cc` |
| **Signature** | `void Serialize(CTaskSimpleHitFromBehind * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleHitFromBehind` |
| **Class** | `CTaskSimpleHitFromBehind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x68c8cc` .. `0x68c9f3` |

## Function Metadata

**Comment:**

TaskAnims.h:402
DWARF DIE: d0b648
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskSimpleHitFromBehind * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68c8cc
 * Qualified namespace: CTaskSimpleHitFromBehind
 * Class / struct (namespace): CTaskSimpleHitFromBehind
 * Signature: void Serialize(CTaskSimpleHitFromBehind * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: short | short
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: CTaskSimpleHitFromBehind * | CTaskSimpleHitFromBehind
 * TYPE: int | int
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskAnims.h:402
   DWARF DIE: d0b648
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskSimpleHitFromBehind * this) */

void __thiscall CTaskSimpleHitFromBehind::Serialize(CTaskSimpleHitFromBehind *this)

{
  short sVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  short *pData;
  int *pData_00;
  char acStack_d8 [128];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar4 = (*(this->super_CTaskSimpleRunAnim).super_CTaskSimpleAnim.super_CTaskSimple.super_CTask.
            _vptr_CTask[5])();
  bVar3 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
    UseDataFence = false;
    sVar1 = (short)currentSaveFenceCount + DataFence;
    currentSaveFenceCount = currentSaveFenceCount + 1;
    pData = malloc(2);
    *pData = sVar1;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,2);
    free(pData);
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar3;
  pData_00 = malloc(4);
  *pData_00 = iVar4;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,4);
  free(pData_00);
  iVar4 = (*(this->super_CTaskSimpleRunAnim).super_CTaskSimpleAnim.super_CTaskSimple.super_CTask.
            _vptr_CTask[5])(this);
  if (iVar4 != 0x19e) {
    iVar4 = (*(this->super_CTaskSimpleRunAnim).super_CTaskSimpleAnim.super_CTaskSimple.super_CTask.
              _vptr_CTask[5])(this);
                    /* Begin: inline void ClassSerializeError(int expectedTaskType, int
                       realTaskType)
                       Unresolved local var: char[128] error@[DW_OP_breg31(sp): +8] */
    iVar4 = sprintf(acStack_d8,
                    "ERROR - class %d is not type %d serialize is not this class expected",iVar4,
                    0x19e);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68c8e8` | **CALLOTHER** | `(unique, 0x10000063, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x68c8ec` | **INT_ADD** | `(unique, 0x10000134, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x68c8ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x68c8ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 4 | `0x68c8f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8)` | Load value from memory address |
| 5 | `0x68c8f8` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x68c8f8` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x68c8f8` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x68c8f8` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x68c8f8` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x68c8fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x68c8fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x68c900` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x68c900` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x68c900` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x68c900` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x68c900` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x68c900` | **COPY** | `(unique, 0x1000012e, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 18 | `0x68c914` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x68c914` | **CBRANCH** | `` | `(ram, 0x68c964, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x68c930` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x68c934` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 22 | `0x68c940` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x1000007f, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 23 | `0x68c944` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 24 | `0x68c944` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x68c944` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x68c944` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x68c944` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x10000130, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x68c944` | **COPY** | `(unique, 0x10000130, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 29 | `0x68c950` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 30 | `0x68c950` | **SUBPIECE** | `(unique, 0x1000007f, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x68c950` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x68c950` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x68c950` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x68c954` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 35 | `0x68c954` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x68c954` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x68c954` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x68c954` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x68c95c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 40 | `0x68c95c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x68c95c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x68c95c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x68c95c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x68c964` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x68c964` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x68c964` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x68c968` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 48 | `0x68c968` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x68c968` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x68c968` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000012f, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x68c968` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x68c968` | **COPY** | `(unique, 0x1000012f, 1)` | `(unique, 0x1000012e, 1)` | Direct copy/assignment of a value |
| 53 | `0x68c974` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 54 | `0x68c974` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x68c974` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x68c974` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x68c978` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 58 | `0x68c978` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x68c978` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x68c978` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x68c978` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x68c980` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x68c980` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x68c980` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x68c980` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x68c980` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x68c984` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000106, 8)` | Load value from memory address |
| 68 | `0x68c984` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x68c984` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x68c984` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x68c984` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x68c984` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x68c98c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x68c98c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x68c990` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 76 | `0x68c990` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x68c990` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x68c990` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x68c990` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x68c994` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x19e, 4)` | Integer inequality comparison (!=) |
| 81 | `0x68c998` | **CBRANCH** | `` | `(ram, 0x68c9c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x68c99c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010e, 8)` | Load value from memory address |
| 83 | `0x68c99c` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x68c99c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x68c99c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x68c99c` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x68c99c` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x68c9a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x68c9a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x68c9a8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 91 | `0x68c9a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x68c9a8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x68c9a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x68c9a8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x68c9b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x68c9c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000008e, 8), (r...` | Direct function call |
| 97 | `0x68c9c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x68c9c0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x68c9c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x68c9c0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x68c9c0` | **COPY** | `(unique, 0x1000008e, 8)` | `(const, 0x85c9f0, 8)` | Direct copy/assignment of a value |
| 102 | `0x68c9c4` | **INT_ADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 103 | `0x68c9c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x68c9c4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x68c9c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x68c9c4` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x68c9c4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x68c9c4` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x68c9c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 110 | `0x68c9cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer equality comparison (==) |
| 111 | `0x68c9d0` | **CBRANCH** | `` | `(ram, 0x68c9f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x68c9ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 113 | `0x68c9ec` | **COPY** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2)` | Direct copy/assignment of a value |
| 114 | `0x68c9ec` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 115 | `0x68c9ec` | **COPY** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 116 | `0x68c9f0` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 117 | `0x68c9f0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 118 | `0x68c9f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x68c9f0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x68c9f0` | **COPY** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2)` | Direct copy/assignment of a value |
| 121 | `0x68c9f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x68c9f0` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 123 | `0x68c9f0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x68c9f0` | **COPY** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 86 | 96 | 10 |
| lVar2 | (unique, 0x10000063, 8) | ? | — | 35 | 245 | 210 |
| bVar3 | (unique, 0x1000012e, 1) | ? | — | 747 | 748 | 1 |
| this | (register, 0x4000, 8) | ? | — | 124 | 730 | 606 |
| iVar4 | (register, 0x4000, 4) | ? | — | 47 | 111 | 64 |
| iVar4 | (register, 0x4000, 4) | ? | — | 214 | 540 | 326 |
| iVar4 | (register, 0x4000, 4) | ? | — | 124 | 540 | 416 |
| iVar4 | (register, 0x4000, 4) | ? | — | 162 | 540 | 378 |
| iVar4 | (register, 0x4000, 4) | ? | — | 143 | 162 | 19 |
| local_58 | (register, 0x4040, 8) | ? | — | 36 | 541 | 505 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 541 | 553 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 542 | 543 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 543 | 544 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 544 | 553 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 545 | 553 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 545 | 546 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 546 | 547 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 547 | 548 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 548 | 552 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 549 | 550 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 550 | 552 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 171 | 552 | 381 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 551 | 551 | 0 |
| pData | (register, 0x4000, 8) | ? | — | 91 | 101 | 10 |
| pData_00 | (register, 0x4000, 8) | ? | — | 107 | 116 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleHitFromBehind * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x4000, 4) | 0x68c9c4 | CALL@0x68c9f0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x68c964 | INDIRECT@0x68c968 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x68c9c4 | INT_EQUAL@0x68c9cc, INDIRECT@0x68c9f0 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 61

## Decompiler AST

Nodes: 258 | Edges: 257

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68c8cc | — |
| block_1 | BlockNode | B1 | 0x68c918 | — |
| block_2 | BlockNode | B2 | 0x68c964 | — |
| block_3 | BlockNode | B3 | 0x68c99c | — |
| block_4 | BlockNode | B4 | 0x68c9c4 | — |
| block_5 | BlockNode | B5 | 0x68c9f0 | — |
| block_6 | BlockNode | B6 | 0x68c9d4 | — |
| stmt_0 | StmtNode | call | 0x68c8e8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000063, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x68c8ec | 1 |
| expr_3 | ExprNode | (unique, 0x10000134, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x68c8ec | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68c8ec | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000134, 8) | — | — |
| stmt_8 | StmtNode | load | 0x68c8f8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000fe, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x68c8f8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x68c8f8 | 6 |
| expr_13 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x68c8f8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x68c8f8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x68c8f8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x68c8fc | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x68c8fc | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x68c900 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x68c900 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x68c900 | 14 |
| expr_29 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x68c900 | 15 |
| expr_31 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x68c900 | 16 |
| expr_33 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x2f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x68c900 | 17 |
| expr_35 | ExprNode | (unique, 0x1000012e, 1) (ram, 0xd88608, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x68c914 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x68c914 | 19 |
| expr_39 | ExprNode | None (ram, 0x68c964, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x68c930 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x68c934 | 21 |
| expr_43 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x68c940 | 22 |
| expr_45 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000007f, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_46 | StmtNode | call | 0x68c944 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x68c944 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x5b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x68c944 | 25 |
| expr_51 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x5b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x68c944 | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x68c944 | 27 |
| expr_55 | ExprNode | (ram, 0xd88610, 4) (unique, 0x10000130, 4), (const, 0x5b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x68c944 | 28 |
| expr_57 | ExprNode | (unique, 0x10000130, 4) (unique, 0x22f00, 4) | — | — |
| stmt_58 | StmtNode | store | 0x68c950 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x68c950 | 30 |
| expr_61 | ExprNode | (unique, 0x1000007f, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x68c950 | 31 |
| expr_63 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x60, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x68c950 | 32 |
| expr_65 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x68c950 | 33 |
| expr_67 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x60, 4) | — | — |
| stmt_68 | StmtNode | call | 0x68c954 | 34 |
| expr_69 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x68c954 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x62, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x68c954 | 36 |
| expr_73 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x62, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x68c954 | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x68c954 | 38 |
| expr_77 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x62, 4) | — | — |
| stmt_78 | StmtNode | call | 0x68c95c | 39 |
| expr_79 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x68c95c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x65, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x68c95c | 41 |
| expr_83 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x65, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x68c95c | 42 |
| expr_85 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x65, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x68c95c | 43 |
| expr_87 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x65, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x68c964 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x68c964 | 45 |
| expr_91 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x68c964 | 46 |
| expr_93 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_94 | StmtNode | call | 0x68c968 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x68c968 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x6b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x68c968 | 49 |
| expr_99 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x6b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x68c968 | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000012f, 1), (const, 0x6b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x68c968 | 51 |
| expr_103 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x6b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x68c968 | 52 |
| expr_105 | ExprNode | (unique, 0x1000012f, 1) (unique, 0x1000012e, 1) | — | — |
| stmt_106 | StmtNode | store | 0x68c974 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x68c974 | 54 |
| expr_109 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x6f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x68c974 | 55 |
| expr_111 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x68c974 | 56 |
| expr_113 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x6f, 4) | — | — |
| stmt_114 | StmtNode | call | 0x68c978 | 57 |
| expr_115 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x68c978 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x71, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x68c978 | 59 |
| expr_119 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x71, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x68c978 | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x71, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x68c978 | 61 |
| expr_123 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x71, 4) | — | — |
| stmt_124 | StmtNode | call | 0x68c980 | 62 |
| expr_125 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x68c980 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x74, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x68c980 | 64 |
| expr_129 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x74, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x68c980 | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x74, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x68c980 | 66 |
| expr_133 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x74, 4) | — | — |
| stmt_134 | StmtNode | load | 0x68c984 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000106, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x68c984 | 68 |
| expr_137 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x68c984 | 69 |
| expr_139 | ExprNode | (unique, 0x100000be, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x68c984 | 70 |
| expr_141 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x68c984 | 71 |
| expr_143 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x68c984 | 72 |
| expr_145 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x68c98c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x68c98c | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x68c990 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x68c990 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x7c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x68c990 | 77 |
| expr_155 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x7c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x68c990 | 78 |
| expr_157 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x68c990 | 79 |
| expr_159 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x7c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x68c994 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x19e, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x68c998 | 81 |
| expr_163 | ExprNode | None (ram, 0x68c9c4, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | load | 0x68c99c | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000010e, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x68c99c | 83 |
| expr_167 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x68c99c | 84 |
| expr_169 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x68c99c | 85 |
| expr_171 | ExprNode | (unique, 0x100000de, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x68c99c | 86 |
| expr_173 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x68c99c | 87 |
| expr_175 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | load | 0x68c9a4 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x68c9a4 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | call | 0x68c9a8 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x68c9a8 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x8f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x68c9a8 | 92 |
| expr_185 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x8f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x68c9a8 | 93 |
| expr_187 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x68c9a8 | 94 |
| expr_189 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x8f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x68c9b8 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_192 | StmtNode | call | 0x68c9c0 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_194 | StmtNode | assignment | 0x68c9c0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa2, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x68c9c0 | 98 |
| expr_197 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xa2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x68c9c0 | 99 |
| expr_199 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x68c9c0 | 100 |
| expr_201 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xa2, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x68c9c0 | 101 |
| expr_203 | ExprNode | (unique, 0x1000008e, 8) (const, 0x85c9f0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x68c9c4 | 102 |
| expr_205 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_206 | StmtNode | load | 0x68c9c4 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x68c9c4 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x68c9c4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x68c9c4 | 106 |
| expr_213 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x68c9c4 | 107 |
| expr_215 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x68c9c4 | 108 |
| expr_217 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x68c9c4 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x68c9cc | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x68c9d0 | 111 |
| expr_223 | ExprNode | None (ram, 0x68c9f0, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | return | 0x68c9ec | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x68c9ec | 113 |
| expr_227 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x68c9ec | 114 |
| expr_229 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x68c9ec | 115 |
| expr_231 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4) | — | — |
| stmt_232 | StmtNode | call | 0x68c9f0 | 116 |
| expr_233 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_234 | StmtNode | return | 0x68c9f0 | 117 |
| expr_235 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x68c9f0 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xd6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x68c9f0 | 119 |
| expr_239 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xd6, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x68c9f0 | 120 |
| expr_241 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x68c9f0 | 121 |
| expr_243 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd6, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x68c9f0 | 122 |
| expr_245 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x68c9f0 | 123 |
| expr_247 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xd6, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x68c9f0 | 124 |
| expr_249 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68c8e8 | (unique, 0x10000063, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000063, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x68c8ec | (unique, 0x10000134, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x10000134, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 2 | 0x68c8ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x68c8ec | (unique, 0xc200, 8) = cast((unique, 0x10000134, 8)) | (unique, 0xc200, 8) | (unique, 0x10000134, 8) | inferred |
| 4 | 0x68c8f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000fe, 8) | exact |
| 5 | 0x68c8f8 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x68c8f8 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 7 | 0x68c8f8 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 8 | 0x68c8f8 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 9 | 0x68c8f8 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 10 | 0x68c8fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x68c8fc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 12 | 0x68c900 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 13 | 0x68c900 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x2f, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x2f, 4) | inferred |
| 14 | 0x68c900 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x2f, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x2f, 4) | inferred |
| 15 | 0x68c900 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2f, 4) | inferred |
| 16 | 0x68c900 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x2f, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x2f, 4) | inferred |
| 17 | 0x68c900 | (unique, 0x1000012e, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000012e, 1) | (ram, 0xd88608, 1) | inferred |
| 18 | 0x68c914 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 19 | 0x68c914 | if ((unique, 0x31500, 1)) goto (ram, 0x68c964, 1) |  | (ram, 0x68c964, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x68c930 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x68c934 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 22 | 0x68c940 | (unique, 0x74a00, 2) = (unique, 0x1000007f, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x1000007f, 2), (ram, 0x98bdbe, 2) | exact |
| 23 | 0x68c944 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 24 | 0x68c944 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x5b, 4) | inferred |
| 25 | 0x68c944 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x5b, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x5b, 4) | inferred |
| 26 | 0x68c944 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5b, 4) | inferred |
| 27 | 0x68c944 | (ram, 0xd88610, 4) = indirect((unique, 0x10000130, 4), (const, 0x5b, 4)) | (ram, 0xd88610, 4) | (unique, 0x10000130, 4), (const, 0x5b, 4) | inferred |
| 28 | 0x68c944 | (unique, 0x10000130, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000130, 4) | (unique, 0x22f00, 4) | inferred |
| 29 | 0x68c950 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 30 | 0x68c950 | (unique, 0x1000007f, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x1000007f, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 31 | 0x68c950 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x60, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x60, 4) | inferred |
| 32 | 0x68c950 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 33 | 0x68c950 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x60, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x60, 4) | inferred |
| 34 | 0x68c954 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 35 | 0x68c954 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x62, 4) | inferred |
| 36 | 0x68c954 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x62, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x62, 4) | inferred |
| 37 | 0x68c954 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 38 | 0x68c954 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x62, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x62, 4) | inferred |
| 39 | 0x68c95c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x68c95c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x65, 4) | inferred |
| 41 | 0x68c95c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x65, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x65, 4) | inferred |
| 42 | 0x68c95c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x65, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x65, 4) | inferred |
| 43 | 0x68c95c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x65, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x65, 4) | inferred |
| 44 | 0x68c964 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 45 | 0x68c964 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 46 | 0x68c964 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 47 | 0x68c968 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 48 | 0x68c968 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x6b, 4) | inferred |
| 49 | 0x68c968 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x6b, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x6b, 4) | inferred |
| 50 | 0x68c968 | (ram, 0xd88608, 1) = indirect((unique, 0x1000012f, 1), (const, 0x6b, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000012f, 1), (const, 0x6b, 4) | inferred |
| 51 | 0x68c968 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x6b, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x6b, 4) | inferred |
| 52 | 0x68c968 | (unique, 0x1000012f, 1) = copy((unique, 0x1000012e, 1)) | (unique, 0x1000012f, 1) | (unique, 0x1000012e, 1) | inferred |
| 53 | 0x68c974 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 54 | 0x68c974 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x6f, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x6f, 4) | inferred |
| 55 | 0x68c974 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6f, 4) | inferred |
| 56 | 0x68c974 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x6f, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x6f, 4) | inferred |
| 57 | 0x68c978 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 58 | 0x68c978 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x71, 4) | inferred |
| 59 | 0x68c978 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x71, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x71, 4) | inferred |
| 60 | 0x68c978 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x71, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x71, 4) | inferred |
| 61 | 0x68c978 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x71, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x71, 4) | inferred |
| 62 | 0x68c980 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x68c980 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x74, 4) | inferred |
| 64 | 0x68c980 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x74, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x74, 4) | inferred |
| 65 | 0x68c980 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x74, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x74, 4) | inferred |
| 66 | 0x68c980 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x74, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x74, 4) | inferred |
| 67 | 0x68c984 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000106, 8) | exact |
| 68 | 0x68c984 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x68c984 | (unique, 0x100000be, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 70 | 0x68c984 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 71 | 0x68c984 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 72 | 0x68c984 | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 73 | 0x68c98c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x68c98c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 75 | 0x68c990 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x68c990 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x7c, 4) | inferred |
| 77 | 0x68c990 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x7c, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x7c, 4) | inferred |
| 78 | 0x68c990 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7c, 4) | inferred |
| 79 | 0x68c990 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x7c, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x7c, 4) | inferred |
| 80 | 0x68c994 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x19e, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x19e, 4) | inferred |
| 81 | 0x68c998 | if ((register, 0x108, 1)) goto (ram, 0x68c9c4, 1) |  | (ram, 0x68c9c4, 1), (register, 0x108, 1) | inferred |
| 82 | 0x68c99c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000010e, 8) | exact |
| 83 | 0x68c99c | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x68c99c | (unique, 0x100000c6, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 85 | 0x68c99c | (unique, 0x100000de, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 86 | 0x68c99c | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 87 | 0x68c99c | (unique, 0x1000010e, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 88 | 0x68c9a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x68c9a4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 90 | 0x68c9a8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x68c9a8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x8f, 4) | inferred |
| 92 | 0x68c9a8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x8f, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x8f, 4) | inferred |
| 93 | 0x68c9a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8f, 4) | inferred |
| 94 | 0x68c9a8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x8f, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x8f, 4) | inferred |
| 95 | 0x68c9b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 96 | 0x68c9c0 | (register, 0x4000, 4) = (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x1000008e, 8), (register, 0x4000, 4), (const, 0x19e, 4)) | (register, 0x4000, 4) | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000008e, 8), ... | inferred |
| 97 | 0x68c9c0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa2, 4) | inferred |
| 98 | 0x68c9c0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xa2, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xa2, 4) | inferred |
| 99 | 0x68c9c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa2, 4) | inferred |
| 100 | 0x68c9c0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xa2, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xa2, 4) | inferred |
| 101 | 0x68c9c0 | (unique, 0x1000008e, 8) = copy((const, 0x85c9f0, 8)) | (unique, 0x1000008e, 8) | (const, 0x85c9f0, 8) | inferred |
| 102 | 0x68c9c4 | (unique, 0x1000013c, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x1000013c, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 103 | 0x68c9c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x68c9c4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 105 | 0x68c9c4 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 106 | 0x68c9c4 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 107 | 0x68c9c4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 108 | 0x68c9c4 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 109 | 0x68c9c4 | (unique, 0xc200, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013c, 8) | inferred |
| 110 | 0x68c9cc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 111 | 0x68c9d0 | if ((register, 0x108, 1)) goto (ram, 0x68c9f0, 1) |  | (ram, 0x68c9f0, 1), (register, 0x108, 1) | inferred |
| 112 | 0x68c9ec | return  |  | (const, 0x0, 8) | inferred |
| 113 | 0x68c9ec | (ram, 0x98bdbe, 2) = copy((ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2) | inferred |
| 114 | 0x68c9ec | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 115 | 0x68c9ec | (ram, 0xd88610, 4) = copy((ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4) | inferred |
| 116 | 0x68c9f0 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 117 | 0x68c9f0 | return  |  | (const, 0x1, 4) | inferred |
| 118 | 0x68c9f0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xd6, 4) | inferred |
| 119 | 0x68c9f0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xd6, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xd6, 4) | inferred |
| 120 | 0x68c9f0 | (ram, 0x98bdbe, 2) = copy((ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2) | inferred |
| 121 | 0x68c9f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd6, 4) | inferred |
| 122 | 0x68c9f0 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 123 | 0x68c9f0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xd6, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xd6, 4) | inferred |
| 124 | 0x68c9f0 | (ram, 0xd88610, 4) = copy((ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x68c8cc\n0x68c914"]
    BB1["Block 1\n0x68c918\n0x68c960"]
    BB2["Block 2\n0x68c964\n0x68c998"]
    BB3["Block 3\n0x68c99c\n0x68c9c0"]
    BB4["Block 4\n0x68c9c4\n0x68c9d0"]
    BB5["Block 5\n0x68c9f0\n0x68c9f0"]
    BB6["Block 6\n0x68c9d4\n0x68c9ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68c8cc | 0x68c914 | 0 | 2 |
| 1 | 0x68c918 | 0x68c960 | 1 | 1 |
| 2 | 0x68c964 | 0x68c998 | 2 | 2 |
| 3 | 0x68c99c | 0x68c9c0 | 1 | 1 |
| 4 | 0x68c9c4 | 0x68c9d0 | 2 | 2 |
| 5 | 0x68c9f0 | 0x68c9f0 | 1 | 0 |
| 6 | 0x68c9d4 | 0x68c9ec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x68c8cc\n0x68c917"]
    BB1["Block 1\n0x68c918\n0x68c963"]
    BB2["Block 2\n0x68c964\n0x68c99b"]
    BB3["Block 3\n0x68c99c\n0x68c9bf"]
    BB4["Block 4\n0x68c9c0\n0x68c9c3"]
    BB5["Block 5\n0x68c9c4\n0x68c9d3"]
    BB6["Block 6\n0x68c9d4\n0x68c9ef"]
    BB7["Block 7\n0x68c9f0\n0x68c9f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x68c8cc | 0x68c917 | 19 |
| 1 | 0x68c918 | 0x68c963 | 19 |
| 2 | 0x68c964 | 0x68c99b | 14 |
| 3 | 0x68c99c | 0x68c9bf | 9 |
| 4 | 0x68c9c0 | 0x68c9c3 | 1 |
| 5 | 0x68c9c4 | 0x68c9d3 | 4 |
| 6 | 0x68c9d4 | 0x68c9ef | 7 |
| 7 | 0x68c9f0 | 0x68c9f3 | 1 |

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

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleHitFromBehind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    Serialize["Serialize"]
    None_callee[""]
    Serialize -->|"call"| None_callee
    None_callee[""]
    Serialize --->|"indirect"| None_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
    None_callee[""]
    Serialize --->|"indirect"| None_callee
    None_callee[""]
    Serialize --->|"indirect"| None_callee
    sprintf_callee["sprintf"]
    Serialize -->|"call"| sprintf_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Serialize -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x68c8e8` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x68c900` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x68c944` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68c954` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x68c95c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x68c968` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68c978` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x68c980` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x68c990` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x68c9a8` | Yes | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x68c9c0` | No | Yes | sprintf |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x68c9f0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c750` | — | — | INDIRECTION | No | Yes |
| `0x8e1160` | — | — | DATA | No | Yes |
| `0x931740` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleHitFromBehind`

```mermaid
classDiagram
    class CTaskSimpleHitFromBehind {
        CTaskSimpleRunAnim super_CTaskSimpleRunAnim
        virtual ~CTaskSimpleHitFromBehind()
        virtual Clone()
        virtual Serialize()
        virtual IsInterruptable()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9316f0`
