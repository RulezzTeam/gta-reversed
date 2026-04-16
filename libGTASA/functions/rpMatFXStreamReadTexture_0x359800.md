# Function: `_rpMatFXStreamReadTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x359800` |
| **Signature** | `RwStream * _rpMatFXStreamReadTexture(RwStream * stream, RwTexture * * texture)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x359800` .. `0x3598a7` |

## Function Metadata

**Comment:**

rpmatfx.cpp:775
DWARF DIE: 804ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x359800
 * Signature: RwStream * _rpMatFXStreamReadTexture(RwStream * stream, RwTexture * * texture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamReadInt32 @ 0x32b0e0 | (global)
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwErrorGet @ 0x321800 | (global)
 * CALLEE: RwTextureStreamRead @ 0x31c8e0 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: RwTexture * * | RwTexture
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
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
 * TYPE: int | int
 */

/* rpmatfx.cpp:775
   DWARF DIE: 804ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream * _rpMatFXStreamReadTexture(RwStream *stream,RwTexture **texture)

{
  RwBool RVar1;
  RwStream *pRVar2;
  RwTexture *pRVar3;
  RwError RStack_30;
  int local_24;
  
                    /* Unresolved local var: RwBool present@[???] */
  pRVar2 = RwStreamReadInt32(stream,&local_24,4);
  if (pRVar2 != (RwStream *)0x0) {
    if (local_24 == 0) {
      *texture = (RwTexture *)0x0;
      return stream;
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError err@[???] */
    RVar1 = RwStreamFindChunk(stream,6,(RwUInt32 *)0x0,(RwUInt32 *)0x0);
    if (RVar1 != 0) {
      RwErrorGet(&RStack_30);
      pRVar3 = RwTextureStreamRead(stream);
      *texture = pRVar3;
      if (pRVar3 != (RwTexture *)0x0) {
        return stream;
      }
      RwErrorGet(&RStack_30);
      if (RStack_30.errorCode == -0x80000000) {
        return stream;
      }
      if (RStack_30.errorCode == 0x16) {
        return stream;
      }
      RwErrorSet(&RStack_30);
    }
  }
  return (RwStream *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x359800` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x359800` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x359800` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x359814` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x359820` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 5 | `0x359820` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x359820` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x359824` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x359824` | **CBRANCH** | `` | `(ram, 0x359888, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x35982c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x35982c` | **CBRANCH** | `` | `(ram, 0x359890, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x359840` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x6, 4), (const, 0...` | Direct function call |
| 12 | `0x359840` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x359844` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x359844` | **CBRANCH** | `` | `(ram, 0x359888, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x35984c` | **CALL** | `` | `(ram, 0x321800, 8), (register, 0x8, 8)` | Direct function call |
| 16 | `0x35984c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x359854` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x359854` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x359858` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8)` | Store value to memory address |
| 20 | `0x35985c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x35985c` | **CBRANCH** | `` | `(ram, 0x359894, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x359864` | **CALL** | `` | `(ram, 0x321800, 8), (register, 0x8, 8)` | Direct function call |
| 23 | `0x359864` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x359870` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x80000000, 4)` | Integer equality comparison (==) |
| 25 | `0x359874` | **CBRANCH** | `` | `(ram, 0x359894, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x359878` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| 27 | `0x35987c` | **CBRANCH** | `` | `(ram, 0x359894, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x359884` | **CALL** | `` | `(ram, 0x31c910, 8), (register, 0x8, 8)` | Direct function call |
| 29 | `0x359890` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x359894` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x359894` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 32 | `0x359894` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 33 | `0x359894` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 34 | `0x359894` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 35 | `0x3598a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 36 | `0x3598a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 37 | `0x3598a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 38 | `0x3598a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 39 | `0x3598a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 31 | 356 | 325 |
| texture | (register, 0x4008, 8) | ? | — | 56 | 116 | 60 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 54 | 57 | 3 |
| RVar1 | (register, 0x4000, 4) | ? | — | 46 | 47 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 31 | 32 | 1 |
| RStack_30 | (stack, 0xffffffffffffffd4, 4) | ? | — | 293 | 293 | 0 |
| RStack_30 | (stack, 0xffffffffffffffd4, 4) | ? | — | 293 | 294 | 1 |
| RStack_30 | (stack, 0xffffffffffffffd4, 4) | ? | — | 294 | 295 | 1 |
| RStack_30 | (stack, 0xffffffffffffffd4, 4) | ? | — | 295 | 296 | 1 |
| RStack_30 | (stack, 0xffffffffffffffd4, 4) | ? | — | 296 | 297 | 1 |
| RStack_30 | (stack, 0xffffffffffffffd4, 4) | ? | — | 70 | 297 | 227 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 301 | 301 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 37 | 301 | 264 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| texture | RwTexture * * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar3 | RwTexture * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 13 | Edges: 31

## Decompiler AST

Nodes: 93 | Edges: 92

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x359800 | — |
| block_1 | BlockNode | B1 | 0x359828 | — |
| block_2 | BlockNode | B2 | 0x359890 | — |
| block_3 | BlockNode | B3 | 0x359830 | — |
| block_4 | BlockNode | B4 | 0x359848 | — |
| block_5 | BlockNode | B5 | 0x359894 | — |
| block_6 | BlockNode | B6 | 0x359860 | — |
| block_7 | BlockNode | B7 | 0x359894 | — |
| block_8 | BlockNode | B8 | 0x359878 | — |
| block_9 | BlockNode | B9 | 0x359894 | — |
| block_10 | BlockNode | B10 | 0x359880 | — |
| block_11 | BlockNode | B11 | 0x359888 | — |
| stmt_0 | StmtNode | assignment | 0x359800 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x359800 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x359800 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x359814 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_8 | StmtNode | call | 0x359820 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_10 | StmtNode | assignment | 0x359820 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x359820 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x359824 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x359824 | 8 |
| expr_17 | ExprNode | None (ram, 0x359888, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x35982c | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x35982c | 10 |
| expr_21 | ExprNode | None (ram, 0x359890, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x359840 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x6,... | — | — |
| stmt_24 | StmtNode | assignment | 0x359840 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x2e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x359844 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x359844 | 14 |
| expr_29 | ExprNode | None (ram, 0x359888, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | call | 0x35984c | 15 |
| expr_31 | ExprNode | None (ram, 0x321800, 8), (register, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35984c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x33, 4) | — | — |
| stmt_34 | StmtNode | call | 0x359854 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x31c8e0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x359854 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x36, 4) | — | — |
| stmt_38 | StmtNode | store | 0x359858 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35985c | 20 |
| expr_41 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x35985c | 21 |
| expr_43 | ExprNode | None (ram, 0x359894, 1), (unique, 0x31400, 1) | — | — |
| stmt_44 | StmtNode | call | 0x359864 | 22 |
| expr_45 | ExprNode | None (ram, 0x321800, 8), (register, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x359864 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x359870 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd4, 4), (const, 0x80000000, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x359874 | 25 |
| expr_51 | ExprNode | None (ram, 0x359894, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x359878 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd4, 4), (const, 0x16, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x35987c | 27 |
| expr_55 | ExprNode | None (ram, 0x359894, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | call | 0x359884 | 28 |
| expr_57 | ExprNode | None (ram, 0x31c910, 8), (register, 0x8, 8) | — | — |
| stmt_58 | StmtNode | store | 0x359890 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x359894 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x359894 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x359894 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x359894 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x359894 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | return | 0x3598a4 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | return | 0x3598a4 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x3598a4 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | return | 0x3598a4 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | return | 0x3598a4 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x359800 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x359800 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 2 | 0x359800 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 3 | 0x359814 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 4 | 0x359820 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 5 | 0x359820 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x1f, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x359820 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x1f, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x1f, 4) | inferred |
| 7 | 0x359824 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x359824 | if ((unique, 0x31600, 1)) goto (ram, 0x359888, 1) |  | (ram, 0x359888, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x35982c | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x0, 4) | inferred |
| 10 | 0x35982c | if ((unique, 0x31500, 1)) goto (ram, 0x359890, 1) |  | (ram, 0x359890, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x359840 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x6, 4), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x6, 4), (const,... | inferred |
| 12 | 0x359840 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x2e, 4) | inferred |
| 13 | 0x359844 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x359844 | if ((unique, 0x31500, 1)) goto (ram, 0x359888, 1) |  | (ram, 0x359888, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x35984c | (ram, 0x321800, 8)((register, 0x8, 8)) |  | (ram, 0x321800, 8), (register, 0x8, 8) | inferred |
| 16 | 0x35984c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x33, 4) | inferred |
| 17 | 0x359854 | (register, 0x4000, 8) = (ram, 0x31c8e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c8e0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x359854 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x36, 4) | inferred |
| 19 | 0x359858 | *((register, 0x4008, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | exact |
| 20 | 0x35985c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x35985c | if ((unique, 0x31400, 1)) goto (ram, 0x359894, 1) |  | (ram, 0x359894, 1), (unique, 0x31400, 1) | inferred |
| 22 | 0x359864 | (ram, 0x321800, 8)((register, 0x8, 8)) |  | (ram, 0x321800, 8), (register, 0x8, 8) | inferred |
| 23 | 0x359864 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x3d, 4) | inferred |
| 24 | 0x359870 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd4, 4), (const, 0x80000000, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd4, 4), (const, 0x80000000, 4) | inferred |
| 25 | 0x359874 | if ((register, 0x108, 1)) goto (ram, 0x359894, 1) |  | (ram, 0x359894, 1), (register, 0x108, 1) | inferred |
| 26 | 0x359878 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd4, 4), (const, 0x16, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd4, 4), (const, 0x16, 4) | inferred |
| 27 | 0x35987c | if ((register, 0x108, 1)) goto (ram, 0x359894, 1) |  | (ram, 0x359894, 1), (register, 0x108, 1) | inferred |
| 28 | 0x359884 | (ram, 0x31c910, 8)((register, 0x8, 8)) |  | (ram, 0x31c910, 8), (register, 0x8, 8) | inferred |
| 29 | 0x359890 | *((register, 0x4008, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8) | exact |
| 30 | 0x359894 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x359894 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x359894 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x359894 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x359894 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x3598a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x3598a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x3598a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x3598a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x3598a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x359800\n0x359824"]
    BB1["Block 1\n0x359828\n0x35982c"]
    BB2["Block 2\n0x359890\n0x3598a4"]
    BB3["Block 3\n0x359830\n0x359844"]
    BB4["Block 4\n0x359848\n0x35985c"]
    BB5["Block 5\n0x359894\n0x3598a4"]
    BB6["Block 6\n0x359860\n0x359874"]
    BB7["Block 7\n0x359894\n0x3598a4"]
    BB8["Block 8\n0x359878\n0x35987c"]
    BB9["Block 9\n0x359894\n0x3598a4"]
    BB10["Block 10\n0x359880\n0x359884"]
    BB11["Block 11\n0x359888\n0x3598a4"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x359800 | 0x359824 | 0 | 2 |
| 1 | 0x359828 | 0x35982c | 1 | 2 |
| 2 | 0x359890 | 0x3598a4 | 1 | 0 |
| 3 | 0x359830 | 0x359844 | 1 | 2 |
| 4 | 0x359848 | 0x35985c | 1 | 2 |
| 5 | 0x359894 | 0x3598a4 | 1 | 0 |
| 6 | 0x359860 | 0x359874 | 1 | 2 |
| 7 | 0x359894 | 0x3598a4 | 1 | 0 |
| 8 | 0x359878 | 0x35987c | 1 | 2 |
| 9 | 0x359894 | 0x3598a4 | 1 | 0 |
| 10 | 0x359880 | 0x359884 | 1 | 1 |
| 11 | 0x359888 | 0x3598a4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x359800\n0x359827"]
    BB1["Block 1\n0x359828\n0x35982f"]
    BB2["Block 2\n0x359830\n0x359847"]
    BB3["Block 3\n0x359848\n0x35985f"]
    BB4["Block 4\n0x359860\n0x359877"]
    BB5["Block 5\n0x359878\n0x35987f"]
    BB6["Block 6\n0x359880\n0x359887"]
    BB7["Block 7\n0x359888\n0x35988f"]
    BB8["Block 8\n0x359890\n0x359893"]
    BB9["Block 9\n0x359894\n0x3598a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x359800 | 0x359827 | 10 |
| 1 | 0x359828 | 0x35982f | 2 |
| 2 | 0x359830 | 0x359847 | 6 |
| 3 | 0x359848 | 0x35985f | 6 |
| 4 | 0x359860 | 0x359877 | 6 |
| 5 | 0x359878 | 0x35987f | 2 |
| 6 | 0x359880 | 0x359887 | 2 |
| 7 | 0x359888 | 0x35988f | 2 |
| 8 | 0x359890 | 0x359893 | 1 |
| 9 | 0x359894 | 0x3598a7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 6 |
| 6 | 8 |
| 4 | 9 |
| 8 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | texture | RwTexture * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x321800, 8) |
| call_arg | callee: (ram, 0x31c8e0, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x321800, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMatFXStreamReadTexture["_rpMatFXStreamReadTexture"]
    _rpMatFXStreamReadTexture_caller["_rpMatFXStreamReadTexture"]
    _rpMatFXStreamReadTexture_caller --> _rpMatFXStreamReadTexture
    MatFXMaterialStreamRead_caller["MatFXMaterialStreamRead"]
    MatFXMaterialStreamRead_caller --> _rpMatFXStreamReadTexture
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    _rpMatFXStreamReadTexture -->|"call"| RwStreamReadInt32_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    _rpMatFXStreamReadTexture -->|"call"| RwStreamFindChunk_callee
    RwErrorGet_callee["RwErrorGet"]
    _rpMatFXStreamReadTexture -->|"call"| RwErrorGet_callee
    RwTextureStreamRead_callee["RwTextureStreamRead"]
    _rpMatFXStreamReadTexture -->|"call"| RwTextureStreamRead_callee
    RwErrorGet_callee["RwErrorGet"]
    _rpMatFXStreamReadTexture -->|"call"| RwErrorGet_callee
    RwErrorSet_callee["RwErrorSet"]
    _rpMatFXStreamReadTexture -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMatFXStreamReadTexture` | `—` | `0x327c30` |
| `MatFXMaterialStreamRead` | `—` | `0x35a210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x359820` | No | Yes | RwStreamReadInt32 |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x359840` | No | Yes | RwStreamFindChunk |
| `RwErrorGet` | `—` | `0x321800` | `0x35984c` | No | Yes | RwErrorGet |
| `RwTextureStreamRead` | `—` | `0x31c8e0` | `0x359854` | No | Yes | RwTextureStreamRead |
| `RwErrorGet` | `—` | `0x321800` | `0x359864` | No | Yes | RwErrorGet |
| `RwErrorSet` | `—` | `0x31c910` | `0x359884` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944ec8` | — | — | DATA | No | Yes |
| `0x327c3c` | _rpMatFXStreamReadTexture | — | COMPUTED_CALL | Yes | Yes |
| `0x867d20` | — | — | INDIRECTION | No | Yes |
| `0x88c048` | — | — | DATA | No | Yes |
| `0x35a30c` | MatFXMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a31c` | MatFXMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a370` | MatFXMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a3d0` | MatFXMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
