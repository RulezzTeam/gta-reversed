# Function: `Clone`

> **Qualified Name:** `CTaskSimpleFight::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6edd2c` |
| **Signature** | `CTask * Clone(CTaskSimpleFight * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x6edd2c` .. `0x6eddd7` |

## Function Metadata

**Comment:**

TaskAttack.h:162
DWARF DIE: ebc398
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleFight * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6edd2c
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: CTask * Clone(CTaskSimpleFight * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEntity * | CEntity
 * TYPE: ushort | ushort
 * TYPE: CTask * | CTask
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 */

/* TaskAttack.h:162
   DWARF DIE: ebc398
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleFight * this) */

CTask * __thiscall CTaskSimpleFight::Clone(CTaskSimpleFight *this)

{
  int8 iVar1;
  CTask *this_00;
  ushort uVar2;
  CEntity *this_01;
  
  this_00 = CTask::operator_new(0x40);
  this_01 = this->m_pTargetEntity;
  iVar1 = this->m_nLastCommand;
  uVar2 = this->m_nIdlePeriod;
                    /* Begin: inline void CTaskSimpleFight(CTaskSimpleFight * this, CEntity *
                       pTargetEntity, int nCommand, uint32 nIdlePeriod) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(undefined2 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 0x100;
  *(undefined1 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 2) = 0;
  *(undefined2 *)((long)&this_00[1].m_pParent + 2) = 0;
  *(undefined2 *)((long)&this_00[1].m_pParent + 4) = 0;
  *(undefined4 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 4) = 0x21;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleFight_00933808;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
  this_00[2].m_pParent = (CTask *)0x0;
  ((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  *(undefined2 *)&this_00[3].m_pParent = 0xffff;
  *(int8 *)((long)&this_00[3].m_pParent + 2) = iVar1;
  *(undefined1 *)((long)&this_00[3].m_pParent + 3) = 0;
  if (this_01 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_01,(CEntity **)(this_00 + 2));
  }
  if (0x752 < uVar2 >> 5) {
    uVar2 = 60000;
  }
  *(ushort *)&this_00[1].m_pParent = uVar2;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6edd44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x6edd48` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6edd48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6edd4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x6edd4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6edd50` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x6edd50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6edd58` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000187, 8)` | Direct function call |
| 8 | `0x6edd58` | **CAST** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x6edd68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000197, 8), (const, 0x100, 2)` | Store value to memory address |
| 10 | `0x6edd68` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6edd68` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6edd68` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x10000057, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6edd68` | **CAST** | `(unique, 0x10000057, 8)` | `(unique, 0x1000018f, 8)` | Type cast without changing bit representation |
| 14 | `0x6edd68` | **CAST** | `(unique, 0x10000197, 8)` | `(unique, 0x10000147, 8)` | Type cast without changing bit representation |
| 15 | `0x6edd78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x6edd78` | **PTRADD** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6edd78` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6edd78` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6edd78` | **INT_ADD** | `(unique, 0x100001af, 8)` | `(unique, 0x100001a7, 8), (const, 0x2, 8)` | Integer addition |
| 20 | `0x6edd78` | **CAST** | `(unique, 0x10000067, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 21 | `0x6edd78` | **CAST** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000014f, 8)` | Type cast without changing bit representation |
| 22 | `0x6edd78` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 23 | `0x6edd7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 24 | `0x6edd7c` | **PTRADD** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6edd7c` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000077, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6edd7c` | **INT_ADD** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001b7, 8), (const, 0x2, 8)` | Integer addition |
| 27 | `0x6edd7c` | **CAST** | `(unique, 0x100001b7, 8)` | `(unique, 0x1000007f, 8)` | Type cast without changing bit representation |
| 28 | `0x6edd7c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001bf, 8)` | Type cast without changing bit representation |
| 29 | `0x6edd80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 30 | `0x6edd80` | **PTRADD** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6edd80` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x1000008f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6edd80` | **INT_ADD** | `(unique, 0x100001cf, 8)` | `(unique, 0x100001c7, 8), (const, 0x4, 8)` | Integer addition |
| 33 | `0x6edd80` | **CAST** | `(unique, 0x100001c7, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 34 | `0x6edd80` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001cf, 8)` | Type cast without changing bit representation |
| 35 | `0x6edd84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4)` | Store value to memory address |
| 36 | `0x6edd84` | **PTRADD** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6edd84` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6edd84` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6edd84` | **INT_ADD** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001df, 8), (const, 0x4, 8)` | Integer addition |
| 40 | `0x6edd84` | **CAST** | `(unique, 0x100000af, 8)` | `(unique, 0x100001d7, 8)` | Type cast without changing bit representation |
| 41 | `0x6edd84` | **CAST** | `(unique, 0x100001df, 8)` | `(unique, 0x1000015f, 8)` | Type cast without changing bit representation |
| 42 | `0x6edd84` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001e7, 8)` | Type cast without changing bit representation |
| 43 | `0x6edd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8), (unique, 0x100001f7, 8)` | Store value to memory address |
| 44 | `0x6edd88` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0x933808, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6edd88` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6edd88` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6edd88` | **CAST** | `(unique, 0x100000bf, 8)` | `(unique, 0x100001ef, 8)` | Type cast without changing bit representation |
| 48 | `0x6edd88` | **CAST** | `(unique, 0x100001f7, 8)` | `(unique, 0x1000002f, 8)` | Type cast without changing bit representation |
| 49 | `0x6edd90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x10000207, 8)` | Store value to memory address |
| 50 | `0x6edd90` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6edd90` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6edd90` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6edd90` | **CAST** | `(unique, 0x100000cf, 8)` | `(unique, 0x100001ff, 8)` | Type cast without changing bit representation |
| 54 | `0x6edd90` | **CAST** | `(unique, 0x10000207, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 55 | `0x6edd94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 56 | `0x6edd94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8), (const, 0x0, 8)` | Store value to memory address |
| 57 | `0x6edd94` | **PTRADD** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6edd94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6edd94` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x6edd94` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6edd94` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6edd94` | **CAST** | `(unique, 0x100000ef, 8)` | `(unique, 0x1000020f, 8)` | Type cast without changing bit representation |
| 63 | `0x6edd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000217, 8), (const, 0xffff, 2)` | Store value to memory address |
| 64 | `0x6edd98` | **PTRADD** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6edd98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6edd98` | **CAST** | `(unique, 0x10000217, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 67 | `0x6edd9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 68 | `0x6edd9c` | **PTRADD** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x6edd9c` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6edd9c` | **INT_ADD** | `(unique, 0x10000227, 8)` | `(unique, 0x1000021f, 8), (const, 0x2, 8)` | Integer addition |
| 71 | `0x6edd9c` | **CAST** | `(unique, 0x1000021f, 8)` | `(unique, 0x1000010f, 8)` | Type cast without changing bit representation |
| 72 | `0x6edd9c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000227, 8)` | Type cast without changing bit representation |
| 73 | `0x6edda0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x6edda0` | **PTRADD** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6edda0` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x1000011f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6edda0` | **INT_ADD** | `(unique, 0x10000237, 8)` | `(unique, 0x1000022f, 8), (const, 0x3, 8)` | Integer addition |
| 77 | `0x6edda0` | **CAST** | `(unique, 0x1000022f, 8)` | `(unique, 0x10000127, 8)` | Type cast without changing bit representation |
| 78 | `0x6edda0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000237, 8)` | Type cast without changing bit representation |
| 79 | `0x6edda4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x6edda4` | **CBRANCH** | `` | `(ram, 0x6eddb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6eddac` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x1000023f, 8)` | Direct function call |
| 82 | `0x6eddac` | **CAST** | `(unique, 0x1000023f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 83 | `0x6eddb0` | **INT_RIGHT** | `(unique, 0x1000002b, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 84 | `0x6eddb4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x752, 2), (unique, 0x1000002b, 2)` | Unsigned integer less-than (<) |
| 85 | `0x6eddbc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6eddbc` | **COPY** | `(register, 0x4040, 2)` | `(const, 0xea60, 2)` | Direct copy/assignment of a value |
| 87 | `0x6eddbc` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x4a500, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6eddc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000247, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 89 | `0x6eddc0` | **PTRADD** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6eddc0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000137, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6eddc0` | **CAST** | `(unique, 0x10000247, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 92 | `0x6eddc4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 93 | `0x6eddd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x40a0, 8) | ? | — | 30 | 324 | 294 |
| uVar2 | (unique, 0x3b200, 2) | ? | — | 121 | 235 | 114 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 35 | 235 | 200 |
| uVar2 | (register, 0x4040, 2) | ? | — | 234 | 235 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 28 | 308 | 280 |
| iVar1 | (unique, 0x4a100, 1) | ? | — | 32 | 91 | 59 |
| this | (register, 0x4000, 8) | ? | — | 266 | 268 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleFight * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleFight * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 2) | 0x6eddbc | STORE@0x6eddc0 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 32

## Decompiler AST

Nodes: 194 | Edges: 193

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6edd2c | — |
| block_1 | BlockNode | B1 | 0x6edda8 | — |
| block_2 | BlockNode | B2 | 0x6eddb0 | — |
| block_3 | BlockNode | B3 | 0x6eddbc | — |
| block_4 | BlockNode | B4 | 0x6eddbc | — |
| stmt_0 | StmtNode | call | 0x6edd44 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6edd48 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6edd48 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6edd4c | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6edd4c | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3b, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6edd50 | 5 |
| expr_11 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6edd50 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6edd58 | 7 |
| expr_15 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000187, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6edd58 | 8 |
| expr_17 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6edd68 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000197, 8), (const, 0x100, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x6edd68 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6edd68 | 11 |
| expr_23 | ExprNode | (unique, 0x1000018f, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6edd68 | 12 |
| expr_25 | ExprNode | (unique, 0x10000147, 8) (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6edd68 | 13 |
| expr_27 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000018f, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6edd68 | 14 |
| expr_29 | ExprNode | (unique, 0x10000197, 8) (unique, 0x10000147, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6edd78 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6edd78 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6edd78 | 17 |
| expr_35 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6edd78 | 18 |
| expr_37 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6edd78 | 19 |
| expr_39 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100001a7, 8), (const, 0x2, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6edd78 | 20 |
| expr_41 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000019f, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6edd78 | 21 |
| expr_43 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000014f, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6edd78 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001af, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6edd7c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x6edd7c | 24 |
| expr_49 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6edd7c | 25 |
| expr_51 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000077, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6edd7c | 26 |
| expr_53 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001b7, 8), (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6edd7c | 27 |
| expr_55 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6edd7c | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001bf, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6edd80 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x6edd80 | 30 |
| expr_61 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6edd80 | 31 |
| expr_63 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000008f, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6edd80 | 32 |
| expr_65 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100001c7, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6edd80 | 33 |
| expr_67 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x10000097, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6edd80 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001cf, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6edd84 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6edd84 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6edd84 | 37 |
| expr_75 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6edd84 | 38 |
| expr_77 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6edd84 | 39 |
| expr_79 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001df, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6edd84 | 40 |
| expr_81 | ExprNode | (unique, 0x100000af, 8) (unique, 0x100001d7, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6edd84 | 41 |
| expr_83 | ExprNode | (unique, 0x100001df, 8) (unique, 0x1000015f, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6edd84 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e7, 8) | — | — |
| stmt_86 | StmtNode | store | 0x6edd88 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016f, 8), (unique, 0x100001f7, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6edd88 | 44 |
| expr_89 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0x933808, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6edd88 | 45 |
| expr_91 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6edd88 | 46 |
| expr_93 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6edd88 | 47 |
| expr_95 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x100001ef, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6edd88 | 48 |
| expr_97 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x1000002f, 8) | — | — |
| stmt_98 | StmtNode | store | 0x6edd90 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x10000207, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6edd90 | 50 |
| expr_101 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6edd90 | 51 |
| expr_103 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6edd90 | 52 |
| expr_105 | ExprNode | (unique, 0x10000177, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6edd90 | 53 |
| expr_107 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100001ff, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6edd90 | 54 |
| expr_109 | ExprNode | (unique, 0x10000207, 8) (register, 0x40a0, 8) | — | — |
| stmt_110 | StmtNode | store | 0x6edd94 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | store | 0x6edd94 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6edd94 | 57 |
| expr_115 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6edd94 | 58 |
| expr_117 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000d7, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6edd94 | 59 |
| expr_119 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6edd94 | 60 |
| expr_121 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6edd94 | 61 |
| expr_123 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6edd94 | 62 |
| expr_125 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x1000020f, 8) | — | — |
| stmt_126 | StmtNode | store | 0x6edd98 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000217, 8), (const, 0xffff, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x6edd98 | 64 |
| expr_129 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6edd98 | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f7, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6edd98 | 66 |
| expr_133 | ExprNode | (unique, 0x10000217, 8) (unique, 0xbe00, 8) | — | — |
| stmt_134 | StmtNode | store | 0x6edd9c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6edd9c | 68 |
| expr_137 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6edd9c | 69 |
| expr_139 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6edd9c | 70 |
| expr_141 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000021f, 8), (const, 0x2, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6edd9c | 71 |
| expr_143 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x1000010f, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6edd9c | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000227, 8) | — | — |
| stmt_146 | StmtNode | store | 0x6edda0 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6edda0 | 74 |
| expr_149 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6edda0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000011f, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6edda0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000237, 8) (unique, 0x1000022f, 8), (const, 0x3, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6edda0 | 77 |
| expr_155 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x10000127, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6edda0 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000237, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6edda4 | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x6edda4 | 80 |
| expr_161 | ExprNode | None (ram, 0x6eddb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | call | 0x6eddac | 81 |
| expr_163 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x1000023f, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6eddac | 82 |
| expr_165 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4008, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6eddb0 | 83 |
| expr_167 | ExprNode | (unique, 0x1000002b, 2) (unique, 0x4a500, 2), (const, 0x5, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6eddb4 | 84 |
| expr_169 | ExprNode | (register, 0x105, 1) (const, 0x752, 2), (unique, 0x1000002b, 2) | — | — |
| stmt_170 | StmtNode | branch | 0x6eddbc | 85 |
| expr_171 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6eddbc | 86 |
| expr_173 | ExprNode | (register, 0x4040, 2) (const, 0xea60, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x6eddbc | 87 |
| expr_175 | ExprNode | (unique, 0x3b200, 2) (unique, 0x4a500, 2), (register, 0x4040, 2) | — | — |
| stmt_176 | StmtNode | store | 0x6eddc0 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000247, 8), (unique, 0x3b200, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x6eddc0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6eddc0 | 90 |
| expr_181 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000137, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6eddc0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000247, 8) (unique, 0xbe00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6eddc4 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | return | 0x6eddd4 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6edd44 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x6edd48 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6edd48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x6edd4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x6edd4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3b, 8) | inferred |
| 5 | 0x6edd50 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x6edd50 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x6edd58 | (ram, 0x32b7f0, 8)((unique, 0x10000187, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000187, 8) | inferred |
| 8 | 0x6edd58 | (unique, 0x10000187, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x6edd68 | *((unique, 0x10000197, 8)) = (const, 0x100, 2) |  | (const, 0x1b1, 4), (unique, 0x10000197, 8), (const, 0x100, 2) | exact |
| 10 | 0x6edd68 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 11 | 0x6edd68 | (unique, 0x1000018f, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6edd68 | (unique, 0x10000147, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x10000057, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6edd68 | (unique, 0x10000057, 8) = cast((unique, 0x1000018f, 8)) | (unique, 0x10000057, 8) | (unique, 0x1000018f, 8) | inferred |
| 14 | 0x6edd68 | (unique, 0x10000197, 8) = cast((unique, 0x10000147, 8)) | (unique, 0x10000197, 8) | (unique, 0x10000147, 8) | inferred |
| 15 | 0x6edd78 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 16 | 0x6edd78 | (unique, 0x1000005f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 17 | 0x6edd78 | (unique, 0x1000019f, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6edd78 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6edd78 | (unique, 0x100001af, 8) = (unique, 0x100001a7, 8) + (const, 0x2, 8) | (unique, 0x100001af, 8) | (unique, 0x100001a7, 8), (const, 0x2, 8) | exact |
| 20 | 0x6edd78 | (unique, 0x10000067, 8) = cast((unique, 0x1000019f, 8)) | (unique, 0x10000067, 8) | (unique, 0x1000019f, 8) | inferred |
| 21 | 0x6edd78 | (unique, 0x100001a7, 8) = cast((unique, 0x1000014f, 8)) | (unique, 0x100001a7, 8) | (unique, 0x1000014f, 8) | inferred |
| 22 | 0x6edd78 | (unique, 0xbc00, 8) = cast((unique, 0x100001af, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001af, 8) | inferred |
| 23 | 0x6edd7c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 24 | 0x6edd7c | (unique, 0x10000077, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 25 | 0x6edd7c | (unique, 0x1000007f, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x8, 8)) | (unique, 0x1000007f, 8) | (unique, 0x10000077, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6edd7c | (unique, 0x100001bf, 8) = (unique, 0x100001b7, 8) + (const, 0x2, 8) | (unique, 0x100001bf, 8) | (unique, 0x100001b7, 8), (const, 0x2, 8) | exact |
| 27 | 0x6edd7c | (unique, 0x100001b7, 8) = cast((unique, 0x1000007f, 8)) | (unique, 0x100001b7, 8) | (unique, 0x1000007f, 8) | inferred |
| 28 | 0x6edd7c | (unique, 0xbe00, 8) = cast((unique, 0x100001bf, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001bf, 8) | inferred |
| 29 | 0x6edd80 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 30 | 0x6edd80 | (unique, 0x1000008f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 31 | 0x6edd80 | (unique, 0x10000097, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x8, 8)) | (unique, 0x10000097, 8) | (unique, 0x1000008f, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6edd80 | (unique, 0x100001cf, 8) = (unique, 0x100001c7, 8) + (const, 0x4, 8) | (unique, 0x100001cf, 8) | (unique, 0x100001c7, 8), (const, 0x4, 8) | exact |
| 33 | 0x6edd80 | (unique, 0x100001c7, 8) = cast((unique, 0x10000097, 8)) | (unique, 0x100001c7, 8) | (unique, 0x10000097, 8) | inferred |
| 34 | 0x6edd80 | (unique, 0xbe00, 8) = cast((unique, 0x100001cf, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001cf, 8) | inferred |
| 35 | 0x6edd84 | *((unique, 0xc000, 8)) = (const, 0x21, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4) | exact |
| 36 | 0x6edd84 | (unique, 0x100000a7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 37 | 0x6edd84 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6edd84 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6edd84 | (unique, 0x100001e7, 8) = (unique, 0x100001df, 8) + (const, 0x4, 8) | (unique, 0x100001e7, 8) | (unique, 0x100001df, 8), (const, 0x4, 8) | exact |
| 40 | 0x6edd84 | (unique, 0x100000af, 8) = cast((unique, 0x100001d7, 8)) | (unique, 0x100000af, 8) | (unique, 0x100001d7, 8) | inferred |
| 41 | 0x6edd84 | (unique, 0x100001df, 8) = cast((unique, 0x1000015f, 8)) | (unique, 0x100001df, 8) | (unique, 0x1000015f, 8) | inferred |
| 42 | 0x6edd84 | (unique, 0xc000, 8) = cast((unique, 0x100001e7, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e7, 8) | inferred |
| 43 | 0x6edd88 | *((unique, 0x1000016f, 8)) = (unique, 0x100001f7, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016f, 8), (unique, 0x100001f7, 8) | exact |
| 44 | 0x6edd88 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0x933808, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0x933808, 8) | inferred |
| 45 | 0x6edd88 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6edd88 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6edd88 | (unique, 0x100000bf, 8) = cast((unique, 0x100001ef, 8)) | (unique, 0x100000bf, 8) | (unique, 0x100001ef, 8) | inferred |
| 48 | 0x6edd88 | (unique, 0x100001f7, 8) = cast((unique, 0x1000002f, 8)) | (unique, 0x100001f7, 8) | (unique, 0x1000002f, 8) | inferred |
| 49 | 0x6edd90 | *((unique, 0x10000177, 8)) = (unique, 0x10000207, 8) |  | (const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x10000207, 8) | exact |
| 50 | 0x6edd90 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 51 | 0x6edd90 | (unique, 0x100001ff, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6edd90 | (unique, 0x10000177, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6edd90 | (unique, 0x100000cf, 8) = cast((unique, 0x100001ff, 8)) | (unique, 0x100000cf, 8) | (unique, 0x100001ff, 8) | inferred |
| 54 | 0x6edd90 | (unique, 0x10000207, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000207, 8) | (register, 0x40a0, 8) | inferred |
| 55 | 0x6edd94 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 56 | 0x6edd94 | *((unique, 0x1000017f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000017f, 8), (const, 0x0, 8) | exact |
| 57 | 0x6edd94 | (unique, 0x100000d7, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 58 | 0x6edd94 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000d7, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6edd94 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 60 | 0x6edd94 | (unique, 0x1000020f, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6edd94 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6edd94 | (unique, 0x100000ef, 8) = cast((unique, 0x1000020f, 8)) | (unique, 0x100000ef, 8) | (unique, 0x1000020f, 8) | inferred |
| 63 | 0x6edd98 | *((unique, 0x10000217, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000217, 8), (const, 0xffff, 2) | exact |
| 64 | 0x6edd98 | (unique, 0x100000f7, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 65 | 0x6edd98 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f7, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6edd98 | (unique, 0x10000217, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000217, 8) | (unique, 0xbe00, 8) | inferred |
| 67 | 0x6edd9c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 68 | 0x6edd9c | (unique, 0x10000107, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 69 | 0x6edd9c | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x8, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (const, 0x8, 8) | inferred |
| 70 | 0x6edd9c | (unique, 0x10000227, 8) = (unique, 0x1000021f, 8) + (const, 0x2, 8) | (unique, 0x10000227, 8) | (unique, 0x1000021f, 8), (const, 0x2, 8) | exact |
| 71 | 0x6edd9c | (unique, 0x1000021f, 8) = cast((unique, 0x1000010f, 8)) | (unique, 0x1000021f, 8) | (unique, 0x1000010f, 8) | inferred |
| 72 | 0x6edd9c | (unique, 0xbc00, 8) = cast((unique, 0x10000227, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000227, 8) | inferred |
| 73 | 0x6edda0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 74 | 0x6edda0 | (unique, 0x1000011f, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 75 | 0x6edda0 | (unique, 0x10000127, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x8, 8)) | (unique, 0x10000127, 8) | (unique, 0x1000011f, 8), (const, 0x8, 8) | inferred |
| 76 | 0x6edda0 | (unique, 0x10000237, 8) = (unique, 0x1000022f, 8) + (const, 0x3, 8) | (unique, 0x10000237, 8) | (unique, 0x1000022f, 8), (const, 0x3, 8) | exact |
| 77 | 0x6edda0 | (unique, 0x1000022f, 8) = cast((unique, 0x10000127, 8)) | (unique, 0x1000022f, 8) | (unique, 0x10000127, 8) | inferred |
| 78 | 0x6edda0 | (unique, 0xbc00, 8) = cast((unique, 0x10000237, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000237, 8) | inferred |
| 79 | 0x6edda4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6edda4 | if ((unique, 0x31600, 1)) goto (ram, 0x6eddb0, 1) |  | (ram, 0x6eddb0, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x6eddac | (ram, 0x325aa0, 8)((register, 0x40a0, 8), (unique, 0x1000023f, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x1000023f, 8) | inferred |
| 82 | 0x6eddac | (unique, 0x1000023f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000023f, 8) | (register, 0x4008, 8) | inferred |
| 83 | 0x6eddb0 | (unique, 0x1000002b, 2) = int_right((unique, 0x4a500, 2), (const, 0x5, 4)) | (unique, 0x1000002b, 2) | (unique, 0x4a500, 2), (const, 0x5, 4) | inferred |
| 84 | 0x6eddb4 | (register, 0x105, 1) = int_less((const, 0x752, 2), (unique, 0x1000002b, 2)) | (register, 0x105, 1) | (const, 0x752, 2), (unique, 0x1000002b, 2) | inferred |
| 85 | 0x6eddbc | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 86 | 0x6eddbc | (register, 0x4040, 2) = copy((const, 0xea60, 2)) | (register, 0x4040, 2) | (const, 0xea60, 2) | inferred |
| 87 | 0x6eddbc | (unique, 0x3b200, 2) = phi((unique, 0x4a500, 2), (register, 0x4040, 2)) | (unique, 0x3b200, 2) | (unique, 0x4a500, 2), (register, 0x4040, 2) | inferred |
| 88 | 0x6eddc0 | *((unique, 0x10000247, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0x10000247, 8), (unique, 0x3b200, 2) | exact |
| 89 | 0x6eddc0 | (unique, 0x10000137, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 90 | 0x6eddc0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000137, 8), (const, 0x8, 8) | inferred |
| 91 | 0x6eddc0 | (unique, 0x10000247, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000247, 8) | (unique, 0xbe00, 8) | inferred |
| 92 | 0x6eddc4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x6eddd4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6edd2c\n0x6edda4"]
    BB1["Block 1\n0x6edda8\n0x6eddac"]
    BB2["Block 2\n0x6eddb0\n0x6eddbc"]
    BB3["Block 3\n0x6eddbc\n0x6eddbc"]
    BB4["Block 4\n0x6eddbc\n0x6eddd4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6edd2c | 0x6edda4 | 0 | 2 |
| 1 | 0x6edda8 | 0x6eddac | 1 | 1 |
| 2 | 0x6eddb0 | 0x6eddbc | 2 | 2 |
| 3 | 0x6eddbc | 0x6eddbc | 1 | 1 |
| 4 | 0x6eddbc | 0x6eddd4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6edd2c\n0x6edda7"]
    BB1["Block 1\n0x6edda8\n0x6eddaf"]
    BB2["Block 2\n0x6eddb0\n0x6eddd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6edd2c | 0x6edda7 | 31 |
| 1 | 0x6edda8 | 0x6eddaf | 2 |
| 2 | 0x6eddb0 | 0x6eddd7 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleFight * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000197, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000016f, 8) |
| global_write | addr: (unique, 0x10000177, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000017f, 8) |
| global_write | addr: (unique, 0x10000217, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000247, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6edd44` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6edd58` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6eddac` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f328` | — | — | INDIRECTION | No | Yes |
| `0x8ec870` | — | — | DATA | No | Yes |
| `0x933818` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleFight::Clone | CTaskSimpleFight | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleFight`

```mermaid
classDiagram
    class CTaskSimpleFight {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetComboType()
        ControlFight()
        ~CTaskSimpleFight()
        CTaskSimpleFight()
        FightSetUpCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9337f8`
