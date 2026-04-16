# Function: `_rwPluginRegistrySkipDataChunks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3812c8` |
| **Signature** | `RwPluginRegistry * _rwPluginRegistrySkipDataChunks(RwPluginRegistry * reg, RwStream * stream)` |
| **Return Type** | `RwPluginRegistry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x3812c8` .. `0x38135f` |

## Function Metadata

**Comment:**

batkbin.cpp:477
DWARF DIE: 13b202
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3812c8
 * Signature: RwPluginRegistry * _rwPluginRegistrySkipDataChunks(RwPluginRegistry * reg, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: _rwStreamReadChunkHeader @ 0x31eb50 | (global)
 * CALLEE: RwStreamSkip @ 0x325310 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwStream * | RwStream
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 */

/* batkbin.cpp:477
   DWARF DIE: 13b202
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwPluginRegistry * _rwPluginRegistrySkipDataChunks(RwPluginRegistry *reg,RwStream *stream)

{
  RwBool RVar1;
  RwStream *pRVar2;
  RwUInt32 local_28;
  RwUInt32 local_24;
  
                    /* Unresolved local var: RwUInt32 length@[???] */
  RVar1 = RwStreamFindChunk(stream,3,&local_24,(RwUInt32 *)0x0);
  if (RVar1 == 0) {
LAB_00381348:
    reg = (RwPluginRegistry *)0x0;
  }
  else {
    for (; local_24 != 0; local_24 = (-0xc - local_28) + local_24) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 readLength@[???] */
      RVar1 = _rwStreamReadChunkHeader
                        (stream,(RwUInt32 *)0x0,&local_28,(RwUInt32 *)0x0,(RwUInt32 *)0x0);
      if ((RVar1 == 0) || (pRVar2 = RwStreamSkip(stream,local_28), pRVar2 == (RwStream *)0x0))
      goto LAB_00381348;
    }
  }
  return reg;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3812e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3812f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4008, 8), (const, 0x3, 4), (unique, ...` | Direct function call |
| 2 | `0x3812f0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3812f0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3812f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x3812f4` | **CBRANCH** | `` | `(ram, 0x381348, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3812fc` | **INT_NOTEQUAL** | `(unique, 0x10000030, 1)` | `(unique, 0x10000035, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x3812fc` | **CBRANCH** | `` | `(ram, 0x38134c, 1), (unique, 0x10000030, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3812fc` | **MULTIEQUAL** | `(unique, 0x10000031, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3812fc` | **MULTIEQUAL** | `(unique, 0x10000035, 4)` | `(unique, 0x23d00, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x381304` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x381318` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31eb50, 8), (register, 0x4008, 8), (const, 0x0, 8), (unique, ...` | Direct function call |
| 12 | `0x381318` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000031, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x381318` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000035, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x38131c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x38131c` | **CBRANCH** | `` | `(ram, 0x381348, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x381328` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325310, 8), (register, 0x4008, 8), (stack, 0xffffffffffffffd8...` | Direct function call |
| 17 | `0x381328` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x381328` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x38132c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x38132c` | **CBRANCH** | `` | `(ram, 0x381348, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x381334` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xfffffff4, 4), (stack, 0xffffffffffffffd8, 4)` | Integer subtraction |
| 22 | `0x381338` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (stack, 0xffffffffffffffdc, 4)` | Integer addition |
| 23 | `0x381348` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x38134c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 25 | `0x38134c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x38135c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (unique, 0x10000031, 4) | ? | — | 283 | 322 | 39 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 282 | 282 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 282 | 322 | 40 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 66 | 284 | 218 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 77 | 322 | 245 |
| local_24 | (unique, 0x23d00, 4) | ? | — | 82 | 323 | 241 |
| local_24 | (unique, 0x10000035, 4) | ? | — | 43 | 323 | 280 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 288 | 288 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 288 | 323 | 35 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 289 | 290 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 82 | 290 | 208 |
| RVar1 | (register, 0x4000, 4) | ? | — | 37 | 38 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 58 | 59 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 66 | 67 | 1 |
| reg | (register, 0x4000, 8) | ? | — | 255 | 255 | 0 |
| reg | (register, 0x4098, 8) | ? | — | 91 | 255 | 164 |
| reg | (register, 0x4098, 8) | ? | — | 109 | 255 | 146 |
| stream | (register, 0x4008, 8) | ? | — | 37 | 66 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reg | RwPluginRegistry * | 3 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| reg | RwPluginRegistry * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (unique, 0x10000031, 4) | 0x3812fc | INDIRECT@0x381318 |
| local_24 | (unique, 0x10000035, 4) | 0x3812fc | INT_NOTEQUAL@0x3812fc, INDIRECT@0x381318 |
| reg | (register, 0x4098, 8) | 0x38134c | COPY@0x38134c |

### SSA Def-Use Graph

Nodes: 18 | Edges: 37

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3812c8 | — |
| block_1 | BlockNode | B1 | 0x3812fc | — |
| block_2 | BlockNode | B2 | 0x381304 | — |
| block_3 | BlockNode | B3 | 0x381320 | — |
| block_4 | BlockNode | B4 | 0x381348 | — |
| block_5 | BlockNode | B5 | 0x381330 | — |
| block_6 | BlockNode | B6 | 0x38134c | — |
| stmt_0 | StmtNode | assignment | 0x3812e4 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_2 | StmtNode | call | 0x3812f0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4008, 8), (const, 0x3,... | — | — |
| stmt_4 | StmtNode | assignment | 0x3812f0 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x25, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3812f0 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3812f4 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3812f4 | 5 |
| expr_11 | ExprNode | None (ram, 0x381348, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3812fc | 6 |
| expr_13 | ExprNode | (unique, 0x10000030, 1) (unique, 0x10000035, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3812fc | 7 |
| expr_15 | ExprNode | None (ram, 0x38134c, 1), (unique, 0x10000030, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3812fc | 8 |
| expr_17 | ExprNode | (unique, 0x10000031, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x3812fc | 9 |
| expr_19 | ExprNode | (unique, 0x10000035, 4) (unique, 0x23d00, 4), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x381304 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x381318 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x31eb50, 8), (register, 0x4008, 8), (const, 0x0,... | — | — |
| stmt_24 | StmtNode | assignment | 0x381318 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x10000031, 4), (const, 0x3a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x381318 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x10000035, 4), (const, 0x3a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x38131c | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x38131c | 15 |
| expr_31 | ExprNode | None (ram, 0x381348, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | call | 0x381328 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x325310, 8), (register, 0x4008, 8), (stack, 0xff... | — | — |
| stmt_34 | StmtNode | assignment | 0x381328 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x42, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x381328 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x42, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x38132c | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x38132c | 20 |
| expr_41 | ExprNode | None (ram, 0x381348, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x381334 | 21 |
| expr_43 | ExprNode | (unique, 0x79a00, 4) (const, 0xfffffff4, 4), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x381338 | 22 |
| expr_45 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x381348 | 23 |
| expr_47 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x38134c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x38134c | 25 |
| expr_51 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_52 | StmtNode | return | 0x38135c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3812e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 1 | 0x3812f0 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4008, 8), (const, 0x3, 4), (unique, 0x23700, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4008, 8), (const, 0x3, 4), (unique... | inferred |
| 2 | 0x3812f0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x25, 4) | inferred |
| 3 | 0x3812f0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | inferred |
| 4 | 0x3812f4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3812f4 | if ((unique, 0x31500, 1)) goto (ram, 0x381348, 1) |  | (ram, 0x381348, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x3812fc | (unique, 0x10000030, 1) = int_notequal((unique, 0x10000035, 4), (const, 0x0, 4)) | (unique, 0x10000030, 1) | (unique, 0x10000035, 4), (const, 0x0, 4) | inferred |
| 7 | 0x3812fc | if ((unique, 0x10000030, 1)) goto (ram, 0x38134c, 1) |  | (ram, 0x38134c, 1), (unique, 0x10000030, 1) | inferred |
| 8 | 0x3812fc | (unique, 0x10000031, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (unique, 0x10000031, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 9 | 0x3812fc | (unique, 0x10000035, 4) = phi((unique, 0x23d00, 4), (stack, 0xffffffffffffffdc, 4)) | (unique, 0x10000035, 4) | (unique, 0x23d00, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 10 | 0x381304 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 11 | 0x381318 | (register, 0x4000, 4) = (ram, 0x31eb50, 8)((register, 0x4008, 8), (const, 0x0, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31eb50, 8), (register, 0x4008, 8), (const, 0x0, 8), (unique... | inferred |
| 12 | 0x381318 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x10000031, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x10000031, 4), (const, 0x3a, 4) | inferred |
| 13 | 0x381318 | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x10000035, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x10000035, 4), (const, 0x3a, 4) | inferred |
| 14 | 0x38131c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x38131c | if ((unique, 0x31500, 1)) goto (ram, 0x381348, 1) |  | (ram, 0x381348, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x381328 | (register, 0x4000, 8) = (ram, 0x325310, 8)((register, 0x4008, 8), (stack, 0xffffffffffffffd8, 4)) | (register, 0x4000, 8) | (ram, 0x325310, 8), (register, 0x4008, 8), (stack, 0xffffffffffffff... | inferred |
| 17 | 0x381328 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x42, 4) | inferred |
| 18 | 0x381328 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x42, 4) | inferred |
| 19 | 0x38132c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x38132c | if ((unique, 0x31600, 1)) goto (ram, 0x381348, 1) |  | (ram, 0x381348, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x381334 | (unique, 0x79a00, 4) = (const, 0xfffffff4, 4) - (stack, 0xffffffffffffffd8, 4) | (unique, 0x79a00, 4) | (const, 0xfffffff4, 4), (stack, 0xffffffffffffffd8, 4) | exact |
| 22 | 0x381338 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (stack, 0xffffffffffffffdc, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (stack, 0xffffffffffffffdc, 4) | exact |
| 23 | 0x381348 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x38134c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 25 | 0x38134c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 26 | 0x38135c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3812c8\n0x3812f4"]
    BB1["Block 1\n0x3812fc\n0x3812fc"]
    BB2["Block 2\n0x381304\n0x38131c"]
    BB3["Block 3\n0x381320\n0x38132c"]
    BB4["Block 4\n0x381348\n0x381348"]
    BB5["Block 5\n0x381330\n0x381340"]
    BB6["Block 6\n0x38134c\n0x38135c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3812c8 | 0x3812f4 | 0 | 2 |
| 1 | 0x3812fc | 0x3812fc | 2 | 2 |
| 2 | 0x381304 | 0x38131c | 1 | 2 |
| 3 | 0x381320 | 0x38132c | 1 | 2 |
| 4 | 0x381348 | 0x381348 | 3 | 1 |
| 5 | 0x381330 | 0x381340 | 1 | 1 |
| 6 | 0x38134c | 0x38135c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3812c8\n0x3812f7"]
    BB1["Block 1\n0x3812f8\n0x3812ff"]
    BB2["Block 2\n0x381300\n0x381303"]
    BB3["Block 3\n0x381304\n0x38131f"]
    BB4["Block 4\n0x381320\n0x38132f"]
    BB5["Block 5\n0x381330\n0x381343"]
    BB6["Block 6\n0x381344\n0x381347"]
    BB7["Block 7\n0x381348\n0x38134b"]
    BB8["Block 8\n0x38134c\n0x38135f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3812c8 | 0x3812f7 | 12 |
| 1 | 0x3812f8 | 0x3812ff | 2 |
| 2 | 0x381300 | 0x381303 | 1 |
| 3 | 0x381304 | 0x38131f | 7 |
| 4 | 0x381320 | 0x38132f | 4 |
| 5 | 0x381330 | 0x381343 | 5 |
| 6 | 0x381344 | 0x381347 | 1 |
| 7 | 0x381348 | 0x38134b | 1 |
| 8 | 0x38134c | 0x38135f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reg | RwPluginRegistry * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x31eb50, 8) |
| call_arg | callee: (ram, 0x325310, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwPluginRegistrySkipDataChunks["_rwPluginRegistrySkipDataChunks"]
    _rwPluginRegistrySkipDataChunks_caller["_rwPluginRegistrySkipDataChunks"]
    _rwPluginRegistrySkipDataChunks_caller --> _rwPluginRegistrySkipDataChunks
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    _rwPluginRegistrySkipDataChunks -->|"call"| RwStreamFindChunk_callee
    _rwStreamReadChunkHeader_callee["_rwStreamReadChunkHeader"]
    _rwPluginRegistrySkipDataChunks -->|"call"| _rwStreamReadChunkHeader_callee
    RwStreamSkip_callee["RwStreamSkip"]
    _rwPluginRegistrySkipDataChunks -->|"call"| RwStreamSkip_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwPluginRegistrySkipDataChunks` | `—` | `0x32af00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3812f0` | No | Yes | RwStreamFindChunk |
| `_rwStreamReadChunkHeader` | `—` | `0x31eb50` | `0x381318` | No | Yes | _rwStreamReadChunkHeader |
| `RwStreamSkip` | `—` | `0x325310` | `0x381328` | No | Yes | RwStreamSkip |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946830` | — | — | DATA | No | Yes |
| `0x32af0c` | _rwPluginRegistrySkipDataChunks | — | COMPUTED_CALL | Yes | Yes |
| `0x869600` | — | — | INDIRECTION | No | Yes |
| `0x892148` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwPluginRegistrySkipDataChunks | — | WRITE | Yes | Yes |
