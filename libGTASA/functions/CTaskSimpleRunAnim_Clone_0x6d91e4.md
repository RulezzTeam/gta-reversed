# Function: `Clone`

> **Qualified Name:** `CTaskSimpleRunAnim::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d91e4` |
| **Signature** | `CTask * Clone(CTaskSimpleRunAnim * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleRunAnim` |
| **Class** | `CTaskSimpleRunAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x6d91e4` .. `0x6d925f` |

## Function Metadata

**Comment:**

TaskAnims.h:145
DWARF DIE: e8c5ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleRunAnim * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d91e4
 * Qualified namespace: CTaskSimpleRunAnim
 * Class / struct (namespace): CTaskSimpleRunAnim
 * Signature: CTask * Clone(CTaskSimpleRunAnim * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: undefined8 | undefined8
 * TYPE: CTask * | CTask
 * TYPE: byte | byte
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: float | float
 */

/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskAnims.h:145
   DWARF DIE: e8c5ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleRunAnim * this) */

CTask * __thiscall CTaskSimpleRunAnim::Clone(CTaskSimpleRunAnim *this)

{
  float fVar1;
  byte bVar2;
  byte bVar3;
  CTask *this_00;
  undefined8 uVar4;
  
  this_00 = CTask::operator_new(0x30);
  bVar2 = (this->super_CTaskSimpleAnim).field_0x18;
  uVar4 = *(undefined8 *)&(this->super_CTaskSimpleAnim).field_0x1c;
  fVar1 = this->m_fBlendDelta;
                    /* Begin: inline void CTaskSimpleRunAnim(CTaskSimpleRunAnim * this, AssocGroupId
                       animGroup, AnimationId animID, float fBlendDelta, bool bHoldLastFrame)
                       Begin: inline void CTaskSimpleAnim(CTaskSimpleAnim * this, bool
                       bHoldLastFrame) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  bVar3 = *(byte *)&this_00[1].m_pParent;
  *(undefined8 *)((long)&this_00[1].m_pParent + 4) = uVar4;
  *(float *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4) = fVar1;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleAnim_00933588;
  *(byte *)&this_00[1].m_pParent = bVar3 & 0xf8 | bVar2 & 4;
  *(undefined2 *)&this_00[2].m_pParent = 400;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d91fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x6d9200` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x6d9200` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d9200` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d9204` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8)` | Load value from memory address |
| 5 | `0x6d9204` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d9204` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000002a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d9204` | **CAST** | `(unique, 0x100000ea, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 8 | `0x6d9208` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x6d9208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d9210` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise AND |
| 11 | `0x6d9214` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000f2, 8)` | Direct function call |
| 12 | `0x6d9214` | **CAST** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x6d9218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x6d9218` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6d9218` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d9218` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d9218` | **CAST** | `(unique, 0x1000004a, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 18 | `0x6d921c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000102, 8)` | Load value from memory address |
| 19 | `0x6d921c` | **PTRADD** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6d921c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000052, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6d921c` | **CAST** | `(unique, 0x10000102, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 22 | `0x6d922c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 23 | `0x6d9230` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24300, 1), (unique, 0x24300, 1)` | Bitwise OR |
| 24 | `0x6d9238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 25 | `0x6d9238` | **PTRADD** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6d9238` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000062, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d9238` | **INT_ADD** | `(unique, 0x10000112, 8)` | `(unique, 0x1000010a, 8), (const, 0x4, 8)` | Integer addition |
| 28 | `0x6d9238` | **CAST** | `(unique, 0x1000010a, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 29 | `0x6d9238` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 30 | `0x6d923c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 31 | `0x6d923c` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6d923c` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d923c` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6d923c` | **INT_ADD** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (const, 0x4, 8)` | Integer addition |
| 35 | `0x6d923c` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 36 | `0x6d923c` | **CAST** | `(unique, 0x10000122, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 37 | `0x6d923c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 38 | `0x6d9240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8), (unique, 0x1000013a, 8)` | Store value to memory address |
| 39 | `0x6d9240` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x933588, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6d9240` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d9240` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6d9240` | **CAST** | `(unique, 0x10000092, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 43 | `0x6d9240` | **CAST** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 44 | `0x6d9244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000142, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 45 | `0x6d9244` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6d9244` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6d9244` | **CAST** | `(unique, 0x10000142, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 48 | `0x6d9248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x190, 2)` | Store value to memory address |
| 49 | `0x6d9248` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6d9248` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6d9248` | **CAST** | `(unique, 0x1000014a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 52 | `0x6d924c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 53 | `0x6d925c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| uVar4 | (register, 0x40a8, 8) | ? | — | 35 | 67 | 32 |
| this_00 | (register, 0x4000, 8) | ? | — | 30 | 191 | 161 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 48 | 141 | 93 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 32 | 132 | 100 |
| this | (register, 0x4000, 8) | ? | — | 164 | 168 | 4 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 37 | 69 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleRunAnim * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleRunAnim * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 21

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d91e4 | — |
| stmt_0 | StmtNode | call | 0x6d91fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6d9200 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d9200 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d9200 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001a, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6d9204 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100000ea, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d9204 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d9204 | 6 |
| expr_13 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000002a, 8), (const, 0x1c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d9204 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ea, 8) (unique, 0xcb00, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6d9208 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d9208 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d9210 | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_22 | StmtNode | call | 0x6d9214 | 11 |
| expr_23 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000f2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d9214 | 12 |
| expr_25 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6d9218 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d9218 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d9218 | 15 |
| expr_31 | ExprNode | (unique, 0x100000fa, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d9218 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d9218 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6d921c | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000102, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d921c | 19 |
| expr_39 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d921c | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000052, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d921c | 21 |
| expr_43 | ExprNode | (unique, 0x10000102, 8) (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d922c | 22 |
| expr_45 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d9230 | 23 |
| expr_47 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24300, 1), (unique, 0x24300, 1) | — | — |
| stmt_48 | StmtNode | store | 0x6d9238 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40a8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d9238 | 25 |
| expr_51 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d9238 | 26 |
| expr_53 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000062, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d9238 | 27 |
| expr_55 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000010a, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d9238 | 28 |
| expr_57 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d9238 | 29 |
| expr_59 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000112, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6d923c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d923c | 31 |
| expr_63 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d923c | 32 |
| expr_65 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d923c | 33 |
| expr_67 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d923c | 34 |
| expr_69 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000122, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d923c | 35 |
| expr_71 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d923c | 36 |
| expr_73 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d923c | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012a, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6d9240 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e2, 8), (unique, 0x1000013a, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d9240 | 39 |
| expr_79 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x933588, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d9240 | 40 |
| expr_81 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d9240 | 41 |
| expr_83 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d9240 | 42 |
| expr_85 | ExprNode | (unique, 0x10000092, 8) (unique, 0x10000132, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d9240 | 43 |
| expr_87 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6d9244 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000142, 8), (unique, 0x5a100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d9244 | 45 |
| expr_91 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d9244 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009a, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d9244 | 47 |
| expr_95 | ExprNode | (unique, 0x10000142, 8) (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | store | 0x6d9248 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x190, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d9248 | 49 |
| expr_99 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d9248 | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000aa, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d9248 | 51 |
| expr_103 | ExprNode | (unique, 0x1000014a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d924c | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | return | 0x6d925c | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d91fc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 1 | 0x6d9200 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x6d9200 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6d9200 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001a, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6d9204 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100000ea, 8) | exact |
| 5 | 0x6d9204 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6d9204 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x1c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000002a, 8), (const, 0x1c, 8) | inferred |
| 7 | 0x6d9204 | (unique, 0x100000ea, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000ea, 8) | (unique, 0xcb00, 8) | inferred |
| 8 | 0x6d9208 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x6d9208 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 10 | 0x6d9210 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 11 | 0x6d9214 | (ram, 0x32b7f0, 8)((unique, 0x100000f2, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000f2, 8) | inferred |
| 12 | 0x6d9214 | (unique, 0x100000f2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x6d9218 | *((unique, 0x100000ca, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ca, 8), (const, 0x0, 8) | exact |
| 14 | 0x6d9218 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 15 | 0x6d9218 | (unique, 0x100000fa, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6d9218 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6d9218 | (unique, 0x1000004a, 8) = cast((unique, 0x100000fa, 8)) | (unique, 0x1000004a, 8) | (unique, 0x100000fa, 8) | inferred |
| 18 | 0x6d921c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000102, 8) | exact |
| 19 | 0x6d921c | (unique, 0x10000052, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 20 | 0x6d921c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000052, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6d921c | (unique, 0x10000102, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000102, 8) | (unique, 0xbc00, 8) | inferred |
| 22 | 0x6d922c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 23 | 0x6d9230 | (unique, 0x5a100, 1) = int_or((unique, 0x24300, 1), (unique, 0x24300, 1)) | (unique, 0x5a100, 1) | (unique, 0x24300, 1), (unique, 0x24300, 1) | inferred |
| 24 | 0x6d9238 | *((unique, 0xcb00, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40a8, 8) | exact |
| 25 | 0x6d9238 | (unique, 0x10000062, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 26 | 0x6d9238 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x8, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000062, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6d9238 | (unique, 0x10000112, 8) = (unique, 0x1000010a, 8) + (const, 0x4, 8) | (unique, 0x10000112, 8) | (unique, 0x1000010a, 8), (const, 0x4, 8) | exact |
| 28 | 0x6d9238 | (unique, 0x1000010a, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0x1000010a, 8) | (unique, 0x1000006a, 8) | inferred |
| 29 | 0x6d9238 | (unique, 0xcb00, 8) = cast((unique, 0x10000112, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000112, 8) | inferred |
| 30 | 0x6d923c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 31 | 0x6d923c | (unique, 0x1000007a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 32 | 0x6d923c | (unique, 0x1000011a, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6d923c | (unique, 0x100000d2, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6d923c | (unique, 0x1000012a, 8) = (unique, 0x10000122, 8) + (const, 0x4, 8) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (const, 0x4, 8) | exact |
| 35 | 0x6d923c | (unique, 0x10000082, 8) = cast((unique, 0x1000011a, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000011a, 8) | inferred |
| 36 | 0x6d923c | (unique, 0x10000122, 8) = cast((unique, 0x100000d2, 8)) | (unique, 0x10000122, 8) | (unique, 0x100000d2, 8) | inferred |
| 37 | 0x6d923c | (unique, 0xc000, 8) = cast((unique, 0x1000012a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012a, 8) | inferred |
| 38 | 0x6d9240 | *((unique, 0x100000e2, 8)) = (unique, 0x1000013a, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e2, 8), (unique, 0x1000013a, 8) | exact |
| 39 | 0x6d9240 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x933588, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x933588, 8) | inferred |
| 40 | 0x6d9240 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6d9240 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6d9240 | (unique, 0x10000092, 8) = cast((unique, 0x10000132, 8)) | (unique, 0x10000092, 8) | (unique, 0x10000132, 8) | inferred |
| 43 | 0x6d9240 | (unique, 0x1000013a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000012, 8) | inferred |
| 44 | 0x6d9244 | *((unique, 0x10000142, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000142, 8), (unique, 0x5a100, 1) | exact |
| 45 | 0x6d9244 | (unique, 0x1000009a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 46 | 0x6d9244 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009a, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6d9244 | (unique, 0x10000142, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000142, 8) | (unique, 0xbc00, 8) | inferred |
| 48 | 0x6d9248 | *((unique, 0x1000014a, 8)) = (const, 0x190, 2) |  | (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x190, 2) | exact |
| 49 | 0x6d9248 | (unique, 0x100000aa, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 50 | 0x6d9248 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000aa, 8), (const, 0x8, 8) | inferred |
| 51 | 0x6d9248 | (unique, 0x1000014a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000014a, 8) | (unique, 0xbe00, 8) | inferred |
| 52 | 0x6d924c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x6d925c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d91e4\n0x6d925c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d91e4 | 0x6d925c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d91e4\n0x6d925f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d91e4 | 0x6d925f | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleRunAnim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000ca, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000e2, 8) |
| global_write | addr: (unique, 0x10000142, 8) |
| global_write | addr: (unique, 0x1000014a, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x6d91fc` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6d9214` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ebc0` | — | — | INDIRECTION | No | Yes |
| `0x8ea7a8` | — | — | DATA | No | Yes |
| `0x933598` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleRunAnim::Clone | CTaskSimpleRunAnim | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleRunAnim`

```mermaid
classDiagram
    class CTaskSimpleRunAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AssocGroupId m_animGroup
        AnimationId m_animID
        float m_fBlendDelta
        uint16 m_iTaskType
        CTaskSimpleRunAnim()
        CTaskSimpleRunAnim()
        CTaskSimpleRunAnim()
        virtual GetTaskType()
        CTaskSimpleRunAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933578`
