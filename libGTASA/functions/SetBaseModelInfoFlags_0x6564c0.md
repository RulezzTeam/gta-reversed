# Function: `SetBaseModelInfoFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6564c0` |
| **Signature** | `void SetBaseModelInfoFlags(CBaseModelInfo * pModelInfo, uint32 flags)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x6564c0` .. `0x65652f` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:1050
DWARF DIE: c081a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6564c0
 * Signature: void SetBaseModelInfoFlags(CBaseModelInfo * pModelInfo, uint32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: ushort | ushort
 */

/* FileLoader_overlay.cpp:1050
   DWARF DIE: c081a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SetBaseModelInfoFlags(CBaseModelInfo *pModelInfo,uint32 flags)

{
  ushort uVar1;
  ushort uVar2;
  
                    /* Begin: inline void SetDrawLast(CBaseModelInfo * this, uint32 drawLast) */
  uVar1 = pModelInfo->m_flags | 2;
  if ((flags & 0xc) == 0) {
    uVar1 = pModelInfo->m_flags & 0xfffd;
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
  pModelInfo->m_flags = uVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6564c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x6564c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6564c8` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0xc, 4)` | Bitwise AND |
| 3 | `0x6564c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x6564cc` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfffd, 2)` | Bitwise AND |
| 5 | `0x6564d0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise OR |
| 6 | `0x6564d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6564d4` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000015, 2), (unique, 0x10000017, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6564d4` | **COPY** | `(unique, 0x10000015, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 9 | `0x6564d4` | **COPY** | `(unique, 0x10000017, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 10 | `0x6564dc` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Bitwise AND |
| 11 | `0x6564dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x6564e0` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x3b200, 2), (const, 0xfffb, 2)` | Bitwise AND |
| 13 | `0x6564e4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x3b200, 2), (const, 0x4, 2)` | Bitwise OR |
| 14 | `0x6564e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6564e8` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000019, 2), (unique, 0x1000001b, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6564e8` | **COPY** | `(unique, 0x10000019, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 17 | `0x6564e8` | **COPY** | `(unique, 0x1000001b, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 18 | `0x6564f0` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x40, 4)` | Bitwise AND |
| 19 | `0x6564f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x6564f4` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x3b200, 2), (const, 0xfff7, 2)` | Bitwise AND |
| 21 | `0x6564f8` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x3b200, 2), (const, 0x8, 2)` | Bitwise OR |
| 22 | `0x6564fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6564fc` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x1000001d, 2), (unique, 0x1000001f, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6564fc` | **COPY** | `(unique, 0x1000001d, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 25 | `0x6564fc` | **COPY** | `(unique, 0x1000001f, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 26 | `0x656504` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x80, 4)` | Bitwise AND |
| 27 | `0x656504` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x656508` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x3b200, 2), (const, 0xffef, 2)` | Bitwise AND |
| 29 | `0x65650c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x3b200, 2), (const, 0x10, 2)` | Bitwise OR |
| 30 | `0x656510` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x656510` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000021, 2), (unique, 0x10000023, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x656510` | **COPY** | `(unique, 0x10000021, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 33 | `0x656510` | **COPY** | `(unique, 0x10000023, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 34 | `0x656518` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x3b200, 2), (const, 0xffbf, 2)` | Bitwise AND |
| 35 | `0x65651c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x3b200, 2), (const, 0x40, 2)` | Bitwise OR |
| 36 | `0x656520` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x200000, 4)` | Bitwise AND |
| 37 | `0x656520` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x656524` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x656524` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000025, 2), (unique, 0x10000027, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x656524` | **COPY** | `(unique, 0x10000025, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 41 | `0x656524` | **COPY** | `(unique, 0x10000027, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 42 | `0x656528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 43 | `0x656528` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x65652c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| flags | (register, 0x4008, 4) | ? | — | 4 | 76 | 72 |
| pModelInfo | (register, 0x4000, 8) | ? | — | 225 | 226 | 1 |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 138 | 195 | 57 |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 154 | 183 | 29 |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 89 | 170 | 81 |
| uVar1 | (unique, 0x10000015, 2) | ? | — | 138 | 227 | 89 |
| uVar1 | (unique, 0x10000017, 2) | ? | — | 138 | 228 | 90 |
| uVar1 | (unique, 0x1000001d, 2) | ? | — | 154 | 231 | 77 |
| uVar1 | (unique, 0x1000001f, 2) | ? | — | 154 | 232 | 78 |
| uVar1 | (unique, 0x10000025, 2) | ? | — | 170 | 235 | 65 |
| uVar1 | (unique, 0x10000027, 2) | ? | — | 170 | 236 | 66 |
| uVar2 | (unique, 0x3b200, 2) | ? | — | 146 | 189 | 43 |
| uVar2 | (unique, 0x3b200, 2) | ? | — | 162 | 177 | 15 |
| uVar2 | (unique, 0x10000019, 2) | ? | — | 146 | 229 | 83 |
| uVar2 | (unique, 0x1000001b, 2) | ? | — | 146 | 230 | 84 |
| uVar2 | (unique, 0x10000021, 2) | ? | — | 162 | 233 | 71 |
| uVar2 | (unique, 0x10000023, 2) | ? | — | 162 | 234 | 72 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flags | typedef uint32 dword | 1 |
| pModelInfo | CBaseModelInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 2) | 0x6564d4 | INT_AND@0x6564e0, INT_OR@0x6564e4 |
| uVar1 | (unique, 0x3b200, 2) | 0x6564fc | INT_AND@0x656508, INT_OR@0x65650c |
| uVar1 | (unique, 0x3b200, 2) | 0x656524 | STORE@0x656528 |
| uVar2 | (unique, 0x3b200, 2) | 0x6564e8 | INT_AND@0x6564f4, INT_OR@0x6564f8 |
| uVar2 | (unique, 0x3b200, 2) | 0x656510 | INT_AND@0x656518, INT_OR@0x65651c |

### SSA Def-Use Graph

Nodes: 17 | Edges: 41

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6564c0 | — |
| block_1 | BlockNode | B1 | 0x6564d4 | — |
| block_2 | BlockNode | B2 | 0x6564d4 | — |
| block_3 | BlockNode | B3 | 0x6564e8 | — |
| block_4 | BlockNode | B4 | 0x6564e8 | — |
| block_5 | BlockNode | B5 | 0x6564fc | — |
| block_6 | BlockNode | B6 | 0x6564fc | — |
| block_7 | BlockNode | B7 | 0x656510 | — |
| block_8 | BlockNode | B8 | 0x656510 | — |
| block_9 | BlockNode | B9 | 0x656524 | — |
| block_10 | BlockNode | B10 | 0x656524 | — |
| stmt_0 | StmtNode | load | 0x6564c0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6564c0 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6564c8 | 2 |
| expr_5 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0xc, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6564c8 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6564cc | 4 |
| expr_9 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfffd, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x6564d0 | 5 |
| expr_11 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x6564d4 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6564d4 | 7 |
| expr_15 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000015, 2), (unique, 0x10000017, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x6564d4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000015, 2) (unique, 0x59b00, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x6564d4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000017, 2) (unique, 0x24900, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x6564dc | 10 |
| expr_21 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0x8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6564dc | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6564e0 | 12 |
| expr_25 | ExprNode | (unique, 0x24900, 2) (unique, 0x3b200, 2), (const, 0xfffb, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x6564e4 | 13 |
| expr_27 | ExprNode | (unique, 0x59b00, 2) (unique, 0x3b200, 2), (const, 0x4, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x6564e8 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6564e8 | 15 |
| expr_31 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000019, 2), (unique, 0x1000001b, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x6564e8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000019, 2) (unique, 0x59b00, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x6564e8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000001b, 2) (unique, 0x24900, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x6564f0 | 18 |
| expr_37 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0x40, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6564f0 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6564f4 | 20 |
| expr_41 | ExprNode | (unique, 0x24900, 2) (unique, 0x3b200, 2), (const, 0xfff7, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x6564f8 | 21 |
| expr_43 | ExprNode | (unique, 0x59b00, 2) (unique, 0x3b200, 2), (const, 0x8, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x6564fc | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6564fc | 23 |
| expr_47 | ExprNode | (unique, 0x3b200, 2) (unique, 0x1000001d, 2), (unique, 0x1000001f, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x6564fc | 24 |
| expr_49 | ExprNode | (unique, 0x1000001d, 2) (unique, 0x59b00, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x6564fc | 25 |
| expr_51 | ExprNode | (unique, 0x1000001f, 2) (unique, 0x24900, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x656504 | 26 |
| expr_53 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0x80, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x656504 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x656508 | 28 |
| expr_57 | ExprNode | (unique, 0x24900, 2) (unique, 0x3b200, 2), (const, 0xffef, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x65650c | 29 |
| expr_59 | ExprNode | (unique, 0x59b00, 2) (unique, 0x3b200, 2), (const, 0x10, 2) | — | — |
| stmt_60 | StmtNode | branch | 0x656510 | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x656510 | 31 |
| expr_63 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000021, 2), (unique, 0x10000023, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x656510 | 32 |
| expr_65 | ExprNode | (unique, 0x10000021, 2) (unique, 0x59b00, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x656510 | 33 |
| expr_67 | ExprNode | (unique, 0x10000023, 2) (unique, 0x24900, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x656518 | 34 |
| expr_69 | ExprNode | (unique, 0x24900, 2) (unique, 0x3b200, 2), (const, 0xffbf, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x65651c | 35 |
| expr_71 | ExprNode | (unique, 0x59b00, 2) (unique, 0x3b200, 2), (const, 0x40, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x656520 | 36 |
| expr_73 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0x200000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x656520 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x656524 | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x656524 | 39 |
| expr_79 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000025, 2), (unique, 0x10000027, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x656524 | 40 |
| expr_81 | ExprNode | (unique, 0x10000025, 2) (unique, 0x59b00, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x656524 | 41 |
| expr_83 | ExprNode | (unique, 0x10000027, 2) (unique, 0x24900, 2) | — | — |
| stmt_84 | StmtNode | store | 0x656528 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x656528 | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_88 | StmtNode | return | 0x65652c | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6564c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x6564c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 2 | 0x6564c8 | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0xc, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0xc, 4) | inferred |
| 3 | 0x6564c8 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 4 | 0x6564cc | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffd, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfffd, 2) | inferred |
| 5 | 0x6564d0 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 6 | 0x6564d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 7 | 0x6564d4 | (unique, 0x3b200, 2) = phi((unique, 0x10000015, 2), (unique, 0x10000017, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000015, 2), (unique, 0x10000017, 2) | inferred |
| 8 | 0x6564d4 | (unique, 0x10000015, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x10000015, 2) | (unique, 0x59b00, 2) | inferred |
| 9 | 0x6564d4 | (unique, 0x10000017, 2) = copy((unique, 0x24900, 2)) | (unique, 0x10000017, 2) | (unique, 0x24900, 2) | inferred |
| 10 | 0x6564dc | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0x8, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0x8, 4) | inferred |
| 11 | 0x6564dc | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 12 | 0x6564e0 | (unique, 0x24900, 2) = int_and((unique, 0x3b200, 2), (const, 0xfffb, 2)) | (unique, 0x24900, 2) | (unique, 0x3b200, 2), (const, 0xfffb, 2) | inferred |
| 13 | 0x6564e4 | (unique, 0x59b00, 2) = int_or((unique, 0x3b200, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x3b200, 2), (const, 0x4, 2) | inferred |
| 14 | 0x6564e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x6564e8 | (unique, 0x3b200, 2) = phi((unique, 0x10000019, 2), (unique, 0x1000001b, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000019, 2), (unique, 0x1000001b, 2) | inferred |
| 16 | 0x6564e8 | (unique, 0x10000019, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x10000019, 2) | (unique, 0x59b00, 2) | inferred |
| 17 | 0x6564e8 | (unique, 0x1000001b, 2) = copy((unique, 0x24900, 2)) | (unique, 0x1000001b, 2) | (unique, 0x24900, 2) | inferred |
| 18 | 0x6564f0 | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0x40, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0x40, 4) | inferred |
| 19 | 0x6564f0 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 20 | 0x6564f4 | (unique, 0x24900, 2) = int_and((unique, 0x3b200, 2), (const, 0xfff7, 2)) | (unique, 0x24900, 2) | (unique, 0x3b200, 2), (const, 0xfff7, 2) | inferred |
| 21 | 0x6564f8 | (unique, 0x59b00, 2) = int_or((unique, 0x3b200, 2), (const, 0x8, 2)) | (unique, 0x59b00, 2) | (unique, 0x3b200, 2), (const, 0x8, 2) | inferred |
| 22 | 0x6564fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6564fc | (unique, 0x3b200, 2) = phi((unique, 0x1000001d, 2), (unique, 0x1000001f, 2)) | (unique, 0x3b200, 2) | (unique, 0x1000001d, 2), (unique, 0x1000001f, 2) | inferred |
| 24 | 0x6564fc | (unique, 0x1000001d, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x1000001d, 2) | (unique, 0x59b00, 2) | inferred |
| 25 | 0x6564fc | (unique, 0x1000001f, 2) = copy((unique, 0x24900, 2)) | (unique, 0x1000001f, 2) | (unique, 0x24900, 2) | inferred |
| 26 | 0x656504 | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0x80, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0x80, 4) | inferred |
| 27 | 0x656504 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 28 | 0x656508 | (unique, 0x24900, 2) = int_and((unique, 0x3b200, 2), (const, 0xffef, 2)) | (unique, 0x24900, 2) | (unique, 0x3b200, 2), (const, 0xffef, 2) | inferred |
| 29 | 0x65650c | (unique, 0x59b00, 2) = int_or((unique, 0x3b200, 2), (const, 0x10, 2)) | (unique, 0x59b00, 2) | (unique, 0x3b200, 2), (const, 0x10, 2) | inferred |
| 30 | 0x656510 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 31 | 0x656510 | (unique, 0x3b200, 2) = phi((unique, 0x10000021, 2), (unique, 0x10000023, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000021, 2), (unique, 0x10000023, 2) | inferred |
| 32 | 0x656510 | (unique, 0x10000021, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x10000021, 2) | (unique, 0x59b00, 2) | inferred |
| 33 | 0x656510 | (unique, 0x10000023, 2) = copy((unique, 0x24900, 2)) | (unique, 0x10000023, 2) | (unique, 0x24900, 2) | inferred |
| 34 | 0x656518 | (unique, 0x24900, 2) = int_and((unique, 0x3b200, 2), (const, 0xffbf, 2)) | (unique, 0x24900, 2) | (unique, 0x3b200, 2), (const, 0xffbf, 2) | inferred |
| 35 | 0x65651c | (unique, 0x59b00, 2) = int_or((unique, 0x3b200, 2), (const, 0x40, 2)) | (unique, 0x59b00, 2) | (unique, 0x3b200, 2), (const, 0x40, 2) | inferred |
| 36 | 0x656520 | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0x200000, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0x200000, 4) | inferred |
| 37 | 0x656520 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 38 | 0x656524 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 39 | 0x656524 | (unique, 0x3b200, 2) = phi((unique, 0x10000025, 2), (unique, 0x10000027, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000025, 2), (unique, 0x10000027, 2) | inferred |
| 40 | 0x656524 | (unique, 0x10000025, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x10000025, 2) | (unique, 0x59b00, 2) | inferred |
| 41 | 0x656524 | (unique, 0x10000027, 2) = copy((unique, 0x24900, 2)) | (unique, 0x10000027, 2) | (unique, 0x24900, 2) | inferred |
| 42 | 0x656528 | *((unique, 0xbe00, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | exact |
| 43 | 0x656528 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 44 | 0x65652c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6564c0\n0x6564d4"]
    BB1["Block 1\n0x6564d4\n0x6564d4"]
    BB2["Block 2\n0x6564d4\n0x6564e8"]
    BB3["Block 3\n0x6564e8\n0x6564e8"]
    BB4["Block 4\n0x6564e8\n0x6564fc"]
    BB5["Block 5\n0x6564fc\n0x6564fc"]
    BB6["Block 6\n0x6564fc\n0x656510"]
    BB7["Block 7\n0x656510\n0x656510"]
    BB8["Block 8\n0x656510\n0x656524"]
    BB9["Block 9\n0x656524\n0x656524"]
    BB10["Block 10\n0x656524\n0x65652c"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6564c0 | 0x6564d4 | 0 | 2 |
| 1 | 0x6564d4 | 0x6564d4 | 1 | 1 |
| 2 | 0x6564d4 | 0x6564e8 | 2 | 2 |
| 3 | 0x6564e8 | 0x6564e8 | 1 | 1 |
| 4 | 0x6564e8 | 0x6564fc | 2 | 2 |
| 5 | 0x6564fc | 0x6564fc | 1 | 1 |
| 6 | 0x6564fc | 0x656510 | 2 | 2 |
| 7 | 0x656510 | 0x656510 | 1 | 1 |
| 8 | 0x656510 | 0x656524 | 2 | 2 |
| 9 | 0x656524 | 0x656524 | 1 | 1 |
| 10 | 0x656524 | 0x65652c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6564c0\n0x65652f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6564c0 | 0x65652f | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flags | typedef uint32 dword |
| parameter | pModelInfo | CBaseModelInfo * |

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
| `0x87b470` | — | — | INDIRECTION | No | Yes |
| `0x8dbfe0` | — | — | DATA | No | Yes |
