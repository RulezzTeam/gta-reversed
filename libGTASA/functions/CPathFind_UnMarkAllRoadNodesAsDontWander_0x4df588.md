# Function: `UnMarkAllRoadNodesAsDontWander`

> **Qualified Name:** `CPathFind::UnMarkAllRoadNodesAsDontWander`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4df588` |
| **Signature** | `void UnMarkAllRoadNodesAsDontWander(CPathFind * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x4df588` .. `0x4df60f` |

## Function Metadata

**Comment:**

pathfind.cpp:5498
DWARF DIE: 598ff4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void UnMarkAllRoadNodesAsDontWander(CPathFind * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4df588
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void UnMarkAllRoadNodesAsDontWander(CPathFind * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CPathFind * | CPathFind
 * TYPE: undefined1 * | undefined1
 */

/* pathfind.cpp:5498
   DWARF DIE: 598ff4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void UnMarkAllRoadNodesAsDontWander(CPathFind * this) */

void __thiscall CPathFind::UnMarkAllRoadNodesAsDontWander(CPathFind *this)

{
  long lVar1;
  undefined1 *puVar2;
  long lVar3;
  long lVar4;
  
  lVar1 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 Region@[???] */
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: Int32 Node@[???] */
    if ((this->pNodes[lVar1] != (CPathNode *)0x0) && (0 < this->NumNodesCarNodes[lVar1])) {
      puVar2 = &this->pNodes[lVar1]->field_0x20;
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: CPathNode * pNode@[???] */
      *(ushort *)puVar2 = *(ushort *)puVar2 & 0xfbff;
      if (1 < this->NumNodesCarNodes[lVar1]) {
        lVar3 = 0x48;
        lVar4 = 1;
        do {
          lVar4 = lVar4 + 1;
          *(ushort *)((long)&this->pNodes[lVar1]->pNext + lVar3) =
               *(ushort *)((long)&this->pNodes[lVar1]->pNext + lVar3) & 0xfbff;
          lVar3 = lVar3 + 0x28;
        } while (lVar4 < this->NumNodesCarNodes[lVar1]);
      }
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x40);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4df588` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4df598` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x4df59c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4df59c` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4df59c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000043, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4df5a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x4df5a0` | **CBRANCH** | `` | `(ram, 0x4df600, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4df5a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x4df5a8` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4df5a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000007b, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4df5b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 11 | `0x4df5b0` | **CBRANCH** | `` | `(ram, 0x4df600, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4df5b4` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 13 | `0x4df5b4` | **PTRSUB** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4df5b4` | **CAST** | `(unique, 0x10000103, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 15 | `0x4df5b8` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4df5b8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000093, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4df5bc` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a700, 2), (const, 0xfbff, 2)` | Bitwise AND |
| 18 | `0x4df5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 19 | `0x4df5c0` | **CAST** | `(unique, 0x1000010b, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 20 | `0x4df5c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 21 | `0x4df5cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 22 | `0x4df5cc` | **CBRANCH** | `` | `(ram, 0x4df600, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4df5d0` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4df5d0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000ab, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4df5d4` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x48, 8)` | Direct copy/assignment of a value |
| 26 | `0x4df5d8` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 27 | `0x4df5dc` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 28 | `0x4df5dc` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4df5dc` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4df5e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 31 | `0x4df5e4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x4df5e4` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4df5e4` | **INT_ADD** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000113, 8), (register, 0x4070, 8)` | Integer addition |
| 34 | `0x4df5e4` | **CAST** | `(unique, 0x10000113, 8)` | `(unique, 0x100000e3, 8)` | Type cast without changing bit representation |
| 35 | `0x4df5e4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000011b, 8)` | Type cast without changing bit representation |
| 36 | `0x4df5e8` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a900, 2), (const, 0xfbff, 2)` | Bitwise AND |
| 37 | `0x4df5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 38 | `0x4df5ec` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4df5ec` | **INT_ADD** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000123, 8), (register, 0x4070, 8)` | Integer addition |
| 40 | `0x4df5ec` | **CAST** | `(unique, 0x10000123, 8)` | `(unique, 0x100000f3, 8)` | Type cast without changing bit representation |
| 41 | `0x4df5ec` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000012b, 8)` | Type cast without changing bit representation |
| 42 | `0x4df5f0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 43 | `0x4df5f0` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x4df5f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x28, 8)` | Integer addition |
| 45 | `0x4df5fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4080, 8)` | Signed integer less-than (<) |
| 46 | `0x4df5fc` | **CBRANCH** | `` | `(ram, 0x4df5dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4df600` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 48 | `0x4df604` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 49 | `0x4df608` | **CBRANCH** | `` | `(ram, 0x4df598, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4df60c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (unique, 0x23700, 8) | ? | — | 83 | 252 | 169 |
| lVar4 | (register, 0x4078, 8) | ? | — | 83 | 252 | 169 |
| lVar4 | (register, 0x4078, 8) | ? | — | 77 | 252 | 175 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 125 | 233 | 108 |
| lVar1 | (register, 0x4040, 8) | ? | — | 125 | 311 | 186 |
| lVar1 | (register, 0x4040, 8) | ? | — | 0 | 233 | 233 |
| this | (register, 0x4000, 8) | ? | — | 293 | 306 | 13 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 107 | 244 | 137 |
| lVar3 | (register, 0x4070, 8) | ? | — | 107 | 316 | 209 |
| lVar3 | (register, 0x4070, 8) | ? | — | 76 | 244 | 168 |
| puVar2 | (register, 0x4070, 8) | ? | — | 312 | 318 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4078, 8) | 0x4df5dc | INT_ADD@0x4df5e0 |
| lVar1 | (register, 0x4040, 8) | 0x4df598 | PTRADD@0x4df59c, PTRADD@0x4df5a8, PTRADD@0x4df5b8, PTRADD@0x4df5d0, INT_ADD@0x4df600 |
| lVar3 | (register, 0x4070, 8) | 0x4df5dc | INT_ADD@0x4df5e4, INT_ADD@0x4df5ec, INT_ADD@0x4df5f4 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 33

## Decompiler AST

Nodes: 111 | Edges: 110

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4df588 | — |
| block_1 | BlockNode | B1 | 0x4df598 | — |
| block_2 | BlockNode | B2 | 0x4df5a4 | — |
| block_3 | BlockNode | B3 | 0x4df5b4 | — |
| block_4 | BlockNode | B4 | 0x4df5d0 | — |
| block_5 | BlockNode | B5 | 0x4df5dc | — |
| block_6 | BlockNode | B6 | 0x4df600 | — |
| block_7 | BlockNode | B7 | 0x4df60c | — |
| stmt_0 | StmtNode | assignment | 0x4df588 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4df598 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4df59c | 2 |
| expr_5 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4df59c | 3 |
| expr_7 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4df59c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000043, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x4df5a0 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x4df5a0 | 6 |
| expr_13 | ExprNode | None (ram, 0x4df600, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x4df5a8 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4df5a8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x20e8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4df5a8 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x4df5b0 | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4df5b0 | 11 |
| expr_23 | ExprNode | None (ram, 0x4df600, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | load | 0x4df5b4 | 12 |
| expr_25 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4df5b4 | 13 |
| expr_27 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4df5b4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000103, 8) (register, 0x4070, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4df5b8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x20e8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4df5b8 | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000093, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_34 | StmtNode | assignment | 0x4df5bc | 17 |
| expr_35 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a700, 2), (const, 0xfbff, 2) | — | — |
| stmt_36 | StmtNode | store | 0x4df5c0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010b, 8), (unique, 0x24900, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x4df5c0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4070, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4df5c4 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4df5cc | 21 |
| expr_43 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x4df5cc | 22 |
| expr_45 | ExprNode | None (ram, 0x4df600, 1), (unique, 0x2400, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4df5d0 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4df5d0 | 24 |
| expr_49 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000ab, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_50 | StmtNode | assignment | 0x4df5d4 | 25 |
| expr_51 | ExprNode | (register, 0x4070, 8) (const, 0x48, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4df5d8 | 26 |
| expr_53 | ExprNode | (register, 0x4078, 8) (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4df5dc | 27 |
| expr_55 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4df5dc | 28 |
| expr_57 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4df5dc | 29 |
| expr_59 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4df5e0 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4df5e4 | 31 |
| expr_63 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4df5e4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4df5e4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000113, 8), (register, 0x4070, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4df5e4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000113, 8) (unique, 0x100000e3, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4df5e4 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000011b, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4df5e8 | 36 |
| expr_73 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a900, 2), (const, 0xfbff, 2) | — | — |
| stmt_74 | StmtNode | store | 0x4df5ec | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24900, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x4df5ec | 38 |
| expr_77 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4df5ec | 39 |
| expr_79 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000123, 8), (register, 0x4070, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4df5ec | 40 |
| expr_81 | ExprNode | (unique, 0x10000123, 8) (unique, 0x100000f3, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4df5ec | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000012b, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4df5f0 | 42 |
| expr_85 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4df5f0 | 43 |
| expr_87 | ExprNode | (register, 0x4080, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4df5f4 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x28, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4df5fc | 45 |
| expr_91 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4080, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x4df5fc | 46 |
| expr_93 | ExprNode | None (ram, 0x4df5dc, 1), (unique, 0x2400, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4df600 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4df604 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x4df608 | 49 |
| expr_99 | ExprNode | None (ram, 0x4df598, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | return | 0x4df60c | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4df588 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4df598 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x4df59c | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4df59c | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 4 | 0x4df59c | (unique, 0xc200, 8) = ptradd((unique, 0x10000043, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000043, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 5 | 0x4df5a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4df5a0 | if ((unique, 0x31600, 1)) goto (ram, 0x4df600, 1) |  | (ram, 0x4df600, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x4df5a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x4df5a8 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20e8, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x20e8, 8) | inferred |
| 9 | 0x4df5a8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000007b, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007b, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 10 | 0x4df5b0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 11 | 0x4df5b0 | if ((unique, 0x2400, 1)) goto (ram, 0x4df600, 1) |  | (ram, 0x4df600, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x4df5b4 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 13 | 0x4df5b4 | (register, 0x4070, 8) = ptrsub((register, 0x4070, 8), (const, 0x20, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x20, 8) | inferred |
| 14 | 0x4df5b4 | (unique, 0x10000103, 8) = cast((register, 0x4070, 8)) | (unique, 0x10000103, 8) | (register, 0x4070, 8) | inferred |
| 15 | 0x4df5b8 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x20e8, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x20e8, 8) | inferred |
| 16 | 0x4df5b8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000093, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000093, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 17 | 0x4df5bc | (unique, 0x24900, 2) = int_and((unique, 0x4a700, 2), (const, 0xfbff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a700, 2), (const, 0xfbff, 2) | inferred |
| 18 | 0x4df5c0 | *((unique, 0x1000010b, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x1000010b, 8), (unique, 0x24900, 2) | exact |
| 19 | 0x4df5c0 | (unique, 0x1000010b, 8) = cast((register, 0x4070, 8)) | (unique, 0x1000010b, 8) | (register, 0x4070, 8) | inferred |
| 20 | 0x4df5c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 21 | 0x4df5cc | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 22 | 0x4df5cc | if ((unique, 0x2400, 1)) goto (ram, 0x4df600, 1) |  | (ram, 0x4df600, 1), (unique, 0x2400, 1) | inferred |
| 23 | 0x4df5d0 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 24 | 0x4df5d0 | (unique, 0x24100, 8) = ptradd((unique, 0x100000ab, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100000ab, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 25 | 0x4df5d4 | (register, 0x4070, 8) = copy((const, 0x48, 8)) | (register, 0x4070, 8) | (const, 0x48, 8) | inferred |
| 26 | 0x4df5d8 | (register, 0x4078, 8) = copy((const, 0x1, 8)) | (register, 0x4078, 8) | (const, 0x1, 8) | inferred |
| 27 | 0x4df5dc | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 28 | 0x4df5dc | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x4df5dc | (register, 0x4078, 8) = phi((register, 0x4078, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x4df5e0 | (unique, 0x23700, 8) = (register, 0x4078, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x1, 8) | exact |
| 31 | 0x4df5e4 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x4df5e4 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4df5e4 | (unique, 0x1000011b, 8) = (unique, 0x10000113, 8) + (register, 0x4070, 8) | (unique, 0x1000011b, 8) | (unique, 0x10000113, 8), (register, 0x4070, 8) | exact |
| 34 | 0x4df5e4 | (unique, 0x10000113, 8) = cast((unique, 0x100000e3, 8)) | (unique, 0x10000113, 8) | (unique, 0x100000e3, 8) | inferred |
| 35 | 0x4df5e4 | (unique, 0xe300, 8) = cast((unique, 0x1000011b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011b, 8) | inferred |
| 36 | 0x4df5e8 | (unique, 0x24900, 2) = int_and((unique, 0x4a900, 2), (const, 0xfbff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a900, 2), (const, 0xfbff, 2) | inferred |
| 37 | 0x4df5ec | *((unique, 0xe300, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24900, 2) | exact |
| 38 | 0x4df5ec | (unique, 0x100000f3, 8) = ptrsub((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4df5ec | (unique, 0x1000012b, 8) = (unique, 0x10000123, 8) + (register, 0x4070, 8) | (unique, 0x1000012b, 8) | (unique, 0x10000123, 8), (register, 0x4070, 8) | exact |
| 40 | 0x4df5ec | (unique, 0x10000123, 8) = cast((unique, 0x100000f3, 8)) | (unique, 0x10000123, 8) | (unique, 0x100000f3, 8) | inferred |
| 41 | 0x4df5ec | (unique, 0xe300, 8) = cast((unique, 0x1000012b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012b, 8) | inferred |
| 42 | 0x4df5f0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 43 | 0x4df5f0 | (register, 0x4080, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4080, 8) | (unique, 0x4cd00, 4) | inferred |
| 44 | 0x4df5f4 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x28, 8) | exact |
| 45 | 0x4df5fc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4080, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4080, 8) | inferred |
| 46 | 0x4df5fc | if ((unique, 0x2400, 1)) goto (ram, 0x4df5dc, 1) |  | (ram, 0x4df5dc, 1), (unique, 0x2400, 1) | inferred |
| 47 | 0x4df600 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 48 | 0x4df604 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 49 | 0x4df608 | if ((register, 0x108, 1)) goto (ram, 0x4df598, 1) |  | (ram, 0x4df598, 1), (register, 0x108, 1) | inferred |
| 50 | 0x4df60c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4df588\n0x4df594"]
    BB1["Block 1\n0x4df598\n0x4df5a0"]
    BB2["Block 2\n0x4df5a4\n0x4df5b0"]
    BB3["Block 3\n0x4df5b4\n0x4df5cc"]
    BB4["Block 4\n0x4df5d0\n0x4df5d8"]
    BB5["Block 5\n0x4df5dc\n0x4df5fc"]
    BB6["Block 6\n0x4df600\n0x4df608"]
    BB7["Block 7\n0x4df60c\n0x4df60c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4df588 | 0x4df594 | 0 | 1 |
| 1 | 0x4df598 | 0x4df5a0 | 2 | 2 |
| 2 | 0x4df5a4 | 0x4df5b0 | 1 | 2 |
| 3 | 0x4df5b4 | 0x4df5cc | 1 | 2 |
| 4 | 0x4df5d0 | 0x4df5d8 | 1 | 1 |
| 5 | 0x4df5dc | 0x4df5fc | 2 | 2 |
| 6 | 0x4df600 | 0x4df608 | 4 | 2 |
| 7 | 0x4df60c | 0x4df60c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4df588\n0x4df597"]
    BB1["Block 1\n0x4df598\n0x4df5a3"]
    BB2["Block 2\n0x4df5a4\n0x4df5b3"]
    BB3["Block 3\n0x4df5b4\n0x4df5cf"]
    BB4["Block 4\n0x4df5d0\n0x4df5db"]
    BB5["Block 5\n0x4df5dc\n0x4df5ff"]
    BB6["Block 6\n0x4df600\n0x4df60b"]
    BB7["Block 7\n0x4df60c\n0x4df60f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4df588 | 0x4df597 | 4 |
| 1 | 0x4df598 | 0x4df5a3 | 3 |
| 2 | 0x4df5a4 | 0x4df5b3 | 4 |
| 3 | 0x4df5b4 | 0x4df5cf | 7 |
| 4 | 0x4df5d0 | 0x4df5db | 3 |
| 5 | 0x4df5dc | 0x4df5ff | 9 |
| 6 | 0x4df600 | 0x4df60b | 3 |
| 7 | 0x4df60c | 0x4df60f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000010b, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UnMarkAllRoadNodesAsDontWander["UnMarkAllRoadNodesAsDontWander"]
    UnMarkAllRoadNodesAsDontWander_caller["UnMarkAllRoadNodesAsDontWander"]
    UnMarkAllRoadNodesAsDontWander_caller --> UnMarkAllRoadNodesAsDontWander
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UnMarkAllRoadNodesAsDontWander` | `CPathFind` | `0x32e240` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9481d0` | — | — | DATA | No | Yes |
| `0x32e24c` | CPathFind::UnMarkAllRoadNodesAsDontWander | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872348` | — | — | INDIRECTION | No | Yes |
| `0x8b6db0` | — | — | DATA | No | Yes |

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

