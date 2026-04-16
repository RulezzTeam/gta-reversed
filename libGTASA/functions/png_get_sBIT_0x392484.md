# Function: `png_get_sBIT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x392484` |
| **Signature** | `png_uint_32 png_get_sBIT(png_const_structrp png_ptr, png_inforp info_ptr, png_color_8p * sig_bit)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x392484` .. `0x3924b3` |

## Function Metadata

**Comment:**

pngget.c:1030
DWARF DIE: 171094
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x392484
 * Signature: png_uint_32 png_get_sBIT(png_const_structrp png_ptr, png_inforp info_ptr, png_color_8p * sig_bit)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: png_color_8p * | png_color_8p
 */

/* pngget.c:1030
   DWARF DIE: 171094
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_uint_32 png_get_sBIT(png_const_structrp png_ptr,png_inforp info_ptr,png_color_8p *sig_bit)

{
  png_uint_32 pVar1;
  
  pVar1 = 0;
  if ((((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_inforp)0x0)) &&
      (pVar1 = 0, sig_bit != (png_color_8p *)0x0)) && ((info_ptr->valid >> 1 & 1) != 0)) {
    pVar1 = 2;
    *sig_bit = &info_ptr->sig_bit;
  }
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x392488` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x39248c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x39248c` | **CBRANCH** | `` | `(ram, 0x3924b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x392490` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x392490` | **CBRANCH** | `` | `(ram, 0x3924b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x392494` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x392498` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x392498` | **CBRANCH** | `` | `(ram, 0x3924b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x39249c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x39249c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3924a0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x3924a0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 12 | `0x3924a0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x3924a0` | **CBRANCH** | `` | `(ram, 0x3924b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3924a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3924a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 16 | `0x3924ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 17 | `0x3924b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x3924b0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 19 | `0x3924b0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |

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
| pVar1 | (register, 0x4000, 4) | ? | — | 46 | 51 | 5 |
| pVar1 | (register, 0x4000, 4) | ? | — | 50 | 51 | 1 |
| pVar1 | (register, 0x4000, 4) | ? | — | 51 | 53 | 2 |
| pVar1 | (register, 0x4000, 4) | ? | — | 51 | 52 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 3 | 3 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 5 | 60 | 55 |
| sig_bit | (register, 0x4010, 8) | ? | — | 9 | 28 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| sig_bit | png_color_8p * | 1 |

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
| pVar1 | (register, 0x4000, 4) | 0x3924b0 | COPY@0x3924b0 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 47 | Edges: 46

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x392484 | — |
| block_1 | BlockNode | B1 | 0x392490 | — |
| block_2 | BlockNode | B2 | 0x392494 | — |
| block_3 | BlockNode | B3 | 0x39249c | — |
| block_4 | BlockNode | B4 | 0x3924a4 | — |
| block_5 | BlockNode | B5 | 0x3924b0 | — |
| stmt_0 | StmtNode | assignment | 0x392488 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x39248c | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x39248c | 2 |
| expr_5 | ExprNode | None (ram, 0x3924b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x392490 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x392490 | 4 |
| expr_9 | ExprNode | None (ram, 0x3924b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x392494 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x392498 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x392498 | 7 |
| expr_15 | ExprNode | None (ram, 0x3924b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x39249c | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x39249c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3924a0 | 10 |
| expr_21 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3924a0 | 11 |
| expr_23 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3924a0 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3924a0 | 13 |
| expr_27 | ExprNode | None (ram, 0x3924b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3924a4 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0xb0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3924a8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_32 | StmtNode | store | 0x3924ac | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | return | 0x3924b0 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3924b0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3924b0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x392488 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x39248c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x39248c | if ((unique, 0x31600, 1)) goto (ram, 0x3924b0, 1) |  | (ram, 0x3924b0, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x392490 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x392490 | if ((unique, 0x31600, 1)) goto (ram, 0x3924b0, 1) |  | (ram, 0x3924b0, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x392494 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x392498 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x392498 | if ((unique, 0x31600, 1)) goto (ram, 0x3924b0, 1) |  | (ram, 0x3924b0, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x39249c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x39249c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 10 | 0x3924a0 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 11 | 0x3924a0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 12 | 0x3924a0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x3924a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3924b0, 1) |  | (ram, 0x3924b0, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x3924a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0xb0, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0xb0, 8) | inferred |
| 15 | 0x3924a8 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 16 | 0x3924ac | *((register, 0x4010, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x23700, 8) | exact |
| 17 | 0x3924b0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x3924b0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 19 | 0x3924b0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x392484\n0x39248c"]
    BB1["Block 1\n0x392490\n0x392490"]
    BB2["Block 2\n0x392494\n0x392498"]
    BB3["Block 3\n0x39249c\n0x3924a0"]
    BB4["Block 4\n0x3924a4\n0x3924ac"]
    BB5["Block 5\n0x3924b0\n0x3924b0"]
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
| 0 | 0x392484 | 0x39248c | 0 | 2 |
| 1 | 0x392490 | 0x392490 | 1 | 2 |
| 2 | 0x392494 | 0x392498 | 1 | 2 |
| 3 | 0x39249c | 0x3924a0 | 1 | 2 |
| 4 | 0x3924a4 | 0x3924ac | 1 | 1 |
| 5 | 0x3924b0 | 0x3924b0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x392484\n0x39248f"]
    BB1["Block 1\n0x392490\n0x392493"]
    BB2["Block 2\n0x392494\n0x39249b"]
    BB3["Block 3\n0x39249c\n0x3924a3"]
    BB4["Block 4\n0x3924a4\n0x3924af"]
    BB5["Block 5\n0x3924b0\n0x3924b3"]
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
| 0 | 0x392484 | 0x39248f | 3 |
| 1 | 0x392490 | 0x392493 | 1 |
| 2 | 0x392494 | 0x39249b | 2 |
| 3 | 0x39249c | 0x3924a3 | 2 |
| 4 | 0x3924a4 | 0x3924af | 3 |
| 5 | 0x3924b0 | 0x3924b3 | 1 |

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
| parameter | sig_bit | png_color_8p * |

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
| `0x869fc0` | — | — | INDIRECTION | No | Yes |
| `0x8947c8` | — | — | DATA | No | Yes |
