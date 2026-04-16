# Function: `RtCharsetCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38ac78` |
| **Signature** | `RtCharset * RtCharsetCreate(RwRGBA * foreGround, RwRGBA * backGround)` |
| **Return Type** | `RtCharset *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x38ac78` .. `0x38ad27` |

## Function Metadata

**Comment:**

rtcharse.cpp:486
DWARF DIE: 164c79
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38ac78
 * Signature: RtCharset * RtCharsetCreate(RwRGBA * foreGround, RwRGBA * backGround)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterCreate @ 0x31a980 | (global)
 * CALLEE: RtCharsetSetColors @ 0x38aa94 | (global)
 * CALLEE: RtCharsetBufferFlush @ 0x322730 | (global)
 * CALLEE: RwRasterDestroy @ 0x31a780 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: RwRGBA * | RwRGBA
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
 * TYPE: RtCharset * | RtCharset
 * TYPE: RwRaster * | RwRaster
 */

/* rtcharse.cpp:486
   DWARF DIE: 164c79
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtCharset * RtCharsetCreate(RwRGBA *foreGround,RwRGBA *backGround)

{
  RwRaster *charSet;
  RtCharset *pRVar1;
  RwError local_28;
  
                    /* Unresolved local var: RtCharset * result@[???] */
  if ((foreGround == (RwRGBA *)0x0) || (backGround == (RwRGBA *)0x0)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_28.pluginID = 0;
    local_28.errorCode = _rwerror(-0x7fffffea);
    RwErrorSet(&local_28);
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwInt32 rasSize@[???]
                       Unresolved local var: RtCharset * charSet@[???]
                       Unresolved local var: RtCharsetDesc desc@[???] */
    charSet = RwRasterCreate(0x80,0x80,0,4);
    if (charSet == (RwRaster *)0x0) {
      return (RtCharset *)0x0;
    }
    pRVar1 = RtCharsetSetColors(charSet,foreGround,backGround);
    if (pRVar1 != (RtCharset *)0x0) {
      return charSet;
    }
                    /* Begin: inline RwBool RtCharsetDestroy(RtCharset * charSet) */
    if ((_rtgBuffer.initialised != 0) && (_rtgBuffer.charSet == charSet)) {
      RtCharsetBufferFlush();
    }
    RwRasterDestroy(charSet);
  }
  return (RtCharset *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38ac90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x38ac90` | **CBRANCH** | `` | `(ram, 0x38acf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x38ac94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x38ac94` | **CBRANCH** | `` | `(ram, 0x38acf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x38aca8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (const, 0x80, 4), (const, 0x80, 4), (const, 0x0, ...` | Direct function call |
| 5 | `0x38aca8` | **INDIRECT** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x38aca8` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x38acb0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x38acb0` | **CBRANCH** | `` | `(ram, 0x38ad14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x38acc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x38aa94, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 10 | `0x38acc0` | **INDIRECT** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x38acc0` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x38acc4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x38acc4` | **CBRANCH** | `` | `(ram, 0x38ad14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x38acd4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x38acd4` | **CBRANCH** | `` | `(ram, 0x38ace8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x38acdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x99b060, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 17 | `0x38ace0` | **CBRANCH** | `` | `(ram, 0x38ace8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x38ace4` | **CALL** | `` | `(ram, 0x322730, 8)` | Direct function call |
| 19 | `0x38ace4` | **INDIRECT** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x38ace4` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x38ace8` | **MULTIEQUAL** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (ram, 0x99b058, 4), (ram, 0x99b058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x38ace8` | **MULTIEQUAL** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (ram, 0x99b060, 8), (ram, 0x99b060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x38acec` | **CALL** | `` | `(ram, 0x31a780, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x38acec` | **INDIRECT** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x38acec` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x38acf0` | **BRANCH** | `` | `(ram, 0x38ad10, 1)` | Unconditional jump to target address |
| 27 | `0x38acfc` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x38ad00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000016, 4)` | Direct function call |
| 29 | `0x38ad00` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x38ad00` | **INDIRECT** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x38ad00` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x38ad08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x38ad0c` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 34 | `0x38ad0c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x38ad0c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x38ad0c` | **INDIRECT** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x38ad0c` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x38ad10` | **MULTIEQUAL** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (ram, 0x99b058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x38ad10` | **MULTIEQUAL** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (ram, 0x99b060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x38ad14` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 41 | `0x38ad14` | **COPY** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4)` | Direct copy/assignment of a value |
| 42 | `0x38ad14` | **COPY** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8)` | Direct copy/assignment of a value |
| 43 | `0x38ad14` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 44 | `0x38ad14` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x38ad24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 46 | `0x38ad24` | **COPY** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4)` | Direct copy/assignment of a value |
| 47 | `0x38ad24` | **COPY** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8)` | Direct copy/assignment of a value |
| 48 | `0x38ad24` | **COPY** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4)` | Direct copy/assignment of a value |
| 49 | `0x38ad24` | **COPY** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8)` | Direct copy/assignment of a value |
| 50 | `0x38ad24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 51 | `0x38ad24` | **COPY** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4)` | Direct copy/assignment of a value |
| 52 | `0x38ad24` | **COPY** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8)` | Direct copy/assignment of a value |
| 53 | `0x38ad24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| foreGround | (register, 0x4000, 8) | ? | — | 24 | 42 | 18 |
| backGround | (register, 0x4008, 8) | ? | — | 26 | 42 | 16 |
| local_28 | (register, 0x4000, 4) | ? | — | 99 | 337 | 238 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 337 | 337 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 42 | 43 | 1 |
| charSet | (register, 0x4000, 8) | ? | — | 34 | 406 | 372 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| foreGround | RwRGBA * | 1 |
| backGround | RwRGBA * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| foreGround | RwRGBA * | (register, 0x4000, 8) |
| pRVar1 | RtCharset * | (register, 0x4000, 8) |
| charSet | RwRaster * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 121 | Edges: 120

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38ac78 | — |
| block_1 | BlockNode | B1 | 0x38ac94 | — |
| block_2 | BlockNode | B2 | 0x38acf4 | — |
| block_3 | BlockNode | B3 | 0x38ac98 | — |
| block_4 | BlockNode | B4 | 0x38ad14 | — |
| block_5 | BlockNode | B5 | 0x38acb4 | — |
| block_6 | BlockNode | B6 | 0x38ad14 | — |
| block_7 | BlockNode | B7 | 0x38acc8 | — |
| block_8 | BlockNode | B8 | 0x38acd8 | — |
| block_9 | BlockNode | B9 | 0x38ace4 | — |
| block_10 | BlockNode | B10 | 0x38ace8 | — |
| block_11 | BlockNode | B11 | 0x38ad10 | — |
| stmt_0 | StmtNode | assignment | 0x38ac90 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x38ac90 | 1 |
| expr_3 | ExprNode | None (ram, 0x38acf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x38ac94 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x38ac94 | 3 |
| expr_7 | ExprNode | None (ram, 0x38acf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x38aca8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (const, 0x80, 4), (const, 0x80, 4),... | — | — |
| stmt_10 | StmtNode | assignment | 0x38aca8 | 5 |
| expr_11 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38aca8 | 6 |
| expr_13 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x38acb0 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x38acb0 | 8 |
| expr_17 | ExprNode | None (ram, 0x38ad14, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x38acc0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x38aa94, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x38acc0 | 10 |
| expr_21 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x38acc0 | 11 |
| expr_23 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x38acc4 | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x38acc4 | 13 |
| expr_27 | ExprNode | None (ram, 0x38ad14, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x38acd4 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b058, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x38acd4 | 15 |
| expr_31 | ExprNode | None (ram, 0x38ace8, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x38acdc | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (ram, 0x99b060, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x38ace0 | 17 |
| expr_35 | ExprNode | None (ram, 0x38ace8, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x38ace4 | 18 |
| expr_37 | ExprNode | None (ram, 0x322730, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x38ace4 | 19 |
| expr_39 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (const, 0x43, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x38ace4 | 20 |
| expr_41 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x43, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x38ace8 | 21 |
| expr_43 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (ram, 0x99b058, 4), (ram, 0x99b058, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x38ace8 | 22 |
| expr_45 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (ram, 0x99b060, 8), (ram, 0x99b060, 8) | — | — |
| stmt_46 | StmtNode | call | 0x38acec | 23 |
| expr_47 | ExprNode | None (ram, 0x31a780, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x38acec | 24 |
| expr_49 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (const, 0x46, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x38acec | 25 |
| expr_51 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x46, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x38acf0 | 26 |
| expr_53 | ExprNode | None (ram, 0x38ad10, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x38acfc | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | call | 0x38ad00 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000016, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x38ad00 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x63, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x38ad00 | 30 |
| expr_61 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (const, 0x63, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x38ad00 | 31 |
| expr_63 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x63, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x38ad08 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x38ad0c | 33 |
| expr_67 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x38ad0c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x38ad0c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0x6e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x38ad0c | 36 |
| expr_73 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (const, 0x6e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x38ad0c | 37 |
| expr_75 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x6e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x38ad10 | 38 |
| expr_77 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (ram, 0x99b058, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x38ad10 | 39 |
| expr_79 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (ram, 0x99b060, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x38ad14 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x38ad14 | 41 |
| expr_83 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x38ad14 | 42 |
| expr_85 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x38ad14 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x38ad14 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | return | 0x38ad24 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x38ad24 | 46 |
| expr_93 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x38ad24 | 47 |
| expr_95 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x38ad24 | 48 |
| expr_97 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x38ad24 | 49 |
| expr_99 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8) | — | — |
| stmt_100 | StmtNode | return | 0x38ad24 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x38ad24 | 51 |
| expr_103 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x38ad24 | 52 |
| expr_105 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8) | — | — |
| stmt_106 | StmtNode | return | 0x38ad24 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38ac90 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x38ac90 | if ((unique, 0x31600, 1)) goto (ram, 0x38acf4, 1) |  | (ram, 0x38acf4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x38ac94 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x38ac94 | if ((unique, 0x31600, 1)) goto (ram, 0x38acf4, 1) |  | (ram, 0x38acf4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x38aca8 | (register, 0x4000, 8) = (ram, 0x31a980, 8)((const, 0x80, 4), (const, 0x80, 4), (const, 0x0, 4), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (const, 0x80, 4), (const, 0x80, 4), (const, 0x0... | inferred |
| 5 | 0x38aca8 | (ram, 0x99b058, 4) = indirect((ram, 0x99b058, 4), (const, 0x22, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (const, 0x22, 4) | inferred |
| 6 | 0x38aca8 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x22, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x22, 4) | inferred |
| 7 | 0x38acb0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x38acb0 | if ((unique, 0x31600, 1)) goto (ram, 0x38ad14, 1) |  | (ram, 0x38ad14, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x38acc0 | (register, 0x4000, 8) = (ram, 0x38aa94, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x38aa94, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 10 | 0x38acc0 | (ram, 0x99b058, 4) = indirect((ram, 0x99b058, 4), (const, 0x2a, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (const, 0x2a, 4) | inferred |
| 11 | 0x38acc0 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x2a, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x2a, 4) | inferred |
| 12 | 0x38acc4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x38acc4 | if ((unique, 0x31400, 1)) goto (ram, 0x38ad14, 1) |  | (ram, 0x38ad14, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x38acd4 | (unique, 0x31500, 1) = int_notequal((ram, 0x99b058, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b058, 4), (const, 0x0, 4) | inferred |
| 15 | 0x38acd4 | if ((unique, 0x31500, 1)) goto (ram, 0x38ace8, 1) |  | (ram, 0x38ace8, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x38acdc | (register, 0x108, 1) = int_equal((ram, 0x99b060, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x99b060, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x38ace0 | if ((register, 0x108, 1)) goto (ram, 0x38ace8, 1) |  | (ram, 0x38ace8, 1), (register, 0x108, 1) | inferred |
| 18 | 0x38ace4 | (ram, 0x322730, 8)() |  | (ram, 0x322730, 8) | inferred |
| 19 | 0x38ace4 | (ram, 0x99b058, 4) = indirect((ram, 0x99b058, 4), (const, 0x43, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (const, 0x43, 4) | inferred |
| 20 | 0x38ace4 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x43, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x43, 4) | inferred |
| 21 | 0x38ace8 | (ram, 0x99b058, 4) = phi((ram, 0x99b058, 4), (ram, 0x99b058, 4), (ram, 0x99b058, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (ram, 0x99b058, 4), (ram, 0x99b058, 4) | inferred |
| 22 | 0x38ace8 | (ram, 0x99b060, 8) = phi((ram, 0x99b060, 8), (ram, 0x99b060, 8), (ram, 0x99b060, 8)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (ram, 0x99b060, 8), (ram, 0x99b060, 8) | inferred |
| 23 | 0x38acec | (ram, 0x31a780, 8)((register, 0x4000, 8)) |  | (ram, 0x31a780, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x38acec | (ram, 0x99b058, 4) = indirect((ram, 0x99b058, 4), (const, 0x46, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (const, 0x46, 4) | inferred |
| 25 | 0x38acec | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x46, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x46, 4) | inferred |
| 26 | 0x38acf0 | branch((ram, 0x38ad10, 1)) |  | (ram, 0x38ad10, 1) | inferred |
| 27 | 0x38acfc | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x38ad00 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000016, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000016, 4) | inferred |
| 29 | 0x38ad00 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x63, 4) | inferred |
| 30 | 0x38ad00 | (ram, 0x99b058, 4) = indirect((ram, 0x99b058, 4), (const, 0x63, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (const, 0x63, 4) | inferred |
| 31 | 0x38ad00 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x63, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x63, 4) | inferred |
| 32 | 0x38ad08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 33 | 0x38ad0c | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x38ad0c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4) | inferred |
| 35 | 0x38ad0c | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0x6e, 4) | inferred |
| 36 | 0x38ad0c | (ram, 0x99b058, 4) = indirect((ram, 0x99b058, 4), (const, 0x6e, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (const, 0x6e, 4) | inferred |
| 37 | 0x38ad0c | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x6e, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x6e, 4) | inferred |
| 38 | 0x38ad10 | (ram, 0x99b058, 4) = phi((ram, 0x99b058, 4), (ram, 0x99b058, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (ram, 0x99b058, 4) | inferred |
| 39 | 0x38ad10 | (ram, 0x99b060, 8) = phi((ram, 0x99b060, 8), (ram, 0x99b060, 8)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (ram, 0x99b060, 8) | inferred |
| 40 | 0x38ad14 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 41 | 0x38ad14 | (ram, 0x99b058, 4) = copy((ram, 0x99b058, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4) | inferred |
| 42 | 0x38ad14 | (ram, 0x99b060, 8) = copy((ram, 0x99b060, 8)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8) | inferred |
| 43 | 0x38ad14 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x38ad14 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x38ad24 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x38ad24 | (ram, 0x99b058, 4) = copy((ram, 0x99b058, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4) | inferred |
| 47 | 0x38ad24 | (ram, 0x99b060, 8) = copy((ram, 0x99b060, 8)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8) | inferred |
| 48 | 0x38ad24 | (ram, 0x99b058, 4) = copy((ram, 0x99b058, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4) | inferred |
| 49 | 0x38ad24 | (ram, 0x99b060, 8) = copy((ram, 0x99b060, 8)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8) | inferred |
| 50 | 0x38ad24 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x38ad24 | (ram, 0x99b058, 4) = copy((ram, 0x99b058, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4) | inferred |
| 52 | 0x38ad24 | (ram, 0x99b060, 8) = copy((ram, 0x99b060, 8)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8) | inferred |
| 53 | 0x38ad24 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x38ac78\n0x38ac90"]
    BB1["Block 1\n0x38ac94\n0x38ac94"]
    BB2["Block 2\n0x38acf4\n0x38ad0c"]
    BB3["Block 3\n0x38ac98\n0x38acb0"]
    BB4["Block 4\n0x38ad14\n0x38ad24"]
    BB5["Block 5\n0x38acb4\n0x38acc4"]
    BB6["Block 6\n0x38ad14\n0x38ad24"]
    BB7["Block 7\n0x38acc8\n0x38acd4"]
    BB8["Block 8\n0x38acd8\n0x38ace0"]
    BB9["Block 9\n0x38ace4\n0x38ace4"]
    BB10["Block 10\n0x38ace8\n0x38acf0"]
    BB11["Block 11\n0x38ad10\n0x38ad24"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB11
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38ac78 | 0x38ac90 | 0 | 2 |
| 1 | 0x38ac94 | 0x38ac94 | 1 | 2 |
| 2 | 0x38acf4 | 0x38ad0c | 2 | 1 |
| 3 | 0x38ac98 | 0x38acb0 | 1 | 2 |
| 4 | 0x38ad14 | 0x38ad24 | 1 | 0 |
| 5 | 0x38acb4 | 0x38acc4 | 1 | 2 |
| 6 | 0x38ad14 | 0x38ad24 | 1 | 0 |
| 7 | 0x38acc8 | 0x38acd4 | 1 | 2 |
| 8 | 0x38acd8 | 0x38ace0 | 1 | 2 |
| 9 | 0x38ace4 | 0x38ace4 | 1 | 1 |
| 10 | 0x38ace8 | 0x38acf0 | 3 | 1 |
| 11 | 0x38ad10 | 0x38ad24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x38ac78\n0x38ac93"]
    BB1["Block 1\n0x38ac94\n0x38ac97"]
    BB2["Block 2\n0x38ac98\n0x38acb3"]
    BB3["Block 3\n0x38acb4\n0x38acc7"]
    BB4["Block 4\n0x38acc8\n0x38acd7"]
    BB5["Block 5\n0x38acd8\n0x38ace3"]
    BB6["Block 6\n0x38ace4\n0x38ace7"]
    BB7["Block 7\n0x38ace8\n0x38acf3"]
    BB8["Block 8\n0x38acf4\n0x38ad0f"]
    BB9["Block 9\n0x38ad10\n0x38ad13"]
    BB10["Block 10\n0x38ad14\n0x38ad27"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38ac78 | 0x38ac93 | 7 |
| 1 | 0x38ac94 | 0x38ac97 | 1 |
| 2 | 0x38ac98 | 0x38acb3 | 7 |
| 3 | 0x38acb4 | 0x38acc7 | 5 |
| 4 | 0x38acc8 | 0x38acd7 | 4 |
| 5 | 0x38acd8 | 0x38ace3 | 3 |
| 6 | 0x38ace4 | 0x38ace7 | 1 |
| 7 | 0x38ace8 | 0x38acf3 | 3 |
| 8 | 0x38acf4 | 0x38ad0f | 7 |
| 9 | 0x38ad10 | 0x38ad13 | 1 |
| 10 | 0x38ad14 | 0x38ad27 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 5 |
| 3 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | foreGround | RwRGBA * |
| parameter | backGround | RwRGBA * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a980, 8) |
| call_arg | callee: (ram, 0x38aa94, 8) |
| call_arg | callee: (ram, 0x322730, 8) |
| call_arg | callee: (ram, 0x31a780, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtCharsetCreate["RtCharsetCreate"]
    RwRasterCreate_callee["RwRasterCreate"]
    RtCharsetCreate -->|"call"| RwRasterCreate_callee
    RtCharsetSetColors_callee["RtCharsetSetColors"]
    RtCharsetCreate -->|"call"| RtCharsetSetColors_callee
    RtCharsetBufferFlush_callee["RtCharsetBufferFlush"]
    RtCharsetCreate -->|"call"| RtCharsetBufferFlush_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    RtCharsetCreate -->|"call"| RwRasterDestroy_callee
    _rwerror_callee["_rwerror"]
    RtCharsetCreate -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RtCharsetCreate -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterCreate` | `—` | `0x31a980` | `0x38aca8` | No | Yes | RwRasterCreate |
| `RtCharsetSetColors` | `—` | `0x38aa94` | `0x38acc0` | No | No |  |
| `RtCharsetBufferFlush` | `—` | `0x322730` | `0x38ace4` | No | Yes | RtCharsetBufferFlush |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x38acec` | No | Yes | RwRasterDestroy |
| `_rwerror` | `—` | `0x32c620` | `0x38ad00` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x38ad0c` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869ab8` | — | — | INDIRECTION | No | Yes |
| `0x8934c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RtCharsetCreate | — | WRITE | Yes | Yes |
