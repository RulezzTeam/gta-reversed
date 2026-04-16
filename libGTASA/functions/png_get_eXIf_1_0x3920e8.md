# Function: `png_get_eXIf_1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3920e8` |
| **Signature** | `png_uint_32 png_get_eXIf_1(png_const_structrp png_ptr, png_const_inforp info_ptr, png_uint_32 * num_exif, png_bytep * exif)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x3920e8` .. `0x39211f` |

## Function Metadata

**Comment:**

pngget.c:788
DWARF DIE: 170c4c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3920e8
 * Signature: png_uint_32 png_get_eXIf_1(png_const_structrp png_ptr, png_const_inforp info_ptr, png_uint_32 * num_exif, png_bytep * exif)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 * TYPE: png_uint_32 * | png_uint_32
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: png_bytep * | png_bytep
 */

/* pngget.c:788
   DWARF DIE: 170c4c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_uint_32
png_get_eXIf_1(png_const_structrp png_ptr,png_const_inforp info_ptr,png_uint_32 *num_exif,
              png_bytep *exif)

{
  png_uint_32 pVar1;
  
  pVar1 = 0;
  if ((((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_const_inforp)0x0)) &&
      (pVar1 = 0, exif != (png_bytep *)0x0)) && ((info_ptr->valid >> 0x10 & 1) != 0)) {
    pVar1 = 0x10000;
    *num_exif = info_ptr->num_exif;
    *exif = info_ptr->exif;
  }
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3920ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x3920f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3920f0` | **CBRANCH** | `` | `(ram, 0x39211c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3920f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3920f4` | **CBRANCH** | `` | `(ram, 0x39211c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3920f8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x3920fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3920fc` | **CBRANCH** | `` | `(ram, 0x39211c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x392100` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x392100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x392104` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x392104` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 12 | `0x392104` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x392104` | **CBRANCH** | `` | `(ram, 0x39211c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x392108` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x392108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x39210c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x10000, 4)` | Direct copy/assignment of a value |
| 17 | `0x392110` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 18 | `0x392114` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x392114` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x392118` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8)` | Store value to memory address |
| 21 | `0x39211c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 22 | `0x39211c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 23 | `0x39211c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |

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
| info_ptr | (register, 0x4008, 8) | ? | — | 5 | 59 | 54 |
| num_exif | (register, 0x4010, 8) | ? | — | 24 | 24 | 0 |
| pVar1 | (register, 0x4000, 4) | ? | — | 42 | 48 | 6 |
| pVar1 | (register, 0x4000, 4) | ? | — | 47 | 48 | 1 |
| pVar1 | (register, 0x4000, 4) | ? | — | 48 | 50 | 2 |
| pVar1 | (register, 0x4000, 4) | ? | — | 48 | 49 | 1 |
| exif | (register, 0x4018, 8) | ? | — | 9 | 28 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |
| num_exif | png_uint_32 * | 1 |
| exif | png_bytep * | 1 |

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
| pVar1 | (register, 0x4000, 4) | 0x39211c | COPY@0x39211c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3920e8 | — |
| block_1 | BlockNode | B1 | 0x3920f4 | — |
| block_2 | BlockNode | B2 | 0x3920f8 | — |
| block_3 | BlockNode | B3 | 0x392100 | — |
| block_4 | BlockNode | B4 | 0x392108 | — |
| block_5 | BlockNode | B5 | 0x39211c | — |
| stmt_0 | StmtNode | assignment | 0x3920ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3920f0 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3920f0 | 2 |
| expr_5 | ExprNode | None (ram, 0x39211c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3920f4 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3920f4 | 4 |
| expr_9 | ExprNode | None (ram, 0x39211c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3920f8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3920fc | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3920fc | 7 |
| expr_15 | ExprNode | None (ram, 0x39211c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x392100 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x392100 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x392104 | 10 |
| expr_21 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x392104 | 11 |
| expr_23 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x392104 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x392104 | 13 |
| expr_27 | ExprNode | None (ram, 0x39211c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | load | 0x392108 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x392108 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xec, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x39210c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0x10000, 4) | — | — |
| stmt_34 | StmtNode | store | 0x392110 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | load | 0x392114 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x392114 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xf0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x392118 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | return | 0x39211c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x39211c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x39211c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3920ec | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x3920f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3920f0 | if ((unique, 0x31600, 1)) goto (ram, 0x39211c, 1) |  | (ram, 0x39211c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3920f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3920f4 | if ((unique, 0x31600, 1)) goto (ram, 0x39211c, 1) |  | (ram, 0x39211c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3920f8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x3920fc | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3920fc | if ((unique, 0x31600, 1)) goto (ram, 0x39211c, 1) |  | (ram, 0x39211c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x392100 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x392100 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 10 | 0x392104 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 11 | 0x392104 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 12 | 0x392104 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x392104 | if ((unique, 0x30c00, 1)) goto (ram, 0x39211c, 1) |  | (ram, 0x39211c, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x392108 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x392108 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xec, 8) | inferred |
| 16 | 0x39210c | (register, 0x4000, 4) = copy((const, 0x10000, 4)) | (register, 0x4000, 4) | (const, 0x10000, 4) | inferred |
| 17 | 0x392110 | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 18 | 0x392114 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x392114 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xf0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xf0, 8) | inferred |
| 20 | 0x392118 | *((register, 0x4018, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8) | exact |
| 21 | 0x39211c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 22 | 0x39211c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 23 | 0x39211c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3920e8\n0x3920f0"]
    BB1["Block 1\n0x3920f4\n0x3920f4"]
    BB2["Block 2\n0x3920f8\n0x3920fc"]
    BB3["Block 3\n0x392100\n0x392104"]
    BB4["Block 4\n0x392108\n0x392118"]
    BB5["Block 5\n0x39211c\n0x39211c"]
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
| 0 | 0x3920e8 | 0x3920f0 | 0 | 2 |
| 1 | 0x3920f4 | 0x3920f4 | 1 | 2 |
| 2 | 0x3920f8 | 0x3920fc | 1 | 2 |
| 3 | 0x392100 | 0x392104 | 1 | 2 |
| 4 | 0x392108 | 0x392118 | 1 | 1 |
| 5 | 0x39211c | 0x39211c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3920e8\n0x3920f3"]
    BB1["Block 1\n0x3920f4\n0x3920f7"]
    BB2["Block 2\n0x3920f8\n0x3920ff"]
    BB3["Block 3\n0x392100\n0x392107"]
    BB4["Block 4\n0x392108\n0x39211b"]
    BB5["Block 5\n0x39211c\n0x39211f"]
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
| 0 | 0x3920e8 | 0x3920f3 | 3 |
| 1 | 0x3920f4 | 0x3920f7 | 1 |
| 2 | 0x3920f8 | 0x3920ff | 2 |
| 3 | 0x392100 | 0x392107 | 2 |
| 4 | 0x392108 | 0x39211b | 5 |
| 5 | 0x39211c | 0x39211f | 1 |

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
| parameter | num_exif | png_uint_32 * |
| parameter | exif | png_bytep * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869f70` | — | — | INDIRECTION | No | Yes |
| `0x8946b8` | — | — | DATA | No | Yes |
