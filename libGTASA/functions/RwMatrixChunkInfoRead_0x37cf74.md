# Function: `RwMatrixChunkInfoRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37cf74` |
| **Signature** | `RwMatrixChunkInfo * RwMatrixChunkInfoRead(RwStream * stream, RwMatrixChunkInfo * matrixChunkInfo, RwInt32 * bytesRead)` |
| **Return Type** | `RwMatrixChunkInfo *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x37cf74` .. `0x37d05f` |

## Function Metadata

**Comment:**

babinmtx.cpp:200
DWARF DIE: 11e7a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37cf74
 * Signature: RwMatrixChunkInfo * RwMatrixChunkInfoRead(RwStream * stream, RwMatrixChunkInfo * matrixChunkInfo, RwInt32 * bytesRead)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwStreamSkip @ 0x325310 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * CALLEE: RwMemFloat32ToReal @ 0x330e70 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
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
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwMatrixChunkInfo * | RwMatrixChunkInfo
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwInt32 * | RwInt32
 */

/* babinmtx.cpp:200
   DWARF DIE: 11e7a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwMatrixChunkInfo *
RwMatrixChunkInfoRead(RwStream *stream,RwMatrixChunkInfo *matrixChunkInfo,RwInt32 *bytesRead)

{
  RwBool RVar1;
  RwUInt32 RVar2;
  RwError local_38;
  RwUInt32 local_24;
  
                    /* Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwBool status@[???]
                       Unresolved local var: RwUInt32 readSize@[???] */
  RVar1 = RwStreamFindChunk(stream,1,&local_24,(RwUInt32 *)0x0);
  if (RVar1 != 0) {
    matrixChunkInfo->type = 0;
    (matrixChunkInfo->at).x = 0.0;
    (matrixChunkInfo->at).y = 0.0;
    (matrixChunkInfo->up).y = 0.0;
    (matrixChunkInfo->up).z = 0.0;
    (matrixChunkInfo->pos).y = 0.0;
    (matrixChunkInfo->pos).z = 0.0;
    *(undefined8 *)&(matrixChunkInfo->at).z = 0;
    *(undefined8 *)&(matrixChunkInfo->right).z = 0;
    (matrixChunkInfo->right).x = 0.0;
    (matrixChunkInfo->right).y = 0.0;
    RVar2 = RwStreamRead(stream,matrixChunkInfo,0x34);
    if (RVar2 == 0x34) {
      *bytesRead = local_24 + 0xc;
      RwStreamSkip(stream,local_24 - 0x34);
      RwMemNative32(matrixChunkInfo,0x34);
      RwMemFloat32ToReal(matrixChunkInfo,0xc);
      RwMemFloat32ToReal(&matrixChunkInfo->up,0xc);
      RwMemFloat32ToReal(&matrixChunkInfo->at,0xc);
      RwMemFloat32ToReal(&matrixChunkInfo->pos,0xc);
      return matrixChunkInfo;
    }
  }
  local_38.pluginID = 0;
  local_38.errorCode = _rwerror(-0x7fffffe6);
  RwErrorSet(&local_38);
  return (RwMatrixChunkInfo *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37cf94` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x37cfa0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 2 | `0x37cfa0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x37cfa4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x37cfa4` | **CBRANCH** | `` | `(ram, 0x37d028, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x37cfb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x37cfb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x37cfbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000134, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x37cfbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x37cfbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x37cfbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x37cfbc` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x37cfbc` | **PTRSUB** | `(unique, 0x282300, 8)` | `(unique, 0x100000ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x37cfbc` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x37cfbc` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x37cfbc` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x37cfbc` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x37cfbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x37cfbc` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x37cfbc` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x37cfbc` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x37cfbc` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x1000015c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x37cfbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x37cfbc` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x37cfbc` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x1000016c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x37cfbc` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x37cfbc` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x1000017c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x37cfbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x37cfbc` | **CAST** | `(unique, 0x100001ac, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 29 | `0x37cfc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x37cfc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x37cfc0` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x37cfc0` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x100000dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x37cfc0` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x37cfc0` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x37cfc0` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x37cfc0` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x37cfc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x37cfc0` | **CAST** | `(unique, 0x100001b4, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 39 | `0x37cfc4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 40 | `0x37cfc4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x37cfc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x34, 4)` | Integer equality comparison (==) |
| 42 | `0x37cfcc` | **CBRANCH** | `` | `(ram, 0x37d028, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x37cfd8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc, 4)` | Integer addition |
| 44 | `0x37cfdc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x34, 4)` | Integer subtraction |
| 45 | `0x37cfe0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 46 | `0x37cfe4` | **CALL** | `` | `(ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x78c00, 4)` | Direct function call |
| 47 | `0x37cff0` | **CALL** | `` | `(ram, 0x324250, 8), (register, 0x4008, 8), (const, 0x34, 4)` | Direct function call |
| 48 | `0x37cffc` | **CALL** | `` | `(ram, 0x330e70, 8), (register, 0x4008, 8), (const, 0xc, 4)` | Direct function call |
| 49 | `0x37d000` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x37d008` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 51 | `0x37d00c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x37d014` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 53 | `0x37d018` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x37d020` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 55 | `0x37d030` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x37d034` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000001a, 4)` | Direct function call |
| 57 | `0x37d034` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x37d03c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x37d040` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 60 | `0x37d040` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x37d040` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x37d048` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 63 | `0x37d048` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 64 | `0x37d05c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 65 | `0x37d05c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (register, 0x4000, 4) | ? | — | 159 | 519 | 360 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 519 | 519 | 0 |
| stream | (register, 0x4000, 8) | ? | — | 29 | 79 | 50 |
| RVar1 | (register, 0x4000, 4) | ? | — | 29 | 30 | 1 |
| matrixChunkInfo | (register, 0x4008, 8) | ? | — | 50 | 642 | 592 |
| RVar2 | (register, 0x4000, 4) | ? | — | 50 | 56 | 6 |
| bytesRead | (register, 0x4010, 8) | ? | — | 77 | 77 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 540 | 540 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 540 | 541 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 70 | 541 | 471 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| matrixChunkInfo | RwMatrixChunkInfo * | 1 |
| bytesRead | RwInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 10 | Edges: 35

## Decompiler AST

Nodes: 137 | Edges: 136

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37cf74 | — |
| block_1 | BlockNode | B1 | 0x37cfa8 | — |
| block_2 | BlockNode | B2 | 0x37cfd0 | — |
| block_3 | BlockNode | B3 | 0x37d028 | — |
| stmt_0 | StmtNode | assignment | 0x37cf94 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_2 | StmtNode | call | 0x37cfa0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_4 | StmtNode | assignment | 0x37cfa0 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x1d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x37cfa4 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x37cfa4 | 4 |
| expr_9 | ExprNode | None (ram, 0x37d028, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | store | 0x37cfb8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x37cfb8 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | store | 0x37cfbc | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000134, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | store | 0x37cfbc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | store | 0x37cfbc | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | store | 0x37cfbc | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37cfbc | 11 |
| expr_23 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37cfbc | 12 |
| expr_25 | ExprNode | (unique, 0x282300, 8) (unique, 0x100000ac, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37cfbc | 13 |
| expr_27 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x37cfbc | 14 |
| expr_29 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x37cfbc | 15 |
| expr_31 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37cfbc | 16 |
| expr_33 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | store | 0x37cfbc | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x37cfbc | 18 |
| expr_37 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37cfbc | 19 |
| expr_39 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37cfbc | 20 |
| expr_41 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37cfbc | 21 |
| expr_43 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000015c, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x37cfbc | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x37cfbc | 23 |
| expr_47 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x37cfbc | 24 |
| expr_49 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000016c, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x37cfbc | 25 |
| expr_51 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37cfbc | 26 |
| expr_53 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000017c, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x37cfbc | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x37cfbc | 28 |
| expr_57 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x282300, 8) | — | — |
| stmt_58 | StmtNode | store | 0x37cfc0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | store | 0x37cfc0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x37cfc0 | 31 |
| expr_63 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x37cfc0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x100000dc, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x37cfc0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x37cfc0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x37cfc0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x37cfc0 | 36 |
| expr_73 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | store | 0x37cfc0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x37cfc0 | 38 |
| expr_77 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_78 | StmtNode | call | 0x37cfc4 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x37cfc4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x32, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x37cfc8 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x34, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x37cfcc | 42 |
| expr_85 | ExprNode | None (ram, 0x37d028, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x37cfd8 | 43 |
| expr_87 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xc, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x37cfdc | 44 |
| expr_89 | ExprNode | (unique, 0x78c00, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x34, 4) | — | — |
| stmt_90 | StmtNode | store | 0x37cfe0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4) | — | — |
| stmt_92 | StmtNode | call | 0x37cfe4 | 46 |
| expr_93 | ExprNode | None (ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_94 | StmtNode | call | 0x37cff0 | 47 |
| expr_95 | ExprNode | None (ram, 0x324250, 8), (register, 0x4008, 8), (const, 0x34, 4) | — | — |
| stmt_96 | StmtNode | call | 0x37cffc | 48 |
| expr_97 | ExprNode | None (ram, 0x330e70, 8), (register, 0x4008, 8), (const, 0xc, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x37d000 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_100 | StmtNode | call | 0x37d008 | 50 |
| expr_101 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x37d00c | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | call | 0x37d014 | 52 |
| expr_105 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x37d018 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_108 | StmtNode | call | 0x37d020 | 54 |
| expr_109 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x37d030 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | call | 0x37d034 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x8000001a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x37d034 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x9f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x37d03c | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x37d040 | 59 |
| expr_119 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x37d040 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xaa, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x37d040 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4), (const, 0xaa, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x37d048 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x37d048 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_128 | StmtNode | return | 0x37d05c | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | return | 0x37d05c | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37cf94 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 1 | 0x37cfa0 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x4010, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 2 | 0x37cfa0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x1d, 4) | inferred |
| 3 | 0x37cfa4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x37cfa4 | if ((unique, 0x31500, 1)) goto (ram, 0x37d028, 1) |  | (ram, 0x37d028, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x37cfb8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 6 | 0x37cfb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 7 | 0x37cfbc | *((unique, 0x10000134, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000134, 8), (const, 0x0, 4) | exact |
| 8 | 0x37cfbc | *((unique, 0x10000154, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 4) | exact |
| 9 | 0x37cfbc | *((unique, 0x10000174, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 4) | exact |
| 10 | 0x37cfbc | *((unique, 0x100001ac, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x0, 8) | exact |
| 11 | 0x37cfbc | (unique, 0x100000ac, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x100000ac, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 12 | 0x37cfbc | (unique, 0x282300, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x100000ac, 8), (const, 0x8, 8) | inferred |
| 13 | 0x37cfbc | (unique, 0x1000012c, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x1000012c, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 14 | 0x37cfbc | (unique, 0x10000134, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 15 | 0x37cfbc | (unique, 0x1000013c, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x1000013c, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 16 | 0x37cfbc | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x4, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x4, 8) | inferred |
| 17 | 0x37cfbc | *((unique, 0x10000144, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 4) | exact |
| 18 | 0x37cfbc | (unique, 0x1000014c, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x1000014c, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 19 | 0x37cfbc | (unique, 0x10000154, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x4, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (const, 0x4, 8) | inferred |
| 20 | 0x37cfbc | (unique, 0x1000015c, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x1000015c, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 21 | 0x37cfbc | (unique, 0x10000164, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x8, 8)) | (unique, 0x10000164, 8) | (unique, 0x1000015c, 8), (const, 0x8, 8) | inferred |
| 22 | 0x37cfbc | *((unique, 0x10000164, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 4) | exact |
| 23 | 0x37cfbc | (unique, 0x1000016c, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x1000016c, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 24 | 0x37cfbc | (unique, 0x10000174, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x4, 8)) | (unique, 0x10000174, 8) | (unique, 0x1000016c, 8), (const, 0x4, 8) | inferred |
| 25 | 0x37cfbc | (unique, 0x1000017c, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x1000017c, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 26 | 0x37cfbc | (unique, 0x10000184, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x8, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000017c, 8), (const, 0x8, 8) | inferred |
| 27 | 0x37cfbc | *((unique, 0x10000184, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x0, 4) | exact |
| 28 | 0x37cfbc | (unique, 0x100001ac, 8) = cast((unique, 0x282300, 8)) | (unique, 0x100001ac, 8) | (unique, 0x282300, 8) | inferred |
| 29 | 0x37cfc0 | *((unique, 0x100001b4, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 8) | exact |
| 30 | 0x37cfc0 | *((unique, 0x10000194, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 4) | exact |
| 31 | 0x37cfc0 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x37cfc0 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x8, 8)) | (unique, 0x1000006a, 8) | (unique, 0x100000dc, 8), (const, 0x8, 8) | inferred |
| 33 | 0x37cfc0 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x37cfc0 | (unique, 0x10000194, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 35 | 0x37cfc0 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 36 | 0x37cfc0 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x4, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (const, 0x4, 8) | inferred |
| 37 | 0x37cfc0 | *((unique, 0x100001a4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 4) | exact |
| 38 | 0x37cfc0 | (unique, 0x100001b4, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0x100001b4, 8) | (unique, 0x1000006a, 8) | inferred |
| 39 | 0x37cfc4 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x34, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 40 | 0x37cfc4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x32, 4) | inferred |
| 41 | 0x37cfc8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x34, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x34, 4) | inferred |
| 42 | 0x37cfcc | if ((register, 0x108, 1)) goto (ram, 0x37d028, 1) |  | (ram, 0x37d028, 1), (register, 0x108, 1) | inferred |
| 43 | 0x37cfd8 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffffdc, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xc, 4) | exact |
| 44 | 0x37cfdc | (unique, 0x78c00, 4) = (stack, 0xffffffffffffffdc, 4) - (const, 0x34, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x34, 4) | exact |
| 45 | 0x37cfe0 | *((register, 0x4010, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4) | exact |
| 46 | 0x37cfe4 | (ram, 0x325310, 8)((register, 0x4000, 8), (unique, 0x78c00, 4)) |  | (ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x78c00, 4) | inferred |
| 47 | 0x37cff0 | (ram, 0x324250, 8)((register, 0x4008, 8), (const, 0x34, 4)) |  | (ram, 0x324250, 8), (register, 0x4008, 8), (const, 0x34, 4) | inferred |
| 48 | 0x37cffc | (ram, 0x330e70, 8)((register, 0x4008, 8), (const, 0xc, 4)) |  | (ram, 0x330e70, 8), (register, 0x4008, 8), (const, 0xc, 4) | inferred |
| 49 | 0x37d000 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 50 | 0x37d008 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 51 | 0x37d00c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 52 | 0x37d014 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 53 | 0x37d018 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 54 | 0x37d020 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 55 | 0x37d030 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x37d034 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x8000001a, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x8000001a, 4) | inferred |
| 57 | 0x37d034 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x9f, 4) | inferred |
| 58 | 0x37d03c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 59 | 0x37d040 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x37d040 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xaa, 4) | inferred |
| 61 | 0x37d040 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0xaa, 4) | inferred |
| 62 | 0x37d048 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 63 | 0x37d048 | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 64 | 0x37d05c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x37d05c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x37cf74\n0x37cfa4"]
    BB1["Block 1\n0x37cfa8\n0x37cfcc"]
    BB2["Block 2\n0x37cfd0\n0x37d05c"]
    BB3["Block 3\n0x37d028\n0x37d05c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37cf74 | 0x37cfa4 | 0 | 2 |
| 1 | 0x37cfa8 | 0x37cfcc | 1 | 2 |
| 2 | 0x37cfd0 | 0x37d05c | 1 | 0 |
| 3 | 0x37d028 | 0x37d05c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x37cf74\n0x37cfa7"]
    BB1["Block 1\n0x37cfa8\n0x37cfcf"]
    BB2["Block 2\n0x37cfd0\n0x37d027"]
    BB3["Block 3\n0x37d028\n0x37d047"]
    BB4["Block 4\n0x37d048\n0x37d05f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37cf74 | 0x37cfa7 | 13 |
| 1 | 0x37cfa8 | 0x37cfcf | 10 |
| 2 | 0x37cfd0 | 0x37d027 | 22 |
| 3 | 0x37d028 | 0x37d047 | 8 |
| 4 | 0x37d048 | 0x37d05f | 6 |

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
| parameter | matrixChunkInfo | RwMatrixChunkInfo * |
| parameter | bytesRead | RwInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000134, 8) |
| global_write | addr: (unique, 0x10000154, 8) |
| global_write | addr: (unique, 0x10000174, 8) |
| global_write | addr: (unique, 0x100001ac, 8) |
| global_write | addr: (unique, 0x10000144, 8) |
| global_write | addr: (unique, 0x10000164, 8) |
| global_write | addr: (unique, 0x10000184, 8) |
| global_write | addr: (unique, 0x100001b4, 8) |
| global_write | addr: (unique, 0x10000194, 8) |
| global_write | addr: (unique, 0x100001a4, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x325310, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMatrixChunkInfoRead["RwMatrixChunkInfoRead"]
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RwMatrixChunkInfoRead -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    RwMatrixChunkInfoRead -->|"call"| RwStreamRead_callee
    RwStreamSkip_callee["RwStreamSkip"]
    RwMatrixChunkInfoRead -->|"call"| RwStreamSkip_callee
    RwMemNative32_callee["RwMemNative32"]
    RwMatrixChunkInfoRead -->|"call"| RwMemNative32_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RwMatrixChunkInfoRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RwMatrixChunkInfoRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RwMatrixChunkInfoRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RwMatrixChunkInfoRead -->|"call"| RwMemFloat32ToReal_callee
    _rwerror_callee["_rwerror"]
    RwMatrixChunkInfoRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwMatrixChunkInfoRead -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x37cfa0` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x37cfc4` | No | Yes | RwStreamRead |
| `RwStreamSkip` | `—` | `0x325310` | `0x37cfe4` | No | Yes | RwStreamSkip |
| `RwMemNative32` | `—` | `0x324250` | `0x37cff0` | No | Yes | RwMemNative32 |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x37cffc` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x37d008` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x37d014` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x37d020` | No | Yes | RwMemFloat32ToReal |
| `_rwerror` | `—` | `0x32c620` | `0x37d034` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37d040` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869278` | — | — | INDIRECTION | No | Yes |
| `0x891418` | — | — | DATA | No | Yes |
