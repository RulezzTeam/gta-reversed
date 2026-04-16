# Function: `RwTexDictionaryGtaStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f82a8` |
| **Signature** | `RwTexDictionary * RwTexDictionaryGtaStreamRead(RwStream * pStream)` |
| **Return Type** | `RwTexDictionary *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x7f82a8` .. `0x7f835b` |

## Function Metadata

**Comment:**

TxdLoad.cpp:174
DWARF DIE: 12e000f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f82a8
 * Signature: RwTexDictionary * RwTexDictionaryGtaStreamRead(RwStream * pStream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwTexDictionaryCreate @ 0x31a2e0 | (global)
 * CALLEE: RwTexDictionaryAddTexture @ 0x32bee0 | (global)
 * CALLEE: RwTextureGtaStreamRead @ 0x7f8180 | (global)
 * CALLEE: RwTexDictionaryForAllTextures @ 0x32dce0 | (global)
 * CALLEE: RwTexDictionaryDestroy @ 0x329950 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwTexDictionary * | RwTexDictionary
 * TYPE: short[4] | short[4
 * TYPE: RwStream * | RwStream
 */

/* TxdLoad.cpp:174
   DWARF DIE: 12e000f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexDictionary * RwTexDictionaryGtaStreamRead(RwStream *pStream)

{
  RwBool RVar1;
  RwUInt32 RVar2;
  RwTexDictionary *dict;
  RwTexture *texture;
  short local_30 [4];
  RwUInt32 RStack_28;
  RwUInt32 local_24;
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 size@[???] */
  RVar1 = RwStreamFindChunk(pStream,1,&local_24,&RStack_28);
                    /* Begin: lexical_block_0
                       Unresolved local var: RwTexDictionary * texDict@[???]
                       Unresolved local var: rwStreamTexDictionary binTexDict@[???] */
  if ((RVar1 == 0) || (RVar2 = RwStreamRead(pStream,local_30,local_24), RVar2 != local_24)) {
LAB_007f8344:
    dict = (RwTexDictionary *)0x0;
  }
  else {
    dict = RwTexDictionaryCreate();
    if (dict != (RwTexDictionary *)0x0) {
      while (local_30[0] != 0) {
        local_30[0] = local_30[0] + -1;
        texture = RwTextureGtaStreamRead(pStream);
        if (texture == (RwTexture *)0x0) {
          RwTexDictionaryForAllTextures(dict,destroyTexture,(void *)0x0);
          RwTexDictionaryDestroy(dict);
          goto LAB_007f8344;
        }
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwTexture * pTexture@[???] */
        RwTexDictionaryAddTexture(dict,texture);
      }
    }
  }
  return dict;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f82a8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7f82bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f82c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f82c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 4 | `0x7f82c8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7f82c8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7f82cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x7f82cc` | **CBRANCH** | `` | `(ram, 0x7f8344, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7f82dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x8, 8), (stack...` | Direct function call |
| 9 | `0x7f82dc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7f82dc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7f82e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (stack, 0xffffffffffffffdc, 4)` | Integer inequality comparison (!=) |
| 12 | `0x7f82e8` | **CBRANCH** | `` | `(ram, 0x7f8344, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7f82ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a2e0, 8)` | Direct function call |
| 14 | `0x7f82ec` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7f82f4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x7f82f4` | **CBRANCH** | `` | `(ram, 0x7f8308, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7f8304` | **CALL** | `` | `(ram, 0x32bee0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x7f8304` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7f8308` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (stack, 0xffffffffffffffd0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7f830c` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0xffff, 2)` | Integer addition |
| 21 | `0x7f8314` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffd0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 22 | `0x7f8314` | **CBRANCH** | `` | `(ram, 0x7f8348, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7f831c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7f8180, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x7f831c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(unique, 0x10000075, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7f831c` | **COPY** | `(unique, 0x10000075, 2)` | `(unique, 0x74a00, 2)` | Direct copy/assignment of a value |
| 26 | `0x7f8324` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x7f8324` | **CBRANCH** | `` | `(ram, 0x7f82fc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7f8338` | **CALL** | `` | `(ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x10000055, 8), (...` | Direct function call |
| 29 | `0x7f8338` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7f8338` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0x7f8168, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7f8340` | **CALL** | `` | `(ram, 0x329950, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x7f8340` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7f8344` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x7f8348` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 35 | `0x7f8348` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7f8358` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 360 | 360 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 46 | 361 | 315 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 54 | 361 | 307 |
| RVar2 | (register, 0x4000, 4) | ? | — | 46 | 54 | 8 |
| RVar1 | (register, 0x4000, 4) | ? | — | 37 | 38 | 1 |
| texture | (register, 0x4000, 8) | ? | — | 101 | 119 | 18 |
| dict | (register, 0x4000, 8) | ? | — | 62 | 334 | 272 |
| dict | (register, 0x40a0, 8) | ? | — | 67 | 334 | 267 |
| dict | (register, 0x40a0, 8) | ? | — | 115 | 334 | 219 |
| local_30 | (unique, 0x10000075, 2) | ? | — | 353 | 416 | 63 |
| local_30 | (stack, 0xffffffffffffffd0, 2) | ? | — | 350 | 350 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 2) | ? | — | 350 | 351 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 2) | ? | — | 351 | 352 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 2) | ? | — | 352 | 358 | 6 |
| local_30 | (stack, 0xffffffffffffffd0, 2) | ? | — | 354 | 358 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 2) | ? | — | 92 | 358 | 266 |
| local_30 | (stack, 0xffffffffffffffd0, 2) | ? | — | 353 | 355 | 2 |
| local_30 | (stack, 0xffffffffffffffd0, 2) | ? | — | 355 | 356 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 2) | ? | — | 356 | 356 | 0 |
| pStream | (register, 0x4000, 8) | ? | — | 37 | 101 | 64 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| texture | RwTexture * | (register, 0x4000, 8) |
| dict | RwTexDictionary * | (register, 0x4000, 8) |
| pStream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| dict | (register, 0x40a0, 8) | 0x7f8348 | COPY@0x7f8348 |
| local_30 | (stack, 0xffffffffffffffd0, 2) | 0x7f8308 | INT_ADD@0x7f830c, INT_NOTEQUAL@0x7f8314 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 47

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f82a8 | — |
| block_1 | BlockNode | B1 | 0x7f82d0 | — |
| block_2 | BlockNode | B2 | 0x7f82ec | — |
| block_3 | BlockNode | B3 | 0x7f8308 | — |
| block_4 | BlockNode | B4 | 0x7f8318 | — |
| block_5 | BlockNode | B5 | 0x7f8328 | — |
| block_6 | BlockNode | B6 | 0x7f8344 | — |
| block_7 | BlockNode | B7 | 0x7f82fc | — |
| block_8 | BlockNode | B8 | 0x7f8348 | — |
| stmt_0 | StmtNode | assignment | 0x7f82a8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f82bc | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f82c0 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x7f82c8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_8 | StmtNode | assignment | 0x7f82c8 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffd0, 2) (stack, 0xffffffffffffffd0, 2), (const, 0x25, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f82c8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f82cc | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7f82cc | 7 |
| expr_15 | ExprNode | None (ram, 0x7f8344, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x7f82dc | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x7f82dc | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd0, 2) (stack, 0xffffffffffffffd0, 2), (const, 0x2e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f82dc | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f82e4 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x7f82e8 | 12 |
| expr_25 | ExprNode | None (ram, 0x7f8344, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | call | 0x7f82ec | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x31a2e0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f82ec | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd0, 2) (stack, 0xffffffffffffffd0, 2), (const, 0x3e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f82f4 | 15 |
| expr_31 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7f82f4 | 16 |
| expr_33 | ExprNode | None (ram, 0x7f8308, 1), (unique, 0x31400, 1) | — | — |
| stmt_34 | StmtNode | call | 0x7f8304 | 17 |
| expr_35 | ExprNode | None (ram, 0x32bee0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f8304 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd0, 2) (stack, 0xffffffffffffffd0, 2), (const, 0x77, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f8308 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd0, 2) (stack, 0xffffffffffffffd0, 2), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x7f830c | 20 |
| expr_41 | ExprNode | (unique, 0x74a00, 2) (stack, 0xffffffffffffffd0, 2), (const, 0xffff, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f8314 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffd0, 2), (const, 0x0, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x7f8314 | 22 |
| expr_45 | ExprNode | None (ram, 0x7f8348, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | call | 0x7f831c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x7f8180, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f831c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd0, 2) (unique, 0x10000075, 2), (const, 0x65, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f831c | 25 |
| expr_51 | ExprNode | (unique, 0x10000075, 2) (unique, 0x74a00, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f8324 | 26 |
| expr_53 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x7f8324 | 27 |
| expr_55 | ExprNode | None (ram, 0x7f82fc, 1), (unique, 0x31400, 1) | — | — |
| stmt_56 | StmtNode | call | 0x7f8338 | 28 |
| expr_57 | ExprNode | None (ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x10000055, 8), (con... | — | — |
| stmt_58 | StmtNode | assignment | 0x7f8338 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd0, 2) (stack, 0xffffffffffffffd0, 2), (const, 0x6f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f8338 | 30 |
| expr_61 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0x7f8168, 8) | — | — |
| stmt_62 | StmtNode | call | 0x7f8340 | 31 |
| expr_63 | ExprNode | None (ram, 0x329950, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f8340 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffd0, 2) (stack, 0xffffffffffffffd0, 2), (const, 0x72, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f8344 | 33 |
| expr_67 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f8348 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f8348 | 35 |
| expr_71 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_72 | StmtNode | return | 0x7f8358 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f82a8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x7f82bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 2 | 0x7f82c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 3 | 0x7f82c8 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique... | inferred |
| 4 | 0x7f82c8 | (stack, 0xffffffffffffffd0, 2) = indirect((stack, 0xffffffffffffffd0, 2), (const, 0x25, 4)) | (stack, 0xffffffffffffffd0, 2) | (stack, 0xffffffffffffffd0, 2), (const, 0x25, 4) | inferred |
| 5 | 0x7f82c8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | inferred |
| 6 | 0x7f82cc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x7f82cc | if ((unique, 0x31500, 1)) goto (ram, 0x7f8344, 1) |  | (ram, 0x7f8344, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x7f82dc | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x8, 8), (stack, 0xffffffffffffffdc, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x8, 8), (sta... | inferred |
| 9 | 0x7f82dc | (stack, 0xffffffffffffffd0, 2) = indirect((stack, 0xffffffffffffffd0, 2), (const, 0x2e, 4)) | (stack, 0xffffffffffffffd0, 2) | (stack, 0xffffffffffffffd0, 2), (const, 0x2e, 4) | inferred |
| 10 | 0x7f82dc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2e, 4) | inferred |
| 11 | 0x7f82e4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (stack, 0xffffffffffffffdc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 12 | 0x7f82e8 | if ((register, 0x108, 1)) goto (ram, 0x7f8344, 1) |  | (ram, 0x7f8344, 1), (register, 0x108, 1) | inferred |
| 13 | 0x7f82ec | (register, 0x4000, 8) = (ram, 0x31a2e0, 8)() | (register, 0x4000, 8) | (ram, 0x31a2e0, 8) | inferred |
| 14 | 0x7f82ec | (stack, 0xffffffffffffffd0, 2) = indirect((stack, 0xffffffffffffffd0, 2), (const, 0x3e, 4)) | (stack, 0xffffffffffffffd0, 2) | (stack, 0xffffffffffffffd0, 2), (const, 0x3e, 4) | inferred |
| 15 | 0x7f82f4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7f82f4 | if ((unique, 0x31400, 1)) goto (ram, 0x7f8308, 1) |  | (ram, 0x7f8308, 1), (unique, 0x31400, 1) | inferred |
| 17 | 0x7f8304 | (ram, 0x32bee0, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x32bee0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x7f8304 | (stack, 0xffffffffffffffd0, 2) = indirect((stack, 0xffffffffffffffd0, 2), (const, 0x77, 4)) | (stack, 0xffffffffffffffd0, 2) | (stack, 0xffffffffffffffd0, 2), (const, 0x77, 4) | inferred |
| 19 | 0x7f8308 | (stack, 0xffffffffffffffd0, 2) = phi((stack, 0xffffffffffffffd0, 2), (stack, 0xffffffffffffffd0, 2)) | (stack, 0xffffffffffffffd0, 2) | (stack, 0xffffffffffffffd0, 2), (stack, 0xffffffffffffffd0, 2) | inferred |
| 20 | 0x7f830c | (unique, 0x74a00, 2) = (stack, 0xffffffffffffffd0, 2) + (const, 0xffff, 2) | (unique, 0x74a00, 2) | (stack, 0xffffffffffffffd0, 2), (const, 0xffff, 2) | exact |
| 21 | 0x7f8314 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffd0, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffd0, 2), (const, 0x0, 2) | inferred |
| 22 | 0x7f8314 | if ((unique, 0x31500, 1)) goto (ram, 0x7f8348, 1) |  | (ram, 0x7f8348, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x7f831c | (register, 0x4000, 8) = (ram, 0x7f8180, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x7f8180, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x7f831c | (stack, 0xffffffffffffffd0, 2) = indirect((unique, 0x10000075, 2), (const, 0x65, 4)) | (stack, 0xffffffffffffffd0, 2) | (unique, 0x10000075, 2), (const, 0x65, 4) | inferred |
| 25 | 0x7f831c | (unique, 0x10000075, 2) = copy((unique, 0x74a00, 2)) | (unique, 0x10000075, 2) | (unique, 0x74a00, 2) | inferred |
| 26 | 0x7f8324 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7f8324 | if ((unique, 0x31400, 1)) goto (ram, 0x7f82fc, 1) |  | (ram, 0x7f82fc, 1), (unique, 0x31400, 1) | inferred |
| 28 | 0x7f8338 | (ram, 0x32dce0, 8)((register, 0x4000, 8), (unique, 0x10000055, 8), (const, 0x0, 8)) |  | (ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x10000055, 8),... | inferred |
| 29 | 0x7f8338 | (stack, 0xffffffffffffffd0, 2) = indirect((stack, 0xffffffffffffffd0, 2), (const, 0x6f, 4)) | (stack, 0xffffffffffffffd0, 2) | (stack, 0xffffffffffffffd0, 2), (const, 0x6f, 4) | inferred |
| 30 | 0x7f8338 | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0x7f8168, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0x7f8168, 8) | inferred |
| 31 | 0x7f8340 | (ram, 0x329950, 8)((register, 0x4000, 8)) |  | (ram, 0x329950, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x7f8340 | (stack, 0xffffffffffffffd0, 2) = indirect((stack, 0xffffffffffffffd0, 2), (const, 0x72, 4)) | (stack, 0xffffffffffffffd0, 2) | (stack, 0xffffffffffffffd0, 2), (const, 0x72, 4) | inferred |
| 33 | 0x7f8344 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x7f8348 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 35 | 0x7f8348 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x7f8358 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined2 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7f82a8\n0x7f82cc"]
    BB1["Block 1\n0x7f82d0\n0x7f82e8"]
    BB2["Block 2\n0x7f82ec\n0x7f82f4"]
    BB3["Block 3\n0x7f8308\n0x7f8314"]
    BB4["Block 4\n0x7f8318\n0x7f8324"]
    BB5["Block 5\n0x7f8328\n0x7f8340"]
    BB6["Block 6\n0x7f8344\n0x7f8344"]
    BB7["Block 7\n0x7f82fc\n0x7f8304"]
    BB8["Block 8\n0x7f8348\n0x7f8358"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f82a8 | 0x7f82cc | 0 | 2 |
| 1 | 0x7f82d0 | 0x7f82e8 | 1 | 2 |
| 2 | 0x7f82ec | 0x7f82f4 | 1 | 2 |
| 3 | 0x7f8308 | 0x7f8314 | 2 | 2 |
| 4 | 0x7f8318 | 0x7f8324 | 1 | 2 |
| 5 | 0x7f8328 | 0x7f8340 | 1 | 1 |
| 6 | 0x7f8344 | 0x7f8344 | 3 | 1 |
| 7 | 0x7f82fc | 0x7f8304 | 1 | 1 |
| 8 | 0x7f8348 | 0x7f8358 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7f82a8\n0x7f82cf"]
    BB1["Block 1\n0x7f82d0\n0x7f82eb"]
    BB2["Block 2\n0x7f82ec\n0x7f82f7"]
    BB3["Block 3\n0x7f82f8\n0x7f82fb"]
    BB4["Block 4\n0x7f82fc\n0x7f8307"]
    BB5["Block 5\n0x7f8308\n0x7f8317"]
    BB6["Block 6\n0x7f8318\n0x7f8327"]
    BB7["Block 7\n0x7f8328\n0x7f8343"]
    BB8["Block 8\n0x7f8344\n0x7f8347"]
    BB9["Block 9\n0x7f8348\n0x7f835b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f82a8 | 0x7f82cf | 10 |
| 1 | 0x7f82d0 | 0x7f82eb | 7 |
| 2 | 0x7f82ec | 0x7f82f7 | 3 |
| 3 | 0x7f82f8 | 0x7f82fb | 1 |
| 4 | 0x7f82fc | 0x7f8307 | 3 |
| 5 | 0x7f8308 | 0x7f8317 | 4 |
| 6 | 0x7f8318 | 0x7f8327 | 4 |
| 7 | 0x7f8328 | 0x7f8343 | 7 |
| 8 | 0x7f8344 | 0x7f8347 | 1 |
| 9 | 0x7f8348 | 0x7f835b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |
| 4 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x31a2e0, 8) |
| call_arg | callee: (ram, 0x32bee0, 8) |
| call_arg | callee: (ram, 0x7f8180, 8) |
| call_arg | callee: (ram, 0x32dce0, 8) |
| call_arg | callee: (ram, 0x329950, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTexDictionaryGtaStreamRead["RwTexDictionaryGtaStreamRead"]
    RwTexDictionaryGtaStreamRead_caller["RwTexDictionaryGtaStreamRead"]
    RwTexDictionaryGtaStreamRead_caller --> RwTexDictionaryGtaStreamRead
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RwTexDictionaryGtaStreamRead -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    RwTexDictionaryGtaStreamRead -->|"call"| RwStreamRead_callee
    RwTexDictionaryCreate_callee["RwTexDictionaryCreate"]
    RwTexDictionaryGtaStreamRead -->|"call"| RwTexDictionaryCreate_callee
    RwTexDictionaryAddTexture_callee["RwTexDictionaryAddTexture"]
    RwTexDictionaryGtaStreamRead -->|"call"| RwTexDictionaryAddTexture_callee
    RwTextureGtaStreamRead_callee["RwTextureGtaStreamRead"]
    RwTexDictionaryGtaStreamRead -->|"call"| RwTextureGtaStreamRead_callee
    RwTexDictionaryForAllTextures_callee["RwTexDictionaryForAllTextures"]
    RwTexDictionaryGtaStreamRead -->|"call"| RwTexDictionaryForAllTextures_callee
    RwTexDictionaryDestroy_callee["RwTexDictionaryDestroy"]
    RwTexDictionaryGtaStreamRead -->|"call"| RwTexDictionaryDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwTexDictionaryGtaStreamRead` | `—` | `0x32af40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x7f82c8` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x7f82dc` | No | Yes | RwStreamRead |
| `RwTexDictionaryCreate` | `—` | `0x31a2e0` | `0x7f82ec` | No | Yes | RwTexDictionaryCreate |
| `RwTexDictionaryAddTexture` | `—` | `0x32bee0` | `0x7f8304` | No | Yes | RwTexDictionaryAddTexture |
| `RwTextureGtaStreamRead` | `—` | `0x7f8180` | `0x7f831c` | No | No |  |
| `RwTexDictionaryForAllTextures` | `—` | `0x32dce0` | `0x7f8338` | No | Yes | RwTexDictionaryForAllTextures |
| `RwTexDictionaryDestroy` | `—` | `0x329950` | `0x7f8340` | No | Yes | RwTexDictionaryDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946850` | — | — | DATA | No | Yes |
| `0x32af4c` | RwTexDictionaryGtaStreamRead | — | COMPUTED_CALL | Yes | Yes |
| `0x887580` | — | — | INDIRECTION | No | Yes |
| `0x90eaf0` | — | — | DATA | No | Yes |
