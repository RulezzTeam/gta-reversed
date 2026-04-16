# Function: `Clone`

> **Qualified Name:** `CTaskSimpleRunTimedAnim::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d92f0` |
| **Signature** | `CTask * Clone(CTaskSimpleRunTimedAnim * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleRunTimedAnim` |
| **Class** | `CTaskSimpleRunTimedAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x6d92f0` .. `0x6d9383` |

## Function Metadata

**Comment:**

TaskAnims.h:263
DWARF DIE: e8c79c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleRunTimedAnim * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d92f0
 * Qualified namespace: CTaskSimpleRunTimedAnim
 * Class / struct (namespace): CTaskSimpleRunTimedAnim
 * Signature: CTask * Clone(CTaskSimpleRunTimedAnim * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimpleRunTimedAnim * | CTaskSimpleRunTimedAnim
 * TYPE: undefined8 | undefined8
 * TYPE: byte | byte
 * TYPE: CTask * | CTask
 * TYPE: int | int
 */

/* WARNING: Struct "CTaskSimpleRunTimedAnim": ignoring overlapping field "m_animGroup" */
/* TaskAnims.h:263
   DWARF DIE: e8c79c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleRunTimedAnim * this) */

CTask * __thiscall CTaskSimpleRunTimedAnim::Clone(CTaskSimpleRunTimedAnim *this)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  CTask *this_00;
  undefined8 uVar4;
  undefined8 uVar5;
  
  this_00 = CTask::operator_new(0x40);
  uVar5 = *(undefined8 *)&this->m_fBlendDelta;
  uVar4 = *(undefined8 *)&(this->super_CTaskSimpleAnim).field_0x1c;
  bVar2 = (this->super_CTaskSimpleAnim).field_0x18;
  iVar1 = this->m_iDuration;
                    /* Begin: inline void CTaskSimpleRunTimedAnim(CTaskSimpleRunTimedAnim * this,
                       AssocGroupId animGroup, AnimationId animID, float fBlendDelta, float
                       fBlendOutDelta, int iDuration, bool bHoldLastFrame)
                       Begin: inline void CTaskSimpleAnim(CTaskSimpleAnim * this, bool
                       bHoldLastFrame) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  bVar3 = *(byte *)&this_00[1].m_pParent;
  *(undefined8 *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4) = uVar5;
  *(undefined8 *)((long)&this_00[1].m_pParent + 4) = uVar4;
  *(int *)((long)&this_00[2].m_pParent + 4) = iVar1;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  ((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  *(undefined2 *)&this_00[3].m_pParent = 0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleAnim_00933658;
  *(byte *)&this_00[1].m_pParent = bVar3 & 0xf8 | bVar2 & 4;
  *(undefined2 *)((long)&this_00[3].m_pParent + 4) = 0x192;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d930c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x6d9310` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 2 | `0x6d9310` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 3 | `0x6d9310` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d9310` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d9310` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000042, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d9310` | **CAST** | `(unique, 0x10000162, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 7 | `0x6d9310` | **CAST** | `(unique, 0x1000016a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 8 | `0x6d931c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x6d931c` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d931c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6d9320` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6d9320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d9324` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise AND |
| 14 | `0x6d9328` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000172, 8)` | Direct function call |
| 15 | `0x6d9328` | **CAST** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x6d932c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x6d932c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6d932c` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d932c` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d932c` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 21 | `0x6d9330` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000182, 8)` | Load value from memory address |
| 22 | `0x6d9330` | **PTRADD** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6d9330` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000082, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d9330` | **CAST** | `(unique, 0x10000182, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 25 | `0x6d9340` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 26 | `0x6d934c` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24300, 1), (unique, 0x24300, 1)` | Bitwise OR |
| 27 | `0x6d9350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 28 | `0x6d9350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 29 | `0x6d9350` | **PTRADD** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6d9350` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d9350` | **INT_ADD** | `(unique, 0x10000192, 8)` | `(unique, 0x1000018a, 8), (const, 0x4, 8)` | Integer addition |
| 32 | `0x6d9350` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6d9350` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6d9350` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6d9350` | **INT_ADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001a2, 8), (const, 0x4, 8)` | Integer addition |
| 36 | `0x6d9350` | **CAST** | `(unique, 0x1000018a, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 37 | `0x6d9350` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000192, 8)` | Type cast without changing bit representation |
| 38 | `0x6d9350` | **CAST** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 39 | `0x6d9350` | **CAST** | `(unique, 0x100001a2, 8)` | `(unique, 0x10000142, 8)` | Type cast without changing bit representation |
| 40 | `0x6d9350` | **CAST** | `(unique, 0x1000002a, 8)` | `(unique, 0x100001aa, 8)` | Type cast without changing bit representation |
| 41 | `0x6d9354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 42 | `0x6d9354` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6d9354` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6d9354` | **INT_ADD** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001b2, 8), (const, 0x4, 8)` | Integer addition |
| 45 | `0x6d9354` | **CAST** | `(unique, 0x100001b2, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 46 | `0x6d9354` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001ba, 8)` | Type cast without changing bit representation |
| 47 | `0x6d9358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x0, 8)` | Store value to memory address |
| 48 | `0x6d9358` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6d9358` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6d9358` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6d9358` | **CAST** | `(unique, 0x100000e2, 8)` | `(unique, 0x100001c2, 8)` | Type cast without changing bit representation |
| 52 | `0x6d935c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8), (const, 0x0, 2)` | Store value to memory address |
| 53 | `0x6d935c` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6d935c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6d935c` | **CAST** | `(unique, 0x100001ca, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 56 | `0x6d9360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8), (unique, 0x100001da, 8)` | Store value to memory address |
| 57 | `0x6d9360` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x933658, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6d9360` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6d9360` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6d9360` | **CAST** | `(unique, 0x100000fa, 8)` | `(unique, 0x100001d2, 8)` | Type cast without changing bit representation |
| 61 | `0x6d9360` | **CAST** | `(unique, 0x100001da, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 62 | `0x6d9364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 63 | `0x6d9364` | **PTRADD** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6d9364` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000102, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6d9364` | **CAST** | `(unique, 0x100001e2, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 66 | `0x6d9368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x192, 2)` | Store value to memory address |
| 67 | `0x6d9368` | **PTRADD** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6d9368` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6d9368` | **INT_ADD** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x4, 8)` | Integer addition |
| 70 | `0x6d9368` | **CAST** | `(unique, 0x100001ea, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 71 | `0x6d9368` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001f2, 8)` | Type cast without changing bit representation |
| 72 | `0x6d936c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 73 | `0x6d9380` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 199 | 204 | 5 |
| uVar4 | (register, 0x5000, 8) | ? | — | 116 | 125 | 9 |
| uVar5 | (register, 0x5008, 8) | ? | — | 115 | 124 | 9 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 47 | 174 | 127 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 237 | 212 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 37 | 71 | 34 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 34 | 165 | 131 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleRunTimedAnim * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleRunTimedAnim * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 27

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d92f0 | — |
| stmt_0 | StmtNode | call | 0x6d930c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6d9310 | 1 |
| expr_3 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6d9310 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d9310 | 3 |
| expr_7 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d9310 | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d9310 | 5 |
| expr_11 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000042, 8), (const, 0x1c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d9310 | 6 |
| expr_13 | ExprNode | (unique, 0x10000162, 8) (unique, 0x10000012, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d9310 | 7 |
| expr_15 | ExprNode | (unique, 0x1000016a, 8) (unique, 0xcb00, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6d931c | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d931c | 9 |
| expr_19 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d931c | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005a, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6d9320 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d9320 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d9324 | 13 |
| expr_27 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_28 | StmtNode | call | 0x6d9328 | 14 |
| expr_29 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000172, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d9328 | 15 |
| expr_31 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6d932c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d932c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d932c | 18 |
| expr_37 | ExprNode | (unique, 0x1000017a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d932c | 19 |
| expr_39 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d932c | 20 |
| expr_41 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6d9330 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000182, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d9330 | 22 |
| expr_45 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d9330 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000082, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d9330 | 24 |
| expr_49 | ExprNode | (unique, 0x10000182, 8) (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d9340 | 25 |
| expr_51 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d934c | 26 |
| expr_53 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24300, 1), (unique, 0x24300, 1) | — | — |
| stmt_54 | StmtNode | store | 0x6d9350 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (register, 0x5008, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6d9350 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d9350 | 29 |
| expr_59 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d9350 | 30 |
| expr_61 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000092, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d9350 | 31 |
| expr_63 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000018a, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d9350 | 32 |
| expr_65 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d9350 | 33 |
| expr_67 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d9350 | 34 |
| expr_69 | ExprNode | (unique, 0x10000142, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d9350 | 35 |
| expr_71 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100001a2, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d9350 | 36 |
| expr_73 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d9350 | 37 |
| expr_75 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000192, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d9350 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d9350 | 39 |
| expr_79 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x10000142, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d9350 | 40 |
| expr_81 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x100001aa, 8) | — | — |
| stmt_82 | StmtNode | store | 0x6d9354 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d9354 | 42 |
| expr_85 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d9354 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d9354 | 44 |
| expr_89 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100001b2, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d9354 | 45 |
| expr_91 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d9354 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ba, 8) | — | — |
| stmt_94 | StmtNode | store | 0x6d9358 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d9358 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d9358 | 49 |
| expr_99 | ExprNode | (unique, 0x100001c2, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d9358 | 50 |
| expr_101 | ExprNode | (unique, 0x10000152, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d9358 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100001c2, 8) | — | — |
| stmt_104 | StmtNode | store | 0x6d935c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ca, 8), (const, 0x0, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d935c | 53 |
| expr_107 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d935c | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ea, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d935c | 55 |
| expr_111 | ExprNode | (unique, 0x100001ca, 8) (unique, 0xbe00, 8) | — | — |
| stmt_112 | StmtNode | store | 0x6d9360 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015a, 8), (unique, 0x100001da, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d9360 | 57 |
| expr_115 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x933658, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d9360 | 58 |
| expr_117 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d9360 | 59 |
| expr_119 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d9360 | 60 |
| expr_121 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100001d2, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d9360 | 61 |
| expr_123 | ExprNode | (unique, 0x100001da, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_124 | StmtNode | store | 0x6d9364 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e2, 8), (unique, 0x5a100, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d9364 | 63 |
| expr_127 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d9364 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000102, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d9364 | 65 |
| expr_131 | ExprNode | (unique, 0x100001e2, 8) (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | store | 0x6d9368 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x192, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d9368 | 67 |
| expr_135 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d9368 | 68 |
| expr_137 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d9368 | 69 |
| expr_139 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d9368 | 70 |
| expr_141 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d9368 | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001f2, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d936c | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | return | 0x6d9380 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d930c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x6d9310 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 2 | 0x6d9310 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 3 | 0x6d9310 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6d9310 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 5 | 0x6d9310 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x1c, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000042, 8), (const, 0x1c, 8) | inferred |
| 6 | 0x6d9310 | (unique, 0x10000162, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000162, 8) | (unique, 0x10000012, 8) | inferred |
| 7 | 0x6d9310 | (unique, 0x1000016a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000016a, 8) | (unique, 0xcb00, 8) | inferred |
| 8 | 0x6d931c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x6d931c | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6d931c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005a, 8), (const, 0x18, 8) | inferred |
| 11 | 0x6d9320 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6d9320 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 13 | 0x6d9324 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 14 | 0x6d9328 | (ram, 0x32b7f0, 8)((unique, 0x10000172, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000172, 8) | inferred |
| 15 | 0x6d9328 | (unique, 0x10000172, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x6d932c | *((unique, 0x1000013a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 8) | exact |
| 17 | 0x6d932c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 18 | 0x6d932c | (unique, 0x1000017a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6d932c | (unique, 0x1000013a, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6d932c | (unique, 0x1000007a, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000017a, 8) | inferred |
| 21 | 0x6d9330 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000182, 8) | exact |
| 22 | 0x6d9330 | (unique, 0x10000082, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 23 | 0x6d9330 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000082, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6d9330 | (unique, 0x10000182, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000182, 8) | (unique, 0xbc00, 8) | inferred |
| 25 | 0x6d9340 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 26 | 0x6d934c | (unique, 0x5a100, 1) = int_or((unique, 0x24300, 1), (unique, 0x24300, 1)) | (unique, 0x5a100, 1) | (unique, 0x24300, 1), (unique, 0x24300, 1) | inferred |
| 27 | 0x6d9350 | *((unique, 0x1000002a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (register, 0x5008, 8) | exact |
| 28 | 0x6d9350 | *((unique, 0xcb00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | exact |
| 29 | 0x6d9350 | (unique, 0x10000092, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 30 | 0x6d9350 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x8, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000092, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6d9350 | (unique, 0x10000192, 8) = (unique, 0x1000018a, 8) + (const, 0x4, 8) | (unique, 0x10000192, 8) | (unique, 0x1000018a, 8), (const, 0x4, 8) | exact |
| 32 | 0x6d9350 | (unique, 0x100000aa, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 33 | 0x6d9350 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6d9350 | (unique, 0x10000142, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6d9350 | (unique, 0x100001aa, 8) = (unique, 0x100001a2, 8) + (const, 0x4, 8) | (unique, 0x100001aa, 8) | (unique, 0x100001a2, 8), (const, 0x4, 8) | exact |
| 36 | 0x6d9350 | (unique, 0x1000018a, 8) = cast((unique, 0x1000009a, 8)) | (unique, 0x1000018a, 8) | (unique, 0x1000009a, 8) | inferred |
| 37 | 0x6d9350 | (unique, 0xcb00, 8) = cast((unique, 0x10000192, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000192, 8) | inferred |
| 38 | 0x6d9350 | (unique, 0x100000b2, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000019a, 8) | inferred |
| 39 | 0x6d9350 | (unique, 0x100001a2, 8) = cast((unique, 0x10000142, 8)) | (unique, 0x100001a2, 8) | (unique, 0x10000142, 8) | inferred |
| 40 | 0x6d9350 | (unique, 0x1000002a, 8) = cast((unique, 0x100001aa, 8)) | (unique, 0x1000002a, 8) | (unique, 0x100001aa, 8) | inferred |
| 41 | 0x6d9354 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 42 | 0x6d9354 | (unique, 0x100000c2, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 43 | 0x6d9354 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x8, 8)) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (const, 0x8, 8) | inferred |
| 44 | 0x6d9354 | (unique, 0x100001ba, 8) = (unique, 0x100001b2, 8) + (const, 0x4, 8) | (unique, 0x100001ba, 8) | (unique, 0x100001b2, 8), (const, 0x4, 8) | exact |
| 45 | 0x6d9354 | (unique, 0x100001b2, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100000ca, 8) | inferred |
| 46 | 0x6d9354 | (unique, 0xc000, 8) = cast((unique, 0x100001ba, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ba, 8) | inferred |
| 47 | 0x6d9358 | *((unique, 0x10000152, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x0, 8) | exact |
| 48 | 0x6d9358 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 49 | 0x6d9358 | (unique, 0x100001c2, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6d9358 | (unique, 0x10000152, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6d9358 | (unique, 0x100000e2, 8) = cast((unique, 0x100001c2, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100001c2, 8) | inferred |
| 52 | 0x6d935c | *((unique, 0x100001ca, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001ca, 8), (const, 0x0, 2) | exact |
| 53 | 0x6d935c | (unique, 0x100000ea, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 54 | 0x6d935c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ea, 8), (const, 0x8, 8) | inferred |
| 55 | 0x6d935c | (unique, 0x100001ca, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001ca, 8) | (unique, 0xbe00, 8) | inferred |
| 56 | 0x6d9360 | *((unique, 0x1000015a, 8)) = (unique, 0x100001da, 8) |  | (const, 0x1b1, 4), (unique, 0x1000015a, 8), (unique, 0x100001da, 8) | exact |
| 57 | 0x6d9360 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x933658, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x933658, 8) | inferred |
| 58 | 0x6d9360 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6d9360 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6d9360 | (unique, 0x100000fa, 8) = cast((unique, 0x100001d2, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100001d2, 8) | inferred |
| 61 | 0x6d9360 | (unique, 0x100001da, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0x100001da, 8) | (unique, 0x1000003a, 8) | inferred |
| 62 | 0x6d9364 | *((unique, 0x100001e2, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e2, 8), (unique, 0x5a100, 1) | exact |
| 63 | 0x6d9364 | (unique, 0x10000102, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 64 | 0x6d9364 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000102, 8), (const, 0x8, 8) | inferred |
| 65 | 0x6d9364 | (unique, 0x100001e2, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100001e2, 8) | (unique, 0xbc00, 8) | inferred |
| 66 | 0x6d9368 | *((unique, 0xbe00, 8)) = (const, 0x192, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x192, 2) | exact |
| 67 | 0x6d9368 | (unique, 0x10000112, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 68 | 0x6d9368 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x8, 8)) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (const, 0x8, 8) | inferred |
| 69 | 0x6d9368 | (unique, 0x100001f2, 8) = (unique, 0x100001ea, 8) + (const, 0x4, 8) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x4, 8) | exact |
| 70 | 0x6d9368 | (unique, 0x100001ea, 8) = cast((unique, 0x1000011a, 8)) | (unique, 0x100001ea, 8) | (unique, 0x1000011a, 8) | inferred |
| 71 | 0x6d9368 | (unique, 0xbe00, 8) = cast((unique, 0x100001f2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001f2, 8) | inferred |
| 72 | 0x6d936c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 73 | 0x6d9380 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d92f0\n0x6d9380"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d92f0 | 0x6d9380 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d92f0\n0x6d9383"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d92f0 | 0x6d9383 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleRunTimedAnim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000013a, 8) |
| global_write | addr: (unique, 0x1000002a, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000152, 8) |
| global_write | addr: (unique, 0x100001ca, 8) |
| global_write | addr: (unique, 0x1000015a, 8) |
| global_write | addr: (unique, 0x100001e2, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6d930c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6d9328` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ebd0` | — | — | INDIRECTION | No | Yes |
| `0x8ea7f0` | — | — | DATA | No | Yes |
| `0x933668` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleRunTimedAnim`

```mermaid
classDiagram
    class CTaskSimpleRunTimedAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AssocGroupId m_animGroup
        AnimationId m_animID
        float m_fBlendDelta
        float m_fBlendOutDelta
        CTaskSimpleRunTimedAnim()
        CTaskSimpleRunTimedAnim()
        CTaskSimpleRunTimedAnim()
        virtual GetTaskType()
        CTaskSimpleRunTimedAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933648`
