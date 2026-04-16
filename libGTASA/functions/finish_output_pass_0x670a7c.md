# Function: `finish_output_pass`

| Property | Value |
| -------- | ----- |
| **Address** | `0x670a7c` |
| **Signature** | `void finish_output_pass(j_decompress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x670a7c` .. `0x670ab7` |

## Function Metadata

**Comment:**

JDMASTER.C:498
DWARF DIE: c8fd92
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x670a7c
 * Signature: void finish_output_pass(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: jpeg_decomp_master * | jpeg_decomp_master
 */

/* JDMASTER.C:498
   DWARF DIE: c8fd92
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void finish_output_pass(j_decompress_ptr cinfo)

{
  jpeg_decomp_master *pjVar1;
  
                    /* Unresolved local var: my_master_ptr.conflict master@[???] */
  pjVar1 = cinfo->master;
  if (cinfo->quantize_colors != '\0') {
    (*cinfo->cquantize->finish_pass)(cinfo);
  }
  *(int *)&pjVar1[1].prepare_for_output_pass = *(int *)&pjVar1[1].prepare_for_output_pass + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x670a88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x670a88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x670a8c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x670a8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x670a90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x670a90` | **CBRANCH** | `` | `(ram, 0x670aa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x670a94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x670a94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x670a98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x670a98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x670a9c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x670aa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 12 | `0x670aa0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x670aa0` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x670aa0` | **CAST** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 15 | `0x670aa4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 16 | `0x670aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 17 | `0x670aa8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x670aa8` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x670aa8` | **CAST** | `(unique, 0x10000052, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 20 | `0x670ab4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 29 | 87 | 58 |
| pjVar1 | (register, 0x4098, 8) | ? | — | 20 | 91 | 71 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x670a7c | — |
| block_1 | BlockNode | B1 | 0x670a94 | — |
| block_2 | BlockNode | B2 | 0x670aa0 | — |
| stmt_0 | StmtNode | load | 0x670a88 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x670a88 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_4 | StmtNode | load | 0x670a8c | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x670a8c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x670a90 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x670a90 | 5 |
| expr_11 | ExprNode | None (ram, 0x670aa0, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x670a94 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x670a94 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_16 | StmtNode | load | 0x670a98 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x670a98 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | call | 0x670a9c | 10 |
| expr_21 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | load | 0x670aa0 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x670aa0 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x670aa0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000032, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x670aa0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000032, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x670aa4 | 15 |
| expr_31 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | store | 0x670aa8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x670aa8 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x670aa8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000042, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x670aa8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000042, 8) | — | — |
| stmt_40 | StmtNode | return | 0x670ab4 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x670a88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x670a88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 2 | 0x670a8c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x670a8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 4 | 0x670a90 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x670a90 | if ((unique, 0x31500, 1)) goto (ram, 0x670aa0, 1) |  | (ram, 0x670aa0, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x670a94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x670a94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 8 | 0x670a98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x670a98 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 10 | 0x670a9c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x670aa0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 12 | 0x670aa0 | (unique, 0xc000, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x670aa0 | (unique, 0x10000032, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x670aa0 | (unique, 0x1000004a, 8) = cast((unique, 0x10000032, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000032, 8) | inferred |
| 15 | 0x670aa4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 16 | 0x670aa8 | *((unique, 0x10000052, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x22f00, 4) | exact |
| 17 | 0x670aa8 | (unique, 0xc000, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 18 | 0x670aa8 | (unique, 0x10000042, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x670aa8 | (unique, 0x10000052, 8) = cast((unique, 0x10000042, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000042, 8) | inferred |
| 20 | 0x670ab4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x670a7c\n0x670a90"]
    BB1["Block 1\n0x670a94\n0x670a9c"]
    BB2["Block 2\n0x670aa0\n0x670ab4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x670a7c | 0x670a90 | 0 | 2 |
| 1 | 0x670a94 | 0x670a9c | 1 | 1 |
| 2 | 0x670aa0 | 0x670ab4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x670a7c\n0x670a93"]
    BB1["Block 1\n0x670a94\n0x670a9f"]
    BB2["Block 2\n0x670aa0\n0x670ab7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x670a7c | 0x670a93 | 6 |
| 1 | 0x670a94 | 0x670a9f | 3 |
| 2 | 0x670aa0 | 0x670ab7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000052, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    finish_output_pass["finish_output_pass"]
    None_callee[""]
    finish_output_pass --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x670a9c` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bbf8` | — | — | INDIRECTION | No | Yes |
| `0x8de1e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | finish_output_pass | — | WRITE | Yes | Yes |
