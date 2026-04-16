# Function: `_rwOpenGLPixelToRGB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33e708` |
| **Signature** | `RwBool _rwOpenGLPixelToRGB(void * pRGB, void * pPixel, RwInt32 nFormat)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x33e708` .. `0x33e79f` |

## Function Metadata

**Comment:**

baconvgl.cpp:948
DWARF DIE: 10594
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33e708
 * Signature: RwBool _rwOpenGLPixelToRGB(void * pRGB, void * pPixel, RwInt32 nFormat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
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
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: uint | uint
 */

/* baconvgl.cpp:948
   DWARF DIE: 10594
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLPixelToRGB(void *pRGB,void *pPixel,RwInt32 nFormat)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  RwError local_18;
  
                    /* Unresolved local var: RwRGBA * rpRGB@[DW_OP_reg0(x0)]
                       Unresolved local var: RwInt32 nPixel@[???] */
  uVar5 = *(undefined4 *)pPixel;
  uVar1 = nFormat & 0xf00;
  uVar4 = (undefined1)((uint)uVar5 >> 8);
  uVar3 = (undefined1)((uint)uVar5 >> 0x10);
  uVar2 = (undefined1)((uint)uVar5 >> 0x18);
  if (uVar1 != 0) {
    if (uVar1 == 0x600) {
      *(undefined1 *)((long)pRGB + 2) = uVar4;
      uVar5 = 0xff;
      *(undefined1 *)pRGB = uVar2;
      *(undefined1 *)((long)pRGB + 1) = uVar3;
      goto LAB_0033e75c;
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
  *(undefined1 *)pRGB = uVar2;
  *(undefined1 *)((long)pRGB + 1) = uVar3;
  *(undefined1 *)((long)pRGB + 2) = uVar4;
LAB_0033e75c:
  *(char *)((long)pRGB + 3) = (char)uVar5;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33e708` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8)` | Load value from memory address |
| 1 | `0x33e708` | **CAST** | `(unique, 0x100000d3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2 | `0x33e70c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0xf00, 4)` | Bitwise AND |
| 3 | `0x33e710` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x33e710` | **CBRANCH** | `` | `(ram, 0x33e724, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x33e710` | **SUBPIECE** | `(unique, 0x1000009e, 1)` | `(unique, 0x100000c7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x33e710` | **SUBPIECE** | `(unique, 0x10000093, 1)` | `(unique, 0x100000cb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x33e710` | **SUBPIECE** | `(unique, 0x10000089, 1)` | `(unique, 0x100000cf, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x33e710` | **INT_RIGHT** | `(unique, 0x100000c7, 4)` | `(unique, 0x100000db, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x33e710` | **INT_RIGHT** | `(unique, 0x100000cb, 4)` | `(unique, 0x100000df, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x33e710` | **INT_RIGHT** | `(unique, 0x100000cf, 4)` | `(unique, 0x100000e3, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x33e710` | **CAST** | `(unique, 0x100000db, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 12 | `0x33e710` | **CAST** | `(unique, 0x100000df, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 13 | `0x33e710` | **CAST** | `(unique, 0x100000e3, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 14 | `0x33e714` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x600, 4)` | Integer equality comparison (==) |
| 15 | `0x33e718` | **CBRANCH** | `` | `(ram, 0x33e740, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x33e71c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x500, 4)` | Integer inequality comparison (!=) |
| 17 | `0x33e720` | **CBRANCH** | `` | `(ram, 0x33e768, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x33e730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8), (unique, 0x10000089, 1)` | Store value to memory address |
| 19 | `0x33e730` | **CAST** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x33e734` | **INT_ADD** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000117, 8), (const, 0x1, 8)` | Integer addition |
| 21 | `0x33e734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000093, 1)` | Store value to memory address |
| 22 | `0x33e734` | **CAST** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x33e734` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011f, 8)` | Type cast without changing bit representation |
| 24 | `0x33e738` | **INT_ADD** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000127, 8), (const, 0x2, 8)` | Integer addition |
| 25 | `0x33e738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000009e, 1)` | Store value to memory address |
| 26 | `0x33e738` | **CAST** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 27 | `0x33e738` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012f, 8)` | Type cast without changing bit representation |
| 28 | `0x33e73c` | **BRANCH** | `` | `(ram, 0x33e75c, 1)` | Unconditional jump to target address |
| 29 | `0x33e74c` | **INT_ADD** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000e7, 8), (const, 0x2, 8)` | Integer addition |
| 30 | `0x33e74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000009e, 1)` | Store value to memory address |
| 31 | `0x33e74c` | **CAST** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 32 | `0x33e74c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ef, 8)` | Type cast without changing bit representation |
| 33 | `0x33e750` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 34 | `0x33e754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8), (unique, 0x10000089, 1)` | Store value to memory address |
| 35 | `0x33e754` | **CAST** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x33e758` | **INT_ADD** | `(unique, 0x10000107, 8)` | `(unique, 0x100000ff, 8), (const, 0x1, 8)` | Integer addition |
| 37 | `0x33e758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000093, 1)` | Store value to memory address |
| 38 | `0x33e758` | **CAST** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 39 | `0x33e758` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000107, 8)` | Type cast without changing bit representation |
| 40 | `0x33e75c` | **INT_ADD** | `(unique, 0x1000013f, 8)` | `(unique, 0x10000137, 8), (const, 0x3, 8)` | Integer addition |
| 41 | `0x33e75c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 42 | `0x33e75c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x33e75c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x33e75c` | **CAST** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 45 | `0x33e75c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013f, 8)` | Type cast without changing bit representation |
| 46 | `0x33e764` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 47 | `0x33e764` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 48 | `0x33e77c` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x33e780` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000000d, 4)` | Direct function call |
| 50 | `0x33e780` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x33e788` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x33e78c` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 53 | `0x33e78c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x33e78c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x33e79c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 56 | `0x33e79c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x1000009e, 1) | ? | — | 44 | 289 | 245 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 1 | 299 | 298 |
| uVar5 | (register, 0x4040, 4) | ? | — | 141 | 244 | 103 |
| uVar5 | (register, 0x4040, 4) | ? | — | 243 | 244 | 1 |
| uVar2 | (unique, 0x10000089, 1) | ? | — | 38 | 291 | 253 |
| uVar3 | (unique, 0x10000093, 1) | ? | — | 41 | 290 | 249 |
| pRGB | (register, 0x4000, 8) | ? | — | 300 | 310 | 10 |
| local_18 | (register, 0x4000, 4) | ? | — | 74 | 283 | 209 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 283 | 283 | 0 |
| pPixel | (register, 0x4008, 8) | ? | — | 296 | 296 | 0 |
| nFormat | (register, 0x4010, 4) | ? | — | 3 | 3 | 0 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 3 | 23 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRGB | void * | 1 |
| pPixel | void * | 1 |
| nFormat | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_18 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x4040, 4) | 0x33e75c | SUBPIECE@0x33e75c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 34

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33e708 | — |
| block_1 | BlockNode | B1 | 0x33e714 | — |
| block_2 | BlockNode | B2 | 0x33e740 | — |
| block_3 | BlockNode | B3 | 0x33e71c | — |
| block_4 | BlockNode | B4 | 0x33e768 | — |
| block_5 | BlockNode | B5 | 0x33e724 | — |
| block_6 | BlockNode | B6 | 0x33e75c | — |
| stmt_0 | StmtNode | load | 0x33e708 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000d3, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33e708 | 1 |
| expr_3 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33e70c | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0xf00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x33e710 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x33e710 | 4 |
| expr_9 | ExprNode | None (ram, 0x33e724, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x33e710 | 5 |
| expr_11 | ExprNode | (unique, 0x1000009e, 1) (unique, 0x100000c7, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x33e710 | 6 |
| expr_13 | ExprNode | (unique, 0x10000093, 1) (unique, 0x100000cb, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x33e710 | 7 |
| expr_15 | ExprNode | (unique, 0x10000089, 1) (unique, 0x100000cf, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x33e710 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c7, 4) (unique, 0x100000db, 4), (const, 0x8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x33e710 | 9 |
| expr_19 | ExprNode | (unique, 0x100000cb, 4) (unique, 0x100000df, 4), (const, 0x10, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x33e710 | 10 |
| expr_21 | ExprNode | (unique, 0x100000cf, 4) (unique, 0x100000e3, 4), (const, 0x18, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x33e710 | 11 |
| expr_23 | ExprNode | (unique, 0x100000db, 4) (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x33e710 | 12 |
| expr_25 | ExprNode | (unique, 0x100000df, 4) (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x33e710 | 13 |
| expr_27 | ExprNode | (unique, 0x100000e3, 4) (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x33e714 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x600, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x33e718 | 15 |
| expr_31 | ExprNode | None (ram, 0x33e740, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x33e71c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x500, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x33e720 | 17 |
| expr_35 | ExprNode | None (ram, 0x33e768, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | store | 0x33e730 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010f, 8), (unique, 0x10000089, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x33e730 | 19 |
| expr_39 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x33e734 | 20 |
| expr_41 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x10000117, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | store | 0x33e734 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000093, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x33e734 | 22 |
| expr_45 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x33e734 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011f, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x33e738 | 24 |
| expr_49 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000127, 8), (const, 0x2, 8) | — | — |
| stmt_50 | StmtNode | store | 0x33e738 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000009e, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x33e738 | 26 |
| expr_53 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x33e738 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012f, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x33e73c | 28 |
| expr_57 | ExprNode | None (ram, 0x33e75c, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x33e74c | 29 |
| expr_59 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000e7, 8), (const, 0x2, 8) | — | — |
| stmt_60 | StmtNode | store | 0x33e74c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000009e, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x33e74c | 31 |
| expr_63 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x33e74c | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ef, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33e750 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (const, 0xff, 4) | — | — |
| stmt_68 | StmtNode | store | 0x33e754 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f7, 8), (unique, 0x10000089, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x33e754 | 35 |
| expr_71 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x33e758 | 36 |
| expr_73 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000ff, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | store | 0x33e758 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000093, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x33e758 | 38 |
| expr_77 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x33e758 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000107, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x33e75c | 40 |
| expr_81 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x10000137, 8), (const, 0x3, 8) | — | — |
| stmt_82 | StmtNode | store | 0x33e75c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x33e75c | 42 |
| expr_85 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x33e75c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x33e75c | 44 |
| expr_89 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x33e75c | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013f, 8) | — | — |
| stmt_92 | StmtNode | return | 0x33e764 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x33e764 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x33e77c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | call | 0x33e780 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x8000000d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x33e780 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x4a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x33e788 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x33e78c | 52 |
| expr_105 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x33e78c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x55, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x33e78c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x55, 4) | — | — |
| stmt_110 | StmtNode | return | 0x33e79c | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x33e79c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33e708 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000d3, 8) | exact |
| 1 | 0x33e708 | (unique, 0x100000d3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000d3, 8) | (register, 0x4008, 8) | inferred |
| 2 | 0x33e70c | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0xf00, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0xf00, 4) | inferred |
| 3 | 0x33e710 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 4 | 0x33e710 | if ((unique, 0x31500, 1)) goto (ram, 0x33e724, 1) |  | (ram, 0x33e724, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x33e710 | (unique, 0x1000009e, 1) = subpiece((unique, 0x100000c7, 4), (const, 0x0, 4)) | (unique, 0x1000009e, 1) | (unique, 0x100000c7, 4), (const, 0x0, 4) | inferred |
| 6 | 0x33e710 | (unique, 0x10000093, 1) = subpiece((unique, 0x100000cb, 4), (const, 0x0, 4)) | (unique, 0x10000093, 1) | (unique, 0x100000cb, 4), (const, 0x0, 4) | inferred |
| 7 | 0x33e710 | (unique, 0x10000089, 1) = subpiece((unique, 0x100000cf, 4), (const, 0x0, 4)) | (unique, 0x10000089, 1) | (unique, 0x100000cf, 4), (const, 0x0, 4) | inferred |
| 8 | 0x33e710 | (unique, 0x100000c7, 4) = int_right((unique, 0x100000db, 4), (const, 0x8, 4)) | (unique, 0x100000c7, 4) | (unique, 0x100000db, 4), (const, 0x8, 4) | inferred |
| 9 | 0x33e710 | (unique, 0x100000cb, 4) = int_right((unique, 0x100000df, 4), (const, 0x10, 4)) | (unique, 0x100000cb, 4) | (unique, 0x100000df, 4), (const, 0x10, 4) | inferred |
| 10 | 0x33e710 | (unique, 0x100000cf, 4) = int_right((unique, 0x100000e3, 4), (const, 0x18, 4)) | (unique, 0x100000cf, 4) | (unique, 0x100000e3, 4), (const, 0x18, 4) | inferred |
| 11 | 0x33e710 | (unique, 0x100000db, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000db, 4) | (unique, 0x48f00, 4) | inferred |
| 12 | 0x33e710 | (unique, 0x100000df, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000df, 4) | (unique, 0x48f00, 4) | inferred |
| 13 | 0x33e710 | (unique, 0x100000e3, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000e3, 4) | (unique, 0x48f00, 4) | inferred |
| 14 | 0x33e714 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x600, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x600, 4) | inferred |
| 15 | 0x33e718 | if ((register, 0x108, 1)) goto (ram, 0x33e740, 1) |  | (ram, 0x33e740, 1), (register, 0x108, 1) | inferred |
| 16 | 0x33e71c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x500, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x500, 4) | inferred |
| 17 | 0x33e720 | if ((register, 0x108, 1)) goto (ram, 0x33e768, 1) |  | (ram, 0x33e768, 1), (register, 0x108, 1) | inferred |
| 18 | 0x33e730 | *((unique, 0x1000010f, 8)) = (unique, 0x10000089, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010f, 8), (unique, 0x10000089, 1) | exact |
| 19 | 0x33e730 | (unique, 0x1000010f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x33e734 | (unique, 0x1000011f, 8) = (unique, 0x10000117, 8) + (const, 0x1, 8) | (unique, 0x1000011f, 8) | (unique, 0x10000117, 8), (const, 0x1, 8) | exact |
| 21 | 0x33e734 | *((unique, 0xbc00, 8)) = (unique, 0x10000093, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000093, 1) | exact |
| 22 | 0x33e734 | (unique, 0x10000117, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x33e734 | (unique, 0xbc00, 8) = cast((unique, 0x1000011f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011f, 8) | inferred |
| 24 | 0x33e738 | (unique, 0x1000012f, 8) = (unique, 0x10000127, 8) + (const, 0x2, 8) | (unique, 0x1000012f, 8) | (unique, 0x10000127, 8), (const, 0x2, 8) | exact |
| 25 | 0x33e738 | *((unique, 0xbc00, 8)) = (unique, 0x1000009e, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000009e, 1) | exact |
| 26 | 0x33e738 | (unique, 0x10000127, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x33e738 | (unique, 0xbc00, 8) = cast((unique, 0x1000012f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012f, 8) | inferred |
| 28 | 0x33e73c | branch((ram, 0x33e75c, 1)) |  | (ram, 0x33e75c, 1) | inferred |
| 29 | 0x33e74c | (unique, 0x100000ef, 8) = (unique, 0x100000e7, 8) + (const, 0x2, 8) | (unique, 0x100000ef, 8) | (unique, 0x100000e7, 8), (const, 0x2, 8) | exact |
| 30 | 0x33e74c | *((unique, 0xbc00, 8)) = (unique, 0x1000009e, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000009e, 1) | exact |
| 31 | 0x33e74c | (unique, 0x100000e7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x33e74c | (unique, 0xbc00, 8) = cast((unique, 0x100000ef, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ef, 8) | inferred |
| 33 | 0x33e750 | (register, 0x4040, 4) = copy((const, 0xff, 4)) | (register, 0x4040, 4) | (const, 0xff, 4) | inferred |
| 34 | 0x33e754 | *((unique, 0x100000f7, 8)) = (unique, 0x10000089, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f7, 8), (unique, 0x10000089, 1) | exact |
| 35 | 0x33e754 | (unique, 0x100000f7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x33e758 | (unique, 0x10000107, 8) = (unique, 0x100000ff, 8) + (const, 0x1, 8) | (unique, 0x10000107, 8) | (unique, 0x100000ff, 8), (const, 0x1, 8) | exact |
| 37 | 0x33e758 | *((unique, 0xbc00, 8)) = (unique, 0x10000093, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000093, 1) | exact |
| 38 | 0x33e758 | (unique, 0x100000ff, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x33e758 | (unique, 0xbc00, 8) = cast((unique, 0x10000107, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000107, 8) | inferred |
| 40 | 0x33e75c | (unique, 0x1000013f, 8) = (unique, 0x10000137, 8) + (const, 0x3, 8) | (unique, 0x1000013f, 8) | (unique, 0x10000137, 8), (const, 0x3, 8) | exact |
| 41 | 0x33e75c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 42 | 0x33e75c | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 43 | 0x33e75c | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 44 | 0x33e75c | (unique, 0x10000137, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x33e75c | (unique, 0xbc00, 8) = cast((unique, 0x1000013f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013f, 8) | inferred |
| 46 | 0x33e764 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 47 | 0x33e764 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 48 | 0x33e77c | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x33e780 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x8000000d, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x8000000d, 4) | inferred |
| 50 | 0x33e780 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x4a, 4) | inferred |
| 51 | 0x33e788 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 52 | 0x33e78c | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 53 | 0x33e78c | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x55, 4) | inferred |
| 54 | 0x33e78c | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x55, 4) | inferred |
| 55 | 0x33e79c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 56 | 0x33e79c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x33e708\n0x33e710"]
    BB1["Block 1\n0x33e714\n0x33e718"]
    BB2["Block 2\n0x33e740\n0x33e758"]
    BB3["Block 3\n0x33e71c\n0x33e720"]
    BB4["Block 4\n0x33e768\n0x33e79c"]
    BB5["Block 5\n0x33e724\n0x33e73c"]
    BB6["Block 6\n0x33e75c\n0x33e764"]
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
| 0 | 0x33e708 | 0x33e710 | 0 | 2 |
| 1 | 0x33e714 | 0x33e718 | 1 | 2 |
| 2 | 0x33e740 | 0x33e758 | 1 | 1 |
| 3 | 0x33e71c | 0x33e720 | 1 | 2 |
| 4 | 0x33e768 | 0x33e79c | 1 | 0 |
| 5 | 0x33e724 | 0x33e73c | 2 | 1 |
| 6 | 0x33e75c | 0x33e764 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x33e708\n0x33e713"]
    BB1["Block 1\n0x33e714\n0x33e71b"]
    BB2["Block 2\n0x33e71c\n0x33e723"]
    BB3["Block 3\n0x33e724\n0x33e73f"]
    BB4["Block 4\n0x33e740\n0x33e75b"]
    BB5["Block 5\n0x33e75c\n0x33e767"]
    BB6["Block 6\n0x33e768\n0x33e79f"]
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
| 0 | 0x33e708 | 0x33e713 | 3 |
| 1 | 0x33e714 | 0x33e71b | 2 |
| 2 | 0x33e71c | 0x33e723 | 2 |
| 3 | 0x33e724 | 0x33e73f | 7 |
| 4 | 0x33e740 | 0x33e75b | 7 |
| 5 | 0x33e75c | 0x33e767 | 3 |
| 6 | 0x33e768 | 0x33e79f | 14 |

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
| parameter | pRGB | void * |
| parameter | pPixel | void * |
| parameter | nFormat | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000010f, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000f7, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLPixelToRGB["_rwOpenGLPixelToRGB"]
    _rwerror_callee["_rwerror"]
    _rwOpenGLPixelToRGB -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rwOpenGLPixelToRGB -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwerror` | `—` | `0x32c620` | `0x33e780` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x33e78c` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x921f78` | — | — | DATA | No | Yes |
| `0x866e78` | — | — | INDIRECTION | No | Yes |
| `0x8883d8` | — | — | DATA | No | Yes |
