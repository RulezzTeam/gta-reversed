# Function: `RwCameraChunkInfoRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36b7bc` |
| **Signature** | `RwCameraChunkInfo * RwCameraChunkInfoRead(RwStream * stream, RwCameraChunkInfo * cameraChunkInfo, RwInt32 * bytesRead)` |
| **Return Type** | `RwCameraChunkInfo *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x36b7bc` .. `0x36b887` |

## Function Metadata

**Comment:**

babincam.cpp:368
DWARF DIE: c9e5e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36b7bc
 * Signature: RwCameraChunkInfo * RwCameraChunkInfoRead(RwStream * stream, RwCameraChunkInfo * cameraChunkInfo, RwInt32 * bytesRead)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwStreamSkip @ 0x325310 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * CALLEE: RwMemFloat32ToReal @ 0x330e70 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: RwCameraChunkInfo * | RwCameraChunkInfo
 * TYPE: RwInt32 * | RwInt32
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* babincam.cpp:368
   DWARF DIE: c9e5e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwCameraChunkInfo *
RwCameraChunkInfoRead(RwStream *stream,RwCameraChunkInfo *cameraChunkInfo,RwInt32 *bytesRead)

{
  RwBool RVar1;
  RwUInt32 RVar2;
  RwUInt32 local_24;
  
                    /* Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwUInt32 readSize@[???] */
  RVar1 = RwStreamFindChunk(stream,1,&local_24,(RwUInt32 *)0x0);
  if (RVar1 != 0) {
    (cameraChunkInfo->viewOffset).x = 0.0;
    (cameraChunkInfo->viewOffset).y = 0.0;
    (cameraChunkInfo->viewWindow).x = 0.0;
    (cameraChunkInfo->viewWindow).y = 0.0;
    cameraChunkInfo->fogPlane = 0.0;
    cameraChunkInfo->projection = 0;
    cameraChunkInfo->nearPlane = 0.0;
    cameraChunkInfo->farPlane = 0.0;
    RVar2 = RwStreamRead(stream,cameraChunkInfo,0x20);
    if (RVar2 == 0x20) {
      *bytesRead = local_24 + 0xc;
      RwStreamSkip(stream,local_24 - 0x20);
      RwMemNative32(cameraChunkInfo,0x20);
      RwMemFloat32ToReal(cameraChunkInfo,8);
      RwMemFloat32ToReal(&cameraChunkInfo->viewOffset,8);
      RwMemFloat32ToReal(&cameraChunkInfo->nearPlane,4);
      RwMemFloat32ToReal(&cameraChunkInfo->farPlane,4);
      RwMemFloat32ToReal(&cameraChunkInfo->fogPlane,4);
      return cameraChunkInfo;
    }
  }
  return (RwCameraChunkInfo *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36b7d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x36b7e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 2 | `0x36b7e4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x36b7e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x36b7e8` | **CBRANCH** | `` | `(ram, 0x36b870, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x36b7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x36b7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x36b7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x36b7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x36b7fc` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x36b7fc` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x36b7fc` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x36b7fc` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x36b7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x36b7fc` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x36b7fc` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x36b7fc` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x36b7fc` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x36b7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x36b7fc` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x36b7fc` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x36b7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x36b7fc` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x36b7fc` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x36b7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x36b800` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 26 | `0x36b800` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x36b804` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 28 | `0x36b808` | **CBRANCH** | `` | `(ram, 0x36b870, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x36b814` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc, 4)` | Integer addition |
| 30 | `0x36b818` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x20, 4)` | Integer subtraction |
| 31 | `0x36b81c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 32 | `0x36b820` | **CALL** | `` | `(ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x78c00, 4)` | Direct function call |
| 33 | `0x36b82c` | **CALL** | `` | `(ram, 0x324250, 8), (register, 0x4008, 8), (const, 0x20, 4)` | Direct function call |
| 34 | `0x36b838` | **CALL** | `` | `(ram, 0x330e70, 8), (register, 0x4008, 8), (const, 0x8, 4)` | Direct function call |
| 35 | `0x36b83c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x36b844` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x8, 4)` | Direct function call |
| 37 | `0x36b848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x36b850` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 39 | `0x36b854` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x36b85c` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 41 | `0x36b860` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x36b868` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 43 | `0x36b874` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x36b874` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 45 | `0x36b884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 46 | `0x36b884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 35 | 80 | 45 |
| cameraChunkInfo | (register, 0x4008, 8) | ? | — | 51 | 527 | 476 |
| bytesRead | (register, 0x4010, 8) | ? | — | 78 | 78 | 0 |
| RVar2 | (register, 0x4000, 4) | ? | — | 51 | 57 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 444 | 444 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 444 | 445 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 71 | 445 | 374 |
| RVar1 | (register, 0x4000, 4) | ? | — | 35 | 36 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| cameraChunkInfo | RwCameraChunkInfo * | 1 |
| bytesRead | RwInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 30

## Decompiler AST

Nodes: 99 | Edges: 98

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36b7bc | — |
| block_1 | BlockNode | B1 | 0x36b7ec | — |
| block_2 | BlockNode | B2 | 0x36b80c | — |
| block_3 | BlockNode | B3 | 0x36b870 | — |
| stmt_0 | StmtNode | assignment | 0x36b7d8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_2 | StmtNode | call | 0x36b7e4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_4 | StmtNode | assignment | 0x36b7e4 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x23, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x36b7e8 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x36b7e8 | 4 |
| expr_9 | ExprNode | None (ram, 0x36b870, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | store | 0x36b7fc | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | store | 0x36b7fc | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | store | 0x36b7fc | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | store | 0x36b7fc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x36b7fc | 9 |
| expr_19 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36b7fc | 10 |
| expr_21 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36b7fc | 11 |
| expr_23 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x36b7fc | 12 |
| expr_25 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000c3, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | store | 0x36b7fc | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x36b7fc | 14 |
| expr_29 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x36b7fc | 15 |
| expr_31 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36b7fc | 16 |
| expr_33 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x36b7fc | 17 |
| expr_35 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000e3, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | store | 0x36b7fc | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x36b7fc | 19 |
| expr_39 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x36b7fc | 20 |
| expr_41 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_42 | StmtNode | store | 0x36b7fc | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x36b7fc | 22 |
| expr_45 | ExprNode | (unique, 0x10000103, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x36b7fc | 23 |
| expr_47 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_48 | StmtNode | store | 0x36b7fc | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | call | 0x36b800 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x36b800 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x33, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x36b804 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x20, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x36b808 | 28 |
| expr_57 | ExprNode | None (ram, 0x36b870, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x36b814 | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xc, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x36b818 | 30 |
| expr_61 | ExprNode | (unique, 0x78c00, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x20, 4) | — | — |
| stmt_62 | StmtNode | store | 0x36b81c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4) | — | — |
| stmt_64 | StmtNode | call | 0x36b820 | 32 |
| expr_65 | ExprNode | None (ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_66 | StmtNode | call | 0x36b82c | 33 |
| expr_67 | ExprNode | None (ram, 0x324250, 8), (register, 0x4008, 8), (const, 0x20, 4) | — | — |
| stmt_68 | StmtNode | call | 0x36b838 | 34 |
| expr_69 | ExprNode | None (ram, 0x330e70, 8), (register, 0x4008, 8), (const, 0x8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x36b83c | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x36b844 | 36 |
| expr_73 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x36b848 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | call | 0x36b850 | 38 |
| expr_77 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x36b854 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_80 | StmtNode | call | 0x36b85c | 40 |
| expr_81 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x36b860 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | call | 0x36b868 | 42 |
| expr_85 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x36b874 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x36b874 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | return | 0x36b884 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | return | 0x36b884 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36b7d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 1 | 0x36b7e4 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (unique, 0x23700, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique... | inferred |
| 2 | 0x36b7e4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x23, 4) | inferred |
| 3 | 0x36b7e8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x36b7e8 | if ((unique, 0x31500, 1)) goto (ram, 0x36b870, 1) |  | (ram, 0x36b870, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x36b7fc | *((unique, 0x100000bb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x0, 4) | exact |
| 6 | 0x36b7fc | *((unique, 0x100000db, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 4) | exact |
| 7 | 0x36b7fc | *((unique, 0x100000f3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 4) | exact |
| 8 | 0x36b7fc | *((unique, 0x10000103, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 4) | exact |
| 9 | 0x36b7fc | (unique, 0x100000b3, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x100000b3, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 10 | 0x36b7fc | (unique, 0x100000bb, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 11 | 0x36b7fc | (unique, 0x100000c3, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x100000c3, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 12 | 0x36b7fc | (unique, 0x100000cb, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x4, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000c3, 8), (const, 0x4, 8) | inferred |
| 13 | 0x36b7fc | *((unique, 0x100000cb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x0, 4) | exact |
| 14 | 0x36b7fc | (unique, 0x100000d3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x36b7fc | (unique, 0x100000db, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 16 | 0x36b7fc | (unique, 0x100000e3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x36b7fc | (unique, 0x100000eb, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x4, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000e3, 8), (const, 0x4, 8) | inferred |
| 18 | 0x36b7fc | *((unique, 0x100000eb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 4) | exact |
| 19 | 0x36b7fc | (unique, 0x100000f3, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x100000f3, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 20 | 0x36b7fc | (unique, 0x100000fb, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0x100000fb, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 21 | 0x36b7fc | *((unique, 0x100000fb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0x0, 4) | exact |
| 22 | 0x36b7fc | (unique, 0x10000103, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000103, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 23 | 0x36b7fc | (unique, 0x1000010b, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x1000010b, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 24 | 0x36b7fc | *((unique, 0x1000010b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 4) | exact |
| 25 | 0x36b800 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x20, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 26 | 0x36b800 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x33, 4) | inferred |
| 27 | 0x36b804 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x20, 4) | inferred |
| 28 | 0x36b808 | if ((register, 0x108, 1)) goto (ram, 0x36b870, 1) |  | (ram, 0x36b870, 1), (register, 0x108, 1) | inferred |
| 29 | 0x36b814 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffffdc, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xc, 4) | exact |
| 30 | 0x36b818 | (unique, 0x78c00, 4) = (stack, 0xffffffffffffffdc, 4) - (const, 0x20, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x20, 4) | exact |
| 31 | 0x36b81c | *((register, 0x4010, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4) | exact |
| 32 | 0x36b820 | (ram, 0x325310, 8)((register, 0x4000, 8), (unique, 0x78c00, 4)) |  | (ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x78c00, 4) | inferred |
| 33 | 0x36b82c | (ram, 0x324250, 8)((register, 0x4008, 8), (const, 0x20, 4)) |  | (ram, 0x324250, 8), (register, 0x4008, 8), (const, 0x20, 4) | inferred |
| 34 | 0x36b838 | (ram, 0x330e70, 8)((register, 0x4008, 8), (const, 0x8, 4)) |  | (ram, 0x330e70, 8), (register, 0x4008, 8), (const, 0x8, 4) | inferred |
| 35 | 0x36b83c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 36 | 0x36b844 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0x8, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x8, 4) | inferred |
| 37 | 0x36b848 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 38 | 0x36b850 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 39 | 0x36b854 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 40 | 0x36b85c | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 41 | 0x36b860 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 42 | 0x36b868 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 43 | 0x36b874 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x36b874 | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 45 | 0x36b884 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x36b884 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x36b7bc\n0x36b7e8"]
    BB1["Block 1\n0x36b7ec\n0x36b808"]
    BB2["Block 2\n0x36b80c\n0x36b884"]
    BB3["Block 3\n0x36b870\n0x36b884"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36b7bc | 0x36b7e8 | 0 | 2 |
| 1 | 0x36b7ec | 0x36b808 | 1 | 2 |
| 2 | 0x36b80c | 0x36b884 | 1 | 0 |
| 3 | 0x36b870 | 0x36b884 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x36b7bc\n0x36b7eb"]
    BB1["Block 1\n0x36b7ec\n0x36b80b"]
    BB2["Block 2\n0x36b80c\n0x36b86f"]
    BB3["Block 3\n0x36b870\n0x36b873"]
    BB4["Block 4\n0x36b874\n0x36b887"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36b7bc | 0x36b7eb | 12 |
| 1 | 0x36b7ec | 0x36b80b | 8 |
| 2 | 0x36b80c | 0x36b86f | 25 |
| 3 | 0x36b870 | 0x36b873 | 1 |
| 4 | 0x36b874 | 0x36b887 | 5 |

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
| parameter | cameraChunkInfo | RwCameraChunkInfo * |
| parameter | bytesRead | RwInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| global_write | addr: (unique, 0x100000bb, 8) |
| global_write | addr: (unique, 0x100000db, 8) |
| global_write | addr: (unique, 0x100000f3, 8) |
| global_write | addr: (unique, 0x10000103, 8) |
| global_write | addr: (unique, 0x100000cb, 8) |
| global_write | addr: (unique, 0x100000eb, 8) |
| global_write | addr: (unique, 0x100000fb, 8) |
| global_write | addr: (unique, 0x1000010b, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x325310, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraChunkInfoRead["RwCameraChunkInfoRead"]
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RwCameraChunkInfoRead -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    RwCameraChunkInfoRead -->|"call"| RwStreamRead_callee
    RwStreamSkip_callee["RwStreamSkip"]
    RwCameraChunkInfoRead -->|"call"| RwStreamSkip_callee
    RwMemNative32_callee["RwMemNative32"]
    RwCameraChunkInfoRead -->|"call"| RwMemNative32_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RwCameraChunkInfoRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RwCameraChunkInfoRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RwCameraChunkInfoRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RwCameraChunkInfoRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RwCameraChunkInfoRead -->|"call"| RwMemFloat32ToReal_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x36b7e4` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x36b800` | No | Yes | RwStreamRead |
| `RwStreamSkip` | `—` | `0x325310` | `0x36b820` | No | Yes | RwStreamSkip |
| `RwMemNative32` | `—` | `0x324250` | `0x36b82c` | No | Yes | RwMemNative32 |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x36b838` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x36b844` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x36b850` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x36b85c` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x36b868` | No | Yes | RwMemFloat32ToReal |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868740` | — | — | INDIRECTION | No | Yes |
| `0x88e770` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RwCameraChunkInfoRead | — | WRITE | Yes | Yes |
