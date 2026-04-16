# Function: `_rpClumpChunkInfoRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bc018` |
| **Signature** | `RpClumpChunkInfo * _rpClumpChunkInfoRead(RwStream * stream, RpClumpChunkInfo * clumpChunkInfo, RwInt32 * bytesRead)` |
| **Return Type** | `RpClumpChunkInfo *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x3bc018` .. `0x3bc0b7` |

## Function Metadata

**Comment:**

baclump.cpp:4745
DWARF DIE: 1ad51a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bc018
 * Signature: RpClumpChunkInfo * _rpClumpChunkInfoRead(RwStream * stream, RpClumpChunkInfo * clumpChunkInfo, RwInt32 * bytesRead)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RpClumpChunkInfo * | RpClumpChunkInfo
 * TYPE: RwInt32 * | RwInt32
 * TYPE: uint | uint
 */

/* baclump.cpp:4745
   DWARF DIE: 1ad51a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpClumpChunkInfo *
_rpClumpChunkInfoRead(RwStream *stream,RpClumpChunkInfo *clumpChunkInfo,RwInt32 *bytesRead)

{
  RwBool RVar1;
  RwUInt32 RVar2;
  RwUInt32 length;
  uint local_38;
  RwUInt32 local_34;
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwUInt32 readSize@[???] */
  RVar1 = RwStreamFindChunk(stream,1,&local_34,&local_38);
  if (RVar1 != 0) {
    if (local_38 < 0x33001) {
      length = 4;
      clumpChunkInfo->numLights = 0;
      clumpChunkInfo->numCameras = 0;
    }
    else {
      length = 0xc;
    }
    RVar2 = RwStreamRead(stream,clumpChunkInfo,length);
    if (RVar2 == length) {
      RwMemNative32(clumpChunkInfo,length);
      *bytesRead = local_34 + 0xc;
      return clumpChunkInfo;
    }
  }
  return (RpClumpChunkInfo *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bc038` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3bc03c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bc044` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 3 | `0x3bc044` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3bc044` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3bc048` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x3bc048` | **CBRANCH** | `` | `(ram, 0x3bc09c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3bc054` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x33001, 4)` | Unsigned integer less-than (<) |
| 8 | `0x3bc054` | **CBRANCH** | `` | `(ram, 0x3bc064, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3bc058` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 10 | `0x3bc05c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000045, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x3bc05c` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3bc05c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3bc05c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x3bc060` | **BRANCH** | `` | `(ram, 0x3bc068, 1)` | Unconditional jump to target address |
| 15 | `0x3bc064` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 16 | `0x3bc068` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3bc074` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 18 | `0x3bc074` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3bc078` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | Integer equality comparison (==) |
| 20 | `0x3bc07c` | **CBRANCH** | `` | `(ram, 0x3bc09c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3bc088` | **CALL** | `` | `(ram, 0x324250, 8), (register, 0x4008, 8), (register, 0x40b0, 4)` | Direct function call |
| 22 | `0x3bc088` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3bc090` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc, 4)` | Integer addition |
| 24 | `0x3bc094` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 25 | `0x3bc0a0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x3bc0a0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 27 | `0x3bc0b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 28 | `0x3bc0b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| length | (register, 0x40b0, 4) | ? | — | 75 | 286 | 211 |
| length | (register, 0x40b0, 4) | ? | — | 286 | 287 | 1 |
| length | (register, 0x40b0, 4) | ? | — | 285 | 286 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 75 | 80 | 5 |
| stream | (register, 0x4000, 8) | ? | — | 45 | 75 | 30 |
| RVar1 | (register, 0x4000, 4) | ? | — | 45 | 46 | 1 |
| clumpChunkInfo | (register, 0x4008, 8) | ? | — | 75 | 342 | 267 |
| bytesRead | (register, 0x4010, 8) | ? | — | 102 | 102 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 298 | 298 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 298 | 299 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 299 | 300 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 97 | 300 | 203 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 293 | 293 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 63 | 293 | 230 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| clumpChunkInfo | RpClumpChunkInfo * | 1 |
| bytesRead | RwInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| length | (register, 0x40b0, 4) | 0x3bc068 | CALL@0x3bc074, INT_EQUAL@0x3bc078, CALL@0x3bc088 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 30

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bc018 | — |
| block_1 | BlockNode | B1 | 0x3bc04c | — |
| block_2 | BlockNode | B2 | 0x3bc064 | — |
| block_3 | BlockNode | B3 | 0x3bc058 | — |
| block_4 | BlockNode | B4 | 0x3bc068 | — |
| block_5 | BlockNode | B5 | 0x3bc080 | — |
| block_6 | BlockNode | B6 | 0x3bc09c | — |
| stmt_0 | StmtNode | assignment | 0x3bc038 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bc03c | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3bc044 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_6 | StmtNode | assignment | 0x3bc044 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bc044 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bc048 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3bc048 | 6 |
| expr_13 | ExprNode | None (ram, 0x3bc09c, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bc054 | 7 |
| expr_15 | ExprNode | (unique, 0x1d00, 1) (stack, 0xffffffffffffffc8, 4), (const, 0x33001, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3bc054 | 8 |
| expr_17 | ExprNode | None (ram, 0x3bc064, 1), (unique, 0x1d00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bc058 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 4) (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | store | 0x3bc05c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000045, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bc05c | 11 |
| expr_23 | ExprNode | (unique, 0x10000045, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bc05c | 12 |
| expr_25 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3bc05c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004d, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3bc060 | 14 |
| expr_29 | ExprNode | None (ram, 0x3bc068, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bc064 | 15 |
| expr_31 | ExprNode | (register, 0x40b0, 4) (const, 0xc, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3bc068 | 16 |
| expr_33 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_34 | StmtNode | call | 0x3bc074 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x3bc074 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x4b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bc078 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x40b0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3bc07c | 20 |
| expr_41 | ExprNode | None (ram, 0x3bc09c, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | call | 0x3bc088 | 21 |
| expr_43 | ExprNode | None (ram, 0x324250, 8), (register, 0x4008, 8), (register, 0x40b0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bc088 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x5a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bc090 | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xc, 4) | — | — |
| stmt_48 | StmtNode | store | 0x3bc094 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bc0a0 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bc0a0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | return | 0x3bc0b4 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | return | 0x3bc0b4 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bc038 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 1 | 0x3bc03c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 2 | 0x3bc044 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique... | inferred |
| 3 | 0x3bc044 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2d, 4) | inferred |
| 4 | 0x3bc044 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2d, 4) | inferred |
| 5 | 0x3bc048 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 6 | 0x3bc048 | if ((unique, 0x31500, 1)) goto (ram, 0x3bc09c, 1) |  | (ram, 0x3bc09c, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x3bc054 | (unique, 0x1d00, 1) = int_less((stack, 0xffffffffffffffc8, 4), (const, 0x33001, 4)) | (unique, 0x1d00, 1) | (stack, 0xffffffffffffffc8, 4), (const, 0x33001, 4) | inferred |
| 8 | 0x3bc054 | if ((unique, 0x1d00, 1)) goto (ram, 0x3bc064, 1) |  | (ram, 0x3bc064, 1), (unique, 0x1d00, 1) | inferred |
| 9 | 0x3bc058 | (register, 0x40b0, 4) = copy((const, 0x4, 4)) | (register, 0x40b0, 4) | (const, 0x4, 4) | inferred |
| 10 | 0x3bc05c | *((unique, 0x10000045, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000045, 8), (const, 0x0, 4) | exact |
| 11 | 0x3bc05c | (unique, 0x10000045, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000045, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 12 | 0x3bc05c | (unique, 0x1000004d, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x1000004d, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 13 | 0x3bc05c | *((unique, 0x1000004d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000004d, 8), (const, 0x0, 4) | exact |
| 14 | 0x3bc060 | branch((ram, 0x3bc068, 1)) |  | (ram, 0x3bc068, 1) | inferred |
| 15 | 0x3bc064 | (register, 0x40b0, 4) = copy((const, 0xc, 4)) | (register, 0x40b0, 4) | (const, 0xc, 4) | inferred |
| 16 | 0x3bc068 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 17 | 0x3bc074 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40b0, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 18 | 0x3bc074 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x4b, 4) | inferred |
| 19 | 0x3bc078 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x40b0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x40b0, 4) | inferred |
| 20 | 0x3bc07c | if ((register, 0x108, 1)) goto (ram, 0x3bc09c, 1) |  | (ram, 0x3bc09c, 1), (register, 0x108, 1) | inferred |
| 21 | 0x3bc088 | (ram, 0x324250, 8)((register, 0x4008, 8), (register, 0x40b0, 4)) |  | (ram, 0x324250, 8), (register, 0x4008, 8), (register, 0x40b0, 4) | inferred |
| 22 | 0x3bc088 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x5a, 4) | inferred |
| 23 | 0x3bc090 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffffcc, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xc, 4) | exact |
| 24 | 0x3bc094 | *((register, 0x4010, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4) | exact |
| 25 | 0x3bc0a0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x3bc0a0 | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x3bc0b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x3bc0b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3bc018\n0x3bc048"]
    BB1["Block 1\n0x3bc04c\n0x3bc054"]
    BB2["Block 2\n0x3bc064\n0x3bc064"]
    BB3["Block 3\n0x3bc058\n0x3bc060"]
    BB4["Block 4\n0x3bc068\n0x3bc07c"]
    BB5["Block 5\n0x3bc080\n0x3bc0b4"]
    BB6["Block 6\n0x3bc09c\n0x3bc0b4"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bc018 | 0x3bc048 | 0 | 2 |
| 1 | 0x3bc04c | 0x3bc054 | 1 | 2 |
| 2 | 0x3bc064 | 0x3bc064 | 1 | 1 |
| 3 | 0x3bc058 | 0x3bc060 | 1 | 1 |
| 4 | 0x3bc068 | 0x3bc07c | 2 | 2 |
| 5 | 0x3bc080 | 0x3bc0b4 | 1 | 0 |
| 6 | 0x3bc09c | 0x3bc0b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3bc018\n0x3bc04b"]
    BB1["Block 1\n0x3bc04c\n0x3bc057"]
    BB2["Block 2\n0x3bc058\n0x3bc063"]
    BB3["Block 3\n0x3bc064\n0x3bc067"]
    BB4["Block 4\n0x3bc068\n0x3bc07f"]
    BB5["Block 5\n0x3bc080\n0x3bc09b"]
    BB6["Block 6\n0x3bc09c\n0x3bc09f"]
    BB7["Block 7\n0x3bc0a0\n0x3bc0b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bc018 | 0x3bc04b | 13 |
| 1 | 0x3bc04c | 0x3bc057 | 3 |
| 2 | 0x3bc058 | 0x3bc063 | 3 |
| 3 | 0x3bc064 | 0x3bc067 | 1 |
| 4 | 0x3bc068 | 0x3bc07f | 6 |
| 5 | 0x3bc080 | 0x3bc09b | 7 |
| 6 | 0x3bc09c | 0x3bc09f | 1 |
| 7 | 0x3bc0a0 | 0x3bc0b7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | clumpChunkInfo | RpClumpChunkInfo * |
| parameter | bytesRead | RwInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| global_write | addr: (unique, 0x10000045, 8) |
| global_write | addr: (unique, 0x1000004d, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpClumpChunkInfoRead["_rpClumpChunkInfoRead"]
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    _rpClumpChunkInfoRead -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    _rpClumpChunkInfoRead -->|"call"| RwStreamRead_callee
    RwMemNative32_callee["RwMemNative32"]
    _rpClumpChunkInfoRead -->|"call"| RwMemNative32_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3bc044` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3bc074` | No | Yes | RwStreamRead |
| `RwMemNative32` | `—` | `0x324250` | `0x3bc088` | No | Yes | RwMemNative32 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ae78` | — | — | INDIRECTION | No | Yes |
| `0x8984d8` | — | — | DATA | No | Yes |
