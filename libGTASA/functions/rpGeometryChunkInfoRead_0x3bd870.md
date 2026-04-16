# Function: `_rpGeometryChunkInfoRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bd870` |
| **Signature** | `RpGeometryChunkInfo * _rpGeometryChunkInfoRead(RwStream * stream, RpGeometryChunkInfo * geometryChunkInfo, RwInt32 * bytesRead)` |
| **Return Type** | `RpGeometryChunkInfo *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x3bd870` .. `0x3bd8ff` |

## Function Metadata

**Comment:**

bageomet.cpp:3144
DWARF DIE: 1b184f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bd870
 * Signature: RpGeometryChunkInfo * _rpGeometryChunkInfoRead(RwStream * stream, RpGeometryChunkInfo * geometryChunkInfo, RwInt32 * bytesRead)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwStreamSkip @ 0x325310 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: RpGeometryChunkInfo * | RpGeometryChunkInfo
 * TYPE: RwInt32 * | RwInt32
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* bageomet.cpp:3144
   DWARF DIE: 1b184f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpGeometryChunkInfo *
_rpGeometryChunkInfoRead(RwStream *stream,RpGeometryChunkInfo *geometryChunkInfo,RwInt32 *bytesRead)

{
  RwBool RVar1;
  RwUInt32 RVar2;
  RwUInt32 RStack_28;
  RwUInt32 local_24;
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwUInt32 readSize@[???] */
  RVar1 = RwStreamFindChunk(stream,1,&local_24,&RStack_28);
  if (RVar1 != 0) {
    geometryChunkInfo->format = 0;
    geometryChunkInfo->numTriangles = 0;
    geometryChunkInfo->numVertices = 0;
    geometryChunkInfo->numMorphTargets = 0;
    RVar2 = RwStreamRead(stream,geometryChunkInfo,0x10);
    if (RVar2 == 0x10) {
      RwStreamSkip(stream,local_24 - 0x10);
      *bytesRead = local_24 + 0xc;
      RwMemNative32(geometryChunkInfo,0x10);
      return geometryChunkInfo;
    }
  }
  return (RpGeometryChunkInfo *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bd88c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3bd890` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bd898` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 3 | `0x3bd898` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3bd89c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x3bd89c` | **CBRANCH** | `` | `(ram, 0x3bd8e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3bd8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000046, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x3bd8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000056, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x3bd8ac` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3bd8ac` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3bd8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x3bd8ac` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3bd8ac` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3bd8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x3bd8b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 15 | `0x3bd8b0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3bd8b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 17 | `0x3bd8b8` | **CBRANCH** | `` | `(ram, 0x3bd8e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3bd8c4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10, 4)` | Integer subtraction |
| 19 | `0x3bd8c8` | **CALL** | `` | `(ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x78c00, 4)` | Direct function call |
| 20 | `0x3bd8c8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3bd8d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc, 4)` | Integer addition |
| 22 | `0x3bd8dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 23 | `0x3bd8e0` | **CALL** | `` | `(ram, 0x324250, 8), (register, 0x4008, 8), (const, 0x10, 4)` | Direct function call |
| 24 | `0x3bd8ec` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x3bd8ec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 26 | `0x3bd8fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 27 | `0x3bd8fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 41 | 76 | 35 |
| geometryChunkInfo | (register, 0x4008, 8) | ? | — | 56 | 309 | 253 |
| bytesRead | (register, 0x4010, 8) | ? | — | 90 | 90 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 41 | 42 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 267 | 267 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 267 | 268 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 73 | 269 | 196 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 85 | 269 | 184 |
| RVar2 | (register, 0x4000, 4) | ? | — | 56 | 62 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| geometryChunkInfo | RpGeometryChunkInfo * | 1 |
| bytesRead | RwInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bd870 | — |
| block_1 | BlockNode | B1 | 0x3bd8a0 | — |
| block_2 | BlockNode | B2 | 0x3bd8bc | — |
| block_3 | BlockNode | B3 | 0x3bd8e8 | — |
| stmt_0 | StmtNode | assignment | 0x3bd88c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bd890 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3bd898 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_6 | StmtNode | assignment | 0x3bd898 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bd89c | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3bd89c | 5 |
| expr_11 | ExprNode | None (ram, 0x3bd8e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | store | 0x3bd8ac | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000046, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | store | 0x3bd8ac | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000056, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bd8ac | 8 |
| expr_17 | ExprNode | (unique, 0x10000046, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bd8ac | 9 |
| expr_19 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | store | 0x3bd8ac | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004e, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bd8ac | 11 |
| expr_23 | ExprNode | (unique, 0x10000056, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bd8ac | 12 |
| expr_25 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3bd8ac | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005e, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | call | 0x3bd8b0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x3bd8b0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x38, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3bd8b4 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x10, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3bd8b8 | 17 |
| expr_35 | ExprNode | None (ram, 0x3bd8e8, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bd8c4 | 18 |
| expr_37 | ExprNode | (unique, 0x78c00, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x10, 4) | — | — |
| stmt_38 | StmtNode | call | 0x3bd8c8 | 19 |
| expr_39 | ExprNode | None (ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3bd8c8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x4c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bd8d8 | 21 |
| expr_43 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xc, 4) | — | — |
| stmt_44 | StmtNode | store | 0x3bd8dc | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4) | — | — |
| stmt_46 | StmtNode | call | 0x3bd8e0 | 23 |
| expr_47 | ExprNode | None (ram, 0x324250, 8), (register, 0x4008, 8), (const, 0x10, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3bd8ec | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bd8ec | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | return | 0x3bd8fc | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | return | 0x3bd8fc | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bd88c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 1 | 0x3bd890 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 2 | 0x3bd898 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique... | inferred |
| 3 | 0x3bd898 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | inferred |
| 4 | 0x3bd89c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3bd89c | if ((unique, 0x31500, 1)) goto (ram, 0x3bd8e8, 1) |  | (ram, 0x3bd8e8, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x3bd8ac | *((unique, 0x10000046, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000046, 8), (const, 0x0, 4) | exact |
| 7 | 0x3bd8ac | *((unique, 0x10000056, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000056, 8), (const, 0x0, 4) | exact |
| 8 | 0x3bd8ac | (unique, 0x10000046, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3bd8ac | (unique, 0x1000004e, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1000004e, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 10 | 0x3bd8ac | *((unique, 0x1000004e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000004e, 8), (const, 0x0, 4) | exact |
| 11 | 0x3bd8ac | (unique, 0x10000056, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000056, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 12 | 0x3bd8ac | (unique, 0x1000005e, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x1000005e, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 13 | 0x3bd8ac | *((unique, 0x1000005e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000005e, 8), (const, 0x0, 4) | exact |
| 14 | 0x3bd8b0 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x10, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 15 | 0x3bd8b0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x38, 4) | inferred |
| 16 | 0x3bd8b4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x10, 4) | inferred |
| 17 | 0x3bd8b8 | if ((register, 0x108, 1)) goto (ram, 0x3bd8e8, 1) |  | (ram, 0x3bd8e8, 1), (register, 0x108, 1) | inferred |
| 18 | 0x3bd8c4 | (unique, 0x78c00, 4) = (stack, 0xffffffffffffffdc, 4) - (const, 0x10, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x10, 4) | exact |
| 19 | 0x3bd8c8 | (ram, 0x325310, 8)((register, 0x4000, 8), (unique, 0x78c00, 4)) |  | (ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x78c00, 4) | inferred |
| 20 | 0x3bd8c8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x4c, 4) | inferred |
| 21 | 0x3bd8d8 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffffdc, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xc, 4) | exact |
| 22 | 0x3bd8dc | *((register, 0x4010, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4) | exact |
| 23 | 0x3bd8e0 | (ram, 0x324250, 8)((register, 0x4008, 8), (const, 0x10, 4)) |  | (ram, 0x324250, 8), (register, 0x4008, 8), (const, 0x10, 4) | inferred |
| 24 | 0x3bd8ec | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x3bd8ec | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x3bd8fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x3bd8fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3bd870\n0x3bd89c"]
    BB1["Block 1\n0x3bd8a0\n0x3bd8b8"]
    BB2["Block 2\n0x3bd8bc\n0x3bd8fc"]
    BB3["Block 3\n0x3bd8e8\n0x3bd8fc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bd870 | 0x3bd89c | 0 | 2 |
| 1 | 0x3bd8a0 | 0x3bd8b8 | 1 | 2 |
| 2 | 0x3bd8bc | 0x3bd8fc | 1 | 0 |
| 3 | 0x3bd8e8 | 0x3bd8fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3bd870\n0x3bd89f"]
    BB1["Block 1\n0x3bd8a0\n0x3bd8bb"]
    BB2["Block 2\n0x3bd8bc\n0x3bd8e7"]
    BB3["Block 3\n0x3bd8e8\n0x3bd8eb"]
    BB4["Block 4\n0x3bd8ec\n0x3bd8ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bd870 | 0x3bd89f | 12 |
| 1 | 0x3bd8a0 | 0x3bd8bb | 7 |
| 2 | 0x3bd8bc | 0x3bd8e7 | 11 |
| 3 | 0x3bd8e8 | 0x3bd8eb | 1 |
| 4 | 0x3bd8ec | 0x3bd8ff | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | geometryChunkInfo | RpGeometryChunkInfo * |
| parameter | bytesRead | RwInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| global_write | addr: (unique, 0x10000046, 8) |
| global_write | addr: (unique, 0x10000056, 8) |
| global_write | addr: (unique, 0x1000004e, 8) |
| global_write | addr: (unique, 0x1000005e, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x325310, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpGeometryChunkInfoRead["_rpGeometryChunkInfoRead"]
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    _rpGeometryChunkInfoRead -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    _rpGeometryChunkInfoRead -->|"call"| RwStreamRead_callee
    RwStreamSkip_callee["RwStreamSkip"]
    _rpGeometryChunkInfoRead -->|"call"| RwStreamSkip_callee
    RwMemNative32_callee["RwMemNative32"]
    _rpGeometryChunkInfoRead -->|"call"| RwMemNative32_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3bd898` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3bd8b0` | No | Yes | RwStreamRead |
| `RwStreamSkip` | `—` | `0x325310` | `0x3bd8c8` | No | Yes | RwStreamSkip |
| `RwMemNative32` | `—` | `0x324250` | `0x3bd8e0` | No | Yes | RwMemNative32 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86afc0` | — | — | INDIRECTION | No | Yes |
| `0x8989a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rpGeometryChunkInfoRead | — | WRITE | Yes | Yes |
