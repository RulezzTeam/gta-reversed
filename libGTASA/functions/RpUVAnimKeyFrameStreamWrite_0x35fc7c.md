# Function: `RpUVAnimKeyFrameStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35fc7c` |
| **Signature** | `RwBool RpUVAnimKeyFrameStreamWrite(RtAnimAnimation * pAnimation, RwStream * stream)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x35fc7c` .. `0x35fd4f` |

## Function Metadata

**Comment:**

stdkey.cpp:190
DWARF DIE: 9e585
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35fc7c
 * Signature: RwBool RpUVAnimKeyFrameStreamWrite(RtAnimAnimation * pAnimation, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamWriteInt32 @ 0x32e1b0 | (global)
 * CALLEE: _rpUVAnimCustomDataStreamWrite @ 0x319eb0 | (global)
 * CALLEE: RwStreamWriteReal @ 0x32b6d0 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwStream * | RwStream
 * TYPE: _rpUVAnimCustomData * | _rpUVAnimCustomData
 * TYPE: RwReal * | RwReal
 * TYPE: long | long
 * TYPE: RtAnimAnimation * | RtAnimAnimation
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: int | int
 */

/* stdkey.cpp:190
   DWARF DIE: 9e585
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RpUVAnimKeyFrameStreamWrite(RtAnimAnimation *pAnimation,RwStream *stream)

{
  RwBool RVar1;
  RwStream *pRVar2;
  _rpUVAnimCustomData *p_Var3;
  RwReal *reals;
  long lVar4;
  void *pvVar5;
  int local_48;
  RwInt32 local_44;
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RpUVAnimKeyFrame * pFrames@[???]
                       Unresolved local var: RwInt32 temp@[???] */
  local_44 = 0;
  pRVar2 = RwStreamWriteInt32(stream,&local_44,4);
  RVar1 = 0;
  if (pRVar2 != (RwStream *)0x0) {
    p_Var3 = _rpUVAnimCustomDataStreamWrite(pAnimation->customData,stream);
    RVar1 = 0;
    if (p_Var3 != (_rpUVAnimCustomData *)0x0) {
      if (0 < pAnimation->numFrames) {
        pvVar5 = pAnimation->pFrames;
        lVar4 = 0;
        reals = (RwReal *)((long)pvVar5 + 8);
        do {
          pRVar2 = RwStreamWriteReal(stream,reals,0x1c);
          if (pRVar2 == (RwStream *)0x0) {
            return 0;
          }
          local_48 = (int)((ulong)(*(long *)(reals + -2) - (long)pvVar5) >> 3) * -0x33333333;
          pRVar2 = RwStreamWriteInt32(stream,&local_48,4);
          if (pRVar2 == (RwStream *)0x0) {
            return 0;
          }
          lVar4 = lVar4 + 1;
          reals = reals + 10;
        } while (lVar4 < pAnimation->numFrames);
      }
      RVar1 = 1;
    }
  }
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35fc9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x35fca8` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x35fcac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 3 | `0x35fcac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x35fcac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x35fcb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x35fcb0` | **CBRANCH** | `` | `(ram, 0x35fd38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x35fcb0` | **COPY** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x35fcb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x35fcb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x35fcbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319eb0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x35fcbc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x35fcbc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x35fcc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x35fcc0` | **CBRANCH** | `` | `(ram, 0x35fd38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x35fcc0` | **COPY** | `(unique, 0x1000004b, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x35fcc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x35fcc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x35fccc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 19 | `0x35fccc` | **CBRANCH** | `` | `(ram, 0x35fd34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x35fcd0` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x35fcd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x35fcd8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x35fce0` | **INT_ADD** | `(unique, 0x100000ab, 8)` | `(unique, 0x100000a3, 8), (const, 0x8, 8)` | Integer addition |
| 24 | `0x35fce0` | **CAST** | `(unique, 0x100000a3, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 25 | `0x35fce0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 26 | `0x35fce4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x35fce4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x35fce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x35fce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x35fcf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b6d0, 8), (register, 0x4008, 8), (register, 0x40a8, 8), (co...` | Direct function call |
| 31 | `0x35fcf0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x35fcf0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x35fcf4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x35fcf4` | **CBRANCH** | `` | `(ram, 0x35fd38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x35fcf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8)` | Load value from memory address |
| 36 | `0x35fcf8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x35fcf8` | **CAST** | `(unique, 0x100000b3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 38 | `0x35fcfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x35fd08` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x100000bb, 8)` | Integer subtraction |
| 40 | `0x35fd08` | **CAST** | `(unique, 0x100000bb, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 41 | `0x35fd0c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x100000c3, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 42 | `0x35fd0c` | **CAST** | `(unique, 0x100000c3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 43 | `0x35fd10` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0xcccccccd, 4)` | Integer multiplication |
| 44 | `0x35fd10` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x35fd18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 46 | `0x35fd18` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x55e00, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x35fd18` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x35fd1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x35fd1c` | **CBRANCH** | `` | `(ram, 0x35fd38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x35fd20` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x35fd20` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 52 | `0x35fd20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x35fd24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 54 | `0x35fd28` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x35fd30` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 56 | `0x35fd30` | **CBRANCH** | `` | `(ram, 0x35fce4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 57 | `0x35fd34` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 58 | `0x35fd38` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000043, 4), (unique, 0x1000004b, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x35fd4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 60 | `0x35fd4c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 61 | `0x35fd4c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x35fd4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 63 | `0x35fd4c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x35fd4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar5 | (register, 0x40b8, 8) | ? | — | 73 | 445 | 372 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 45 | 352 | 307 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 352 | 353 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 353 | 358 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 354 | 358 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 354 | 355 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 355 | 358 | 3 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 47 | 48 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 92 | 93 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 113 | 114 | 1 |
| p_Var3 | (register, 0x4000, 8) | ? | — | 54 | 55 | 1 |
| reals | (unique, 0x23700, 8) | ? | — | 323 | 443 | 120 |
| reals | (unique, 0x23700, 8) | ? | — | 323 | 441 | 118 |
| reals | (register, 0x40a8, 8) | ? | — | 92 | 441 | 349 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 122 | 326 | 204 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 122 | 326 | 204 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 75 | 326 | 251 |
| pAnimation | (register, 0x4000, 8) | ? | — | 435 | 440 | 5 |
| stream | (register, 0x4008, 8) | ? | — | 47 | 113 | 66 |
| RVar1 | (unique, 0x10000043, 4) | ? | — | 422 | 427 | 5 |
| RVar1 | (unique, 0x1000004b, 4) | ? | — | 423 | 427 | 4 |
| RVar1 | (register, 0x4000, 4) | ? | — | 289 | 427 | 138 |
| RVar1 | (register, 0x4000, 4) | ? | — | 426 | 427 | 1 |
| local_48 | (unique, 0x55e00, 4) | ? | — | 108 | 348 | 240 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 345 | 345 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 345 | 346 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 346 | 351 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 347 | 351 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 347 | 347 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 348 | 351 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAnimation | RtAnimAnimation * | 1 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x35fce4 | INDIRECT@0x35fcf0 |
| reals | (register, 0x40a8, 8) | 0x35fce4 | CALL@0x35fcf0, PTRADD@0x35fcf8, PTRADD@0x35fd28 |
| lVar4 | (register, 0x40b0, 8) | 0x35fce4 | INT_ADD@0x35fd24 |
| RVar1 | (register, 0x4000, 4) | 0x35fd38 | COPY@0x35fd4c |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x35fce4 | INDIRECT@0x35fcf0 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 66

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35fc7c | — |
| block_1 | BlockNode | B1 | 0x35fcb4 | — |
| block_2 | BlockNode | B2 | 0x35fcc4 | — |
| block_3 | BlockNode | B3 | 0x35fcd0 | — |
| block_4 | BlockNode | B4 | 0x35fce4 | — |
| block_5 | BlockNode | B5 | 0x35fd38 | — |
| block_6 | BlockNode | B6 | 0x35fcf8 | — |
| block_7 | BlockNode | B7 | 0x35fd38 | — |
| block_8 | BlockNode | B8 | 0x35fd20 | — |
| block_9 | BlockNode | B9 | 0x35fd34 | — |
| block_10 | BlockNode | B10 | 0x35fd38 | — |
| stmt_0 | StmtNode | assignment | 0x35fc9c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x35fca8 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x35fcac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_6 | StmtNode | assignment | 0x35fcac | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x35fcac | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x2f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x35fcb0 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x35fcb0 | 6 |
| expr_13 | ExprNode | None (ram, 0x35fd38, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x35fcb0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000043, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | load | 0x35fcb4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35fcb4 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | call | 0x35fcbc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x319eb0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x35fcbc | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x36, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x35fcbc | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x35fcc0 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x35fcc0 | 14 |
| expr_29 | ExprNode | None (ram, 0x35fd38, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x35fcc0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004b, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | load | 0x35fcc4 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x35fcc4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x35fccc | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x35fccc | 19 |
| expr_39 | ExprNode | None (ram, 0x35fd34, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | load | 0x35fcd0 | 20 |
| expr_41 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35fcd0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35fcd8 | 22 |
| expr_45 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x35fce0 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x100000a3, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35fce0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a3, 8) (register, 0x40b8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35fce0 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35fce4 | 26 |
| expr_53 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35fce4 | 27 |
| expr_55 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35fce4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x35fce4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | call | 0x35fcf0 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x32b6d0, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x35fcf0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x5c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x35fcf0 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x5c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x35fcf4 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x35fcf4 | 34 |
| expr_69 | ExprNode | None (ram, 0x35fd38, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x35fcf8 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b3, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x35fcf8 | 36 |
| expr_73 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_74 | StmtNode | assignment | 0x35fcf8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b3, 8) (unique, 0xcb00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x35fcfc | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x35fd08 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x100000bb, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35fd08 | 40 |
| expr_81 | ExprNode | (unique, 0x100000bb, 8) (register, 0x40b8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x35fd0c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x100000c3, 8), (const, 0x3, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x35fd0c | 42 |
| expr_85 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35fd10 | 43 |
| expr_87 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (const, 0xcccccccd, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x35fd10 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | call | 0x35fd18 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_92 | StmtNode | assignment | 0x35fd18 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x55e00, 4), (const, 0x71, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x35fd18 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x71, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x35fd1c | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x35fd1c | 49 |
| expr_99 | ExprNode | None (ram, 0x35fd38, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | load | 0x35fd20 | 50 |
| expr_101 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x35fd20 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x35fd20 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x35fd24 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x35fd28 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x35fd30 | 55 |
| expr_111 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x35fd30 | 56 |
| expr_113 | ExprNode | None (ram, 0x35fce4, 1), (unique, 0x2400, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x35fd34 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x35fd38 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (unique, 0x10000043, 4), (unique, 0x1000004b, 4), (regi... | — | — |
| stmt_118 | StmtNode | return | 0x35fd4c | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x35fd4c | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x35fd4c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | return | 0x35fd4c | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x35fd4c | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | return | 0x35fd4c | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35fc9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 1 | 0x35fca8 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x35fcac | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 3 | 0x35fcac | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2f, 4) | inferred |
| 4 | 0x35fcac | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2f, 4) | inferred |
| 5 | 0x35fcb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x35fcb0 | if ((unique, 0x31600, 1)) goto (ram, 0x35fd38, 1) |  | (ram, 0x35fd38, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x35fcb0 | (unique, 0x10000043, 4) = copy((const, 0x0, 4)) | (unique, 0x10000043, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x35fcb4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x35fcb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x35fcbc | (register, 0x4000, 8) = (ram, 0x319eb0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319eb0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x35fcbc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x36, 4) | inferred |
| 12 | 0x35fcbc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x36, 4) | inferred |
| 13 | 0x35fcc0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x35fcc0 | if ((unique, 0x31600, 1)) goto (ram, 0x35fd38, 1) |  | (ram, 0x35fd38, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x35fcc0 | (unique, 0x1000004b, 4) = copy((const, 0x0, 4)) | (unique, 0x1000004b, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x35fcc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x35fcc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x35fccc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 19 | 0x35fccc | if ((unique, 0x2400, 1)) goto (ram, 0x35fd34, 1) |  | (ram, 0x35fd34, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x35fcd0 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x35fcd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x35fcd8 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x35fce0 | (unique, 0x100000ab, 8) = (unique, 0x100000a3, 8) + (const, 0x8, 8) | (unique, 0x100000ab, 8) | (unique, 0x100000a3, 8), (const, 0x8, 8) | exact |
| 24 | 0x35fce0 | (unique, 0x100000a3, 8) = cast((register, 0x40b8, 8)) | (unique, 0x100000a3, 8) | (register, 0x40b8, 8) | inferred |
| 25 | 0x35fce0 | (unique, 0x23700, 8) = cast((unique, 0x100000ab, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ab, 8) | inferred |
| 26 | 0x35fce4 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x35fce4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x35fce4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 29 | 0x35fce4 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 30 | 0x35fcf0 | (register, 0x4000, 8) = (ram, 0x32b6d0, 8)((register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x1c, 4)) | (register, 0x4000, 8) | (ram, 0x32b6d0, 8), (register, 0x4008, 8), (register, 0x40a8, 8), (... | inferred |
| 31 | 0x35fcf0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x5c, 4) | inferred |
| 32 | 0x35fcf0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x5c, 4) | inferred |
| 33 | 0x35fcf4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x35fcf4 | if ((unique, 0x31600, 1)) goto (ram, 0x35fd38, 1) |  | (ram, 0x35fd38, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x35fcf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b3, 8) | exact |
| 36 | 0x35fcf8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 37 | 0x35fcf8 | (unique, 0x100000b3, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000b3, 8) | (unique, 0xcb00, 8) | inferred |
| 38 | 0x35fcfc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 39 | 0x35fd08 | (register, 0x4040, 8) = (register, 0x4040, 8) - (unique, 0x100000bb, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x100000bb, 8) | exact |
| 40 | 0x35fd08 | (unique, 0x100000bb, 8) = cast((register, 0x40b8, 8)) | (unique, 0x100000bb, 8) | (register, 0x40b8, 8) | inferred |
| 41 | 0x35fd0c | (register, 0x4040, 8) = int_right((unique, 0x100000c3, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (unique, 0x100000c3, 8), (const, 0x3, 8) | inferred |
| 42 | 0x35fd0c | (unique, 0x100000c3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000c3, 8) | (register, 0x4040, 8) | inferred |
| 43 | 0x35fd10 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (const, 0xcccccccd, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (const, 0xcccccccd, 4) | inferred |
| 44 | 0x35fd10 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 45 | 0x35fd18 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 46 | 0x35fd18 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x55e00, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x55e00, 4), (const, 0x71, 4) | inferred |
| 47 | 0x35fd18 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x71, 4) | inferred |
| 48 | 0x35fd1c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x35fd1c | if ((unique, 0x31600, 1)) goto (ram, 0x35fd38, 1) |  | (ram, 0x35fd38, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x35fd20 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x35fd20 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 52 | 0x35fd20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 53 | 0x35fd24 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 54 | 0x35fd28 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 55 | 0x35fd30 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 56 | 0x35fd30 | if ((unique, 0x2400, 1)) goto (ram, 0x35fce4, 1) |  | (ram, 0x35fce4, 1), (unique, 0x2400, 1) | inferred |
| 57 | 0x35fd34 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 58 | 0x35fd38 | (register, 0x4000, 4) = phi((unique, 0x10000043, 4), (unique, 0x1000004b, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x10000043, 4), (unique, 0x1000004b, 4), (register, 0x4000... | inferred |
| 59 | 0x35fd4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 60 | 0x35fd4c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 61 | 0x35fd4c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x35fd4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 63 | 0x35fd4c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 64 | 0x35fd4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x35fc7c\n0x35fcb0"]
    BB1["Block 1\n0x35fcb4\n0x35fcc0"]
    BB2["Block 2\n0x35fcc4\n0x35fccc"]
    BB3["Block 3\n0x35fcd0\n0x35fce0"]
    BB4["Block 4\n0x35fce4\n0x35fcf4"]
    BB5["Block 5\n0x35fd38\n0x35fd4c"]
    BB6["Block 6\n0x35fcf8\n0x35fd1c"]
    BB7["Block 7\n0x35fd38\n0x35fd4c"]
    BB8["Block 8\n0x35fd20\n0x35fd30"]
    BB9["Block 9\n0x35fd34\n0x35fd34"]
    BB10["Block 10\n0x35fd38\n0x35fd4c"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35fc7c | 0x35fcb0 | 0 | 2 |
| 1 | 0x35fcb4 | 0x35fcc0 | 1 | 2 |
| 2 | 0x35fcc4 | 0x35fccc | 1 | 2 |
| 3 | 0x35fcd0 | 0x35fce0 | 1 | 1 |
| 4 | 0x35fce4 | 0x35fcf4 | 2 | 2 |
| 5 | 0x35fd38 | 0x35fd4c | 1 | 0 |
| 6 | 0x35fcf8 | 0x35fd1c | 1 | 2 |
| 7 | 0x35fd38 | 0x35fd4c | 1 | 0 |
| 8 | 0x35fd20 | 0x35fd30 | 1 | 2 |
| 9 | 0x35fd34 | 0x35fd34 | 2 | 1 |
| 10 | 0x35fd38 | 0x35fd4c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x35fc7c\n0x35fcb3"]
    BB1["Block 1\n0x35fcb4\n0x35fcc3"]
    BB2["Block 2\n0x35fcc4\n0x35fccf"]
    BB3["Block 3\n0x35fcd0\n0x35fce3"]
    BB4["Block 4\n0x35fce4\n0x35fcf7"]
    BB5["Block 5\n0x35fcf8\n0x35fd1f"]
    BB6["Block 6\n0x35fd20\n0x35fd33"]
    BB7["Block 7\n0x35fd34\n0x35fd37"]
    BB8["Block 8\n0x35fd38\n0x35fd4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35fc7c | 0x35fcb3 | 14 |
| 1 | 0x35fcb4 | 0x35fcc3 | 4 |
| 2 | 0x35fcc4 | 0x35fccf | 3 |
| 3 | 0x35fcd0 | 0x35fce3 | 5 |
| 4 | 0x35fce4 | 0x35fcf7 | 5 |
| 5 | 0x35fcf8 | 0x35fd1f | 10 |
| 6 | 0x35fd20 | 0x35fd33 | 5 |
| 7 | 0x35fd34 | 0x35fd37 | 1 |
| 8 | 0x35fd38 | 0x35fd4f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 6 |
| 6 | 8 |
| 2 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAnimation | RtAnimAnimation * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x319eb0, 8) |
| call_arg | callee: (ram, 0x32b6d0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpUVAnimKeyFrameStreamWrite["RpUVAnimKeyFrameStreamWrite"]
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    RpUVAnimKeyFrameStreamWrite -->|"call"| RwStreamWriteInt32_callee
    _rpUVAnimCustomDataStreamWrite_callee["_rpUVAnimCustomDataStreamWrite"]
    RpUVAnimKeyFrameStreamWrite -->|"call"| _rpUVAnimCustomDataStreamWrite_callee
    RwStreamWriteReal_callee["RwStreamWriteReal"]
    RpUVAnimKeyFrameStreamWrite -->|"call"| RwStreamWriteReal_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    RpUVAnimKeyFrameStreamWrite -->|"call"| RwStreamWriteInt32_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x35fcac` | No | Yes | RwStreamWriteInt32 |
| `_rpUVAnimCustomDataStreamWrite` | `—` | `0x319eb0` | `0x35fcbc` | No | Yes | _rpUVAnimCustomDataStreamWrite |
| `RwStreamWriteReal` | `—` | `0x32b6d0` | `0x35fcf0` | No | Yes | RwStreamWriteReal |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x35fd18` | No | Yes | RwStreamWriteInt32 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x952290` | — | — | DATA | No | Yes |
| `0x9522e8` | — | — | DATA | No | Yes |
| `0x868200` | — | — | INDIRECTION | No | Yes |
| `0x88d288` | — | — | DATA | No | Yes |
