# Function: `png_get_tIME`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3924f8` |
| **Signature** | `png_uint_32 png_get_tIME(png_const_structrp png_ptr, png_inforp info_ptr, png_timep * mod_time)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x3924f8` .. `0x392527` |

## Function Metadata

**Comment:**

pngget.c:1074
DWARF DIE: 171130
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3924f8
 * Signature: png_uint_32 png_get_tIME(png_const_structrp png_ptr, png_inforp info_ptr, png_timep * mod_time)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: png_timep * | png_timep
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngget.c:1074
   DWARF DIE: 171130
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_uint_32 png_get_tIME(png_const_structrp png_ptr,png_inforp info_ptr,png_timep *mod_time)

{
  png_uint_32 pVar1;
  
  pVar1 = 0;
  if ((((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_inforp)0x0)) &&
      (pVar1 = 0, mod_time != (png_timep *)0x0)) && ((info_ptr->valid >> 9 & 1) != 0)) {
    pVar1 = 0x200;
    *mod_time = &info_ptr->mod_time;
  }
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3924fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x392500` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x392500` | **CBRANCH** | `` | `(ram, 0x392524, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x392504` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x392504` | **CBRANCH** | `` | `(ram, 0x392524, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x392508` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x39250c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x39250c` | **CBRANCH** | `` | `(ram, 0x392524, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x392510` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x392510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x392514` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x392514` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 12 | `0x392514` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x392514` | **CBRANCH** | `` | `(ram, 0x392524, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x392518` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x39251c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| 16 | `0x392520` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 17 | `0x392524` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x392524` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 19 | `0x392524` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 3 | 3 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 5 | 60 | 55 |
| mod_time | (register, 0x4010, 8) | ? | — | 9 | 28 | 19 |
| pVar1 | (register, 0x4000, 4) | ? | — | 46 | 51 | 5 |
| pVar1 | (register, 0x4000, 4) | ? | — | 50 | 51 | 1 |
| pVar1 | (register, 0x4000, 4) | ? | — | 51 | 53 | 2 |
| pVar1 | (register, 0x4000, 4) | ? | — | 51 | 52 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| mod_time | png_timep * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar1 | (register, 0x4000, 4) | 0x392524 | COPY@0x392524 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 47 | Edges: 46

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3924f8 | — |
| block_1 | BlockNode | B1 | 0x392504 | — |
| block_2 | BlockNode | B2 | 0x392508 | — |
| block_3 | BlockNode | B3 | 0x392510 | — |
| block_4 | BlockNode | B4 | 0x392518 | — |
| block_5 | BlockNode | B5 | 0x392524 | — |
| stmt_0 | StmtNode | assignment | 0x3924fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x392500 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x392500 | 2 |
| expr_5 | ExprNode | None (ram, 0x392524, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x392504 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x392504 | 4 |
| expr_9 | ExprNode | None (ram, 0x392524, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x392508 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x39250c | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x39250c | 7 |
| expr_15 | ExprNode | None (ram, 0x392524, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x392510 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x392510 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x392514 | 10 |
| expr_21 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x392514 | 11 |
| expr_23 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x392514 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x392514 | 13 |
| expr_27 | ExprNode | None (ram, 0x392524, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x392518 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0xa8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x39251c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (const, 0x200, 4) | — | — |
| stmt_32 | StmtNode | store | 0x392520 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | return | 0x392524 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x392524 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x392524 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3924fc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x392500 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x392500 | if ((unique, 0x31600, 1)) goto (ram, 0x392524, 1) |  | (ram, 0x392524, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x392504 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x392504 | if ((unique, 0x31600, 1)) goto (ram, 0x392524, 1) |  | (ram, 0x392524, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x392508 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x39250c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x39250c | if ((unique, 0x31600, 1)) goto (ram, 0x392524, 1) |  | (ram, 0x392524, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x392510 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x392510 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 10 | 0x392514 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x9, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 11 | 0x392514 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 12 | 0x392514 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x392514 | if ((unique, 0x30c00, 1)) goto (ram, 0x392524, 1) |  | (ram, 0x392524, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x392518 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0xa8, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0xa8, 8) | inferred |
| 15 | 0x39251c | (register, 0x4000, 4) = copy((const, 0x200, 4)) | (register, 0x4000, 4) | (const, 0x200, 4) | inferred |
| 16 | 0x392520 | *((register, 0x4010, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x23700, 8) | exact |
| 17 | 0x392524 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x392524 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 19 | 0x392524 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3924f8\n0x392500"]
    BB1["Block 1\n0x392504\n0x392504"]
    BB2["Block 2\n0x392508\n0x39250c"]
    BB3["Block 3\n0x392510\n0x392514"]
    BB4["Block 4\n0x392518\n0x392520"]
    BB5["Block 5\n0x392524\n0x392524"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3924f8 | 0x392500 | 0 | 2 |
| 1 | 0x392504 | 0x392504 | 1 | 2 |
| 2 | 0x392508 | 0x39250c | 1 | 2 |
| 3 | 0x392510 | 0x392514 | 1 | 2 |
| 4 | 0x392518 | 0x392520 | 1 | 1 |
| 5 | 0x392524 | 0x392524 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3924f8\n0x392503"]
    BB1["Block 1\n0x392504\n0x392507"]
    BB2["Block 2\n0x392508\n0x39250f"]
    BB3["Block 3\n0x392510\n0x392517"]
    BB4["Block 4\n0x392518\n0x392523"]
    BB5["Block 5\n0x392524\n0x392527"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3924f8 | 0x392503 | 3 |
| 1 | 0x392504 | 0x392507 | 1 |
| 2 | 0x392508 | 0x39250f | 2 |
| 3 | 0x392510 | 0x392517 | 2 |
| 4 | 0x392518 | 0x392523 | 3 |
| 5 | 0x392524 | 0x392527 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | mod_time | png_timep * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869fd0` | — | — | INDIRECTION | No | Yes |
| `0x8947f8` | — | — | DATA | No | Yes |
