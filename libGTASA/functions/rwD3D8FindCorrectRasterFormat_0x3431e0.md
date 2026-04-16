# Function: `_rwD3D8FindCorrectRasterFormat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3431e0` |
| **Signature** | `RwInt32 _rwD3D8FindCorrectRasterFormat(RwRasterType type, RwInt32 flags)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x3431e0` .. `0x3432bb` |

## Function Metadata

**Comment:**

d3d8tex.cpp:45
DWARF DIE: 29e2e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3431e0
 * Signature: RwInt32 _rwD3D8FindCorrectRasterFormat(RwRasterType type, RwInt32 flags)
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
 * TYPE: RwRasterType | RwRasterType
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: uint | uint
 */

/* d3d8tex.cpp:45
   DWARF DIE: 29e2e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwInt32 _rwD3D8FindCorrectRasterFormat(RwRasterType type,RwInt32 flags)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  RwError local_18;
  
                    /* Unresolved local var: RwUInt32 format@[???] */
  uVar1 = flags & 0xff00;
  if (type < (rwRASTERTYPETEXTURE|rwRASTERTYPECAMERA)) {
    uVar2 = 1 << (ulong)(type & 0x1f);
    if ((uVar2 & 0x26) != 0) {
      return uVar1;
    }
    if ((uVar2 & 0x11) != 0) {
      if ((flags & 0xf00U) != 0) {
        uVar2 = flags & 0x9f00;
        uVar3 = flags & 0x4000;
        flags = uVar1;
        if (uVar3 != 0) {
          flags = uVar2 | 0x2000;
        }
        if (((uint)flags >> 0xd & 1) == 0) {
          if (((flags & 0xfffU) != 0x400) && ((flags & 0xfffU) != 0x600)) {
            return flags;
          }
          return flags | 0x600;
        }
        if ((flags & 0xf00U) == 0x600) {
          return flags & 0xd900U | 0x600;
        }
      }
      return flags & 0xda00U | 0x500;
    }
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
  local_18.pluginID = 0;
  local_18.errorCode = _rwerror(-0x7ffffff3);
  RwErrorSet(&local_18);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3431f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0xff00, 4)` | Bitwise AND |
| 1 | `0x3431f4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 2 | `0x3431f4` | **CBRANCH** | `` | `(ram, 0x343254, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3431fc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 4 | `0x3431fc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x3431fc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 6 | `0x343204` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x26, 4)` | Bitwise AND |
| 7 | `0x343208` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x343208` | **CBRANCH** | `` | `(ram, 0x3432ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x343210` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x11, 4)` | Bitwise AND |
| 10 | `0x343214` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x343214` | **CBRANCH** | `` | `(ram, 0x343254, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x343218` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0xf00, 4)` | Bitwise AND |
| 13 | `0x34321c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x34321c` | **CBRANCH** | `` | `(ram, 0x343274, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x343224` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4008, 4), (const, 0x9f00, 4)` | Bitwise AND |
| 16 | `0x343228` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24900, 4), (const, 0x2000, 4)` | Bitwise OR |
| 17 | `0x34322c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x4000, 4)` | Bitwise AND |
| 18 | `0x34322c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x343230` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x343230` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000037, 4), (unique, 0x1000003b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x343230` | **COPY** | `(unique, 0x10000037, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 22 | `0x343230` | **COPY** | `(unique, 0x1000003b, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 23 | `0x343234` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000003f, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x343234` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 25 | `0x343234` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x343234` | **CBRANCH** | `` | `(ram, 0x343280, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x343234` | **CAST** | `(unique, 0x1000003f, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 28 | `0x343238` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfff, 4)` | Bitwise AND |
| 29 | `0x34323c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x400, 4)` | Integer inequality comparison (!=) |
| 30 | `0x343240` | **CBRANCH** | `` | `(ram, 0x34324c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x343244` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x600, 4)` | Integer inequality comparison (!=) |
| 32 | `0x343248` | **CBRANCH** | `` | `(ram, 0x3432ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x34324c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x3b200, 4), (const, 0x600, 4)` | Bitwise OR |
| 34 | `0x34325c` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x343260` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000000d, 4)` | Direct function call |
| 36 | `0x343260` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x343268` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x34326c` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 39 | `0x34326c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x34326c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x343280` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xf00, 4)` | Bitwise AND |
| 42 | `0x343284` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x600, 4)` | Integer equality comparison (==) |
| 43 | `0x343288` | **CBRANCH** | `` | `(ram, 0x34329c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x343290` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x3b200, 4), (const, 0xd900, 4)` | Bitwise AND |
| 45 | `0x343294` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24900, 4), (const, 0x600, 4)` | Bitwise OR |
| 46 | `0x3432a0` | **INT_AND** | `(register, 0x4040, 4)` | `(unique, 0x10000022, 4), (const, 0xda00, 4)` | Bitwise AND |
| 47 | `0x3432a4` | **MULTIEQUAL** | `(unique, 0x10000022, 4)` | `(register, 0x4008, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3432a8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4040, 4), (const, 0x500, 4)` | Bitwise OR |
| 49 | `0x3432b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 50 | `0x3432b8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 51 | `0x3432b8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |
| 52 | `0x3432b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 53 | `0x3432b8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 54 | `0x3432b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 55 | `0x3432b8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 56 | `0x3432b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 57 | `0x3432b8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 58 | `0x3432b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 59 | `0x3432b8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 60 | `0x3432b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_18 | (register, 0x4000, 4) | ? | — | 149 | 361 | 212 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 361 | 361 | 0 |
| type | (register, 0x4000, 4) | ? | — | 29 | 32 | 3 |
| flags | (unique, 0x3b200, 4) | ? | — | 71 | 396 | 325 |
| flags | (unique, 0x10000022, 4) | ? | — | 132 | 353 | 221 |
| flags | (unique, 0x10000037, 4) | ? | — | 197 | 394 | 197 |
| flags | (unique, 0x1000003b, 4) | ? | — | 197 | 395 | 198 |
| flags | (register, 0x4008, 4) | ? | — | 26 | 353 | 327 |
| uVar3 | (unique, 0x7e200, 4) | ? | — | 55 | 57 | 2 |
| uVar2 | (unique, 0x24900, 4) | ? | — | 51 | 53 | 2 |
| uVar2 | (unique, 0x4f200, 4) | ? | — | 34 | 42 | 8 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 26 | 394 | 368 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | RwRasterType | 1 |
| flags | typedef RwInt32 sdword | 5 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_18 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| type | RwRasterType | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| flags | (unique, 0x3b200, 4) | 0x343230 | CAST@0x343234, INT_AND@0x343238, INT_OR@0x34324c, COPY@0x3432b8, INT_AND@0x343280, INT_... |
| flags | (unique, 0x10000022, 4) | 0x3432a4 | INT_AND@0x3432a0 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 35

## Decompiler AST

Nodes: 139 | Edges: 138

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3431e0 | — |
| block_1 | BlockNode | B1 | 0x3431f8 | — |
| block_2 | BlockNode | B2 | 0x3432ac | — |
| block_3 | BlockNode | B3 | 0x34320c | — |
| block_4 | BlockNode | B4 | 0x343218 | — |
| block_5 | BlockNode | B5 | 0x343220 | — |
| block_6 | BlockNode | B6 | 0x343230 | — |
| block_7 | BlockNode | B7 | 0x343230 | — |
| block_8 | BlockNode | B8 | 0x343238 | — |
| block_9 | BlockNode | B9 | 0x343244 | — |
| block_10 | BlockNode | B10 | 0x34324c | — |
| block_11 | BlockNode | B11 | 0x3432ac | — |
| block_12 | BlockNode | B12 | 0x343280 | — |
| block_13 | BlockNode | B13 | 0x34328c | — |
| block_14 | BlockNode | B14 | 0x3432a4 | — |
| block_15 | BlockNode | B15 | 0x343254 | — |
| stmt_0 | StmtNode | assignment | 0x3431f0 | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0xff00, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3431f4 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 4), (const, 0x6, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x3431f4 | 2 |
| expr_5 | ExprNode | None (ram, 0x343254, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3431fc | 3 |
| expr_7 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3431fc | 4 |
| expr_9 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3431fc | 5 |
| expr_11 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x343204 | 6 |
| expr_13 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x26, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x343208 | 7 |
| expr_15 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x343208 | 8 |
| expr_17 | ExprNode | None (ram, 0x3432ac, 1), (unique, 0x31300, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x343210 | 9 |
| expr_19 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x11, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x343214 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x343214 | 11 |
| expr_23 | ExprNode | None (ram, 0x343254, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x343218 | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0xf00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34321c | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x34321c | 14 |
| expr_29 | ExprNode | None (ram, 0x343274, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x343224 | 15 |
| expr_31 | ExprNode | (unique, 0x24900, 4) (register, 0x4008, 4), (const, 0x9f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x343228 | 16 |
| expr_33 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24900, 4), (const, 0x2000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34322c | 17 |
| expr_35 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x34322c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x343230 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x343230 | 20 |
| expr_41 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000037, 4), (unique, 0x1000003b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x343230 | 21 |
| expr_43 | ExprNode | (unique, 0x10000037, 4) (unique, 0x24300, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x343230 | 22 |
| expr_45 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x59b00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x343234 | 23 |
| expr_47 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000003f, 4), (const, 0xd, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x343234 | 24 |
| expr_49 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x343234 | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x343234 | 26 |
| expr_53 | ExprNode | None (ram, 0x343280, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x343234 | 27 |
| expr_55 | ExprNode | (unique, 0x1000003f, 4) (unique, 0x3b200, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x343238 | 28 |
| expr_57 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xfff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34323c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x400, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x343240 | 30 |
| expr_61 | ExprNode | None (ram, 0x34324c, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x343244 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x600, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x343248 | 32 |
| expr_65 | ExprNode | None (ram, 0x3432ac, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x34324c | 33 |
| expr_67 | ExprNode | (unique, 0x59b00, 4) (unique, 0x3b200, 4), (const, 0x600, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34325c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | call | 0x343260 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x8000000d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x343260 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x95, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x343268 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x34326c | 38 |
| expr_77 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x34326c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0xa0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x34326c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0xa0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x343280 | 41 |
| expr_83 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xf00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x343284 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x600, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x343288 | 43 |
| expr_87 | ExprNode | None (ram, 0x34329c, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x343290 | 44 |
| expr_89 | ExprNode | (unique, 0x24900, 4) (unique, 0x3b200, 4), (const, 0xd900, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x343294 | 45 |
| expr_91 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24900, 4), (const, 0x600, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3432a0 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 4) (unique, 0x10000022, 4), (const, 0xda00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3432a4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000022, 4) (register, 0x4008, 4), (unique, 0x3b200, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3432a8 | 48 |
| expr_97 | ExprNode | (unique, 0x5a100, 4) (register, 0x4040, 4), (const, 0x500, 4) | — | — |
| stmt_98 | StmtNode | return | 0x3432b8 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3432b8 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (unique, 0x24300, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3432b8 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (unique, 0x5a100, 4) | — | — |
| stmt_104 | StmtNode | return | 0x3432b8 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3432b8 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (unique, 0x59b00, 4) | — | — |
| stmt_108 | StmtNode | return | 0x3432b8 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3432b8 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (unique, 0x59b00, 4) | — | — |
| stmt_112 | StmtNode | return | 0x3432b8 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3432b8 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |
| stmt_116 | StmtNode | return | 0x3432b8 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3432b8 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (unique, 0x24300, 4) | — | — |
| stmt_120 | StmtNode | return | 0x3432b8 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3431f0 | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0xff00, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0xff00, 4) | inferred |
| 1 | 0x3431f4 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (register, 0x4000, 4), (const, 0x6, 4) | inferred |
| 2 | 0x3431f4 | if ((unique, 0x1d00, 1)) goto (ram, 0x343254, 1) |  | (ram, 0x343254, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x3431fc | (unique, 0x4ee00, 4) = int_and((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 4 | 0x3431fc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 5 | 0x3431fc | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 6 | 0x343204 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x26, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x26, 4) | inferred |
| 7 | 0x343208 | (unique, 0x31300, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 8 | 0x343208 | if ((unique, 0x31300, 1)) goto (ram, 0x3432ac, 1) |  | (ram, 0x3432ac, 1), (unique, 0x31300, 1) | inferred |
| 9 | 0x343210 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x11, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x11, 4) | inferred |
| 10 | 0x343214 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 11 | 0x343214 | if ((unique, 0x31500, 1)) goto (ram, 0x343254, 1) |  | (ram, 0x343254, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x343218 | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0xf00, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0xf00, 4) | inferred |
| 13 | 0x34321c | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 14 | 0x34321c | if ((unique, 0x31500, 1)) goto (ram, 0x343274, 1) |  | (ram, 0x343274, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x343224 | (unique, 0x24900, 4) = int_and((register, 0x4008, 4), (const, 0x9f00, 4)) | (unique, 0x24900, 4) | (register, 0x4008, 4), (const, 0x9f00, 4) | inferred |
| 16 | 0x343228 | (unique, 0x59b00, 4) = int_or((unique, 0x24900, 4), (const, 0x2000, 4)) | (unique, 0x59b00, 4) | (unique, 0x24900, 4), (const, 0x2000, 4) | inferred |
| 17 | 0x34322c | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0x4000, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0x4000, 4) | inferred |
| 18 | 0x34322c | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 19 | 0x343230 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x343230 | (unique, 0x3b200, 4) = phi((unique, 0x10000037, 4), (unique, 0x1000003b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000037, 4), (unique, 0x1000003b, 4) | inferred |
| 21 | 0x343230 | (unique, 0x10000037, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000037, 4) | (unique, 0x24300, 4) | inferred |
| 22 | 0x343230 | (unique, 0x1000003b, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x1000003b, 4) | (unique, 0x59b00, 4) | inferred |
| 23 | 0x343234 | (unique, 0x30900, 4) = int_right((unique, 0x1000003f, 4), (const, 0xd, 4)) | (unique, 0x30900, 4) | (unique, 0x1000003f, 4), (const, 0xd, 4) | inferred |
| 24 | 0x343234 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 25 | 0x343234 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 26 | 0x343234 | if ((unique, 0x30c00, 1)) goto (ram, 0x343280, 1) |  | (ram, 0x343280, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x343234 | (unique, 0x1000003f, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000003f, 4) | (unique, 0x3b200, 4) | inferred |
| 28 | 0x343238 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xfff, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xfff, 4) | inferred |
| 29 | 0x34323c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x400, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x400, 4) | inferred |
| 30 | 0x343240 | if ((register, 0x108, 1)) goto (ram, 0x34324c, 1) |  | (ram, 0x34324c, 1), (register, 0x108, 1) | inferred |
| 31 | 0x343244 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x600, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x600, 4) | inferred |
| 32 | 0x343248 | if ((register, 0x108, 1)) goto (ram, 0x3432ac, 1) |  | (ram, 0x3432ac, 1), (register, 0x108, 1) | inferred |
| 33 | 0x34324c | (unique, 0x59b00, 4) = int_or((unique, 0x3b200, 4), (const, 0x600, 4)) | (unique, 0x59b00, 4) | (unique, 0x3b200, 4), (const, 0x600, 4) | inferred |
| 34 | 0x34325c | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x343260 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x8000000d, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x8000000d, 4) | inferred |
| 36 | 0x343260 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x95, 4) | inferred |
| 37 | 0x343268 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 38 | 0x34326c | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x34326c | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0xa0, 4) | inferred |
| 40 | 0x34326c | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0xa0, 4) | inferred |
| 41 | 0x343280 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xf00, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xf00, 4) | inferred |
| 42 | 0x343284 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x600, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x600, 4) | inferred |
| 43 | 0x343288 | if ((register, 0x108, 1)) goto (ram, 0x34329c, 1) |  | (ram, 0x34329c, 1), (register, 0x108, 1) | inferred |
| 44 | 0x343290 | (unique, 0x24900, 4) = int_and((unique, 0x3b200, 4), (const, 0xd900, 4)) | (unique, 0x24900, 4) | (unique, 0x3b200, 4), (const, 0xd900, 4) | inferred |
| 45 | 0x343294 | (unique, 0x59b00, 4) = int_or((unique, 0x24900, 4), (const, 0x600, 4)) | (unique, 0x59b00, 4) | (unique, 0x24900, 4), (const, 0x600, 4) | inferred |
| 46 | 0x3432a0 | (register, 0x4040, 4) = int_and((unique, 0x10000022, 4), (const, 0xda00, 4)) | (register, 0x4040, 4) | (unique, 0x10000022, 4), (const, 0xda00, 4) | inferred |
| 47 | 0x3432a4 | (unique, 0x10000022, 4) = phi((register, 0x4008, 4), (unique, 0x3b200, 4)) | (unique, 0x10000022, 4) | (register, 0x4008, 4), (unique, 0x3b200, 4) | inferred |
| 48 | 0x3432a8 | (unique, 0x5a100, 4) = int_or((register, 0x4040, 4), (const, 0x500, 4)) | (unique, 0x5a100, 4) | (register, 0x4040, 4), (const, 0x500, 4) | inferred |
| 49 | 0x3432b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 50 | 0x3432b8 | (register, 0x4000, 4) = copy((unique, 0x24300, 4)) | (register, 0x4000, 4) | (unique, 0x24300, 4) | inferred |
| 51 | 0x3432b8 | (register, 0x4000, 4) = copy((unique, 0x5a100, 4)) | (register, 0x4000, 4) | (unique, 0x5a100, 4) | inferred |
| 52 | 0x3432b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 53 | 0x3432b8 | (register, 0x4000, 4) = copy((unique, 0x59b00, 4)) | (register, 0x4000, 4) | (unique, 0x59b00, 4) | inferred |
| 54 | 0x3432b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 55 | 0x3432b8 | (register, 0x4000, 4) = copy((unique, 0x59b00, 4)) | (register, 0x4000, 4) | (unique, 0x59b00, 4) | inferred |
| 56 | 0x3432b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 57 | 0x3432b8 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |
| 58 | 0x3432b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 59 | 0x3432b8 | (register, 0x4000, 4) = copy((unique, 0x24300, 4)) | (register, 0x4000, 4) | (unique, 0x24300, 4) | inferred |
| 60 | 0x3432b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x3431e0\n0x3431f4"]
    BB1["Block 1\n0x3431f8\n0x343208"]
    BB2["Block 2\n0x3432ac\n0x3432b8"]
    BB3["Block 3\n0x34320c\n0x343214"]
    BB4["Block 4\n0x343218\n0x34321c"]
    BB5["Block 5\n0x343220\n0x343230"]
    BB6["Block 6\n0x343230\n0x343230"]
    BB7["Block 7\n0x343230\n0x343234"]
    BB8["Block 8\n0x343238\n0x343240"]
    BB9["Block 9\n0x343244\n0x343248"]
    BB10["Block 10\n0x34324c\n0x3432b8"]
    BB11["Block 11\n0x3432ac\n0x3432b8"]
    BB12["Block 12\n0x343280\n0x343288"]
    BB13["Block 13\n0x34328c\n0x3432b8"]
    BB14["Block 14\n0x3432a4\n0x3432b8"]
    BB15["Block 15\n0x343254\n0x3432b8"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3431e0 | 0x3431f4 | 0 | 2 |
| 1 | 0x3431f8 | 0x343208 | 1 | 2 |
| 2 | 0x3432ac | 0x3432b8 | 1 | 0 |
| 3 | 0x34320c | 0x343214 | 1 | 2 |
| 4 | 0x343218 | 0x34321c | 1 | 2 |
| 5 | 0x343220 | 0x343230 | 1 | 2 |
| 6 | 0x343230 | 0x343230 | 1 | 1 |
| 7 | 0x343230 | 0x343234 | 2 | 2 |
| 8 | 0x343238 | 0x343240 | 1 | 2 |
| 9 | 0x343244 | 0x343248 | 1 | 2 |
| 10 | 0x34324c | 0x3432b8 | 2 | 0 |
| 11 | 0x3432ac | 0x3432b8 | 1 | 0 |
| 12 | 0x343280 | 0x343288 | 1 | 2 |
| 13 | 0x34328c | 0x3432b8 | 1 | 0 |
| 14 | 0x3432a4 | 0x3432b8 | 2 | 0 |
| 15 | 0x343254 | 0x3432b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x3431e0\n0x3431f7"]
    BB1["Block 1\n0x3431f8\n0x34320b"]
    BB2["Block 2\n0x34320c\n0x343217"]
    BB3["Block 3\n0x343218\n0x34321f"]
    BB4["Block 4\n0x343220\n0x343237"]
    BB5["Block 5\n0x343238\n0x343243"]
    BB6["Block 6\n0x343244\n0x34324b"]
    BB7["Block 7\n0x34324c\n0x343253"]
    BB8["Block 8\n0x343254\n0x343273"]
    BB9["Block 9\n0x343274\n0x34327f"]
    BB10["Block 10\n0x343280\n0x34328b"]
    BB11["Block 11\n0x34328c\n0x34329b"]
    BB12["Block 12\n0x34329c\n0x3432a3"]
    BB13["Block 13\n0x3432a4\n0x3432ab"]
    BB14["Block 14\n0x3432ac\n0x3432bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB14
    BB8 -->|"UNCONDITIONAL JUMP"| BB14
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3431e0 | 0x3431f7 | 6 |
| 1 | 0x3431f8 | 0x34320b | 5 |
| 2 | 0x34320c | 0x343217 | 3 |
| 3 | 0x343218 | 0x34321f | 2 |
| 4 | 0x343220 | 0x343237 | 6 |
| 5 | 0x343238 | 0x343243 | 3 |
| 6 | 0x343244 | 0x34324b | 2 |
| 7 | 0x34324c | 0x343253 | 2 |
| 8 | 0x343254 | 0x343273 | 8 |
| 9 | 0x343274 | 0x34327f | 3 |
| 10 | 0x343280 | 0x34328b | 3 |
| 11 | 0x34328c | 0x34329b | 4 |
| 12 | 0x34329c | 0x3432a3 | 2 |
| 13 | 0x3432a4 | 0x3432ab | 2 |
| 14 | 0x3432ac | 0x3432bb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 12 |
| 12 | 13 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | RwRasterType |
| parameter | flags | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwD3D8FindCorrectRasterFormat["_rwD3D8FindCorrectRasterFormat"]
    _rwerror_callee["_rwerror"]
    _rwD3D8FindCorrectRasterFormat -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rwD3D8FindCorrectRasterFormat -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwerror` | `—` | `0x32c620` | `0x343260` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x34326c` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8670d8` | — | — | INDIRECTION | No | Yes |
| `0x888ca0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwD3D8FindCorrectRasterFormat | — | WRITE | Yes | Yes |
