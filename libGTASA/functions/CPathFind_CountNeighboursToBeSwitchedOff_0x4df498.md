# Function: `CountNeighboursToBeSwitchedOff`

> **Qualified Name:** `CPathFind::CountNeighboursToBeSwitchedOff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4df498` |
| **Signature** | `Int32 CountNeighboursToBeSwitchedOff(CPathFind * this, CPathNode * pNode)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x4df498` .. `0x4df513` |

## Function Metadata

**Comment:**

pathfind.cpp:5439
DWARF DIE: 598ed5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int32 CountNeighboursToBeSwitchedOff(CPathFind * this, CPathNode * pNode)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4df498
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: Int32 CountNeighboursToBeSwitchedOff(CPathFind * this, CPathNode * pNode)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CPathFind * | CPathFind
 * TYPE: int | int
 * TYPE: CPathNode * | CPathNode
 */

/* pathfind.cpp:5439
   DWARF DIE: 598ed5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int32 CountNeighboursToBeSwitchedOff(CPathFind * this, CPathNode *
   pNode) */

Int32 __thiscall CPathFind::CountNeighboursToBeSwitchedOff(CPathFind *this,CPathNode *pNode)

{
  int iVar1;
  long lVar2;
  
                    /* Unresolved local var: Int32 Result@[???]
                       Begin: lexical_block_0
                       Unresolved local var: Int32 Neighbour@[???] */
  if ((*(ushort *)&pNode->field_0x20 & 0xf) == 0) {
    return 0;
  }
  lVar2 = 0;
  iVar1 = 0;
  do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CNodeAddress NeighbourNode@[???] */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: CPathNode * pNeighbourNode@[???]
                       Begin: inline bool ThisNodeHasToBeSwitchedOff(CPathFind * this, CPathNode *
                       pNode) */
    if ((this->pNodes
         [this->pAdjacentNodes[(pNode->Address).Region][pNode->IndexAdjacentNodes + lVar2].Region]
         != (CPathNode *)0x0) &&
       (1 < (uint3)(((byte)this->pNodes
                           [this->pAdjacentNodes[(pNode->Address).Region]
                            [pNode->IndexAdjacentNodes + lVar2].Region]
                           [(uint)this->pAdjacentNodes[(pNode->Address).Region]
                                  [pNode->IndexAdjacentNodes + lVar2] >> 0x10].field_0x22 >> 4) - 1)
       )) {
      iVar1 = iVar1 + 1;
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 < (long)(ulong)(*(ushort *)&pNode->field_0x20 & 0xf));
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4df498` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 1 | `0x4df498` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4df498` | **CAST** | `(unique, 0x100000d1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 3 | `0x4df49c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Bitwise AND |
| 4 | `0x4df49c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4df49c` | **INT_AND** | `(unique, 0x1000002b, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 6 | `0x4df4a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000002b, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 7 | `0x4df4a4` | **CBRANCH** | `` | `(ram, 0x4df50c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4df4a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 9 | `0x4df4a8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4df4a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4df4a8` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4df4ac` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x4df4ac` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 14 | `0x4df4ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4df4b0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x4df4b4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x4df4bc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x4df4bc` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4df4bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000060, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4df4c0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x4df4cc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x4df4cc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4df4cc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4df4cc` | **INT_ADD** | `(unique, 0x100000a9, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8)` | Integer addition |
| 25 | `0x4df4cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0x100000a9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4df4d0` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 27 | `0x4df4d0` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x4df4d4` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x4df4d4` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4df4d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000080, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4df4d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x4df4d8` | **CBRANCH** | `` | `(ram, 0x4df4fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4df4dc` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x10000000, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x4df4dc` | **INT_RIGHT** | `(unique, 0x10000000, 4)` | `(unique, 0x100000d9, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 35 | `0x4df4dc` | **CAST** | `(unique, 0x100000d9, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 36 | `0x4df4e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x4df4e4` | **PTRADD** | `(unique, 0x100000c1, 8)` | `(register, 0x4070, 8), (register, 0x4068, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4df4e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c1, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4df4e8` | **INT_ZEXT** | `(unique, 0x81900, 3)` | `(unique, 0x10000022, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x4df4e8` | **INT_RIGHT** | `(unique, 0x10000022, 1)` | `(unique, 0x100000dd, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x4df4e8` | **CAST** | `(unique, 0x100000dd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 42 | `0x4df4ec` | **INT_SUB** | `(unique, 0x78c00, 3)` | `(unique, 0x81900, 3), (const, 0x1, 3)` | Integer subtraction |
| 43 | `0x4df4f8` | **INT_LESS** | `(unique, 0x34800, 1)` | `(const, 0x1, 3), (unique, 0x100000de, 3)` | Unsigned integer less-than (<) |
| 44 | `0x4df4f8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x34800, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4df4f8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 46 | `0x4df4f8` | **CAST** | `(unique, 0x100000de, 3)` | `(unique, 0x78c00, 3)` | Type cast without changing bit representation |
| 47 | `0x4df4fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 48 | `0x4df4fc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4df504` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100000e1, 8)` | Signed integer less-than (<) |
| 50 | `0x4df504` | **CBRANCH** | `` | `(ram, 0x4df4cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4df504` | **CAST** | `(unique, 0x100000e1, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 52 | `0x4df508` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 53 | `0x4df508` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 54 | `0x4df510` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 55 | `0x4df510` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 97 | 194 | 97 |
| lVar2 | (register, 0x4048, 8) | ? | — | 97 | 252 | 155 |
| lVar2 | (register, 0x4048, 8) | ? | — | 14 | 194 | 180 |
| this | (register, 0x4000, 8) | ? | — | 242 | 246 | 4 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 92 | 210 | 118 |
| iVar1 | (register, 0x4000, 4) | ? | — | 92 | 210 | 118 |
| iVar1 | (register, 0x4000, 4) | ? | — | 208 | 209 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 189 | 210 | 21 |
| pNode | (register, 0x4008, 8) | ? | — | 236 | 239 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| pNode | CPathNode * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x4df4cc | INT_ADD@0x4df4cc, INT_ADD@0x4df4fc |
| iVar1 | (register, 0x4000, 4) | 0x4df4cc | INT_ADD@0x4df4f8, MULTIEQUAL@0x4df4fc, MULTIEQUAL@0x4df4fc |
| iVar1 | (register, 0x4000, 4) | 0x4df4fc | MULTIEQUAL@0x4df4cc, COPY@0x4df508 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 121 | Edges: 120

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4df498 | — |
| block_1 | BlockNode | B1 | 0x4df4a8 | — |
| block_2 | BlockNode | B2 | 0x4df4cc | — |
| block_3 | BlockNode | B3 | 0x4df4dc | — |
| block_4 | BlockNode | B4 | 0x4df4f8 | — |
| block_5 | BlockNode | B5 | 0x4df4fc | — |
| block_6 | BlockNode | B6 | 0x4df508 | — |
| block_7 | BlockNode | B7 | 0x4df50c | — |
| stmt_0 | StmtNode | load | 0x4df498 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4df498 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4df498 | 2 |
| expr_5 | ExprNode | (unique, 0x100000d1, 8) (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4df49c | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xf, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4df49c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x4df49c | 5 |
| expr_11 | ExprNode | (unique, 0x1000002b, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x4df4a4 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000002b, 2), (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x4df4a4 | 7 |
| expr_15 | ExprNode | None (ram, 0x4df50c, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x4df4a8 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4df4a8 | 9 |
| expr_19 | ExprNode | (register, 0x4058, 8) (unique, 0x4a500, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4df4a8 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x1a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4df4a8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000040, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4df4ac | 12 |
| expr_25 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4df4ac | 13 |
| expr_27 | ExprNode | (register, 0x4060, 8) (unique, 0x4c100, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x4df4ac | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4df4b0 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4df4b4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | load | 0x4df4bc | 17 |
| expr_35 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4df4bc | 18 |
| expr_37 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x1488, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4df4bc | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000060, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x4df4c0 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_42 | StmtNode | load | 0x4df4cc | 21 |
| expr_43 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4df4cc | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4df4cc | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4df4cc | 24 |
| expr_49 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4060, 8), (register, 0x4048, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4df4cc | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (unique, 0x100000a9, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x4df4d0 | 26 |
| expr_53 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x4df4d0 | 27 |
| expr_55 | ExprNode | (unique, 0xa700, 2) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | load | 0x4df4d4 | 28 |
| expr_57 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4df4d4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4df4d4 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000080, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_62 | StmtNode | assignment | 0x4df4d8 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x4df4d8 | 32 |
| expr_65 | ExprNode | None (ram, 0x4df4fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4df4dc | 33 |
| expr_67 | ExprNode | (register, 0x4068, 8) (unique, 0x10000000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4df4dc | 34 |
| expr_69 | ExprNode | (unique, 0x10000000, 4) (unique, 0x100000d9, 4), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4df4dc | 35 |
| expr_71 | ExprNode | (unique, 0x100000d9, 4) (unique, 0x49a00, 4) | — | — |
| stmt_72 | StmtNode | load | 0x4df4e4 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4df4e4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4070, 8), (register, 0x4068, 8), (const,... | — | — |
| stmt_76 | StmtNode | assignment | 0x4df4e4 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c1, 8), (const, 0x22, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4df4e8 | 39 |
| expr_79 | ExprNode | (unique, 0x81900, 3) (unique, 0x10000022, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4df4e8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000022, 1) (unique, 0x100000dd, 1), (const, 0x4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4df4e8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000dd, 1) (unique, 0x4a100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4df4ec | 42 |
| expr_85 | ExprNode | (unique, 0x78c00, 3) (unique, 0x81900, 3), (const, 0x1, 3) | — | — |
| stmt_86 | StmtNode | assignment | 0x4df4f8 | 43 |
| expr_87 | ExprNode | (unique, 0x34800, 1) (const, 0x1, 3), (unique, 0x100000de, 3) | — | — |
| stmt_88 | StmtNode | branch | 0x4df4f8 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (unique, 0x34800, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4df4f8 | 45 |
| expr_91 | ExprNode | (unique, 0x34700, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4df4f8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000de, 3) (unique, 0x78c00, 3) | — | — |
| stmt_94 | StmtNode | assignment | 0x4df4fc | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4df4fc | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (unique, ... | — | — |
| stmt_98 | StmtNode | assignment | 0x4df504 | 49 |
| expr_99 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x100000e1, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x4df504 | 50 |
| expr_101 | ExprNode | None (ram, 0x4df4cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4df504 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4050, 8) | — | — |
| stmt_104 | StmtNode | return | 0x4df508 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4df508 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | return | 0x4df510 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4df510 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4df498 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 1 | 0x4df498 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 2 | 0x4df498 | (unique, 0x100000d1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000d1, 8) | (unique, 0xbe00, 8) | inferred |
| 3 | 0x4df49c | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xf, 4) | inferred |
| 4 | 0x4df49c | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 5 | 0x4df49c | (unique, 0x1000002b, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x1000002b, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 6 | 0x4df4a4 | (unique, 0x31500, 1) = int_equal((unique, 0x1000002b, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x1000002b, 2), (const, 0x0, 2) | inferred |
| 7 | 0x4df4a4 | if ((unique, 0x31500, 1)) goto (ram, 0x4df50c, 1) |  | (ram, 0x4df50c, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x4df4a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 9 | 0x4df4a8 | (register, 0x4058, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 8) | (unique, 0x4a500, 2) | inferred |
| 10 | 0x4df4a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x1a, 8) | inferred |
| 11 | 0x4df4a8 | (unique, 0x10000040, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4df4ac | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x4df4ac | (register, 0x4060, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4060, 8) | (unique, 0x4c100, 2) | inferred |
| 14 | 0x4df4ac | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 15 | 0x4df4b0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x4df4b4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x4df4bc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x4df4bc | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 19 | 0x4df4bc | (unique, 0xc200, 8) = ptradd((unique, 0x10000060, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000060, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 20 | 0x4df4c0 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 21 | 0x4df4cc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x4df4cc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x4df4cc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 24 | 0x4df4cc | (unique, 0x100000a9, 8) = (register, 0x4060, 8) + (register, 0x4048, 8) | (unique, 0x100000a9, 8) | (register, 0x4060, 8), (register, 0x4048, 8) | exact |
| 25 | 0x4df4cc | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0x100000a9, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0x100000a9, 8), (const, 0x4, 8) | inferred |
| 26 | 0x4df4d0 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 27 | 0x4df4d0 | (unique, 0xa700, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 28 | 0x4df4d4 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x4df4d4 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 30 | 0x4df4d4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000080, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000080, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 31 | 0x4df4d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4df4d8 | if ((unique, 0x31600, 1)) goto (ram, 0x4df4fc, 1) |  | (ram, 0x4df4fc, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x4df4dc | (register, 0x4068, 8) = int_zext((unique, 0x10000000, 4)) | (register, 0x4068, 8) | (unique, 0x10000000, 4) | inferred |
| 34 | 0x4df4dc | (unique, 0x10000000, 4) = int_right((unique, 0x100000d9, 4), (const, 0x10, 8)) | (unique, 0x10000000, 4) | (unique, 0x100000d9, 4), (const, 0x10, 8) | inferred |
| 35 | 0x4df4dc | (unique, 0x100000d9, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x100000d9, 4) | (unique, 0x49a00, 4) | inferred |
| 36 | 0x4df4e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x4df4e4 | (unique, 0x100000c1, 8) = ptradd((register, 0x4070, 8), (register, 0x4068, 8), (const, 0x28, 8)) | (unique, 0x100000c1, 8) | (register, 0x4070, 8), (register, 0x4068, 8), (const, 0x28, 8) | inferred |
| 38 | 0x4df4e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c1, 8), (const, 0x22, 8) | inferred |
| 39 | 0x4df4e8 | (unique, 0x81900, 3) = int_zext((unique, 0x10000022, 1)) | (unique, 0x81900, 3) | (unique, 0x10000022, 1) | inferred |
| 40 | 0x4df4e8 | (unique, 0x10000022, 1) = int_right((unique, 0x100000dd, 1), (const, 0x4, 4)) | (unique, 0x10000022, 1) | (unique, 0x100000dd, 1), (const, 0x4, 4) | inferred |
| 41 | 0x4df4e8 | (unique, 0x100000dd, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000dd, 1) | (unique, 0x4a100, 1) | inferred |
| 42 | 0x4df4ec | (unique, 0x78c00, 3) = (unique, 0x81900, 3) - (const, 0x1, 3) | (unique, 0x78c00, 3) | (unique, 0x81900, 3), (const, 0x1, 3) | exact |
| 43 | 0x4df4f8 | (unique, 0x34800, 1) = int_less((const, 0x1, 3), (unique, 0x100000de, 3)) | (unique, 0x34800, 1) | (const, 0x1, 3), (unique, 0x100000de, 3) | inferred |
| 44 | 0x4df4f8 | if ((unique, 0x34800, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x34800, 1) | inferred |
| 45 | 0x4df4f8 | (unique, 0x34700, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 46 | 0x4df4f8 | (unique, 0x100000de, 3) = cast((unique, 0x78c00, 3)) | (unique, 0x100000de, 3) | (unique, 0x78c00, 3) | inferred |
| 47 | 0x4df4fc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 48 | 0x4df4fc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x34700, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x34700, 4) | inferred |
| 49 | 0x4df504 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100000e1, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100000e1, 8) | inferred |
| 50 | 0x4df504 | if ((unique, 0x2400, 1)) goto (ram, 0x4df4cc, 1) |  | (ram, 0x4df4cc, 1), (unique, 0x2400, 1) | inferred |
| 51 | 0x4df504 | (unique, 0x100000e1, 8) = cast((register, 0x4050, 8)) | (unique, 0x100000e1, 8) | (register, 0x4050, 8) | inferred |
| 52 | 0x4df508 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 53 | 0x4df508 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 54 | 0x4df510 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 55 | 0x4df510 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4df498\n0x4df4a4"]
    BB1["Block 1\n0x4df4a8\n0x4df4c8"]
    BB2["Block 2\n0x4df4cc\n0x4df4d8"]
    BB3["Block 3\n0x4df4dc\n0x4df4f8"]
    BB4["Block 4\n0x4df4f8\n0x4df4f8"]
    BB5["Block 5\n0x4df4fc\n0x4df504"]
    BB6["Block 6\n0x4df508\n0x4df508"]
    BB7["Block 7\n0x4df50c\n0x4df510"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4df498 | 0x4df4a4 | 0 | 2 |
| 1 | 0x4df4a8 | 0x4df4c8 | 1 | 1 |
| 2 | 0x4df4cc | 0x4df4d8 | 2 | 2 |
| 3 | 0x4df4dc | 0x4df4f8 | 1 | 2 |
| 4 | 0x4df4f8 | 0x4df4f8 | 1 | 1 |
| 5 | 0x4df4fc | 0x4df504 | 3 | 2 |
| 6 | 0x4df508 | 0x4df508 | 1 | 0 |
| 7 | 0x4df50c | 0x4df510 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4df498\n0x4df4a7"]
    BB1["Block 1\n0x4df4a8\n0x4df4cb"]
    BB2["Block 2\n0x4df4cc\n0x4df4db"]
    BB3["Block 3\n0x4df4dc\n0x4df4fb"]
    BB4["Block 4\n0x4df4fc\n0x4df507"]
    BB5["Block 5\n0x4df508\n0x4df50b"]
    BB6["Block 6\n0x4df50c\n0x4df513"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4df498 | 0x4df4a7 | 4 |
| 1 | 0x4df4a8 | 0x4df4cb | 9 |
| 2 | 0x4df4cc | 0x4df4db | 4 |
| 3 | 0x4df4dc | 0x4df4fb | 8 |
| 4 | 0x4df4fc | 0x4df507 | 3 |
| 5 | 0x4df508 | 0x4df50b | 1 |
| 6 | 0x4df50c | 0x4df513 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | pNode | CPathNode * |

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
| `0x872338` | — | — | INDIRECTION | No | Yes |
| `0x8b6d78` | — | — | DATA | No | Yes |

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

