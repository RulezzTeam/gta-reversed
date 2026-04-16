# Function: `Init`

> **Qualified Name:** `CPathFind::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4db3dc` |
| **Signature** | `void Init(CPathFind * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x4db3dc` .. `0x4db44f` |

## Function Metadata

**Comment:**

pathfind.cpp:155
DWARF DIE: 5944f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Init(CPathFind * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4db3dc
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void Init(CPathFind * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CPathFind * | CPathFind
 */

/* pathfind.cpp:155
   DWARF DIE: 5944f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Init(CPathFind * this) */

void __thiscall CPathFind::Init(CPathFind *this)

{
  long lVar1;
  long lVar2;
  
                    /* Unresolved local var: Int32 C@[???] */
  NumTempExternalNodes = 0;
  this->NumNodeSwitches = 0;
  this->bActiveRequestForRegions = false;
  lVar2 = 0;
  do {
    lVar1 = lVar2 + 8;
    *(undefined8 *)((long)this->pNodes + lVar2) = 0;
    *(undefined8 *)((long)this->pLinks + lVar2) = 0;
    *(undefined8 *)((long)this->pAdjacentNodes + lVar2) = 0;
    *(undefined8 *)((long)this->pAdjacentNodesDist + lVar2) = 0;
    *(undefined8 *)((long)this->pAdjacentNodesFlags + lVar2) = 0;
    *(undefined8 *)((long)this->pAdjacentLinks + lVar2) = 0;
    *(undefined8 *)((long)this->pTNodes + lVar2) = 0;
    lVar2 = lVar1;
  } while (lVar1 != 0x240);
  this->InteriorID[6] = 0xffffffff;
  this->InteriorID[7] = 0xffffffff;
  this->InteriorID[4] = 0xffffffff;
  this->InteriorID[5] = 0xffffffff;
  this->InteriorID[2] = 0xffffffff;
  this->InteriorID[3] = 0xffffffff;
  this->InteriorID[0] = 0xffffffff;
  this->InteriorID[1] = 0xffffffff;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4db3e4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4db3f0` | **COPY** | `(ram, 0xa8b694, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x4db3f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x4db3f4` | **INDIRECT** | `(ram, 0xa8b694, 4)` | `(ram, 0xa8b694, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4db3f4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x458c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4db3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x4db3f8` | **INDIRECT** | `(ram, 0xa8b694, 4)` | `(ram, 0xa8b694, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4db3f8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4c90, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4db3f8` | **COPY** | `(unique, 0x100001c8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 9 | `0x4db3fc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100001c8, 8), (unique, 0x100001d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4db3fc` | **MULTIEQUAL** | `(ram, 0xa8b694, 4)` | `(ram, 0xa8b694, 4), (ram, 0xa8b694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4db400` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 12 | `0x4db404` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x240, 8)` | Integer inequality comparison (!=) |
| 13 | `0x4db408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x4db408` | **INDIRECT** | `(ram, 0xa8b694, 4)` | `(ram, 0xa8b694, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4db408` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4db408` | **INT_ADD** | `(unique, 0x100001e0, 8)` | `(unique, 0x100001d8, 8), (register, 0x4040, 8)` | Integer addition |
| 17 | `0x4db408` | **CAST** | `(unique, 0x100001d8, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 18 | `0x4db408` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001e0, 8)` | Type cast without changing bit representation |
| 19 | `0x4db40c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x4db40c` | **INDIRECT** | `(ram, 0xa8b694, 4)` | `(ram, 0xa8b694, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4db40c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4db40c` | **INT_ADD** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001e8, 8), (register, 0x4040, 8)` | Integer addition |
| 23 | `0x4db40c` | **CAST** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 24 | `0x4db40c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001f0, 8)` | Type cast without changing bit representation |
| 25 | `0x4db410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x4db410` | **INDIRECT** | `(ram, 0xa8b694, 4)` | `(ram, 0xa8b694, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4db410` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4db410` | **INT_ADD** | `(unique, 0x10000200, 8)` | `(unique, 0x100001f8, 8), (register, 0x4040, 8)` | Integer addition |
| 29 | `0x4db410` | **CAST** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 30 | `0x4db410` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000200, 8)` | Type cast without changing bit representation |
| 31 | `0x4db414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x4db414` | **INDIRECT** | `(ram, 0xa8b694, 4)` | `(ram, 0xa8b694, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4db414` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x16c8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4db414` | **INT_ADD** | `(unique, 0x10000210, 8)` | `(unique, 0x10000208, 8), (register, 0x4040, 8)` | Integer addition |
| 35 | `0x4db414` | **CAST** | `(unique, 0x10000208, 8)` | `(unique, 0x100000a0, 8)` | Type cast without changing bit representation |
| 36 | `0x4db414` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000210, 8)` | Type cast without changing bit representation |
| 37 | `0x4db418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x4db418` | **INDIRECT** | `(ram, 0xa8b694, 4)` | `(ram, 0xa8b694, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4db418` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x1908, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4db418` | **INT_ADD** | `(unique, 0x10000220, 8)` | `(unique, 0x10000218, 8), (register, 0x4040, 8)` | Integer addition |
| 41 | `0x4db418` | **CAST** | `(unique, 0x10000218, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 42 | `0x4db418` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000220, 8)` | Type cast without changing bit representation |
| 43 | `0x4db41c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 44 | `0x4db41c` | **INDIRECT** | `(ram, 0xa8b694, 4)` | `(ram, 0xa8b694, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4db41c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4db41c` | **INT_ADD** | `(unique, 0x10000230, 8)` | `(unique, 0x10000228, 8), (register, 0x4040, 8)` | Integer addition |
| 47 | `0x4db41c` | **CAST** | `(unique, 0x10000228, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 48 | `0x4db41c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000230, 8)` | Type cast without changing bit representation |
| 49 | `0x4db420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 50 | `0x4db420` | **INDIRECT** | `(ram, 0xa8b694, 4)` | `(ram, 0xa8b694, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4db420` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x1d88, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4db420` | **INT_ADD** | `(unique, 0x10000240, 8)` | `(unique, 0x10000238, 8), (register, 0x4040, 8)` | Integer addition |
| 53 | `0x4db420` | **CAST** | `(unique, 0x10000238, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 54 | `0x4db420` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000240, 8)` | Type cast without changing bit representation |
| 55 | `0x4db424` | **CBRANCH** | `` | `(ram, 0x4db3fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4db424` | **COPY** | `(unique, 0x100001d0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 57 | `0x4db43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 58 | `0x4db43c` | **INDIRECT** | `(ram, 0xa8b694, 4)` | `(ram, 0xa8b694, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4db43c` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x456c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4db43c` | **PTRADD** | `(unique, 0x10000150, 8)` | `(unique, 0x10000148, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4db43c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x456c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4db43c` | **PTRADD** | `(unique, 0x10000160, 8)` | `(unique, 0x10000158, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4db43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 64 | `0x4db440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 65 | `0x4db440` | **INDIRECT** | `(ram, 0xa8b694, 4)` | `(ram, 0xa8b694, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4db440` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x456c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4db440` | **PTRADD** | `(unique, 0x10000170, 8)` | `(unique, 0x10000168, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x4db440` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x456c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4db440` | **PTRADD** | `(unique, 0x10000180, 8)` | `(unique, 0x10000178, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x4db440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 71 | `0x4db444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 72 | `0x4db444` | **INDIRECT** | `(ram, 0xa8b694, 4)` | `(ram, 0xa8b694, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4db444` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x456c, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4db444` | **PTRADD** | `(unique, 0x10000190, 8)` | `(unique, 0x10000188, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4db444` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x456c, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4db444` | **PTRADD** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000198, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4db444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 78 | `0x4db448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b0, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 79 | `0x4db448` | **INDIRECT** | `(ram, 0xa8b694, 4)` | `(ram, 0xa8b694, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4db448` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x456c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4db448` | **PTRADD** | `(unique, 0x100001b0, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x4db448` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x456c, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4db448` | **PTRADD** | `(unique, 0x100001c0, 8)` | `(unique, 0x100001b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x4db448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 85 | `0x4db44c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 86 | `0x4db44c` | **COPY** | `(ram, 0xa8b694, 4)` | `(ram, 0xa8b694, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x100001c8, 8) | ? | — | 119 | 197 | 78 |
| lVar2 | (unique, 0x100001d0, 8) | ? | — | 119 | 198 | 79 |
| lVar2 | (register, 0x4040, 8) | ? | — | 33 | 166 | 133 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 33 | 198 | 165 |
| this | (register, 0x4000, 8) | ? | — | 137 | 194 | 57 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x4db3fc | INT_ADD@0x4db400, INT_ADD@0x4db408, INT_ADD@0x4db40c, INT_ADD@0x4db410, INT_ADD@0x4db41... |

### SSA Def-Use Graph

Nodes: 5 | Edges: 33

## Decompiler AST

Nodes: 178 | Edges: 177

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4db3dc | — |
| block_1 | BlockNode | B1 | 0x4db3fc | — |
| block_2 | BlockNode | B2 | 0x4db428 | — |
| stmt_0 | StmtNode | assignment | 0x4db3e4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4db3f0 | 1 |
| expr_3 | ExprNode | (ram, 0xa8b694, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x4db3f4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4db3f4 | 3 |
| expr_7 | ExprNode | (ram, 0xa8b694, 4) (ram, 0xa8b694, 4), (const, 0xf, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4db3f4 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x458c, 8) | — | — |
| stmt_10 | StmtNode | store | 0x4db3f8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4db3f8 | 6 |
| expr_13 | ExprNode | (ram, 0xa8b694, 4) (ram, 0xa8b694, 4), (const, 0x16, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4db3f8 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4c90, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4db3f8 | 8 |
| expr_17 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4db3fc | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x100001c8, 8), (unique, 0x100001d0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4db3fc | 10 |
| expr_21 | ExprNode | (ram, 0xa8b694, 4) (ram, 0xa8b694, 4), (ram, 0xa8b694, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4db400 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4db404 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x240, 8) | — | — |
| stmt_26 | StmtNode | store | 0x4db408 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4db408 | 14 |
| expr_29 | ExprNode | (ram, 0xa8b694, 4) (ram, 0xa8b694, 4), (const, 0x31, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4db408 | 15 |
| expr_31 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4db408 | 16 |
| expr_33 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100001d8, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4db408 | 17 |
| expr_35 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x10000058, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4db408 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x4db40c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4db40c | 20 |
| expr_41 | ExprNode | (ram, 0xa8b694, 4) (ram, 0xa8b694, 4), (const, 0x34, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4db40c | 21 |
| expr_43 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x1248, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4db40c | 22 |
| expr_45 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001e8, 8), (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4db40c | 23 |
| expr_47 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000070, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4db40c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f0, 8) | — | — |
| stmt_50 | StmtNode | store | 0x4db410 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4db410 | 26 |
| expr_53 | ExprNode | (ram, 0xa8b694, 4) (ram, 0xa8b694, 4), (const, 0x37, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4db410 | 27 |
| expr_55 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x1488, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4db410 | 28 |
| expr_57 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001f8, 8), (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4db410 | 29 |
| expr_59 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000088, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4db410 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000200, 8) | — | — |
| stmt_62 | StmtNode | store | 0x4db414 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4db414 | 32 |
| expr_65 | ExprNode | (ram, 0xa8b694, 4) (ram, 0xa8b694, 4), (const, 0x3a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4db414 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x16c8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4db414 | 34 |
| expr_69 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000208, 8), (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4db414 | 35 |
| expr_71 | ExprNode | (unique, 0x10000208, 8) (unique, 0x100000a0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4db414 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000210, 8) | — | — |
| stmt_74 | StmtNode | store | 0x4db418 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4db418 | 38 |
| expr_77 | ExprNode | (ram, 0xa8b694, 4) (ram, 0xa8b694, 4), (const, 0x3d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4db418 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x1908, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4db418 | 40 |
| expr_81 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000218, 8), (register, 0x4040, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4db418 | 41 |
| expr_83 | ExprNode | (unique, 0x10000218, 8) (unique, 0x100000b8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4db418 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000220, 8) | — | — |
| stmt_86 | StmtNode | store | 0x4db41c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4db41c | 44 |
| expr_89 | ExprNode | (ram, 0xa8b694, 4) (ram, 0xa8b694, 4), (const, 0x40, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4db41c | 45 |
| expr_91 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x1b48, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4db41c | 46 |
| expr_93 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000228, 8), (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4db41c | 47 |
| expr_95 | ExprNode | (unique, 0x10000228, 8) (unique, 0x100000d0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4db41c | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000230, 8) | — | — |
| stmt_98 | StmtNode | store | 0x4db420 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4db420 | 50 |
| expr_101 | ExprNode | (ram, 0xa8b694, 4) (ram, 0xa8b694, 4), (const, 0x43, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4db420 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x1d88, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4db420 | 52 |
| expr_105 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000238, 8), (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4db420 | 53 |
| expr_107 | ExprNode | (unique, 0x10000238, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4db420 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000240, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x4db424 | 55 |
| expr_111 | ExprNode | None (ram, 0x4db3fc, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4db424 | 56 |
| expr_113 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | store | 0x4db43c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0xffffffff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4db43c | 58 |
| expr_117 | ExprNode | (ram, 0xa8b694, 4) (ram, 0xa8b694, 4), (const, 0x50, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4db43c | 59 |
| expr_119 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x456c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4db43c | 60 |
| expr_121 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000148, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_122 | StmtNode | assignment | 0x4db43c | 61 |
| expr_123 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x456c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4db43c | 62 |
| expr_125 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000158, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_126 | StmtNode | store | 0x4db43c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0xffffffff, 4) | — | — |
| stmt_128 | StmtNode | store | 0x4db440 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0xffffffff, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4db440 | 65 |
| expr_131 | ExprNode | (ram, 0xa8b694, 4) (ram, 0xa8b694, 4), (const, 0x56, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4db440 | 66 |
| expr_133 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x456c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4db440 | 67 |
| expr_135 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000168, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_136 | StmtNode | assignment | 0x4db440 | 68 |
| expr_137 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x456c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4db440 | 69 |
| expr_139 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000178, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_140 | StmtNode | store | 0x4db440 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0xffffffff, 4) | — | — |
| stmt_142 | StmtNode | store | 0x4db444 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0xffffffff, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4db444 | 72 |
| expr_145 | ExprNode | (ram, 0xa8b694, 4) (ram, 0xa8b694, 4), (const, 0x5c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4db444 | 73 |
| expr_147 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x456c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4db444 | 74 |
| expr_149 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000188, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_150 | StmtNode | assignment | 0x4db444 | 75 |
| expr_151 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x456c, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4db444 | 76 |
| expr_153 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000198, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_154 | StmtNode | store | 0x4db444 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_156 | StmtNode | store | 0x4db448 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4db448 | 79 |
| expr_159 | ExprNode | (ram, 0xa8b694, 4) (ram, 0xa8b694, 4), (const, 0x62, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4db448 | 80 |
| expr_161 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x456c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4db448 | 81 |
| expr_163 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100001a8, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_164 | StmtNode | assignment | 0x4db448 | 82 |
| expr_165 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x456c, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4db448 | 83 |
| expr_167 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100001b8, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_168 | StmtNode | store | 0x4db448 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_170 | StmtNode | return | 0x4db44c | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4db44c | 86 |
| expr_173 | ExprNode | (ram, 0xa8b694, 4) (ram, 0xa8b694, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4db3e4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4db3f0 | (ram, 0xa8b694, 4) = copy((const, 0x0, 4)) | (ram, 0xa8b694, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x4db3f4 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 3 | 0x4db3f4 | (ram, 0xa8b694, 4) = indirect((ram, 0xa8b694, 4), (const, 0xf, 4)) | (ram, 0xa8b694, 4) | (ram, 0xa8b694, 4), (const, 0xf, 4) | inferred |
| 4 | 0x4db3f4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x458c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x458c, 8) | inferred |
| 5 | 0x4db3f8 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 6 | 0x4db3f8 | (ram, 0xa8b694, 4) = indirect((ram, 0xa8b694, 4), (const, 0x16, 4)) | (ram, 0xa8b694, 4) | (ram, 0xa8b694, 4), (const, 0x16, 4) | inferred |
| 7 | 0x4db3f8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c90, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4c90, 8) | inferred |
| 8 | 0x4db3f8 | (unique, 0x100001c8, 8) = copy((register, 0x4040, 8)) | (unique, 0x100001c8, 8) | (register, 0x4040, 8) | inferred |
| 9 | 0x4db3fc | (register, 0x4040, 8) = phi((unique, 0x100001c8, 8), (unique, 0x100001d0, 8)) | (register, 0x4040, 8) | (unique, 0x100001c8, 8), (unique, 0x100001d0, 8) | inferred |
| 10 | 0x4db3fc | (ram, 0xa8b694, 4) = phi((ram, 0xa8b694, 4), (ram, 0xa8b694, 4)) | (ram, 0xa8b694, 4) | (ram, 0xa8b694, 4), (ram, 0xa8b694, 4) | inferred |
| 11 | 0x4db400 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 12 | 0x4db404 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x240, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x240, 8) | inferred |
| 13 | 0x4db408 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 14 | 0x4db408 | (ram, 0xa8b694, 4) = indirect((ram, 0xa8b694, 4), (const, 0x31, 4)) | (ram, 0xa8b694, 4) | (ram, 0xa8b694, 4), (const, 0x31, 4) | inferred |
| 15 | 0x4db408 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 16 | 0x4db408 | (unique, 0x100001e0, 8) = (unique, 0x100001d8, 8) + (register, 0x4040, 8) | (unique, 0x100001e0, 8) | (unique, 0x100001d8, 8), (register, 0x4040, 8) | exact |
| 17 | 0x4db408 | (unique, 0x100001d8, 8) = cast((unique, 0x10000058, 8)) | (unique, 0x100001d8, 8) | (unique, 0x10000058, 8) | inferred |
| 18 | 0x4db408 | (unique, 0xc200, 8) = cast((unique, 0x100001e0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e0, 8) | inferred |
| 19 | 0x4db40c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 20 | 0x4db40c | (ram, 0xa8b694, 4) = indirect((ram, 0xa8b694, 4), (const, 0x34, 4)) | (ram, 0xa8b694, 4) | (ram, 0xa8b694, 4), (const, 0x34, 4) | inferred |
| 21 | 0x4db40c | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x1248, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x1248, 8) | inferred |
| 22 | 0x4db40c | (unique, 0x100001f0, 8) = (unique, 0x100001e8, 8) + (register, 0x4040, 8) | (unique, 0x100001f0, 8) | (unique, 0x100001e8, 8), (register, 0x4040, 8) | exact |
| 23 | 0x4db40c | (unique, 0x100001e8, 8) = cast((unique, 0x10000070, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000070, 8) | inferred |
| 24 | 0x4db40c | (unique, 0xc200, 8) = cast((unique, 0x100001f0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f0, 8) | inferred |
| 25 | 0x4db410 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 26 | 0x4db410 | (ram, 0xa8b694, 4) = indirect((ram, 0xa8b694, 4), (const, 0x37, 4)) | (ram, 0xa8b694, 4) | (ram, 0xa8b694, 4), (const, 0x37, 4) | inferred |
| 27 | 0x4db410 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 28 | 0x4db410 | (unique, 0x10000200, 8) = (unique, 0x100001f8, 8) + (register, 0x4040, 8) | (unique, 0x10000200, 8) | (unique, 0x100001f8, 8), (register, 0x4040, 8) | exact |
| 29 | 0x4db410 | (unique, 0x100001f8, 8) = cast((unique, 0x10000088, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000088, 8) | inferred |
| 30 | 0x4db410 | (unique, 0xc200, 8) = cast((unique, 0x10000200, 8)) | (unique, 0xc200, 8) | (unique, 0x10000200, 8) | inferred |
| 31 | 0x4db414 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 32 | 0x4db414 | (ram, 0xa8b694, 4) = indirect((ram, 0xa8b694, 4), (const, 0x3a, 4)) | (ram, 0xa8b694, 4) | (ram, 0xa8b694, 4), (const, 0x3a, 4) | inferred |
| 33 | 0x4db414 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c8, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x16c8, 8) | inferred |
| 34 | 0x4db414 | (unique, 0x10000210, 8) = (unique, 0x10000208, 8) + (register, 0x4040, 8) | (unique, 0x10000210, 8) | (unique, 0x10000208, 8), (register, 0x4040, 8) | exact |
| 35 | 0x4db414 | (unique, 0x10000208, 8) = cast((unique, 0x100000a0, 8)) | (unique, 0x10000208, 8) | (unique, 0x100000a0, 8) | inferred |
| 36 | 0x4db414 | (unique, 0xc200, 8) = cast((unique, 0x10000210, 8)) | (unique, 0xc200, 8) | (unique, 0x10000210, 8) | inferred |
| 37 | 0x4db418 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 38 | 0x4db418 | (ram, 0xa8b694, 4) = indirect((ram, 0xa8b694, 4), (const, 0x3d, 4)) | (ram, 0xa8b694, 4) | (ram, 0xa8b694, 4), (const, 0x3d, 4) | inferred |
| 39 | 0x4db418 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x1908, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x1908, 8) | inferred |
| 40 | 0x4db418 | (unique, 0x10000220, 8) = (unique, 0x10000218, 8) + (register, 0x4040, 8) | (unique, 0x10000220, 8) | (unique, 0x10000218, 8), (register, 0x4040, 8) | exact |
| 41 | 0x4db418 | (unique, 0x10000218, 8) = cast((unique, 0x100000b8, 8)) | (unique, 0x10000218, 8) | (unique, 0x100000b8, 8) | inferred |
| 42 | 0x4db418 | (unique, 0xc200, 8) = cast((unique, 0x10000220, 8)) | (unique, 0xc200, 8) | (unique, 0x10000220, 8) | inferred |
| 43 | 0x4db41c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 44 | 0x4db41c | (ram, 0xa8b694, 4) = indirect((ram, 0xa8b694, 4), (const, 0x40, 4)) | (ram, 0xa8b694, 4) | (ram, 0xa8b694, 4), (const, 0x40, 4) | inferred |
| 45 | 0x4db41c | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b48, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x1b48, 8) | inferred |
| 46 | 0x4db41c | (unique, 0x10000230, 8) = (unique, 0x10000228, 8) + (register, 0x4040, 8) | (unique, 0x10000230, 8) | (unique, 0x10000228, 8), (register, 0x4040, 8) | exact |
| 47 | 0x4db41c | (unique, 0x10000228, 8) = cast((unique, 0x100000d0, 8)) | (unique, 0x10000228, 8) | (unique, 0x100000d0, 8) | inferred |
| 48 | 0x4db41c | (unique, 0xc200, 8) = cast((unique, 0x10000230, 8)) | (unique, 0xc200, 8) | (unique, 0x10000230, 8) | inferred |
| 49 | 0x4db420 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 50 | 0x4db420 | (ram, 0xa8b694, 4) = indirect((ram, 0xa8b694, 4), (const, 0x43, 4)) | (ram, 0xa8b694, 4) | (ram, 0xa8b694, 4), (const, 0x43, 4) | inferred |
| 51 | 0x4db420 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d88, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x1d88, 8) | inferred |
| 52 | 0x4db420 | (unique, 0x10000240, 8) = (unique, 0x10000238, 8) + (register, 0x4040, 8) | (unique, 0x10000240, 8) | (unique, 0x10000238, 8), (register, 0x4040, 8) | exact |
| 53 | 0x4db420 | (unique, 0x10000238, 8) = cast((unique, 0x100000e8, 8)) | (unique, 0x10000238, 8) | (unique, 0x100000e8, 8) | inferred |
| 54 | 0x4db420 | (unique, 0xc200, 8) = cast((unique, 0x10000240, 8)) | (unique, 0xc200, 8) | (unique, 0x10000240, 8) | inferred |
| 55 | 0x4db424 | if ((register, 0x108, 1)) goto (ram, 0x4db3fc, 1) |  | (ram, 0x4db3fc, 1), (register, 0x108, 1) | inferred |
| 56 | 0x4db424 | (unique, 0x100001d0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001d0, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x4db43c | *((unique, 0x10000150, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0xffffffff, 4) | exact |
| 58 | 0x4db43c | (ram, 0xa8b694, 4) = indirect((ram, 0xa8b694, 4), (const, 0x50, 4)) | (ram, 0xa8b694, 4) | (ram, 0xa8b694, 4), (const, 0x50, 4) | inferred |
| 59 | 0x4db43c | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x456c, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x456c, 8) | inferred |
| 60 | 0x4db43c | (unique, 0x10000150, 8) = ptradd((unique, 0x10000148, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000148, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 61 | 0x4db43c | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x456c, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x456c, 8) | inferred |
| 62 | 0x4db43c | (unique, 0x10000160, 8) = ptradd((unique, 0x10000158, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000158, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 63 | 0x4db43c | *((unique, 0x10000160, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0xffffffff, 4) | exact |
| 64 | 0x4db440 | *((unique, 0x10000170, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0xffffffff, 4) | exact |
| 65 | 0x4db440 | (ram, 0xa8b694, 4) = indirect((ram, 0xa8b694, 4), (const, 0x56, 4)) | (ram, 0xa8b694, 4) | (ram, 0xa8b694, 4), (const, 0x56, 4) | inferred |
| 66 | 0x4db440 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x456c, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x456c, 8) | inferred |
| 67 | 0x4db440 | (unique, 0x10000170, 8) = ptradd((unique, 0x10000168, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000168, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 68 | 0x4db440 | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x456c, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x456c, 8) | inferred |
| 69 | 0x4db440 | (unique, 0x10000180, 8) = ptradd((unique, 0x10000178, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000178, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 70 | 0x4db440 | *((unique, 0x10000180, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0xffffffff, 4) | exact |
| 71 | 0x4db444 | *((unique, 0x10000190, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0xffffffff, 4) | exact |
| 72 | 0x4db444 | (ram, 0xa8b694, 4) = indirect((ram, 0xa8b694, 4), (const, 0x5c, 4)) | (ram, 0xa8b694, 4) | (ram, 0xa8b694, 4), (const, 0x5c, 4) | inferred |
| 73 | 0x4db444 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x456c, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x456c, 8) | inferred |
| 74 | 0x4db444 | (unique, 0x10000190, 8) = ptradd((unique, 0x10000188, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000188, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 75 | 0x4db444 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x456c, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x456c, 8) | inferred |
| 76 | 0x4db444 | (unique, 0x100001a0, 8) = ptradd((unique, 0x10000198, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000198, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 77 | 0x4db444 | *((unique, 0x100001a0, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a0, 8), (const, 0xffffffff, 4) | exact |
| 78 | 0x4db448 | *((unique, 0x100001b0, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b0, 8), (const, 0xffffffff, 4) | exact |
| 79 | 0x4db448 | (ram, 0xa8b694, 4) = indirect((ram, 0xa8b694, 4), (const, 0x62, 4)) | (ram, 0xa8b694, 4) | (ram, 0xa8b694, 4), (const, 0x62, 4) | inferred |
| 80 | 0x4db448 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x456c, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x456c, 8) | inferred |
| 81 | 0x4db448 | (unique, 0x100001b0, 8) = ptradd((unique, 0x100001a8, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 82 | 0x4db448 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x456c, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x456c, 8) | inferred |
| 83 | 0x4db448 | (unique, 0x100001c0, 8) = ptradd((unique, 0x100001b8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100001b8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 84 | 0x4db448 | *((unique, 0x100001c0, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c0, 8), (const, 0xffffffff, 4) | exact |
| 85 | 0x4db44c | return  |  | (const, 0x0, 8) | inferred |
| 86 | 0x4db44c | (ram, 0xa8b694, 4) = copy((ram, 0xa8b694, 4)) | (ram, 0xa8b694, 4) | (ram, 0xa8b694, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4db3dc\n0x4db3f8"]
    BB1["Block 1\n0x4db3fc\n0x4db424"]
    BB2["Block 2\n0x4db428\n0x4db44c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4db3dc | 0x4db3f8 | 0 | 1 |
| 1 | 0x4db3fc | 0x4db424 | 2 | 2 |
| 2 | 0x4db428 | 0x4db44c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4db3dc\n0x4db3fb"]
    BB1["Block 1\n0x4db3fc\n0x4db427"]
    BB2["Block 2\n0x4db428\n0x4db44f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4db3dc | 0x4db3fb | 8 |
| 1 | 0x4db3fc | 0x4db427 | 11 |
| 2 | 0x4db428 | 0x4db44f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000150, 8) |
| global_write | addr: (unique, 0x10000160, 8) |
| global_write | addr: (unique, 0x10000170, 8) |
| global_write | addr: (unique, 0x10000180, 8) |
| global_write | addr: (unique, 0x10000190, 8) |
| global_write | addr: (unique, 0x100001a0, 8) |
| global_write | addr: (unique, 0x100001b0, 8) |
| global_write | addr: (unique, 0x100001c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CPathFind` | `0x31f350` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940a58` | — | — | DATA | No | Yes |
| `0x31f35c` | CPathFind::Init | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x8721a8` | — | — | INDIRECTION | No | Yes |
| `0x8b6698` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CPathFind::Init | CPathFind | DATA | Yes | Yes |

## Class Context: `CPathFind`

```mermaid
classDiagram
    class CPathFind {
        UInt8[2] ColourGroups
        CPathNode *[512] apHashTable
        CPathNode *[72] pNodes
        CCarPathLink *[72] pLinks
        CNodeAddress *[72] pAdjacentNodes
        FindNodePairClosestToCoors()
        Save()
        FindNthNodeClosestToCoors()
        RemoveBadStartNode()
        AreNodesLoadedForArea()
    }
    note "No inheritance relations found"
```

