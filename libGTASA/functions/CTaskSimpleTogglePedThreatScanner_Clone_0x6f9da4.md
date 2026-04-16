# Function: `Clone`

> **Qualified Name:** `CTaskSimpleTogglePedThreatScanner::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f9da4` |
| **Signature** | `CTask * Clone(CTaskSimpleTogglePedThreatScanner * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleTogglePedThreatScanner` |
| **Class** | `CTaskSimpleTogglePedThreatScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x6f9da4` .. `0x6f9dfb` |

## Function Metadata

**Comment:**

TaskBasic.h:2553
DWARF DIE: ee6b29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleTogglePedThreatScanner * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f9da4
 * Qualified namespace: CTaskSimpleTogglePedThreatScanner
 * Class / struct (namespace): CTaskSimpleTogglePedThreatScanner
 * Signature: CTask * Clone(CTaskSimpleTogglePedThreatScanner * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 * TYPE: undefined2 | undefined2
 * TYPE: CTaskSimpleTogglePedThreatScanner * | CTaskSimpleTogglePedThreatScanner
 */

/* TaskBasic.h:2553
   DWARF DIE: ee6b29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleTogglePedThreatScanner * this) */

CTask * __thiscall CTaskSimpleTogglePedThreatScanner::Clone(CTaskSimpleTogglePedThreatScanner *this)

{
  bool bVar1;
  undefined2 uVar2;
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x18);
  uVar2 = *(undefined2 *)&this->m_bActivatedEverywhere;
  bVar1 = this->m_bActivatedDuringScriptCommands;
                    /* Begin: inline void
                       CTaskSimpleTogglePedThreatScanner(CTaskSimpleTogglePedThreatScanner * this,
                       bool bActivatedEverywhere, bool bActivatedInVehicle, bool
                       bActivatedDuringScriptCommands) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(undefined2 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = uVar2;
  *(bool *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 2) = bVar1;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_00935b68;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f9dbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 1 | `0x6f9dc0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 2 | `0x6f9dc0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f9dc0` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 4 | `0x6f9dc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x6f9dc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f9dcc` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000082, 8)` | Direct function call |
| 7 | `0x6f9dcc` | **CAST** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8 | `0x6f9dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 9 | `0x6f9dd8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6f9dd8` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f9dd8` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f9dd8` | **CAST** | `(unique, 0x10000032, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 13 | `0x6f9dd8` | **CAST** | `(unique, 0x10000092, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 14 | `0x6f9ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 15 | `0x6f9ddc` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6f9ddc` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f9ddc` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f9ddc` | **INT_ADD** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (const, 0x2, 8)` | Integer addition |
| 19 | `0x6f9ddc` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 20 | `0x6f9ddc` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 21 | `0x6f9ddc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 22 | `0x6f9de0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x6f9de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x100000ba, 8)` | Store value to memory address |
| 24 | `0x6f9de8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x935b68, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f9de8` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f9de8` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f9de8` | **CAST** | `(unique, 0x10000052, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 28 | `0x6f9de8` | **CAST** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 29 | `0x6f9df8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this_00 | (register, 0x4000, 8) | ? | — | 27 | 124 | 97 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 32 | 45 | 13 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 29 | 42 | 13 |
| this | (register, 0x4000, 8) | ? | — | 111 | 112 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleTogglePedThreatScanner * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleTogglePedThreatScanner * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f9da4 | — |
| stmt_0 | StmtNode | call | 0x6f9dbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6f9dc0 | 1 |
| expr_3 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f9dc0 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f9dc0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000007a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6f9dc4 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f9dc4 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6f9dcc | 6 |
| expr_13 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000082, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f9dcc | 7 |
| expr_15 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6f9dd8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x4a500, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f9dd8 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f9dd8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000008a, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f9dd8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f9dd8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f9dd8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6f9ddc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f9ddc | 15 |
| expr_31 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f9ddc | 16 |
| expr_33 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f9ddc | 17 |
| expr_35 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f9ddc | 18 |
| expr_37 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (const, 0x2, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f9ddc | 19 |
| expr_39 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f9ddc | 20 |
| expr_41 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000062, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f9ddc | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f9de0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6f9de8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x100000ba, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f9de8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x935b68, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f9de8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f9de8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f9de8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000052, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f9de8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000012, 8) | — | — |
| stmt_58 | StmtNode | return | 0x6f9df8 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f9dbc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 1 | 0x6f9dc0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 2 | 0x6f9dc0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6f9dc0 | (unique, 0x1000007a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000007a, 8) | (unique, 0xbe00, 8) | inferred |
| 4 | 0x6f9dc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x6f9dc4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 6 | 0x6f9dcc | (ram, 0x32b7f0, 8)((unique, 0x10000082, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000082, 8) | inferred |
| 7 | 0x6f9dcc | (unique, 0x10000082, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x6f9dd8 | *((unique, 0x10000092, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x4a500, 2) | exact |
| 9 | 0x6f9dd8 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 10 | 0x6f9dd8 | (unique, 0x1000008a, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6f9dd8 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6f9dd8 | (unique, 0x10000032, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000008a, 8) | inferred |
| 13 | 0x6f9dd8 | (unique, 0x10000092, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000005a, 8) | inferred |
| 14 | 0x6f9ddc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 15 | 0x6f9ddc | (unique, 0x1000003a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 16 | 0x6f9ddc | (unique, 0x1000009a, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6f9ddc | (unique, 0x10000062, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6f9ddc | (unique, 0x100000aa, 8) = (unique, 0x100000a2, 8) + (const, 0x2, 8) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (const, 0x2, 8) | exact |
| 19 | 0x6f9ddc | (unique, 0x10000042, 8) = cast((unique, 0x1000009a, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000009a, 8) | inferred |
| 20 | 0x6f9ddc | (unique, 0x100000a2, 8) = cast((unique, 0x10000062, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000062, 8) | inferred |
| 21 | 0x6f9ddc | (unique, 0xbc00, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000aa, 8) | inferred |
| 22 | 0x6f9de0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x6f9de8 | *((unique, 0x10000072, 8)) = (unique, 0x100000ba, 8) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x100000ba, 8) | exact |
| 24 | 0x6f9de8 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x935b68, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x935b68, 8) | inferred |
| 25 | 0x6f9de8 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6f9de8 | (unique, 0x10000072, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6f9de8 | (unique, 0x10000052, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0x10000052, 8) | (unique, 0x100000b2, 8) | inferred |
| 28 | 0x6f9de8 | (unique, 0x100000ba, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000012, 8) | inferred |
| 29 | 0x6f9df8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x6f9da4\n0x6f9df8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f9da4 | 0x6f9df8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9da4\n0x6f9dfb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f9da4 | 0x6f9dfb | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleTogglePedThreatScanner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000092, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x6f9dbc` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f9dcc` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880030` | — | — | INDIRECTION | No | Yes |
| `0x8efb60` | — | — | DATA | No | Yes |
| `0x935b78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleTogglePedThreatScanner::Clone | CTaskSimpleTogglePedThreatScanner | WRITE | Yes | Yes |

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
