# Function: `feed_init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3eb298` |
| **Signature** | `int feed_init(mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x3eb298` .. `0x3eb2cf` |

## Function Metadata

**Comment:**

readers.c:649
DWARF DIE: 1f994c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3eb298
 * Signature: int feed_init(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* readers.c:649
   DWARF DIE: 1f994c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int feed_init(mpg123_handle *fr)

{
                    /* Begin: inline void bc_init(bufferchain * bc) */
  (fr->rdat).buffer.fileoff = 0;
  (fr->rdat).buffer.firstpos = 0;
  (fr->rdat).buffer.pos = 0;
  (fr->rdat).buffer.size = 0;
  (fr->rdat).buffer.last = (buffy *)0x0;
  (fr->rdat).buffer.first = (buffy *)0x0;
  (fr->rdat).filepos = 0;
  (fr->rdat).filelen = 0;
  (fr->rdat).flags = (fr->rdat).flags | 8;
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3eb2a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x3eb2a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x3eb2a8` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3eb2a8` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3eb2a8` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000020, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3eb2a8` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000030, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3eb2a8` | **PTRSUB** | `(unique, 0x285300, 8)` | `(unique, 0x100000c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3eb2a8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(unique, 0x100000d8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3eb2ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x3eb2ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x3eb2ac` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3eb2ac` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3eb2ac` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000040, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3eb2ac` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x10000050, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3eb2ac` | **PTRSUB** | `(unique, 0x285300, 8)` | `(unique, 0x100000e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3eb2ac` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0x100000f8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3eb2b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x3eb2b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x3eb2b0` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3eb2b0` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x285300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3eb2b0` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3eb2b0` | **PTRSUB** | `(unique, 0x285300, 8)` | `(unique, 0x10000060, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3eb2b0` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000078, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3eb2b0` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0x10000110, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3eb2b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x3eb2b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x3eb2b4` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3eb2b4` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3eb2b4` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3eb2b4` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0x10000098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3eb2bc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x3eb2bc` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3eb2bc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3eb2c0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x49a00, 4), (const, 0x8, 4)` | Bitwise OR |
| 34 | `0x3eb2c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 35 | `0x3eb2c4` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3eb2c4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3eb2cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 38 | `0x3eb2cc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 56 | 75 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 10

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3eb298 | — |
| stmt_0 | StmtNode | store | 0x3eb2a8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x3eb2a8 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3eb2a8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3eb2a8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3eb2a8 | 4 |
| expr_9 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000020, 8), (const, 0x78, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3eb2a8 | 5 |
| expr_11 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000030, 8), (const, 0x78, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3eb2a8 | 6 |
| expr_13 | ExprNode | (unique, 0x285300, 8) (unique, 0x100000c8, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3eb2a8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000000, 8) (unique, 0x100000d8, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | store | 0x3eb2ac | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x3eb2ac | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3eb2ac | 10 |
| expr_21 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3eb2ac | 11 |
| expr_23 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3eb2ac | 12 |
| expr_25 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000040, 8), (const, 0x78, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3eb2ac | 13 |
| expr_27 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x10000050, 8), (const, 0x78, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3eb2ac | 14 |
| expr_29 | ExprNode | (unique, 0x285300, 8) (unique, 0x100000e8, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3eb2ac | 15 |
| expr_31 | ExprNode | (unique, 0x10000008, 8) (unique, 0x100000f8, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3eb2b0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x3eb2b0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3eb2b0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3eb2b0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000070, 8) (unique, 0x285300, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3eb2b0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3eb2b0 | 21 |
| expr_43 | ExprNode | (unique, 0x285300, 8) (unique, 0x10000060, 8), (const, 0x78, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3eb2b0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000078, 8), (const, 0x78, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3eb2b0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000110, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x3eb2b4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | store | 0x3eb2b4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3eb2b4 | 26 |
| expr_53 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3eb2b4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000090, 8) (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3eb2b4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3eb2b4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000098, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x3eb2bc | 30 |
| expr_61 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3eb2bc | 31 |
| expr_63 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3eb2bc | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a8, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3eb2c0 | 33 |
| expr_67 | ExprNode | (unique, 0x59b00, 4) (unique, 0x49a00, 4), (const, 0x8, 4) | — | — |
| stmt_68 | StmtNode | store | 0x3eb2c4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3eb2c4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3eb2c4 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b8, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | return | 0x3eb2cc | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3eb2cc | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3eb2a8 | *((unique, 0x10000000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | exact |
| 1 | 0x3eb2a8 | *((unique, 0x285300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8) | exact |
| 2 | 0x3eb2a8 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 3 | 0x3eb2a8 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 4 | 0x3eb2a8 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x78, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000020, 8), (const, 0x78, 8) | inferred |
| 5 | 0x3eb2a8 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x78, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000030, 8), (const, 0x78, 8) | inferred |
| 6 | 0x3eb2a8 | (unique, 0x285300, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x20, 8)) | (unique, 0x285300, 8) | (unique, 0x100000c8, 8), (const, 0x20, 8) | inferred |
| 7 | 0x3eb2a8 | (unique, 0x10000000, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x28, 8)) | (unique, 0x10000000, 8) | (unique, 0x100000d8, 8), (const, 0x28, 8) | inferred |
| 8 | 0x3eb2ac | *((unique, 0x10000008, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8) | exact |
| 9 | 0x3eb2ac | *((unique, 0x285300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8) | exact |
| 10 | 0x3eb2ac | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 11 | 0x3eb2ac | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 12 | 0x3eb2ac | (unique, 0x100000e8, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x78, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000040, 8), (const, 0x78, 8) | inferred |
| 13 | 0x3eb2ac | (unique, 0x100000f8, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x78, 8)) | (unique, 0x100000f8, 8) | (unique, 0x10000050, 8), (const, 0x78, 8) | inferred |
| 14 | 0x3eb2ac | (unique, 0x285300, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x10, 8)) | (unique, 0x285300, 8) | (unique, 0x100000e8, 8), (const, 0x10, 8) | inferred |
| 15 | 0x3eb2ac | (unique, 0x10000008, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x18, 8)) | (unique, 0x10000008, 8) | (unique, 0x100000f8, 8), (const, 0x18, 8) | inferred |
| 16 | 0x3eb2b0 | *((unique, 0x10000010, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8) | exact |
| 17 | 0x3eb2b0 | *((unique, 0x10000070, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 8) | exact |
| 18 | 0x3eb2b0 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 19 | 0x3eb2b0 | (unique, 0x10000070, 8) = ptrsub((unique, 0x285300, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x285300, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3eb2b0 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 21 | 0x3eb2b0 | (unique, 0x285300, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x78, 8)) | (unique, 0x285300, 8) | (unique, 0x10000060, 8), (const, 0x78, 8) | inferred |
| 22 | 0x3eb2b0 | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x78, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000078, 8), (const, 0x78, 8) | inferred |
| 23 | 0x3eb2b0 | (unique, 0x10000010, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x8, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000110, 8), (const, 0x8, 8) | inferred |
| 24 | 0x3eb2b4 | *((unique, 0x10000018, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8) | exact |
| 25 | 0x3eb2b4 | *((unique, 0x10000090, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 8) | exact |
| 26 | 0x3eb2b4 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 27 | 0x3eb2b4 | (unique, 0x10000090, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3eb2b4 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 29 | 0x3eb2b4 | (unique, 0x10000018, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x8, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000098, 8), (const, 0x8, 8) | inferred |
| 30 | 0x3eb2bc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x3eb2bc | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 32 | 0x3eb2bc | (unique, 0xe300, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a8, 8), (const, 0x20, 8) | inferred |
| 33 | 0x3eb2c0 | (unique, 0x59b00, 4) = int_or((unique, 0x49a00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x49a00, 4), (const, 0x8, 4) | inferred |
| 34 | 0x3eb2c4 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 4) | exact |
| 35 | 0x3eb2c4 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 36 | 0x3eb2c4 | (unique, 0xe300, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b8, 8), (const, 0x20, 8) | inferred |
| 37 | 0x3eb2cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 38 | 0x3eb2cc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3eb298\n0x3eb2cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3eb298 | 0x3eb2cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3eb298\n0x3eb2cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3eb298 | 0x3eb2cf | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0x285300, 8) |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0x285300, 8) |
| global_write | addr: (unique, 0x10000010, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    feed_init["feed_init"]
    INT123_open_feed_caller["INT123_open_feed"]
    INT123_open_feed_caller --> feed_init
    mpg123_open_feed_caller["mpg123_open_feed"]
    mpg123_open_feed_caller --> feed_init
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_open_feed` | `—` | `0x3dc970` |
| `mpg123_open_feed` | `—` | `0x3dc7d4` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x95d838` | — | — | DATA | No | Yes |
| `0x86c090` | — | — | INDIRECTION | No | Yes |
| `0x89cdc0` | — | — | DATA | No | Yes |
| `0x3dc9e0` | INT123_open_feed | — | COMPUTED_CALL | Yes | Yes |
| `0x3dc934` | mpg123_open_feed | — | COMPUTED_CALL | Yes | Yes |
