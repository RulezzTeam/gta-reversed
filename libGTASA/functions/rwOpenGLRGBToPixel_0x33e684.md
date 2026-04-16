# Function: `_rwOpenGLRGBToPixel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33e684` |
| **Signature** | `RwBool _rwOpenGLRGBToPixel(void * pPixel, void * pCol, RwInt32 nFormat)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x33e684` .. `0x33e707` |

## Function Metadata

**Comment:**

baconvgl.cpp:896
DWARF DIE: 1050b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33e684
 * Signature: RwBool _rwOpenGLRGBToPixel(void * pPixel, void * pCol, RwInt32 nFormat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: uint | uint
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
 */

/* baconvgl.cpp:896
   DWARF DIE: 1050b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLRGBToPixel(void *pPixel,void *pCol,RwInt32 nFormat)

{
  uint uVar1;
  RwError local_18;
  
                    /* Unresolved local var: RwRGBA * rpCol@[DW_OP_reg1(x1)]
                       Unresolved local var: RwInt32 * npOut@[???] */
  uVar1 = nFormat & 0xf00;
  if (uVar1 != 0) {
    if (uVar1 == 0x600) {
      uVar1 = (uint)*(byte *)((long)pCol + 1) << 0x10 | (uint)*(byte *)pCol << 0x18 |
              (uint)*(byte *)((long)pCol + 2) << 8 | 0xff;
      goto LAB_0033e6c4;
    }
    if (uVar1 != 0x500) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_18.pluginID = 0;
      local_18.errorCode = _rwerror(-0x7ffffff3);
      RwErrorSet(&local_18);
      return 0;
    }
  }
  uVar1 = (*(uint *)pCol & 0xff00ff00) >> 8 | (*(uint *)pCol & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
LAB_0033e6c4:
  *(uint *)pPixel = uVar1;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33e684` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0xf00, 4)` | Bitwise AND |
| 1 | `0x33e688` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x33e688` | **CBRANCH** | `` | `(ram, 0x33e69c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x33e68c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x600, 4)` | Integer equality comparison (==) |
| 4 | `0x33e690` | **CBRANCH** | `` | `(ram, 0x33e6a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x33e694` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x500, 4)` | Integer inequality comparison (!=) |
| 6 | `0x33e698` | **CBRANCH** | `` | `(ram, 0x33e6d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x33e69c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 8 | `0x33e69c` | **CAST** | `(unique, 0x10000073, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 9 | `0x33e6a0` | **INT_AND** | `(unique, 0x5f200, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 10 | `0x33e6a0` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x33e6a0` | **INT_AND** | `(unique, 0x5f400, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 12 | `0x33e6a0` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 13 | `0x33e6a0` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 14 | `0x33e6a0` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x33e6a0` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 16 | `0x33e6a0` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 17 | `0x33e6a4` | **BRANCH** | `` | `(ram, 0x33e6c4, 1)` | Unconditional jump to target address |
| 18 | `0x33e6a8` | **INT_ADD** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x1, 8)` | Integer addition |
| 19 | `0x33e6a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x33e6a8` | **CAST** | `(unique, 0x1000004b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 21 | `0x33e6a8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 22 | `0x33e6ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 23 | `0x33e6ac` | **CAST** | `(unique, 0x1000005b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 24 | `0x33e6b0` | **INT_ADD** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000063, 8), (const, 0x2, 8)` | Integer addition |
| 25 | `0x33e6b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x33e6b0` | **CAST** | `(unique, 0x10000063, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 27 | `0x33e6b0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 28 | `0x33e6b4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 29 | `0x33e6b4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x33e6b8` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4048, 4), (const, 0x18, 4)` | Left bit shift |
| 31 | `0x33e6b8` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x4fd00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 32 | `0x33e6b8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x33e6bc` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4050, 4), (const, 0x8, 4)` | Left bit shift |
| 34 | `0x33e6bc` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28400, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 35 | `0x33e6bc` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x33e6c0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x28800, 4), (const, 0xff, 4)` | Bitwise OR |
| 37 | `0x33e6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8), (register, 0x4040, 4)` | Store value to memory address |
| 38 | `0x33e6c4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x5f100, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x33e6c4` | **CAST** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x33e6cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 41 | `0x33e6cc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 42 | `0x33e6e4` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x33e6e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000000d, 4)` | Direct function call |
| 44 | `0x33e6e8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x33e6f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x33e6f4` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 47 | `0x33e6f4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x33e6f4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x33e704` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 50 | `0x33e704` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPixel | (register, 0x4000, 8) | ? | — | 297 | 297 | 0 |
| pCol | (register, 0x4008, 8) | ? | — | 291 | 296 | 5 |
| nFormat | (register, 0x4010, 4) | ? | — | 0 | 0 | 0 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 0 | 20 | 20 |
| uVar1 | (unique, 0x59b00, 4) | ? | — | 142 | 263 | 121 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 38 | 263 | 225 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 35 | 37 | 2 |
| uVar1 | (register, 0x4040, 4) | ? | — | 42 | 263 | 221 |
| local_18 | (register, 0x4000, 4) | ? | — | 68 | 284 | 216 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 284 | 284 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPixel | void * | 1 |
| pCol | void * | 1 |
| nFormat | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_18 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 4) | 0x33e6c4 | STORE@0x33e6c4 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 22

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33e684 | — |
| block_1 | BlockNode | B1 | 0x33e68c | — |
| block_2 | BlockNode | B2 | 0x33e6a8 | — |
| block_3 | BlockNode | B3 | 0x33e694 | — |
| block_4 | BlockNode | B4 | 0x33e6d0 | — |
| block_5 | BlockNode | B5 | 0x33e69c | — |
| block_6 | BlockNode | B6 | 0x33e6c4 | — |
| stmt_0 | StmtNode | assignment | 0x33e684 | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0xf00, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x33e688 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x33e688 | 2 |
| expr_5 | ExprNode | None (ram, 0x33e69c, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x33e68c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x600, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x33e690 | 4 |
| expr_9 | ExprNode | None (ram, 0x33e6a8, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x33e694 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x500, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x33e698 | 6 |
| expr_13 | ExprNode | None (ram, 0x33e6d0, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x33e69c | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000073, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x33e69c | 8 |
| expr_17 | ExprNode | (unique, 0x10000073, 8) (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x33e6a0 | 9 |
| expr_19 | ExprNode | (unique, 0x5f200, 4) (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x33e6a0 | 10 |
| expr_21 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x33e6a0 | 11 |
| expr_23 | ExprNode | (unique, 0x5f400, 4) (unique, 0x48f00, 4), (const, 0xff00ff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x33e6a0 | 12 |
| expr_25 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x33e6a0 | 13 |
| expr_27 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x33e6a0 | 14 |
| expr_29 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x33e6a0 | 15 |
| expr_31 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x33e6a0 | 16 |
| expr_33 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x33e6a4 | 17 |
| expr_35 | ExprNode | None (ram, 0x33e6c4, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x33e6a8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | load | 0x33e6a8 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x33e6a8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x33e6a8 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000053, 8) | — | — |
| stmt_44 | StmtNode | load | 0x33e6ac | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x33e6ac | 23 |
| expr_47 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x33e6b0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000063, 8), (const, 0x2, 8) | — | — |
| stmt_50 | StmtNode | load | 0x33e6b0 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x33e6b0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000063, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x33e6b0 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x33e6b4 | 28 |
| expr_57 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x33e6b4 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x33e6b8 | 30 |
| expr_61 | ExprNode | (unique, 0x28200, 4) (register, 0x4048, 4), (const, 0x18, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x33e6b8 | 31 |
| expr_63 | ExprNode | (unique, 0x28400, 4) (unique, 0x4fd00, 4), (unique, 0x28200, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x33e6b8 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x33e6bc | 33 |
| expr_67 | ExprNode | (unique, 0x28200, 4) (register, 0x4050, 4), (const, 0x8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x33e6bc | 34 |
| expr_69 | ExprNode | (unique, 0x28800, 4) (unique, 0x28400, 4), (unique, 0x28200, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x33e6bc | 35 |
| expr_71 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x33e6c0 | 36 |
| expr_73 | ExprNode | (unique, 0x59b00, 4) (unique, 0x28800, 4), (const, 0xff, 4) | — | — |
| stmt_74 | StmtNode | store | 0x33e6c4 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007b, 8), (register, 0x4040, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x33e6c4 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (unique, 0x5f100, 4), (unique, 0x59b00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x33e6c4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | return | 0x33e6cc | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x33e6cc | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x33e6e4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | call | 0x33e6e8 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x8000000d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x33e6e8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x44, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x33e6f0 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x33e6f4 | 46 |
| expr_93 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x33e6f4 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x4f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x33e6f4 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x4f, 4) | — | — |
| stmt_98 | StmtNode | return | 0x33e704 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x33e704 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33e684 | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0xf00, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0xf00, 4) | inferred |
| 1 | 0x33e688 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 2 | 0x33e688 | if ((unique, 0x31500, 1)) goto (ram, 0x33e69c, 1) |  | (ram, 0x33e69c, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x33e68c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x600, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x600, 4) | inferred |
| 4 | 0x33e690 | if ((register, 0x108, 1)) goto (ram, 0x33e6a8, 1) |  | (ram, 0x33e6a8, 1), (register, 0x108, 1) | inferred |
| 5 | 0x33e694 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x500, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x500, 4) | inferred |
| 6 | 0x33e698 | if ((register, 0x108, 1)) goto (ram, 0x33e6d0, 1) |  | (ram, 0x33e6d0, 1), (register, 0x108, 1) | inferred |
| 7 | 0x33e69c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 8 | 0x33e69c | (unique, 0x10000073, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000073, 8) | (register, 0x4008, 8) | inferred |
| 9 | 0x33e6a0 | (unique, 0x5f200, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | inferred |
| 10 | 0x33e6a0 | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 11 | 0x33e6a0 | (unique, 0x5f400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (unique, 0x48f00, 4), (const, 0xff00ff, 4) | inferred |
| 12 | 0x33e6a0 | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 13 | 0x33e6a0 | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 14 | 0x33e6a0 | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 15 | 0x33e6a0 | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 16 | 0x33e6a0 | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 17 | 0x33e6a4 | branch((ram, 0x33e6c4, 1)) |  | (ram, 0x33e6c4, 1) | inferred |
| 18 | 0x33e6a8 | (unique, 0x10000053, 8) = (unique, 0x1000004b, 8) + (const, 0x1, 8) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x1, 8) | exact |
| 19 | 0x33e6a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x33e6a8 | (unique, 0x1000004b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004b, 8) | (register, 0x4008, 8) | inferred |
| 21 | 0x33e6a8 | (unique, 0xbc00, 8) = cast((unique, 0x10000053, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000053, 8) | inferred |
| 22 | 0x33e6ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 23 | 0x33e6ac | (unique, 0x1000005b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005b, 8) | (register, 0x4008, 8) | inferred |
| 24 | 0x33e6b0 | (unique, 0x1000006b, 8) = (unique, 0x10000063, 8) + (const, 0x2, 8) | (unique, 0x1000006b, 8) | (unique, 0x10000063, 8), (const, 0x2, 8) | exact |
| 25 | 0x33e6b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x33e6b0 | (unique, 0x10000063, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000063, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x33e6b0 | (unique, 0xbc00, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006b, 8) | inferred |
| 28 | 0x33e6b4 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 29 | 0x33e6b4 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 30 | 0x33e6b8 | (unique, 0x28200, 4) = int_left((register, 0x4048, 4), (const, 0x18, 4)) | (unique, 0x28200, 4) | (register, 0x4048, 4), (const, 0x18, 4) | inferred |
| 31 | 0x33e6b8 | (unique, 0x28400, 4) = int_or((unique, 0x4fd00, 4), (unique, 0x28200, 4)) | (unique, 0x28400, 4) | (unique, 0x4fd00, 4), (unique, 0x28200, 4) | inferred |
| 32 | 0x33e6b8 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 33 | 0x33e6bc | (unique, 0x28200, 4) = int_left((register, 0x4050, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (register, 0x4050, 4), (const, 0x8, 4) | inferred |
| 34 | 0x33e6bc | (unique, 0x28800, 4) = int_or((unique, 0x28400, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x28400, 4), (unique, 0x28200, 4) | inferred |
| 35 | 0x33e6bc | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 36 | 0x33e6c0 | (unique, 0x59b00, 4) = int_or((unique, 0x28800, 4), (const, 0xff, 4)) | (unique, 0x59b00, 4) | (unique, 0x28800, 4), (const, 0xff, 4) | inferred |
| 37 | 0x33e6c4 | *((unique, 0x1000007b, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007b, 8), (register, 0x4040, 4) | exact |
| 38 | 0x33e6c4 | (register, 0x4040, 4) = phi((unique, 0x5f100, 4), (unique, 0x59b00, 4)) | (register, 0x4040, 4) | (unique, 0x5f100, 4), (unique, 0x59b00, 4) | inferred |
| 39 | 0x33e6c4 | (unique, 0x1000007b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x33e6cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 41 | 0x33e6cc | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 42 | 0x33e6e4 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x33e6e8 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x8000000d, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x8000000d, 4) | inferred |
| 44 | 0x33e6e8 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x44, 4) | inferred |
| 45 | 0x33e6f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 46 | 0x33e6f4 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x33e6f4 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x4f, 4) | inferred |
| 48 | 0x33e6f4 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x4f, 4) | inferred |
| 49 | 0x33e704 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 50 | 0x33e704 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x33e684\n0x33e688"]
    BB1["Block 1\n0x33e68c\n0x33e690"]
    BB2["Block 2\n0x33e6a8\n0x33e6c0"]
    BB3["Block 3\n0x33e694\n0x33e698"]
    BB4["Block 4\n0x33e6d0\n0x33e704"]
    BB5["Block 5\n0x33e69c\n0x33e6a4"]
    BB6["Block 6\n0x33e6c4\n0x33e6cc"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33e684 | 0x33e688 | 0 | 2 |
| 1 | 0x33e68c | 0x33e690 | 1 | 2 |
| 2 | 0x33e6a8 | 0x33e6c0 | 1 | 1 |
| 3 | 0x33e694 | 0x33e698 | 1 | 2 |
| 4 | 0x33e6d0 | 0x33e704 | 1 | 0 |
| 5 | 0x33e69c | 0x33e6a4 | 2 | 1 |
| 6 | 0x33e6c4 | 0x33e6cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x33e684\n0x33e68b"]
    BB1["Block 1\n0x33e68c\n0x33e693"]
    BB2["Block 2\n0x33e694\n0x33e69b"]
    BB3["Block 3\n0x33e69c\n0x33e6a7"]
    BB4["Block 4\n0x33e6a8\n0x33e6c3"]
    BB5["Block 5\n0x33e6c4\n0x33e6cf"]
    BB6["Block 6\n0x33e6d0\n0x33e707"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33e684 | 0x33e68b | 2 |
| 1 | 0x33e68c | 0x33e693 | 2 |
| 2 | 0x33e694 | 0x33e69b | 2 |
| 3 | 0x33e69c | 0x33e6a7 | 3 |
| 4 | 0x33e6a8 | 0x33e6c3 | 7 |
| 5 | 0x33e6c4 | 0x33e6cf | 3 |
| 6 | 0x33e6d0 | 0x33e707 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPixel | void * |
| parameter | pCol | void * |
| parameter | nFormat | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000007b, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLRGBToPixel["_rwOpenGLRGBToPixel"]
    _rwerror_callee["_rwerror"]
    _rwOpenGLRGBToPixel -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rwOpenGLRGBToPixel -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwerror` | `—` | `0x32c620` | `0x33e6e8` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x33e6f4` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x921f68` | — | — | DATA | No | Yes |
| `0x866e70` | — | — | INDIRECTION | No | Yes |
| `0x8883b8` | — | — | DATA | No | Yes |
