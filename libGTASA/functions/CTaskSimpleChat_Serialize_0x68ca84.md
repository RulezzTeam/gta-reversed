# Function: `Serialize`

> **Qualified Name:** `CTaskSimpleChat::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68ca84` |
| **Signature** | `void Serialize(CTaskSimpleChat * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleChat` |
| **Class** | `CTaskSimpleChat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x68ca84` .. `0x68cc27` |

## Function Metadata

**Comment:**

TaskAnims.h:417
DWARF DIE: d0b796
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskSimpleChat * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68ca84
 * Qualified namespace: CTaskSimpleChat
 * Class / struct (namespace): CTaskSimpleChat
 * Signature: void Serialize(CTaskSimpleChat * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: short | short
 * TYPE: int * | int
 * TYPE: CTaskSimpleChat * | CTaskSimpleChat
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CTaskSimpleRunTimedAnim": ignoring overlapping field "m_animGroup" */
/* TaskAnims.h:417
   DWARF DIE: d0b796
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskSimpleChat * this) */

void __thiscall CTaskSimpleChat::Serialize(CTaskSimpleChat *this)

{
  short sVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  short *psVar5;
  int *piVar6;
  char acStack_d8 [128];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar4 = (*(this->super_CTaskSimpleRunTimedAnim).super_CTaskSimpleAnim.super_CTaskSimple.
            super_CTask._vptr_CTask[5])();
  bVar3 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
    UseDataFence = false;
    sVar1 = (short)currentSaveFenceCount + DataFence;
    currentSaveFenceCount = currentSaveFenceCount + 1;
    psVar5 = malloc(2);
    *psVar5 = sVar1;
    CGenericGameStorage::_SaveDataToWorkBuffer(psVar5,2);
    free(psVar5);
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar3;
  piVar6 = malloc(4);
  *piVar6 = iVar4;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar6,4);
  free(piVar6);
  iVar4 = (*(this->super_CTaskSimpleRunTimedAnim).super_CTaskSimpleAnim.super_CTaskSimple.
            super_CTask._vptr_CTask[5])(this);
  bVar3 = UseDataFence;
  if (iVar4 == 0x1a0) {
    if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
      UseDataFence = false;
      sVar1 = (short)currentSaveFenceCount + DataFence;
      currentSaveFenceCount = currentSaveFenceCount + 1;
      psVar5 = malloc(2);
      *psVar5 = sVar1;
      CGenericGameStorage::_SaveDataToWorkBuffer(psVar5,2);
      free(psVar5);
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar3;
    piVar6 = malloc(4);
    *piVar6 = (this->super_CTaskSimpleRunTimedAnim).m_iDuration;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar6,4);
    free(piVar6);
  }
  else {
    iVar4 = (*(this->super_CTaskSimpleRunTimedAnim).super_CTaskSimpleAnim.super_CTaskSimple.
              super_CTask._vptr_CTask[5])(this);
                    /* Begin: inline void ClassSerializeError(int expectedTaskType, int
                       realTaskType)
                       Unresolved local var: char[128] error@[DW_OP_breg31(sp): +8] */
    sprintf(acStack_d8,"ERROR - class %d is not type %d serialize is not this class expected",iVar4,
            0x1a0);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68caa0` | **CALLOTHER** | `(unique, 0x10000099, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x68caa4` | **INT_ADD** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000099, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x68caa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x68caa4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000018c, 8)` | Type cast without changing bit representation |
| 4 | `0x68cab0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000150, 8)` | Load value from memory address |
| 5 | `0x68cab0` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x68cab0` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x68cab0` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x68cab0` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x68cab0` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x68cab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x68cab4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x68cab8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x68cab8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x68cab8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x68cab8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x68cab8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x68cab8` | **COPY** | `(unique, 0x10000180, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 18 | `0x68cacc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x68cacc` | **CBRANCH** | `` | `(ram, 0x68cb1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x68cae8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x68caec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 22 | `0x68caf8` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100000b5, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 23 | `0x68cafc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 24 | `0x68cafc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x68cafc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x68cafc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x68cafc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x10000184, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x68cafc` | **COPY** | `(unique, 0x10000184, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 29 | `0x68cb08` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 30 | `0x68cb08` | **SUBPIECE** | `(unique, 0x100000b5, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x68cb08` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x68cb08` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x68cb08` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x68cb0c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 35 | `0x68cb0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x68cb0c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x68cb0c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x68cb0c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x68cb14` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 40 | `0x68cb14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x68cb14` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x68cb14` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x68cb14` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x68cb1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x68cb1c` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x68cb1c` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x68cb20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 48 | `0x68cb20` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x68cb20` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x68cb20` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000182, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x68cb20` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x68cb20` | **COPY** | `(unique, 0x10000182, 1)` | `(unique, 0x10000180, 1)` | Direct copy/assignment of a value |
| 53 | `0x68cb2c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 54 | `0x68cb2c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x68cb2c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x68cb2c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x68cb30` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 58 | `0x68cb30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x68cb30` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x68cb30` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x68cb30` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x68cb38` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x68cb38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x68cb38` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x68cb38` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x68cb38` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x68cb3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000158, 8)` | Load value from memory address |
| 68 | `0x68cb3c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x68cb3c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x68cb3c` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x68cb3c` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x68cb3c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x68cb44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x68cb44` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x68cb48` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 76 | `0x68cb48` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x68cb48` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x68cb48` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x68cb48` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x68cb48` | **COPY** | `(unique, 0x10000181, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 81 | `0x68cb4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1a0, 4)` | Integer equality comparison (==) |
| 82 | `0x68cb50` | **CBRANCH** | `` | `(ram, 0x68cbd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x68cb58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 84 | `0x68cb58` | **CBRANCH** | `` | `(ram, 0x68cba8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x68cb74` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 86 | `0x68cb78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 87 | `0x68cb84` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100000b9, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 88 | `0x68cb88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 89 | `0x68cb88` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x68cb88` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x68cb88` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x68cb88` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x10000188, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x68cb88` | **COPY** | `(unique, 0x10000188, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 94 | `0x68cb94` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 95 | `0x68cb94` | **SUBPIECE** | `(unique, 0x100000b9, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x68cb94` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x68cb94` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x68cb94` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x68cb98` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 100 | `0x68cb98` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x68cb98` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x68cb98` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x68cb98` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x68cba0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 105 | `0x68cba0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x68cba0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x68cba0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x68cba0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x68cba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x68cba8` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x68cba8` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x68cbac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 113 | `0x68cbac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x68cbac` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x68cbac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000183, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x68cbac` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x68cbac` | **COPY** | `(unique, 0x10000183, 1)` | `(unique, 0x10000181, 1)` | Direct copy/assignment of a value |
| 118 | `0x68cbb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x68cbb0` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x68cbb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x68cbbc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 122 | `0x68cbbc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x68cbbc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x68cbbc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x68cbc0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 126 | `0x68cbc0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x68cbc0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x68cbc0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x68cbc0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x68cbc8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 131 | `0x68cbc8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x68cbc8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x68cbc8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x68cbc8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x68cbcc` | **BRANCH** | `` | `(ram, 0x68cbf8, 1)` | Unconditional jump to target address |
| 136 | `0x68cbd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000160, 8)` | Load value from memory address |
| 137 | `0x68cbd0` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x68cbd0` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x68cbd0` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x68cbd0` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x68cbd0` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x68cbd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x68cbd8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x68cbdc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 145 | `0x68cbdc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x68cbdc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x68cbdc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x68cbdc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x68cbec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x68cbf4` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000c8, 8), (r...` | Direct function call |
| 151 | `0x68cbf4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x68cbf4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x68cbf4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x68cbf4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x68cbf4` | **COPY** | `(unique, 0x100000c8, 8)` | `(const, 0x85c9f0, 8)` | Direct copy/assignment of a value |
| 156 | `0x68cbf8` | **INT_ADD** | `(unique, 0x10000194, 8)` | `(unique, 0x10000099, 8), (const, 0x28, 8)` | Integer addition |
| 157 | `0x68cbf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x68cbf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x68cbf8` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x68cbf8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x68cbf8` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x68cbf8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 163 | `0x68cc00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer equality comparison (==) |
| 164 | `0x68cc04` | **CBRANCH** | `` | `(ram, 0x68cc24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x68cc20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 166 | `0x68cc20` | **COPY** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2)` | Direct copy/assignment of a value |
| 167 | `0x68cc20` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 168 | `0x68cc20` | **COPY** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 169 | `0x68cc24` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 170 | `0x68cc24` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 171 | `0x68cc24` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x68cc24` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x68cc24` | **COPY** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2)` | Direct copy/assignment of a value |
| 174 | `0x68cc24` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x68cc24` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 176 | `0x68cc24` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x68cc24` | **COPY** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |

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
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x10000180, 1) | ? | — | 1112 | 1114 | 2 |
| bVar3 | (unique, 0x10000181, 1) | ? | — | 1113 | 1115 | 2 |
| lVar2 | (unique, 0x10000099, 8) | ? | — | 35 | 329 | 294 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 86 | 96 | 10 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 171 | 181 | 10 |
| local_58 | (register, 0x4040, 8) | ? | — | 36 | 807 | 771 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 807 | 826 | 19 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 808 | 809 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 809 | 810 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 810 | 826 | 16 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 811 | 826 | 15 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 811 | 812 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 812 | 813 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 813 | 814 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 814 | 825 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 817 | 818 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 818 | 819 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 819 | 825 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 820 | 825 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 820 | 821 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 821 | 822 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 822 | 824 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 815 | 816 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 816 | 824 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 214 | 824 | 610 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 823 | 823 | 0 |
| piVar6 | (register, 0x4000, 8) | ? | — | 107 | 116 | 9 |
| piVar6 | (register, 0x4000, 8) | ? | — | 192 | 204 | 12 |
| psVar5 | (register, 0x4000, 8) | ? | — | 91 | 101 | 10 |
| psVar5 | (register, 0x4000, 8) | ? | — | 176 | 186 | 10 |
| iVar4 | (register, 0x4000, 4) | ? | — | 47 | 111 | 64 |
| iVar4 | (register, 0x4000, 4) | ? | — | 124 | 130 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 267 | 286 | 19 |
| this | (register, 0x4000, 8) | ? | — | 124 | 1095 | 971 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleChat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x68cb1c | INDIRECT@0x68cb20 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x68cba8 | INDIRECT@0x68cbac |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x68cbf8 | INT_EQUAL@0x68cc00, INDIRECT@0x68cc24 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 84

## Decompiler AST

Nodes: 367 | Edges: 366

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68ca84 | — |
| block_1 | BlockNode | B1 | 0x68cad0 | — |
| block_2 | BlockNode | B2 | 0x68cb1c | — |
| block_3 | BlockNode | B3 | 0x68cbd0 | — |
| block_4 | BlockNode | B4 | 0x68cb54 | — |
| block_5 | BlockNode | B5 | 0x68cb5c | — |
| block_6 | BlockNode | B6 | 0x68cba8 | — |
| block_7 | BlockNode | B7 | 0x68cbf8 | — |
| block_8 | BlockNode | B8 | 0x68cc24 | — |
| block_9 | BlockNode | B9 | 0x68cc08 | — |
| stmt_0 | StmtNode | call | 0x68caa0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000099, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x68caa4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000099, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x68caa4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68caa4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018c, 8) | — | — |
| stmt_8 | StmtNode | load | 0x68cab0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000150, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x68cab0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x68cab0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000108, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x68cab0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x68cab0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x68cab0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x68cab4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x68cab4 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x68cab8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x68cab8 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x68cab8 | 14 |
| expr_29 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x68cab8 | 15 |
| expr_31 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x68cab8 | 16 |
| expr_33 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x2f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x68cab8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000180, 1) (ram, 0xd88608, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x68cacc | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x68cacc | 19 |
| expr_39 | ExprNode | None (ram, 0x68cb1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x68cae8 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x68caec | 21 |
| expr_43 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x68caf8 | 22 |
| expr_45 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100000b5, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_46 | StmtNode | call | 0x68cafc | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x68cafc | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x5b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x68cafc | 25 |
| expr_51 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x5b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x68cafc | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x68cafc | 27 |
| expr_55 | ExprNode | (ram, 0xd88610, 4) (unique, 0x10000184, 4), (const, 0x5b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x68cafc | 28 |
| expr_57 | ExprNode | (unique, 0x10000184, 4) (unique, 0x22f00, 4) | — | — |
| stmt_58 | StmtNode | store | 0x68cb08 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x68cb08 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b5, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x68cb08 | 31 |
| expr_63 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x60, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x68cb08 | 32 |
| expr_65 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x68cb08 | 33 |
| expr_67 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x60, 4) | — | — |
| stmt_68 | StmtNode | call | 0x68cb0c | 34 |
| expr_69 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x68cb0c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x62, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x68cb0c | 36 |
| expr_73 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x62, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x68cb0c | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x68cb0c | 38 |
| expr_77 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x62, 4) | — | — |
| stmt_78 | StmtNode | call | 0x68cb14 | 39 |
| expr_79 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x68cb14 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x65, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x68cb14 | 41 |
| expr_83 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x65, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x68cb14 | 42 |
| expr_85 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x65, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x68cb14 | 43 |
| expr_87 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x65, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x68cb1c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x68cb1c | 45 |
| expr_91 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x68cb1c | 46 |
| expr_93 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_94 | StmtNode | call | 0x68cb20 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x68cb20 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x6b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x68cb20 | 49 |
| expr_99 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x6b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x68cb20 | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000182, 1), (const, 0x6b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x68cb20 | 51 |
| expr_103 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x6b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x68cb20 | 52 |
| expr_105 | ExprNode | (unique, 0x10000182, 1) (unique, 0x10000180, 1) | — | — |
| stmt_106 | StmtNode | store | 0x68cb2c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x68cb2c | 54 |
| expr_109 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x6f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x68cb2c | 55 |
| expr_111 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x68cb2c | 56 |
| expr_113 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x6f, 4) | — | — |
| stmt_114 | StmtNode | call | 0x68cb30 | 57 |
| expr_115 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x68cb30 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x71, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x68cb30 | 59 |
| expr_119 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x71, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x68cb30 | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x71, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x68cb30 | 61 |
| expr_123 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x71, 4) | — | — |
| stmt_124 | StmtNode | call | 0x68cb38 | 62 |
| expr_125 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x68cb38 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x74, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x68cb38 | 64 |
| expr_129 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x74, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x68cb38 | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x74, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x68cb38 | 66 |
| expr_133 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x74, 4) | — | — |
| stmt_134 | StmtNode | load | 0x68cb3c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000158, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x68cb3c | 68 |
| expr_137 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x68cb3c | 69 |
| expr_139 | ExprNode | (unique, 0x10000110, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x68cb3c | 70 |
| expr_141 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x68cb3c | 71 |
| expr_143 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x68cb3c | 72 |
| expr_145 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x68cb44 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x68cb44 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x68cb48 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x68cb48 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x7c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x68cb48 | 77 |
| expr_155 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x7c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x68cb48 | 78 |
| expr_157 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x68cb48 | 79 |
| expr_159 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x7c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x68cb48 | 80 |
| expr_161 | ExprNode | (unique, 0x10000181, 1) (ram, 0xd88608, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x68cb4c | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1a0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x68cb50 | 82 |
| expr_165 | ExprNode | None (ram, 0x68cbd0, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x68cb58 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x68cb58 | 84 |
| expr_169 | ExprNode | None (ram, 0x68cba8, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x68cb74 | 85 |
| expr_171 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x68cb78 | 86 |
| expr_173 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x68cb84 | 87 |
| expr_175 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100000b9, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_176 | StmtNode | call | 0x68cb88 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x68cb88 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xb0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x68cb88 | 90 |
| expr_181 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xb0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x68cb88 | 91 |
| expr_183 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x68cb88 | 92 |
| expr_185 | ExprNode | (ram, 0xd88610, 4) (unique, 0x10000188, 4), (const, 0xb0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x68cb88 | 93 |
| expr_187 | ExprNode | (unique, 0x10000188, 4) (unique, 0x22f00, 4) | — | — |
| stmt_188 | StmtNode | store | 0x68cb94 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x68cb94 | 95 |
| expr_191 | ExprNode | (unique, 0x100000b9, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x68cb94 | 96 |
| expr_193 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xb5, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x68cb94 | 97 |
| expr_195 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb5, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x68cb94 | 98 |
| expr_197 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xb5, 4) | — | — |
| stmt_198 | StmtNode | call | 0x68cb98 | 99 |
| expr_199 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x68cb98 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xb7, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x68cb98 | 101 |
| expr_203 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xb7, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x68cb98 | 102 |
| expr_205 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb7, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x68cb98 | 103 |
| expr_207 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xb7, 4) | — | — |
| stmt_208 | StmtNode | call | 0x68cba0 | 104 |
| expr_209 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x68cba0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xba, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x68cba0 | 106 |
| expr_213 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xba, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x68cba0 | 107 |
| expr_215 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xba, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x68cba0 | 108 |
| expr_217 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xba, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x68cba8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x68cba8 | 110 |
| expr_221 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x68cba8 | 111 |
| expr_223 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_224 | StmtNode | call | 0x68cbac | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x68cbac | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xc0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x68cbac | 114 |
| expr_229 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xc0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x68cbac | 115 |
| expr_231 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000183, 1), (const, 0xc0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x68cbac | 116 |
| expr_233 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xc0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x68cbac | 117 |
| expr_235 | ExprNode | (unique, 0x10000183, 1) (unique, 0x10000181, 1) | — | — |
| stmt_236 | StmtNode | load | 0x68cbb0 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x68cbb0 | 119 |
| expr_239 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x68cbb0 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e0, 8), (const, 0x2c, 8) | — | — |
| stmt_242 | StmtNode | store | 0x68cbbc | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x68cbbc | 122 |
| expr_245 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xc7, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x68cbbc | 123 |
| expr_247 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc7, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x68cbbc | 124 |
| expr_249 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xc7, 4) | — | — |
| stmt_250 | StmtNode | call | 0x68cbc0 | 125 |
| expr_251 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x68cbc0 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xc9, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x68cbc0 | 127 |
| expr_255 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xc9, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x68cbc0 | 128 |
| expr_257 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc9, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x68cbc0 | 129 |
| expr_259 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xc9, 4) | — | — |
| stmt_260 | StmtNode | call | 0x68cbc8 | 130 |
| expr_261 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x68cbc8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xcc, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x68cbc8 | 132 |
| expr_265 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xcc, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x68cbc8 | 133 |
| expr_267 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcc, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x68cbc8 | 134 |
| expr_269 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xcc, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x68cbcc | 135 |
| expr_271 | ExprNode | None (ram, 0x68cbf8, 1) | — | — |
| stmt_272 | StmtNode | load | 0x68cbd0 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000160, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x68cbd0 | 137 |
| expr_275 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x68cbd0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000118, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x68cbd0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x68cbd0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x68cbd0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | load | 0x68cbd8 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x68cbd8 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | call | 0x68cbdc | 144 |
| expr_289 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x68cbdc | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x10b, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x68cbdc | 146 |
| expr_293 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x10b, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x68cbdc | 147 |
| expr_295 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x10b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x68cbdc | 148 |
| expr_297 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x10b, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x68cbec | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_300 | StmtNode | call | 0x68cbf4 | 150 |
| expr_301 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000c8, 8), (regi... | — | — |
| stmt_302 | StmtNode | assignment | 0x68cbf4 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x11e, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x68cbf4 | 152 |
| expr_305 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x11e, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x68cbf4 | 153 |
| expr_307 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x11e, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x68cbf4 | 154 |
| expr_309 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x11e, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x68cbf4 | 155 |
| expr_311 | ExprNode | (unique, 0x100000c8, 8) (const, 0x85c9f0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x68cbf8 | 156 |
| expr_313 | ExprNode | (unique, 0x10000194, 8) (unique, 0x10000099, 8), (const, 0x28, 8) | — | — |
| stmt_314 | StmtNode | load | 0x68cbf8 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x68cbf8 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x68cbf8 | 159 |
| expr_319 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x68cbf8 | 160 |
| expr_321 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x68cbf8 | 161 |
| expr_323 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x68cbf8 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000194, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x68cc00 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x68cc04 | 164 |
| expr_329 | ExprNode | None (ram, 0x68cc24, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | return | 0x68cc20 | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x68cc20 | 166 |
| expr_333 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x68cc20 | 167 |
| expr_335 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x68cc20 | 168 |
| expr_337 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4) | — | — |
| stmt_338 | StmtNode | call | 0x68cc24 | 169 |
| expr_339 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_340 | StmtNode | return | 0x68cc24 | 170 |
| expr_341 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x68cc24 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x101, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x68cc24 | 172 |
| expr_345 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x101, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x68cc24 | 173 |
| expr_347 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x68cc24 | 174 |
| expr_349 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x101, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x68cc24 | 175 |
| expr_351 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x68cc24 | 176 |
| expr_353 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x101, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x68cc24 | 177 |
| expr_355 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68caa0 | (unique, 0x10000099, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000099, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x68caa4 | (unique, 0x1000018c, 8) = (unique, 0x10000099, 8) + (const, 0x28, 8) | (unique, 0x1000018c, 8) | (unique, 0x10000099, 8), (const, 0x28, 8) | exact |
| 2 | 0x68caa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x68caa4 | (unique, 0xc200, 8) = cast((unique, 0x1000018c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018c, 8) | inferred |
| 4 | 0x68cab0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000150, 8) | exact |
| 5 | 0x68cab0 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x68cab0 | (unique, 0x10000108, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x68cab0 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 8 | 0x68cab0 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 9 | 0x68cab0 | (unique, 0x10000150, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 10 | 0x68cab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x68cab4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 12 | 0x68cab8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 13 | 0x68cab8 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x2f, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x2f, 4) | inferred |
| 14 | 0x68cab8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x2f, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x2f, 4) | inferred |
| 15 | 0x68cab8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2f, 4) | inferred |
| 16 | 0x68cab8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x2f, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x2f, 4) | inferred |
| 17 | 0x68cab8 | (unique, 0x10000180, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000180, 1) | (ram, 0xd88608, 1) | inferred |
| 18 | 0x68cacc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 19 | 0x68cacc | if ((unique, 0x31500, 1)) goto (ram, 0x68cb1c, 1) |  | (ram, 0x68cb1c, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x68cae8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x68caec | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 22 | 0x68caf8 | (unique, 0x74a00, 2) = (unique, 0x100000b5, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x100000b5, 2), (ram, 0x98bdbe, 2) | exact |
| 23 | 0x68cafc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 24 | 0x68cafc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x5b, 4) | inferred |
| 25 | 0x68cafc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x5b, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x5b, 4) | inferred |
| 26 | 0x68cafc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5b, 4) | inferred |
| 27 | 0x68cafc | (ram, 0xd88610, 4) = indirect((unique, 0x10000184, 4), (const, 0x5b, 4)) | (ram, 0xd88610, 4) | (unique, 0x10000184, 4), (const, 0x5b, 4) | inferred |
| 28 | 0x68cafc | (unique, 0x10000184, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000184, 4) | (unique, 0x22f00, 4) | inferred |
| 29 | 0x68cb08 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 30 | 0x68cb08 | (unique, 0x100000b5, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x100000b5, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 31 | 0x68cb08 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x60, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x60, 4) | inferred |
| 32 | 0x68cb08 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 33 | 0x68cb08 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x60, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x60, 4) | inferred |
| 34 | 0x68cb0c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 35 | 0x68cb0c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x62, 4) | inferred |
| 36 | 0x68cb0c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x62, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x62, 4) | inferred |
| 37 | 0x68cb0c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 38 | 0x68cb0c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x62, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x62, 4) | inferred |
| 39 | 0x68cb14 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x68cb14 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x65, 4) | inferred |
| 41 | 0x68cb14 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x65, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x65, 4) | inferred |
| 42 | 0x68cb14 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x65, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x65, 4) | inferred |
| 43 | 0x68cb14 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x65, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x65, 4) | inferred |
| 44 | 0x68cb1c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 45 | 0x68cb1c | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 46 | 0x68cb1c | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 47 | 0x68cb20 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 48 | 0x68cb20 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x6b, 4) | inferred |
| 49 | 0x68cb20 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x6b, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x6b, 4) | inferred |
| 50 | 0x68cb20 | (ram, 0xd88608, 1) = indirect((unique, 0x10000182, 1), (const, 0x6b, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000182, 1), (const, 0x6b, 4) | inferred |
| 51 | 0x68cb20 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x6b, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x6b, 4) | inferred |
| 52 | 0x68cb20 | (unique, 0x10000182, 1) = copy((unique, 0x10000180, 1)) | (unique, 0x10000182, 1) | (unique, 0x10000180, 1) | inferred |
| 53 | 0x68cb2c | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 54 | 0x68cb2c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x6f, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x6f, 4) | inferred |
| 55 | 0x68cb2c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6f, 4) | inferred |
| 56 | 0x68cb2c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x6f, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x6f, 4) | inferred |
| 57 | 0x68cb30 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 58 | 0x68cb30 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x71, 4) | inferred |
| 59 | 0x68cb30 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x71, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x71, 4) | inferred |
| 60 | 0x68cb30 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x71, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x71, 4) | inferred |
| 61 | 0x68cb30 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x71, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x71, 4) | inferred |
| 62 | 0x68cb38 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x68cb38 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x74, 4) | inferred |
| 64 | 0x68cb38 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x74, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x74, 4) | inferred |
| 65 | 0x68cb38 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x74, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x74, 4) | inferred |
| 66 | 0x68cb38 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x74, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x74, 4) | inferred |
| 67 | 0x68cb3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000158, 8) | exact |
| 68 | 0x68cb3c | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x68cb3c | (unique, 0x10000110, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 70 | 0x68cb3c | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 71 | 0x68cb3c | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 72 | 0x68cb3c | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 73 | 0x68cb44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x68cb44 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 75 | 0x68cb48 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x68cb48 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x7c, 4) | inferred |
| 77 | 0x68cb48 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x7c, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x7c, 4) | inferred |
| 78 | 0x68cb48 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7c, 4) | inferred |
| 79 | 0x68cb48 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x7c, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x7c, 4) | inferred |
| 80 | 0x68cb48 | (unique, 0x10000181, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000181, 1) | (ram, 0xd88608, 1) | inferred |
| 81 | 0x68cb4c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1a0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1a0, 4) | inferred |
| 82 | 0x68cb50 | if ((register, 0x108, 1)) goto (ram, 0x68cbd0, 1) |  | (ram, 0x68cbd0, 1), (register, 0x108, 1) | inferred |
| 83 | 0x68cb58 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 84 | 0x68cb58 | if ((unique, 0x31500, 1)) goto (ram, 0x68cba8, 1) |  | (ram, 0x68cba8, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x68cb74 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 86 | 0x68cb78 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 87 | 0x68cb84 | (unique, 0x74a00, 2) = (unique, 0x100000b9, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x100000b9, 2), (ram, 0x98bdbe, 2) | exact |
| 88 | 0x68cb88 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 89 | 0x68cb88 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb0, 4) | inferred |
| 90 | 0x68cb88 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xb0, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xb0, 4) | inferred |
| 91 | 0x68cb88 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb0, 4) | inferred |
| 92 | 0x68cb88 | (ram, 0xd88610, 4) = indirect((unique, 0x10000188, 4), (const, 0xb0, 4)) | (ram, 0xd88610, 4) | (unique, 0x10000188, 4), (const, 0xb0, 4) | inferred |
| 93 | 0x68cb88 | (unique, 0x10000188, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000188, 4) | (unique, 0x22f00, 4) | inferred |
| 94 | 0x68cb94 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 95 | 0x68cb94 | (unique, 0x100000b9, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x100000b9, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 96 | 0x68cb94 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xb5, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xb5, 4) | inferred |
| 97 | 0x68cb94 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb5, 4) | inferred |
| 98 | 0x68cb94 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xb5, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xb5, 4) | inferred |
| 99 | 0x68cb98 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 100 | 0x68cb98 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb7, 4) | inferred |
| 101 | 0x68cb98 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xb7, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xb7, 4) | inferred |
| 102 | 0x68cb98 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb7, 4) | inferred |
| 103 | 0x68cb98 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xb7, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xb7, 4) | inferred |
| 104 | 0x68cba0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x68cba0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xba, 4) | inferred |
| 106 | 0x68cba0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xba, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xba, 4) | inferred |
| 107 | 0x68cba0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xba, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xba, 4) | inferred |
| 108 | 0x68cba0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xba, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xba, 4) | inferred |
| 109 | 0x68cba8 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 110 | 0x68cba8 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 111 | 0x68cba8 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 112 | 0x68cbac | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 113 | 0x68cbac | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xc0, 4) | inferred |
| 114 | 0x68cbac | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xc0, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xc0, 4) | inferred |
| 115 | 0x68cbac | (ram, 0xd88608, 1) = indirect((unique, 0x10000183, 1), (const, 0xc0, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000183, 1), (const, 0xc0, 4) | inferred |
| 116 | 0x68cbac | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xc0, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xc0, 4) | inferred |
| 117 | 0x68cbac | (unique, 0x10000183, 1) = copy((unique, 0x10000181, 1)) | (unique, 0x10000183, 1) | (unique, 0x10000181, 1) | inferred |
| 118 | 0x68cbb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x68cbb0 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x68cbb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e0, 8), (const, 0x2c, 8) | inferred |
| 121 | 0x68cbbc | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 122 | 0x68cbbc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xc7, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xc7, 4) | inferred |
| 123 | 0x68cbbc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc7, 4) | inferred |
| 124 | 0x68cbbc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xc7, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xc7, 4) | inferred |
| 125 | 0x68cbc0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 126 | 0x68cbc0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xc9, 4) | inferred |
| 127 | 0x68cbc0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xc9, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xc9, 4) | inferred |
| 128 | 0x68cbc0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc9, 4) | inferred |
| 129 | 0x68cbc0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xc9, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xc9, 4) | inferred |
| 130 | 0x68cbc8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x68cbc8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xcc, 4) | inferred |
| 132 | 0x68cbc8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xcc, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xcc, 4) | inferred |
| 133 | 0x68cbc8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcc, 4) | inferred |
| 134 | 0x68cbc8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xcc, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xcc, 4) | inferred |
| 135 | 0x68cbcc | branch((ram, 0x68cbf8, 1)) |  | (ram, 0x68cbf8, 1) | inferred |
| 136 | 0x68cbd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000160, 8) | exact |
| 137 | 0x68cbd0 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x68cbd0 | (unique, 0x10000118, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 139 | 0x68cbd0 | (unique, 0x10000130, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 140 | 0x68cbd0 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 141 | 0x68cbd0 | (unique, 0x10000160, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 142 | 0x68cbd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x68cbd8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 144 | 0x68cbdc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 145 | 0x68cbdc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x10b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x10b, 4) | inferred |
| 146 | 0x68cbdc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x10b, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x10b, 4) | inferred |
| 147 | 0x68cbdc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x10b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x10b, 4) | inferred |
| 148 | 0x68cbdc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x10b, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x10b, 4) | inferred |
| 149 | 0x68cbec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 150 | 0x68cbf4 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x100000c8, 8), (register, 0x4000, 4), (const, 0x1a0, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000c8, 8), ... | inferred |
| 151 | 0x68cbf4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x11e, 4) | inferred |
| 152 | 0x68cbf4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x11e, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x11e, 4) | inferred |
| 153 | 0x68cbf4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x11e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x11e, 4) | inferred |
| 154 | 0x68cbf4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x11e, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x11e, 4) | inferred |
| 155 | 0x68cbf4 | (unique, 0x100000c8, 8) = copy((const, 0x85c9f0, 8)) | (unique, 0x100000c8, 8) | (const, 0x85c9f0, 8) | inferred |
| 156 | 0x68cbf8 | (unique, 0x10000194, 8) = (unique, 0x10000099, 8) + (const, 0x28, 8) | (unique, 0x10000194, 8) | (unique, 0x10000099, 8), (const, 0x28, 8) | exact |
| 157 | 0x68cbf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x68cbf8 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 159 | 0x68cbf8 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 160 | 0x68cbf8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 161 | 0x68cbf8 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 162 | 0x68cbf8 | (unique, 0xc200, 8) = cast((unique, 0x10000194, 8)) | (unique, 0xc200, 8) | (unique, 0x10000194, 8) | inferred |
| 163 | 0x68cc00 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 164 | 0x68cc04 | if ((register, 0x108, 1)) goto (ram, 0x68cc24, 1) |  | (ram, 0x68cc24, 1), (register, 0x108, 1) | inferred |
| 165 | 0x68cc20 | return  |  | (const, 0x0, 8) | inferred |
| 166 | 0x68cc20 | (ram, 0x98bdbe, 2) = copy((ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2) | inferred |
| 167 | 0x68cc20 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 168 | 0x68cc20 | (ram, 0xd88610, 4) = copy((ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4) | inferred |
| 169 | 0x68cc24 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 170 | 0x68cc24 | return  |  | (const, 0x1, 4) | inferred |
| 171 | 0x68cc24 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x101, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x101, 4) | inferred |
| 172 | 0x68cc24 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x101, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x101, 4) | inferred |
| 173 | 0x68cc24 | (ram, 0x98bdbe, 2) = copy((ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2) | inferred |
| 174 | 0x68cc24 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x101, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x101, 4) | inferred |
| 175 | 0x68cc24 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 176 | 0x68cc24 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x101, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x101, 4) | inferred |
| 177 | 0x68cc24 | (ram, 0xd88610, 4) = copy((ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4) | inferred |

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

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x68ca84\n0x68cacc"]
    BB1["Block 1\n0x68cad0\n0x68cb18"]
    BB2["Block 2\n0x68cb1c\n0x68cb50"]
    BB3["Block 3\n0x68cbd0\n0x68cbf4"]
    BB4["Block 4\n0x68cb54\n0x68cb58"]
    BB5["Block 5\n0x68cb5c\n0x68cba4"]
    BB6["Block 6\n0x68cba8\n0x68cbcc"]
    BB7["Block 7\n0x68cbf8\n0x68cc04"]
    BB8["Block 8\n0x68cc24\n0x68cc24"]
    BB9["Block 9\n0x68cc08\n0x68cc20"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68ca84 | 0x68cacc | 0 | 2 |
| 1 | 0x68cad0 | 0x68cb18 | 1 | 1 |
| 2 | 0x68cb1c | 0x68cb50 | 2 | 2 |
| 3 | 0x68cbd0 | 0x68cbf4 | 1 | 1 |
| 4 | 0x68cb54 | 0x68cb58 | 1 | 2 |
| 5 | 0x68cb5c | 0x68cba4 | 1 | 1 |
| 6 | 0x68cba8 | 0x68cbcc | 2 | 1 |
| 7 | 0x68cbf8 | 0x68cc04 | 2 | 2 |
| 8 | 0x68cc24 | 0x68cc24 | 1 | 0 |
| 9 | 0x68cc08 | 0x68cc20 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x68ca84\n0x68cacf"]
    BB1["Block 1\n0x68cad0\n0x68cb1b"]
    BB2["Block 2\n0x68cb1c\n0x68cb53"]
    BB3["Block 3\n0x68cb54\n0x68cb5b"]
    BB4["Block 4\n0x68cb5c\n0x68cba7"]
    BB5["Block 5\n0x68cba8\n0x68cbcf"]
    BB6["Block 6\n0x68cbd0\n0x68cbf3"]
    BB7["Block 7\n0x68cbf4\n0x68cbf7"]
    BB8["Block 8\n0x68cbf8\n0x68cc07"]
    BB9["Block 9\n0x68cc08\n0x68cc23"]
    BB10["Block 10\n0x68cc24\n0x68cc27"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x68ca84 | 0x68cacf | 19 |
| 1 | 0x68cad0 | 0x68cb1b | 19 |
| 2 | 0x68cb1c | 0x68cb53 | 14 |
| 3 | 0x68cb54 | 0x68cb5b | 2 |
| 4 | 0x68cb5c | 0x68cba7 | 19 |
| 5 | 0x68cba8 | 0x68cbcf | 10 |
| 6 | 0x68cbd0 | 0x68cbf3 | 9 |
| 7 | 0x68cbf4 | 0x68cbf7 | 1 |
| 8 | 0x68cbf8 | 0x68cc07 | 4 |
| 9 | 0x68cc08 | 0x68cc23 | 7 |
| 10 | 0x68cc24 | 0x68cc27 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleChat * |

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
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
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
    sprintf_callee["sprintf"]
    Serialize -->|"call"| sprintf_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Serialize -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x68caa0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x68cab8` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x68cafc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68cb0c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x68cb14` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x68cb20` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68cb30` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x68cb38` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x68cb48` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x68cb88` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68cb98` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x68cba0` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x68cbac` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68cbc0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x68cbc8` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x68cbdc` | Yes | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x68cbf4` | No | Yes | sprintf |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x68cc24` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c770` | — | — | INDIRECTION | No | Yes |
| `0x8e11e0` | — | — | DATA | No | Yes |
| `0x9317b0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleChat`

```mermaid
classDiagram
    class CTaskSimpleChat {
        CTaskSimpleRunTimedAnim super_CTaskSimpleRunTimedAnim
        virtual ~CTaskSimpleChat()
        virtual Clone()
        virtual Serialize()
        virtual IsInterruptable()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931760`
