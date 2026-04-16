# Function: `emu_glIsEnabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34e890` |
| **Signature** | `GLboolean emu_glIsEnabled(GLenum cap)` |
| **Return Type** | `typedef GLboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x34e890` .. `0x34e94b` |

## Function Metadata

**Comment:**

EmuRenderState.cpp:94
DWARF DIE: 4da62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34e890
 * Signature: GLboolean emu_glIsEnabled(GLenum cap)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLight @ 0x31e0f0 | (global)
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: byte | byte
 * TYPE: EmuLight * | EmuLight
 */

/* EmuRenderState.cpp:94
   DWARF DIE: 4da62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

GLboolean emu_glIsEnabled(GLenum cap)

{
  EmuLight *pEVar1;
  byte bVar2;
  
  if ((int)cap < 0xbc0) {
    if (cap == 0xb50) {
      return (byte)(curShaderStateFlags >> 1) & 1;
    }
    if (cap == 0xb57) {
      bVar2 = curEmulatorStateFlags._3_1_ >> 3;
      return bVar2 & 1;
    }
    bVar2 = curEmulatorStateFlags._3_1_;
    if (cap != 0xb71) {
      return '\0';
    }
  }
  else {
    if (cap - 0x4000 < 8) {
      pEVar1 = GetLight(cap - 0x4000);
      return pEVar1->active;
    }
    if (cap != 0xbc0) {
      if (cap != 0xbe2) {
        return '\0';
      }
                    /* Begin: inline bool emu_InternalGetBlend(void) */
      return emu_InternalBlendEnabled;
    }
    bVar2 = (byte)curShaderStateFlags;
  }
  return bVar2 & 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34e89c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000048, 4), (const, 0xbc0, 4)` | Signed integer less-than (<) |
| 1 | `0x34e89c` | **CBRANCH** | `` | `(ram, 0x34e8c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x34e89c` | **CAST** | `(unique, 0x10000048, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 3 | `0x34e8a0` | **INT_SUB** | `(unique, 0x79000, 4)` | `(register, 0x4000, 4), (const, 0x4000, 4)` | Integer subtraction |
| 4 | `0x34e8a4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79000, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 5 | `0x34e8a8` | **CBRANCH** | `` | `(ram, 0x34e8f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x34e8b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e0f0, 8), (unique, 0x79000, 4)` | Direct function call |
| 7 | `0x34e8b8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x34e8b8` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x34e8b8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x34e8bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8)` | Load value from memory address |
| 11 | `0x34e8bc` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x34e8c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x34e8c4` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 14 | `0x34e8c4` | **COPY** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 15 | `0x34e8c4` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 16 | `0x34e8c4` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 17 | `0x34e8c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xb50, 4)` | Integer equality comparison (==) |
| 18 | `0x34e8cc` | **CBRANCH** | `` | `(ram, 0x34e910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x34e8d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xb57, 4)` | Integer equality comparison (==) |
| 20 | `0x34e8d4` | **CBRANCH** | `` | `(ram, 0x34e924, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x34e8d4` | **SUBPIECE** | `(ram, 0x9944af, 1)` | `(ram, 0x9944ac, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x34e8d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xb71, 4)` | Integer inequality comparison (!=) |
| 23 | `0x34e8dc` | **CBRANCH** | `` | `(ram, 0x34e948, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x34e8dc` | **COPY** | `(unique, 0x10000047, 1)` | `(ram, 0x9944af, 1)` | Direct copy/assignment of a value |
| 25 | `0x34e8f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xbc0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x34e8f4` | **CBRANCH** | `` | `(ram, 0x34e938, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x34e8f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xbe2, 4)` | Integer inequality comparison (!=) |
| 28 | `0x34e8fc` | **CBRANCH** | `` | `(ram, 0x34e948, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x34e90c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x34e90c` | **COPY** | `(register, 0x4000, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 31 | `0x34e90c` | **COPY** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 32 | `0x34e90c` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 33 | `0x34e90c` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 34 | `0x34e91c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0x9944a8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x34e91c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000036, 1)` | Direct copy/assignment of a value |
| 36 | `0x34e91c` | **INT_AND** | `(unique, 0x10000036, 1)` | `(unique, 0x1000002f, 1), (const, 0x1, 1)` | Bitwise AND |
| 37 | `0x34e920` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 38 | `0x34e920` | **SUBPIECE** | `(unique, 0x1000002f, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x34e920` | **COPY** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 40 | `0x34e920` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 41 | `0x34e920` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 42 | `0x34e930` | **INT_AND** | `(register, 0x4000, 1)` | `(unique, 0x10000033, 1), (const, 0x1, 1)` | Bitwise AND |
| 43 | `0x34e934` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 44 | `0x34e934` | **INT_RIGHT** | `(unique, 0x10000033, 1)` | `(ram, 0x9944af, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x34e934` | **COPY** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 46 | `0x34e934` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 47 | `0x34e934` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 48 | `0x34e940` | **SUBPIECE** | `(unique, 0x48f00, 1)` | `(ram, 0x9944a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x34e940` | **COPY** | `(unique, 0x10000046, 1)` | `(unique, 0x48f00, 1)` | Direct copy/assignment of a value |
| 50 | `0x34e944` | **INT_AND** | `(unique, 0x24300, 1)` | `(register, 0x4040, 1), (const, 0x1, 1)` | Bitwise AND |
| 51 | `0x34e944` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x10000046, 1), (unique, 0x10000047, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x34e948` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 53 | `0x34e948` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x24300, 1)` | Direct copy/assignment of a value |
| 54 | `0x34e948` | **COPY** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 55 | `0x34e948` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 56 | `0x34e948` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 57 | `0x34e948` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 58 | `0x34e948` | **COPY** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 59 | `0x34e948` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 60 | `0x34e948` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 61 | `0x34e948` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 62 | `0x34e948` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 63 | `0x34e948` | **COPY** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 64 | `0x34e948` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 65 | `0x34e948` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 66 | `0x34e948` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cap | (register, 0x4000, 4) | ? | — | 17 | 341 | 324 |
| bVar2 | (unique, 0x10000033, 1) | ? | — | 146 | 286 | 140 |
| bVar2 | (unique, 0x10000046, 1) | ? | — | 304 | 339 | 35 |
| bVar2 | (unique, 0x10000047, 1) | ? | — | 304 | 340 | 36 |
| bVar2 | (register, 0x4040, 1) | ? | — | 91 | 304 | 213 |
| pEVar1 | (register, 0x4000, 8) | ? | — | 39 | 325 | 286 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cap | typedef GLenum uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4040, 1) | 0x34e944 | INT_AND@0x34e944 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34e890 | — |
| block_1 | BlockNode | B1 | 0x34e8c8 | — |
| block_2 | BlockNode | B2 | 0x34e910 | — |
| block_3 | BlockNode | B3 | 0x34e8d0 | — |
| block_4 | BlockNode | B4 | 0x34e924 | — |
| block_5 | BlockNode | B5 | 0x34e8d8 | — |
| block_6 | BlockNode | B6 | 0x34e948 | — |
| block_7 | BlockNode | B7 | 0x34e8a0 | — |
| block_8 | BlockNode | B8 | 0x34e8ac | — |
| block_9 | BlockNode | B9 | 0x34e8f0 | — |
| block_10 | BlockNode | B10 | 0x34e8f8 | — |
| block_11 | BlockNode | B11 | 0x34e900 | — |
| block_12 | BlockNode | B12 | 0x34e948 | — |
| block_13 | BlockNode | B13 | 0x34e938 | — |
| block_14 | BlockNode | B14 | 0x34e944 | — |
| stmt_0 | StmtNode | assignment | 0x34e89c | 0 |
| expr_1 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000048, 4), (const, 0xbc0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x34e89c | 1 |
| expr_3 | ExprNode | None (ram, 0x34e8c8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x34e89c | 2 |
| expr_5 | ExprNode | (unique, 0x10000048, 4) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x34e8a0 | 3 |
| expr_7 | ExprNode | (unique, 0x79000, 4) (register, 0x4000, 4), (const, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x34e8a4 | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (unique, 0x79000, 4), (const, 0x8, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x34e8a8 | 5 |
| expr_11 | ExprNode | None (ram, 0x34e8f0, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | call | 0x34e8b8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x31e0f0, 8), (unique, 0x79000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34e8b8 | 7 |
| expr_15 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34e8b8 | 8 |
| expr_17 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x27, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34e8b8 | 9 |
| expr_19 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x27, 4) | — | — |
| stmt_20 | StmtNode | load | 0x34e8bc | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000003d, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x34e8bc | 11 |
| expr_23 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | return | 0x34e8c4 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x34e8c4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x34e8c4 | 14 |
| expr_29 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x34e8c4 | 15 |
| expr_31 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34e8c4 | 16 |
| expr_33 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34e8c8 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xb50, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x34e8cc | 18 |
| expr_37 | ExprNode | None (ram, 0x34e910, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x34e8d0 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xb57, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x34e8d4 | 20 |
| expr_41 | ExprNode | None (ram, 0x34e924, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x34e8d4 | 21 |
| expr_43 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944ac, 4), (const, 0x3, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x34e8d8 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xb71, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x34e8dc | 23 |
| expr_47 | ExprNode | None (ram, 0x34e948, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x34e8dc | 24 |
| expr_49 | ExprNode | (unique, 0x10000047, 1) (ram, 0x9944af, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x34e8f0 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xbc0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x34e8f4 | 26 |
| expr_53 | ExprNode | None (ram, 0x34e938, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x34e8f8 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xbe2, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x34e8fc | 28 |
| expr_57 | ExprNode | None (ram, 0x34e948, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | return | 0x34e90c | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x34e90c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (ram, 0x991178, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x34e90c | 31 |
| expr_63 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x34e90c | 32 |
| expr_65 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x34e90c | 33 |
| expr_67 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34e91c | 34 |
| expr_69 | ExprNode | (unique, 0x81900, 4) (ram, 0x9944a8, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34e91c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (unique, 0x10000036, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x34e91c | 36 |
| expr_73 | ExprNode | (unique, 0x10000036, 1) (unique, 0x1000002f, 1), (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | return | 0x34e920 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x34e920 | 38 |
| expr_77 | ExprNode | (unique, 0x1000002f, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34e920 | 39 |
| expr_79 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x34e920 | 40 |
| expr_81 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x34e920 | 41 |
| expr_83 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34e930 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (unique, 0x10000033, 1), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | return | 0x34e934 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x34e934 | 44 |
| expr_89 | ExprNode | (unique, 0x10000033, 1) (ram, 0x9944af, 1), (const, 0x3, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34e934 | 45 |
| expr_91 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x34e934 | 46 |
| expr_93 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34e934 | 47 |
| expr_95 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x34e940 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 1) (ram, 0x9944a8, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x34e940 | 49 |
| expr_99 | ExprNode | (unique, 0x10000046, 1) (unique, 0x48f00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x34e944 | 50 |
| expr_101 | ExprNode | (unique, 0x24300, 1) (register, 0x4040, 1), (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x34e944 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 1) (unique, 0x10000046, 1), (unique, 0x10000047, 1) | — | — |
| stmt_104 | StmtNode | return | 0x34e948 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x34e948 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (unique, 0x24300, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x34e948 | 54 |
| expr_109 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x34e948 | 55 |
| expr_111 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x34e948 | 56 |
| expr_113 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34e948 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x34e948 | 58 |
| expr_117 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x34e948 | 59 |
| expr_119 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x34e948 | 60 |
| expr_121 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4) | — | — |
| stmt_122 | StmtNode | return | 0x34e948 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x34e948 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x34e948 | 63 |
| expr_127 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x34e948 | 64 |
| expr_129 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x34e948 | 65 |
| expr_131 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4) | — | — |
| stmt_132 | StmtNode | return | 0x34e948 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34e89c | (unique, 0x2b00, 1) = int_sless((unique, 0x10000048, 4), (const, 0xbc0, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000048, 4), (const, 0xbc0, 4) | inferred |
| 1 | 0x34e89c | if ((unique, 0x2b00, 1)) goto (ram, 0x34e8c8, 1) |  | (ram, 0x34e8c8, 1), (unique, 0x2b00, 1) | inferred |
| 2 | 0x34e89c | (unique, 0x10000048, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000048, 4) | (register, 0x4000, 4) | inferred |
| 3 | 0x34e8a0 | (unique, 0x79000, 4) = (register, 0x4000, 4) - (const, 0x4000, 4) | (unique, 0x79000, 4) | (register, 0x4000, 4), (const, 0x4000, 4) | exact |
| 4 | 0x34e8a4 | (register, 0x105, 1) = int_less((unique, 0x79000, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (unique, 0x79000, 4), (const, 0x8, 4) | inferred |
| 5 | 0x34e8a8 | if ((register, 0x105, 1)) goto (ram, 0x34e8f0, 1) |  | (ram, 0x34e8f0, 1), (register, 0x105, 1) | inferred |
| 6 | 0x34e8b8 | (register, 0x4000, 8) = (ram, 0x31e0f0, 8)((unique, 0x79000, 4)) | (register, 0x4000, 8) | (ram, 0x31e0f0, 8), (unique, 0x79000, 4) | inferred |
| 7 | 0x34e8b8 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x27, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x27, 4) | inferred |
| 8 | 0x34e8b8 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x27, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x27, 4) | inferred |
| 9 | 0x34e8b8 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x27, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x27, 4) | inferred |
| 10 | 0x34e8bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000003d, 8) | exact |
| 11 | 0x34e8bc | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x34e8c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x34e8c4 | (register, 0x4000, 1) = copy((unique, 0x4a100, 1)) | (register, 0x4000, 1) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x34e8c4 | (ram, 0x991178, 1) = copy((ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1) | inferred |
| 15 | 0x34e8c4 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |
| 16 | 0x34e8c4 | (ram, 0x9944ac, 4) = copy((ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4) | inferred |
| 17 | 0x34e8c8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xb50, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xb50, 4) | inferred |
| 18 | 0x34e8cc | if ((register, 0x108, 1)) goto (ram, 0x34e910, 1) |  | (ram, 0x34e910, 1), (register, 0x108, 1) | inferred |
| 19 | 0x34e8d0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xb57, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xb57, 4) | inferred |
| 20 | 0x34e8d4 | if ((register, 0x108, 1)) goto (ram, 0x34e924, 1) |  | (ram, 0x34e924, 1), (register, 0x108, 1) | inferred |
| 21 | 0x34e8d4 | (ram, 0x9944af, 1) = subpiece((ram, 0x9944ac, 4), (const, 0x3, 8)) | (ram, 0x9944af, 1) | (ram, 0x9944ac, 4), (const, 0x3, 8) | inferred |
| 22 | 0x34e8d8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xb71, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xb71, 4) | inferred |
| 23 | 0x34e8dc | if ((register, 0x108, 1)) goto (ram, 0x34e948, 1) |  | (ram, 0x34e948, 1), (register, 0x108, 1) | inferred |
| 24 | 0x34e8dc | (unique, 0x10000047, 1) = copy((ram, 0x9944af, 1)) | (unique, 0x10000047, 1) | (ram, 0x9944af, 1) | inferred |
| 25 | 0x34e8f0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xbc0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xbc0, 4) | inferred |
| 26 | 0x34e8f4 | if ((register, 0x108, 1)) goto (ram, 0x34e938, 1) |  | (ram, 0x34e938, 1), (register, 0x108, 1) | inferred |
| 27 | 0x34e8f8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xbe2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xbe2, 4) | inferred |
| 28 | 0x34e8fc | if ((register, 0x108, 1)) goto (ram, 0x34e948, 1) |  | (ram, 0x34e948, 1), (register, 0x108, 1) | inferred |
| 29 | 0x34e90c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x34e90c | (register, 0x4000, 1) = copy((ram, 0x991178, 1)) | (register, 0x4000, 1) | (ram, 0x991178, 1) | inferred |
| 31 | 0x34e90c | (ram, 0x991178, 1) = copy((ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1) | inferred |
| 32 | 0x34e90c | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |
| 33 | 0x34e90c | (ram, 0x9944ac, 4) = copy((ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4) | inferred |
| 34 | 0x34e91c | (unique, 0x81900, 4) = int_right((ram, 0x9944a8, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (ram, 0x9944a8, 4), (const, 0x1, 4) | inferred |
| 35 | 0x34e91c | (register, 0x4000, 1) = copy((unique, 0x10000036, 1)) | (register, 0x4000, 1) | (unique, 0x10000036, 1) | inferred |
| 36 | 0x34e91c | (unique, 0x10000036, 1) = int_and((unique, 0x1000002f, 1), (const, 0x1, 1)) | (unique, 0x10000036, 1) | (unique, 0x1000002f, 1), (const, 0x1, 1) | inferred |
| 37 | 0x34e920 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 38 | 0x34e920 | (unique, 0x1000002f, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x1000002f, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 39 | 0x34e920 | (ram, 0x991178, 1) = copy((ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1) | inferred |
| 40 | 0x34e920 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |
| 41 | 0x34e920 | (ram, 0x9944ac, 4) = copy((ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4) | inferred |
| 42 | 0x34e930 | (register, 0x4000, 1) = int_and((unique, 0x10000033, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (unique, 0x10000033, 1), (const, 0x1, 1) | inferred |
| 43 | 0x34e934 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 44 | 0x34e934 | (unique, 0x10000033, 1) = int_right((ram, 0x9944af, 1), (const, 0x3, 4)) | (unique, 0x10000033, 1) | (ram, 0x9944af, 1), (const, 0x3, 4) | inferred |
| 45 | 0x34e934 | (ram, 0x991178, 1) = copy((ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1) | inferred |
| 46 | 0x34e934 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |
| 47 | 0x34e934 | (ram, 0x9944ac, 4) = copy((ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4) | inferred |
| 48 | 0x34e940 | (unique, 0x48f00, 1) = subpiece((ram, 0x9944a8, 4), (const, 0x0, 4)) | (unique, 0x48f00, 1) | (ram, 0x9944a8, 4), (const, 0x0, 4) | inferred |
| 49 | 0x34e940 | (unique, 0x10000046, 1) = copy((unique, 0x48f00, 1)) | (unique, 0x10000046, 1) | (unique, 0x48f00, 1) | inferred |
| 50 | 0x34e944 | (unique, 0x24300, 1) = int_and((register, 0x4040, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (register, 0x4040, 1), (const, 0x1, 1) | inferred |
| 51 | 0x34e944 | (register, 0x4040, 1) = phi((unique, 0x10000046, 1), (unique, 0x10000047, 1)) | (register, 0x4040, 1) | (unique, 0x10000046, 1), (unique, 0x10000047, 1) | inferred |
| 52 | 0x34e948 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 53 | 0x34e948 | (register, 0x4000, 1) = copy((unique, 0x24300, 1)) | (register, 0x4000, 1) | (unique, 0x24300, 1) | inferred |
| 54 | 0x34e948 | (ram, 0x991178, 1) = copy((ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1) | inferred |
| 55 | 0x34e948 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |
| 56 | 0x34e948 | (ram, 0x9944ac, 4) = copy((ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4) | inferred |
| 57 | 0x34e948 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 58 | 0x34e948 | (ram, 0x991178, 1) = copy((ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1) | inferred |
| 59 | 0x34e948 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |
| 60 | 0x34e948 | (ram, 0x9944ac, 4) = copy((ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4) | inferred |
| 61 | 0x34e948 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 62 | 0x34e948 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 63 | 0x34e948 | (ram, 0x991178, 1) = copy((ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1) | inferred |
| 64 | 0x34e948 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |
| 65 | 0x34e948 | (ram, 0x9944ac, 4) = copy((ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4) | inferred |
| 66 | 0x34e948 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x34e890\n0x34e89c"]
    BB1["Block 1\n0x34e8c8\n0x34e8cc"]
    BB2["Block 2\n0x34e910\n0x34e920"]
    BB3["Block 3\n0x34e8d0\n0x34e8d4"]
    BB4["Block 4\n0x34e924\n0x34e934"]
    BB5["Block 5\n0x34e8d8\n0x34e8dc"]
    BB6["Block 6\n0x34e948\n0x34e948"]
    BB7["Block 7\n0x34e8a0\n0x34e8a8"]
    BB8["Block 8\n0x34e8ac\n0x34e8c4"]
    BB9["Block 9\n0x34e8f0\n0x34e8f4"]
    BB10["Block 10\n0x34e8f8\n0x34e8fc"]
    BB11["Block 11\n0x34e900\n0x34e90c"]
    BB12["Block 12\n0x34e948\n0x34e948"]
    BB13["Block 13\n0x34e938\n0x34e940"]
    BB14["Block 14\n0x34e944\n0x34e948"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34e890 | 0x34e89c | 0 | 2 |
| 1 | 0x34e8c8 | 0x34e8cc | 1 | 2 |
| 2 | 0x34e910 | 0x34e920 | 1 | 0 |
| 3 | 0x34e8d0 | 0x34e8d4 | 1 | 2 |
| 4 | 0x34e924 | 0x34e934 | 1 | 0 |
| 5 | 0x34e8d8 | 0x34e8dc | 1 | 2 |
| 6 | 0x34e948 | 0x34e948 | 1 | 0 |
| 7 | 0x34e8a0 | 0x34e8a8 | 1 | 2 |
| 8 | 0x34e8ac | 0x34e8c4 | 1 | 0 |
| 9 | 0x34e8f0 | 0x34e8f4 | 1 | 2 |
| 10 | 0x34e8f8 | 0x34e8fc | 1 | 2 |
| 11 | 0x34e900 | 0x34e90c | 1 | 0 |
| 12 | 0x34e948 | 0x34e948 | 1 | 0 |
| 13 | 0x34e938 | 0x34e940 | 1 | 1 |
| 14 | 0x34e944 | 0x34e948 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x34e890\n0x34e89f"]
    BB1["Block 1\n0x34e8a0\n0x34e8ab"]
    BB2["Block 2\n0x34e8ac\n0x34e8c7"]
    BB3["Block 3\n0x34e8c8\n0x34e8cf"]
    BB4["Block 4\n0x34e8d0\n0x34e8d7"]
    BB5["Block 5\n0x34e8d8\n0x34e8df"]
    BB6["Block 6\n0x34e8e0\n0x34e8ef"]
    BB7["Block 7\n0x34e8f0\n0x34e8f7"]
    BB8["Block 8\n0x34e8f8\n0x34e8ff"]
    BB9["Block 9\n0x34e900\n0x34e90f"]
    BB10["Block 10\n0x34e910\n0x34e923"]
    BB11["Block 11\n0x34e924\n0x34e937"]
    BB12["Block 12\n0x34e938\n0x34e943"]
    BB13["Block 13\n0x34e944\n0x34e947"]
    BB14["Block 14\n0x34e948\n0x34e94b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34e890 | 0x34e89f | 4 |
| 1 | 0x34e8a0 | 0x34e8ab | 3 |
| 2 | 0x34e8ac | 0x34e8c7 | 7 |
| 3 | 0x34e8c8 | 0x34e8cf | 2 |
| 4 | 0x34e8d0 | 0x34e8d7 | 2 |
| 5 | 0x34e8d8 | 0x34e8df | 2 |
| 6 | 0x34e8e0 | 0x34e8ef | 4 |
| 7 | 0x34e8f0 | 0x34e8f7 | 2 |
| 8 | 0x34e8f8 | 0x34e8ff | 2 |
| 9 | 0x34e900 | 0x34e90f | 4 |
| 10 | 0x34e910 | 0x34e923 | 5 |
| 11 | 0x34e924 | 0x34e937 | 5 |
| 12 | 0x34e938 | 0x34e943 | 3 |
| 13 | 0x34e944 | 0x34e947 | 1 |
| 14 | 0x34e948 | 0x34e94b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 0 | 12 |
| 9 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cap | typedef GLenum uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e0f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    emu_glIsEnabled["emu_glIsEnabled"]
    emu_glIsEnabled_caller["emu_glIsEnabled"]
    emu_glIsEnabled_caller --> emu_glIsEnabled
    GetLight_callee["GetLight"]
    emu_glIsEnabled -->|"call"| GetLight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glIsEnabled` | `—` | `0x324330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLight` | `—` | `0x31e0f0` | `0x34e8b8` | No | Yes | GetLight |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943248` | — | — | DATA | No | Yes |
| `0x32433c` | emu_glIsEnabled | — | COMPUTED_CALL | Yes | Yes |
| `0x867688` | — | — | INDIRECTION | No | Yes |
| `0x88a6c8` | — | — | DATA | No | Yes |
