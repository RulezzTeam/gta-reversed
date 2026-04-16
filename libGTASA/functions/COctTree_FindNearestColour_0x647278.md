# Function: `FindNearestColour`

> **Qualified Name:** `COctTree::FindNearestColour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x647278` |
| **Signature** | `int32 FindNearestColour(COctTree * this, UInt8 r, UInt8 g, UInt8 b)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `COctTree` |
| **Class** | `COctTree` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x647278` .. `0x6472eb` |

## Function Metadata

**Comment:**

OctTree.cpp:284
DWARF DIE: bd3024
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 FindNearestColour(COctTree * this, UInt8 r, UInt8 g, UInt8 b)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x647278
 * Qualified namespace: COctTree
 * Class / struct (namespace): COctTree
 * Signature: int32 FindNearestColour(COctTree * this, UInt8 r, UInt8 g, UInt8 b)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: COctTree * | COctTree
 * TYPE: uint | uint
 * TYPE: int16 * | int16
 */

/* OctTree.cpp:284
   DWARF DIE: bd3024
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 FindNearestColour(COctTree * this, UInt8 r, UInt8 g, UInt8 b) */

int32 __thiscall COctTree::FindNearestColour(COctTree *this,UInt8 r,UInt8 g,UInt8 b)

{
  uint8 uVar1;
  uint uVar2;
  uint uVar3;
  int16 *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = (uint)b;
  uVar6 = (uint)g;
  uVar5 = (uint)r;
                    /* Unresolved local var: COctTree * pNode@[DW_OP_reg0(x0)] */
  uVar1 = this->leaf;
  while (uVar1 == '\0') {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 branch@[???] */
    uVar2 = uVar6 >> 6;
    uVar3 = uVar5 >> 5;
    piVar4 = this->nextIndex;
                    /* Begin: inline COctTree * GetSlot(CPool<COctTree,_COctTree> * this, int32
                       index) */
    uVar5 = (uVar5 & 0xff) << 1;
    uVar6 = (uVar6 & 0xff) << 1;
    this = (COctTree *)0x0;
    if (-1 < (char)gOctTreePool.m_aFlags[piVar4[uVar2 & 2 | uVar7 >> 7 & 1 | uVar3 & 4]]) {
      this = (COctTree *)(gOctTreePool.m_aStorage + piVar4[uVar2 & 2 | uVar7 >> 7 & 1 | uVar3 & 4]);
    }
    uVar7 = (uVar7 & 0xff) << 1;
    uVar1 = this->leaf;
  }
  return this->cc;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x647278` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x647278` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x647278` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x647278` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(register, 0x4018, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x647278` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x64727c` | **INT_EQUAL** | `(unique, 0x10000052, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x64727c` | **CBRANCH** | `` | `(ram, 0x6472e4, 1), (unique, 0x10000052, 1)` | Conditional branch based on boolean condition |
| 7 | `0x64727c` | **MULTIEQUAL** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x64727c` | **MULTIEQUAL** | `(unique, 0x1000005b, 4)` | `(register, 0x4010, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x64727c` | **MULTIEQUAL** | `(unique, 0x1000005f, 4)` | `(register, 0x4008, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x64727c` | **MULTIEQUAL** | `(unique, 0x10000063, 4)` | `(register, 0x4018, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x64727c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x647290` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x1000005b, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x647294` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x1000005f, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x647298` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x81900, 4), (const, 0x2, 4)` | Bitwise AND |
| 15 | `0x64729c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x81900, 4), (const, 0x4, 4)` | Bitwise AND |
| 16 | `0x6472a0` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(unique, 0x10000063, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x6472a0` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x2a200, 4), (const, 0x1, 4)` | Bitwise AND |
| 18 | `0x6472a0` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x24300, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 19 | `0x6472a4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x2a700, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 20 | `0x6472a8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x6472ac` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 22 | `0x6472ac` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000053, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6472ac` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000002a, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6472ac` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x6472ac` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 26 | `0x6472b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000005f, 4), (const, 0xff, 4)` | Bitwise AND |
| 27 | `0x6472b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000005b, 4), (const, 0xff, 4)` | Bitwise AND |
| 28 | `0x6472b8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Left bit shift |
| 29 | `0x6472bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6472bc` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x6472c4` | **PTRADD** | `(unique, 0x1000007f, 8)` | `(ram, 0xd43638, 8), (register, 0x4058, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6472c4` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x1000007f, 8)` | Type cast without changing bit representation |
| 33 | `0x6472c8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Left bit shift |
| 34 | `0x6472cc` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xff, 1), (unique, 0x10000087, 1)` | Signed integer less-than (<) |
| 35 | `0x6472cc` | **CAST** | `(unique, 0x10000087, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 36 | `0x6472d0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x6472d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6472d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000006f, 8), (unique, 0x10000077, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6472d0` | **COPY** | `(unique, 0x1000006f, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 40 | `0x6472d0` | **COPY** | `(unique, 0x10000077, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 41 | `0x6472d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x6472d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x3b500, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6472d8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000063, 4), (const, 0xff, 4)` | Bitwise AND |
| 44 | `0x6472dc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Left bit shift |
| 45 | `0x6472e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x6472e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000053, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6472e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 48 | `0x6472e8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 49 | `0x6472e8` | **COPY** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8)` | Direct copy/assignment of a value |
| 50 | `0x6472e8` | **COPY** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| r | (register, 0x4008, 1) | ? | — | 111 | 111 | 0 |
| b | (register, 0x4018, 1) | ? | — | 113 | 113 | 0 |
| g | (register, 0x4010, 1) | ? | — | 112 | 112 | 0 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 3 | 296 | 293 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 1 | 296 | 295 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 98 | 296 | 198 |
| this | (unique, 0x3b500, 8) | ? | — | 162 | 292 | 130 |
| this | (unique, 0x10000053, 8) | ? | — | 286 | 292 | 6 |
| this | (unique, 0x1000006f, 8) | ? | — | 162 | 300 | 138 |
| this | (unique, 0x10000077, 8) | ? | — | 162 | 301 | 139 |
| this | (register, 0x4000, 8) | ? | — | 283 | 292 | 9 |
| uVar3 | (unique, 0x81900, 4) | ? | — | 31 | 40 | 9 |
| uVar2 | (unique, 0x81900, 4) | ? | — | 23 | 38 | 15 |
| uVar5 | (unique, 0x4fd00, 4) | ? | — | 69 | 294 | 225 |
| uVar5 | (unique, 0x1000005f, 4) | ? | — | 31 | 294 | 263 |
| uVar5 | (register, 0x4008, 4) | ? | — | 111 | 294 | 183 |
| piVar4 | (unique, 0x1000002a, 8) | ? | — | 286 | 297 | 11 |
| uVar7 | (unique, 0x4fd00, 4) | ? | — | 102 | 295 | 193 |
| uVar7 | (unique, 0x10000063, 4) | ? | — | 44 | 295 | 251 |
| uVar7 | (register, 0x4018, 4) | ? | — | 113 | 295 | 182 |
| uVar6 | (unique, 0x4fd00, 4) | ? | — | 79 | 293 | 214 |
| uVar6 | (unique, 0x1000005b, 4) | ? | — | 23 | 293 | 270 |
| uVar6 | (register, 0x4010, 4) | ? | — | 112 | 293 | 181 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r | typedef UInt8 uchar | 1 |
| b | typedef UInt8 uchar | 1 |
| g | typedef UInt8 uchar | 1 |
| this | COctTree * | 5 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x4a100, 1) | 0x64727c | INT_EQUAL@0x64727c |
| this | (unique, 0x3b500, 8) | 0x6472d0 | MULTIEQUAL@0x64727c, PTRSUB@0x6472d4 |
| this | (unique, 0x10000053, 8) | 0x64727c | PTRSUB@0x6472ac, PTRSUB@0x6472e4 |
| uVar5 | (unique, 0x1000005f, 4) | 0x64727c | INT_RIGHT@0x647294, INT_AND@0x6472b0 |
| uVar7 | (unique, 0x10000063, 4) | 0x64727c | INT_RIGHT@0x6472a0, INT_AND@0x6472d8 |
| uVar6 | (unique, 0x1000005b, 4) | 0x64727c | INT_RIGHT@0x647290, INT_AND@0x6472b4 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 48

## Decompiler AST

Nodes: 109 | Edges: 108

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x647278 | — |
| block_1 | BlockNode | B1 | 0x64727c | — |
| block_2 | BlockNode | B2 | 0x647290 | — |
| block_3 | BlockNode | B3 | 0x6472d0 | — |
| block_4 | BlockNode | B4 | 0x6472d0 | — |
| block_5 | BlockNode | B5 | 0x6472e4 | — |
| stmt_0 | StmtNode | load | 0x647278 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x647278 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x647278 | 2 |
| expr_5 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x647278 | 3 |
| expr_7 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x647278 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x64727c | 5 |
| expr_11 | ExprNode | (unique, 0x10000052, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x64727c | 6 |
| expr_13 | ExprNode | None (ram, 0x6472e4, 1), (unique, 0x10000052, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x64727c | 7 |
| expr_15 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (unique, 0x3b500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x64727c | 8 |
| expr_17 | ExprNode | (unique, 0x1000005b, 4) (register, 0x4010, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x64727c | 9 |
| expr_19 | ExprNode | (unique, 0x1000005f, 4) (register, 0x4008, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x64727c | 10 |
| expr_21 | ExprNode | (unique, 0x10000063, 4) (register, 0x4018, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x64727c | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x647290 | 12 |
| expr_25 | ExprNode | (unique, 0x81900, 4) (unique, 0x1000005b, 4), (const, 0x6, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x647294 | 13 |
| expr_27 | ExprNode | (unique, 0x81900, 4) (unique, 0x1000005f, 4), (const, 0x5, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x647298 | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 4) (unique, 0x81900, 4), (const, 0x2, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x64729c | 15 |
| expr_31 | ExprNode | (unique, 0x24300, 4) (unique, 0x81900, 4), (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6472a0 | 16 |
| expr_33 | ExprNode | (unique, 0x2a200, 4) (unique, 0x10000063, 4), (const, 0x7, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6472a0 | 17 |
| expr_35 | ExprNode | (unique, 0x2a400, 4) (unique, 0x2a200, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6472a0 | 18 |
| expr_37 | ExprNode | (unique, 0x2a700, 4) (unique, 0x24300, 4), (unique, 0x2a400, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6472a4 | 19 |
| expr_39 | ExprNode | (unique, 0x5a100, 4) (unique, 0x2a700, 4), (unique, 0x24300, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6472a8 | 20 |
| expr_41 | ExprNode | (unique, 0xab00, 8) (unique, 0x5a100, 4) | — | — |
| stmt_42 | StmtNode | load | 0x6472ac | 21 |
| expr_43 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6472ac | 22 |
| expr_45 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000053, 8), (const, 0xe, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6472ac | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000002a, 8), (unique, 0xab00, 8), (const, 0x2... | — | — |
| stmt_48 | StmtNode | assignment | 0x6472ac | 24 |
| expr_49 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x6472ac | 25 |
| expr_51 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x6472b0 | 26 |
| expr_53 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000005f, 4), (const, 0xff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6472b4 | 27 |
| expr_55 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000005b, 4), (const, 0xff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6472b8 | 28 |
| expr_57 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6472bc | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6472bc | 30 |
| expr_61 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6472c4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000007f, 8) (ram, 0xd43638, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_64 | StmtNode | assignment | 0x6472c4 | 32 |
| expr_65 | ExprNode | (register, 0x4058, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6472c8 | 33 |
| expr_67 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6472cc | 34 |
| expr_69 | ExprNode | (register, 0x107, 1) (const, 0xff, 1), (unique, 0x10000087, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6472cc | 35 |
| expr_71 | ExprNode | (unique, 0x10000087, 1) (unique, 0x4b700, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6472d0 | 36 |
| expr_73 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6472d0 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6472d0 | 38 |
| expr_77 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000006f, 8), (unique, 0x10000077, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6472d0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x3b500, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6472d0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000077, 8) (register, 0x4058, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6472d4 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6472d4 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x3b500, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6472d8 | 43 |
| expr_87 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000063, 4), (const, 0xff, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6472dc | 44 |
| expr_89 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | load | 0x6472e4 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6472e4 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000053, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | return | 0x6472e8 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6472e8 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6472e8 | 49 |
| expr_99 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6472e8 | 50 |
| expr_101 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x647278 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x647278 | (register, 0x4008, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 4) | (register, 0x4008, 1) | inferred |
| 2 | 0x647278 | (register, 0x4010, 4) = int_zext((register, 0x4010, 1)) | (register, 0x4010, 4) | (register, 0x4010, 1) | inferred |
| 3 | 0x647278 | (register, 0x4018, 4) = int_zext((register, 0x4018, 1)) | (register, 0x4018, 4) | (register, 0x4018, 1) | inferred |
| 4 | 0x647278 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 5 | 0x64727c | (unique, 0x10000052, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000052, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 6 | 0x64727c | if ((unique, 0x10000052, 1)) goto (ram, 0x6472e4, 1) |  | (ram, 0x6472e4, 1), (unique, 0x10000052, 1) | inferred |
| 7 | 0x64727c | (unique, 0x10000053, 8) = phi((register, 0x4000, 8), (unique, 0x3b500, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (unique, 0x3b500, 8) | inferred |
| 8 | 0x64727c | (unique, 0x1000005b, 4) = phi((register, 0x4010, 4), (unique, 0x4fd00, 4)) | (unique, 0x1000005b, 4) | (register, 0x4010, 4), (unique, 0x4fd00, 4) | inferred |
| 9 | 0x64727c | (unique, 0x1000005f, 4) = phi((register, 0x4008, 4), (unique, 0x4fd00, 4)) | (unique, 0x1000005f, 4) | (register, 0x4008, 4), (unique, 0x4fd00, 4) | inferred |
| 10 | 0x64727c | (unique, 0x10000063, 4) = phi((register, 0x4018, 4), (unique, 0x4fd00, 4)) | (unique, 0x10000063, 4) | (register, 0x4018, 4), (unique, 0x4fd00, 4) | inferred |
| 11 | 0x64727c | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 12 | 0x647290 | (unique, 0x81900, 4) = int_right((unique, 0x1000005b, 4), (const, 0x6, 4)) | (unique, 0x81900, 4) | (unique, 0x1000005b, 4), (const, 0x6, 4) | inferred |
| 13 | 0x647294 | (unique, 0x81900, 4) = int_right((unique, 0x1000005f, 4), (const, 0x5, 4)) | (unique, 0x81900, 4) | (unique, 0x1000005f, 4), (const, 0x5, 4) | inferred |
| 14 | 0x647298 | (unique, 0x24300, 4) = int_and((unique, 0x81900, 4), (const, 0x2, 4)) | (unique, 0x24300, 4) | (unique, 0x81900, 4), (const, 0x2, 4) | inferred |
| 15 | 0x64729c | (unique, 0x24300, 4) = int_and((unique, 0x81900, 4), (const, 0x4, 4)) | (unique, 0x24300, 4) | (unique, 0x81900, 4), (const, 0x4, 4) | inferred |
| 16 | 0x6472a0 | (unique, 0x2a200, 4) = int_right((unique, 0x10000063, 4), (const, 0x7, 4)) | (unique, 0x2a200, 4) | (unique, 0x10000063, 4), (const, 0x7, 4) | inferred |
| 17 | 0x6472a0 | (unique, 0x2a400, 4) = int_and((unique, 0x2a200, 4), (const, 0x1, 4)) | (unique, 0x2a400, 4) | (unique, 0x2a200, 4), (const, 0x1, 4) | inferred |
| 18 | 0x6472a0 | (unique, 0x2a700, 4) = int_or((unique, 0x24300, 4), (unique, 0x2a400, 4)) | (unique, 0x2a700, 4) | (unique, 0x24300, 4), (unique, 0x2a400, 4) | inferred |
| 19 | 0x6472a4 | (unique, 0x5a100, 4) = int_or((unique, 0x2a700, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x2a700, 4), (unique, 0x24300, 4) | inferred |
| 20 | 0x6472a8 | (unique, 0xab00, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0xab00, 8) | (unique, 0x5a100, 4) | inferred |
| 21 | 0x6472ac | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 22 | 0x6472ac | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000053, 8), (const, 0xe, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000053, 8), (const, 0xe, 8) | inferred |
| 23 | 0x6472ac | (unique, 0xbe00, 8) = ptradd((unique, 0x1000002a, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000002a, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 24 | 0x6472ac | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 25 | 0x6472ac | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 26 | 0x6472b0 | (unique, 0x24300, 4) = int_and((unique, 0x1000005f, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x1000005f, 4), (const, 0xff, 4) | inferred |
| 27 | 0x6472b4 | (unique, 0x24300, 4) = int_and((unique, 0x1000005b, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x1000005b, 4), (const, 0xff, 4) | inferred |
| 28 | 0x6472b8 | (unique, 0x4fd00, 4) = int_left((unique, 0x24300, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 29 | 0x6472bc | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 30 | 0x6472bc | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x6472c4 | (unique, 0x1000007f, 8) = ptradd((ram, 0xd43638, 8), (register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x1000007f, 8) | (ram, 0xd43638, 8), (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 32 | 0x6472c4 | (register, 0x4058, 8) = cast((unique, 0x1000007f, 8)) | (register, 0x4058, 8) | (unique, 0x1000007f, 8) | inferred |
| 33 | 0x6472c8 | (unique, 0x4fd00, 4) = int_left((unique, 0x24300, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 34 | 0x6472cc | (register, 0x107, 1) = int_sless((const, 0xff, 1), (unique, 0x10000087, 1)) | (register, 0x107, 1) | (const, 0xff, 1), (unique, 0x10000087, 1) | inferred |
| 35 | 0x6472cc | (unique, 0x10000087, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000087, 1) | (unique, 0x4b700, 1) | inferred |
| 36 | 0x6472d0 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x6472d0 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 38 | 0x6472d0 | (unique, 0x3b500, 8) = phi((unique, 0x1000006f, 8), (unique, 0x10000077, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000006f, 8), (unique, 0x10000077, 8) | inferred |
| 39 | 0x6472d0 | (unique, 0x1000006f, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000006f, 8) | (unique, 0x3b500, 8) | inferred |
| 40 | 0x6472d0 | (unique, 0x10000077, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000077, 8) | (register, 0x4058, 8) | inferred |
| 41 | 0x6472d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x6472d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x3b500, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x3b500, 8), (const, 0xc, 8) | inferred |
| 43 | 0x6472d8 | (unique, 0x24300, 4) = int_and((unique, 0x10000063, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000063, 4), (const, 0xff, 4) | inferred |
| 44 | 0x6472dc | (unique, 0x4fd00, 4) = int_left((unique, 0x24300, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 45 | 0x6472e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x6472e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000053, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6472e8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 48 | 0x6472e8 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |
| 49 | 0x6472e8 | (ram, 0xd43638, 8) = copy((ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8) | inferred |
| 50 | 0x6472e8 | (ram, 0xd43640, 8) = copy((ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x647278\n0x64727c"]
    BB1["Block 1\n0x64727c\n0x64727c"]
    BB2["Block 2\n0x647290\n0x6472d0"]
    BB3["Block 3\n0x6472d0\n0x6472d0"]
    BB4["Block 4\n0x6472d0\n0x6472e0"]
    BB5["Block 5\n0x6472e4\n0x6472e8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x647278 | 0x64727c | 0 | 1 |
| 1 | 0x64727c | 0x64727c | 2 | 2 |
| 2 | 0x647290 | 0x6472d0 | 1 | 2 |
| 3 | 0x6472d0 | 0x6472d0 | 1 | 1 |
| 4 | 0x6472d0 | 0x6472e0 | 2 | 1 |
| 5 | 0x6472e4 | 0x6472e8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x647278\n0x64727f"]
    BB1["Block 1\n0x647280\n0x64728f"]
    BB2["Block 2\n0x647290\n0x6472e3"]
    BB3["Block 3\n0x6472e4\n0x6472eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x647278 | 0x64727f | 2 |
| 1 | 0x647280 | 0x64728f | 4 |
| 2 | 0x647290 | 0x6472e3 | 21 |
| 3 | 0x6472e4 | 0x6472eb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 1 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | r | typedef UInt8 uchar |
| parameter | b | typedef UInt8 uchar |
| parameter | g | typedef UInt8 uchar |
| parameter | this | COctTree * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindNearestColour["FindNearestColour"]
    FindNearestColour_caller["FindNearestColour"]
    FindNearestColour_caller --> FindNearestColour
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNearestColour` | `COctTree` | `0x321f50` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942058` | — | — | DATA | No | Yes |
| `0x321f5c` | COctTree::FindNearestColour | COctTree | COMPUTED_CALL | Yes | Yes |
| `0x87b190` | — | — | INDIRECTION | No | Yes |
| `0x8db348` | — | — | DATA | No | Yes |

## Class Context: `COctTree`

```mermaid
classDiagram
    class COctTree {
        _func_int * * _vptr$COctTree
        Int32 cc
        bool leaf
        int16[8] nextIndex
        UInt32 red
        InitPool()
        FindNearestColour()
        ShutdownPool()
        COctTree()
        ~COctTree()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930540`
