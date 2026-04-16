# Function: `Clone`

> **Qualified Name:** `CTaskSimpleStandStill::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fa340` |
| **Signature** | `CTask * Clone(CTaskSimpleStandStill * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleStandStill` |
| **Class** | `CTaskSimpleStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x6fa340` .. `0x6fa3a7` |

## Function Metadata

**Comment:**

TaskBasic.h:324
DWARF DIE: ee7278
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleStandStill * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fa340
 * Qualified namespace: CTaskSimpleStandStill
 * Class / struct (namespace): CTaskSimpleStandStill
 * Signature: CTask * Clone(CTaskSimpleStandStill * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTask * | CTask
 * TYPE: float | float
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 */

/* TaskBasic.h:324
   DWARF DIE: ee7278
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleStandStill * this) */

CTask * __thiscall CTaskSimpleStandStill::Clone(CTaskSimpleStandStill *this)

{
  int iVar1;
  float fVar2;
  undefined2 uVar3;
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x28);
  iVar1 = this->m_iDuration;
  uVar3 = *(undefined2 *)&this->m_bForever;
  fVar2 = this->m_fIdleBlendDelta;
                    /* Begin: inline void CTaskSimpleStandStill(CTaskSimpleStandStill * this, int
                       iDuration, bool bForever, bool bTillStopped, float fIdleBlendDelta) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(int *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = iVar1;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_00[1].m_pParent + 4) = 0;
  *(undefined8 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 4) = 0;
  *(undefined2 *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = uVar3;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleStandStill_00934408
  ;
  *(float *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4) = fVar2;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fa358` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1 | `0x6fa35c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x6fa35c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fa360` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000da, 8)` | Load value from memory address |
| 4 | `0x6fa360` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6fa360` | **CAST** | `(unique, 0x100000da, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 6 | `0x6fa364` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x6fa364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6fa36c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000e2, 8)` | Direct function call |
| 9 | `0x6fa36c` | **CAST** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x6fa378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 11 | `0x6fa378` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6fa378` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6fa378` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6fa378` | **CAST** | `(unique, 0x1000003a, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 15 | `0x6fa378` | **CAST** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 16 | `0x6fa37c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 17 | `0x6fa37c` | **PTRADD** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6fa37c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6fa37c` | **INT_ADD** | `(unique, 0x10000102, 8)` | `(unique, 0x100000fa, 8), (const, 0x4, 8)` | Integer addition |
| 20 | `0x6fa37c` | **CAST** | `(unique, 0x100000fa, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 21 | `0x6fa37c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000102, 8)` | Type cast without changing bit representation |
| 22 | `0x6fa380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x6fa380` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6fa380` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6fa380` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6fa380` | **INT_ADD** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (const, 0x4, 8)` | Integer addition |
| 27 | `0x6fa380` | **CAST** | `(unique, 0x10000062, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 28 | `0x6fa380` | **CAST** | `(unique, 0x10000112, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 29 | `0x6fa380` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 30 | `0x6fa388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 31 | `0x6fa388` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6fa388` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6fa388` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6fa388` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000122, 8)` | Type cast without changing bit representation |
| 35 | `0x6fa388` | **CAST** | `(unique, 0x1000012a, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 36 | `0x6fa38c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (unique, 0x1000013a, 8)` | Store value to memory address |
| 37 | `0x6fa38c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x934408, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6fa38c` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6fa38c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6fa38c` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 41 | `0x6fa38c` | **CAST** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 42 | `0x6fa390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 43 | `0x6fa390` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6fa390` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6fa390` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6fa390` | **INT_ADD** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x4, 8)` | Integer addition |
| 47 | `0x6fa390` | **CAST** | `(unique, 0x10000092, 8)` | `(unique, 0x10000142, 8)` | Type cast without changing bit representation |
| 48 | `0x6fa390` | **CAST** | `(unique, 0x1000014a, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 49 | `0x6fa390` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 50 | `0x6fa394` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 51 | `0x6fa3a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 28 | 155 | 127 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 36 | 67 | 31 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 33 | 63 | 30 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 30 | 45 | 15 |
| this | (register, 0x4000, 8) | ? | — | 130 | 132 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleStandStill * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleStandStill * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 18

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fa340 | — |
| stmt_0 | StmtNode | call | 0x6fa358 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6fa35c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fa35c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6fa360 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000da, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fa360 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fa360 | 5 |
| expr_11 | ExprNode | (unique, 0x100000da, 8) (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6fa364 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fa364 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6fa36c | 8 |
| expr_17 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000e2, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fa36c | 9 |
| expr_19 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6fa378 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fa378 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fa378 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ea, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fa378 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fa378 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fa378 | 15 |
| expr_31 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6fa37c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x6fa37c | 17 |
| expr_35 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6fa37c | 18 |
| expr_37 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6fa37c | 19 |
| expr_39 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000fa, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fa37c | 20 |
| expr_41 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6fa37c | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000102, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6fa380 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fa380 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6fa380 | 24 |
| expr_49 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6fa380 | 25 |
| expr_51 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fa380 | 26 |
| expr_53 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6fa380 | 27 |
| expr_55 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6fa380 | 28 |
| expr_57 | ExprNode | (unique, 0x10000112, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6fa380 | 29 |
| expr_59 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6fa388 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012a, 8), (unique, 0x4a500, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x6fa388 | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6fa388 | 32 |
| expr_65 | ExprNode | (unique, 0x10000122, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6fa388 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6fa388 | 34 |
| expr_69 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000122, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6fa388 | 35 |
| expr_71 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_72 | StmtNode | store | 0x6fa38c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (unique, 0x1000013a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6fa38c | 37 |
| expr_75 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x934408, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6fa38c | 38 |
| expr_77 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6fa38c | 39 |
| expr_79 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6fa38c | 40 |
| expr_81 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000132, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6fa38c | 41 |
| expr_83 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_84 | StmtNode | store | 0x6fa390 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6fa390 | 43 |
| expr_87 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6fa390 | 44 |
| expr_89 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6fa390 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6fa390 | 46 |
| expr_93 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6fa390 | 47 |
| expr_95 | ExprNode | (unique, 0x10000092, 8) (unique, 0x10000142, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6fa390 | 48 |
| expr_97 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6fa390 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000152, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6fa394 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | return | 0x6fa3a4 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fa358 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 1 | 0x6fa35c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x6fa35c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6fa360 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000da, 8) | exact |
| 4 | 0x6fa360 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x6fa360 | (unique, 0x100000da, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000da, 8) | (unique, 0xbe00, 8) | inferred |
| 6 | 0x6fa364 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x6fa364 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 8 | 0x6fa36c | (ram, 0x32b7f0, 8)((unique, 0x100000e2, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000e2, 8) | inferred |
| 9 | 0x6fa36c | (unique, 0x100000e2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x6fa378 | *((unique, 0x100000f2, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x48f00, 4) | exact |
| 11 | 0x6fa378 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 12 | 0x6fa378 | (unique, 0x100000ea, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6fa378 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6fa378 | (unique, 0x1000003a, 8) = cast((unique, 0x100000ea, 8)) | (unique, 0x1000003a, 8) | (unique, 0x100000ea, 8) | inferred |
| 15 | 0x6fa378 | (unique, 0x100000f2, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0x100000f2, 8) | (unique, 0x100000a2, 8) | inferred |
| 16 | 0x6fa37c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 17 | 0x6fa37c | (unique, 0x10000042, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 18 | 0x6fa37c | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x8, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6fa37c | (unique, 0x10000102, 8) = (unique, 0x100000fa, 8) + (const, 0x4, 8) | (unique, 0x10000102, 8) | (unique, 0x100000fa, 8), (const, 0x4, 8) | exact |
| 20 | 0x6fa37c | (unique, 0x100000fa, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0x100000fa, 8) | (unique, 0x1000004a, 8) | inferred |
| 21 | 0x6fa37c | (unique, 0xbe00, 8) = cast((unique, 0x10000102, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000102, 8) | inferred |
| 22 | 0x6fa380 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 23 | 0x6fa380 | (unique, 0x1000005a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 24 | 0x6fa380 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6fa380 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6fa380 | (unique, 0x1000011a, 8) = (unique, 0x10000112, 8) + (const, 0x4, 8) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (const, 0x4, 8) | exact |
| 27 | 0x6fa380 | (unique, 0x10000062, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000010a, 8) | inferred |
| 28 | 0x6fa380 | (unique, 0x10000112, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0x10000112, 8) | (unique, 0x100000aa, 8) | inferred |
| 29 | 0x6fa380 | (unique, 0xcb00, 8) = cast((unique, 0x1000011a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000011a, 8) | inferred |
| 30 | 0x6fa388 | *((unique, 0x1000012a, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x1000012a, 8), (unique, 0x4a500, 2) | exact |
| 31 | 0x6fa388 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 32 | 0x6fa388 | (unique, 0x10000122, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6fa388 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6fa388 | (unique, 0x1000007a, 8) = cast((unique, 0x10000122, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000122, 8) | inferred |
| 35 | 0x6fa388 | (unique, 0x1000012a, 8) = cast((unique, 0x100000ba, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100000ba, 8) | inferred |
| 36 | 0x6fa38c | *((unique, 0x100000c2, 8)) = (unique, 0x1000013a, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (unique, 0x1000013a, 8) | exact |
| 37 | 0x6fa38c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x934408, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x934408, 8) | inferred |
| 38 | 0x6fa38c | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6fa38c | (unique, 0x100000c2, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6fa38c | (unique, 0x10000082, 8) = cast((unique, 0x10000132, 8)) | (unique, 0x10000082, 8) | (unique, 0x10000132, 8) | inferred |
| 41 | 0x6fa38c | (unique, 0x1000013a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000012, 8) | inferred |
| 42 | 0x6fa390 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 43 | 0x6fa390 | (unique, 0x1000008a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 44 | 0x6fa390 | (unique, 0x10000142, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6fa390 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6fa390 | (unique, 0x10000152, 8) = (unique, 0x1000014a, 8) + (const, 0x4, 8) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x4, 8) | exact |
| 47 | 0x6fa390 | (unique, 0x10000092, 8) = cast((unique, 0x10000142, 8)) | (unique, 0x10000092, 8) | (unique, 0x10000142, 8) | inferred |
| 48 | 0x6fa390 | (unique, 0x1000014a, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0x1000014a, 8) | (unique, 0x100000ca, 8) | inferred |
| 49 | 0x6fa390 | (unique, 0xc000, 8) = cast((unique, 0x10000152, 8)) | (unique, 0xc000, 8) | (unique, 0x10000152, 8) | inferred |
| 50 | 0x6fa394 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 51 | 0x6fa3a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x6fa340\n0x6fa3a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fa340 | 0x6fa3a4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa340\n0x6fa3a7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fa340 | 0x6fa3a7 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleStandStill * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000f2, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000012a, 8) |
| global_write | addr: (unique, 0x100000c2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x6fa358` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6fa36c` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8800c8` | — | — | INDIRECTION | No | Yes |
| `0x8efdb8` | — | — | DATA | No | Yes |
| `0x934418` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleStandStill::Clone | CTaskSimpleStandStill | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleStandStill`

```mermaid
classDiagram
    class CTaskSimpleStandStill {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ~CTaskSimpleStandStill()
        CTaskSimpleStandStill()
        ProcessPed()
        CTaskSimpleStandStill()
        CTaskSimpleStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9343f8`
