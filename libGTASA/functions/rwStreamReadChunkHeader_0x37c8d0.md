# Function: `_rwStreamReadChunkHeader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37c8d0` |
| **Signature** | `RwBool _rwStreamReadChunkHeader(RwStream * stream, RwUInt32 * type, RwUInt32 * length, RwUInt32 * version, RwUInt32 * buildNum)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x37c8d0` .. `0x37c9a7` |

## Function Metadata

**Comment:**

babinary.cpp:283
DWARF DIE: 11bfcd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37c8d0
 * Signature: RwBool _rwStreamReadChunkHeader(RwStream * stream, RwUInt32 * type, RwUInt32 * length, RwUInt32 * version, RwUInt32 * buildNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwStream * | RwStream
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: uint | uint
 */

/* babinary.cpp:283
   DWARF DIE: 11bfcd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwStreamReadChunkHeader
                 (RwStream *stream,RwUInt32 *type,RwUInt32 *length,RwUInt32 *version,
                 RwUInt32 *buildNum)

{
  RwUInt32 RVar1;
  RwBool RVar2;
  RwError local_48;
  RwUInt32 local_40;
  RwUInt32 local_3c;
  uint local_38;
  
                    /* Unresolved local var: RwBool status@[???]
                       Unresolved local var: _rwMark mark@[???] */
  RVar1 = RwStreamRead(stream,&local_40,0xc);
  if (RVar1 == 0xc) {
    if (type != (RwUInt32 *)0x0) {
      *type = local_40;
    }
    if (length != (RwUInt32 *)0x0) {
      *length = local_3c;
    }
    if (local_38 >> 0x10 == 0) {
      if (version != (RwUInt32 *)0x0) {
        *version = local_38 << 8;
      }
      if (buildNum != (RwUInt32 *)0x0) {
        *buildNum = 0;
      }
    }
    else {
      if (version != (RwUInt32 *)0x0) {
        *version = (local_38 >> 0xe & 0x3ff00) + 0x30000 | local_38 >> 0x10 & 0x3f;
      }
      if (buildNum != (RwUInt32 *)0x0) {
        *buildNum = local_38 & 0xffff;
      }
    }
    RVar2 = 1;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_48.pluginID = 1;
    local_48.errorCode = _rwerror(-0x7fffffe6);
    RwErrorSet(&local_48);
    RVar2 = 0;
  }
  return RVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37c8ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x37c8fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 2 | `0x37c8fc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x37c8fc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x37c8fc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x37c900` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 6 | `0x37c904` | **CBRANCH** | `` | `(ram, 0x37c954, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x37c908` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x37c908` | **CBRANCH** | `` | `(ram, 0x37c914, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x37c910` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (stack, 0xffffffffffffffc0, 4)` | Store value to memory address |
| 10 | `0x37c914` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x37c914` | **CBRANCH** | `` | `(ram, 0x37c920, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x37c91c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (stack, 0xffffffffffffffc4, 4)` | Store value to memory address |
| 13 | `0x37c924` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x37c928` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x37c928` | **CBRANCH** | `` | `(ram, 0x37c97c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x37c92c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x37c92c` | **CBRANCH** | `` | `(ram, 0x37c944, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x37c930` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x37c934` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x3ff00, 4)` | Bitwise AND |
| 20 | `0x37c938` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x24300, 4), (const, 0x30000, 4)` | Integer addition |
| 21 | `0x37c93c` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x37c93c` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x2a200, 4), (const, 0x3f, 4)` | Bitwise AND |
| 23 | `0x37c93c` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x23300, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 24 | `0x37c940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x2a700, 4)` | Store value to memory address |
| 25 | `0x37c944` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x37c944` | **CBRANCH** | `` | `(ram, 0x37c990, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x37c948` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 28 | `0x37c94c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 29 | `0x37c950` | **BRANCH** | `` | `(ram, 0x37c990, 1)` | Unconditional jump to target address |
| 30 | `0x37c960` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 31 | `0x37c964` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000001a, 4)` | Direct function call |
| 32 | `0x37c964` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x37c96c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x37c970` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 35 | `0x37c970` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x37c970` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x4000, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x37c974` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x37c978` | **BRANCH** | `` | `(ram, 0x37c994, 1)` | Unconditional jump to target address |
| 39 | `0x37c97c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x37c97c` | **CBRANCH** | `` | `(ram, 0x37c988, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x37c980` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8, 4)` | Left bit shift |
| 42 | `0x37c984` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 43 | `0x37c988` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x37c988` | **CBRANCH** | `` | `(ram, 0x37c990, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x37c98c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x37c990` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 47 | `0x37c994` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x37c9a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 49 | `0x37c9a4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_LEFT | Left bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 41 | 47 | 6 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 379 | 379 | 0 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 67 | 379 | 312 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 375 | 375 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 60 | 375 | 315 |
| stream | (register, 0x4000, 8) | ? | — | 41 | 41 | 0 |
| local_48 | (register, 0x4000, 4) | ? | — | 153 | 373 | 220 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 373 | 373 | 0 |
| type | (register, 0x4008, 8) | ? | — | 54 | 60 | 6 |
| length | (register, 0x4010, 8) | ? | — | 61 | 67 | 6 |
| version | (register, 0x4018, 8) | ? | — | 75 | 139 | 64 |
| buildNum | (register, 0x4020, 8) | ? | — | 99 | 144 | 45 |
| RVar2 | (register, 0x4000, 4) | ? | — | 285 | 364 | 79 |
| RVar2 | (register, 0x4000, 4) | ? | — | 364 | 365 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 363 | 364 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 383 | 383 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 71 | 383 | 312 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| type | RwUInt32 * | 1 |
| length | RwUInt32 * | 1 |
| version | RwUInt32 * | 1 |
| buildNum | RwUInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| local_48 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar2 | (register, 0x4000, 4) | 0x37c994 | COPY@0x37c9a4 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 37

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37c8d0 | — |
| block_1 | BlockNode | B1 | 0x37c954 | — |
| block_2 | BlockNode | B2 | 0x37c908 | — |
| block_3 | BlockNode | B3 | 0x37c90c | — |
| block_4 | BlockNode | B4 | 0x37c914 | — |
| block_5 | BlockNode | B5 | 0x37c918 | — |
| block_6 | BlockNode | B6 | 0x37c920 | — |
| block_7 | BlockNode | B7 | 0x37c97c | — |
| block_8 | BlockNode | B8 | 0x37c980 | — |
| block_9 | BlockNode | B9 | 0x37c988 | — |
| block_10 | BlockNode | B10 | 0x37c98c | — |
| block_11 | BlockNode | B11 | 0x37c92c | — |
| block_12 | BlockNode | B12 | 0x37c930 | — |
| block_13 | BlockNode | B13 | 0x37c944 | — |
| block_14 | BlockNode | B14 | 0x37c948 | — |
| block_15 | BlockNode | B15 | 0x37c990 | — |
| block_16 | BlockNode | B16 | 0x37c994 | — |
| stmt_0 | StmtNode | assignment | 0x37c8ec | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x37c8fc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_4 | StmtNode | assignment | 0x37c8fc | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x29, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x37c8fc | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x29, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x37c8fc | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x29, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x37c900 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xc, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x37c904 | 6 |
| expr_13 | ExprNode | None (ram, 0x37c954, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x37c908 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x37c908 | 8 |
| expr_17 | ExprNode | None (ram, 0x37c914, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | store | 0x37c910 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x37c914 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x37c914 | 11 |
| expr_23 | ExprNode | None (ram, 0x37c920, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | store | 0x37c91c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37c924 | 13 |
| expr_27 | ExprNode | (unique, 0x50c00, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x10, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x37c928 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x37c928 | 15 |
| expr_31 | ExprNode | None (ram, 0x37c97c, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x37c92c | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x37c92c | 17 |
| expr_35 | ExprNode | None (ram, 0x37c944, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x37c930 | 18 |
| expr_37 | ExprNode | (unique, 0x50c00, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xe, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x37c934 | 19 |
| expr_39 | ExprNode | (unique, 0x24300, 4) (unique, 0x50c00, 4), (const, 0x3ff00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x37c938 | 20 |
| expr_41 | ExprNode | (unique, 0x23300, 4) (unique, 0x24300, 4), (const, 0x30000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x37c93c | 21 |
| expr_43 | ExprNode | (unique, 0x2a200, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x10, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x37c93c | 22 |
| expr_45 | ExprNode | (unique, 0x2a400, 4) (unique, 0x2a200, 4), (const, 0x3f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x37c93c | 23 |
| expr_47 | ExprNode | (unique, 0x2a700, 4) (unique, 0x23300, 4), (unique, 0x2a400, 4) | — | — |
| stmt_48 | StmtNode | store | 0x37c940 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x2a700, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37c944 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x37c944 | 26 |
| expr_53 | ExprNode | None (ram, 0x37c990, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x37c948 | 27 |
| expr_55 | ExprNode | (unique, 0x24300, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xffff, 4) | — | — |
| stmt_56 | StmtNode | store | 0x37c94c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x24300, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x37c950 | 29 |
| expr_59 | ExprNode | None (ram, 0x37c990, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x37c960 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | call | 0x37c964 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x8000001a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x37c964 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x99, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x37c96c | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x37c970 | 34 |
| expr_69 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x37c970 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x37c970 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffbc, 4) (register, 0x4000, 4), (const, 0xa4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x37c974 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x37c978 | 38 |
| expr_77 | ExprNode | None (ram, 0x37c994, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x37c97c | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x37c97c | 40 |
| expr_81 | ExprNode | None (ram, 0x37c988, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x37c980 | 41 |
| expr_83 | ExprNode | (unique, 0x4fd00, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x8, 4) | — | — |
| stmt_84 | StmtNode | store | 0x37c984 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x4fd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x37c988 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x37c988 | 44 |
| expr_89 | ExprNode | None (ram, 0x37c990, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | store | 0x37c98c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x37c990 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x37c994 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | return | 0x37c9a4 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x37c9a4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37c8ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x37c8fc | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0xc, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 2 | 0x37c8fc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x29, 4) | inferred |
| 3 | 0x37c8fc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x29, 4) | inferred |
| 4 | 0x37c8fc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x29, 4) | inferred |
| 5 | 0x37c900 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xc, 4) | inferred |
| 6 | 0x37c904 | if ((register, 0x108, 1)) goto (ram, 0x37c954, 1) |  | (ram, 0x37c954, 1), (register, 0x108, 1) | inferred |
| 7 | 0x37c908 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x37c908 | if ((unique, 0x31600, 1)) goto (ram, 0x37c914, 1) |  | (ram, 0x37c914, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x37c910 | *((register, 0x4008, 8)) = (stack, 0xffffffffffffffc0, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (stack, 0xffffffffffffffc... | exact |
| 10 | 0x37c914 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 11 | 0x37c914 | if ((unique, 0x31600, 1)) goto (ram, 0x37c920, 1) |  | (ram, 0x37c920, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x37c91c | *((register, 0x4010, 8)) = (stack, 0xffffffffffffffc4, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (stack, 0xffffffffffffffc... | exact |
| 13 | 0x37c924 | (unique, 0x50c00, 4) = int_right((stack, 0xffffffffffffffc8, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x10, 4) | inferred |
| 14 | 0x37c928 | (unique, 0x31500, 1) = int_equal((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x37c928 | if ((unique, 0x31500, 1)) goto (ram, 0x37c97c, 1) |  | (ram, 0x37c97c, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x37c92c | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 17 | 0x37c92c | if ((unique, 0x31600, 1)) goto (ram, 0x37c944, 1) |  | (ram, 0x37c944, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x37c930 | (unique, 0x50c00, 4) = int_right((stack, 0xffffffffffffffc8, 4), (const, 0xe, 4)) | (unique, 0x50c00, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xe, 4) | inferred |
| 19 | 0x37c934 | (unique, 0x24300, 4) = int_and((unique, 0x50c00, 4), (const, 0x3ff00, 4)) | (unique, 0x24300, 4) | (unique, 0x50c00, 4), (const, 0x3ff00, 4) | inferred |
| 20 | 0x37c938 | (unique, 0x23300, 4) = (unique, 0x24300, 4) + (const, 0x30000, 4) | (unique, 0x23300, 4) | (unique, 0x24300, 4), (const, 0x30000, 4) | exact |
| 21 | 0x37c93c | (unique, 0x2a200, 4) = int_right((stack, 0xffffffffffffffc8, 4), (const, 0x10, 4)) | (unique, 0x2a200, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x10, 4) | inferred |
| 22 | 0x37c93c | (unique, 0x2a400, 4) = int_and((unique, 0x2a200, 4), (const, 0x3f, 4)) | (unique, 0x2a400, 4) | (unique, 0x2a200, 4), (const, 0x3f, 4) | inferred |
| 23 | 0x37c93c | (unique, 0x2a700, 4) = int_or((unique, 0x23300, 4), (unique, 0x2a400, 4)) | (unique, 0x2a700, 4) | (unique, 0x23300, 4), (unique, 0x2a400, 4) | inferred |
| 24 | 0x37c940 | *((register, 0x4018, 8)) = (unique, 0x2a700, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x2a700, 4) | exact |
| 25 | 0x37c944 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 26 | 0x37c944 | if ((unique, 0x31600, 1)) goto (ram, 0x37c990, 1) |  | (ram, 0x37c990, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x37c948 | (unique, 0x24300, 4) = int_and((stack, 0xffffffffffffffc8, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xffff, 4) | inferred |
| 28 | 0x37c94c | *((register, 0x4020, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x24300, 4) | exact |
| 29 | 0x37c950 | branch((ram, 0x37c990, 1)) |  | (ram, 0x37c990, 1) | inferred |
| 30 | 0x37c960 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x1, 4) | inferred |
| 31 | 0x37c964 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x8000001a, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x8000001a, 4) | inferred |
| 32 | 0x37c964 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x99, 4) | inferred |
| 33 | 0x37c96c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 34 | 0x37c970 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x37c970 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa4, 4) | inferred |
| 36 | 0x37c970 | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x4000, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x4000, 4), (const, 0xa4, 4) | inferred |
| 37 | 0x37c974 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x37c978 | branch((ram, 0x37c994, 1)) |  | (ram, 0x37c994, 1) | inferred |
| 39 | 0x37c97c | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 40 | 0x37c97c | if ((unique, 0x31600, 1)) goto (ram, 0x37c988, 1) |  | (ram, 0x37c988, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x37c980 | (unique, 0x4fd00, 4) = int_left((stack, 0xffffffffffffffc8, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x8, 4) | inferred |
| 42 | 0x37c984 | *((register, 0x4018, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x4fd00, 4) | exact |
| 43 | 0x37c988 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 44 | 0x37c988 | if ((unique, 0x31600, 1)) goto (ram, 0x37c990, 1) |  | (ram, 0x37c990, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x37c98c | *((register, 0x4020, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 4) | exact |
| 46 | 0x37c990 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 47 | 0x37c994 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 48 | 0x37c9a4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 49 | 0x37c9a4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x37c8d0\n0x37c904"]
    BB1["Block 1\n0x37c954\n0x37c978"]
    BB2["Block 2\n0x37c908\n0x37c908"]
    BB3["Block 3\n0x37c90c\n0x37c910"]
    BB4["Block 4\n0x37c914\n0x37c914"]
    BB5["Block 5\n0x37c918\n0x37c91c"]
    BB6["Block 6\n0x37c920\n0x37c928"]
    BB7["Block 7\n0x37c97c\n0x37c97c"]
    BB8["Block 8\n0x37c980\n0x37c984"]
    BB9["Block 9\n0x37c988\n0x37c988"]
    BB10["Block 10\n0x37c98c\n0x37c98c"]
    BB11["Block 11\n0x37c92c\n0x37c92c"]
    BB12["Block 12\n0x37c930\n0x37c940"]
    BB13["Block 13\n0x37c944\n0x37c944"]
    BB14["Block 14\n0x37c948\n0x37c950"]
    BB15["Block 15\n0x37c990\n0x37c990"]
    BB16["Block 16\n0x37c994\n0x37c9a4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB16
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37c8d0 | 0x37c904 | 0 | 2 |
| 1 | 0x37c954 | 0x37c978 | 1 | 1 |
| 2 | 0x37c908 | 0x37c908 | 1 | 2 |
| 3 | 0x37c90c | 0x37c910 | 1 | 1 |
| 4 | 0x37c914 | 0x37c914 | 2 | 2 |
| 5 | 0x37c918 | 0x37c91c | 1 | 1 |
| 6 | 0x37c920 | 0x37c928 | 2 | 2 |
| 7 | 0x37c97c | 0x37c97c | 1 | 2 |
| 8 | 0x37c980 | 0x37c984 | 1 | 1 |
| 9 | 0x37c988 | 0x37c988 | 2 | 2 |
| 10 | 0x37c98c | 0x37c98c | 1 | 1 |
| 11 | 0x37c92c | 0x37c92c | 1 | 2 |
| 12 | 0x37c930 | 0x37c940 | 1 | 1 |
| 13 | 0x37c944 | 0x37c944 | 2 | 2 |
| 14 | 0x37c948 | 0x37c950 | 1 | 1 |
| 15 | 0x37c990 | 0x37c990 | 4 | 1 |
| 16 | 0x37c994 | 0x37c9a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x37c8d0\n0x37c907"]
    BB1["Block 1\n0x37c908\n0x37c90b"]
    BB2["Block 2\n0x37c90c\n0x37c913"]
    BB3["Block 3\n0x37c914\n0x37c917"]
    BB4["Block 4\n0x37c918\n0x37c91f"]
    BB5["Block 5\n0x37c920\n0x37c92b"]
    BB6["Block 6\n0x37c92c\n0x37c92f"]
    BB7["Block 7\n0x37c930\n0x37c943"]
    BB8["Block 8\n0x37c944\n0x37c947"]
    BB9["Block 9\n0x37c948\n0x37c953"]
    BB10["Block 10\n0x37c954\n0x37c97b"]
    BB11["Block 11\n0x37c97c\n0x37c97f"]
    BB12["Block 12\n0x37c980\n0x37c987"]
    BB13["Block 13\n0x37c988\n0x37c98b"]
    BB14["Block 14\n0x37c98c\n0x37c98f"]
    BB15["Block 15\n0x37c990\n0x37c993"]
    BB16["Block 16\n0x37c994\n0x37c9a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37c8d0 | 0x37c907 | 14 |
| 1 | 0x37c908 | 0x37c90b | 1 |
| 2 | 0x37c90c | 0x37c913 | 2 |
| 3 | 0x37c914 | 0x37c917 | 1 |
| 4 | 0x37c918 | 0x37c91f | 2 |
| 5 | 0x37c920 | 0x37c92b | 3 |
| 6 | 0x37c92c | 0x37c92f | 1 |
| 7 | 0x37c930 | 0x37c943 | 5 |
| 8 | 0x37c944 | 0x37c947 | 1 |
| 9 | 0x37c948 | 0x37c953 | 3 |
| 10 | 0x37c954 | 0x37c97b | 10 |
| 11 | 0x37c97c | 0x37c97f | 1 |
| 12 | 0x37c980 | 0x37c987 | 2 |
| 13 | 0x37c988 | 0x37c98b | 1 |
| 14 | 0x37c98c | 0x37c98f | 1 |
| 15 | 0x37c990 | 0x37c993 | 1 |
| 16 | 0x37c994 | 0x37c9a7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 6 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 6 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | type | RwUInt32 * |
| parameter | length | RwUInt32 * |
| parameter | version | RwUInt32 * |
| parameter | buildNum | RwUInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3291a0, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwStreamReadChunkHeader["_rwStreamReadChunkHeader"]
    _rwStreamReadChunkHeader_caller["_rwStreamReadChunkHeader"]
    _rwStreamReadChunkHeader_caller --> _rwStreamReadChunkHeader
    RwStreamRead_callee["RwStreamRead"]
    _rwStreamReadChunkHeader -->|"call"| RwStreamRead_callee
    _rwerror_callee["_rwerror"]
    _rwStreamReadChunkHeader -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rwStreamReadChunkHeader -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwStreamReadChunkHeader` | `—` | `0x31eb50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamRead` | `—` | `0x3291a0` | `0x37c8fc` | No | Yes | RwStreamRead |
| `_rwerror` | `—` | `0x32c620` | `0x37c964` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37c970` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940658` | — | — | DATA | No | Yes |
| `0x31eb5c` | _rwStreamReadChunkHeader | — | COMPUTED_CALL | Yes | Yes |
| `0x8691e8` | — | — | INDIRECTION | No | Yes |
| `0x8911f0` | — | — | DATA | No | Yes |
