# Function: `png_data_freer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38c084` |
| **Signature** | `void png_data_freer(png_const_structrp png_ptr, png_inforp info_ptr, int freer, png_uint_32 mask)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x38c084` .. `0x38c0cb` |

## Function Metadata

**Comment:**

png.c:452
DWARF DIE: 168ab1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38c084
 * Signature: void png_data_freer(png_const_structrp png_ptr, png_inforp info_ptr, int freer, png_uint_32 mask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: uint | uint
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: int | int
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* png.c:452
   DWARF DIE: 168ab1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_data_freer(png_const_structrp png_ptr,png_inforp info_ptr,int freer,png_uint_32 mask)

{
  uint uVar1;
  
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_inforp)0x0)) {
    if (freer == 2) {
      uVar1 = info_ptr->free_me & (mask ^ 0xffffffff);
    }
    else {
      if (freer != 1) {
                    /* WARNING: Subroutine does not return */
        png_error(png_ptr,"Unknown freer parameter in png_data_freer");
      }
      uVar1 = info_ptr->free_me | mask;
    }
    info_ptr->free_me = uVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38c084` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x38c084` | **CBRANCH** | `` | `(ram, 0x38c0b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x38c088` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x38c088` | **CBRANCH** | `` | `(ram, 0x38c0b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x38c08c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 5 | `0x38c090` | **CBRANCH** | `` | `(ram, 0x38c0a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x38c094` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 7 | `0x38c098` | **CBRANCH** | `` | `(ram, 0x38c0b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x38c09c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x38c09c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x38c0a0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | Bitwise OR |
| 11 | `0x38c0a4` | **BRANCH** | `` | `(ram, 0x38c0b0, 1)` | Unconditional jump to target address |
| 12 | `0x38c0a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x38c0a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x38c0ac` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(register, 0x4018, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 15 | `0x38c0ac` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x48f00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 16 | `0x38c0b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 17 | `0x38c0b0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x5a100, 4), (unique, 0x2b900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x38c0b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x38c0b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x38c0c8` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000013, 8)` | Direct function call |
| 21 | `0x38c0c8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 22 | `0x38c0c8` | **COPY** | `(unique, 0x10000013, 8)` | `(const, 0x81534d, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x2b900, 4) | ? | — | 61 | 137 | 76 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 30 | 137 | 107 |
| uVar1 | (register, 0x4040, 4) | ? | — | 34 | 137 | 103 |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 53 | 53 |
| info_ptr | (register, 0x4008, 8) | ? | — | 2 | 147 | 145 |
| freer | (register, 0x4010, 4) | ? | — | 9 | 20 | 11 |
| mask | (register, 0x4018, 4) | ? | — | 30 | 60 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| freer | int | 1 |
| mask | typedef png_uint_32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 4) | 0x38c0b0 | STORE@0x38c0b0 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38c084 | — |
| block_1 | BlockNode | B1 | 0x38c088 | — |
| block_2 | BlockNode | B2 | 0x38c08c | — |
| block_3 | BlockNode | B3 | 0x38c0a8 | — |
| block_4 | BlockNode | B4 | 0x38c094 | — |
| block_5 | BlockNode | B5 | 0x38c0b8 | — |
| block_6 | BlockNode | B6 | 0x38c09c | — |
| block_7 | BlockNode | B7 | 0x38c0b0 | — |
| block_8 | BlockNode | B8 | 0x38c0b4 | — |
| stmt_0 | StmtNode | assignment | 0x38c084 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x38c084 | 1 |
| expr_3 | ExprNode | None (ram, 0x38c0b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x38c088 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x38c088 | 3 |
| expr_7 | ExprNode | None (ram, 0x38c0b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x38c08c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x38c090 | 5 |
| expr_11 | ExprNode | None (ram, 0x38c0a8, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x38c094 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x38c098 | 7 |
| expr_15 | ExprNode | None (ram, 0x38c0b8, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x38c09c | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x38c09c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38c0a0 | 10 |
| expr_21 | ExprNode | (unique, 0x5a100, 4) (unique, 0x48f00, 4), (register, 0x4018, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x38c0a4 | 11 |
| expr_23 | ExprNode | None (ram, 0x38c0b0, 1) | — | — |
| stmt_24 | StmtNode | load | 0x38c0a8 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x38c0a8 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x38c0ac | 14 |
| expr_29 | ExprNode | (unique, 0x2b700, 4) (register, 0x4018, 4), (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x38c0ac | 15 |
| expr_31 | ExprNode | (unique, 0x2b900, 4) (unique, 0x48f00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_32 | StmtNode | store | 0x38c0b0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x38c0b0 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (unique, 0x5a100, 4), (unique, 0x2b900, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x38c0b0 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_38 | StmtNode | return | 0x38c0b4 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x38c0c8 | 20 |
| expr_41 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000013, 8) | — | — |
| stmt_42 | StmtNode | return | 0x38c0c8 | 21 |
| expr_43 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x38c0c8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000013, 8) (const, 0x81534d, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38c084 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x38c084 | if ((unique, 0x31600, 1)) goto (ram, 0x38c0b4, 1) |  | (ram, 0x38c0b4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x38c088 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x38c088 | if ((unique, 0x31600, 1)) goto (ram, 0x38c0b4, 1) |  | (ram, 0x38c0b4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x38c08c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 5 | 0x38c090 | if ((register, 0x108, 1)) goto (ram, 0x38c0a8, 1) |  | (ram, 0x38c0a8, 1), (register, 0x108, 1) | inferred |
| 6 | 0x38c094 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 7 | 0x38c098 | if ((register, 0x108, 1)) goto (ram, 0x38c0b8, 1) |  | (ram, 0x38c0b8, 1), (register, 0x108, 1) | inferred |
| 8 | 0x38c09c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x38c09c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 10 | 0x38c0a0 | (unique, 0x5a100, 4) = int_or((unique, 0x48f00, 4), (register, 0x4018, 4)) | (unique, 0x5a100, 4) | (unique, 0x48f00, 4), (register, 0x4018, 4) | inferred |
| 11 | 0x38c0a4 | branch((ram, 0x38c0b0, 1)) |  | (ram, 0x38c0b0, 1) | inferred |
| 12 | 0x38c0a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x38c0a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 14 | 0x38c0ac | (unique, 0x2b700, 4) = int_xor((register, 0x4018, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (register, 0x4018, 4), (const, 0xffffffff, 4) | inferred |
| 15 | 0x38c0ac | (unique, 0x2b900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x48f00, 4), (unique, 0x2b700, 4) | inferred |
| 16 | 0x38c0b0 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 17 | 0x38c0b0 | (register, 0x4040, 4) = phi((unique, 0x5a100, 4), (unique, 0x2b900, 4)) | (register, 0x4040, 4) | (unique, 0x5a100, 4), (unique, 0x2b900, 4) | inferred |
| 18 | 0x38c0b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 19 | 0x38c0b4 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x38c0c8 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000013, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000013, 8) | inferred |
| 21 | 0x38c0c8 | return  |  | (const, 0x1, 4) | inferred |
| 22 | 0x38c0c8 | (unique, 0x10000013, 8) = copy((const, 0x81534d, 8)) | (unique, 0x10000013, 8) | (const, 0x81534d, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x38c084\n0x38c084"]
    BB1["Block 1\n0x38c088\n0x38c088"]
    BB2["Block 2\n0x38c08c\n0x38c090"]
    BB3["Block 3\n0x38c0a8\n0x38c0ac"]
    BB4["Block 4\n0x38c094\n0x38c098"]
    BB5["Block 5\n0x38c0b8\n0x38c0c8"]
    BB6["Block 6\n0x38c09c\n0x38c0a4"]
    BB7["Block 7\n0x38c0b0\n0x38c0b0"]
    BB8["Block 8\n0x38c0b4\n0x38c0b4"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38c084 | 0x38c084 | 0 | 2 |
| 1 | 0x38c088 | 0x38c088 | 1 | 2 |
| 2 | 0x38c08c | 0x38c090 | 1 | 2 |
| 3 | 0x38c0a8 | 0x38c0ac | 1 | 1 |
| 4 | 0x38c094 | 0x38c098 | 1 | 2 |
| 5 | 0x38c0b8 | 0x38c0c8 | 1 | 0 |
| 6 | 0x38c09c | 0x38c0a4 | 1 | 1 |
| 7 | 0x38c0b0 | 0x38c0b0 | 2 | 1 |
| 8 | 0x38c0b4 | 0x38c0b4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x38c084\n0x38c087"]
    BB1["Block 1\n0x38c088\n0x38c08b"]
    BB2["Block 2\n0x38c08c\n0x38c093"]
    BB3["Block 3\n0x38c094\n0x38c09b"]
    BB4["Block 4\n0x38c09c\n0x38c0a7"]
    BB5["Block 5\n0x38c0a8\n0x38c0af"]
    BB6["Block 6\n0x38c0b0\n0x38c0b3"]
    BB7["Block 7\n0x38c0b4\n0x38c0b7"]
    BB8["Block 8\n0x38c0b8\n0x38c0cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38c084 | 0x38c087 | 1 |
| 1 | 0x38c088 | 0x38c08b | 1 |
| 2 | 0x38c08c | 0x38c093 | 2 |
| 3 | 0x38c094 | 0x38c09b | 2 |
| 4 | 0x38c09c | 0x38c0a7 | 3 |
| 5 | 0x38c0a8 | 0x38c0af | 2 |
| 6 | 0x38c0b0 | 0x38c0b3 | 1 |
| 7 | 0x38c0b4 | 0x38c0b7 | 1 |
| 8 | 0x38c0b8 | 0x38c0cb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | freer | int |
| parameter | mask | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_data_freer["png_data_freer"]
    png_error_callee["png_error"]
    png_data_freer -->|"call"| png_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_error` | `—` | `0x32b3a0` | `0x38c0c8` | No | Yes | png_error |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869bc0` | — | — | INDIRECTION | No | Yes |
| `0x893920` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x38c0b4` | png_data_freer | png_data_freer | — | CONDITIONAL_JUMP | No | Yes |
