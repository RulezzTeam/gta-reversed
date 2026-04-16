# Function: `_rwPalQuantTerm`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33cdbc` |
| **Signature** | `void _rwPalQuantTerm(rwPalQuant * pq)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x33cdbc` .. `0x33ce13` |

## Function Metadata

**Comment:**

palquant.cpp:1158
DWARF DIE: d884
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33cdbc
 * Signature: void _rwPalQuantTerm(rwPalQuant * pq)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteOctTree @ 0x33ce14 | (global)
 * CALLEE: RwFreeListDestroy @ 0x321f10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: rwPalQuant * | rwPalQuant
 */

/* palquant.cpp:1158
   DWARF DIE: d884
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rwPalQuantTerm(rwPalQuant *pq)

{
  DeleteOctTree(pq,pq->root,5);
  pq->root = (OctNode *)0x0;
  RwFreeListDestroy(pq->cubefreelist);
  (**(code **)((long)RwEngineInstance + 0x250))(pq->Mvv);
                    /* WARNING: Could not recover jumptable at 0x0033ce10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((long)RwEngineInstance + 0x250))(pq->Mcube);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33cdcc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x33cdcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x33cdd4` | **CALL** | `` | `(ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 3 | `0x33cdd4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x33cdd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x33cdd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x33cddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x33cddc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x33cddc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x33cde0` | **CALL** | `` | `(ram, 0x321f10, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x33cde0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x33cdec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x33cdec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x33cdf4` | **INT_ADD** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x250, 8)` | Integer addition |
| 14 | `0x33cdf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x33cdf4` | **CAST** | `(unique, 0x1000004c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 16 | `0x33cdf4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 17 | `0x33cdf8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x33cdf8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x33ce00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000044, 8)` | Load value from memory address |
| 20 | `0x33ce00` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x33ce08` | **INT_ADD** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (const, 0x250, 8)` | Integer addition |
| 22 | `0x33ce08` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x33ce08` | **CAST** | `(unique, 0x1000005c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 24 | `0x33ce08` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000064, 8)` | Type cast without changing bit representation |
| 25 | `0x33ce10` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x33ce10` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 27 | `0x33ce10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x33ce10` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pq | (register, 0x4000, 8) | ? | — | 24 | 141 | 117 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pq | rwPalQuant * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 6

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33cdbc | — |
| stmt_0 | StmtNode | load | 0x33cdcc | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33cdcc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | call | 0x33cdd4 | 2 |
| expr_5 | ExprNode | None (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_6 | StmtNode | assignment | 0x33cdd4 | 3 |
| expr_7 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | load | 0x33cdd8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x33cdd8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | store | 0x33cddc | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x33cddc | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x33cddc | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | call | 0x33cde0 | 9 |
| expr_19 | ExprNode | None (ram, 0x321f10, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x33cde0 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1f, 4) | — | — |
| stmt_22 | StmtNode | load | 0x33cdec | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x33cdec | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x33cdf4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x250, 8) | — | — |
| stmt_28 | StmtNode | load | 0x33cdf4 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x33cdf4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x33cdf4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000054, 8) | — | — |
| stmt_34 | StmtNode | call | 0x33cdf8 | 17 |
| expr_35 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x33cdf8 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2b, 4) | — | — |
| stmt_38 | StmtNode | load | 0x33ce00 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000044, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x33ce00 | 20 |
| expr_41 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x33ce08 | 21 |
| expr_43 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (const, 0x250, 8) | — | — |
| stmt_44 | StmtNode | load | 0x33ce08 | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x33ce08 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x33ce08 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000064, 8) | — | — |
| stmt_50 | StmtNode | call | 0x33ce10 | 25 |
| expr_51 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | return | 0x33ce10 | 26 |
| expr_53 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x33ce10 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x40, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x33ce10 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33cdcc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x33cdcc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x33cdd4 | (ram, 0x33ce14, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x5, 4)) |  | (ram, 0x33ce14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 3 | 0x33cdd4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18, 4) | inferred |
| 4 | 0x33cdd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x33cdd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x33cddc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 7 | 0x33cddc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1d, 4) | inferred |
| 8 | 0x33cddc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x33cde0 | (ram, 0x321f10, 8)((register, 0x4000, 8)) |  | (ram, 0x321f10, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x33cde0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1f, 4) | inferred |
| 11 | 0x33cdec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x33cdec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x33cdf4 | (unique, 0x10000054, 8) = (unique, 0x1000004c, 8) + (const, 0x250, 8) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x250, 8) | exact |
| 14 | 0x33cdf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x33cdf4 | (unique, 0x1000004c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000004c, 8) | (ram, 0x99a358, 8) | inferred |
| 16 | 0x33cdf4 | (unique, 0xc200, 8) = cast((unique, 0x10000054, 8)) | (unique, 0xc200, 8) | (unique, 0x10000054, 8) | inferred |
| 17 | 0x33cdf8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x33cdf8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2b, 4) | inferred |
| 19 | 0x33ce00 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000044, 8) | exact |
| 20 | 0x33ce00 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x33ce08 | (unique, 0x10000064, 8) = (unique, 0x1000005c, 8) + (const, 0x250, 8) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (const, 0x250, 8) | exact |
| 22 | 0x33ce08 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x33ce08 | (unique, 0x1000005c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000005c, 8) | (ram, 0x99a358, 8) | inferred |
| 24 | 0x33ce08 | (unique, 0xc200, 8) = cast((unique, 0x10000064, 8)) | (unique, 0xc200, 8) | (unique, 0x10000064, 8) | inferred |
| 25 | 0x33ce10 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x33ce10 | return  |  | (const, 0x1, 4) | inferred |
| 27 | 0x33ce10 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x40, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x40, 4) | inferred |
| 28 | 0x33ce10 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33cdbc\n0x33ce10"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33cdbc | 0x33ce10 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33cdbc\n0x33ce13"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33cdbc | 0x33ce13 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pq | rwPalQuant * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x33ce14, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321f10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _rwPalQuantTerm["_rwPalQuantTerm"]
    _rwPalQuantTerm_caller["_rwPalQuantTerm"]
    _rwPalQuantTerm_caller --> _rwPalQuantTerm
    DeleteOctTree_callee["DeleteOctTree"]
    _rwPalQuantTerm -->|"call"| DeleteOctTree_callee
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    _rwPalQuantTerm -->|"call"| RwFreeListDestroy_callee
    None_callee[""]
    _rwPalQuantTerm --->|"indirect"| None_callee
    None_callee[""]
    _rwPalQuantTerm --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwPalQuantTerm` | `—` | `0x31dc30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteOctTree` | `—` | `0x33ce14` | `0x33cdd4` | No | No |  |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x33cde0` | No | Yes | RwFreeListDestroy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33cdf8` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x33ce10` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fec8` | — | — | DATA | No | Yes |
| `0x31dc3c` | _rwPalQuantTerm | — | COMPUTED_CALL | Yes | Yes |
| `0x866e38` | — | — | INDIRECTION | No | Yes |
| `0x8882a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwPalQuantTerm | — | WRITE | Yes | Yes |
