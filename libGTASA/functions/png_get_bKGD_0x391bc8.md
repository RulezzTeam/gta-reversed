# Function: `png_get_bKGD`

| Property | Value |
| -------- | ----- |
| **Address** | `0x391bc8` |
| **Signature** | `png_uint_32 png_get_bKGD(png_const_structrp png_ptr, png_inforp info_ptr, png_color_16p * background)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x391bc8` .. `0x391bf7` |

## Function Metadata

**Comment:**

pngget.c:488
DWARF DIE: 170759
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x391bc8
 * Signature: png_uint_32 png_get_bKGD(png_const_structrp png_ptr, png_inforp info_ptr, png_color_16p * background)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: png_color_16p * | png_color_16p
 */

/* pngget.c:488
   DWARF DIE: 170759
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_uint_32 png_get_bKGD(png_const_structrp png_ptr,png_inforp info_ptr,png_color_16p *background)

{
  png_uint_32 pVar1;
  
  pVar1 = 0;
  if ((((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_inforp)0x0)) &&
      (pVar1 = 0, background != (png_color_16p *)0x0)) && ((info_ptr->valid >> 5 & 1) != 0)) {
    pVar1 = 0x20;
    *background = &info_ptr->background;
  }
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x391bcc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x391bd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x391bd0` | **CBRANCH** | `` | `(ram, 0x391bf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x391bd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x391bd4` | **CBRANCH** | `` | `(ram, 0x391bf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x391bd8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x391bdc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x391bdc` | **CBRANCH** | `` | `(ram, 0x391bf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x391be0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x391be0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x391be4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x391be4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 12 | `0x391be4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x391be4` | **CBRANCH** | `` | `(ram, 0x391bf4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x391be8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0xca, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x391bec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 16 | `0x391bf0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 17 | `0x391bf4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x391bf4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 19 | `0x391bf4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |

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
| pVar1 | (register, 0x4000, 4) | ? | — | 46 | 51 | 5 |
| pVar1 | (register, 0x4000, 4) | ? | — | 50 | 51 | 1 |
| pVar1 | (register, 0x4000, 4) | ? | — | 51 | 53 | 2 |
| pVar1 | (register, 0x4000, 4) | ? | — | 51 | 52 | 1 |
| background | (register, 0x4010, 8) | ? | — | 9 | 28 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| background | png_color_16p * | 1 |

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
| pVar1 | (register, 0x4000, 4) | 0x391bf4 | COPY@0x391bf4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 47 | Edges: 46

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x391bc8 | — |
| block_1 | BlockNode | B1 | 0x391bd4 | — |
| block_2 | BlockNode | B2 | 0x391bd8 | — |
| block_3 | BlockNode | B3 | 0x391be0 | — |
| block_4 | BlockNode | B4 | 0x391be8 | — |
| block_5 | BlockNode | B5 | 0x391bf4 | — |
| stmt_0 | StmtNode | assignment | 0x391bcc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x391bd0 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x391bd0 | 2 |
| expr_5 | ExprNode | None (ram, 0x391bf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x391bd4 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x391bd4 | 4 |
| expr_9 | ExprNode | None (ram, 0x391bf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x391bd8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x391bdc | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x391bdc | 7 |
| expr_15 | ExprNode | None (ram, 0x391bf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x391be0 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x391be0 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x391be4 | 10 |
| expr_21 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x391be4 | 11 |
| expr_23 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x391be4 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x391be4 | 13 |
| expr_27 | ExprNode | None (ram, 0x391bf4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x391be8 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0xca, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x391bec | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (const, 0x20, 4) | — | — |
| stmt_32 | StmtNode | store | 0x391bf0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | return | 0x391bf4 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x391bf4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x391bf4 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x391bcc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x391bd0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x391bd0 | if ((unique, 0x31600, 1)) goto (ram, 0x391bf4, 1) |  | (ram, 0x391bf4, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x391bd4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x391bd4 | if ((unique, 0x31600, 1)) goto (ram, 0x391bf4, 1) |  | (ram, 0x391bf4, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x391bd8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x391bdc | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x391bdc | if ((unique, 0x31600, 1)) goto (ram, 0x391bf4, 1) |  | (ram, 0x391bf4, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x391be0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x391be0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 10 | 0x391be4 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 11 | 0x391be4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 12 | 0x391be4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x391be4 | if ((unique, 0x30c00, 1)) goto (ram, 0x391bf4, 1) |  | (ram, 0x391bf4, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x391be8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0xca, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0xca, 8) | inferred |
| 15 | 0x391bec | (register, 0x4000, 4) = copy((const, 0x20, 4)) | (register, 0x4000, 4) | (const, 0x20, 4) | inferred |
| 16 | 0x391bf0 | *((register, 0x4010, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x23700, 8) | exact |
| 17 | 0x391bf4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x391bf4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 19 | 0x391bf4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x391bc8\n0x391bd0"]
    BB1["Block 1\n0x391bd4\n0x391bd4"]
    BB2["Block 2\n0x391bd8\n0x391bdc"]
    BB3["Block 3\n0x391be0\n0x391be4"]
    BB4["Block 4\n0x391be8\n0x391bf0"]
    BB5["Block 5\n0x391bf4\n0x391bf4"]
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
| 0 | 0x391bc8 | 0x391bd0 | 0 | 2 |
| 1 | 0x391bd4 | 0x391bd4 | 1 | 2 |
| 2 | 0x391bd8 | 0x391bdc | 1 | 2 |
| 3 | 0x391be0 | 0x391be4 | 1 | 2 |
| 4 | 0x391be8 | 0x391bf0 | 1 | 1 |
| 5 | 0x391bf4 | 0x391bf4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x391bc8\n0x391bd3"]
    BB1["Block 1\n0x391bd4\n0x391bd7"]
    BB2["Block 2\n0x391bd8\n0x391bdf"]
    BB3["Block 3\n0x391be0\n0x391be7"]
    BB4["Block 4\n0x391be8\n0x391bf3"]
    BB5["Block 5\n0x391bf4\n0x391bf7"]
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
| 0 | 0x391bc8 | 0x391bd3 | 3 |
| 1 | 0x391bd4 | 0x391bd7 | 1 |
| 2 | 0x391bd8 | 0x391bdf | 2 |
| 3 | 0x391be0 | 0x391be7 | 2 |
| 4 | 0x391be8 | 0x391bf3 | 3 |
| 5 | 0x391bf4 | 0x391bf7 | 1 |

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
| parameter | background | png_color_16p * |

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
| `0x869f18` | — | — | INDIRECTION | No | Yes |
| `0x8945a8` | — | — | DATA | No | Yes |
