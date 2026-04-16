# Function: `Clone`

> **Qualified Name:** `CTaskSimpleSitIdle::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fb350` |
| **Signature** | `CTask * Clone(CTaskSimpleSitIdle * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleSitIdle` |
| **Class** | `CTaskSimpleSitIdle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x6fb350` .. `0x6fb3af` |

## Function Metadata

**Comment:**

TaskBasic.h:947
DWARF DIE: ee8414
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleSitIdle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fb350
 * Qualified namespace: CTaskSimpleSitIdle
 * Class / struct (namespace): CTaskSimpleSitIdle
 * Signature: CTask * Clone(CTaskSimpleSitIdle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskSimpleSitIdle * | CTaskSimpleSitIdle
 */

/* TaskBasic.h:947
   DWARF DIE: ee8414
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleSitIdle * this) */

CTask * __thiscall CTaskSimpleSitIdle::Clone(CTaskSimpleSitIdle *this)

{
  int iVar1;
  bool8 bVar2;
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x30);
  iVar1 = this->m_iDuration;
  bVar2 = this->m_sitOnStep;
                    /* Begin: inline void CTaskSimpleSitIdle(CTaskSimpleSitIdle * this, int
                       iDuration, bool8 sitOnStep) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(bool8 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = bVar2;
  *(int *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 4) = iVar1;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[2].m_pParent = 0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleSitIdle_00934970;
  this_00[1].m_pParent = (CTask *)0x0;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fb368` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x6fb36c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x6fb36c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fb370` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x6fb370` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6fb378` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000b2, 8)` | Direct function call |
| 6 | `0x6fb378` | **CAST** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x6fb384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 8 | `0x6fb384` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6fb384` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6fb384` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6fb384` | **CAST** | `(unique, 0x10000032, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 12 | `0x6fb384` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 13 | `0x6fb388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 14 | `0x6fb388` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6fb388` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6fb388` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6fb388` | **INT_ADD** | `(unique, 0x100000da, 8)` | `(unique, 0x100000d2, 8), (const, 0x4, 8)` | Integer addition |
| 18 | `0x6fb388` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 19 | `0x6fb388` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 20 | `0x6fb388` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000da, 8)` | Type cast without changing bit representation |
| 21 | `0x6fb38c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0x0, 2)` | Store value to memory address |
| 22 | `0x6fb38c` | **PTRADD** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6fb38c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000052, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6fb38c` | **CAST** | `(unique, 0x100000e2, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 25 | `0x6fb394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x100000f2, 8)` | Store value to memory address |
| 26 | `0x6fb394` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x934970, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6fb394` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6fb394` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6fb394` | **CAST** | `(unique, 0x10000062, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 30 | `0x6fb394` | **CAST** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 31 | `0x6fb398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x6fb398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x6fb398` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6fb398` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000006a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6fb398` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6fb398` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6fb398` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6fb398` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 39 | `0x6fb39c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 40 | `0x6fb3ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this_00 | (register, 0x4000, 8) | ? | — | 27 | 139 | 112 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 29 | 44 | 15 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 32 | 42 | 10 |
| this | (register, 0x4000, 8) | ? | — | 120 | 121 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleSitIdle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleSitIdle * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 15

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fb350 | — |
| stmt_0 | StmtNode | call | 0x6fb368 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6fb36c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fb36c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6fb370 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fb370 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6fb378 | 5 |
| expr_11 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000b2, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6fb378 | 6 |
| expr_13 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6fb384 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fb384 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fb384 | 9 |
| expr_19 | ExprNode | (unique, 0x100000ba, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fb384 | 10 |
| expr_21 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fb384 | 11 |
| expr_23 | ExprNode | (unique, 0x10000032, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fb384 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6fb388 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fb388 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fb388 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fb388 | 16 |
| expr_33 | ExprNode | (unique, 0x10000092, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6fb388 | 17 |
| expr_35 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000d2, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6fb388 | 18 |
| expr_37 | ExprNode | (unique, 0x10000042, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6fb388 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x10000092, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fb388 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000da, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6fb38c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0x0, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x6fb38c | 22 |
| expr_45 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fb38c | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000052, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6fb38c | 24 |
| expr_49 | ExprNode | (unique, 0x100000e2, 8) (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | store | 0x6fb394 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x100000f2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fb394 | 26 |
| expr_53 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x934970, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6fb394 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6fb394 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6fb394 | 29 |
| expr_59 | ExprNode | (unique, 0x10000062, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6fb394 | 30 |
| expr_61 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x10000012, 8) | — | — |
| stmt_62 | StmtNode | store | 0x6fb398 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | store | 0x6fb398 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6fb398 | 33 |
| expr_67 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6fb398 | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000006a, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6fb398 | 35 |
| expr_71 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6fb398 | 36 |
| expr_73 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6fb398 | 37 |
| expr_75 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6fb398 | 38 |
| expr_77 | ExprNode | (unique, 0x10000082, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6fb39c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | return | 0x6fb3ac | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fb368 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 1 | 0x6fb36c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x6fb36c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 3 | 0x6fb370 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x6fb370 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x6fb378 | (ram, 0x32b7f0, 8)((unique, 0x100000b2, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000b2, 8) | inferred |
| 6 | 0x6fb378 | (unique, 0x100000b2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x6fb384 | *((unique, 0x100000c2, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (unique, 0x4a100, 1) | exact |
| 8 | 0x6fb384 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 9 | 0x6fb384 | (unique, 0x100000ba, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6fb384 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6fb384 | (unique, 0x10000032, 8) = cast((unique, 0x100000ba, 8)) | (unique, 0x10000032, 8) | (unique, 0x100000ba, 8) | inferred |
| 12 | 0x6fb384 | (unique, 0x100000c2, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0x100000c2, 8) | (unique, 0x1000008a, 8) | inferred |
| 13 | 0x6fb388 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 14 | 0x6fb388 | (unique, 0x1000003a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 15 | 0x6fb388 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6fb388 | (unique, 0x10000092, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6fb388 | (unique, 0x100000da, 8) = (unique, 0x100000d2, 8) + (const, 0x4, 8) | (unique, 0x100000da, 8) | (unique, 0x100000d2, 8), (const, 0x4, 8) | exact |
| 18 | 0x6fb388 | (unique, 0x10000042, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0x10000042, 8) | (unique, 0x100000ca, 8) | inferred |
| 19 | 0x6fb388 | (unique, 0x100000d2, 8) = cast((unique, 0x10000092, 8)) | (unique, 0x100000d2, 8) | (unique, 0x10000092, 8) | inferred |
| 20 | 0x6fb388 | (unique, 0xc000, 8) = cast((unique, 0x100000da, 8)) | (unique, 0xc000, 8) | (unique, 0x100000da, 8) | inferred |
| 21 | 0x6fb38c | *((unique, 0x100000e2, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0x0, 2) | exact |
| 22 | 0x6fb38c | (unique, 0x10000052, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 23 | 0x6fb38c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000052, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6fb38c | (unique, 0x100000e2, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000e2, 8) | (unique, 0xbe00, 8) | inferred |
| 25 | 0x6fb394 | *((unique, 0x100000a2, 8)) = (unique, 0x100000f2, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x100000f2, 8) | exact |
| 26 | 0x6fb394 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x934970, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x934970, 8) | inferred |
| 27 | 0x6fb394 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6fb394 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6fb394 | (unique, 0x10000062, 8) = cast((unique, 0x100000ea, 8)) | (unique, 0x10000062, 8) | (unique, 0x100000ea, 8) | inferred |
| 30 | 0x6fb394 | (unique, 0x100000f2, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000f2, 8) | (unique, 0x10000012, 8) | inferred |
| 31 | 0x6fb398 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 32 | 0x6fb398 | *((unique, 0x100000aa, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 8) | exact |
| 33 | 0x6fb398 | (unique, 0x1000006a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 34 | 0x6fb398 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000006a, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6fb398 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 36 | 0x6fb398 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6fb398 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6fb398 | (unique, 0x10000082, 8) = cast((unique, 0x100000fa, 8)) | (unique, 0x10000082, 8) | (unique, 0x100000fa, 8) | inferred |
| 39 | 0x6fb39c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x6fb3ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x6fb350\n0x6fb3ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fb350 | 0x6fb3ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fb350\n0x6fb3af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fb350 | 0x6fb3af | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleSitIdle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000c2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000e2, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100000aa, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x6fb368` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6fb378` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880228` | — | — | INDIRECTION | No | Yes |
| `0x8f0308` | — | — | DATA | No | Yes |
| `0x934980` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleSitIdle::Clone | CTaskSimpleSitIdle | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleSitIdle`

```mermaid
classDiagram
    class CTaskSimpleSitIdle {
        CTaskSimple super_CTaskSimple
        bool8 m_sitOnStep
        bool m_bIsFinished
        int m_iDuration
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleSitIdle()
        CreateTask()
        CreateTask()
        CTaskSimpleSitIdle()
        virtual ~CTaskSimpleSitIdle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934960`
