# Function: `SetClumpModelInfoFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65665c` |
| **Signature** | `void SetClumpModelInfoFlags(CClumpModelInfo * pModelInfo, uint32 flags)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x65665c` .. `0x6566df` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:1081
DWARF DIE: c08547
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65665c
 * Signature: void SetClumpModelInfoFlags(CClumpModelInfo * pModelInfo, uint32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CClumpModelInfo * | CClumpModelInfo
 * TYPE: ushort | ushort
 */

/* FileLoader_overlay.cpp:1081
   DWARF DIE: c08547
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SetClumpModelInfoFlags(CClumpModelInfo *pModelInfo,uint32 flags)

{
  ushort uVar1;
  ushort uVar2;
  
  uVar2 = (pModelInfo->super_CBaseModelInfo).m_flags;
                    /* Begin: inline void SetBaseModelInfoFlags(CBaseModelInfo * pModelInfo, uint32
                       flags)
                       Begin: inline void SetDrawLast(CBaseModelInfo * this, uint32 drawLast) */
  uVar1 = uVar2 | 2;
  if ((flags & 0xc) == 0) {
    uVar1 = uVar2 & 0xfffd;
  }
                    /* Begin: inline void SetDrawAdditive(CBaseModelInfo * this, uint32 additive) */
  uVar2 = uVar1 | 4;
  if ((flags & 8) == 0) {
    uVar2 = uVar1 & 0xfffb;
  }
                    /* Begin: inline void SetDontWriteZBuffer(CBaseModelInfo * this, uint32
                       dontWrite) */
  uVar1 = uVar2 | 8;
  if ((flags & 0x40) == 0) {
    uVar1 = uVar2 & 0xfff7;
  }
                    /* Begin: inline void SetDontCastShadowsOn(CBaseModelInfo * this, uint32
                       dontWrite) */
  uVar2 = uVar1 | 0x10;
  if ((flags & 0x80) == 0) {
    uVar2 = uVar1 & 0xffef;
  }
                    /* Begin: inline void SetIsBackFaceCulled(CBaseModelInfo * this, uint32 coll) */
  uVar1 = uVar2 | 0x40;
  if ((flags & 0x200000) != 0) {
    uVar1 = uVar2 & 0xffbf;
  }
                    /* Begin: inline void SetIsDoor(CClumpModelInfo * this, uint32 isDoor) */
  uVar2 = uVar1 | 0x400;
  if ((flags & 0x20) == 0) {
    uVar2 = uVar1 & 0xfbff;
  }
  (pModelInfo->super_CBaseModelInfo).m_flags = uVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65665c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x65665c` | **PTRSUB** | `(unique, 0x10000006, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x65665c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000006, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x656664` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0xc, 4)` | Bitwise AND |
| 4 | `0x656664` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x656668` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfffd, 2)` | Bitwise AND |
| 6 | `0x65666c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise OR |
| 7 | `0x656670` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x656670` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000036, 2), (unique, 0x10000038, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x656670` | **COPY** | `(unique, 0x10000036, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 10 | `0x656670` | **COPY** | `(unique, 0x10000038, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 11 | `0x656678` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Bitwise AND |
| 12 | `0x656678` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x65667c` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x3b200, 2), (const, 0xfffb, 2)` | Bitwise AND |
| 14 | `0x656680` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x3b200, 2), (const, 0x4, 2)` | Bitwise OR |
| 15 | `0x656684` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x656684` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x1000003a, 2), (unique, 0x1000003c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x656684` | **COPY** | `(unique, 0x1000003a, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 18 | `0x656684` | **COPY** | `(unique, 0x1000003c, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 19 | `0x65668c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x40, 4)` | Bitwise AND |
| 20 | `0x65668c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x656690` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x3b200, 2), (const, 0xfff7, 2)` | Bitwise AND |
| 22 | `0x656694` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x3b200, 2), (const, 0x8, 2)` | Bitwise OR |
| 23 | `0x656698` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x656698` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x1000003e, 2), (unique, 0x10000040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x656698` | **COPY** | `(unique, 0x1000003e, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 26 | `0x656698` | **COPY** | `(unique, 0x10000040, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 27 | `0x6566a0` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x80, 4)` | Bitwise AND |
| 28 | `0x6566a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x6566a4` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x3b200, 2), (const, 0xffef, 2)` | Bitwise AND |
| 30 | `0x6566a8` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x3b200, 2), (const, 0x10, 2)` | Bitwise OR |
| 31 | `0x6566ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6566ac` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000042, 2), (unique, 0x10000044, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6566ac` | **COPY** | `(unique, 0x10000042, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 34 | `0x6566ac` | **COPY** | `(unique, 0x10000044, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 35 | `0x6566b4` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x200000, 4)` | Bitwise AND |
| 36 | `0x6566b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x6566b8` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x3b200, 2), (const, 0xffbf, 2)` | Bitwise AND |
| 38 | `0x6566bc` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x3b200, 2), (const, 0x40, 2)` | Bitwise OR |
| 39 | `0x6566c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6566c0` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000046, 2), (unique, 0x10000048, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6566c0` | **COPY** | `(unique, 0x10000046, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 42 | `0x6566c0` | **COPY** | `(unique, 0x10000048, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 43 | `0x6566c8` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x3b200, 2), (const, 0xfbff, 2)` | Bitwise AND |
| 44 | `0x6566cc` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x3b200, 2), (const, 0x400, 2)` | Bitwise OR |
| 45 | `0x6566d0` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x20, 4)` | Bitwise AND |
| 46 | `0x6566d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x6566d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6566d4` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x1000004a, 2), (unique, 0x1000004c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6566d4` | **COPY** | `(unique, 0x1000004a, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 50 | `0x6566d4` | **COPY** | `(unique, 0x1000004c, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 51 | `0x6566d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 52 | `0x6566d8` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6566d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000016, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6566dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flags | (register, 0x4008, 4) | ? | — | 4 | 92 | 88 |
| pModelInfo | (register, 0x4000, 8) | ? | — | 267 | 269 | 2 |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 162 | 233 | 71 |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 178 | 221 | 43 |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 194 | 209 | 15 |
| uVar1 | (unique, 0x10000036, 2) | ? | — | 162 | 273 | 111 |
| uVar1 | (unique, 0x10000038, 2) | ? | — | 162 | 274 | 112 |
| uVar1 | (unique, 0x1000003e, 2) | ? | — | 178 | 277 | 99 |
| uVar1 | (unique, 0x10000040, 2) | ? | — | 178 | 278 | 100 |
| uVar1 | (unique, 0x10000046, 2) | ? | — | 194 | 281 | 87 |
| uVar1 | (unique, 0x10000048, 2) | ? | — | 194 | 282 | 88 |
| uVar2 | (unique, 0x3b200, 2) | ? | — | 170 | 227 | 57 |
| uVar2 | (unique, 0x3b200, 2) | ? | — | 186 | 215 | 29 |
| uVar2 | (unique, 0x3b200, 2) | ? | — | 106 | 202 | 96 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 1 | 239 | 238 |
| uVar2 | (unique, 0x1000003a, 2) | ? | — | 170 | 275 | 105 |
| uVar2 | (unique, 0x1000003c, 2) | ? | — | 170 | 276 | 106 |
| uVar2 | (unique, 0x10000042, 2) | ? | — | 186 | 279 | 93 |
| uVar2 | (unique, 0x10000044, 2) | ? | — | 186 | 280 | 94 |
| uVar2 | (unique, 0x1000004a, 2) | ? | — | 202 | 283 | 81 |
| uVar2 | (unique, 0x1000004c, 2) | ? | — | 202 | 284 | 82 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flags | typedef uint32 dword | 1 |
| pModelInfo | CClumpModelInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 2) | 0x656670 | INT_AND@0x65667c, INT_OR@0x656680 |
| uVar1 | (unique, 0x3b200, 2) | 0x656698 | INT_AND@0x6566a4, INT_OR@0x6566a8 |
| uVar1 | (unique, 0x3b200, 2) | 0x6566c0 | INT_AND@0x6566c8, INT_OR@0x6566cc |
| uVar2 | (unique, 0x3b200, 2) | 0x656684 | INT_AND@0x656690, INT_OR@0x656694 |
| uVar2 | (unique, 0x3b200, 2) | 0x6566ac | INT_AND@0x6566b8, INT_OR@0x6566bc |
| uVar2 | (unique, 0x3b200, 2) | 0x6566d4 | STORE@0x6566d8 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 52

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65665c | — |
| block_1 | BlockNode | B1 | 0x656670 | — |
| block_2 | BlockNode | B2 | 0x656670 | — |
| block_3 | BlockNode | B3 | 0x656684 | — |
| block_4 | BlockNode | B4 | 0x656684 | — |
| block_5 | BlockNode | B5 | 0x656698 | — |
| block_6 | BlockNode | B6 | 0x656698 | — |
| block_7 | BlockNode | B7 | 0x6566ac | — |
| block_8 | BlockNode | B8 | 0x6566ac | — |
| block_9 | BlockNode | B9 | 0x6566c0 | — |
| block_10 | BlockNode | B10 | 0x6566c0 | — |
| block_11 | BlockNode | B11 | 0x6566d4 | — |
| block_12 | BlockNode | B12 | 0x6566d4 | — |
| stmt_0 | StmtNode | load | 0x65665c | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x65665c | 1 |
| expr_3 | ExprNode | (unique, 0x10000006, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x65665c | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000006, 8), (const, 0x2c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x656664 | 3 |
| expr_7 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0xc, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x656664 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x656668 | 5 |
| expr_11 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfffd, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x65666c | 6 |
| expr_13 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x656670 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x656670 | 8 |
| expr_17 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000036, 2), (unique, 0x10000038, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x656670 | 9 |
| expr_19 | ExprNode | (unique, 0x10000036, 2) (unique, 0x59b00, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x656670 | 10 |
| expr_21 | ExprNode | (unique, 0x10000038, 2) (unique, 0x24900, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x656678 | 11 |
| expr_23 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0x8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x656678 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x65667c | 13 |
| expr_27 | ExprNode | (unique, 0x24900, 2) (unique, 0x3b200, 2), (const, 0xfffb, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x656680 | 14 |
| expr_29 | ExprNode | (unique, 0x59b00, 2) (unique, 0x3b200, 2), (const, 0x4, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x656684 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x656684 | 16 |
| expr_33 | ExprNode | (unique, 0x3b200, 2) (unique, 0x1000003a, 2), (unique, 0x1000003c, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x656684 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003a, 2) (unique, 0x59b00, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x656684 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003c, 2) (unique, 0x24900, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x65668c | 19 |
| expr_39 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0x40, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x65668c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x656690 | 21 |
| expr_43 | ExprNode | (unique, 0x24900, 2) (unique, 0x3b200, 2), (const, 0xfff7, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x656694 | 22 |
| expr_45 | ExprNode | (unique, 0x59b00, 2) (unique, 0x3b200, 2), (const, 0x8, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x656698 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x656698 | 24 |
| expr_49 | ExprNode | (unique, 0x3b200, 2) (unique, 0x1000003e, 2), (unique, 0x10000040, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x656698 | 25 |
| expr_51 | ExprNode | (unique, 0x1000003e, 2) (unique, 0x59b00, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x656698 | 26 |
| expr_53 | ExprNode | (unique, 0x10000040, 2) (unique, 0x24900, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x6566a0 | 27 |
| expr_55 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0x80, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6566a0 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6566a4 | 29 |
| expr_59 | ExprNode | (unique, 0x24900, 2) (unique, 0x3b200, 2), (const, 0xffef, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x6566a8 | 30 |
| expr_61 | ExprNode | (unique, 0x59b00, 2) (unique, 0x3b200, 2), (const, 0x10, 2) | — | — |
| stmt_62 | StmtNode | branch | 0x6566ac | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6566ac | 32 |
| expr_65 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000042, 2), (unique, 0x10000044, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x6566ac | 33 |
| expr_67 | ExprNode | (unique, 0x10000042, 2) (unique, 0x59b00, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x6566ac | 34 |
| expr_69 | ExprNode | (unique, 0x10000044, 2) (unique, 0x24900, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x6566b4 | 35 |
| expr_71 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0x200000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6566b4 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6566b8 | 37 |
| expr_75 | ExprNode | (unique, 0x24900, 2) (unique, 0x3b200, 2), (const, 0xffbf, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x6566bc | 38 |
| expr_77 | ExprNode | (unique, 0x59b00, 2) (unique, 0x3b200, 2), (const, 0x40, 2) | — | — |
| stmt_78 | StmtNode | branch | 0x6566c0 | 39 |
| expr_79 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6566c0 | 40 |
| expr_81 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000046, 2), (unique, 0x10000048, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x6566c0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000046, 2) (unique, 0x59b00, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x6566c0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000048, 2) (unique, 0x24900, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x6566c8 | 43 |
| expr_87 | ExprNode | (unique, 0x24900, 2) (unique, 0x3b200, 2), (const, 0xfbff, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x6566cc | 44 |
| expr_89 | ExprNode | (unique, 0x59b00, 2) (unique, 0x3b200, 2), (const, 0x400, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x6566d0 | 45 |
| expr_91 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0x20, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6566d0 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x6566d4 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6566d4 | 48 |
| expr_97 | ExprNode | (unique, 0x3b200, 2) (unique, 0x1000004a, 2), (unique, 0x1000004c, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x6566d4 | 49 |
| expr_99 | ExprNode | (unique, 0x1000004a, 2) (unique, 0x59b00, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x6566d4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000004c, 2) (unique, 0x24900, 2) | — | — |
| stmt_102 | StmtNode | store | 0x6566d8 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x6566d8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6566d8 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000016, 8), (const, 0x2c, 8) | — | — |
| stmt_108 | StmtNode | return | 0x6566dc | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65665c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x65665c | (unique, 0x10000006, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000006, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x65665c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000006, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000006, 8), (const, 0x2c, 8) | inferred |
| 3 | 0x656664 | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0xc, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0xc, 4) | inferred |
| 4 | 0x656664 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 5 | 0x656668 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffd, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfffd, 2) | inferred |
| 6 | 0x65666c | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 7 | 0x656670 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x656670 | (unique, 0x3b200, 2) = phi((unique, 0x10000036, 2), (unique, 0x10000038, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000036, 2), (unique, 0x10000038, 2) | inferred |
| 9 | 0x656670 | (unique, 0x10000036, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x10000036, 2) | (unique, 0x59b00, 2) | inferred |
| 10 | 0x656670 | (unique, 0x10000038, 2) = copy((unique, 0x24900, 2)) | (unique, 0x10000038, 2) | (unique, 0x24900, 2) | inferred |
| 11 | 0x656678 | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0x8, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0x8, 4) | inferred |
| 12 | 0x656678 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 13 | 0x65667c | (unique, 0x24900, 2) = int_and((unique, 0x3b200, 2), (const, 0xfffb, 2)) | (unique, 0x24900, 2) | (unique, 0x3b200, 2), (const, 0xfffb, 2) | inferred |
| 14 | 0x656680 | (unique, 0x59b00, 2) = int_or((unique, 0x3b200, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x3b200, 2), (const, 0x4, 2) | inferred |
| 15 | 0x656684 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x656684 | (unique, 0x3b200, 2) = phi((unique, 0x1000003a, 2), (unique, 0x1000003c, 2)) | (unique, 0x3b200, 2) | (unique, 0x1000003a, 2), (unique, 0x1000003c, 2) | inferred |
| 17 | 0x656684 | (unique, 0x1000003a, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x1000003a, 2) | (unique, 0x59b00, 2) | inferred |
| 18 | 0x656684 | (unique, 0x1000003c, 2) = copy((unique, 0x24900, 2)) | (unique, 0x1000003c, 2) | (unique, 0x24900, 2) | inferred |
| 19 | 0x65668c | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0x40, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0x40, 4) | inferred |
| 20 | 0x65668c | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 21 | 0x656690 | (unique, 0x24900, 2) = int_and((unique, 0x3b200, 2), (const, 0xfff7, 2)) | (unique, 0x24900, 2) | (unique, 0x3b200, 2), (const, 0xfff7, 2) | inferred |
| 22 | 0x656694 | (unique, 0x59b00, 2) = int_or((unique, 0x3b200, 2), (const, 0x8, 2)) | (unique, 0x59b00, 2) | (unique, 0x3b200, 2), (const, 0x8, 2) | inferred |
| 23 | 0x656698 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x656698 | (unique, 0x3b200, 2) = phi((unique, 0x1000003e, 2), (unique, 0x10000040, 2)) | (unique, 0x3b200, 2) | (unique, 0x1000003e, 2), (unique, 0x10000040, 2) | inferred |
| 25 | 0x656698 | (unique, 0x1000003e, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x1000003e, 2) | (unique, 0x59b00, 2) | inferred |
| 26 | 0x656698 | (unique, 0x10000040, 2) = copy((unique, 0x24900, 2)) | (unique, 0x10000040, 2) | (unique, 0x24900, 2) | inferred |
| 27 | 0x6566a0 | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0x80, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0x80, 4) | inferred |
| 28 | 0x6566a0 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 29 | 0x6566a4 | (unique, 0x24900, 2) = int_and((unique, 0x3b200, 2), (const, 0xffef, 2)) | (unique, 0x24900, 2) | (unique, 0x3b200, 2), (const, 0xffef, 2) | inferred |
| 30 | 0x6566a8 | (unique, 0x59b00, 2) = int_or((unique, 0x3b200, 2), (const, 0x10, 2)) | (unique, 0x59b00, 2) | (unique, 0x3b200, 2), (const, 0x10, 2) | inferred |
| 31 | 0x6566ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 32 | 0x6566ac | (unique, 0x3b200, 2) = phi((unique, 0x10000042, 2), (unique, 0x10000044, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000042, 2), (unique, 0x10000044, 2) | inferred |
| 33 | 0x6566ac | (unique, 0x10000042, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x10000042, 2) | (unique, 0x59b00, 2) | inferred |
| 34 | 0x6566ac | (unique, 0x10000044, 2) = copy((unique, 0x24900, 2)) | (unique, 0x10000044, 2) | (unique, 0x24900, 2) | inferred |
| 35 | 0x6566b4 | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0x200000, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0x200000, 4) | inferred |
| 36 | 0x6566b4 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 37 | 0x6566b8 | (unique, 0x24900, 2) = int_and((unique, 0x3b200, 2), (const, 0xffbf, 2)) | (unique, 0x24900, 2) | (unique, 0x3b200, 2), (const, 0xffbf, 2) | inferred |
| 38 | 0x6566bc | (unique, 0x59b00, 2) = int_or((unique, 0x3b200, 2), (const, 0x40, 2)) | (unique, 0x59b00, 2) | (unique, 0x3b200, 2), (const, 0x40, 2) | inferred |
| 39 | 0x6566c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 40 | 0x6566c0 | (unique, 0x3b200, 2) = phi((unique, 0x10000046, 2), (unique, 0x10000048, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000046, 2), (unique, 0x10000048, 2) | inferred |
| 41 | 0x6566c0 | (unique, 0x10000046, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x10000046, 2) | (unique, 0x59b00, 2) | inferred |
| 42 | 0x6566c0 | (unique, 0x10000048, 2) = copy((unique, 0x24900, 2)) | (unique, 0x10000048, 2) | (unique, 0x24900, 2) | inferred |
| 43 | 0x6566c8 | (unique, 0x24900, 2) = int_and((unique, 0x3b200, 2), (const, 0xfbff, 2)) | (unique, 0x24900, 2) | (unique, 0x3b200, 2), (const, 0xfbff, 2) | inferred |
| 44 | 0x6566cc | (unique, 0x59b00, 2) = int_or((unique, 0x3b200, 2), (const, 0x400, 2)) | (unique, 0x59b00, 2) | (unique, 0x3b200, 2), (const, 0x400, 2) | inferred |
| 45 | 0x6566d0 | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0x20, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0x20, 4) | inferred |
| 46 | 0x6566d0 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 47 | 0x6566d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 48 | 0x6566d4 | (unique, 0x3b200, 2) = phi((unique, 0x1000004a, 2), (unique, 0x1000004c, 2)) | (unique, 0x3b200, 2) | (unique, 0x1000004a, 2), (unique, 0x1000004c, 2) | inferred |
| 49 | 0x6566d4 | (unique, 0x1000004a, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x1000004a, 2) | (unique, 0x59b00, 2) | inferred |
| 50 | 0x6566d4 | (unique, 0x1000004c, 2) = copy((unique, 0x24900, 2)) | (unique, 0x1000004c, 2) | (unique, 0x24900, 2) | inferred |
| 51 | 0x6566d8 | *((unique, 0xbe00, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | exact |
| 52 | 0x6566d8 | (unique, 0x10000016, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6566d8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000016, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000016, 8), (const, 0x2c, 8) | inferred |
| 54 | 0x6566dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x65665c\n0x656670"]
    BB1["Block 1\n0x656670\n0x656670"]
    BB2["Block 2\n0x656670\n0x656684"]
    BB3["Block 3\n0x656684\n0x656684"]
    BB4["Block 4\n0x656684\n0x656698"]
    BB5["Block 5\n0x656698\n0x656698"]
    BB6["Block 6\n0x656698\n0x6566ac"]
    BB7["Block 7\n0x6566ac\n0x6566ac"]
    BB8["Block 8\n0x6566ac\n0x6566c0"]
    BB9["Block 9\n0x6566c0\n0x6566c0"]
    BB10["Block 10\n0x6566c0\n0x6566d4"]
    BB11["Block 11\n0x6566d4\n0x6566d4"]
    BB12["Block 12\n0x6566d4\n0x6566dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65665c | 0x656670 | 0 | 2 |
| 1 | 0x656670 | 0x656670 | 1 | 1 |
| 2 | 0x656670 | 0x656684 | 2 | 2 |
| 3 | 0x656684 | 0x656684 | 1 | 1 |
| 4 | 0x656684 | 0x656698 | 2 | 2 |
| 5 | 0x656698 | 0x656698 | 1 | 1 |
| 6 | 0x656698 | 0x6566ac | 2 | 2 |
| 7 | 0x6566ac | 0x6566ac | 1 | 1 |
| 8 | 0x6566ac | 0x6566c0 | 2 | 2 |
| 9 | 0x6566c0 | 0x6566c0 | 1 | 1 |
| 10 | 0x6566c0 | 0x6566d4 | 2 | 2 |
| 11 | 0x6566d4 | 0x6566d4 | 1 | 1 |
| 12 | 0x6566d4 | 0x6566dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65665c\n0x6566df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65665c | 0x6566df | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flags | typedef uint32 dword |
| parameter | pModelInfo | CClumpModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b480` | — | — | INDIRECTION | No | Yes |
| `0x8dc010` | — | — | DATA | No | Yes |
