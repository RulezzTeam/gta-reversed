# Function: `CreateTask`

> **Qualified Name:** `CTask::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x677a3c` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTask` |
| **Class** | `CTask` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x677a3c` .. `0x6791ef` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:4645
DWARF DIE: ce4c01
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x677a3c
 * Qualified namespace: CTask
 * Class / struct (namespace): CTask
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: ? @ (unique, 0x10000113, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: CTaskComplexUseScriptedBrain @ 0x324470 | CTaskComplexUseScriptedBrain
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexUseScriptedBrain * | CTaskComplexUseScriptedBrain
 * TYPE: int[2] | int[2
 */

/* savegame_overlay.cpp:4645
   DWARF DIE: ce4c01
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTask::CreateTask(void)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  CTask *pCVar4;
  CTaskComplexUseScriptedBrain *this;
  int local_50 [2];
  char acStack_48 [16];
  long local_38;
  
  bVar2 = UseDataFence;
                    /* Unresolved local var: int iTaskType@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: int slot@[???] */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(acStack_48,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  bVar3 = CGenericGameStorage::_LoadDataFromWorkBuffer(local_50,4);
  bVar2 = UseDataFence;
  this = (CTaskComplexUseScriptedBrain *)0x0;
  if (local_50[0] - 100U < 0x5e1) {
                    /* WARNING: Could not recover jumptable at 0x00677ab0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pCVar4 = (CTask *)(*(code *)(&DAT_0085b108 +
                                *(int *)(&DAT_0085b108 + (ulong)(local_50[0] - 100U) * 4)))(bVar3);
    return pCVar4;
  }
  if (local_50[0] == 0x708) {
                    /* Begin: inline CTask * CreateTask(void)
                       Unresolved local var: char[8] m_name@[DW_OP_breg31(sp): +8]
                       Unresolved local var: CTask * task@[???] */
    if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
      UseDataFence = false;
      CGenericGameStorage::_LoadDataFromWorkBuffer(acStack_48,2);
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<char>(char * pData, int32 size) */
    UseDataFence = bVar2;
    CGenericGameStorage::_LoadDataFromWorkBuffer(acStack_48,8);
    this = operator_new(0x30);
    CTaskComplexUseScriptedBrain::CTaskComplexUseScriptedBrain(this,acStack_48);
  }
  else if (local_50[0] == 0x709) {
                    /* Begin: inline CTask * CreateTask(void)
                       Unresolved local var: CTask * task@[???] */
    this = operator_new(0x10);
                    /* Begin: inline void CTaskSimpleFinishBrain(CTaskSimpleFinishBrain * this) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this);
    (this->super_CTaskComplex).super_CTask._vptr_CTask = (_func_int **)&PTR__CTask_0092bce8;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return (CTask *)this;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x677a3c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x677a3c` | **COPY** | `(unique, 0x100000df, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 2 | `0x677a50` | **CALLOTHER** | `(unique, 0x1000005a, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x677a54` | **INT_ADD** | `(unique, 0x100000e3, 8)` | `(unique, 0x1000005a, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x677a54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x677a54` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e3, 8)` | Type cast without changing bit representation |
| 6 | `0x677a68` | **CBRANCH** | `` | `(ram, 0x677a80, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 7 | `0x677a6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x677a74` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x677a78` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 10 | `0x677a78` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x677a78` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x677a78` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x677a80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x677a80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x677a88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4)` | Direct function call |
| 16 | `0x677a88` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x677a88` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x677a88` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000e1, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x677a88` | **COPY** | `(unique, 0x100000e0, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 20 | `0x677a88` | **COPY** | `(unique, 0x100000e1, 1)` | `(unique, 0x100000df, 1)` | Direct copy/assignment of a value |
| 21 | `0x677a90` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x677a94` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x64, 4)` | Integer subtraction |
| 23 | `0x677a94` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x677a9c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x5e1, 4)` | Unsigned integer less-than (<) |
| 25 | `0x677a9c` | **CBRANCH** | `` | `(ram, 0x677ac0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x677aa8` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 27 | `0x677aa8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000087, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x677aa8` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8)` | Load value from memory address |
| 29 | `0x677aa8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x677aa8` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0x85b108, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x677aa8` | **CAST** | `(unique, 0x1000010b, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 32 | `0x677aac` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000008f, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x677aac` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(const, 0x0, 8), (const, 0x85b108, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x677ab0` | **CALLIND** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000113, 8), (register, 0x4000, 1)` | Indirect (virtual/computed) function call |
| 35 | `0x677ab0` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 36 | `0x677ab0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x677ab0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x677ab0` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 39 | `0x677ab0` | **CAST** | `(unique, 0x10000113, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 40 | `0x677ab0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000011b, 8)` | Type cast without changing bit representation |
| 41 | `0x677ac0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x708, 4)` | Integer equality comparison (==) |
| 42 | `0x677ac4` | **CBRANCH** | `` | `(ram, 0x678f80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x677ac8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x709, 4)` | Integer equality comparison (==) |
| 44 | `0x677acc` | **CBRANCH** | `` | `(ram, 0x678ec4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x677ad4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x10, 8)` | Direct function call |
| 46 | `0x677ad4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x677ad4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x677adc` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000eb, 8)` | Direct function call |
| 49 | `0x677adc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x677adc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x677adc` | **CAST** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x678ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8), (unique, 0x100000f3, 8)` | Store value to memory address |
| 53 | `0x678ec0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x678ec0` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(const, 0x0, 8), (const, 0x92bce8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x678ec0` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x678ec0` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x678ec0` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x678ec0` | **CAST** | `(unique, 0x100000f3, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 59 | `0x678ec4` | **INT_ADD** | `(unique, 0x100000fb, 8)` | `(unique, 0x1000005a, 8), (const, 0x28, 8)` | Integer addition |
| 60 | `0x678ec4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x678ec4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x678ec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x678ec4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x678ec4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000fb, 8)` | Type cast without changing bit representation |
| 65 | `0x678ecc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 66 | `0x678ed0` | **CBRANCH** | `` | `(ram, 0x6791ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x678ed4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 68 | `0x678ee8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000103, 8)` | Return from current function |
| 69 | `0x678ee8` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 70 | `0x678ee8` | **CAST** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 71 | `0x678f84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 72 | `0x678f84` | **CBRANCH** | `` | `(ram, 0x678f9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x678f88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x678f90` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 75 | `0x678f94` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 76 | `0x678f94` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x678f94` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x678f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x678f9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x678fa4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x8, 4)` | Direct function call |
| 81 | `0x678fa4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x678fa4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000e2, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x678fa4` | **COPY** | `(unique, 0x100000e2, 1)` | `(unique, 0x100000e0, 1)` | Direct copy/assignment of a value |
| 84 | `0x678fac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 85 | `0x678fac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x678fac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x678fb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x678fb8` | **CALL** | `` | `(ram, 0x324470, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 89 | `0x678fb8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x678fb8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x678fbc` | **BRANCH** | `` | `(ram, 0x678ec4, 1)` | Unconditional jump to target address |
| 92 | `0x6791ec` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 93 | `0x6791ec` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 94 | `0x6791ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6791ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6791ec` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x1000005a, 8) | ? | — | 23 | 256 | 233 |
| bVar2 | (unique, 0x100000df, 1) | ? | — | 618 | 620 | 2 |
| bVar2 | (unique, 0x100000e0, 1) | ? | — | 619 | 621 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 55 | 97 | 42 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 231 | 629 | 398 |
| this | (register, 0x4000, 8) | ? | — | 123 | 623 | 500 |
| this | (register, 0x4000, 8) | ? | — | 219 | 482 | 263 |
| this | (register, 0x4098, 8) | ? | — | 155 | 482 | 327 |
| this | (register, 0x4098, 8) | ? | — | 59 | 482 | 423 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 493 | 505 | 12 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 493 | 505 | 12 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 494 | 505 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 60 | 494 | 434 |
| local_38 | (register, 0x4040, 8) | ? | — | 24 | 518 | 494 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 506 | 518 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 507 | 518 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 507 | 517 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 515 | 515 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 512 | 513 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 513 | 516 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 148 | 516 | 368 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 508 | 517 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 509 | 517 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 509 | 510 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 510 | 511 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 511 | 516 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 514 | 514 | 0 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexUseScriptedBrain * | (register, 0x4000, 8) |
| this | CTaskComplexUseScriptedBrain * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4098, 8) | 0x678ec4 | COPY@0x678ed4 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x677a80 | INDIRECT@0x677a88 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x677a80 | INDIRECT@0x677a88 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x678ec4 | INT_EQUAL@0x678ecc, INDIRECT@0x6791ec |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x678f9c | INDIRECT@0x678fa4 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 64

## Decompiler AST

Nodes: 208 | Edges: 207

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x677a3c | — |
| block_1 | BlockNode | B1 | 0x677a6c | — |
| block_2 | BlockNode | B2 | 0x677a80 | — |
| block_3 | BlockNode | B3 | 0x677ac0 | — |
| block_4 | BlockNode | B4 | 0x678f80 | — |
| block_5 | BlockNode | B5 | 0x678f88 | — |
| block_6 | BlockNode | B6 | 0x678f9c | — |
| block_7 | BlockNode | B7 | 0x677ac8 | — |
| block_8 | BlockNode | B8 | 0x677ad0 | — |
| block_9 | BlockNode | B9 | 0x678ec4 | — |
| block_10 | BlockNode | B10 | 0x6791ec | — |
| block_11 | BlockNode | B11 | 0x678ed4 | — |
| block_12 | BlockNode | B12 | 0x677aa0 | — |
| stmt_0 | StmtNode | assignment | 0x677a3c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x677a3c | 1 |
| expr_3 | ExprNode | (unique, 0x100000df, 1) (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | call | 0x677a50 | 2 |
| expr_5 | ExprNode | (unique, 0x1000005a, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x677a54 | 3 |
| expr_7 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x1000005a, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x677a54 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x677a54 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e3, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x677a68 | 6 |
| expr_13 | ExprNode | None (ram, 0x677a80, 1), (ram, 0xd88608, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x677a6c | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x677a74 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | call | 0x677a78 | 9 |
| expr_19 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x677a78 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x677a78 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x677a78 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x677a80 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x677a80 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_30 | StmtNode | call | 0x677a88 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x677a88 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x37, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x677a88 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x37, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x677a88 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000e1, 1), (const, 0x37, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x677a88 | 19 |
| expr_39 | ExprNode | (unique, 0x100000e0, 1) (ram, 0xd88608, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x677a88 | 20 |
| expr_41 | ExprNode | (unique, 0x100000e1, 1) (unique, 0x100000df, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x677a90 | 21 |
| expr_43 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x677a94 | 22 |
| expr_45 | ExprNode | (unique, 0x78c00, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x64, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x677a94 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x677a9c | 24 |
| expr_49 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x5e1, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x677a9c | 25 |
| expr_51 | ExprNode | None (ram, 0x677ac0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x677aa8 | 26 |
| expr_53 | ExprNode | (unique, 0xda00, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x677aa8 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000087, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_56 | StmtNode | load | 0x677aa8 | 28 |
| expr_57 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0x1000010b, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x677aa8 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (unique, 0x4d100, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x677aa8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000087, 8) (const, 0x0, 8), (const, 0x85b108, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x677aa8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000010b, 8) (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x677aac | 32 |
| expr_65 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000008f, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_66 | StmtNode | assignment | 0x677aac | 33 |
| expr_67 | ExprNode | (unique, 0x1000008f, 8) (const, 0x0, 8), (const, 0x85b108, 8) | — | — |
| stmt_68 | StmtNode | call | 0x677ab0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000113, 8), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | return | 0x677ab0 | 35 |
| expr_71 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x677ab0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x61, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x677ab0 | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x61, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x677ab0 | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x677ab0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000113, 8) (unique, 0x24100, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x677ab0 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (unique, 0x1000011b, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x677ac0 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffb0, 4), (const, 0x708, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x677ac4 | 42 |
| expr_85 | ExprNode | None (ram, 0x678f80, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x677ac8 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffb0, 4), (const, 0x709, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x677acc | 44 |
| expr_89 | ExprNode | None (ram, 0x678ec4, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | call | 0x677ad4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x677ad4 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x7b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x677ad4 | 47 |
| expr_95 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7b, 4) | — | — |
| stmt_96 | StmtNode | call | 0x677adc | 48 |
| expr_97 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000eb, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x677adc | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x7e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x677adc | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x677adc | 51 |
| expr_103 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | store | 0x678ec0 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d7, 8), (unique, 0x100000f3, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x678ec0 | 53 |
| expr_107 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x678ec0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000097, 8) (const, 0x0, 8), (const, 0x92bce8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x678ec0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x678ec0 | 56 |
| expr_113 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x678ec0 | 57 |
| expr_115 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x678ec0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x10000097, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x678ec4 | 59 |
| expr_119 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x1000005a, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | load | 0x678ec4 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x678ec4 | 61 |
| expr_123 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_124 | StmtNode | assignment | 0x678ec4 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x678ec4 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x678ec4 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fb, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x678ecc | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x678ed0 | 66 |
| expr_133 | ExprNode | None (ram, 0x6791ec, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x678ed4 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_136 | StmtNode | return | 0x678ee8 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (unique, 0x10000103, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x678ee8 | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x678ee8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x678f84 | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x678f84 | 72 |
| expr_145 | ExprNode | None (ram, 0x678f9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x678f88 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x678f90 | 74 |
| expr_149 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | call | 0x678f94 | 75 |
| expr_151 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x678f94 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xc9, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x678f94 | 77 |
| expr_155 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc9, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x678f9c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x678f9c | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_160 | StmtNode | call | 0x678fa4 | 80 |
| expr_161 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x678fa4 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xd6, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x678fa4 | 82 |
| expr_165 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000e2, 1), (const, 0xd6, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x678fa4 | 83 |
| expr_167 | ExprNode | (unique, 0x100000e2, 1) (unique, 0x100000e0, 1) | — | — |
| stmt_168 | StmtNode | call | 0x678fac | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x678fac | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xdb, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x678fac | 86 |
| expr_173 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xdb, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x678fb0 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_176 | StmtNode | call | 0x678fb8 | 88 |
| expr_177 | ExprNode | None (ram, 0x324470, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x678fb8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xe5, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x678fb8 | 90 |
| expr_181 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe5, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x678fbc | 91 |
| expr_183 | ExprNode | None (ram, 0x678ec4, 1) | — | — |
| stmt_184 | StmtNode | call | 0x6791ec | 92 |
| expr_185 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_186 | StmtNode | return | 0x6791ec | 93 |
| expr_187 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6791ec | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xb4, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6791ec | 95 |
| expr_191 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6791ec | 96 |
| expr_193 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x677a3c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x677a3c | (unique, 0x100000df, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000df, 1) | (ram, 0xd88608, 1) | inferred |
| 2 | 0x677a50 | (unique, 0x1000005a, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000005a, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 3 | 0x677a54 | (unique, 0x100000e3, 8) = (unique, 0x1000005a, 8) + (const, 0x28, 8) | (unique, 0x100000e3, 8) | (unique, 0x1000005a, 8), (const, 0x28, 8) | exact |
| 4 | 0x677a54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x677a54 | (unique, 0xc200, 8) = cast((unique, 0x100000e3, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e3, 8) | inferred |
| 6 | 0x677a68 | if ((ram, 0xd88608, 1)) goto (ram, 0x677a80, 1) |  | (ram, 0x677a80, 1), (ram, 0xd88608, 1) | inferred |
| 7 | 0x677a6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 8 | 0x677a74 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x677a78 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 10 | 0x677a78 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x30, 4) | inferred |
| 11 | 0x677a78 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x30, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x30, 4) | inferred |
| 12 | 0x677a78 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x30, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x30, 4) | inferred |
| 13 | 0x677a80 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 14 | 0x677a80 | (stack, 0xffffffffffffffc8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 15 | 0x677a88 | (register, 0x4000, 1) = (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x4, 4)) | (register, 0x4000, 1) | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x4, 4) | inferred |
| 16 | 0x677a88 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x37, 4) | inferred |
| 17 | 0x677a88 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x37, 4) | inferred |
| 18 | 0x677a88 | (ram, 0xd88608, 1) = indirect((unique, 0x100000e1, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000e1, 1), (const, 0x37, 4) | inferred |
| 19 | 0x677a88 | (unique, 0x100000e0, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000e0, 1) | (ram, 0xd88608, 1) | inferred |
| 20 | 0x677a88 | (unique, 0x100000e1, 1) = copy((unique, 0x100000df, 1)) | (unique, 0x100000e1, 1) | (unique, 0x100000df, 1) | inferred |
| 21 | 0x677a90 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x677a94 | (unique, 0x78c00, 4) = (stack, 0xffffffffffffffb0, 4) - (const, 0x64, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x64, 4) | exact |
| 23 | 0x677a94 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 24 | 0x677a9c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x5e1, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x5e1, 4) | inferred |
| 25 | 0x677a9c | if ((unique, 0x1d00, 1)) goto (ram, 0x677ac0, 1) |  | (ram, 0x677ac0, 1), (unique, 0x1d00, 1) | inferred |
| 26 | 0x677aa8 | (unique, 0xda00, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 27 | 0x677aa8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000087, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000087, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 28 | 0x677aa8 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0x1000010b, 8) | exact |
| 29 | 0x677aa8 | (register, 0x4048, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4048, 8) | (unique, 0x4d100, 4) | inferred |
| 30 | 0x677aa8 | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0x85b108, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0x85b108, 8) | inferred |
| 31 | 0x677aa8 | (unique, 0x1000010b, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000010b, 8) | (unique, 0xe300, 8) | inferred |
| 32 | 0x677aac | (unique, 0x24100, 8) = ptradd((unique, 0x1000008f, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000008f, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 33 | 0x677aac | (unique, 0x1000008f, 8) = ptrsub((const, 0x0, 8), (const, 0x85b108, 8)) | (unique, 0x1000008f, 8) | (const, 0x0, 8), (const, 0x85b108, 8) | inferred |
| 34 | 0x677ab0 | (unique, 0x1000011b, 8) = (unique, 0x10000113, 8)((register, 0x4000, 1)) | (unique, 0x1000011b, 8) | (unique, 0x10000113, 8), (register, 0x4000, 1) | inferred |
| 35 | 0x677ab0 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 36 | 0x677ab0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x61, 4) | inferred |
| 37 | 0x677ab0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x61, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x61, 4) | inferred |
| 38 | 0x677ab0 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 39 | 0x677ab0 | (unique, 0x10000113, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000113, 8) | (unique, 0x24100, 8) | inferred |
| 40 | 0x677ab0 | (register, 0x4000, 8) = cast((unique, 0x1000011b, 8)) | (register, 0x4000, 8) | (unique, 0x1000011b, 8) | inferred |
| 41 | 0x677ac0 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffb0, 4), (const, 0x708, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffb0, 4), (const, 0x708, 4) | inferred |
| 42 | 0x677ac4 | if ((register, 0x108, 1)) goto (ram, 0x678f80, 1) |  | (ram, 0x678f80, 1), (register, 0x108, 1) | inferred |
| 43 | 0x677ac8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffb0, 4), (const, 0x709, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffb0, 4), (const, 0x709, 4) | inferred |
| 44 | 0x677acc | if ((register, 0x108, 1)) goto (ram, 0x678ec4, 1) |  | (ram, 0x678ec4, 1), (register, 0x108, 1) | inferred |
| 45 | 0x677ad4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x10, 8) | inferred |
| 46 | 0x677ad4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x7b, 4) | inferred |
| 47 | 0x677ad4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7b, 4) | inferred |
| 48 | 0x677adc | (ram, 0x32b7f0, 8)((unique, 0x100000eb, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000eb, 8) | inferred |
| 49 | 0x677adc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x7e, 4) | inferred |
| 50 | 0x677adc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7e, 4) | inferred |
| 51 | 0x677adc | (unique, 0x100000eb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x678ec0 | *((unique, 0x100000d7, 8)) = (unique, 0x100000f3, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d7, 8), (unique, 0x100000f3, 8) | exact |
| 53 | 0x678ec0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8b, 4) | inferred |
| 54 | 0x678ec0 | (unique, 0x10000097, 8) = ptrsub((const, 0x0, 8), (const, 0x92bce8, 8)) | (unique, 0x10000097, 8) | (const, 0x0, 8), (const, 0x92bce8, 8) | inferred |
| 55 | 0x678ec0 | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x678ec0 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 57 | 0x678ec0 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 58 | 0x678ec0 | (unique, 0x100000f3, 8) = cast((unique, 0x10000097, 8)) | (unique, 0x100000f3, 8) | (unique, 0x10000097, 8) | inferred |
| 59 | 0x678ec4 | (unique, 0x100000fb, 8) = (unique, 0x1000005a, 8) + (const, 0x28, 8) | (unique, 0x100000fb, 8) | (unique, 0x1000005a, 8), (const, 0x28, 8) | exact |
| 60 | 0x678ec4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x678ec4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x678ec4 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 63 | 0x678ec4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 64 | 0x678ec4 | (unique, 0xc200, 8) = cast((unique, 0x100000fb, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fb, 8) | inferred |
| 65 | 0x678ecc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 66 | 0x678ed0 | if ((register, 0x108, 1)) goto (ram, 0x6791ec, 1) |  | (ram, 0x6791ec, 1), (register, 0x108, 1) | inferred |
| 67 | 0x678ed4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 68 | 0x678ee8 | return (unique, 0x10000103, 8) |  | (const, 0x0, 8), (unique, 0x10000103, 8) | inferred |
| 69 | 0x678ee8 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 70 | 0x678ee8 | (unique, 0x10000103, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8) | inferred |
| 71 | 0x678f84 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 72 | 0x678f84 | if ((unique, 0x31500, 1)) goto (ram, 0x678f9c, 1) |  | (ram, 0x678f9c, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x678f88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 74 | 0x678f90 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 75 | 0x678f94 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 76 | 0x678f94 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xc9, 4) | inferred |
| 77 | 0x678f94 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc9, 4) | inferred |
| 78 | 0x678f9c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 79 | 0x678f9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 80 | 0x678fa4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x8, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x8, 4) | inferred |
| 81 | 0x678fa4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xd6, 4) | inferred |
| 82 | 0x678fa4 | (ram, 0xd88608, 1) = indirect((unique, 0x100000e2, 1), (const, 0xd6, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000e2, 1), (const, 0xd6, 4) | inferred |
| 83 | 0x678fa4 | (unique, 0x100000e2, 1) = copy((unique, 0x100000e0, 1)) | (unique, 0x100000e2, 1) | (unique, 0x100000e0, 1) | inferred |
| 84 | 0x678fac | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 85 | 0x678fac | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xdb, 4) | inferred |
| 86 | 0x678fac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdb, 4) | inferred |
| 87 | 0x678fb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 88 | 0x678fb8 | (ram, 0x324470, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x324470, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 89 | 0x678fb8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xe5, 4) | inferred |
| 90 | 0x678fb8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe5, 4) | inferred |
| 91 | 0x678fbc | branch((ram, 0x678ec4, 1)) |  | (ram, 0x678ec4, 1) | inferred |
| 92 | 0x6791ec | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 93 | 0x6791ec | return  |  | (const, 0x1, 4) | inferred |
| 94 | 0x6791ec | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xb4, 4) | inferred |
| 95 | 0x6791ec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb4, 4) | inferred |
| 96 | 0x6791ec | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x677a3c\n0x677a68"]
    BB1["Block 1\n0x677a6c\n0x677a7c"]
    BB2["Block 2\n0x677a80\n0x677a9c"]
    BB3["Block 3\n0x677ac0\n0x677ac4"]
    BB4["Block 4\n0x678f80\n0x678f84"]
    BB5["Block 5\n0x678f88\n0x678f98"]
    BB6["Block 6\n0x678f9c\n0x678fbc"]
    BB7["Block 7\n0x677ac8\n0x677acc"]
    BB8["Block 8\n0x677ad0\n0x678ec0"]
    BB9["Block 9\n0x678ec4\n0x678ed0"]
    BB10["Block 10\n0x6791ec\n0x6791ec"]
    BB11["Block 11\n0x678ed4\n0x678ee8"]
    BB12["Block 12\n0x677aa0\n0x677ab0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x677a3c | 0x677a68 | 0 | 2 |
| 1 | 0x677a6c | 0x677a7c | 1 | 1 |
| 2 | 0x677a80 | 0x677a9c | 2 | 2 |
| 3 | 0x677ac0 | 0x677ac4 | 1 | 2 |
| 4 | 0x678f80 | 0x678f84 | 1 | 2 |
| 5 | 0x678f88 | 0x678f98 | 1 | 1 |
| 6 | 0x678f9c | 0x678fbc | 2 | 1 |
| 7 | 0x677ac8 | 0x677acc | 1 | 2 |
| 8 | 0x677ad0 | 0x678ec0 | 1 | 1 |
| 9 | 0x678ec4 | 0x678ed0 | 3 | 2 |
| 10 | 0x6791ec | 0x6791ec | 1 | 0 |
| 11 | 0x678ed4 | 0x678ee8 | 1 | 0 |
| 12 | 0x677aa0 | 0x677ab0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x677a3c\n0x677a6b"]
    BB1["Block 1\n0x677a6c\n0x677a7f"]
    BB2["Block 2\n0x677a80\n0x677a9f"]
    BB3["Block 3\n0x677aa0\n0x677ab3"]
    BB4["Block 4\n0x677ac0\n0x677ac7"]
    BB5["Block 5\n0x677ac8\n0x677acf"]
    BB6["Block 6\n0x677ad0\n0x677aeb"]
    BB7["Block 7\n0x678ebc\n0x678ec3"]
    BB8["Block 8\n0x678ec4\n0x678ed3"]
    BB9["Block 9\n0x678ed4\n0x678eeb"]
    BB10["Block 10\n0x678f80\n0x678f87"]
    BB11["Block 11\n0x678f88\n0x678f9b"]
    BB12["Block 12\n0x678f9c\n0x678fbf"]
    BB13["Block 13\n0x6791ec\n0x6791ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x677a3c | 0x677a6b | 12 |
| 1 | 0x677a6c | 0x677a7f | 5 |
| 2 | 0x677a80 | 0x677a9f | 8 |
| 3 | 0x677aa0 | 0x677ab3 | 5 |
| 4 | 0x677ac0 | 0x677ac7 | 2 |
| 5 | 0x677ac8 | 0x677acf | 2 |
| 6 | 0x677ad0 | 0x677aeb | 7 |
| 7 | 0x678ebc | 0x678ec3 | 2 |
| 8 | 0x678ec4 | 0x678ed3 | 4 |
| 9 | 0x678ed4 | 0x678eeb | 6 |
| 10 | 0x678f80 | 0x678f87 | 2 |
| 11 | 0x678f88 | 0x678f9b | 5 |
| 12 | 0x678f9c | 0x678fbf | 9 |
| 13 | 0x6791ec | 0x6791ef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 3 | 9 |
| 9 | 10 |
| 9 | 11 |
| 2 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (unique, 0x10000113, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000d7, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000103 |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x324470, 8) |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    CreateTask["CreateTask"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CreateTask
    Load_caller["Load"]
    Load_caller --> CreateTask
    Load_caller["Load"]
    Load_caller --> CreateTask
    None_callee[""]
    CreateTask -->|"call"| None_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    None_callee[""]
    CreateTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateTask -->|"call"| CTaskSimple_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexUseScriptedBrain_callee["CTaskComplexUseScriptedBrain"]
    CreateTask -->|"call"| CTaskComplexUseScriptedBrain_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    CreateTask -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTask` | `0x32c1b0` |
| `Load` | `CPedScriptedTaskRecord` | `0x67c4e4` |
| `Load` | `CPedIntelligence` | `0x6778b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x677a50` | No | No |  |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x677a78` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x677a88` | No | Yes | _LoadDataFromWorkBuffer |
| `(unique, 0x10000113, 8)` | `—` | `(unique, 0x10000113, 8)` | `0x677ab0` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x677ad4` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x677adc` | No | Yes | CTaskSimple |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x678f94` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x678fa4` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x678fac` | No | Yes | operator_new |
| `CTaskComplexUseScriptedBrain` | `CTaskComplexUseScriptedBrain` | `0x324470` | `0x678fb8` | No | Yes | CTaskComplexUseScriptedBrain |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x6791ec` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947188` | — | — | DATA | No | Yes |
| `0x32c1bc` | CTask::CreateTask | CTask | COMPUTED_CALL | Yes | Yes |
| `0x87c018` | — | — | INDIRECTION | No | Yes |
| `0x8df268` | — | — | DATA | No | Yes |
| `0x677960` | CPedIntelligence::Load | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6779f4` | CPedIntelligence::Load | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c5f4` | CPedScriptedTaskRecord::Load | CPedScriptedTaskRecord | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTask`

```mermaid
classDiagram
    class CTask {
        _func_int * * _vptr$CTask
        CTask * m_pParent
        IsGoToTask()
        IsTaskPtr()
        operator_delete()
        CreateTask()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9333d8`
