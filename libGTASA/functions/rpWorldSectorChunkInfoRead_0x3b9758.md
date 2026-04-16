# Function: `_rpWorldSectorChunkInfoRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b9758` |
| **Signature** | `RpWorldSectorChunkInfo * _rpWorldSectorChunkInfoRead(RwStream * stream, RpWorldSectorChunkInfo * worldSectorChunkInfo, RwInt32 * bytesRead)` |
| **Return Type** | `RpWorldSectorChunkInfo *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x3b9758` .. `0x3b980b` |

## Function Metadata

**Comment:**

babinwor.cpp:1827
DWARF DIE: 1a7384
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b9758
 * Signature: RpWorldSectorChunkInfo * _rpWorldSectorChunkInfoRead(RwStream * stream, RpWorldSectorChunkInfo * worldSectorChunkInfo, RwInt32 * bytesRead)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwStreamSkip @ 0x325310 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * CALLEE: RwMemFloat32ToReal @ 0x330e70 | (global)
 * TYPE: RpWorldSectorChunkInfo * | RpWorldSectorChunkInfo
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwStream * | RwStream
 * TYPE: RwInt32 * | RwInt32
 */

/* babinwor.cpp:1827
   DWARF DIE: 1a7384
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorldSectorChunkInfo *
_rpWorldSectorChunkInfoRead
          (RwStream *stream,RpWorldSectorChunkInfo *worldSectorChunkInfo,RwInt32 *bytesRead)

{
  RwBool RVar1;
  RwUInt32 RVar2;
  RpWorldSectorChunkInfo *pRVar3;
  RwUInt32 local_24;
  
                    /* Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwUInt32 readSize@[???] */
  RVar1 = RwStreamFindChunk(stream,1,&local_24,(RwUInt32 *)0x0);
  if (RVar1 == 0) {
    pRVar3 = (RpWorldSectorChunkInfo *)0x0;
  }
  else {
    worldSectorChunkInfo->unused = 0;
    *(undefined8 *)&(worldSectorChunkInfo->sup).z = 0;
    worldSectorChunkInfo->numVertices = 0;
    (worldSectorChunkInfo->inf).x = 0.0;
    worldSectorChunkInfo->matListWindowBase = 0;
    worldSectorChunkInfo->numPolygons = 0;
    (worldSectorChunkInfo->sup).x = 0.0;
    (worldSectorChunkInfo->sup).y = 0.0;
    (worldSectorChunkInfo->inf).y = 0.0;
    (worldSectorChunkInfo->inf).z = 0.0;
    RVar2 = RwStreamRead(stream,worldSectorChunkInfo,0x2c);
    pRVar3 = (RpWorldSectorChunkInfo *)0x0;
    if (RVar2 == 0x2c) {
      *bytesRead = local_24 + 0xc;
      RwStreamSkip(stream,local_24 - 0x2c);
      RwMemNative32(worldSectorChunkInfo,0x2c);
      RwMemFloat32ToReal(&worldSectorChunkInfo->inf,0xc);
      RwMemFloat32ToReal(&worldSectorChunkInfo->sup,0xc);
      pRVar3 = worldSectorChunkInfo;
    }
  }
  return pRVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b9774` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3b9780` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 2 | `0x3b9780` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3b9784` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x3b9784` | **CBRANCH** | `` | `(ram, 0x3b97f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3b9798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x3b9798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3b979c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000127, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x3b979c` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3b979c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3b979c` | **CAST** | `(unique, 0x10000127, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11 | `0x3b97a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000af, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x3b97a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c7, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x3b97a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000df, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x3b97a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x3b97a0` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3b97a0` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3b97a0` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3b97a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bf, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x3b97a0` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3b97a0` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3b97a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x3b97a0` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3b97a0` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3b97a0` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3b97a0` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3b97a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x3b97a0` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3b97a0` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3b97a0` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3b97a0` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3b97a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x3b97a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 33 | `0x3b97a4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3b97a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c, 4)` | Integer equality comparison (==) |
| 35 | `0x3b97ac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x3b97b0` | **CBRANCH** | `` | `(ram, 0x3b97fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3b97b0` | **COPY** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x3b97bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc, 4)` | Integer addition |
| 39 | `0x3b97c0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4)` | Integer subtraction |
| 40 | `0x3b97c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 41 | `0x3b97c8` | **CALL** | `` | `(ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x78c00, 4)` | Direct function call |
| 42 | `0x3b97d4` | **CALL** | `` | `(ram, 0x324250, 8), (register, 0x4008, 8), (const, 0x2c, 4)` | Direct function call |
| 43 | `0x3b97d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3b97e0` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 45 | `0x3b97e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3b97ec` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 47 | `0x3b97f4` | **BRANCH** | `` | `(ram, 0x3b97fc, 1)` | Unconditional jump to target address |
| 48 | `0x3b97f4` | **COPY** | `(unique, 0x1000011f, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 49 | `0x3b97f8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x3b97fc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000117, 8), (unique, 0x1000011f, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3b9808` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar3 | (unique, 0x10000117, 8) | ? | — | 250 | 409 | 159 |
| pRVar3 | (unique, 0x1000011f, 8) | ? | — | 250 | 410 | 160 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 134 | 250 | 116 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 135 | 250 | 115 |
| RVar2 | (register, 0x4000, 4) | ? | — | 57 | 63 | 6 |
| RVar1 | (register, 0x4000, 4) | ? | — | 35 | 36 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 344 | 344 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 344 | 345 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 78 | 345 | 267 |
| stream | (register, 0x4000, 8) | ? | — | 35 | 87 | 52 |
| worldSectorChunkInfo | (register, 0x4008, 8) | ? | — | 57 | 410 | 353 |
| bytesRead | (register, 0x4010, 8) | ? | — | 85 | 85 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| worldSectorChunkInfo | RpWorldSectorChunkInfo * | 1 |
| bytesRead | RwInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar3 | RpWorldSectorChunkInfo * | (register, 0x4000, 8) |
| pRVar3 | RpWorldSectorChunkInfo * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar3 | (register, 0x4000, 8) | 0x3b97fc | RETURN@0x3b9808 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 37

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b9758 | — |
| block_1 | BlockNode | B1 | 0x3b97f8 | — |
| block_2 | BlockNode | B2 | 0x3b9788 | — |
| block_3 | BlockNode | B3 | 0x3b97b4 | — |
| block_4 | BlockNode | B4 | 0x3b97fc | — |
| stmt_0 | StmtNode | assignment | 0x3b9774 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_2 | StmtNode | call | 0x3b9780 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_4 | StmtNode | assignment | 0x3b9780 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x23, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b9784 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3b9784 | 4 |
| expr_9 | ExprNode | None (ram, 0x3b97f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | store | 0x3b9798 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b9798 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | store | 0x3b979c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b979c | 8 |
| expr_17 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b979c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005f, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b979c | 10 |
| expr_21 | ExprNode | (unique, 0x10000127, 8) (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3b97a0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000af, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | store | 0x3b97a0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c7, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | store | 0x3b97a0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000df, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | store | 0x3b97a0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b97a0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000af, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b97a0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b97a0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x3b97a0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bf, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b97a0 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b97a0 | 20 |
| expr_41 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | store | 0x3b97a0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cf, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b97a0 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b97a0 | 23 |
| expr_47 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b97a0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b97a0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000e7, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | store | 0x3b97a0 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b97a0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b97a0 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000f7, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b97a0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000107, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b97a0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | store | 0x3b97a0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010f, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | call | 0x3b97a4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x3b97a4 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x39, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b97a8 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b97ac | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x3b97b0 | 36 |
| expr_73 | ExprNode | None (ram, 0x3b97fc, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b97b0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b97bc | 38 |
| expr_77 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xc, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b97c0 | 39 |
| expr_79 | ExprNode | (unique, 0x78c00, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4) | — | — |
| stmt_80 | StmtNode | store | 0x3b97c4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4) | — | — |
| stmt_82 | StmtNode | call | 0x3b97c8 | 41 |
| expr_83 | ExprNode | None (ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_84 | StmtNode | call | 0x3b97d4 | 42 |
| expr_85 | ExprNode | None (ram, 0x324250, 8), (register, 0x4008, 8), (const, 0x2c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b97d8 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_88 | StmtNode | call | 0x3b97e0 | 44 |
| expr_89 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b97e4 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | call | 0x3b97ec | 46 |
| expr_93 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x3b97f4 | 47 |
| expr_95 | ExprNode | None (ram, 0x3b97fc, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b97f4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4008, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b97f8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b97fc | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (unique, 0x10000117, 8), (unique, 0x1000011f, 8), (regi... | — | — |
| stmt_102 | StmtNode | return | 0x3b9808 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b9774 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 1 | 0x3b9780 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (unique, 0x23700, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique... | inferred |
| 2 | 0x3b9780 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x23, 4) | inferred |
| 3 | 0x3b9784 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x3b9784 | if ((unique, 0x31500, 1)) goto (ram, 0x3b97f8, 1) |  | (ram, 0x3b97f8, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x3b9798 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 6 | 0x3b9798 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 7 | 0x3b979c | *((unique, 0x10000127, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000127, 8), (const, 0x0, 8) | exact |
| 8 | 0x3b979c | (unique, 0x1000005f, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x1000005f, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 9 | 0x3b979c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005f, 8), (const, 0x8, 8) | inferred |
| 10 | 0x3b979c | (unique, 0x10000127, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000127, 8) | (unique, 0xc200, 8) | inferred |
| 11 | 0x3b97a0 | *((unique, 0x100000af, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000af, 8), (const, 0x0, 4) | exact |
| 12 | 0x3b97a0 | *((unique, 0x100000c7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c7, 8), (const, 0x0, 4) | exact |
| 13 | 0x3b97a0 | *((unique, 0x100000df, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000df, 8), (const, 0x0, 4) | exact |
| 14 | 0x3b97a0 | *((unique, 0x100000ff, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x0, 4) | exact |
| 15 | 0x3b97a0 | (unique, 0x100000af, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x100000af, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 16 | 0x3b97a0 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x100000b7, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 17 | 0x3b97a0 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3b97a0 | *((unique, 0x100000bf, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bf, 8), (const, 0x0, 4) | exact |
| 19 | 0x3b97a0 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3b97a0 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100000cf, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 21 | 0x3b97a0 | *((unique, 0x100000cf, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cf, 8), (const, 0x0, 4) | exact |
| 22 | 0x3b97a0 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x100000d7, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 23 | 0x3b97a0 | (unique, 0x100000df, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3b97a0 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x100000e7, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 25 | 0x3b97a0 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x4, 8)) | (unique, 0x100000ef, 8) | (unique, 0x100000e7, 8), (const, 0x4, 8) | inferred |
| 26 | 0x3b97a0 | *((unique, 0x100000ef, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0x0, 4) | exact |
| 27 | 0x3b97a0 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x100000f7, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 28 | 0x3b97a0 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x4, 8)) | (unique, 0x100000ff, 8) | (unique, 0x100000f7, 8), (const, 0x4, 8) | inferred |
| 29 | 0x3b97a0 | (unique, 0x10000107, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x10000107, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 30 | 0x3b97a0 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x8, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (const, 0x8, 8) | inferred |
| 31 | 0x3b97a0 | *((unique, 0x1000010f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010f, 8), (const, 0x0, 4) | exact |
| 32 | 0x3b97a4 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2c, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 33 | 0x3b97a4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x39, 4) | inferred |
| 34 | 0x3b97a8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c, 4) | inferred |
| 35 | 0x3b97ac | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x3b97b0 | if ((register, 0x108, 1)) goto (ram, 0x3b97fc, 1) |  | (ram, 0x3b97fc, 1), (register, 0x108, 1) | inferred |
| 37 | 0x3b97b0 | (unique, 0x10000117, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x3b97bc | (unique, 0x22f00, 4) = (stack, 0xffffffffffffffdc, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xc, 4) | exact |
| 39 | 0x3b97c0 | (unique, 0x78c00, 4) = (stack, 0xffffffffffffffdc, 4) - (const, 0x2c, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4) | exact |
| 40 | 0x3b97c4 | *((register, 0x4010, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4) | exact |
| 41 | 0x3b97c8 | (ram, 0x325310, 8)((register, 0x4000, 8), (unique, 0x78c00, 4)) |  | (ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x78c00, 4) | inferred |
| 42 | 0x3b97d4 | (ram, 0x324250, 8)((register, 0x4008, 8), (const, 0x2c, 4)) |  | (ram, 0x324250, 8), (register, 0x4008, 8), (const, 0x2c, 4) | inferred |
| 43 | 0x3b97d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 44 | 0x3b97e0 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 45 | 0x3b97e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 46 | 0x3b97ec | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 47 | 0x3b97f4 | branch((ram, 0x3b97fc, 1)) |  | (ram, 0x3b97fc, 1) | inferred |
| 48 | 0x3b97f4 | (unique, 0x1000011f, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000011f, 8) | (register, 0x4008, 8) | inferred |
| 49 | 0x3b97f8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x3b97fc | (register, 0x4000, 8) = phi((unique, 0x10000117, 8), (unique, 0x1000011f, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000117, 8), (unique, 0x1000011f, 8), (register, 0x4000... | inferred |
| 51 | 0x3b9808 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3b9758\n0x3b9784"]
    BB1["Block 1\n0x3b97f8\n0x3b97f8"]
    BB2["Block 2\n0x3b9788\n0x3b97b0"]
    BB3["Block 3\n0x3b97b4\n0x3b97f4"]
    BB4["Block 4\n0x3b97fc\n0x3b9808"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b9758 | 0x3b9784 | 0 | 2 |
| 1 | 0x3b97f8 | 0x3b97f8 | 1 | 1 |
| 2 | 0x3b9788 | 0x3b97b0 | 1 | 2 |
| 3 | 0x3b97b4 | 0x3b97f4 | 1 | 1 |
| 4 | 0x3b97fc | 0x3b9808 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3b9758\n0x3b9787"]
    BB1["Block 1\n0x3b9788\n0x3b97b3"]
    BB2["Block 2\n0x3b97b4\n0x3b97f7"]
    BB3["Block 3\n0x3b97f8\n0x3b97fb"]
    BB4["Block 4\n0x3b97fc\n0x3b980b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b9758 | 0x3b9787 | 12 |
| 1 | 0x3b9788 | 0x3b97b3 | 11 |
| 2 | 0x3b97b4 | 0x3b97f7 | 17 |
| 3 | 0x3b97f8 | 0x3b97fb | 1 |
| 4 | 0x3b97fc | 0x3b980b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | worldSectorChunkInfo | RpWorldSectorChunkInfo * |
| parameter | bytesRead | RwInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000127, 8) |
| global_write | addr: (unique, 0x100000af, 8) |
| global_write | addr: (unique, 0x100000c7, 8) |
| global_write | addr: (unique, 0x100000df, 8) |
| global_write | addr: (unique, 0x100000ff, 8) |
| global_write | addr: (unique, 0x100000bf, 8) |
| global_write | addr: (unique, 0x100000cf, 8) |
| global_write | addr: (unique, 0x100000ef, 8) |
| global_write | addr: (unique, 0x1000010f, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x325310, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpWorldSectorChunkInfoRead["_rpWorldSectorChunkInfoRead"]
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    _rpWorldSectorChunkInfoRead -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    _rpWorldSectorChunkInfoRead -->|"call"| RwStreamRead_callee
    RwStreamSkip_callee["RwStreamSkip"]
    _rpWorldSectorChunkInfoRead -->|"call"| RwStreamSkip_callee
    RwMemNative32_callee["RwMemNative32"]
    _rpWorldSectorChunkInfoRead -->|"call"| RwMemNative32_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    _rpWorldSectorChunkInfoRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    _rpWorldSectorChunkInfoRead -->|"call"| RwMemFloat32ToReal_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3b9780` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3b97a4` | No | Yes | RwStreamRead |
| `RwStreamSkip` | `—` | `0x325310` | `0x3b97c8` | No | Yes | RwStreamSkip |
| `RwMemNative32` | `—` | `0x324250` | `0x3b97d4` | No | Yes | RwMemNative32 |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x3b97e0` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x3b97ec` | No | Yes | RwMemFloat32ToReal |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86aca0` | — | — | INDIRECTION | No | Yes |
| `0x897dc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rpWorldSectorChunkInfoRead | — | WRITE | Yes | Yes |
