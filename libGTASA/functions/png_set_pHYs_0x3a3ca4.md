# Function: `png_set_pHYs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a3ca4` |
| **Signature** | `void png_set_pHYs(png_const_structrp png_ptr, png_inforp info_ptr, png_uint_32 res_x, png_uint_32 res_y, int unit_type)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x3a3ca4` .. `0x3a3cc3` |

## Function Metadata

**Comment:**

pngset.c:556
DWARF DIE: 1836b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a3ca4
 * Signature: void png_set_pHYs(png_const_structrp png_ptr, png_inforp info_ptr, png_uint_32 res_x, png_uint_32 res_y, int unit_type)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: int | int
 */

/* pngset.c:556
   DWARF DIE: 1836b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_set_pHYs(png_const_structrp png_ptr,png_inforp info_ptr,png_uint_32 res_x,png_uint_32 res_y
                 ,int unit_type)

{
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_inforp)0x0)) {
    info_ptr->x_pixels_per_unit = res_x;
    info_ptr->y_pixels_per_unit = res_y;
    info_ptr->phys_unit_type = (png_byte)unit_type;
    info_ptr->valid = info_ptr->valid | 0x80;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a3ca4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a3ca4` | **CBRANCH** | `` | `(ram, 0x3a3cc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a3ca8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3a3ca8` | **CBRANCH** | `` | `(ram, 0x3a3cc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a3cac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x3a3cac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3a3cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 7 | `0x3a3cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 8 | `0x3a3cb0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3a3cb0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4008, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3a3cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 11 | `0x3a3cb4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x3a3cb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3a3cb8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x80, 4)` | Bitwise OR |
| 14 | `0x3a3cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 15 | `0x3a3cbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3a3cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 0 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 2 | 56 | 54 |
| res_x | (register, 0x4010, 4) | ? | — | 10 | 10 | 0 |
| res_y | (register, 0x4018, 4) | ? | — | 12 | 12 | 0 |
| unit_type | (register, 0x4020, 4) | ? | — | 34 | 34 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| res_x | typedef png_uint_32 dword | 1 |
| res_y | typedef png_uint_32 dword | 1 |
| unit_type | int | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 39 | Edges: 38

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a3ca4 | — |
| block_1 | BlockNode | B1 | 0x3a3ca8 | — |
| block_2 | BlockNode | B2 | 0x3a3cac | — |
| block_3 | BlockNode | B3 | 0x3a3cc0 | — |
| stmt_0 | StmtNode | assignment | 0x3a3ca4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a3ca4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a3cc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a3ca8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3a3ca8 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a3cc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3a3cac | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a3cac | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | store | 0x3a3cb0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | — | — |
| stmt_14 | StmtNode | store | 0x3a3cb0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a3cb0 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0xe0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a3cb0 | 9 |
| expr_19 | ExprNode | (unique, 0x73e00, 8) (register, 0x4008, 8), (const, 0xe4, 8) | — | — |
| stmt_20 | StmtNode | store | 0x3a3cb4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a3cb4 | 11 |
| expr_23 | ExprNode | (unique, 0x74700, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a3cb4 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xe8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a3cb8 | 13 |
| expr_27 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x80, 4) | — | — |
| stmt_28 | StmtNode | store | 0x3a3cbc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a3cbc | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | return | 0x3a3cc0 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a3ca4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a3ca4 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3cc0, 1) |  | (ram, 0x3a3cc0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a3ca8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3a3ca8 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3cc0, 1) |  | (ram, 0x3a3cc0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3a3cac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x3a3cac | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 6 | 0x3a3cb0 | *((unique, 0xef00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | exact |
| 7 | 0x3a3cb0 | *((unique, 0x73e00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | exact |
| 8 | 0x3a3cb0 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe0, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0xe0, 8) | inferred |
| 9 | 0x3a3cb0 | (unique, 0x73e00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe4, 8)) | (unique, 0x73e00, 8) | (register, 0x4008, 8), (const, 0xe4, 8) | inferred |
| 10 | 0x3a3cb4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 11 | 0x3a3cb4 | (unique, 0x74700, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 12 | 0x3a3cb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xe8, 8) | inferred |
| 13 | 0x3a3cb8 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x80, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x80, 4) | inferred |
| 14 | 0x3a3cbc | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 15 | 0x3a3cbc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 16 | 0x3a3cc0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3a3ca4\n0x3a3ca4"]
    BB1["Block 1\n0x3a3ca8\n0x3a3ca8"]
    BB2["Block 2\n0x3a3cac\n0x3a3cbc"]
    BB3["Block 3\n0x3a3cc0\n0x3a3cc0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a3ca4 | 0x3a3ca4 | 0 | 2 |
| 1 | 0x3a3ca8 | 0x3a3ca8 | 1 | 2 |
| 2 | 0x3a3cac | 0x3a3cbc | 1 | 1 |
| 3 | 0x3a3cc0 | 0x3a3cc0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3a3ca4\n0x3a3ca7"]
    BB1["Block 1\n0x3a3ca8\n0x3a3cab"]
    BB2["Block 2\n0x3a3cac\n0x3a3cbf"]
    BB3["Block 3\n0x3a3cc0\n0x3a3cc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a3ca4 | 0x3a3ca7 | 1 |
| 1 | 0x3a3ca8 | 0x3a3cab | 1 |
| 2 | 0x3a3cac | 0x3a3cbf | 5 |
| 3 | 0x3a3cc0 | 0x3a3cc3 | 1 |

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
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | res_x | typedef png_uint_32 dword |
| parameter | res_y | typedef png_uint_32 dword |
| parameter | unit_type | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_pHYs["png_set_pHYs"]
    png_set_pHYs_caller["png_set_pHYs"]
    png_set_pHYs_caller --> png_set_pHYs
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_pHYs` | `—` | `0x32b6e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946c20` | — | — | DATA | No | Yes |
| `0x32b6ec` | png_set_pHYs | — | COMPUTED_CALL | Yes | Yes |
| `0x86a508` | — | — | INDIRECTION | No | Yes |
| `0x895dd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3a3cc0` | png_set_pHYs | png_set_pHYs | — | CONDITIONAL_JUMP | No | Yes |
