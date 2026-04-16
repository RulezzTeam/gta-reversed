# Function: `png_get_sRGB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x392020` |
| **Signature** | `png_uint_32 png_get_sRGB(png_const_structrp png_ptr, png_const_inforp info_ptr, int * file_srgb_intent)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x392020` .. `0x39204f` |

## Function Metadata

**Comment:**

pngget.c:718
DWARF DIE: 170b02
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x392020
 * Signature: png_uint_32 png_get_sRGB(png_const_structrp png_ptr, png_const_inforp info_ptr, int * file_srgb_intent)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 * TYPE: int * | int
 */

/* pngget.c:718
   DWARF DIE: 170b02
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_uint_32 png_get_sRGB(png_const_structrp png_ptr,png_const_inforp info_ptr,int *file_srgb_intent)

{
  png_uint_32 pVar1;
  
  pVar1 = 0;
  if ((((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_const_inforp)0x0)) &&
      (pVar1 = 0, file_srgb_intent != (int *)0x0)) && ((info_ptr->valid >> 0xb & 1) != 0)) {
    pVar1 = 0x800;
    *file_srgb_intent = (uint)(info_ptr->colorspace).rendering_intent;
  }
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x392024` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x392028` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x392028` | **CBRANCH** | `` | `(ram, 0x39204c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x39202c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x39202c` | **CBRANCH** | `` | `(ram, 0x39204c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x392030` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x392034` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x392034` | **CBRANCH** | `` | `(ram, 0x39204c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x392038` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x392038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x39203c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x39203c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 12 | `0x39203c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x39203c` | **CBRANCH** | `` | `(ram, 0x39204c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x392040` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x392040` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x392040` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000000c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x392044` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x800, 4)` | Direct copy/assignment of a value |
| 18 | `0x392048` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4)` | Store value to memory address |
| 19 | `0x392048` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 20 | `0x39204c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 21 | `0x39204c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 22 | `0x39204c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |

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
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVar1 | (register, 0x4000, 4) | ? | — | 38 | 44 | 6 |
| pVar1 | (register, 0x4000, 4) | ? | — | 43 | 44 | 1 |
| pVar1 | (register, 0x4000, 4) | ? | — | 44 | 46 | 2 |
| pVar1 | (register, 0x4000, 4) | ? | — | 44 | 45 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 3 | 3 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 5 | 53 | 48 |
| file_srgb_intent | (register, 0x4010, 8) | ? | — | 9 | 24 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |
| file_srgb_intent | int * | 1 |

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
| pVar1 | (register, 0x4000, 4) | 0x39204c | COPY@0x39204c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x392020 | — |
| block_1 | BlockNode | B1 | 0x39202c | — |
| block_2 | BlockNode | B2 | 0x392030 | — |
| block_3 | BlockNode | B3 | 0x392038 | — |
| block_4 | BlockNode | B4 | 0x392040 | — |
| block_5 | BlockNode | B5 | 0x39204c | — |
| stmt_0 | StmtNode | assignment | 0x392024 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x392028 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x392028 | 2 |
| expr_5 | ExprNode | None (ram, 0x39204c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x39202c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x39202c | 4 |
| expr_9 | ExprNode | None (ram, 0x39204c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x392030 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x392034 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x392034 | 7 |
| expr_15 | ExprNode | None (ram, 0x39204c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x392038 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x392038 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x39203c | 10 |
| expr_21 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xb, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x39203c | 11 |
| expr_23 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x39203c | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x39203c | 13 |
| expr_27 | ExprNode | None (ram, 0x39204c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | load | 0x392040 | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x392040 | 15 |
| expr_31 | ExprNode | (unique, 0x1000000c, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x392040 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000000c, 8), (const, 0x48, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x392044 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (const, 0x800, 4) | — | — |
| stmt_36 | StmtNode | store | 0x392048 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x392048 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_40 | StmtNode | return | 0x39204c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x39204c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x39204c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x392024 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x392028 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x392028 | if ((unique, 0x31600, 1)) goto (ram, 0x39204c, 1) |  | (ram, 0x39204c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x39202c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x39202c | if ((unique, 0x31600, 1)) goto (ram, 0x39204c, 1) |  | (ram, 0x39204c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x392030 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x392034 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x392034 | if ((unique, 0x31600, 1)) goto (ram, 0x39204c, 1) |  | (ram, 0x39204c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x392038 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x392038 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 10 | 0x39203c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xb, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 11 | 0x39203c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 12 | 0x39203c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x39203c | if ((unique, 0x30c00, 1)) goto (ram, 0x39204c, 1) |  | (ram, 0x39204c, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x392040 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x392040 | (unique, 0x1000000c, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x1000000c, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 16 | 0x392040 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000000c, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000000c, 8), (const, 0x48, 8) | inferred |
| 17 | 0x392044 | (register, 0x4000, 4) = copy((const, 0x800, 4)) | (register, 0x4000, 4) | (const, 0x800, 4) | inferred |
| 18 | 0x392048 | *((register, 0x4010, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4) | exact |
| 19 | 0x392048 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 20 | 0x39204c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x39204c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 22 | 0x39204c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x392020\n0x392028"]
    BB1["Block 1\n0x39202c\n0x39202c"]
    BB2["Block 2\n0x392030\n0x392034"]
    BB3["Block 3\n0x392038\n0x39203c"]
    BB4["Block 4\n0x392040\n0x392048"]
    BB5["Block 5\n0x39204c\n0x39204c"]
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
| 0 | 0x392020 | 0x392028 | 0 | 2 |
| 1 | 0x39202c | 0x39202c | 1 | 2 |
| 2 | 0x392030 | 0x392034 | 1 | 2 |
| 3 | 0x392038 | 0x39203c | 1 | 2 |
| 4 | 0x392040 | 0x392048 | 1 | 1 |
| 5 | 0x39204c | 0x39204c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x392020\n0x39202b"]
    BB1["Block 1\n0x39202c\n0x39202f"]
    BB2["Block 2\n0x392030\n0x392037"]
    BB3["Block 3\n0x392038\n0x39203f"]
    BB4["Block 4\n0x392040\n0x39204b"]
    BB5["Block 5\n0x39204c\n0x39204f"]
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
| 0 | 0x392020 | 0x39202b | 3 |
| 1 | 0x39202c | 0x39202f | 1 |
| 2 | 0x392030 | 0x392037 | 2 |
| 3 | 0x392038 | 0x39203f | 2 |
| 4 | 0x392040 | 0x39204b | 3 |
| 5 | 0x39204c | 0x39204f | 1 |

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
| parameter | file_srgb_intent | int * |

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
| `0x869f50` | — | — | INDIRECTION | No | Yes |
| `0x894650` | — | — | DATA | No | Yes |
