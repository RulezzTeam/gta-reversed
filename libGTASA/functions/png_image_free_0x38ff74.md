# Function: `png_image_free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38ff74` |
| **Signature** | `void png_image_free(png_imagep image)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x38ff74` .. `0x38ffbb` |

## Function Metadata

**Comment:**

png.c:4588
DWARF DIE: 16c222
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38ff74
 * Signature: void png_image_free(png_imagep image)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_safe_execute @ 0x32db70 | (global)
 * TYPE: typedef png_imagep anon_struct_104_9_a88dac66 * | typedef png_imagep anon_struct_104_9_a88dac66
 */

/* png.c:4588
   DWARF DIE: 16c222
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_image_free(png_imagep image)

{
  if (((image != (png_imagep)0x0) && (image->opaque != (png_controlp)0x0)) &&
     (image->opaque->error_buf == (png_voidp)0x0)) {
    png_safe_execute(image,png_image_free_function,image);
    image->opaque = (png_controlp)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38ff84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x38ff84` | **CBRANCH** | `` | `(ram, 0x38ffb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x38ff88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000014, 8)` | Load value from memory address |
| 3 | `0x38ff88` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x38ff8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x38ff8c` | **CBRANCH** | `` | `(ram, 0x38ffb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x38ff90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x38ff90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x38ff94` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x38ff94` | **CBRANCH** | `` | `(ram, 0x38ffb0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x38ffa8` | **CALL** | `` | `(ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x1000000c, 8), (...` | Direct function call |
| 11 | `0x38ffa8` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(const, 0x0, 8), (const, 0x38ffbc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x38ffac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001c, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x38ffac` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x38ffb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| image | (register, 0x4000, 8) | ? | — | 17 | 96 | 79 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | typedef png_imagep anon_struct_104_9_a88dac66 * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38ff74 | — |
| block_1 | BlockNode | B1 | 0x38ff88 | — |
| block_2 | BlockNode | B2 | 0x38ff90 | — |
| block_3 | BlockNode | B3 | 0x38ff98 | — |
| block_4 | BlockNode | B4 | 0x38ffb0 | — |
| stmt_0 | StmtNode | assignment | 0x38ff84 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x38ff84 | 1 |
| expr_3 | ExprNode | None (ram, 0x38ffb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x38ff88 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000014, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38ff88 | 3 |
| expr_7 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x38ff8c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x38ff8c | 5 |
| expr_11 | ExprNode | None (ram, 0x38ffb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x38ff90 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x38ff90 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x38ff94 | 8 |
| expr_17 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x38ff94 | 9 |
| expr_19 | ExprNode | None (ram, 0x38ffb0, 1), (unique, 0x31400, 1) | — | — |
| stmt_20 | StmtNode | call | 0x38ffa8 | 10 |
| expr_21 | ExprNode | None (ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x1000000c, 8), (reg... | — | — |
| stmt_22 | StmtNode | assignment | 0x38ffa8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000000c, 8) (const, 0x0, 8), (const, 0x38ffbc, 8) | — | — |
| stmt_24 | StmtNode | store | 0x38ffac | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x38ffac | 13 |
| expr_27 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | return | 0x38ffb8 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38ff84 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x38ff84 | if ((unique, 0x31600, 1)) goto (ram, 0x38ffb0, 1) |  | (ram, 0x38ffb0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x38ff88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000014, 8) | exact |
| 3 | 0x38ff88 | (unique, 0x10000014, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x38ff8c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x38ff8c | if ((unique, 0x31600, 1)) goto (ram, 0x38ffb0, 1) |  | (ram, 0x38ffb0, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x38ff90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x38ff90 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 8 | 0x38ff94 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x38ff94 | if ((unique, 0x31400, 1)) goto (ram, 0x38ffb0, 1) |  | (ram, 0x38ffb0, 1), (unique, 0x31400, 1) | inferred |
| 10 | 0x38ffa8 | (ram, 0x32db70, 8)((register, 0x4000, 8), (unique, 0x1000000c, 8), (register, 0x4000, 8)) |  | (ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x1000000c, 8),... | inferred |
| 11 | 0x38ffa8 | (unique, 0x1000000c, 8) = ptrsub((const, 0x0, 8), (const, 0x38ffbc, 8)) | (unique, 0x1000000c, 8) | (const, 0x0, 8), (const, 0x38ffbc, 8) | inferred |
| 12 | 0x38ffac | *((unique, 0x1000001c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000001c, 8), (const, 0x0, 8) | exact |
| 13 | 0x38ffac | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x38ffb8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x38ff74\n0x38ff84"]
    BB1["Block 1\n0x38ff88\n0x38ff8c"]
    BB2["Block 2\n0x38ff90\n0x38ff94"]
    BB3["Block 3\n0x38ff98\n0x38ffac"]
    BB4["Block 4\n0x38ffb0\n0x38ffb8"]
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
| 0 | 0x38ff74 | 0x38ff84 | 0 | 2 |
| 1 | 0x38ff88 | 0x38ff8c | 1 | 2 |
| 2 | 0x38ff90 | 0x38ff94 | 1 | 2 |
| 3 | 0x38ff98 | 0x38ffac | 1 | 1 |
| 4 | 0x38ffb0 | 0x38ffb8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x38ff74\n0x38ff87"]
    BB1["Block 1\n0x38ff88\n0x38ff8f"]
    BB2["Block 2\n0x38ff90\n0x38ff97"]
    BB3["Block 3\n0x38ff98\n0x38ffaf"]
    BB4["Block 4\n0x38ffb0\n0x38ffbb"]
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
| 0 | 0x38ff74 | 0x38ff87 | 5 |
| 1 | 0x38ff88 | 0x38ff8f | 2 |
| 2 | 0x38ff90 | 0x38ff97 | 2 |
| 3 | 0x38ff98 | 0x38ffaf | 6 |
| 4 | 0x38ffb0 | 0x38ffbb | 3 |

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

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32db70, 8) |
| global_write | addr: (unique, 0x1000001c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_image_free["png_image_free"]
    png_image_free_caller["png_image_free"]
    png_image_free_caller --> png_image_free
    png_safe_execute_callee["png_safe_execute"]
    png_image_free -->|"call"| png_safe_execute_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_free` | `—` | `0x32e760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_safe_execute` | `—` | `0x32db70` | `0x38ffa8` | No | Yes | png_safe_execute |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948460` | — | — | DATA | No | Yes |
| `0x32e76c` | png_image_free | — | COMPUTED_CALL | Yes | Yes |
| `0x869d48` | — | — | INDIRECTION | No | Yes |
| `0x893f60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_image_free | — | WRITE | Yes | Yes |
