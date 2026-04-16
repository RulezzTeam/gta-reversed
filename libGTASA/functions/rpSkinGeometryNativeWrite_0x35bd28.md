# Function: `_rpSkinGeometryNativeWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35bd28` |
| **Signature** | `RwStream * _rpSkinGeometryNativeWrite(RwStream * stream, RpGeometry * geometry)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x35bd28` .. `0x35bddb` |

## Function Metadata

**Comment:**

skinmbr.cpp:433
DWARF DIE: 89804
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35bd28
 * Signature: RwStream * _rpSkinGeometryNativeWrite(RwStream * stream, RpGeometry * geometry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwStreamWriteVersionedChunkHeader @ 0x327010 | (global)
 * CALLEE: RwStreamWriteInt32 @ 0x32e1b0 | (global)
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwInt32 * | RwInt32
 */

/* skinmbr.cpp:433
   DWARF DIE: 89804
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream * _rpSkinGeometryNativeWrite(RwStream *stream,RpGeometry *geometry)

{
  RwStream *pRVar1;
  RwStream *pRVar2;
  RwInt32 *ints;
  RwInt32 local_24;
  
                    /* Unresolved local var: RwPlatformID id@[???]
                       Unresolved local var: RwInt32 size@[???]
                       Unresolved local var: RpSkin * skin@[???] */
                    /* Begin: inline RwInt32 _rpSkinGeometryNativeSize(RpGeometry * geometry)
                       Unresolved local var: RwInt32 size@[???]
                       Unresolved local var: RpSkin * skin@[???] */
  local_24 = 2;
  pRVar1 = _rwStreamWriteVersionedChunkHeader
                     (stream,1,(**(int **)((long)geometry->texCoords +
                                          (long)_rpSkinGlobals.geometryOffset + -0x48) << 6 | 0x14U)
                               - 0xc,0x36003,0xffff);
  pRVar2 = (RwStream *)0x0;
  if (pRVar1 != (RwStream *)0x0) {
    pRVar1 = RwStreamWriteInt32(stream,&local_24,4);
    pRVar2 = (RwStream *)0x0;
    if (pRVar1 != (RwStream *)0x0) {
      ints = *(RwInt32 **)((long)geometry->texCoords + (long)_rpSkinGlobals.geometryOffset + -0x48);
      pRVar1 = RwStreamWriteInt32(stream,ints,4);
      pRVar2 = (RwStream *)0x0;
      if (pRVar1 != (RwStream *)0x0) {
        pRVar1 = RwStreamWrite(stream,*(void **)(ints + 4),*ints << 6);
        pRVar2 = (RwStream *)0x0;
        if (pRVar1 != (RwStream *)0x0) {
          pRVar2 = stream;
        }
      }
    }
  }
  return pRVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35bd48` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1 | `0x35bd4c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9947a0, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x35bd5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x35bd5c` | **INT_ADD** | `(unique, 0x10000060, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 4 | `0x35bd5c` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x35bd5c` | **INT_ADD** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (unique, 0x10000060, 8)` | Integer addition |
| 6 | `0x35bd5c` | **CAST** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 7 | `0x35bd5c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 8 | `0x35bd6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 9 | `0x35bd70` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x1000002c, 4), (const, 0x14, 4)` | Bitwise OR |
| 10 | `0x35bd70` | **INT_LEFT** | `(unique, 0x1000002c, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Left bit shift |
| 11 | `0x35bd74` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x28400, 4), (const, 0xc, 4)` | Integer subtraction |
| 12 | `0x35bd78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 13 | `0x35bd78` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x35bd78` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x35bd7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x35bd7c` | **CBRANCH** | `` | `(ram, 0x35bdcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x35bd7c` | **COPY** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x35bd7c` | **COPY** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000048, 8)` | Direct copy/assignment of a value |
| 19 | `0x35bd80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x35bd8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 21 | `0x35bd8c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x35bd8c` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x35bd90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x35bd90` | **CBRANCH** | `` | `(ram, 0x35bdcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x35bd90` | **COPY** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x35bd90` | **COPY** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000050, 8)` | Direct copy/assignment of a value |
| 27 | `0x35bd94` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9947a0, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x35bda0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x35bda0` | **INT_ADD** | `(unique, 0x10000080, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 30 | `0x35bda0` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x35bda0` | **INT_ADD** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (unique, 0x10000080, 8)` | Integer addition |
| 32 | `0x35bda0` | **CAST** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 33 | `0x35bda0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 34 | `0x35bda8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 35 | `0x35bda8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x35bda8` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x35bdac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x35bdac` | **CBRANCH** | `` | `(ram, 0x35bdcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x35bdac` | **COPY** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x35bdac` | **COPY** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000058, 8)` | Direct copy/assignment of a value |
| 41 | `0x35bdb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 42 | `0x35bdb4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 43 | `0x35bdb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x35bdb4` | **CAST** | `(unique, 0x100000e8, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 45 | `0x35bdbc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Left bit shift |
| 46 | `0x35bdc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 47 | `0x35bdc0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x35bdc0` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x35bdc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x35bdc8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 51 | `0x35bdc8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x35bdc8` | **COPY** | `(unique, 0x100000b8, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 53 | `0x35bdc8` | **COPY** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 54 | `0x35bdcc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100000a0, 8), (unique, 0x100000a8, 8), (unique, 0x100000b0...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x35bdcc` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x35bdd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 57 | `0x35bdd8` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 70 | 328 | 258 |
| geometry | (register, 0x4008, 8) | ? | — | 317 | 321 | 4 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 70 | 71 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 83 | 84 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 98 | 99 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 110 | 116 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 28 | 278 | 250 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 278 | 279 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 279 | 280 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 280 | 281 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 281 | 281 | 0 |
| pRVar2 | (unique, 0x100000a0, 8) | ? | — | 213 | 324 | 111 |
| pRVar2 | (unique, 0x100000a8, 8) | ? | — | 213 | 325 | 112 |
| pRVar2 | (unique, 0x100000b0, 8) | ? | — | 213 | 326 | 113 |
| pRVar2 | (unique, 0x100000b8, 8) | ? | — | 213 | 327 | 114 |
| pRVar2 | (unique, 0x100000c0, 8) | ? | — | 213 | 328 | 115 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 142 | 213 | 71 |
| ints | (register, 0x40a0, 8) | ? | — | 95 | 323 | 228 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| geometry | RpGeometry * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | 0x35bdcc | RETURN@0x35bdd8 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 40

## Decompiler AST

Nodes: 123 | Edges: 122

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35bd28 | — |
| block_1 | BlockNode | B1 | 0x35bd80 | — |
| block_2 | BlockNode | B2 | 0x35bd94 | — |
| block_3 | BlockNode | B3 | 0x35bdb0 | — |
| block_4 | BlockNode | B4 | 0x35bdc8 | — |
| block_5 | BlockNode | B5 | 0x35bdcc | — |
| stmt_0 | StmtNode | assignment | 0x35bd48 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35bd4c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (ram, 0x9947a0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x35bd5c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35bd5c | 3 |
| expr_7 | ExprNode | (unique, 0x10000060, 8) (register, 0x4040, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35bd5c | 4 |
| expr_9 | ExprNode | (unique, 0x10000068, 8) (register, 0x4008, 8), (const, 0x48, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35bd5c | 5 |
| expr_11 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (unique, 0x10000060, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35bd5c | 6 |
| expr_13 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000068, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35bd5c | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x35bd6c | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35bd70 | 9 |
| expr_19 | ExprNode | (unique, 0x28400, 4) (unique, 0x1000002c, 4), (const, 0x14, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x35bd70 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002c, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x35bd74 | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (unique, 0x28400, 4), (const, 0xc, 4) | — | — |
| stmt_24 | StmtNode | call | 0x35bd78 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_26 | StmtNode | assignment | 0x35bd78 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x46, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x35bd78 | 14 |
| expr_29 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x46, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x35bd7c | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x35bd7c | 16 |
| expr_33 | ExprNode | None (ram, 0x35bdcc, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x35bd7c | 17 |
| expr_35 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x35bd7c | 18 |
| expr_37 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000048, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35bd80 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_40 | StmtNode | call | 0x35bd8c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_42 | StmtNode | assignment | 0x35bd8c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x53, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x35bd8c | 22 |
| expr_45 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x53, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x35bd90 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x35bd90 | 24 |
| expr_49 | ExprNode | None (ram, 0x35bdcc, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x35bd90 | 25 |
| expr_51 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35bd90 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000050, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35bd94 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (ram, 0x9947a0, 4) | — | — |
| stmt_56 | StmtNode | load | 0x35bda0 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x35bda0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000080, 8) (register, 0x4040, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35bda0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000088, 8) (register, 0x4008, 8), (const, 0x48, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35bda0 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (unique, 0x10000080, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35bda0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000088, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35bda0 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e0, 8) | — | — |
| stmt_68 | StmtNode | call | 0x35bda8 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x35bda8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x62, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x35bda8 | 36 |
| expr_73 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x62, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x35bdac | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x35bdac | 38 |
| expr_77 | ExprNode | None (ram, 0x35bdcc, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x35bdac | 39 |
| expr_79 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35bdac | 40 |
| expr_81 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000058, 8) | — | — |
| stmt_82 | StmtNode | load | 0x35bdb0 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x35bdb4 | 42 |
| expr_85 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35bdb4 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35bdb4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000e8, 8) (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x35bdbc | 45 |
| expr_91 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_92 | StmtNode | call | 0x35bdc0 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x35bdc0 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x6e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x35bdc0 | 48 |
| expr_97 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x6e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x35bdc4 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x35bdc8 | 50 |
| expr_101 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x35bdc8 | 51 |
| expr_103 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x35bdc8 | 52 |
| expr_105 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x3b500, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x35bdc8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x35bdcc | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (unique, 0x100000a0, 8), (unique, 0x100000a8, 8), (uniq... | — | — |
| stmt_110 | StmtNode | assignment | 0x35bdcc | 55 |
| expr_111 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4)... | — | — |
| stmt_112 | StmtNode | return | 0x35bdd8 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x35bdd8 | 57 |
| expr_115 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35bd48 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x2, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x2, 4) | inferred |
| 1 | 0x35bd4c | (register, 0x4040, 8) = int_sext((ram, 0x9947a0, 4)) | (register, 0x4040, 8) | (ram, 0x9947a0, 4) | inferred |
| 2 | 0x35bd5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x35bd5c | (unique, 0x10000060, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x10000060, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 4 | 0x35bd5c | (unique, 0x10000068, 8) = ptrsub((register, 0x4008, 8), (const, 0x48, 8)) | (unique, 0x10000068, 8) | (register, 0x4008, 8), (const, 0x48, 8) | inferred |
| 5 | 0x35bd5c | (unique, 0x100000d0, 8) = (unique, 0x100000c8, 8) + (unique, 0x10000060, 8) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (unique, 0x10000060, 8) | exact |
| 6 | 0x35bd5c | (unique, 0x100000c8, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000068, 8) | inferred |
| 7 | 0x35bd5c | (unique, 0xe300, 8) = cast((unique, 0x100000d0, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d0, 8) | inferred |
| 8 | 0x35bd6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 9 | 0x35bd70 | (unique, 0x28400, 4) = int_or((unique, 0x1000002c, 4), (const, 0x14, 4)) | (unique, 0x28400, 4) | (unique, 0x1000002c, 4), (const, 0x14, 4) | inferred |
| 10 | 0x35bd70 | (unique, 0x1000002c, 4) = int_left((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x1000002c, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 11 | 0x35bd74 | (unique, 0x78c00, 4) = (unique, 0x28400, 4) - (const, 0xc, 4) | (unique, 0x78c00, 4) | (unique, 0x28400, 4), (const, 0xc, 4) | exact |
| 12 | 0x35bd78 | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4000, 8), (const, 0x1, 4), (unique, 0x78c00, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique... | inferred |
| 13 | 0x35bd78 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x46, 4) | inferred |
| 14 | 0x35bd78 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x46, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x46, 4) | inferred |
| 15 | 0x35bd7c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x35bd7c | if ((unique, 0x31600, 1)) goto (ram, 0x35bdcc, 1) |  | (ram, 0x35bdcc, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x35bd7c | (unique, 0x10000048, 8) = copy((const, 0x0, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x35bd7c | (unique, 0x100000a0, 8) = copy((unique, 0x10000048, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000048, 8) | inferred |
| 19 | 0x35bd80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 20 | 0x35bd8c | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 21 | 0x35bd8c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x53, 4) | inferred |
| 22 | 0x35bd8c | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x53, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x53, 4) | inferred |
| 23 | 0x35bd90 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x35bd90 | if ((unique, 0x31600, 1)) goto (ram, 0x35bdcc, 1) |  | (ram, 0x35bdcc, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x35bd90 | (unique, 0x10000050, 8) = copy((const, 0x0, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x35bd90 | (unique, 0x100000a8, 8) = copy((unique, 0x10000050, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000050, 8) | inferred |
| 27 | 0x35bd94 | (register, 0x4040, 8) = int_sext((ram, 0x9947a0, 4)) | (register, 0x4040, 8) | (ram, 0x9947a0, 4) | inferred |
| 28 | 0x35bda0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x35bda0 | (unique, 0x10000080, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x10000080, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 30 | 0x35bda0 | (unique, 0x10000088, 8) = ptrsub((register, 0x4008, 8), (const, 0x48, 8)) | (unique, 0x10000088, 8) | (register, 0x4008, 8), (const, 0x48, 8) | inferred |
| 31 | 0x35bda0 | (unique, 0x100000e0, 8) = (unique, 0x100000d8, 8) + (unique, 0x10000080, 8) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (unique, 0x10000080, 8) | exact |
| 32 | 0x35bda0 | (unique, 0x100000d8, 8) = cast((unique, 0x10000088, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000088, 8) | inferred |
| 33 | 0x35bda0 | (unique, 0xe300, 8) = cast((unique, 0x100000e0, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e0, 8) | inferred |
| 34 | 0x35bda8 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 35 | 0x35bda8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x62, 4) | inferred |
| 36 | 0x35bda8 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x62, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x62, 4) | inferred |
| 37 | 0x35bdac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x35bdac | if ((unique, 0x31600, 1)) goto (ram, 0x35bdcc, 1) |  | (ram, 0x35bdcc, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x35bdac | (unique, 0x10000058, 8) = copy((const, 0x0, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x35bdac | (unique, 0x100000b0, 8) = copy((unique, 0x10000058, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10000058, 8) | inferred |
| 41 | 0x35bdb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 42 | 0x35bdb4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 43 | 0x35bdb4 | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 44 | 0x35bdb4 | (unique, 0x100000e8, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000e8, 8) | (unique, 0xc200, 8) | inferred |
| 45 | 0x35bdbc | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 46 | 0x35bdc0 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 47 | 0x35bdc0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x6e, 4) | inferred |
| 48 | 0x35bdc0 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x6e, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x6e, 4) | inferred |
| 49 | 0x35bdc4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x35bdc8 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 51 | 0x35bdc8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 52 | 0x35bdc8 | (unique, 0x100000b8, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100000b8, 8) | (unique, 0x3b500, 8) | inferred |
| 53 | 0x35bdc8 | (unique, 0x100000c0, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8) | inferred |
| 54 | 0x35bdcc | (register, 0x4000, 8) = phi((unique, 0x100000a0, 8), (unique, 0x100000a8, 8), (unique, 0x100000b0, 8), (unique, 0x100000b8, 8), (unique, 0x100000c0, 8)) | (register, 0x4000, 8) | (unique, 0x100000a0, 8), (unique, 0x100000a8, 8), (unique, 0x100000... | inferred |
| 55 | 0x35bdcc | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0... | inferred |
| 56 | 0x35bdd8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x35bdd8 | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x35bd28\n0x35bd7c"]
    BB1["Block 1\n0x35bd80\n0x35bd90"]
    BB2["Block 2\n0x35bd94\n0x35bdac"]
    BB3["Block 3\n0x35bdb0\n0x35bdc8"]
    BB4["Block 4\n0x35bdc8\n0x35bdc8"]
    BB5["Block 5\n0x35bdcc\n0x35bdd8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35bd28 | 0x35bd7c | 0 | 2 |
| 1 | 0x35bd80 | 0x35bd90 | 1 | 2 |
| 2 | 0x35bd94 | 0x35bdac | 1 | 2 |
| 3 | 0x35bdb0 | 0x35bdc8 | 1 | 2 |
| 4 | 0x35bdc8 | 0x35bdc8 | 1 | 1 |
| 5 | 0x35bdcc | 0x35bdd8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x35bd28\n0x35bd7f"]
    BB1["Block 1\n0x35bd80\n0x35bd93"]
    BB2["Block 2\n0x35bd94\n0x35bdaf"]
    BB3["Block 3\n0x35bdb0\n0x35bdcb"]
    BB4["Block 4\n0x35bdcc\n0x35bddb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35bd28 | 0x35bd7f | 22 |
| 1 | 0x35bd80 | 0x35bd93 | 5 |
| 2 | 0x35bd94 | 0x35bdaf | 7 |
| 3 | 0x35bdb0 | 0x35bdcb | 7 |
| 4 | 0x35bdcc | 0x35bddb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | geometry | RpGeometry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpSkinGeometryNativeWrite["_rpSkinGeometryNativeWrite"]
    _rpSkinGeometryNativeWrite_caller["_rpSkinGeometryNativeWrite"]
    _rpSkinGeometryNativeWrite_caller --> _rpSkinGeometryNativeWrite
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    _rpSkinGeometryNativeWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    _rpSkinGeometryNativeWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    _rpSkinGeometryNativeWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWrite_callee["RwStreamWrite"]
    _rpSkinGeometryNativeWrite -->|"call"| RwStreamWrite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpSkinGeometryNativeWrite` | `—` | `0x32ffa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x35bd78` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x35bd8c` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x35bda8` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWrite` | `—` | `0x320450` | `0x35bdc0` | No | Yes | RwStreamWrite |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949080` | — | — | DATA | No | Yes |
| `0x32ffac` | _rpSkinGeometryNativeWrite | — | COMPUTED_CALL | Yes | Yes |
| `0x867f40` | — | — | INDIRECTION | No | Yes |
| `0x88c828` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rpSkinGeometryNativeWrite | — | WRITE | Yes | Yes |
