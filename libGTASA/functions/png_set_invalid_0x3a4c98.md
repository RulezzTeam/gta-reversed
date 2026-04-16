# Function: `png_set_invalid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a4c98` |
| **Signature** | `void png_set_invalid(png_const_structrp png_ptr, png_inforp info_ptr, int mask)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3a4c98` .. `0x3a4caf` |

## Function Metadata

**Comment:**

pngset.c:1626
DWARF DIE: 183df1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a4c98
 * Signature: void png_set_invalid(png_const_structrp png_ptr, png_inforp info_ptr, int mask)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 */

/* pngset.c:1626
   DWARF DIE: 183df1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_set_invalid(png_const_structrp png_ptr,png_inforp info_ptr,int mask)

{
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_inforp)0x0)) {
    info_ptr->valid = info_ptr->valid & (mask ^ 0xffffffffU);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a4c98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a4c98` | **CBRANCH** | `` | `(ram, 0x3a4cac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a4c9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3a4c9c` | **CBRANCH** | `` | `(ram, 0x3a4cac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a4ca0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x3a4ca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3a4ca4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(register, 0x4010, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 7 | `0x3a4ca4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x48f00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 8 | `0x3a4ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x2b900, 4)` | Store value to memory address |
| 9 | `0x3a4ca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3a4cac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mask | (register, 0x4010, 4) | ? | — | 8 | 8 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 0 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 2 | 33 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mask | int | 1 |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 27 | Edges: 26

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a4c98 | — |
| block_1 | BlockNode | B1 | 0x3a4c9c | — |
| block_2 | BlockNode | B2 | 0x3a4ca0 | — |
| block_3 | BlockNode | B3 | 0x3a4cac | — |
| stmt_0 | StmtNode | assignment | 0x3a4c98 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a4c98 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a4cac, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a4c9c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3a4c9c | 3 |
| expr_7 | ExprNode | None (ram, 0x3a4cac, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3a4ca0 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a4ca0 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a4ca4 | 6 |
| expr_13 | ExprNode | (unique, 0x2b700, 4) (register, 0x4010, 4), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a4ca4 | 7 |
| expr_15 | ExprNode | (unique, 0x2b900, 4) (unique, 0x48f00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_16 | StmtNode | store | 0x3a4ca8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x2b900, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a4ca8 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | return | 0x3a4cac | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a4c98 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a4c98 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4cac, 1) |  | (ram, 0x3a4cac, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a4c9c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3a4c9c | if ((unique, 0x31600, 1)) goto (ram, 0x3a4cac, 1) |  | (ram, 0x3a4cac, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3a4ca0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x3a4ca0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 6 | 0x3a4ca4 | (unique, 0x2b700, 4) = int_xor((register, 0x4010, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (register, 0x4010, 4), (const, 0xffffffff, 4) | inferred |
| 7 | 0x3a4ca4 | (unique, 0x2b900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x48f00, 4), (unique, 0x2b700, 4) | inferred |
| 8 | 0x3a4ca8 | *((unique, 0xc000, 8)) = (unique, 0x2b900, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x2b900, 4) | exact |
| 9 | 0x3a4ca8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 10 | 0x3a4cac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4c98\n0x3a4c98"]
    BB1["Block 1\n0x3a4c9c\n0x3a4c9c"]
    BB2["Block 2\n0x3a4ca0\n0x3a4ca8"]
    BB3["Block 3\n0x3a4cac\n0x3a4cac"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a4c98 | 0x3a4c98 | 0 | 2 |
| 1 | 0x3a4c9c | 0x3a4c9c | 1 | 2 |
| 2 | 0x3a4ca0 | 0x3a4ca8 | 1 | 1 |
| 3 | 0x3a4cac | 0x3a4cac | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4c98\n0x3a4c9b"]
    BB1["Block 1\n0x3a4c9c\n0x3a4c9f"]
    BB2["Block 2\n0x3a4ca0\n0x3a4cab"]
    BB3["Block 3\n0x3a4cac\n0x3a4caf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a4c98 | 0x3a4c9b | 1 |
| 1 | 0x3a4c9c | 0x3a4c9f | 1 |
| 2 | 0x3a4ca0 | 0x3a4cab | 3 |
| 3 | 0x3a4cac | 0x3a4caf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mask | int |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a598` | — | — | INDIRECTION | No | Yes |
| `0x896040` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3a4cac` | png_set_invalid | png_set_invalid | — | CONDITIONAL_JUMP | No | Yes |
