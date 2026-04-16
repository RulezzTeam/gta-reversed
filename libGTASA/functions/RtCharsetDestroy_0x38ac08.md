# Function: `RtCharsetDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38ac08` |
| **Signature** | `RwBool RtCharsetDestroy(RtCharset * charSet)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x38ac08` .. `0x38ac77` |

## Function Metadata

**Comment:**

rtcharse.cpp:435
DWARF DIE: 164bdd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38ac08
 * Signature: RwBool RtCharsetDestroy(RtCharset * charSet)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtCharsetBufferFlush @ 0x322730 | (global)
 * CALLEE: RwRasterDestroy @ 0x31a780 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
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
 * TYPE: RtCharset * | RtCharset
 */

/* rtcharse.cpp:435
   DWARF DIE: 164bdd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RtCharsetDestroy(RtCharset *charSet)

{
  RwBool RVar1;
  RwError local_18;
  
  if (charSet == (RtCharset *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_18.pluginID = 0;
    local_18.errorCode = _rwerror(-0x7fffffea);
    RwErrorSet(&local_18);
    RVar1 = 0;
  }
  else {
    if ((_rtgBuffer.initialised != 0) && (_rtgBuffer.charSet == charSet)) {
      RtCharsetBufferFlush();
    }
    RwRasterDestroy(charSet);
    RVar1 = 1;
  }
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38ac18` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x38ac18` | **CBRANCH** | `` | `(ram, 0x38ac4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x38ac28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x38ac28` | **CBRANCH** | `` | `(ram, 0x38ac3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x38ac30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x99b060, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 5 | `0x38ac34` | **CBRANCH** | `` | `(ram, 0x38ac3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x38ac38` | **CALL** | `` | `(ram, 0x322730, 8)` | Direct function call |
| 7 | `0x38ac38` | **INDIRECT** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x38ac38` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x38ac3c` | **MULTIEQUAL** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (ram, 0x99b058, 4), (ram, 0x99b058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x38ac3c` | **MULTIEQUAL** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (ram, 0x99b060, 8), (ram, 0x99b060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x38ac40` | **CALL** | `` | `(ram, 0x31a780, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x38ac40` | **INDIRECT** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x38ac40` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x38ac44` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 15 | `0x38ac48` | **BRANCH** | `` | `(ram, 0x38ac6c, 1)` | Unconditional jump to target address |
| 16 | `0x38ac54` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x38ac58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000016, 4)` | Direct function call |
| 18 | `0x38ac58` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x38ac58` | **INDIRECT** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x38ac58` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x38ac60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x38ac64` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 23 | `0x38ac64` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x38ac64` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x38ac64` | **INDIRECT** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x38ac64` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x38ac68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x38ac6c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x38ac6c` | **MULTIEQUAL** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (ram, 0x99b058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x38ac6c` | **MULTIEQUAL** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (ram, 0x99b060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x38ac74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 32 | `0x38ac74` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 33 | `0x38ac74` | **COPY** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4)` | Direct copy/assignment of a value |
| 34 | `0x38ac74` | **COPY** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 162 | 199 | 37 |
| RVar1 | (register, 0x4000, 4) | ? | — | 199 | 200 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 198 | 199 | 1 |
| local_18 | (register, 0x4000, 4) | ? | — | 66 | 214 | 148 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 214 | 214 | 0 |
| charSet | (register, 0x4000, 8) | ? | — | 17 | 44 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| charSet | RtCharset * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| local_18 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | 0x38ac6c | COPY@0x38ac74 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38ac08 | — |
| block_1 | BlockNode | B1 | 0x38ac4c | — |
| block_2 | BlockNode | B2 | 0x38ac1c | — |
| block_3 | BlockNode | B3 | 0x38ac2c | — |
| block_4 | BlockNode | B4 | 0x38ac38 | — |
| block_5 | BlockNode | B5 | 0x38ac3c | — |
| block_6 | BlockNode | B6 | 0x38ac6c | — |
| stmt_0 | StmtNode | assignment | 0x38ac18 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x38ac18 | 1 |
| expr_3 | ExprNode | None (ram, 0x38ac4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x38ac28 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b058, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x38ac28 | 3 |
| expr_7 | ExprNode | None (ram, 0x38ac3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x38ac30 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0x99b060, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x38ac34 | 5 |
| expr_11 | ExprNode | None (ram, 0x38ac3c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x38ac38 | 6 |
| expr_13 | ExprNode | None (ram, 0x322730, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x38ac38 | 7 |
| expr_15 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x38ac38 | 8 |
| expr_17 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x38ac3c | 9 |
| expr_19 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (ram, 0x99b058, 4), (ram, 0x99b058, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x38ac3c | 10 |
| expr_21 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (ram, 0x99b060, 8), (ram, 0x99b060, 8) | — | — |
| stmt_22 | StmtNode | call | 0x38ac40 | 11 |
| expr_23 | ExprNode | None (ram, 0x31a780, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x38ac40 | 12 |
| expr_25 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (const, 0x2c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x38ac40 | 13 |
| expr_27 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x2c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x38ac44 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x38ac48 | 15 |
| expr_31 | ExprNode | None (ram, 0x38ac6c, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x38ac54 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | call | 0x38ac58 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000016, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x38ac58 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x42, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x38ac58 | 19 |
| expr_39 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (const, 0x42, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x38ac58 | 20 |
| expr_41 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x42, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x38ac60 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x38ac64 | 22 |
| expr_45 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x38ac64 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x4d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x38ac64 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x4d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x38ac64 | 25 |
| expr_51 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (const, 0x4d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x38ac64 | 26 |
| expr_53 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x4d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x38ac68 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x38ac6c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x38ac6c | 29 |
| expr_59 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (ram, 0x99b058, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x38ac6c | 30 |
| expr_61 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (ram, 0x99b060, 8) | — | — |
| stmt_62 | StmtNode | return | 0x38ac74 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x38ac74 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x38ac74 | 33 |
| expr_67 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x38ac74 | 34 |
| expr_69 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38ac18 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x38ac18 | if ((unique, 0x31600, 1)) goto (ram, 0x38ac4c, 1) |  | (ram, 0x38ac4c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x38ac28 | (unique, 0x31500, 1) = int_notequal((ram, 0x99b058, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b058, 4), (const, 0x0, 4) | inferred |
| 3 | 0x38ac28 | if ((unique, 0x31500, 1)) goto (ram, 0x38ac3c, 1) |  | (ram, 0x38ac3c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x38ac30 | (register, 0x108, 1) = int_equal((ram, 0x99b060, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x99b060, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x38ac34 | if ((register, 0x108, 1)) goto (ram, 0x38ac3c, 1) |  | (ram, 0x38ac3c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x38ac38 | (ram, 0x322730, 8)() |  | (ram, 0x322730, 8) | inferred |
| 7 | 0x38ac38 | (ram, 0x99b058, 4) = indirect((ram, 0x99b058, 4), (const, 0x29, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (const, 0x29, 4) | inferred |
| 8 | 0x38ac38 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x29, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x29, 4) | inferred |
| 9 | 0x38ac3c | (ram, 0x99b058, 4) = phi((ram, 0x99b058, 4), (ram, 0x99b058, 4), (ram, 0x99b058, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (ram, 0x99b058, 4), (ram, 0x99b058, 4) | inferred |
| 10 | 0x38ac3c | (ram, 0x99b060, 8) = phi((ram, 0x99b060, 8), (ram, 0x99b060, 8), (ram, 0x99b060, 8)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (ram, 0x99b060, 8), (ram, 0x99b060, 8) | inferred |
| 11 | 0x38ac40 | (ram, 0x31a780, 8)((register, 0x4000, 8)) |  | (ram, 0x31a780, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x38ac40 | (ram, 0x99b058, 4) = indirect((ram, 0x99b058, 4), (const, 0x2c, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (const, 0x2c, 4) | inferred |
| 13 | 0x38ac40 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x2c, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x2c, 4) | inferred |
| 14 | 0x38ac44 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 15 | 0x38ac48 | branch((ram, 0x38ac6c, 1)) |  | (ram, 0x38ac6c, 1) | inferred |
| 16 | 0x38ac54 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x38ac58 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000016, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000016, 4) | inferred |
| 18 | 0x38ac58 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x42, 4) | inferred |
| 19 | 0x38ac58 | (ram, 0x99b058, 4) = indirect((ram, 0x99b058, 4), (const, 0x42, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (const, 0x42, 4) | inferred |
| 20 | 0x38ac58 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x42, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x42, 4) | inferred |
| 21 | 0x38ac60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 22 | 0x38ac64 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x38ac64 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x4d, 4) | inferred |
| 24 | 0x38ac64 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x4d, 4) | inferred |
| 25 | 0x38ac64 | (ram, 0x99b058, 4) = indirect((ram, 0x99b058, 4), (const, 0x4d, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (const, 0x4d, 4) | inferred |
| 26 | 0x38ac64 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x4d, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x4d, 4) | inferred |
| 27 | 0x38ac68 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x38ac6c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 29 | 0x38ac6c | (ram, 0x99b058, 4) = phi((ram, 0x99b058, 4), (ram, 0x99b058, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (ram, 0x99b058, 4) | inferred |
| 30 | 0x38ac6c | (ram, 0x99b060, 8) = phi((ram, 0x99b060, 8), (ram, 0x99b060, 8)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (ram, 0x99b060, 8) | inferred |
| 31 | 0x38ac74 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 32 | 0x38ac74 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 33 | 0x38ac74 | (ram, 0x99b058, 4) = copy((ram, 0x99b058, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4) | inferred |
| 34 | 0x38ac74 | (ram, 0x99b060, 8) = copy((ram, 0x99b060, 8)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x38ac08\n0x38ac18"]
    BB1["Block 1\n0x38ac4c\n0x38ac68"]
    BB2["Block 2\n0x38ac1c\n0x38ac28"]
    BB3["Block 3\n0x38ac2c\n0x38ac34"]
    BB4["Block 4\n0x38ac38\n0x38ac38"]
    BB5["Block 5\n0x38ac3c\n0x38ac48"]
    BB6["Block 6\n0x38ac6c\n0x38ac74"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38ac08 | 0x38ac18 | 0 | 2 |
| 1 | 0x38ac4c | 0x38ac68 | 1 | 1 |
| 2 | 0x38ac1c | 0x38ac28 | 1 | 2 |
| 3 | 0x38ac2c | 0x38ac34 | 1 | 2 |
| 4 | 0x38ac38 | 0x38ac38 | 1 | 1 |
| 5 | 0x38ac3c | 0x38ac48 | 3 | 1 |
| 6 | 0x38ac6c | 0x38ac74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x38ac08\n0x38ac1b"]
    BB1["Block 1\n0x38ac1c\n0x38ac2b"]
    BB2["Block 2\n0x38ac2c\n0x38ac37"]
    BB3["Block 3\n0x38ac38\n0x38ac3b"]
    BB4["Block 4\n0x38ac3c\n0x38ac4b"]
    BB5["Block 5\n0x38ac4c\n0x38ac6b"]
    BB6["Block 6\n0x38ac6c\n0x38ac77"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38ac08 | 0x38ac1b | 5 |
| 1 | 0x38ac1c | 0x38ac2b | 4 |
| 2 | 0x38ac2c | 0x38ac37 | 3 |
| 3 | 0x38ac38 | 0x38ac3b | 1 |
| 4 | 0x38ac3c | 0x38ac4b | 4 |
| 5 | 0x38ac4c | 0x38ac6b | 8 |
| 6 | 0x38ac6c | 0x38ac77 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | charSet | RtCharset * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322730, 8) |
| call_arg | callee: (ram, 0x31a780, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtCharsetDestroy["RtCharsetDestroy"]
    RtCharsetBufferFlush_callee["RtCharsetBufferFlush"]
    RtCharsetDestroy -->|"call"| RtCharsetBufferFlush_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    RtCharsetDestroy -->|"call"| RwRasterDestroy_callee
    _rwerror_callee["_rwerror"]
    RtCharsetDestroy -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RtCharsetDestroy -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtCharsetBufferFlush` | `—` | `0x322730` | `0x38ac38` | No | Yes | RtCharsetBufferFlush |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x38ac40` | No | Yes | RwRasterDestroy |
| `_rwerror` | `—` | `0x32c620` | `0x38ac58` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x38ac64` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869ab0` | — | — | INDIRECTION | No | Yes |
| `0x8934a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RtCharsetDestroy | — | WRITE | Yes | Yes |
