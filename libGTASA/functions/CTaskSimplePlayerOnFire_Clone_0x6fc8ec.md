# Function: `Clone`

> **Qualified Name:** `CTaskSimplePlayerOnFire::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fc8ec` |
| **Signature** | `CTask * Clone(CTaskSimplePlayerOnFire * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimplePlayerOnFire` |
| **Class** | `CTaskSimplePlayerOnFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6fc8ec` .. `0x6fc933` |

## Function Metadata

**Comment:**

TaskBasic.h:2506
DWARF DIE: ee99c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimplePlayerOnFire * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fc8ec
 * Qualified namespace: CTaskSimplePlayerOnFire
 * Class / struct (namespace): CTaskSimplePlayerOnFire
 * Signature: CTask * Clone(CTaskSimplePlayerOnFire * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimplePlayerOnFire * | CTaskSimplePlayerOnFire
 * TYPE: CTask * | CTask
 */

/* TaskBasic.h:2506
   DWARF DIE: ee99c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimplePlayerOnFire * this) */

CTask * __thiscall CTaskSimplePlayerOnFire::Clone(CTaskSimplePlayerOnFire *this)

{
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePlayerOnFire(CTaskSimplePlayerOnFire * this) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  *(undefined2 *)&this_00[1].m_pParent = 0;
  *(undefined1 *)((long)&this_00[1].m_pParent + 4) = 0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimplePlayerOnFire_00935460;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fc8fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x6fc904` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000006a, 8)` | Direct function call |
| 2 | `0x6fc904` | **CAST** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x6fc910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 8)` | Store value to memory address |
| 4 | `0x6fc910` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6fc910` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6fc910` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6fc910` | **CAST** | `(unique, 0x10000022, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 8 | `0x6fc914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 2)` | Store value to memory address |
| 9 | `0x6fc914` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6fc914` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000002a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6fc914` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 12 | `0x6fc918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x6fc918` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6fc918` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6fc918` | **INT_ADD** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (const, 0x4, 8)` | Integer addition |
| 16 | `0x6fc918` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 17 | `0x6fc918` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 18 | `0x6fc920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (unique, 0x1000009a, 8)` | Store value to memory address |
| 19 | `0x6fc920` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x935460, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6fc920` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6fc920` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6fc920` | **CAST** | `(unique, 0x10000052, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 23 | `0x6fc920` | **CAST** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 24 | `0x6fc928` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 25 | `0x6fc930` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 18 | 93 | 75 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimplePlayerOnFire * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimplePlayerOnFire * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fc8ec | — |
| stmt_0 | StmtNode | call | 0x6fc8fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6fc904 | 1 |
| expr_3 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000006a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fc904 | 2 |
| expr_5 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | store | 0x6fc910 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fc910 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fc910 | 5 |
| expr_11 | ExprNode | (unique, 0x10000072, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6fc910 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fc910 | 7 |
| expr_15 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000072, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6fc914 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fc914 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fc914 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000002a, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fc914 | 11 |
| expr_23 | ExprNode | (unique, 0x1000007a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6fc918 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fc918 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fc918 | 14 |
| expr_29 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fc918 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fc918 | 16 |
| expr_33 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000042, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6fc918 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6fc920 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (unique, 0x1000009a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6fc920 | 19 |
| expr_39 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x935460, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fc920 | 20 |
| expr_41 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6fc920 | 21 |
| expr_43 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6fc920 | 22 |
| expr_45 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000092, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fc920 | 23 |
| expr_47 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6fc928 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | return | 0x6fc930 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fc8fc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 1 | 0x6fc904 | (ram, 0x32b7f0, 8)((unique, 0x1000006a, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000006a, 8) | inferred |
| 2 | 0x6fc904 | (unique, 0x1000006a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x6fc910 | *((unique, 0x1000005a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 8) | exact |
| 4 | 0x6fc910 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 5 | 0x6fc910 | (unique, 0x10000072, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6fc910 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6fc910 | (unique, 0x10000022, 8) = cast((unique, 0x10000072, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000072, 8) | inferred |
| 8 | 0x6fc914 | *((unique, 0x1000007a, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 2) | exact |
| 9 | 0x6fc914 | (unique, 0x1000002a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 10 | 0x6fc914 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000002a, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6fc914 | (unique, 0x1000007a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000007a, 8) | (unique, 0xbe00, 8) | inferred |
| 12 | 0x6fc918 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 13 | 0x6fc918 | (unique, 0x1000003a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 14 | 0x6fc918 | (unique, 0x10000042, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x8, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6fc918 | (unique, 0x1000008a, 8) = (unique, 0x10000082, 8) + (const, 0x4, 8) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (const, 0x4, 8) | exact |
| 16 | 0x6fc918 | (unique, 0x10000082, 8) = cast((unique, 0x10000042, 8)) | (unique, 0x10000082, 8) | (unique, 0x10000042, 8) | inferred |
| 17 | 0x6fc918 | (unique, 0xbc00, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008a, 8) | inferred |
| 18 | 0x6fc920 | *((unique, 0x10000062, 8)) = (unique, 0x1000009a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (unique, 0x1000009a, 8) | exact |
| 19 | 0x6fc920 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x935460, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x935460, 8) | inferred |
| 20 | 0x6fc920 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6fc920 | (unique, 0x10000062, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6fc920 | (unique, 0x10000052, 8) = cast((unique, 0x10000092, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000092, 8) | inferred |
| 23 | 0x6fc920 | (unique, 0x1000009a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000012, 8) | inferred |
| 24 | 0x6fc928 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x6fc930 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fc8ec\n0x6fc930"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fc8ec | 0x6fc930 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fc8ec\n0x6fc933"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fc8ec | 0x6fc933 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimplePlayerOnFire * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000005a, 8) |
| global_write | addr: (unique, 0x1000007a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000062, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x6fc8fc` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6fc904` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880450` | — | — | INDIRECTION | No | Yes |
| `0x8f0af8` | — | — | DATA | No | Yes |
| `0x935470` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimplePlayerOnFire::Clone | CTaskSimplePlayerOnFire | WRITE | Yes | Yes |

## Class Context: `CTaskSimplePlayerOnFire`

```mermaid
classDiagram
    class CTaskSimplePlayerOnFire {
        CTaskSimple super_CTaskSimple
        CTaskTimer m_timer
        bool m_bAddedDamageEvent
        CTaskSimplePlayerOnFire()
        CTaskSimplePlayerOnFire()
        virtual ~CTaskSimplePlayerOnFire()
        virtual ~CTaskSimplePlayerOnFire()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935450`
