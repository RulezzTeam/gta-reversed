# Function: `ReturnInteriorNodeIndex`

> **Qualified Name:** `CPathFind::ReturnInteriorNodeIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e21ec` |
| **Signature** | `CNodeAddress ReturnInteriorNodeIndex(CPathFind * this, UInt32 ID, Int32 Index)` |
| **Return Type** | `/DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2 ` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x4e21ec` .. `0x4e22c3` |

## Function Metadata

**Comment:**

pathfind.cpp:6880
DWARF DIE: 59cda3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CNodeAddress ReturnInteriorNodeIndex(CPathFind * this, UInt32 ID, Int32 Index)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e21ec
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: CNodeAddress ReturnInteriorNodeIndex(CPathFind * this, UInt32 ID, Int32 Index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CPathFind * | CPathFind
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 */

/* pathfind.cpp:6880
   DWARF DIE: 59cda3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CNodeAddress ReturnInteriorNodeIndex(CPathFind * this, UInt32 ID, Int32
   Index) */

CNodeAddress __thiscall CPathFind::ReturnInteriorNodeIndex(CPathFind *this,UInt32 ID,Int32 Index)

{
  CNodeAddress CVar1;
  uint uVar2;
  
                    /* Unresolved local var: Int32 Slot@[???]
                       Unresolved local var: CNodeAddress Node@[???] */
  if (this->InteriorID[0] == ID) {
    uVar2 = 0x40;
  }
  else if (this->InteriorID[1] == ID) {
    uVar2 = 0x41;
  }
  else if (this->InteriorID[2] == ID) {
    uVar2 = 0x42;
  }
  else if (this->InteriorID[3] == ID) {
    uVar2 = 0x43;
  }
  else if (this->InteriorID[4] == ID) {
    uVar2 = 0x44;
  }
  else if (this->InteriorID[5] == ID) {
    uVar2 = 0x45;
  }
  else if (this->InteriorID[6] == ID) {
    uVar2 = 0x46;
  }
  else {
    if (this->InteriorID[7] != ID) {
      CVar1.Region = 0xffff;
      CVar1.Index = 0;
      return CVar1;
    }
    uVar2 = 0x47;
  }
  return (CNodeAddress)(uVar2 | Index << 0x10);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e21f0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x4e21f0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x456c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4e21f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 3 | `0x4e21f8` | **CBRANCH** | `` | `(ram, 0x4e2204, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4e21fc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| 5 | `0x4e2200` | **BRANCH** | `` | `(ram, 0x4e22a8, 1)` | Unconditional jump to target address |
| 6 | `0x4e2208` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x4e2208` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x456c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4e2208` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000028, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4e220c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 10 | `0x4e2210` | **CBRANCH** | `` | `(ram, 0x4e221c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4e2214` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x41, 4)` | Direct copy/assignment of a value |
| 12 | `0x4e2218` | **BRANCH** | `` | `(ram, 0x4e22a8, 1)` | Unconditional jump to target address |
| 13 | `0x4e2220` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x4e2220` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x456c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4e2220` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000038, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4e2224` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 17 | `0x4e2228` | **CBRANCH** | `` | `(ram, 0x4e2234, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4e222c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x42, 4)` | Direct copy/assignment of a value |
| 19 | `0x4e2230` | **BRANCH** | `` | `(ram, 0x4e22a8, 1)` | Unconditional jump to target address |
| 20 | `0x4e2238` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x4e2238` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x456c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4e2238` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000048, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4e223c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 24 | `0x4e2240` | **CBRANCH** | `` | `(ram, 0x4e224c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4e2244` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x43, 4)` | Direct copy/assignment of a value |
| 26 | `0x4e2248` | **BRANCH** | `` | `(ram, 0x4e22a8, 1)` | Unconditional jump to target address |
| 27 | `0x4e2250` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x4e2250` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x456c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4e2250` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000058, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4e2254` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 31 | `0x4e2258` | **CBRANCH** | `` | `(ram, 0x4e2264, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4e225c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x44, 4)` | Direct copy/assignment of a value |
| 33 | `0x4e2260` | **BRANCH** | `` | `(ram, 0x4e22a8, 1)` | Unconditional jump to target address |
| 34 | `0x4e2268` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 35 | `0x4e2268` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x456c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4e2268` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000068, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4e226c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 38 | `0x4e2270` | **CBRANCH** | `` | `(ram, 0x4e227c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4e2274` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x45, 4)` | Direct copy/assignment of a value |
| 40 | `0x4e2278` | **BRANCH** | `` | `(ram, 0x4e22a8, 1)` | Unconditional jump to target address |
| 41 | `0x4e2280` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x4e2280` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x456c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4e2280` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000078, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4e2284` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 45 | `0x4e2288` | **CBRANCH** | `` | `(ram, 0x4e2294, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4e228c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x46, 4)` | Direct copy/assignment of a value |
| 47 | `0x4e2290` | **BRANCH** | `` | `(ram, 0x4e22a8, 1)` | Unconditional jump to target address |
| 48 | `0x4e2298` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 49 | `0x4e2298` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x456c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4e2298` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000088, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4e229c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 52 | `0x4e22a0` | **CBRANCH** | `` | `(ram, 0x4e22b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4e22a4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x47, 4)` | Direct copy/assignment of a value |
| 54 | `0x4e22a8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4010, 4), (const, 0x10, 4)` | Left bit shift |
| 55 | `0x4e22a8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4e22ac` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4040, 4), (unique, 0x4fd00, 4)` | Bitwise OR |
| 57 | `0x4e22b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 58 | `0x4e22b0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x100000d0, 4)` | Direct copy/assignment of a value |
| 59 | `0x4e22b0` | **CAST** | `(unique, 0x100000d0, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 60 | `0x4e22c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 61 | `0x4e22c0` | **PIECE** | `(register, 0x4000, 4)` | `(register, 0x4002, 2), (register, 0x4000, 2)` | Concatenate two values into a larger one |
| 62 | `0x4e22c0` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 63 | `0x4e22c0` | **COPY** | `(register, 0x4002, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LEFT | Left bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ID | (register, 0x4008, 4) | ? | — | 11 | 157 | 146 |
| this | (register, 0x4000, 8) | ? | — | 279 | 292 | 13 |
| CVar1 | (register, 0x4000, 4) | ? | — | 173 | 301 | 128 |
| Index | (register, 0x4010, 4) | ? | — | 20 | 20 | 0 |
| uVar2 | (register, 0x4040, 4) | ? | — | 22 | 276 | 254 |
| uVar2 | (register, 0x4040, 4) | ? | — | 268 | 276 | 8 |
| uVar2 | (register, 0x4040, 4) | ? | — | 269 | 276 | 7 |
| uVar2 | (register, 0x4040, 4) | ? | — | 270 | 276 | 6 |
| uVar2 | (register, 0x4040, 4) | ? | — | 271 | 276 | 5 |
| uVar2 | (register, 0x4040, 4) | ? | — | 272 | 276 | 4 |
| uVar2 | (register, 0x4040, 4) | ? | — | 273 | 276 | 3 |
| uVar2 | (register, 0x4040, 4) | ? | — | 274 | 276 | 2 |
| uVar2 | (register, 0x4040, 4) | ? | — | 275 | 276 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ID | typedef UInt32 dword | 1 |
| this | CPathFind * | 1 |
| Index | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar1 | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4040, 4) | 0x4e22a8 | INT_OR@0x4e22ac |

### SSA Def-Use Graph

Nodes: 13 | Edges: 37

## Decompiler AST

Nodes: 147 | Edges: 146

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e21ec | — |
| block_1 | BlockNode | B1 | 0x4e2204 | — |
| block_2 | BlockNode | B2 | 0x4e221c | — |
| block_3 | BlockNode | B3 | 0x4e2234 | — |
| block_4 | BlockNode | B4 | 0x4e224c | — |
| block_5 | BlockNode | B5 | 0x4e2264 | — |
| block_6 | BlockNode | B6 | 0x4e227c | — |
| block_7 | BlockNode | B7 | 0x4e2294 | — |
| block_8 | BlockNode | B8 | 0x4e22b4 | — |
| block_9 | BlockNode | B9 | 0x4e22a4 | — |
| block_10 | BlockNode | B10 | 0x4e228c | — |
| block_11 | BlockNode | B11 | 0x4e2274 | — |
| block_12 | BlockNode | B12 | 0x4e225c | — |
| block_13 | BlockNode | B13 | 0x4e2244 | — |
| block_14 | BlockNode | B14 | 0x4e222c | — |
| block_15 | BlockNode | B15 | 0x4e2214 | — |
| block_16 | BlockNode | B16 | 0x4e21fc | — |
| block_17 | BlockNode | B17 | 0x4e22a8 | — |
| stmt_0 | StmtNode | load | 0x4e21f0 | 0 |
| expr_1 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e21f0 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x456c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e21f4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4e21f8 | 3 |
| expr_7 | ExprNode | None (ram, 0x4e2204, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e21fc | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (const, 0x40, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4e2200 | 5 |
| expr_11 | ExprNode | None (ram, 0x4e22a8, 1) | — | — |
| stmt_12 | StmtNode | load | 0x4e2208 | 6 |
| expr_13 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e2208 | 7 |
| expr_15 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x456c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e2208 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000028, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e220c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4e2210 | 10 |
| expr_21 | ExprNode | None (ram, 0x4e221c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e2214 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (const, 0x41, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x4e2218 | 12 |
| expr_25 | ExprNode | None (ram, 0x4e22a8, 1) | — | — |
| stmt_26 | StmtNode | load | 0x4e2220 | 13 |
| expr_27 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e2220 | 14 |
| expr_29 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x456c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e2220 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000038, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e2224 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4e2228 | 17 |
| expr_35 | ExprNode | None (ram, 0x4e2234, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e222c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (const, 0x42, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x4e2230 | 19 |
| expr_39 | ExprNode | None (ram, 0x4e22a8, 1) | — | — |
| stmt_40 | StmtNode | load | 0x4e2238 | 20 |
| expr_41 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e2238 | 21 |
| expr_43 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x456c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e2238 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000048, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e223c | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4e2240 | 24 |
| expr_49 | ExprNode | None (ram, 0x4e224c, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e2244 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (const, 0x43, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x4e2248 | 26 |
| expr_53 | ExprNode | None (ram, 0x4e22a8, 1) | — | — |
| stmt_54 | StmtNode | load | 0x4e2250 | 27 |
| expr_55 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e2250 | 28 |
| expr_57 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x456c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e2250 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000058, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e2254 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x4e2258 | 31 |
| expr_63 | ExprNode | None (ram, 0x4e2264, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e225c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (const, 0x44, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x4e2260 | 33 |
| expr_67 | ExprNode | None (ram, 0x4e22a8, 1) | — | — |
| stmt_68 | StmtNode | load | 0x4e2268 | 34 |
| expr_69 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e2268 | 35 |
| expr_71 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x456c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e2268 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000068, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e226c | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x4e2270 | 38 |
| expr_77 | ExprNode | None (ram, 0x4e227c, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e2274 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (const, 0x45, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4e2278 | 40 |
| expr_81 | ExprNode | None (ram, 0x4e22a8, 1) | — | — |
| stmt_82 | StmtNode | load | 0x4e2280 | 41 |
| expr_83 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e2280 | 42 |
| expr_85 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x456c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e2280 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000078, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e2284 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4e2288 | 45 |
| expr_91 | ExprNode | None (ram, 0x4e2294, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e228c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 4) (const, 0x46, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x4e2290 | 47 |
| expr_95 | ExprNode | None (ram, 0x4e22a8, 1) | — | — |
| stmt_96 | StmtNode | load | 0x4e2298 | 48 |
| expr_97 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e2298 | 49 |
| expr_99 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x456c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e2298 | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000088, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e229c | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x4e22a0 | 52 |
| expr_105 | ExprNode | None (ram, 0x4e22b4, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e22a4 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 4) (const, 0x47, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e22a8 | 54 |
| expr_109 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4010, 4), (const, 0x10, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e22a8 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_112 | StmtNode | assignment | 0x4e22ac | 56 |
| expr_113 | ExprNode | (unique, 0x5a100, 4) (register, 0x4040, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_114 | StmtNode | return | 0x4e22b0 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e22b0 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (unique, 0x100000d0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4e22b0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000d0, 4) (unique, 0x5a100, 4) | — | — |
| stmt_120 | StmtNode | return | 0x4e22c0 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e22c0 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (register, 0x4002, 2), (register, 0x4000, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x4e22c0 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e22c0 | 63 |
| expr_127 | ExprNode | (register, 0x4002, 2) (const, 0x0, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e21f0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x4e21f0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x456c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x456c, 8) | inferred |
| 2 | 0x4e21f4 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 3 | 0x4e21f8 | if ((register, 0x108, 1)) goto (ram, 0x4e2204, 1) |  | (ram, 0x4e2204, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4e21fc | (register, 0x4040, 4) = copy((const, 0x40, 4)) | (register, 0x4040, 4) | (const, 0x40, 4) | inferred |
| 5 | 0x4e2200 | branch((ram, 0x4e22a8, 1)) |  | (ram, 0x4e22a8, 1) | inferred |
| 6 | 0x4e2208 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x4e2208 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x456c, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x456c, 8) | inferred |
| 8 | 0x4e2208 | (unique, 0xe300, 8) = ptradd((unique, 0x10000028, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000028, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 9 | 0x4e220c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 10 | 0x4e2210 | if ((register, 0x108, 1)) goto (ram, 0x4e221c, 1) |  | (ram, 0x4e221c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x4e2214 | (register, 0x4040, 4) = copy((const, 0x41, 4)) | (register, 0x4040, 4) | (const, 0x41, 4) | inferred |
| 12 | 0x4e2218 | branch((ram, 0x4e22a8, 1)) |  | (ram, 0x4e22a8, 1) | inferred |
| 13 | 0x4e2220 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x4e2220 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x456c, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x456c, 8) | inferred |
| 15 | 0x4e2220 | (unique, 0xe300, 8) = ptradd((unique, 0x10000038, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000038, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 16 | 0x4e2224 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 17 | 0x4e2228 | if ((register, 0x108, 1)) goto (ram, 0x4e2234, 1) |  | (ram, 0x4e2234, 1), (register, 0x108, 1) | inferred |
| 18 | 0x4e222c | (register, 0x4040, 4) = copy((const, 0x42, 4)) | (register, 0x4040, 4) | (const, 0x42, 4) | inferred |
| 19 | 0x4e2230 | branch((ram, 0x4e22a8, 1)) |  | (ram, 0x4e22a8, 1) | inferred |
| 20 | 0x4e2238 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x4e2238 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x456c, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x456c, 8) | inferred |
| 22 | 0x4e2238 | (unique, 0xe300, 8) = ptradd((unique, 0x10000048, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000048, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 23 | 0x4e223c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 24 | 0x4e2240 | if ((register, 0x108, 1)) goto (ram, 0x4e224c, 1) |  | (ram, 0x4e224c, 1), (register, 0x108, 1) | inferred |
| 25 | 0x4e2244 | (register, 0x4040, 4) = copy((const, 0x43, 4)) | (register, 0x4040, 4) | (const, 0x43, 4) | inferred |
| 26 | 0x4e2248 | branch((ram, 0x4e22a8, 1)) |  | (ram, 0x4e22a8, 1) | inferred |
| 27 | 0x4e2250 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x4e2250 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x456c, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x456c, 8) | inferred |
| 29 | 0x4e2250 | (unique, 0xe300, 8) = ptradd((unique, 0x10000058, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000058, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 30 | 0x4e2254 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 31 | 0x4e2258 | if ((register, 0x108, 1)) goto (ram, 0x4e2264, 1) |  | (ram, 0x4e2264, 1), (register, 0x108, 1) | inferred |
| 32 | 0x4e225c | (register, 0x4040, 4) = copy((const, 0x44, 4)) | (register, 0x4040, 4) | (const, 0x44, 4) | inferred |
| 33 | 0x4e2260 | branch((ram, 0x4e22a8, 1)) |  | (ram, 0x4e22a8, 1) | inferred |
| 34 | 0x4e2268 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 35 | 0x4e2268 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x456c, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x456c, 8) | inferred |
| 36 | 0x4e2268 | (unique, 0xe300, 8) = ptradd((unique, 0x10000068, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000068, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 37 | 0x4e226c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 38 | 0x4e2270 | if ((register, 0x108, 1)) goto (ram, 0x4e227c, 1) |  | (ram, 0x4e227c, 1), (register, 0x108, 1) | inferred |
| 39 | 0x4e2274 | (register, 0x4040, 4) = copy((const, 0x45, 4)) | (register, 0x4040, 4) | (const, 0x45, 4) | inferred |
| 40 | 0x4e2278 | branch((ram, 0x4e22a8, 1)) |  | (ram, 0x4e22a8, 1) | inferred |
| 41 | 0x4e2280 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x4e2280 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x456c, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x456c, 8) | inferred |
| 43 | 0x4e2280 | (unique, 0xe300, 8) = ptradd((unique, 0x10000078, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000078, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 44 | 0x4e2284 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 45 | 0x4e2288 | if ((register, 0x108, 1)) goto (ram, 0x4e2294, 1) |  | (ram, 0x4e2294, 1), (register, 0x108, 1) | inferred |
| 46 | 0x4e228c | (register, 0x4040, 4) = copy((const, 0x46, 4)) | (register, 0x4040, 4) | (const, 0x46, 4) | inferred |
| 47 | 0x4e2290 | branch((ram, 0x4e22a8, 1)) |  | (ram, 0x4e22a8, 1) | inferred |
| 48 | 0x4e2298 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 49 | 0x4e2298 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x456c, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x456c, 8) | inferred |
| 50 | 0x4e2298 | (unique, 0xe300, 8) = ptradd((unique, 0x10000088, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000088, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 51 | 0x4e229c | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 52 | 0x4e22a0 | if ((register, 0x108, 1)) goto (ram, 0x4e22b4, 1) |  | (ram, 0x4e22b4, 1), (register, 0x108, 1) | inferred |
| 53 | 0x4e22a4 | (register, 0x4040, 4) = copy((const, 0x47, 4)) | (register, 0x4040, 4) | (const, 0x47, 4) | inferred |
| 54 | 0x4e22a8 | (unique, 0x4fd00, 4) = int_left((register, 0x4010, 4), (const, 0x10, 4)) | (unique, 0x4fd00, 4) | (register, 0x4010, 4), (const, 0x10, 4) | inferred |
| 55 | 0x4e22a8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 56 | 0x4e22ac | (unique, 0x5a100, 4) = int_or((register, 0x4040, 4), (unique, 0x4fd00, 4)) | (unique, 0x5a100, 4) | (register, 0x4040, 4), (unique, 0x4fd00, 4) | inferred |
| 57 | 0x4e22b0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 58 | 0x4e22b0 | (register, 0x4000, 4) = copy((unique, 0x100000d0, 4)) | (register, 0x4000, 4) | (unique, 0x100000d0, 4) | inferred |
| 59 | 0x4e22b0 | (unique, 0x100000d0, 4) = cast((unique, 0x5a100, 4)) | (unique, 0x100000d0, 4) | (unique, 0x5a100, 4) | inferred |
| 60 | 0x4e22c0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 61 | 0x4e22c0 | (register, 0x4000, 4) = piece((register, 0x4002, 2), (register, 0x4000, 2)) | (register, 0x4000, 4) | (register, 0x4002, 2), (register, 0x4000, 2) | inferred |
| 62 | 0x4e22c0 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 63 | 0x4e22c0 | (register, 0x4002, 2) = copy((const, 0x0, 2)) | (register, 0x4002, 2) | (const, 0x0, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4e21ec\n0x4e21f8"]
    BB1["Block 1\n0x4e2204\n0x4e2210"]
    BB2["Block 2\n0x4e221c\n0x4e2228"]
    BB3["Block 3\n0x4e2234\n0x4e2240"]
    BB4["Block 4\n0x4e224c\n0x4e2258"]
    BB5["Block 5\n0x4e2264\n0x4e2270"]
    BB6["Block 6\n0x4e227c\n0x4e2288"]
    BB7["Block 7\n0x4e2294\n0x4e22a0"]
    BB8["Block 8\n0x4e22b4\n0x4e22c0"]
    BB9["Block 9\n0x4e22a4\n0x4e22a4"]
    BB10["Block 10\n0x4e228c\n0x4e2290"]
    BB11["Block 11\n0x4e2274\n0x4e2278"]
    BB12["Block 12\n0x4e225c\n0x4e2260"]
    BB13["Block 13\n0x4e2244\n0x4e2248"]
    BB14["Block 14\n0x4e222c\n0x4e2230"]
    BB15["Block 15\n0x4e2214\n0x4e2218"]
    BB16["Block 16\n0x4e21fc\n0x4e2200"]
    BB17["Block 17\n0x4e22a8\n0x4e22b0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB15
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB14
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e21ec | 0x4e21f8 | 0 | 2 |
| 1 | 0x4e2204 | 0x4e2210 | 1 | 2 |
| 2 | 0x4e221c | 0x4e2228 | 1 | 2 |
| 3 | 0x4e2234 | 0x4e2240 | 1 | 2 |
| 4 | 0x4e224c | 0x4e2258 | 1 | 2 |
| 5 | 0x4e2264 | 0x4e2270 | 1 | 2 |
| 6 | 0x4e227c | 0x4e2288 | 1 | 2 |
| 7 | 0x4e2294 | 0x4e22a0 | 1 | 2 |
| 8 | 0x4e22b4 | 0x4e22c0 | 1 | 0 |
| 9 | 0x4e22a4 | 0x4e22a4 | 1 | 1 |
| 10 | 0x4e228c | 0x4e2290 | 1 | 1 |
| 11 | 0x4e2274 | 0x4e2278 | 1 | 1 |
| 12 | 0x4e225c | 0x4e2260 | 1 | 1 |
| 13 | 0x4e2244 | 0x4e2248 | 1 | 1 |
| 14 | 0x4e222c | 0x4e2230 | 1 | 1 |
| 15 | 0x4e2214 | 0x4e2218 | 1 | 1 |
| 16 | 0x4e21fc | 0x4e2200 | 1 | 1 |
| 17 | 0x4e22a8 | 0x4e22b0 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4e21ec\n0x4e21fb"]
    BB1["Block 1\n0x4e21fc\n0x4e2203"]
    BB2["Block 2\n0x4e2204\n0x4e2213"]
    BB3["Block 3\n0x4e2214\n0x4e221b"]
    BB4["Block 4\n0x4e221c\n0x4e222b"]
    BB5["Block 5\n0x4e222c\n0x4e2233"]
    BB6["Block 6\n0x4e2234\n0x4e2243"]
    BB7["Block 7\n0x4e2244\n0x4e224b"]
    BB8["Block 8\n0x4e224c\n0x4e225b"]
    BB9["Block 9\n0x4e225c\n0x4e2263"]
    BB10["Block 10\n0x4e2264\n0x4e2273"]
    BB11["Block 11\n0x4e2274\n0x4e227b"]
    BB12["Block 12\n0x4e227c\n0x4e228b"]
    BB13["Block 13\n0x4e228c\n0x4e2293"]
    BB14["Block 14\n0x4e2294\n0x4e22a3"]
    BB15["Block 15\n0x4e22a4\n0x4e22a7"]
    BB16["Block 16\n0x4e22a8\n0x4e22b3"]
    BB17["Block 17\n0x4e22b4\n0x4e22c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB16
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB16
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB16
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB16
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e21ec | 0x4e21fb | 4 |
| 1 | 0x4e21fc | 0x4e2203 | 2 |
| 2 | 0x4e2204 | 0x4e2213 | 4 |
| 3 | 0x4e2214 | 0x4e221b | 2 |
| 4 | 0x4e221c | 0x4e222b | 4 |
| 5 | 0x4e222c | 0x4e2233 | 2 |
| 6 | 0x4e2234 | 0x4e2243 | 4 |
| 7 | 0x4e2244 | 0x4e224b | 2 |
| 8 | 0x4e224c | 0x4e225b | 4 |
| 9 | 0x4e225c | 0x4e2263 | 2 |
| 10 | 0x4e2264 | 0x4e2273 | 4 |
| 11 | 0x4e2274 | 0x4e227b | 2 |
| 12 | 0x4e227c | 0x4e228b | 4 |
| 13 | 0x4e228c | 0x4e2293 | 2 |
| 14 | 0x4e2294 | 0x4e22a3 | 4 |
| 15 | 0x4e22a4 | 0x4e22a7 | 1 |
| 16 | 0x4e22a8 | 0x4e22b3 | 3 |
| 17 | 0x4e22b4 | 0x4e22c3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 5 | 11 |
| 4 | 12 |
| 3 | 13 |
| 2 | 14 |
| 1 | 15 |
| 0 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ID | typedef UInt32 dword |
| parameter | this | CPathFind * |
| parameter | Index | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872460` | — | — | INDIRECTION | No | Yes |
| `0x8b71b8` | — | — | DATA | No | Yes |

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

