# Function: `RtCharsetGetDesc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38aa30` |
| **Signature** | `RtCharset * RtCharsetGetDesc(RtCharset * charset, RtCharsetDesc * desc)` |
| **Return Type** | `RtCharset *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x38aa30` .. `0x38aa93` |

## Function Metadata

**Comment:**

rtcharse.cpp:292
DWARF DIE: 1647b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38aa30
 * Signature: RtCharset * RtCharsetGetDesc(RtCharset * charset, RtCharsetDesc * desc)
 *
 * --- Related symbols (rendered in function doc) ---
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
 * TYPE: RtCharset * | RtCharset
 * TYPE: RtCharsetDesc * | RtCharsetDesc
 */

/* rtcharse.cpp:292
   DWARF DIE: 1647b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtCharset * RtCharsetGetDesc(RtCharset *charset,RtCharsetDesc *desc)

{
  RwError local_18;
  
  if ((charset != (RtCharset *)0x0) && (desc != (RtCharsetDesc *)0x0)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwInt32 i@[???]
                       Begin: inline RtGlyphRow * _rtCharsetAtariFontGet(RtCharsetDesc * desc,
                       RwInt32 * rasSize)
                       Unresolved local var: RwInt32 size@[???]
                       Unresolved local var: RwInt32 count@[???] */
    desc->count = 0x5b;
    desc->tilewidth = 0xe;
    desc->width_internal = 9;
    desc->height_internal = 0xf;
    desc->width = 8;
    desc->height = 0xe;
    desc->tileheight = 7;
    return charset;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
  local_18.pluginID = 0;
  local_18.errorCode = _rwerror(-0x7fffffea);
  RwErrorSet(&local_18);
  return (RtCharset *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38aa30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x38aa30` | **CBRANCH** | `` | `(ram, 0x38aa5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x38aa34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x38aa34` | **CBRANCH** | `` | `(ram, 0x38aa5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x38aa4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8), (const, 0x5b, 4)` | Store value to memory address |
| 5 | `0x38aa4c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x38aa4c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x38aa4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000054, 8), (const, 0xe, 4)` | Store value to memory address |
| 8 | `0x38aa50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8), (const, 0x9, 4)` | Store value to memory address |
| 9 | `0x38aa50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0x8, 4)` | Store value to memory address |
| 10 | `0x38aa50` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x38aa50` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x38aa50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000064, 8), (const, 0xf, 4)` | Store value to memory address |
| 13 | `0x38aa50` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x38aa50` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x38aa50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000074, 8), (const, 0xe, 4)` | Store value to memory address |
| 16 | `0x38aa54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4)` | Store value to memory address |
| 17 | `0x38aa54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x38aa58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 19 | `0x38aa70` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x38aa74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000016, 4)` | Direct function call |
| 21 | `0x38aa74` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x38aa7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x38aa80` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 24 | `0x38aa80` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x38aa80` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x38aa88` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x38aa90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_18 | (register, 0x4000, 4) | ? | — | 46 | 126 | 80 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 126 | 126 | 0 |
| charset | (register, 0x4000, 8) | ? | — | 0 | 23 | 23 |
| desc | (register, 0x4008, 8) | ? | — | 2 | 144 | 142 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| charset | RtCharset * | 1 |
| desc | RtCharsetDesc * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| charset | RtCharset * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38aa30 | — |
| block_1 | BlockNode | B1 | 0x38aa34 | — |
| block_2 | BlockNode | B2 | 0x38aa5c | — |
| block_3 | BlockNode | B3 | 0x38aa38 | — |
| stmt_0 | StmtNode | assignment | 0x38aa30 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x38aa30 | 1 |
| expr_3 | ExprNode | None (ram, 0x38aa5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x38aa34 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x38aa34 | 3 |
| expr_7 | ExprNode | None (ram, 0x38aa5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | store | 0x38aa4c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004c, 8), (const, 0x5b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x38aa4c | 5 |
| expr_11 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x38aa4c | 6 |
| expr_13 | ExprNode | (unique, 0x10000054, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_14 | StmtNode | store | 0x38aa4c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000054, 8), (const, 0xe, 4) | — | — |
| stmt_16 | StmtNode | store | 0x38aa50 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005c, 8), (const, 0x9, 4) | — | — |
| stmt_18 | StmtNode | store | 0x38aa50 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0x8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x38aa50 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38aa50 | 11 |
| expr_23 | ExprNode | (unique, 0x10000064, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | store | 0x38aa50 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000064, 8), (const, 0xf, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x38aa50 | 13 |
| expr_27 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x38aa50 | 14 |
| expr_29 | ExprNode | (unique, 0x10000074, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | store | 0x38aa50 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000074, 8), (const, 0xe, 4) | — | — |
| stmt_32 | StmtNode | store | 0x38aa54 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x38aa54 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | return | 0x38aa58 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x38aa70 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x38aa74 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000016, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x38aa74 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x2e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x38aa7c | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x38aa80 | 23 |
| expr_47 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x38aa80 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x39, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x38aa80 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x39, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x38aa88 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | return | 0x38aa90 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38aa30 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x38aa30 | if ((unique, 0x31600, 1)) goto (ram, 0x38aa5c, 1) |  | (ram, 0x38aa5c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x38aa34 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x38aa34 | if ((unique, 0x31600, 1)) goto (ram, 0x38aa5c, 1) |  | (ram, 0x38aa5c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x38aa4c | *((unique, 0x1000004c, 8)) = (const, 0x5b, 4) |  | (const, 0x1b1, 4), (unique, 0x1000004c, 8), (const, 0x5b, 4) | exact |
| 5 | 0x38aa4c | (unique, 0x1000004c, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 6 | 0x38aa4c | (unique, 0x10000054, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x10000054, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 7 | 0x38aa4c | *((unique, 0x10000054, 8)) = (const, 0xe, 4) |  | (const, 0x1b1, 4), (unique, 0x10000054, 8), (const, 0xe, 4) | exact |
| 8 | 0x38aa50 | *((unique, 0x1000005c, 8)) = (const, 0x9, 4) |  | (const, 0x1b1, 4), (unique, 0x1000005c, 8), (const, 0x9, 4) | exact |
| 9 | 0x38aa50 | *((unique, 0x1000006c, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0x8, 4) | exact |
| 10 | 0x38aa50 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x1000005c, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 11 | 0x38aa50 | (unique, 0x10000064, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x10000064, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 12 | 0x38aa50 | *((unique, 0x10000064, 8)) = (const, 0xf, 4) |  | (const, 0x1b1, 4), (unique, 0x10000064, 8), (const, 0xf, 4) | exact |
| 13 | 0x38aa50 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x38aa50 | (unique, 0x10000074, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000074, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 15 | 0x38aa50 | *((unique, 0x10000074, 8)) = (const, 0xe, 4) |  | (const, 0x1b1, 4), (unique, 0x10000074, 8), (const, 0xe, 4) | exact |
| 16 | 0x38aa54 | *((unique, 0xc000, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | exact |
| 17 | 0x38aa54 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 18 | 0x38aa58 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x38aa70 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x38aa74 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000016, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000016, 4) | inferred |
| 21 | 0x38aa74 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x2e, 4) | inferred |
| 22 | 0x38aa7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 23 | 0x38aa80 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x38aa80 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x39, 4) | inferred |
| 25 | 0x38aa80 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x39, 4) | inferred |
| 26 | 0x38aa88 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x38aa90 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x38aa30\n0x38aa30"]
    BB1["Block 1\n0x38aa34\n0x38aa34"]
    BB2["Block 2\n0x38aa5c\n0x38aa90"]
    BB3["Block 3\n0x38aa38\n0x38aa58"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38aa30 | 0x38aa30 | 0 | 2 |
| 1 | 0x38aa34 | 0x38aa34 | 1 | 2 |
| 2 | 0x38aa5c | 0x38aa90 | 2 | 0 |
| 3 | 0x38aa38 | 0x38aa58 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x38aa30\n0x38aa33"]
    BB1["Block 1\n0x38aa34\n0x38aa37"]
    BB2["Block 2\n0x38aa38\n0x38aa5b"]
    BB3["Block 3\n0x38aa5c\n0x38aa93"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38aa30 | 0x38aa33 | 1 |
| 1 | 0x38aa34 | 0x38aa37 | 1 |
| 2 | 0x38aa38 | 0x38aa5b | 9 |
| 3 | 0x38aa5c | 0x38aa93 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | charset | RtCharset * |
| parameter | desc | RtCharsetDesc * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000004c, 8) |
| global_write | addr: (unique, 0x10000054, 8) |
| global_write | addr: (unique, 0x1000005c, 8) |
| global_write | addr: (unique, 0x1000006c, 8) |
| global_write | addr: (unique, 0x10000064, 8) |
| global_write | addr: (unique, 0x10000074, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtCharsetGetDesc["RtCharsetGetDesc"]
    _rwerror_callee["_rwerror"]
    RtCharsetGetDesc -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RtCharsetGetDesc -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwerror` | `—` | `0x32c620` | `0x38aa74` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x38aa80` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869aa0` | — | — | INDIRECTION | No | Yes |
| `0x893458` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x38aa5c` | RtCharsetGetDesc | RtCharsetGetDesc | — | CONDITIONAL_JUMP | No | Yes |
