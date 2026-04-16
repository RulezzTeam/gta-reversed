# Function: `png_get_x_offset_microns`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3917d4` |
| **Signature** | `png_int_32 png_get_x_offset_microns(png_const_structrp png_ptr, png_const_inforp info_ptr)` |
| **Return Type** | `typedef png_int_32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x3917d4` .. `0x39180f` |

## Function Metadata

**Comment:**

pngget.c:236
DWARF DIE: 16edd3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3917d4
 * Signature: png_int_32 png_get_x_offset_microns(png_const_structrp png_ptr, png_const_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 * TYPE: typedef png_int_32 sdword | typedef png_int_32 sdword
 */

/* pngget.c:236
   DWARF DIE: 16edd3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_int_32 png_get_x_offset_microns(png_const_structrp png_ptr,png_const_inforp info_ptr)

{
  png_int_32 pVar1;
  
  pVar1 = 0;
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_const_inforp)0x0)) {
    if ((info_ptr->valid & 0x100) == 0) {
      return 0;
    }
    if (info_ptr->offset_unit_type != '\x01') {
      return 0;
    }
    pVar1 = info_ptr->x_offset;
  }
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3917d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x3917dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3917dc` | **CBRANCH** | `` | `(ram, 0x391804, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3917e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3917e0` | **CBRANCH** | `` | `(ram, 0x391804, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3917e4` | **LOAD** | `(unique, 0x10000030, 4)` | `(const, 0x1b1, 4), (unique, 0x10000010, 8)` | Load value from memory address |
| 6 | `0x3917e4` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3917e8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000c, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x3917e8` | **CBRANCH** | `` | `(ram, 0x3917f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3917e8` | **INT_AND** | `(unique, 0x1000000c, 1)` | `(unique, 0x10000030, 4), (const, 0x100, 4)` | Bitwise AND |
| 10 | `0x3917f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x3917f0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x3917f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x3917f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3917f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 15 | `0x3917fc` | **CBRANCH** | `` | `(ram, 0x391808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x391800` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x391800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x391804` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x391804` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 20 | `0x391804` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x39180c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 22 | `0x39180c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 3 | 3 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 5 | 86 | 81 |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 35 | 73 | 38 |
| pVar1 | (register, 0x4000, 4) | ? | — | 64 | 73 | 9 |
| pVar1 | (register, 0x4000, 4) | ? | — | 72 | 73 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar1 | typedef png_int_32 sdword | (register, 0x4000, 4) |
| pVar1 | typedef png_int_32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar1 | (register, 0x4000, 4) | 0x391804 | COPY@0x391804 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3917d4 | — |
| block_1 | BlockNode | B1 | 0x3917e0 | — |
| block_2 | BlockNode | B2 | 0x3917e4 | — |
| block_3 | BlockNode | B3 | 0x3917f4 | — |
| block_4 | BlockNode | B4 | 0x391808 | — |
| block_5 | BlockNode | B5 | 0x391800 | — |
| block_6 | BlockNode | B6 | 0x391804 | — |
| block_7 | BlockNode | B7 | 0x3917ec | — |
| stmt_0 | StmtNode | assignment | 0x3917d8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3917dc | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3917dc | 2 |
| expr_5 | ExprNode | None (ram, 0x391804, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3917e0 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3917e0 | 4 |
| expr_9 | ExprNode | None (ram, 0x391804, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3917e4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000030, 4) (const, 0x1b1, 4), (unique, 0x10000010, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3917e4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3917e8 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000c, 1), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3917e8 | 8 |
| expr_17 | ExprNode | None (ram, 0x3917f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3917e8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x10000030, 4), (const, 0x100, 4) | — | — |
| stmt_20 | StmtNode | return | 0x3917f0 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3917f0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | load | 0x3917f4 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3917f4 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xdc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3917f8 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x3917fc | 15 |
| expr_31 | ExprNode | None (ram, 0x391808, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x391800 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x391800 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xd4, 8) | — | — |
| stmt_36 | StmtNode | return | 0x391804 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x391804 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x391804 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (unique, ... | — | — |
| stmt_42 | StmtNode | return | 0x39180c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x39180c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3917d8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x3917dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3917dc | if ((unique, 0x31600, 1)) goto (ram, 0x391804, 1) |  | (ram, 0x391804, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3917e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3917e0 | if ((unique, 0x31600, 1)) goto (ram, 0x391804, 1) |  | (ram, 0x391804, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3917e4 | (unique, 0x10000030, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000030, 4) | (const, 0x1b1, 4), (unique, 0x10000010, 8) | exact |
| 6 | 0x3917e4 | (unique, 0x10000010, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000010, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 7 | 0x3917e8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000000c, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000000c, 1), (const, 0x0, 4) | inferred |
| 8 | 0x3917e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3917f4, 1) |  | (ram, 0x3917f4, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x3917e8 | (unique, 0x1000000c, 1) = int_and((unique, 0x10000030, 4), (const, 0x100, 4)) | (unique, 0x1000000c, 1) | (unique, 0x10000030, 4), (const, 0x100, 4) | inferred |
| 10 | 0x3917f0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x3917f0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x3917f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x3917f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xdc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xdc, 8) | inferred |
| 14 | 0x3917f8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 15 | 0x3917fc | if ((register, 0x108, 1)) goto (ram, 0x391808, 1) |  | (ram, 0x391808, 1), (register, 0x108, 1) | inferred |
| 16 | 0x391800 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x391800 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xd4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xd4, 8) | inferred |
| 18 | 0x391804 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x391804 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 20 | 0x391804 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 21 | 0x39180c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 22 | 0x39180c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3917d4\n0x3917dc"]
    BB1["Block 1\n0x3917e0\n0x3917e0"]
    BB2["Block 2\n0x3917e4\n0x3917e8"]
    BB3["Block 3\n0x3917f4\n0x3917fc"]
    BB4["Block 4\n0x391808\n0x39180c"]
    BB5["Block 5\n0x391800\n0x391800"]
    BB6["Block 6\n0x391804\n0x391804"]
    BB7["Block 7\n0x3917ec\n0x3917f0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3917d4 | 0x3917dc | 0 | 2 |
| 1 | 0x3917e0 | 0x3917e0 | 1 | 2 |
| 2 | 0x3917e4 | 0x3917e8 | 1 | 2 |
| 3 | 0x3917f4 | 0x3917fc | 1 | 2 |
| 4 | 0x391808 | 0x39180c | 1 | 0 |
| 5 | 0x391800 | 0x391800 | 1 | 1 |
| 6 | 0x391804 | 0x391804 | 3 | 0 |
| 7 | 0x3917ec | 0x3917f0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3917d4\n0x3917df"]
    BB1["Block 1\n0x3917e0\n0x3917e3"]
    BB2["Block 2\n0x3917e4\n0x3917eb"]
    BB3["Block 3\n0x3917ec\n0x3917f3"]
    BB4["Block 4\n0x3917f4\n0x3917ff"]
    BB5["Block 5\n0x391800\n0x391803"]
    BB6["Block 6\n0x391804\n0x391807"]
    BB7["Block 7\n0x391808\n0x39180f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3917d4 | 0x3917df | 3 |
| 1 | 0x3917e0 | 0x3917e3 | 1 |
| 2 | 0x3917e4 | 0x3917eb | 2 |
| 3 | 0x3917ec | 0x3917f3 | 2 |
| 4 | 0x3917f4 | 0x3917ff | 3 |
| 5 | 0x391800 | 0x391803 | 1 |
| 6 | 0x391804 | 0x391807 | 1 |
| 7 | 0x391808 | 0x39180f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 2 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_const_inforp png_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869ea8` | — | — | INDIRECTION | No | Yes |
| `0x894440` | — | — | DATA | No | Yes |
