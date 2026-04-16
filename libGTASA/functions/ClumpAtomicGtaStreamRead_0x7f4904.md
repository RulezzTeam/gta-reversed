# Function: `ClumpAtomicGtaStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f4904` |
| **Signature** | `RpAtomic * ClumpAtomicGtaStreamRead(RwStream * pStream, rwFrameList * fl, rpGeometryList * gl)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x7f4904` .. `0x7f4a0f` |

## Function Metadata

**Comment:**

ClumpLoad.cpp:190
DWARF DIE: 12c81f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f4904
 * Signature: RpAtomic * ClumpAtomicGtaStreamRead(RwStream * pStream, rwFrameList * fl, rpGeometryList * gl)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RpAtomicCreate @ 0x329870 | (global)
 * CALLEE: RpAtomicSetFrame @ 0x323750 | (global)
 * CALLEE: RpAtomicSetGeometry @ 0x32f7e0 | (global)
 * CALLEE: RpGeometryStreamRead @ 0x326970 | (global)
 * CALLEE: RpGeometryDestroy @ 0x3191f0 | (global)
 * CALLEE: RpAtomicDestroy @ 0x319600 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: rpGeometryList * | rpGeometryList
 * TYPE: rwFrameList * | rwFrameList
 * TYPE: int | int
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 */

/* ClumpLoad.cpp:190
   DWARF DIE: 12c81f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * ClumpAtomicGtaStreamRead(RwStream *pStream,rwFrameList *fl,rpGeometryList *gl)

{
  RwBool RVar1;
  RwUInt32 RVar2;
  RpAtomic *atomic;
  RpGeometry *geometry;
  int local_48;
  int local_44;
  RwUInt8 local_40;
  RwUInt32 RStack_38;
  RwUInt32 local_34;
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwBool status@[???]
                       Unresolved local var: RpAtomic * pAtomic@[???] */
  RVar1 = RwStreamFindChunk(pStream,1,&local_34,&RStack_38);
                    /* Begin: lexical_block_0
                       Unresolved local var: RpGeometry * geom@[???]
                       Unresolved local var: _rpAtomicBinary304 a304@[???] */
  if ((RVar1 != 0) && (RVar2 = RwStreamRead(pStream,&local_48,local_34), local_34 == RVar2)) {
    atomic = RpAtomicCreate();
    if (atomic == (RpAtomic *)0x0) {
      return (RpAtomic *)0x0;
    }
    (atomic->object).object.flags = local_40;
    if (fl->numFrames != 0) {
      RpAtomicSetFrame(atomic,fl->frames[local_48]);
    }
    if (gl->numGeoms != 0) {
      RpAtomicSetGeometry(atomic,gl->geometries[local_44],0);
      return atomic;
    }
    RVar1 = RwStreamFindChunk(pStream,0xf,(RwUInt32 *)0x0,&RStack_38);
    if ((RVar1 != 0) && (geometry = RpGeometryStreamRead(pStream), geometry != (RpGeometry *)0x0)) {
      RpAtomicSetGeometry(atomic,geometry,0);
      RpGeometryDestroy(geometry);
      return atomic;
    }
    RpAtomicDestroy(atomic);
  }
  return (RpAtomic *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f4924` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7f4928` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f4930` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 3 | `0x7f4930` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f4930` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7f4930` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7f4930` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7f4934` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x7f4934` | **CBRANCH** | `` | `(ram, 0x7f49f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7f493c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7f4948` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (sta...` | Direct function call |
| 11 | `0x7f4948` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7f4948` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7f4948` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7f494c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 15 | `0x7f4950` | **CBRANCH** | `` | `(ram, 0x7f49f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7f4954` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329870, 8)` | Direct function call |
| 17 | `0x7f4954` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7f4954` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7f4954` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7f495c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x7f495c` | **CBRANCH** | `` | `(ram, 0x7f49f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7f4964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc0, 1)` | Store value to memory address |
| 23 | `0x7f4964` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7f4964` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7f4964` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7f4968` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x7f4968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7f496c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x7f496c` | **CBRANCH** | `` | `(ram, 0x7f4984, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7f4970` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8)` | Load value from memory address |
| 31 | `0x7f4970` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7f4974` | **INT_SEXT** | `(register, 0x4048, 8)` | `(stack, 0xffffffffffffffb8, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x7f497c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x7f497c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7f4980` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 36 | `0x7f4980` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7f4984` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x7f4984` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7f4984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7f4988` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x7f4988` | **CBRANCH** | `` | `(ram, 0x7f49a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7f498c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 43 | `0x7f498c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7f4990` | **INT_SEXT** | `(register, 0x4048, 8)` | `(stack, 0xffffffffffffffbc, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x7f499c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 46 | `0x7f499c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7f49a0` | **CALL** | `` | `(ram, 0x32f7e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 48 | `0x7f49ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7f49b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xf, 4), (const, 0...` | Direct function call |
| 50 | `0x7f49bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x7f49bc` | **CBRANCH** | `` | `(ram, 0x7f49ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x7f49c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326970, 8), (register, 0x4000, 8)` | Direct function call |
| 53 | `0x7f49cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x7f49cc` | **CBRANCH** | `` | `(ram, 0x7f49ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7f49dc` | **CALL** | `` | `(ram, 0x32f7e0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 56 | `0x7f49e4` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4000, 8)` | Direct function call |
| 57 | `0x7f49f0` | **CALL** | `` | `(ram, 0x319600, 8), (register, 0x4000, 8)` | Direct function call |
| 58 | `0x7f49f8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 59 | `0x7f49f8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 60 | `0x7f49f8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 61 | `0x7f49f8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 62 | `0x7f4a0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 63 | `0x7f4a0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 64 | `0x7f4a0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 65 | `0x7f4a0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pStream | (register, 0x4000, 8) | ? | — | 45 | 169 | 124 |
| gl | (register, 0x4010, 8) | ? | — | 684 | 685 | 1 |
| fl | (register, 0x4008, 8) | ? | — | 682 | 683 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 530 | 530 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 530 | 531 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 531 | 532 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 532 | 543 | 11 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 533 | 543 | 10 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 111 | 543 | 432 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 516 | 516 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 516 | 517 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 517 | 518 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 93 | 518 | 425 |
| RVar1 | (register, 0x4000, 4) | ? | — | 45 | 46 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 164 | 165 | 1 |
| atomic | (register, 0x4000, 8) | ? | — | 74 | 680 | 606 |
| RVar2 | (register, 0x4000, 4) | ? | — | 61 | 66 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 558 | 558 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 61 | 558 | 497 |
| geometry | (register, 0x4000, 8) | ? | — | 169 | 181 | 12 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 667 | 667 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 665 | 667 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 663 | 665 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 83 | 663 | 580 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStream | RwStream * | 1 |
| gl | rpGeometryList * | 1 |
| fl | rwFrameList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pStream | RwStream * | (register, 0x4000, 8) |
| atomic | RpAtomic * | (register, 0x4000, 8) |
| geometry | RpGeometry * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x7f4984 | INT_SEXT@0x7f4990 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 57

## Decompiler AST

Nodes: 146 | Edges: 145

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f4904 | — |
| block_1 | BlockNode | B1 | 0x7f4938 | — |
| block_2 | BlockNode | B2 | 0x7f4954 | — |
| block_3 | BlockNode | B3 | 0x7f49f8 | — |
| block_4 | BlockNode | B4 | 0x7f4960 | — |
| block_5 | BlockNode | B5 | 0x7f4970 | — |
| block_6 | BlockNode | B6 | 0x7f4984 | — |
| block_7 | BlockNode | B7 | 0x7f498c | — |
| block_8 | BlockNode | B8 | 0x7f49a8 | — |
| block_9 | BlockNode | B9 | 0x7f49c0 | — |
| block_10 | BlockNode | B10 | 0x7f49d0 | — |
| block_11 | BlockNode | B11 | 0x7f49ec | — |
| block_12 | BlockNode | B12 | 0x7f49f4 | — |
| stmt_0 | StmtNode | assignment | 0x7f4924 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f4928 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7f4930 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_6 | StmtNode | assignment | 0x7f4930 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f4930 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x2d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f4930 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f4930 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x2d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f4934 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7f4934 | 8 |
| expr_17 | ExprNode | None (ram, 0x7f49f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f493c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x7f4948 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_22 | StmtNode | assignment | 0x7f4948 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f4948 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x3d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f4948 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x3d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f494c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffcc, 4), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7f4950 | 15 |
| expr_31 | ExprNode | None (ram, 0x7f49f4, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | call | 0x7f4954 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x329870, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f4954 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x4a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f4954 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x4a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f4954 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x4a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f495c | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x7f495c | 21 |
| expr_43 | ExprNode | None (ram, 0x7f49f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | store | 0x7f4964 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f4964 | 23 |
| expr_47 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f4964 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f4964 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c0, 8), (const, 0x2, 8) | — | — |
| stmt_52 | StmtNode | load | 0x7f4968 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f4968 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f496c | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x7f496c | 29 |
| expr_59 | ExprNode | None (ram, 0x7f4984, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | load | 0x7f4970 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f4970 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f4974 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_66 | StmtNode | load | 0x7f497c | 33 |
| expr_67 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f497c | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_70 | StmtNode | call | 0x7f4980 | 35 |
| expr_71 | ExprNode | None (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f4980 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x65, 4) | — | — |
| stmt_74 | StmtNode | load | 0x7f4984 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f4984 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x7f4984 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f4988 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x7f4988 | 41 |
| expr_83 | ExprNode | None (ram, 0x7f49a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | load | 0x7f498c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f498c | 43 |
| expr_87 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f4990 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_90 | StmtNode | load | 0x7f499c | 45 |
| expr_91 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f499c | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_94 | StmtNode | call | 0x7f49a0 | 47 |
| expr_95 | ExprNode | None (ram, 0x32f7e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_96 | StmtNode | assignment | 0x7f49ac | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x7f49b8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xf,... | — | — |
| stmt_100 | StmtNode | assignment | 0x7f49bc | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x7f49bc | 51 |
| expr_103 | ExprNode | None (ram, 0x7f49ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | call | 0x7f49c4 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x326970, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f49cc | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x7f49cc | 54 |
| expr_109 | ExprNode | None (ram, 0x7f49ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | call | 0x7f49dc | 55 |
| expr_111 | ExprNode | None (ram, 0x32f7e0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_112 | StmtNode | call | 0x7f49e4 | 56 |
| expr_113 | ExprNode | None (ram, 0x3191f0, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | call | 0x7f49f0 | 57 |
| expr_115 | ExprNode | None (ram, 0x319600, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f49f8 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f49f8 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f49f8 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f49f8 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | return | 0x7f4a0c | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | return | 0x7f4a0c | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | return | 0x7f4a0c | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | return | 0x7f4a0c | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f4924 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 1 | 0x7f4928 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 2 | 0x7f4930 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique... | inferred |
| 3 | 0x7f4930 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2d, 4) | inferred |
| 4 | 0x7f4930 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2d, 4) | inferred |
| 5 | 0x7f4930 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2d, 4) | inferred |
| 6 | 0x7f4930 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x2d, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x2d, 4) | inferred |
| 7 | 0x7f4934 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x7f4934 | if ((unique, 0x31500, 1)) goto (ram, 0x7f49f4, 1) |  | (ram, 0x7f49f4, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x7f493c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 10 | 0x7f4948 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffffcc, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (s... | inferred |
| 11 | 0x7f4948 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3d, 4) | inferred |
| 12 | 0x7f4948 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x3d, 4) | inferred |
| 13 | 0x7f4948 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x3d, 4) | inferred |
| 14 | 0x7f494c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffcc, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffcc, 4), (register, 0x4000, 4) | inferred |
| 15 | 0x7f4950 | if ((register, 0x108, 1)) goto (ram, 0x7f49f4, 1) |  | (ram, 0x7f49f4, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7f4954 | (register, 0x4000, 8) = (ram, 0x329870, 8)() | (register, 0x4000, 8) | (ram, 0x329870, 8) | inferred |
| 17 | 0x7f4954 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x4a, 4) | inferred |
| 18 | 0x7f4954 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x4a, 4) | inferred |
| 19 | 0x7f4954 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x4a, 4) | inferred |
| 20 | 0x7f495c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7f495c | if ((unique, 0x31600, 1)) goto (ram, 0x7f49f8, 1) |  | (ram, 0x7f49f8, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x7f4964 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffc0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc0, 1) | exact |
| 23 | 0x7f4964 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7f4964 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7f4964 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c0, 8), (const, 0x2, 8) | inferred |
| 26 | 0x7f4968 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x7f4968 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 28 | 0x7f496c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 29 | 0x7f496c | if ((unique, 0x31500, 1)) goto (ram, 0x7f4984, 1) |  | (ram, 0x7f4984, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x7f4970 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a0, 8) | exact |
| 31 | 0x7f4970 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7f4974 | (register, 0x4048, 8) = int_sext((stack, 0xffffffffffffffb8, 4)) | (register, 0x4048, 8) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 33 | 0x7f497c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x7f497c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 35 | 0x7f4980 | (ram, 0x323750, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 36 | 0x7f4980 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x65, 4) | inferred |
| 37 | 0x7f4984 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x7f4984 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 39 | 0x7f4984 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 40 | 0x7f4988 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 41 | 0x7f4988 | if ((unique, 0x31500, 1)) goto (ram, 0x7f49a8, 1) |  | (ram, 0x7f49a8, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x7f498c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 43 | 0x7f498c | (unique, 0x100000b0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7f4990 | (register, 0x4048, 8) = int_sext((stack, 0xffffffffffffffbc, 4)) | (register, 0x4048, 8) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 45 | 0x7f499c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 46 | 0x7f499c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 47 | 0x7f49a0 | (ram, 0x32f7e0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4)) |  | (ram, 0x32f7e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 48 | 0x7f49ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 49 | 0x7f49b8 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0xf, 4), (const, 0x0, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xf, 4), (const,... | inferred |
| 50 | 0x7f49bc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 51 | 0x7f49bc | if ((unique, 0x31500, 1)) goto (ram, 0x7f49ec, 1) |  | (ram, 0x7f49ec, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x7f49c4 | (register, 0x4000, 8) = (ram, 0x326970, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x326970, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x7f49cc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7f49cc | if ((unique, 0x31600, 1)) goto (ram, 0x7f49ec, 1) |  | (ram, 0x7f49ec, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x7f49dc | (ram, 0x32f7e0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x32f7e0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 56 | 0x7f49e4 | (ram, 0x3191f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3191f0, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x7f49f0 | (ram, 0x319600, 8)((register, 0x4000, 8)) |  | (ram, 0x319600, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x7f49f8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 59 | 0x7f49f8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x7f49f8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x7f49f8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 62 | 0x7f4a0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x7f4a0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x7f4a0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x7f4a0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4904\n0x7f4934"]
    BB1["Block 1\n0x7f4938\n0x7f4950"]
    BB2["Block 2\n0x7f4954\n0x7f495c"]
    BB3["Block 3\n0x7f49f8\n0x7f4a0c"]
    BB4["Block 4\n0x7f4960\n0x7f496c"]
    BB5["Block 5\n0x7f4970\n0x7f4980"]
    BB6["Block 6\n0x7f4984\n0x7f4988"]
    BB7["Block 7\n0x7f498c\n0x7f4a0c"]
    BB8["Block 8\n0x7f49a8\n0x7f49bc"]
    BB9["Block 9\n0x7f49c0\n0x7f49cc"]
    BB10["Block 10\n0x7f49d0\n0x7f4a0c"]
    BB11["Block 11\n0x7f49ec\n0x7f49f0"]
    BB12["Block 12\n0x7f49f4\n0x7f4a0c"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f4904 | 0x7f4934 | 0 | 2 |
| 1 | 0x7f4938 | 0x7f4950 | 1 | 2 |
| 2 | 0x7f4954 | 0x7f495c | 1 | 2 |
| 3 | 0x7f49f8 | 0x7f4a0c | 1 | 0 |
| 4 | 0x7f4960 | 0x7f496c | 1 | 2 |
| 5 | 0x7f4970 | 0x7f4980 | 1 | 1 |
| 6 | 0x7f4984 | 0x7f4988 | 2 | 2 |
| 7 | 0x7f498c | 0x7f4a0c | 1 | 0 |
| 8 | 0x7f49a8 | 0x7f49bc | 1 | 2 |
| 9 | 0x7f49c0 | 0x7f49cc | 1 | 2 |
| 10 | 0x7f49d0 | 0x7f4a0c | 1 | 0 |
| 11 | 0x7f49ec | 0x7f49f0 | 2 | 1 |
| 12 | 0x7f49f4 | 0x7f4a0c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4904\n0x7f4937"]
    BB1["Block 1\n0x7f4938\n0x7f4953"]
    BB2["Block 2\n0x7f4954\n0x7f495f"]
    BB3["Block 3\n0x7f4960\n0x7f496f"]
    BB4["Block 4\n0x7f4970\n0x7f4983"]
    BB5["Block 5\n0x7f4984\n0x7f498b"]
    BB6["Block 6\n0x7f498c\n0x7f49a7"]
    BB7["Block 7\n0x7f49a8\n0x7f49bf"]
    BB8["Block 8\n0x7f49c0\n0x7f49cf"]
    BB9["Block 9\n0x7f49d0\n0x7f49eb"]
    BB10["Block 10\n0x7f49ec\n0x7f49f3"]
    BB11["Block 11\n0x7f49f4\n0x7f49f7"]
    BB12["Block 12\n0x7f49f8\n0x7f4a0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f4904 | 0x7f4937 | 13 |
| 1 | 0x7f4938 | 0x7f4953 | 7 |
| 2 | 0x7f4954 | 0x7f495f | 3 |
| 3 | 0x7f4960 | 0x7f496f | 4 |
| 4 | 0x7f4970 | 0x7f4983 | 5 |
| 5 | 0x7f4984 | 0x7f498b | 2 |
| 6 | 0x7f498c | 0x7f49a7 | 7 |
| 7 | 0x7f49a8 | 0x7f49bf | 6 |
| 8 | 0x7f49c0 | 0x7f49cf | 4 |
| 9 | 0x7f49d0 | 0x7f49eb | 7 |
| 10 | 0x7f49ec | 0x7f49f3 | 2 |
| 11 | 0x7f49f4 | 0x7f49f7 | 1 |
| 12 | 0x7f49f8 | 0x7f4a0f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStream | RwStream * |
| parameter | gl | rpGeometryList * |
| parameter | fl | rwFrameList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x329870, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323750, 8) |
| call_arg | callee: (ram, 0x32f7e0, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x326970, 8) |
| call_arg | callee: (ram, 0x32f7e0, 8) |
| call_arg | callee: (ram, 0x3191f0, 8) |
| call_arg | callee: (ram, 0x319600, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ClumpAtomicGtaStreamRead["ClumpAtomicGtaStreamRead"]
    RpClumpGtaStreamRead2_caller["RpClumpGtaStreamRead2"]
    RpClumpGtaStreamRead2_caller --> ClumpAtomicGtaStreamRead
    RpClumpGtaStreamRead_caller["RpClumpGtaStreamRead"]
    RpClumpGtaStreamRead_caller --> ClumpAtomicGtaStreamRead
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    ClumpAtomicGtaStreamRead -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    ClumpAtomicGtaStreamRead -->|"call"| RwStreamRead_callee
    RpAtomicCreate_callee["RpAtomicCreate"]
    ClumpAtomicGtaStreamRead -->|"call"| RpAtomicCreate_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    ClumpAtomicGtaStreamRead -->|"call"| RpAtomicSetFrame_callee
    RpAtomicSetGeometry_callee["RpAtomicSetGeometry"]
    ClumpAtomicGtaStreamRead -->|"call"| RpAtomicSetGeometry_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    ClumpAtomicGtaStreamRead -->|"call"| RwStreamFindChunk_callee
    RpGeometryStreamRead_callee["RpGeometryStreamRead"]
    ClumpAtomicGtaStreamRead -->|"call"| RpGeometryStreamRead_callee
    RpAtomicSetGeometry_callee["RpAtomicSetGeometry"]
    ClumpAtomicGtaStreamRead -->|"call"| RpAtomicSetGeometry_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    ClumpAtomicGtaStreamRead -->|"call"| RpGeometryDestroy_callee
    RpAtomicDestroy_callee["RpAtomicDestroy"]
    ClumpAtomicGtaStreamRead -->|"call"| RpAtomicDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpGtaStreamRead2` | `—` | `0x7f4bbc` |
| `RpClumpGtaStreamRead` | `—` | `0x7f4650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x7f4930` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x7f4948` | No | Yes | RwStreamRead |
| `RpAtomicCreate` | `—` | `0x329870` | `0x7f4954` | No | Yes | RpAtomicCreate |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x7f4980` | No | Yes | RpAtomicSetFrame |
| `RpAtomicSetGeometry` | `—` | `0x32f7e0` | `0x7f49a0` | No | Yes | RpAtomicSetGeometry |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x7f49b8` | No | Yes | RwStreamFindChunk |
| `RpGeometryStreamRead` | `—` | `0x326970` | `0x7f49c4` | No | Yes | RpGeometryStreamRead |
| `RpAtomicSetGeometry` | `—` | `0x32f7e0` | `0x7f49dc` | No | Yes | RpAtomicSetGeometry |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x7f49e4` | No | Yes | RpGeometryDestroy |
| `RpAtomicDestroy` | `—` | `0x319600` | `0x7f49f0` | No | Yes | RpAtomicDestroy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x887130` | — | — | INDIRECTION | No | Yes |
| `0x90dae0` | — | — | DATA | No | Yes |
| `0x7f47cc` | RpClumpGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4cb0` | RpClumpGtaStreamRead2 | — | UNCONDITIONAL_CALL | Yes | Yes |
