# Function: `png_image_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0x390070` |
| **Signature** | `int png_image_error(png_imagep image, png_const_charp error_message)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x390070` .. `0x3900df` |

## Function Metadata

**Comment:**

png.c:4604
DWARF DIE: 16c3de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x390070
 * Signature: int png_image_error(png_imagep image, png_const_charp error_message)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_safecat @ 0x322b70 | (global)
 * CALLEE: png_safe_execute @ 0x32db70 | (global)
 * TYPE: typedef png_imagep anon_struct_104_9_a88dac66 * | typedef png_imagep anon_struct_104_9_a88dac66
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 */

/* png.c:4604
   DWARF DIE: 16c3de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_image_error(png_imagep image,png_const_charp error_message)

{
  png_safecat(image->message,0x40,0,error_message);
  image->warning_or_error = image->warning_or_error | 2;
                    /* Begin: inline void png_image_free(png_imagep image) */
  if (((image != (png_imagep)0x0) && (image->opaque != (png_controlp)0x0)) &&
     (image->opaque->error_buf == (png_voidp)0x0)) {
    png_safe_execute(image,png_image_free_function,image);
    image->opaque = (png_controlp)0x0;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x390084` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x390094` | **CALL** | `` | `(ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0x40, 8), (const, 0...` | Direct function call |
| 2 | `0x390098` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x390098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x39009c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 5 | `0x3900a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 6 | `0x3900a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3900a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x3900a4` | **CBRANCH** | `` | `(ram, 0x3900d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3900a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000035, 8)` | Load value from memory address |
| 10 | `0x3900a8` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3900ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x3900ac` | **CBRANCH** | `` | `(ram, 0x3900d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3900b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x3900b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3900b4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x3900b4` | **CBRANCH** | `` | `(ram, 0x3900d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3900c8` | **CALL** | `` | `(ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x10000015, 8), (...` | Direct function call |
| 18 | `0x3900c8` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(const, 0x0, 8), (const, 0x38ffbc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3900cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x3900cc` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3900dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 22 | `0x3900dc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| image | (register, 0x4000, 8) | ? | — | 37 | 143 | 106 |
| error_message | (register, 0x4008, 8) | ? | — | 29 | 29 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | typedef png_imagep anon_struct_104_9_a88dac66 * | 1 |
| error_message | typedef png_const_charp char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x390070 | — |
| block_1 | BlockNode | B1 | 0x3900a8 | — |
| block_2 | BlockNode | B2 | 0x3900b0 | — |
| block_3 | BlockNode | B3 | 0x3900b8 | — |
| block_4 | BlockNode | B4 | 0x3900d0 | — |
| stmt_0 | StmtNode | assignment | 0x390084 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_2 | StmtNode | call | 0x390094 | 1 |
| expr_3 | ExprNode | None (ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0x40, 8), (const, 0x0,... | — | — |
| stmt_4 | StmtNode | load | 0x390098 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x390098 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x39009c | 4 |
| expr_9 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | store | 0x3900a0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3900a0 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3900a4 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3900a4 | 8 |
| expr_17 | ExprNode | None (ram, 0x3900d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x3900a8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000035, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3900a8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3900ac | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3900ac | 12 |
| expr_25 | ExprNode | None (ram, 0x3900d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x3900b0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3900b0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3900b4 | 15 |
| expr_31 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3900b4 | 16 |
| expr_33 | ExprNode | None (ram, 0x3900d0, 1), (unique, 0x31400, 1) | — | — |
| stmt_34 | StmtNode | call | 0x3900c8 | 17 |
| expr_35 | ExprNode | None (ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x10000015, 8), (reg... | — | — |
| stmt_36 | StmtNode | assignment | 0x3900c8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000015, 8) (const, 0x0, 8), (const, 0x38ffbc, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3900cc | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3900cc | 20 |
| expr_41 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | return | 0x3900dc | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3900dc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x390084 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 1 | 0x390094 | (ram, 0x322b70, 8)((unique, 0x23700, 8), (const, 0x40, 8), (const, 0x0, 8), (register, 0x4008, 8)) |  | (ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0x40, 8), (const,... | inferred |
| 2 | 0x390098 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x390098 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x39009c | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 5 | 0x3900a0 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 6 | 0x3900a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x3900a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3900a4 | if ((unique, 0x31600, 1)) goto (ram, 0x3900d0, 1) |  | (ram, 0x3900d0, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x3900a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000035, 8) | exact |
| 10 | 0x3900a8 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3900ac | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3900ac | if ((unique, 0x31600, 1)) goto (ram, 0x3900d0, 1) |  | (ram, 0x3900d0, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x3900b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x3900b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 15 | 0x3900b4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3900b4 | if ((unique, 0x31400, 1)) goto (ram, 0x3900d0, 1) |  | (ram, 0x3900d0, 1), (unique, 0x31400, 1) | inferred |
| 17 | 0x3900c8 | (ram, 0x32db70, 8)((register, 0x4000, 8), (unique, 0x10000015, 8), (register, 0x4000, 8)) |  | (ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x10000015, 8),... | inferred |
| 18 | 0x3900c8 | (unique, 0x10000015, 8) = ptrsub((const, 0x0, 8), (const, 0x38ffbc, 8)) | (unique, 0x10000015, 8) | (const, 0x0, 8), (const, 0x38ffbc, 8) | inferred |
| 19 | 0x3900cc | *((unique, 0x1000003d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003d, 8), (const, 0x0, 8) | exact |
| 20 | 0x3900cc | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3900dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 22 | 0x3900dc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x390070\n0x3900a4"]
    BB1["Block 1\n0x3900a8\n0x3900ac"]
    BB2["Block 2\n0x3900b0\n0x3900b4"]
    BB3["Block 3\n0x3900b8\n0x3900cc"]
    BB4["Block 4\n0x3900d0\n0x3900dc"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x390070 | 0x3900a4 | 0 | 2 |
| 1 | 0x3900a8 | 0x3900ac | 1 | 2 |
| 2 | 0x3900b0 | 0x3900b4 | 1 | 2 |
| 3 | 0x3900b8 | 0x3900cc | 1 | 1 |
| 4 | 0x3900d0 | 0x3900dc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x390070\n0x3900a7"]
    BB1["Block 1\n0x3900a8\n0x3900af"]
    BB2["Block 2\n0x3900b0\n0x3900b7"]
    BB3["Block 3\n0x3900b8\n0x3900cf"]
    BB4["Block 4\n0x3900d0\n0x3900df"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x390070 | 0x3900a7 | 14 |
| 1 | 0x3900a8 | 0x3900af | 2 |
| 2 | 0x3900b0 | 0x3900b7 | 2 |
| 3 | 0x3900b8 | 0x3900cf | 6 |
| 4 | 0x3900d0 | 0x3900df | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | typedef png_imagep anon_struct_104_9_... |
| parameter | error_message | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322b70, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32db70, 8) |
| global_write | addr: (unique, 0x1000003d, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_image_error["png_image_error"]
    png_image_error_caller["png_image_error"]
    png_image_error_caller --> png_image_error
    png_safecat_callee["png_safecat"]
    png_image_error -->|"call"| png_safecat_callee
    png_safe_execute_callee["png_safe_execute"]
    png_image_error -->|"call"| png_safe_execute_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_error` | `—` | `0x31f2f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_safecat` | `—` | `0x322b70` | `0x390094` | No | Yes | png_safecat |
| `png_safe_execute` | `—` | `0x32db70` | `0x3900c8` | No | Yes | png_safe_execute |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940a28` | — | — | DATA | No | Yes |
| `0x31f2fc` | png_image_error | — | COMPUTED_CALL | Yes | Yes |
| `0x869d58` | — | — | INDIRECTION | No | Yes |
| `0x893fa0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_image_error | — | WRITE | Yes | Yes |
