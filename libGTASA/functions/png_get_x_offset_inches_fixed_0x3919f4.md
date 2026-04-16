# Function: `png_get_x_offset_inches_fixed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3919f4` |
| **Signature** | `png_fixed_point png_get_x_offset_inches_fixed(png_const_structrp png_ptr, png_const_inforp info_ptr)` |
| **Return Type** | `typedef png_fixed_point png_int_32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x3919f4` .. `0x391a2f` |

## Function Metadata

**Comment:**

pngget.c:379
DWARF DIE: 1704ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3919f4
 * Signature: png_fixed_point png_get_x_offset_inches_fixed(png_const_structrp png_ptr, png_const_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_muldiv_warn @ 0x327f90 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 */

/* pngget.c:379
   DWARF DIE: 1704ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_fixed_point png_get_x_offset_inches_fixed(png_const_structrp png_ptr,png_const_inforp info_ptr)

{
  png_fixed_point pVar1;
  
  pVar1 = 0;
                    /* Begin: inline png_int_32 png_get_x_offset_microns(png_const_structrp png_ptr,
                       png_const_inforp info_ptr) */
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_const_inforp)0x0)) {
    if (((info_ptr->valid & 0x100) == 0) || (info_ptr->offset_unit_type != '\x01')) {
      pVar1 = 0;
    }
    else {
      pVar1 = info_ptr->x_offset;
    }
  }
                    /* Begin: inline png_fixed_point
                       png_fixed_inches_from_microns(png_const_structrp png_ptr, png_int_32 microns)
                        */
  pVar1 = png_muldiv_warn(png_ptr,pVar1,500,0x7f);
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3919f8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x3919fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3919fc` | **CBRANCH** | `` | `(ram, 0x391a24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x391a00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x391a00` | **CBRANCH** | `` | `(ram, 0x391a24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x391a04` | **LOAD** | `(unique, 0x10000038, 4)` | `(const, 0x1b1, 4), (unique, 0x10000018, 8)` | Load value from memory address |
| 6 | `0x391a04` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x391a08` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000015, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x391a08` | **CBRANCH** | `` | `(ram, 0x391a20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x391a08` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x10000038, 4), (const, 0x100, 4)` | Bitwise AND |
| 10 | `0x391a0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x391a0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x391a10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 13 | `0x391a14` | **CBRANCH** | `` | `(ram, 0x391a20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x391a18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x391a18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x391a1c` | **BRANCH** | `` | `(ram, 0x391a24, 1)` | Unconditional jump to target address |
| 17 | `0x391a20` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x391a24` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x48f00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x391a2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327f90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 20 | `0x391a2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 21 | `0x391a2c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 3 | 38 | 35 |
| info_ptr | (register, 0x4008, 8) | ? | — | 5 | 120 | 115 |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 31 | 108 | 77 |
| pVar1 | (register, 0x4000, 4) | ? | — | 38 | 87 | 49 |
| pVar1 | (register, 0x4008, 4) | ? | — | 38 | 108 | 70 |
| pVar1 | (register, 0x4008, 4) | ? | — | 107 | 108 | 1 |
| pVar1 | (register, 0x4008, 4) | ? | — | 108 | 109 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar1 | typedef png_fixed_point png_int_32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar1 | (register, 0x4008, 4) | 0x391a24 | CALL@0x391a2c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3919f4 | — |
| block_1 | BlockNode | B1 | 0x391a00 | — |
| block_2 | BlockNode | B2 | 0x391a04 | — |
| block_3 | BlockNode | B3 | 0x391a0c | — |
| block_4 | BlockNode | B4 | 0x391a20 | — |
| block_5 | BlockNode | B5 | 0x391a18 | — |
| block_6 | BlockNode | B6 | 0x391a24 | — |
| stmt_0 | StmtNode | assignment | 0x3919f8 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3919fc | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3919fc | 2 |
| expr_5 | ExprNode | None (ram, 0x391a24, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x391a00 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x391a00 | 4 |
| expr_9 | ExprNode | None (ram, 0x391a24, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x391a04 | 5 |
| expr_11 | ExprNode | (unique, 0x10000038, 4) (const, 0x1b1, 4), (unique, 0x10000018, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x391a04 | 6 |
| expr_13 | ExprNode | (unique, 0x10000018, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x391a08 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000015, 1), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x391a08 | 8 |
| expr_17 | ExprNode | None (ram, 0x391a20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x391a08 | 9 |
| expr_19 | ExprNode | (unique, 0x10000015, 1) (unique, 0x10000038, 4), (const, 0x100, 4) | — | — |
| stmt_20 | StmtNode | load | 0x391a0c | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x391a0c | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xdc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x391a10 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x391a14 | 13 |
| expr_27 | ExprNode | None (ram, 0x391a20, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x391a18 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x391a18 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xd4, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x391a1c | 16 |
| expr_33 | ExprNode | None (ram, 0x391a24, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x391a20 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x391a24 | 18 |
| expr_37 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (unique, ... | — | — |
| stmt_38 | StmtNode | call | 0x391a2c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x327f90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_40 | StmtNode | return | 0x391a2c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x391a2c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3919f8 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x3919fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3919fc | if ((unique, 0x31600, 1)) goto (ram, 0x391a24, 1) |  | (ram, 0x391a24, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x391a00 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x391a00 | if ((unique, 0x31600, 1)) goto (ram, 0x391a24, 1) |  | (ram, 0x391a24, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x391a04 | (unique, 0x10000038, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000038, 4) | (const, 0x1b1, 4), (unique, 0x10000018, 8) | exact |
| 6 | 0x391a04 | (unique, 0x10000018, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000018, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 7 | 0x391a08 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000015, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000015, 1), (const, 0x0, 4) | inferred |
| 8 | 0x391a08 | if ((unique, 0x30c00, 1)) goto (ram, 0x391a20, 1) |  | (ram, 0x391a20, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x391a08 | (unique, 0x10000015, 1) = int_and((unique, 0x10000038, 4), (const, 0x100, 4)) | (unique, 0x10000015, 1) | (unique, 0x10000038, 4), (const, 0x100, 4) | inferred |
| 10 | 0x391a0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x391a0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xdc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xdc, 8) | inferred |
| 12 | 0x391a10 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 13 | 0x391a14 | if ((register, 0x108, 1)) goto (ram, 0x391a20, 1) |  | (ram, 0x391a20, 1), (register, 0x108, 1) | inferred |
| 14 | 0x391a18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x391a18 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xd4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xd4, 8) | inferred |
| 16 | 0x391a1c | branch((ram, 0x391a24, 1)) |  | (ram, 0x391a24, 1) | inferred |
| 17 | 0x391a20 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x391a24 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x48f00, 4),... | inferred |
| 19 | 0x391a2c | (register, 0x4000, 4) = (ram, 0x327f90, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x1f4, 4), (const, 0x7f, 4)) | (register, 0x4000, 4) | (ram, 0x327f90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 20 | 0x391a2c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x391a2c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3919f4\n0x3919fc"]
    BB1["Block 1\n0x391a00\n0x391a00"]
    BB2["Block 2\n0x391a04\n0x391a08"]
    BB3["Block 3\n0x391a0c\n0x391a14"]
    BB4["Block 4\n0x391a20\n0x391a20"]
    BB5["Block 5\n0x391a18\n0x391a1c"]
    BB6["Block 6\n0x391a24\n0x391a2c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3919f4 | 0x3919fc | 0 | 2 |
| 1 | 0x391a00 | 0x391a00 | 1 | 2 |
| 2 | 0x391a04 | 0x391a08 | 1 | 2 |
| 3 | 0x391a0c | 0x391a14 | 1 | 2 |
| 4 | 0x391a20 | 0x391a20 | 2 | 1 |
| 5 | 0x391a18 | 0x391a1c | 1 | 1 |
| 6 | 0x391a24 | 0x391a2c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3919f4\n0x3919ff"]
    BB1["Block 1\n0x391a00\n0x391a03"]
    BB2["Block 2\n0x391a04\n0x391a0b"]
    BB3["Block 3\n0x391a0c\n0x391a17"]
    BB4["Block 4\n0x391a18\n0x391a1f"]
    BB5["Block 5\n0x391a20\n0x391a23"]
    BB6["Block 6\n0x391a24\n0x391a2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3919f4 | 0x3919ff | 3 |
| 1 | 0x391a00 | 0x391a03 | 1 |
| 2 | 0x391a04 | 0x391a0b | 2 |
| 3 | 0x391a0c | 0x391a17 | 3 |
| 4 | 0x391a18 | 0x391a1f | 2 |
| 5 | 0x391a20 | 0x391a23 | 1 |
| 6 | 0x391a24 | 0x391a2f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_const_inforp png_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327f90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_get_x_offset_inches_fixed["png_get_x_offset_inches_fixed"]
    png_muldiv_warn_callee["png_muldiv_warn"]
    png_get_x_offset_inches_fixed -->|"call"| png_muldiv_warn_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_muldiv_warn` | `—` | `0x327f90` | `0x391a2c` | No | Yes | png_muldiv_warn |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869ee0` | — | — | INDIRECTION | No | Yes |
| `0x894500` | — | — | DATA | No | Yes |
