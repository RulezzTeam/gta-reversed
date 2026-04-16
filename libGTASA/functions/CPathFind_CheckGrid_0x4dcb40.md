# Function: `CheckGrid`

> **Qualified Name:** `CPathFind::CheckGrid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dcb40` |
| **Signature** | `void CheckGrid(CPathFind * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x4dcb40` .. `0x4dcba7` |

## Function Metadata

**Comment:**

pathfind.cpp:2208
DWARF DIE: 595984
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CheckGrid(CPathFind * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dcb40
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void CheckGrid(CPathFind * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CPathFind * | CPathFind
 */

/* pathfind.cpp:2208
   DWARF DIE: 595984
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CheckGrid(CPathFind * this) */

void __thiscall CPathFind::CheckGrid(CPathFind *this)

{
  long lVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  
                    /* Unresolved local var: bool bAssertAtEnd@[???]
                       Unresolved local var: Int32 IsolatedNodes@[???]
                       Unresolved local var: Int32 Region@[???]
                       Unresolved local var: Int32 Node@[???]
                       Unresolved local var: Int32 Neighbours@[???]
                       Unresolved local var: Int32 Node1@[???]
                       Unresolved local var: Int32 Node2@[???] */
  lVar2 = 0;
  do {
    lVar1 = (long)this->NumNodesPedNodes[lVar2] + (long)this->NumNodesCarNodes[lVar2];
    iVar3 = (int)lVar1;
    if (0 < iVar3) {
      if (iVar3 == 1) {
        uVar4 = 0;
      }
      else {
        uVar4 = (long)iVar3 & 0xfffffffffffffffe;
        uVar5 = uVar4;
        if (uVar4 != 0) {
          do {
            uVar5 = uVar5 - 2;
          } while (uVar5 != 0);
          if (uVar4 == (long)iVar3) goto LAB_004dcb98;
        }
      }
      do {
        uVar4 = uVar4 + 1;
      } while ((long)uVar4 < lVar1);
    }
LAB_004dcb98:
    lVar2 = lVar2 + 1;
    if (lVar2 == 0x40) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dcb40` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4dcb44` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x4dcb48` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x4dcb48` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4dcb48` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x2208, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4dcb48` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000053, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4dcb4c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x4dcb4c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x4dcb4c` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4dcb4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000006b, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4dcb50` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer addition |
| 11 | `0x4dcb54` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x4dcb58` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 13 | `0x4dcb58` | **CBRANCH** | `` | `(ram, 0x4dcb98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4dcb5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 15 | `0x4dcb60` | **CBRANCH** | `` | `(ram, 0x4dcb6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4dcb64` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x4dcb68` | **BRANCH** | `` | `(ram, 0x4dcb8c, 1)` | Unconditional jump to target address |
| 18 | `0x4dcb6c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x4dcb70` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 20 | `0x4dcb74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x4dcb74` | **CBRANCH** | `` | `(ram, 0x4dcb8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4dcb74` | **COPY** | `(unique, 0x10000093, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 23 | `0x4dcb7c` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Integer subtraction |
| 24 | `0x4dcb7c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000008b, 8), (unique, 0x10000093, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4dcb80` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x4dcb80` | **CBRANCH** | `` | `(ram, 0x4dcb7c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4dcb80` | **COPY** | `(unique, 0x1000008b, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 28 | `0x4dcb84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer equality comparison (==) |
| 29 | `0x4dcb88` | **CBRANCH** | `` | `(ram, 0x4dcb98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4dcb8c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 31 | `0x4dcb8c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4dcb94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000009b, 8), (unique, 0x24100, 8)` | Signed integer less-than (<) |
| 33 | `0x4dcb94` | **CBRANCH** | `` | `(ram, 0x4dcb8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4dcb94` | **CAST** | `(unique, 0x1000009b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x4dcb98` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 36 | `0x4dcb9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer equality comparison (==) |
| 37 | `0x4dcba0` | **CBRANCH** | `` | `(ram, 0x4dcb44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4dcba4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar5 | (unique, 0x1000008b, 8) | ? | — | 176 | 201 | 25 |
| uVar5 | (unique, 0x10000093, 8) | ? | — | 176 | 202 | 26 |
| uVar5 | (register, 0x4060, 8) | ? | — | 92 | 176 | 84 |
| uVar5 | (register, 0x4060, 8) | ? | — | 92 | 201 | 109 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 51 | 203 | 152 |
| uVar4 | (register, 0x4050, 8) | ? | — | 51 | 171 | 120 |
| uVar4 | (register, 0x4050, 8) | ? | — | 46 | 171 | 125 |
| uVar4 | (register, 0x4050, 8) | ? | — | 88 | 202 | 114 |
| iVar3 | (register, 0x4048, 4) | ? | — | 32 | 163 | 131 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 69 | 161 | 92 |
| lVar2 | (register, 0x4040, 8) | ? | — | 69 | 200 | 131 |
| lVar2 | (register, 0x4040, 8) | ? | — | 0 | 161 | 161 |
| lVar1 | (unique, 0x24100, 8) | ? | — | 18 | 163 | 145 |
| this | (register, 0x4000, 8) | ? | — | 194 | 197 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x4060, 8) | 0x4dcb7c | INT_SUB@0x4dcb7c |
| uVar4 | (register, 0x4050, 8) | 0x4dcb8c | INT_ADD@0x4dcb8c |
| lVar2 | (register, 0x4040, 8) | 0x4dcb44 | PTRADD@0x4dcb48, PTRADD@0x4dcb4c, INT_ADD@0x4dcb98 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 40

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dcb40 | — |
| block_1 | BlockNode | B1 | 0x4dcb44 | — |
| block_2 | BlockNode | B2 | 0x4dcb5c | — |
| block_3 | BlockNode | B3 | 0x4dcb6c | — |
| block_4 | BlockNode | B4 | 0x4dcb7c | — |
| block_5 | BlockNode | B5 | 0x4dcb84 | — |
| block_6 | BlockNode | B6 | 0x4dcb64 | — |
| block_7 | BlockNode | B7 | 0x4dcb8c | — |
| block_8 | BlockNode | B8 | 0x4dcb98 | — |
| block_9 | BlockNode | B9 | 0x4dcba4 | — |
| stmt_0 | StmtNode | assignment | 0x4dcb40 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4dcb44 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4dcb48 | 2 |
| expr_5 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4dcb48 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4dcb48 | 4 |
| expr_9 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x2208, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4dcb48 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000053, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | load | 0x4dcb4c | 6 |
| expr_13 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4dcb4c | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4dcb4c | 8 |
| expr_17 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x20e8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4dcb4c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x4dcb50 | 10 |
| expr_21 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4dcb54 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4dcb58 | 12 |
| expr_25 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4048, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4dcb58 | 13 |
| expr_27 | ExprNode | None (ram, 0x4dcb98, 1), (unique, 0x2400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4dcb5c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4dcb60 | 15 |
| expr_31 | ExprNode | None (ram, 0x4dcb6c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4dcb64 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4dcb68 | 17 |
| expr_35 | ExprNode | None (ram, 0x4dcb8c, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4dcb6c | 18 |
| expr_37 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4dcb70 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4dcb74 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x4dcb74 | 21 |
| expr_43 | ExprNode | None (ram, 0x4dcb8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4dcb74 | 22 |
| expr_45 | ExprNode | (unique, 0x10000093, 8) (register, 0x4050, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4dcb7c | 23 |
| expr_47 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x2, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4dcb7c | 24 |
| expr_49 | ExprNode | (register, 0x4060, 8) (unique, 0x1000008b, 8), (unique, 0x10000093, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4dcb80 | 25 |
| expr_51 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x4dcb80 | 26 |
| expr_53 | ExprNode | None (ram, 0x4dcb7c, 1), (unique, 0x31400, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4dcb80 | 27 |
| expr_55 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4060, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4dcb84 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4058, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x4dcb88 | 29 |
| expr_59 | ExprNode | None (ram, 0x4dcb98, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4dcb8c | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4dcb8c | 31 |
| expr_63 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_64 | StmtNode | assignment | 0x4dcb94 | 32 |
| expr_65 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000009b, 8), (unique, 0x24100, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x4dcb94 | 33 |
| expr_67 | ExprNode | None (ram, 0x4dcb8c, 1), (unique, 0x2400, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4dcb94 | 34 |
| expr_69 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4dcb98 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4dcb9c | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x4dcba0 | 37 |
| expr_75 | ExprNode | None (ram, 0x4dcb44, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | return | 0x4dcba4 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dcb40 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4dcb44 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x4dcb48 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x4dcb48 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 4 | 0x4dcb48 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x2208, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x2208, 8) | inferred |
| 5 | 0x4dcb48 | (unique, 0xc000, 8) = ptradd((unique, 0x10000053, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000053, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 6 | 0x4dcb4c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x4dcb4c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 8 | 0x4dcb4c | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20e8, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x20e8, 8) | inferred |
| 9 | 0x4dcb4c | (unique, 0xc000, 8) = ptradd((unique, 0x1000006b, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006b, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 10 | 0x4dcb50 | (unique, 0x24100, 8) = (register, 0x4050, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8) | exact |
| 11 | 0x4dcb54 | (register, 0x4048, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 12 | 0x4dcb58 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4048, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4048, 4) | inferred |
| 13 | 0x4dcb58 | if ((unique, 0x2400, 1)) goto (ram, 0x4dcb98, 1) |  | (ram, 0x4dcb98, 1), (unique, 0x2400, 1) | inferred |
| 14 | 0x4dcb5c | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x1, 4) | inferred |
| 15 | 0x4dcb60 | if ((register, 0x108, 1)) goto (ram, 0x4dcb6c, 1) |  | (ram, 0x4dcb6c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4dcb64 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x4dcb68 | branch((ram, 0x4dcb8c, 1)) |  | (ram, 0x4dcb8c, 1) | inferred |
| 18 | 0x4dcb6c | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 19 | 0x4dcb70 | (register, 0x4050, 8) = int_and((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4050, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 20 | 0x4dcb74 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4dcb74 | if ((unique, 0x31600, 1)) goto (ram, 0x4dcb8c, 1) |  | (ram, 0x4dcb8c, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x4dcb74 | (unique, 0x10000093, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000093, 8) | (register, 0x4050, 8) | inferred |
| 23 | 0x4dcb7c | (register, 0x4060, 8) = (register, 0x4060, 8) - (const, 0x2, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x2, 8) | exact |
| 24 | 0x4dcb7c | (register, 0x4060, 8) = phi((unique, 0x1000008b, 8), (unique, 0x10000093, 8)) | (register, 0x4060, 8) | (unique, 0x1000008b, 8), (unique, 0x10000093, 8) | inferred |
| 25 | 0x4dcb80 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4dcb80 | if ((unique, 0x31400, 1)) goto (ram, 0x4dcb7c, 1) |  | (ram, 0x4dcb7c, 1), (unique, 0x31400, 1) | inferred |
| 27 | 0x4dcb80 | (unique, 0x1000008b, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000008b, 8) | (register, 0x4060, 8) | inferred |
| 28 | 0x4dcb84 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4058, 8) | inferred |
| 29 | 0x4dcb88 | if ((register, 0x108, 1)) goto (ram, 0x4dcb98, 1) |  | (ram, 0x4dcb98, 1), (register, 0x108, 1) | inferred |
| 30 | 0x4dcb8c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 31 | 0x4dcb8c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8),... | inferred |
| 32 | 0x4dcb94 | (unique, 0x2400, 1) = int_sless((unique, 0x1000009b, 8), (unique, 0x24100, 8)) | (unique, 0x2400, 1) | (unique, 0x1000009b, 8), (unique, 0x24100, 8) | inferred |
| 33 | 0x4dcb94 | if ((unique, 0x2400, 1)) goto (ram, 0x4dcb8c, 1) |  | (ram, 0x4dcb8c, 1), (unique, 0x2400, 1) | inferred |
| 34 | 0x4dcb94 | (unique, 0x1000009b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000009b, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x4dcb98 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 36 | 0x4dcb9c | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 37 | 0x4dcba0 | if ((register, 0x108, 1)) goto (ram, 0x4dcb44, 1) |  | (ram, 0x4dcb44, 1), (register, 0x108, 1) | inferred |
| 38 | 0x4dcba4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4dcb40\n0x4dcb40"]
    BB1["Block 1\n0x4dcb44\n0x4dcb58"]
    BB2["Block 2\n0x4dcb5c\n0x4dcb60"]
    BB3["Block 3\n0x4dcb6c\n0x4dcb74"]
    BB4["Block 4\n0x4dcb7c\n0x4dcb80"]
    BB5["Block 5\n0x4dcb84\n0x4dcb88"]
    BB6["Block 6\n0x4dcb64\n0x4dcb68"]
    BB7["Block 7\n0x4dcb8c\n0x4dcb94"]
    BB8["Block 8\n0x4dcb98\n0x4dcba0"]
    BB9["Block 9\n0x4dcba4\n0x4dcba4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dcb40 | 0x4dcb40 | 0 | 1 |
| 1 | 0x4dcb44 | 0x4dcb58 | 2 | 2 |
| 2 | 0x4dcb5c | 0x4dcb60 | 1 | 2 |
| 3 | 0x4dcb6c | 0x4dcb74 | 1 | 2 |
| 4 | 0x4dcb7c | 0x4dcb80 | 2 | 2 |
| 5 | 0x4dcb84 | 0x4dcb88 | 1 | 2 |
| 6 | 0x4dcb64 | 0x4dcb68 | 1 | 1 |
| 7 | 0x4dcb8c | 0x4dcb94 | 4 | 2 |
| 8 | 0x4dcb98 | 0x4dcba0 | 3 | 2 |
| 9 | 0x4dcba4 | 0x4dcba4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4dcb40\n0x4dcb43"]
    BB1["Block 1\n0x4dcb44\n0x4dcb5b"]
    BB2["Block 2\n0x4dcb5c\n0x4dcb63"]
    BB3["Block 3\n0x4dcb64\n0x4dcb6b"]
    BB4["Block 4\n0x4dcb6c\n0x4dcb77"]
    BB5["Block 5\n0x4dcb78\n0x4dcb7b"]
    BB6["Block 6\n0x4dcb7c\n0x4dcb83"]
    BB7["Block 7\n0x4dcb84\n0x4dcb8b"]
    BB8["Block 8\n0x4dcb8c\n0x4dcb97"]
    BB9["Block 9\n0x4dcb98\n0x4dcba3"]
    BB10["Block 10\n0x4dcba4\n0x4dcba7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dcb40 | 0x4dcb43 | 1 |
| 1 | 0x4dcb44 | 0x4dcb5b | 6 |
| 2 | 0x4dcb5c | 0x4dcb63 | 2 |
| 3 | 0x4dcb64 | 0x4dcb6b | 2 |
| 4 | 0x4dcb6c | 0x4dcb77 | 3 |
| 5 | 0x4dcb78 | 0x4dcb7b | 1 |
| 6 | 0x4dcb7c | 0x4dcb83 | 2 |
| 7 | 0x4dcb84 | 0x4dcb8b | 2 |
| 8 | 0x4dcb8c | 0x4dcb97 | 3 |
| 9 | 0x4dcb98 | 0x4dcba3 | 3 |
| 10 | 0x4dcba4 | 0x4dcba7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 2 | 7 |
| 1 | 8 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872220` | — | — | INDIRECTION | No | Yes |
| `0x8b68c0` | — | — | DATA | No | Yes |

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

