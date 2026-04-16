# Function: `reset_input_controller`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66dc24` |
| **Signature** | `void reset_input_controller(j_decompress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x66dc24` .. `0x66dc7b` |

## Function Metadata

**Comment:**

JDINPUT.C:339
DWARF DIE: c86649
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66dc24
 * Signature: void reset_input_controller(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: jpeg_input_controller * | jpeg_input_controller
 */

/* JDINPUT.C:339
   DWARF DIE: c86649
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void reset_input_controller(j_decompress_ptr cinfo)

{
  jpeg_input_controller *pjVar1;
  
                    /* Unresolved local var: my_inputctl_ptr inputctl@[???] */
  pjVar1 = cinfo->inputctl;
  pjVar1->consume_input = consume_markers;
  pjVar1->has_multiple_scans = '\0';
  pjVar1->eoi_reached = '\0';
  *(undefined1 *)&pjVar1[1].consume_input = 1;
  (*cinfo->err->reset_error_mgr)((j_common_ptr)cinfo);
  (*cinfo->marker->reset_marker_reader)(cinfo);
  cinfo->coef_bits = (int (*) [64])0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66dc34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x66dc34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66dc44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x10000012, 8)` | Store value to memory address |
| 3 | `0x66dc44` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x66d8dc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x66dc44` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x66dc48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x66dc48` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x66dc48` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4040, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66dc48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x66dc4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x1, 1)` | Store value to memory address |
| 10 | `0x66dc4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x66dc4c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x66dc4c` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 13 | `0x66dc50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 14 | `0x66dc50` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x66dc54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x66dc54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x66dc58` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000082, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x66dc58` | **CAST** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x66dc5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x66dc5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x66dc64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 22 | `0x66dc64` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x66dc68` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x66dc6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x66dc6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x66dc78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 51 | 115 | 64 |
| pjVar1 | (register, 0x4040, 8) | ? | — | 18 | 112 | 94 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 11

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66dc24 | — |
| stmt_0 | StmtNode | load | 0x66dc34 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66dc34 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x220, 8) | — | — |
| stmt_4 | StmtNode | store | 0x66dc44 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x10000012, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66dc44 | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x66d8dc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x66dc44 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x66dc48 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x66dc48 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66dc48 | 7 |
| expr_15 | ExprNode | (unique, 0x10000072, 8) (register, 0x4040, 8), (const, 0x21, 8) | — | — |
| stmt_16 | StmtNode | store | 0x66dc48 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | store | 0x66dc4c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x66dc4c | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66dc4c | 11 |
| expr_23 | ExprNode | (unique, 0x1000003a, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x66dc4c | 12 |
| expr_25 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_26 | StmtNode | load | 0x66dc50 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66dc50 | 14 |
| expr_29 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x66dc54 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x66dc54 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | call | 0x66dc58 | 17 |
| expr_35 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000082, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66dc58 | 18 |
| expr_37 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | load | 0x66dc5c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66dc5c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_42 | StmtNode | load | 0x66dc64 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000052, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66dc64 | 22 |
| expr_45 | ExprNode | (unique, 0x10000052, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | call | 0x66dc68 | 23 |
| expr_47 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | store | 0x66dc6c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x66dc6c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_52 | StmtNode | return | 0x66dc78 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66dc34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x66dc34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 2 | 0x66dc44 | *((unique, 0x10000022, 8)) = (unique, 0x10000012, 8) |  | (const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x10000012, 8) | exact |
| 3 | 0x66dc44 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x66d8dc, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x66d8dc, 8) | inferred |
| 4 | 0x66dc44 | (unique, 0x10000022, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x66dc48 | *((unique, 0x1000006a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 1) | exact |
| 6 | 0x66dc48 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000006a, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 7 | 0x66dc48 | (unique, 0x10000072, 8) = ptrsub((register, 0x4040, 8), (const, 0x21, 8)) | (unique, 0x10000072, 8) | (register, 0x4040, 8), (const, 0x21, 8) | inferred |
| 8 | 0x66dc48 | *((unique, 0x10000072, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 1) | exact |
| 9 | 0x66dc4c | *((unique, 0x1000007a, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x1, 1) | exact |
| 10 | 0x66dc4c | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 11 | 0x66dc4c | (unique, 0x1000003a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x66dc4c | (unique, 0x1000007a, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000003a, 8) | inferred |
| 13 | 0x66dc50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 14 | 0x66dc50 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x66dc54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x66dc54 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 17 | 0x66dc58 | (register, 0x4040, 8)((unique, 0x10000082, 8)) |  | (register, 0x4040, 8), (unique, 0x10000082, 8) | inferred |
| 18 | 0x66dc58 | (unique, 0x10000082, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x66dc5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x66dc5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 21 | 0x66dc64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 22 | 0x66dc64 | (unique, 0x10000052, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x66dc68 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x66dc6c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 25 | 0x66dc6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 26 | 0x66dc78 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x66dc24\n0x66dc78"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66dc24 | 0x66dc78 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x66dc24\n0x66dc7b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66dc24 | 0x66dc7b | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000022, 8) |
| global_write | addr: (unique, 0x1000006a, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (unique, 0x1000007a, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    reset_input_controller["reset_input_controller"]
    None_callee[""]
    reset_input_controller --->|"indirect"| None_callee
    None_callee[""]
    reset_input_controller --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66dc58` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66dc68` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bb58` | — | — | INDIRECTION | No | Yes |
| `0x8ddef8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | reset_input_controller | — | WRITE | Yes | Yes |
