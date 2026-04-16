# Function: `png_get_gAMA_fixed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x391fac` |
| **Signature** | `png_uint_32 png_get_gAMA_fixed(png_const_structrp png_ptr, png_const_inforp info_ptr, png_fixed_point * file_gamma)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x391fac` .. `0x391fdb` |

## Function Metadata

**Comment:**

pngget.c:678
DWARF DIE: 170a74
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x391fac
 * Signature: png_uint_32 png_get_gAMA_fixed(png_const_structrp png_ptr, png_const_inforp info_ptr, png_fixed_point * file_gamma)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 * TYPE: png_fixed_point * | png_fixed_point
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngget.c:678
   DWARF DIE: 170a74
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_uint_32
png_get_gAMA_fixed(png_const_structrp png_ptr,png_const_inforp info_ptr,png_fixed_point *file_gamma)

{
  png_uint_32 pVar1;
  
  pVar1 = 0;
  if ((((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_const_inforp)0x0)) &&
      (pVar1 = 0, file_gamma != (png_fixed_point *)0x0)) &&
     (((info_ptr->colorspace).flags & 1) != 0)) {
    pVar1 = 1;
    *file_gamma = (info_ptr->colorspace).gamma;
  }
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x391fb0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x391fb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x391fb4` | **CBRANCH** | `` | `(ram, 0x391fd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x391fb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x391fb8` | **CBRANCH** | `` | `(ram, 0x391fd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x391fbc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x391fc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x391fc0` | **CBRANCH** | `` | `(ram, 0x391fd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x391fc4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x391fc4` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x391fc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000000e, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x391fc8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000008, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 12 | `0x391fc8` | **CBRANCH** | `` | `(ram, 0x391fd8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x391fc8` | **INT_AND** | `(unique, 0x10000008, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 14 | `0x391fcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000026, 8)` | Load value from memory address |
| 15 | `0x391fcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x391fcc` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x391fd0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 18 | `0x391fd4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 19 | `0x391fd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 20 | `0x391fd8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 21 | `0x391fd8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 3 | 3 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 5 | 56 | 51 |
| file_gamma | (register, 0x4010, 8) | ? | — | 9 | 24 | 15 |
| pVar1 | (register, 0x4000, 4) | ? | — | 38 | 44 | 6 |
| pVar1 | (register, 0x4000, 4) | ? | — | 43 | 44 | 1 |
| pVar1 | (register, 0x4000, 4) | ? | — | 44 | 46 | 2 |
| pVar1 | (register, 0x4000, 4) | ? | — | 44 | 45 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |
| file_gamma | png_fixed_point * | 1 |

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
| pVar1 | (register, 0x4000, 4) | 0x391fd8 | COPY@0x391fd8 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x391fac | — |
| block_1 | BlockNode | B1 | 0x391fb8 | — |
| block_2 | BlockNode | B2 | 0x391fbc | — |
| block_3 | BlockNode | B3 | 0x391fc4 | — |
| block_4 | BlockNode | B4 | 0x391fcc | — |
| block_5 | BlockNode | B5 | 0x391fd8 | — |
| stmt_0 | StmtNode | assignment | 0x391fb0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x391fb4 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x391fb4 | 2 |
| expr_5 | ExprNode | None (ram, 0x391fd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x391fb8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x391fb8 | 4 |
| expr_9 | ExprNode | None (ram, 0x391fd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x391fbc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x391fc0 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x391fc0 | 7 |
| expr_15 | ExprNode | None (ram, 0x391fd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x391fc4 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x391fc4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x391fc4 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000000e, 8), (const, 0x4a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x391fc8 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000008, 2), (const, 0x0, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x391fc8 | 12 |
| expr_25 | ExprNode | None (ram, 0x391fd8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x391fc8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000008, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_28 | StmtNode | load | 0x391fcc | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000026, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x391fcc | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x391fcc | 16 |
| expr_33 | ExprNode | (unique, 0x10000026, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x391fd0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | store | 0x391fd4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | return | 0x391fd8 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x391fd8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x391fd8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x391fb0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x391fb4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x391fb4 | if ((unique, 0x31600, 1)) goto (ram, 0x391fd8, 1) |  | (ram, 0x391fd8, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x391fb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x391fb8 | if ((unique, 0x31600, 1)) goto (ram, 0x391fd8, 1) |  | (ram, 0x391fd8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x391fbc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x391fc0 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x391fc0 | if ((unique, 0x31600, 1)) goto (ram, 0x391fd8, 1) |  | (ram, 0x391fd8, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x391fc4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x391fc4 | (unique, 0x1000000e, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x1000000e, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 10 | 0x391fc4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000000e, 8), (const, 0x4a, 8) | inferred |
| 11 | 0x391fc8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000008, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000008, 2), (const, 0x0, 2) | inferred |
| 12 | 0x391fc8 | if ((unique, 0x30c00, 1)) goto (ram, 0x391fd8, 1) |  | (ram, 0x391fd8, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x391fc8 | (unique, 0x10000008, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x10000008, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 14 | 0x391fcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000026, 8) | exact |
| 15 | 0x391fcc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 16 | 0x391fcc | (unique, 0x10000026, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x391fd0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 18 | 0x391fd4 | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 19 | 0x391fd8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x391fd8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 21 | 0x391fd8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x391fac\n0x391fb4"]
    BB1["Block 1\n0x391fb8\n0x391fb8"]
    BB2["Block 2\n0x391fbc\n0x391fc0"]
    BB3["Block 3\n0x391fc4\n0x391fc8"]
    BB4["Block 4\n0x391fcc\n0x391fd4"]
    BB5["Block 5\n0x391fd8\n0x391fd8"]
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
| 0 | 0x391fac | 0x391fb4 | 0 | 2 |
| 1 | 0x391fb8 | 0x391fb8 | 1 | 2 |
| 2 | 0x391fbc | 0x391fc0 | 1 | 2 |
| 3 | 0x391fc4 | 0x391fc8 | 1 | 2 |
| 4 | 0x391fcc | 0x391fd4 | 1 | 1 |
| 5 | 0x391fd8 | 0x391fd8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x391fac\n0x391fb7"]
    BB1["Block 1\n0x391fb8\n0x391fbb"]
    BB2["Block 2\n0x391fbc\n0x391fc3"]
    BB3["Block 3\n0x391fc4\n0x391fcb"]
    BB4["Block 4\n0x391fcc\n0x391fd7"]
    BB5["Block 5\n0x391fd8\n0x391fdb"]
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
| 0 | 0x391fac | 0x391fb7 | 3 |
| 1 | 0x391fb8 | 0x391fbb | 1 |
| 2 | 0x391fbc | 0x391fc3 | 2 |
| 3 | 0x391fc4 | 0x391fcb | 2 |
| 4 | 0x391fcc | 0x391fd7 | 3 |
| 5 | 0x391fd8 | 0x391fdb | 1 |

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
| parameter | info_ptr | typedef png_const_inforp png_info * |
| parameter | file_gamma | png_fixed_point * |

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
| `0x869f40` | — | — | INDIRECTION | No | Yes |
| `0x894620` | — | — | DATA | No | Yes |
