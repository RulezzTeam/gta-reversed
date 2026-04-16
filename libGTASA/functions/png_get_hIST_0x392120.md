# Function: `png_get_hIST`

| Property | Value |
| -------- | ----- |
| **Address** | `0x392120` |
| **Signature** | `png_uint_32 png_get_hIST(png_const_structrp png_ptr, png_inforp info_ptr, png_uint_16p * hist)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x392120` .. `0x39214f` |

## Function Metadata

**Comment:**

pngget.c:807
DWARF DIE: 170ca1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x392120
 * Signature: png_uint_32 png_get_hIST(png_const_structrp png_ptr, png_inforp info_ptr, png_uint_16p * hist)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: png_uint_16p * | png_uint_16p
 */

/* pngget.c:807
   DWARF DIE: 170ca1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_uint_32 png_get_hIST(png_const_structrp png_ptr,png_inforp info_ptr,png_uint_16p *hist)

{
  png_uint_32 pVar1;
  
  pVar1 = 0;
  if ((((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_inforp)0x0)) &&
      (pVar1 = 0, hist != (png_uint_16p *)0x0)) && ((info_ptr->valid >> 6 & 1) != 0)) {
    pVar1 = 0x40;
    *hist = info_ptr->hist;
  }
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x392124` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x392128` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x392128` | **CBRANCH** | `` | `(ram, 0x39214c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x39212c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x39212c` | **CBRANCH** | `` | `(ram, 0x39214c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x392130` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x392134` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x392134` | **CBRANCH** | `` | `(ram, 0x39214c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x392138` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x392138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x39213c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x39213c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 12 | `0x39213c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x39213c` | **CBRANCH** | `` | `(ram, 0x39214c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x392140` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x392140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x392144` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| 17 | `0x392148` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8)` | Store value to memory address |
| 18 | `0x39214c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x39214c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 20 | `0x39214c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |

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
| pVar1 | (register, 0x4000, 4) | ? | — | 36 | 41 | 5 |
| pVar1 | (register, 0x4000, 4) | ? | — | 40 | 41 | 1 |
| pVar1 | (register, 0x4000, 4) | ? | — | 41 | 43 | 2 |
| pVar1 | (register, 0x4000, 4) | ? | — | 41 | 42 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 3 | 3 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 5 | 50 | 45 |
| hist | (register, 0x4010, 8) | ? | — | 9 | 23 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| hist | png_uint_16p * | 1 |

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
| pVar1 | (register, 0x4000, 4) | 0x39214c | COPY@0x39214c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x392120 | — |
| block_1 | BlockNode | B1 | 0x39212c | — |
| block_2 | BlockNode | B2 | 0x392130 | — |
| block_3 | BlockNode | B3 | 0x392138 | — |
| block_4 | BlockNode | B4 | 0x392140 | — |
| block_5 | BlockNode | B5 | 0x39214c | — |
| stmt_0 | StmtNode | assignment | 0x392124 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x392128 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x392128 | 2 |
| expr_5 | ExprNode | None (ram, 0x39214c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x39212c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x39212c | 4 |
| expr_9 | ExprNode | None (ram, 0x39214c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x392130 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x392134 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x392134 | 7 |
| expr_15 | ExprNode | None (ram, 0x39214c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x392138 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x392138 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x39213c | 10 |
| expr_21 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x39213c | 11 |
| expr_23 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x39213c | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x39213c | 13 |
| expr_27 | ExprNode | None (ram, 0x39214c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | load | 0x392140 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x392140 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x100, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x392144 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0x40, 4) | — | — |
| stmt_34 | StmtNode | store | 0x392148 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | return | 0x39214c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x39214c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x39214c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x392124 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x392128 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x392128 | if ((unique, 0x31600, 1)) goto (ram, 0x39214c, 1) |  | (ram, 0x39214c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x39212c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x39212c | if ((unique, 0x31600, 1)) goto (ram, 0x39214c, 1) |  | (ram, 0x39214c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x392130 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x392134 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x392134 | if ((unique, 0x31600, 1)) goto (ram, 0x39214c, 1) |  | (ram, 0x39214c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x392138 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x392138 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 10 | 0x39213c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 11 | 0x39213c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 12 | 0x39213c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x39213c | if ((unique, 0x30c00, 1)) goto (ram, 0x39214c, 1) |  | (ram, 0x39214c, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x392140 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x392140 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x100, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x100, 8) | inferred |
| 16 | 0x392144 | (register, 0x4000, 4) = copy((const, 0x40, 4)) | (register, 0x4000, 4) | (const, 0x40, 4) | inferred |
| 17 | 0x392148 | *((register, 0x4010, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | exact |
| 18 | 0x39214c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x39214c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 20 | 0x39214c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x392120\n0x392128"]
    BB1["Block 1\n0x39212c\n0x39212c"]
    BB2["Block 2\n0x392130\n0x392134"]
    BB3["Block 3\n0x392138\n0x39213c"]
    BB4["Block 4\n0x392140\n0x392148"]
    BB5["Block 5\n0x39214c\n0x39214c"]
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
| 0 | 0x392120 | 0x392128 | 0 | 2 |
| 1 | 0x39212c | 0x39212c | 1 | 2 |
| 2 | 0x392130 | 0x392134 | 1 | 2 |
| 3 | 0x392138 | 0x39213c | 1 | 2 |
| 4 | 0x392140 | 0x392148 | 1 | 1 |
| 5 | 0x39214c | 0x39214c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x392120\n0x39212b"]
    BB1["Block 1\n0x39212c\n0x39212f"]
    BB2["Block 2\n0x392130\n0x392137"]
    BB3["Block 3\n0x392138\n0x39213f"]
    BB4["Block 4\n0x392140\n0x39214b"]
    BB5["Block 5\n0x39214c\n0x39214f"]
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
| 0 | 0x392120 | 0x39212b | 3 |
| 1 | 0x39212c | 0x39212f | 1 |
| 2 | 0x392130 | 0x392137 | 2 |
| 3 | 0x392138 | 0x39213f | 2 |
| 4 | 0x392140 | 0x39214b | 3 |
| 5 | 0x39214c | 0x39214f | 1 |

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
| parameter | hist | png_uint_16p * |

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
| `0x869f78` | — | — | INDIRECTION | No | Yes |
| `0x8946d0` | — | — | DATA | No | Yes |
