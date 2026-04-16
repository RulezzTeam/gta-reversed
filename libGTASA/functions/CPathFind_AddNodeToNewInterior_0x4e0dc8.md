# Function: `AddNodeToNewInterior`

> **Qualified Name:** `CPathFind::AddNodeToNewInterior`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e0dc8` |
| **Signature** | `CNodeAddress AddNodeToNewInterior(CPathFind * this, float X, float Y, float Z, bool bDontWander, Int8 ConnectsTo1, Int8 ConnectsTo2, Int8 ConnectsTo3, Int8 ConnectsTo4, Int8 ConnectsTo5, Int8 ConnectsTo6)` |
| **Return Type** | `/DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2 ` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x4e0dc8` .. `0x4e0e53` |

## Function Metadata

**Comment:**

pathfind.cpp:6409
DWARF DIE: 59c628
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CNodeAddress AddNodeToNewInterior(CPathFind * this, float X, float Y, float Z, bool bDontWander, Int8 ConnectsTo1, Int8 ConnectsTo2, Int8 ConnectsTo3, Int8 ConnectsTo4, Int8 ConnectsTo5, Int8 ConnectsTo6)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e0dc8
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: CNodeAddress AddNodeToNewInterior(CPathFind * this, float X, float Y, float Z, bool bDontWander, Int8 ConnectsTo1, Int8 ConnectsTo2, Int8 ConnectsTo3, Int8 ConnectsTo4, Int8 ConnectsTo5, Int8 ConnectsTo6)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: bool | bool
 * TYPE: CPathFind * | CPathFind
 * TYPE: uint | uint
 * TYPE: long | long
 */

/* pathfind.cpp:6409
   DWARF DIE: 59c628
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CNodeAddress AddNodeToNewInterior(CPathFind * this, float X, float Y,
   float Z, bool bDontWander, Int8 ConnectsTo1, Int8 ConnectsTo2, Int8 ConnectsTo3, Int8
   ConnectsTo4, Int8 ConnectsTo5, Int8 ConnectsTo6) */

CNodeAddress __thiscall
CPathFind::AddNodeToNewInterior
          (CPathFind *this,float X,float Y,float Z,bool bDontWander,Int8 ConnectsTo1,
          Int8 ConnectsTo2,Int8 ConnectsTo3,Int8 ConnectsTo4,Int8 ConnectsTo5,Int8 ConnectsTo6)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  
                    /* Unresolved local var: CNodeAddress ReturnVal@[???] */
  lVar3 = (long)NumNodesGiven;
  DontWanderGiven[lVar3] = bDontWander;
  XCoorGiven[lVar3] = X;
  YCoorGiven[lVar3] = Y;
  ZCoorGiven[lVar3] = Z;
  uVar1 = NewInteriorSlot + 0x40;
  uVar2 = NumNodesGiven << 0x10;
  ConnectsToGiven[lVar3][0] = ConnectsTo1;
  ConnectsToGiven[lVar3][1] = ConnectsTo2;
  ConnectsToGiven[lVar3][2] = ConnectsTo3;
  ConnectsToGiven[lVar3][3] = ConnectsTo4;
  ConnectsToGiven[lVar3][4] = ConnectsTo5;
  ConnectsToGiven[lVar3][5] = ConnectsTo6;
  NumNodesGiven = NumNodesGiven + 1;
  return (CNodeAddress)(uVar1 & 0xffff | uVar2);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e0ddc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa905d4, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4e0de8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002c, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x4e0de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 1)` | Store value to memory address |
| 3 | `0x4e0de8` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4e0de8` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xa908d8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4e0df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 6 | `0x4e0df8` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4e0df8` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0xa905d8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4e0df8` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000014, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4e0e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 10 | `0x4e0e04` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4e0e04` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0xa906d8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4e0e04` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x1000001c, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4e0e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4)` | Store value to memory address |
| 14 | `0x4e0e10` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4e0e10` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xa907d8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4e0e10` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000024, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4e0e24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa905d0, 4), (const, 0x40, 4)` | Integer addition |
| 18 | `0x4e0e28` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xa90918, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4e0e28` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x10000034, 8), (register, 0x4048, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4e0e2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa905d4, 4), (const, 0x1, 4)` | Integer addition |
| 21 | `0x4e0e30` | **INT_AND** | `(unique, 0x27d00, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 22 | `0x4e0e30` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x27d00, 4), (unique, 0x10000008, 4)` | Bitwise OR |
| 23 | `0x4e0e30` | **INT_LEFT** | `(unique, 0x10000008, 4)` | `(ram, 0xa905d4, 4), (const, 0x10, 4)` | Left bit shift |
| 24 | `0x4e0e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8), (register, 0x4010, 1)` | Store value to memory address |
| 25 | `0x4e0e34` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4e0e34` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4e0e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 28 | `0x4e0e38` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4e0e38` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xa90918, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4e0e38` | **PTRADD** | `(unique, 0x100000d4, 8)` | `(unique, 0x1000003c, 8), (register, 0x4048, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4e0e38` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4e0e38` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000dc, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4e0e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 34 | `0x4e0e3c` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4e0e3c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xa90918, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4e0e3c` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000004c, 8), (register, 0x4048, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4e0e3c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4e0e3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f4, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4e0e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 40 | `0x4e0e40` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4e0e40` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xa90918, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4e0e40` | **PTRADD** | `(unique, 0x10000104, 8)` | `(unique, 0x1000005c, 8), (register, 0x4048, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4e0e40` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4e0e40` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010c, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4e0e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1)` | Store value to memory address |
| 46 | `0x4e0e44` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4e0e44` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0xa90918, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4e0e44` | **PTRADD** | `(unique, 0x1000011c, 8)` | `(unique, 0x1000006c, 8), (register, 0x4048, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4e0e44` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4e0e44` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000124, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4e0e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4038, 1)` | Store value to memory address |
| 52 | `0x4e0e48` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4e0e48` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0xa90918, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4e0e48` | **PTRADD** | `(unique, 0x10000134, 8)` | `(unique, 0x1000007c, 8), (register, 0x4048, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4e0e48` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4e0e48` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013c, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4e0e4c` | **COPY** | `(ram, 0xa905d4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 58 | `0x4e0e50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 59 | `0x4e0e50` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10000154, 4)` | Direct copy/assignment of a value |
| 60 | `0x4e0e50` | **COPY** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4)` | Direct copy/assignment of a value |
| 61 | `0x4e0e50` | **COPY** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4)` | Direct copy/assignment of a value |
| 62 | `0x4e0e50` | **CAST** | `(unique, 0x10000154, 4)` | `(unique, 0x28400, 4)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| X | (register, 0x5000, 4) | ? | — | 26 | 26 | 0 |
| Z | (register, 0x5040, 4) | ? | — | 38 | 38 | 0 |
| Y | (register, 0x5020, 4) | ? | — | 32 | 32 | 0 |
| ConnectsTo1 | (register, 0x4010, 1) | ? | — | 83 | 83 | 0 |
| bDontWander | (register, 0x4008, 1) | ? | — | 19 | 19 | 0 |
| ConnectsTo3 | (register, 0x4020, 1) | ? | — | 89 | 89 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| ConnectsTo2 | (register, 0x4018, 1) | ? | — | 86 | 86 | 0 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 51 | 69 | 18 |
| ConnectsTo5 | (register, 0x4030, 1) | ? | — | 95 | 95 | 0 |
| uVar2 | (unique, 0x10000008, 4) | ? | — | 75 | 172 | 97 |
| ConnectsTo4 | (register, 0x4028, 1) | ? | — | 92 | 92 | 0 |
| lVar3 | (register, 0x4048, 8) | ? | — | 9 | 234 | 225 |
| ConnectsTo6 | (register, 0x4038, 1) | ? | — | 98 | 98 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| X | float | 1 |
| Z | float | 1 |
| Y | float | 1 |
| ConnectsTo1 | typedef Int8 char | 1 |
| bDontWander | bool | 1 |
| ConnectsTo3 | typedef Int8 char | 1 |
| this | CPathFind * | 1 |
| ConnectsTo2 | typedef Int8 char | 1 |
| ConnectsTo5 | typedef Int8 char | 1 |
| ConnectsTo4 | typedef Int8 char | 1 |
| ConnectsTo6 | typedef Int8 char | 1 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 25

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e0dc8 | — |
| stmt_0 | StmtNode | assignment | 0x4e0ddc | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xa905d4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e0de8 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002c, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_4 | StmtNode | store | 0x4e0de8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e0de8 | 3 |
| expr_7 | ExprNode | (ram, 0xa905d0, 4) (ram, 0xa905d0, 4), (const, 0x13, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e0de8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xa908d8, 8) | — | — |
| stmt_10 | StmtNode | store | 0x4e0df8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e0df8 | 6 |
| expr_13 | ExprNode | (ram, 0xa905d0, 4) (ram, 0xa905d0, 4), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e0df8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0xa905d8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e0df8 | 8 |
| expr_17 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000014, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_18 | StmtNode | store | 0x4e0e04 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e0e04 | 10 |
| expr_21 | ExprNode | (ram, 0xa905d0, 4) (ram, 0xa905d0, 4), (const, 0x20, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e0e04 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0xa906d8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e0e04 | 12 |
| expr_25 | ExprNode | (unique, 0x284300, 8) (unique, 0x1000001c, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_26 | StmtNode | store | 0x4e0e10 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e0e10 | 14 |
| expr_29 | ExprNode | (ram, 0xa905d0, 4) (ram, 0xa905d0, 4), (const, 0x26, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e0e10 | 15 |
| expr_31 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xa907d8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e0e10 | 16 |
| expr_33 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000024, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_34 | StmtNode | assignment | 0x4e0e24 | 17 |
| expr_35 | ExprNode | (unique, 0x22f00, 4) (ram, 0xa905d0, 4), (const, 0x40, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e0e28 | 18 |
| expr_37 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xa90918, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e0e28 | 19 |
| expr_39 | ExprNode | (register, 0x4058, 8) (unique, 0x10000034, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_40 | StmtNode | assignment | 0x4e0e2c | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 4) (ram, 0xa905d4, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e0e30 | 21 |
| expr_43 | ExprNode | (unique, 0x27d00, 4) (unique, 0x22f00, 4), (const, 0xffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e0e30 | 22 |
| expr_45 | ExprNode | (unique, 0x28400, 4) (unique, 0x27d00, 4), (unique, 0x10000008, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e0e30 | 23 |
| expr_47 | ExprNode | (unique, 0x10000008, 4) (ram, 0xa905d4, 4), (const, 0x10, 4) | — | — |
| stmt_48 | StmtNode | store | 0x4e0e34 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014c, 8), (register, 0x4010, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e0e34 | 25 |
| expr_51 | ExprNode | (ram, 0xa905d0, 4) (ram, 0xa905d0, 4), (const, 0x53, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e0e34 | 26 |
| expr_53 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | store | 0x4e0e38 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e0e38 | 28 |
| expr_57 | ExprNode | (ram, 0xa905d0, 4) (ram, 0xa905d0, 4), (const, 0x56, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e0e38 | 29 |
| expr_59 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xa90918, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e0e38 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x1000003c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x4e0e38 | 31 |
| expr_63 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e0e38 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000dc, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | store | 0x4e0e3c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e0e3c | 34 |
| expr_69 | ExprNode | (ram, 0xa905d0, 4) (ram, 0xa905d0, 4), (const, 0x59, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e0e3c | 35 |
| expr_71 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xa90918, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e0e3c | 36 |
| expr_73 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000004c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_74 | StmtNode | assignment | 0x4e0e3c | 37 |
| expr_75 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e0e3c | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f4, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | store | 0x4e0e40 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e0e40 | 40 |
| expr_81 | ExprNode | (ram, 0xa905d0, 4) (ram, 0xa905d0, 4), (const, 0x5c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e0e40 | 41 |
| expr_83 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xa90918, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e0e40 | 42 |
| expr_85 | ExprNode | (unique, 0x10000104, 8) (unique, 0x1000005c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_86 | StmtNode | assignment | 0x4e0e40 | 43 |
| expr_87 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e0e40 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010c, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | store | 0x4e0e44 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e0e44 | 46 |
| expr_93 | ExprNode | (ram, 0xa905d0, 4) (ram, 0xa905d0, 4), (const, 0x5f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e0e44 | 47 |
| expr_95 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0xa90918, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e0e44 | 48 |
| expr_97 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x1000006c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_98 | StmtNode | assignment | 0x4e0e44 | 49 |
| expr_99 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e0e44 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000124, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | store | 0x4e0e48 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4038, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e0e48 | 52 |
| expr_105 | ExprNode | (ram, 0xa905d0, 4) (ram, 0xa905d0, 4), (const, 0x62, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e0e48 | 53 |
| expr_107 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0xa90918, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e0e48 | 54 |
| expr_109 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000007c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_110 | StmtNode | assignment | 0x4e0e48 | 55 |
| expr_111 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e0e48 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013c, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e0e4c | 57 |
| expr_115 | ExprNode | (ram, 0xa905d4, 4) (unique, 0x22f00, 4) | — | — |
| stmt_116 | StmtNode | return | 0x4e0e50 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4e0e50 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (unique, 0x10000154, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e0e50 | 60 |
| expr_121 | ExprNode | (ram, 0xa905d0, 4) (ram, 0xa905d0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e0e50 | 61 |
| expr_123 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4e0e50 | 62 |
| expr_125 | ExprNode | (unique, 0x10000154, 4) (unique, 0x28400, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e0ddc | (register, 0x4048, 8) = int_sext((ram, 0xa905d4, 4)) | (register, 0x4048, 8) | (ram, 0xa905d4, 4) | inferred |
| 1 | 0x4e0de8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002c, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002c, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 2 | 0x4e0de8 | *((unique, 0xe300, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 1) | exact |
| 3 | 0x4e0de8 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x13, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x13, 4) | inferred |
| 4 | 0x4e0de8 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xa908d8, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xa908d8, 8) | inferred |
| 5 | 0x4e0df8 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 6 | 0x4e0df8 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x1a, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x1a, 4) | inferred |
| 7 | 0x4e0df8 | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0xa905d8, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0xa905d8, 8) | inferred |
| 8 | 0x4e0df8 | (unique, 0x284300, 8) = ptradd((unique, 0x10000014, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000014, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 9 | 0x4e0e04 | *((unique, 0x284300, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | exact |
| 10 | 0x4e0e04 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x20, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x20, 4) | inferred |
| 11 | 0x4e0e04 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0xa906d8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0xa906d8, 8) | inferred |
| 12 | 0x4e0e04 | (unique, 0x284300, 8) = ptradd((unique, 0x1000001c, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x1000001c, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 13 | 0x4e0e10 | *((unique, 0x284300, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4) | exact |
| 14 | 0x4e0e10 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x26, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x26, 4) | inferred |
| 15 | 0x4e0e10 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xa907d8, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xa907d8, 8) | inferred |
| 16 | 0x4e0e10 | (unique, 0x284300, 8) = ptradd((unique, 0x10000024, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000024, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 17 | 0x4e0e24 | (unique, 0x22f00, 4) = (ram, 0xa905d0, 4) + (const, 0x40, 4) | (unique, 0x22f00, 4) | (ram, 0xa905d0, 4), (const, 0x40, 4) | exact |
| 18 | 0x4e0e28 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xa90918, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xa90918, 8) | inferred |
| 19 | 0x4e0e28 | (register, 0x4058, 8) = ptradd((unique, 0x10000034, 8), (register, 0x4048, 8), (const, 0x6, 8)) | (register, 0x4058, 8) | (unique, 0x10000034, 8), (register, 0x4048, 8), (const, 0x6, 8) | inferred |
| 20 | 0x4e0e2c | (unique, 0x22f00, 4) = (ram, 0xa905d4, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xa905d4, 4), (const, 0x1, 4) | exact |
| 21 | 0x4e0e30 | (unique, 0x27d00, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x27d00, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 22 | 0x4e0e30 | (unique, 0x28400, 4) = int_or((unique, 0x27d00, 4), (unique, 0x10000008, 4)) | (unique, 0x28400, 4) | (unique, 0x27d00, 4), (unique, 0x10000008, 4) | inferred |
| 23 | 0x4e0e30 | (unique, 0x10000008, 4) = int_left((ram, 0xa905d4, 4), (const, 0x10, 4)) | (unique, 0x10000008, 4) | (ram, 0xa905d4, 4), (const, 0x10, 4) | inferred |
| 24 | 0x4e0e34 | *((unique, 0x1000014c, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0x1000014c, 8), (register, 0x4010, 1) | exact |
| 25 | 0x4e0e34 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x53, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x53, 4) | inferred |
| 26 | 0x4e0e34 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4e0e38 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 28 | 0x4e0e38 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x56, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x56, 4) | inferred |
| 29 | 0x4e0e38 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xa90918, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xa90918, 8) | inferred |
| 30 | 0x4e0e38 | (unique, 0x100000d4, 8) = ptradd((unique, 0x1000003c, 8), (register, 0x4048, 8), (const, 0x6, 8)) | (unique, 0x100000d4, 8) | (unique, 0x1000003c, 8), (register, 0x4048, 8), (const, 0x6, 8) | inferred |
| 31 | 0x4e0e38 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4e0e38 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000dc, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000dc, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 33 | 0x4e0e3c | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 34 | 0x4e0e3c | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x59, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x59, 4) | inferred |
| 35 | 0x4e0e3c | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xa90918, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xa90918, 8) | inferred |
| 36 | 0x4e0e3c | (unique, 0x100000ec, 8) = ptradd((unique, 0x1000004c, 8), (register, 0x4048, 8), (const, 0x6, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000004c, 8), (register, 0x4048, 8), (const, 0x6, 8) | inferred |
| 37 | 0x4e0e3c | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4e0e3c | (unique, 0xbc00, 8) = ptradd((unique, 0x100000f4, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f4, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 39 | 0x4e0e40 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 40 | 0x4e0e40 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x5c, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x5c, 4) | inferred |
| 41 | 0x4e0e40 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xa90918, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xa90918, 8) | inferred |
| 42 | 0x4e0e40 | (unique, 0x10000104, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x4048, 8), (const, 0x6, 8)) | (unique, 0x10000104, 8) | (unique, 0x1000005c, 8), (register, 0x4048, 8), (const, 0x6, 8) | inferred |
| 43 | 0x4e0e40 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4e0e40 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000010c, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010c, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 45 | 0x4e0e44 | *((unique, 0xbc00, 8)) = (register, 0x4030, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | exact |
| 46 | 0x4e0e44 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x5f, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x5f, 4) | inferred |
| 47 | 0x4e0e44 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0xa90918, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0xa90918, 8) | inferred |
| 48 | 0x4e0e44 | (unique, 0x1000011c, 8) = ptradd((unique, 0x1000006c, 8), (register, 0x4048, 8), (const, 0x6, 8)) | (unique, 0x1000011c, 8) | (unique, 0x1000006c, 8), (register, 0x4048, 8), (const, 0x6, 8) | inferred |
| 49 | 0x4e0e44 | (unique, 0x10000124, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4e0e44 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000124, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000124, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 51 | 0x4e0e48 | *((unique, 0xbc00, 8)) = (register, 0x4038, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4038, 1) | exact |
| 52 | 0x4e0e48 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x62, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x62, 4) | inferred |
| 53 | 0x4e0e48 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0xa90918, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0xa90918, 8) | inferred |
| 54 | 0x4e0e48 | (unique, 0x10000134, 8) = ptradd((unique, 0x1000007c, 8), (register, 0x4048, 8), (const, 0x6, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000007c, 8), (register, 0x4048, 8), (const, 0x6, 8) | inferred |
| 55 | 0x4e0e48 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4e0e48 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000013c, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013c, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 57 | 0x4e0e4c | (ram, 0xa905d4, 4) = copy((unique, 0x22f00, 4)) | (ram, 0xa905d4, 4) | (unique, 0x22f00, 4) | inferred |
| 58 | 0x4e0e50 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 59 | 0x4e0e50 | (register, 0x4000, 4) = copy((unique, 0x10000154, 4)) | (register, 0x4000, 4) | (unique, 0x10000154, 4) | inferred |
| 60 | 0x4e0e50 | (ram, 0xa905d0, 4) = copy((ram, 0xa905d0, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4) | inferred |
| 61 | 0x4e0e50 | (ram, 0xa905d4, 4) = copy((ram, 0xa905d4, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4) | inferred |
| 62 | 0x4e0e50 | (unique, 0x10000154, 4) = cast((unique, 0x28400, 4)) | (unique, 0x10000154, 4) | (unique, 0x28400, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0dc8\n0x4e0e50"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e0dc8 | 0x4e0e50 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0dc8\n0x4e0e53"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e0dc8 | 0x4e0e53 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | X | float |
| parameter | Z | float |
| parameter | Y | float |
| parameter | ConnectsTo1 | typedef Int8 char |
| parameter | bDontWander | bool |
| parameter | ConnectsTo3 | typedef Int8 char |
| parameter | this | CPathFind * |
| parameter | ConnectsTo2 | typedef Int8 char |
| parameter | ConnectsTo5 | typedef Int8 char |
| parameter | ConnectsTo4 | typedef Int8 char |
| parameter | ConnectsTo6 | typedef Int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x1000014c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddNodeToNewInterior["AddNodeToNewInterior"]
    AddNodeToNewInterior_caller["AddNodeToNewInterior"]
    AddNodeToNewInterior_caller --> AddNodeToNewInterior
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddNodeToNewInterior` | `CPathFind` | `0x31c360` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f260` | — | — | DATA | No | Yes |
| `0x31c36c` | CPathFind::AddNodeToNewInterior | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872408` | — | — | INDIRECTION | No | Yes |
| `0x8b7070` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CPathFind::AddNodeToNewInterior | CPathFind | DATA | Yes | Yes |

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

