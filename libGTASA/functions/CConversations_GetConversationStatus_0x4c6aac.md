# Function: `GetConversationStatus`

> **Qualified Name:** `CConversations::GetConversationStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c6aac` |
| **Signature** | `Int32 GetConversationStatus(CPed * pPed)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CConversations` |
| **Class** | `CConversations` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x4c6aac` .. `0x4c6bbf` |

## Function Metadata

**Comment:**

conversations.cpp:607
DWARF DIE: 52975b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c6aac
 * Qualified namespace: CConversations
 * Class / struct (namespace): CConversations
 * Signature: Int32 GetConversationStatus(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* conversations.cpp:607
   DWARF DIE: 52975b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CConversations::GetConversationStatus(CPed *pPed)

{
  long lVar1;
  
                    /* Unresolved local var: CConversationForPed * pConv@[???]
                       Begin: inline CConversationForPed * FindConversationForPed(CPed * pPed) */
  if (m_aConversations[0].m_pPed == pPed) {
    lVar1 = 0;
  }
  else if (m_aConversations[1].m_pPed == pPed) {
    lVar1 = 1;
  }
  else if (m_aConversations[2].m_pPed == pPed) {
    lVar1 = 2;
  }
  else if (m_aConversations[3].m_pPed == pPed) {
    lVar1 = 3;
  }
  else if (m_aConversations[4].m_pPed == pPed) {
    lVar1 = 4;
  }
  else if (m_aConversations[5].m_pPed == pPed) {
    lVar1 = 5;
  }
  else if (m_aConversations[6].m_pPed == pPed) {
    lVar1 = 6;
  }
  else if (m_aConversations[7].m_pPed == pPed) {
    lVar1 = 7;
  }
  else if (m_aConversations[8].m_pPed == pPed) {
    lVar1 = 8;
  }
  else if (m_aConversations[9].m_pPed == pPed) {
    lVar1 = 9;
  }
  else if (m_aConversations[10].m_pPed == pPed) {
    lVar1 = 10;
  }
  else if (m_aConversations[0xb].m_pPed == pPed) {
    lVar1 = 0xb;
  }
  else {
    lVar1 = 0xc;
    if (m_aConversations[0xc].m_pPed != pPed) {
      lVar1 = 0xd;
    }
  }
  return m_aConversations[lVar1].m_Status;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c6ab8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81080, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 1 | `0x4c6abc` | **CBRANCH** | `` | `(ram, 0x4c6b58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4c6ac4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa810a0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 3 | `0x4c6ac8` | **CBRANCH** | `` | `(ram, 0x4c6b60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4c6ad0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa810c0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 5 | `0x4c6ad4` | **CBRANCH** | `` | `(ram, 0x4c6b68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4c6adc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa810e0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 7 | `0x4c6ae0` | **CBRANCH** | `` | `(ram, 0x4c6b70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4c6ae8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81100, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 9 | `0x4c6aec` | **CBRANCH** | `` | `(ram, 0x4c6b78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4c6af4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81120, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 11 | `0x4c6af8` | **CBRANCH** | `` | `(ram, 0x4c6b80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4c6b00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81140, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 13 | `0x4c6b04` | **CBRANCH** | `` | `(ram, 0x4c6b88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4c6b0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81160, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 15 | `0x4c6b10` | **CBRANCH** | `` | `(ram, 0x4c6b90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4c6b18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81180, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 17 | `0x4c6b1c` | **CBRANCH** | `` | `(ram, 0x4c6b98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4c6b24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa811a0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 19 | `0x4c6b28` | **CBRANCH** | `` | `(ram, 0x4c6ba0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4c6b30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa811c0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 21 | `0x4c6b34` | **CBRANCH** | `` | `(ram, 0x4c6ba8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4c6b3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa811e0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 23 | `0x4c6b40` | **CBRANCH** | `` | `(ram, 0x4c6bb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4c6b48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81200, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 25 | `0x4c6b4c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 26 | `0x4c6b50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4c6b50` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 28 | `0x4c6b58` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x4c6b5c` | **BRANCH** | `` | `(ram, 0x4c6bb4, 1)` | Unconditional jump to target address |
| 30 | `0x4c6b60` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 31 | `0x4c6b64` | **BRANCH** | `` | `(ram, 0x4c6bb4, 1)` | Unconditional jump to target address |
| 32 | `0x4c6b68` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 33 | `0x4c6b6c` | **BRANCH** | `` | `(ram, 0x4c6bb4, 1)` | Unconditional jump to target address |
| 34 | `0x4c6b70` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 35 | `0x4c6b74` | **BRANCH** | `` | `(ram, 0x4c6bb4, 1)` | Unconditional jump to target address |
| 36 | `0x4c6b78` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 37 | `0x4c6b7c` | **BRANCH** | `` | `(ram, 0x4c6bb4, 1)` | Unconditional jump to target address |
| 38 | `0x4c6b80` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 39 | `0x4c6b84` | **BRANCH** | `` | `(ram, 0x4c6bb4, 1)` | Unconditional jump to target address |
| 40 | `0x4c6b88` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 41 | `0x4c6b8c` | **BRANCH** | `` | `(ram, 0x4c6bb4, 1)` | Unconditional jump to target address |
| 42 | `0x4c6b90` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 43 | `0x4c6b94` | **BRANCH** | `` | `(ram, 0x4c6bb4, 1)` | Unconditional jump to target address |
| 44 | `0x4c6b98` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 45 | `0x4c6b9c` | **BRANCH** | `` | `(ram, 0x4c6bb4, 1)` | Unconditional jump to target address |
| 46 | `0x4c6ba0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 47 | `0x4c6ba4` | **BRANCH** | `` | `(ram, 0x4c6bb4, 1)` | Unconditional jump to target address |
| 48 | `0x4c6ba8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 49 | `0x4c6bac` | **BRANCH** | `` | `(ram, 0x4c6bb4, 1)` | Unconditional jump to target address |
| 50 | `0x4c6bb0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 51 | `0x4c6bb4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4c6bb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x4c6bb8` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4c6bb8` | **PTRADD** | `(unique, 0x10000081, 8)` | `(unique, 0x10000069, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4c6bb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000081, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4c6bbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 57 | `0x4c6bbc` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 58 | `0x4c6bbc` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 59 | `0x4c6bbc` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 60 | `0x4c6bbc` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 61 | `0x4c6bbc` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 62 | `0x4c6bbc` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 63 | `0x4c6bbc` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 64 | `0x4c6bbc` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 65 | `0x4c6bbc` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 66 | `0x4c6bbc` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 67 | `0x4c6bbc` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 68 | `0x4c6bbc` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 69 | `0x4c6bbc` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 70 | `0x4c6bbc` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x34c00, 8) | ? | — | 165 | 227 | 62 |
| lVar1 | (register, 0x4048, 8) | ? | — | 227 | 259 | 32 |
| lVar1 | (register, 0x4048, 8) | ? | — | 181 | 227 | 46 |
| lVar1 | (register, 0x4048, 8) | ? | — | 182 | 227 | 45 |
| lVar1 | (register, 0x4048, 8) | ? | — | 184 | 227 | 43 |
| lVar1 | (register, 0x4048, 8) | ? | — | 186 | 227 | 41 |
| lVar1 | (register, 0x4048, 8) | ? | — | 190 | 227 | 37 |
| lVar1 | (register, 0x4048, 8) | ? | — | 194 | 227 | 33 |
| lVar1 | (register, 0x4048, 8) | ? | — | 196 | 227 | 31 |
| lVar1 | (register, 0x4048, 8) | ? | — | 198 | 227 | 29 |
| lVar1 | (register, 0x4048, 8) | ? | — | 202 | 227 | 25 |
| lVar1 | (register, 0x4048, 8) | ? | — | 204 | 227 | 23 |
| lVar1 | (register, 0x4048, 8) | ? | — | 206 | 227 | 21 |
| lVar1 | (register, 0x4048, 8) | ? | — | 208 | 227 | 19 |
| lVar1 | (register, 0x4048, 8) | ? | — | 160 | 227 | 67 |
| pPed | (register, 0x4000, 8) | ? | — | 9 | 153 | 144 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4048, 8) | 0x4c6bb4 | PTRADD@0x4c6bb8 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 43

## Decompiler AST

Nodes: 170 | Edges: 169

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c6aac | — |
| block_1 | BlockNode | B1 | 0x4c6b58 | — |
| block_2 | BlockNode | B2 | 0x4c6ac0 | — |
| block_3 | BlockNode | B3 | 0x4c6b60 | — |
| block_4 | BlockNode | B4 | 0x4c6acc | — |
| block_5 | BlockNode | B5 | 0x4c6b68 | — |
| block_6 | BlockNode | B6 | 0x4c6ad8 | — |
| block_7 | BlockNode | B7 | 0x4c6b70 | — |
| block_8 | BlockNode | B8 | 0x4c6ae4 | — |
| block_9 | BlockNode | B9 | 0x4c6b78 | — |
| block_10 | BlockNode | B10 | 0x4c6af0 | — |
| block_11 | BlockNode | B11 | 0x4c6b80 | — |
| block_12 | BlockNode | B12 | 0x4c6afc | — |
| block_13 | BlockNode | B13 | 0x4c6b88 | — |
| block_14 | BlockNode | B14 | 0x4c6b08 | — |
| block_15 | BlockNode | B15 | 0x4c6b90 | — |
| block_16 | BlockNode | B16 | 0x4c6b14 | — |
| block_17 | BlockNode | B17 | 0x4c6b98 | — |
| block_18 | BlockNode | B18 | 0x4c6b20 | — |
| block_19 | BlockNode | B19 | 0x4c6ba0 | — |
| block_20 | BlockNode | B20 | 0x4c6b2c | — |
| block_21 | BlockNode | B21 | 0x4c6ba8 | — |
| block_22 | BlockNode | B22 | 0x4c6b38 | — |
| block_23 | BlockNode | B23 | 0x4c6bb0 | — |
| block_24 | BlockNode | B24 | 0x4c6b44 | — |
| block_25 | BlockNode | B25 | 0x4c6b50 | — |
| block_26 | BlockNode | B26 | 0x4c6bb4 | — |
| stmt_0 | StmtNode | assignment | 0x4c6ab8 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xa81080, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4c6abc | 1 |
| expr_3 | ExprNode | None (ram, 0x4c6b58, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c6ac4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xa810a0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4c6ac8 | 3 |
| expr_7 | ExprNode | None (ram, 0x4c6b60, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c6ad0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xa810c0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x4c6ad4 | 5 |
| expr_11 | ExprNode | None (ram, 0x4c6b68, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c6adc | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0xa810e0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4c6ae0 | 7 |
| expr_15 | ExprNode | None (ram, 0x4c6b70, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c6ae8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (ram, 0xa81100, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4c6aec | 9 |
| expr_19 | ExprNode | None (ram, 0x4c6b78, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c6af4 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (ram, 0xa81120, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x4c6af8 | 11 |
| expr_23 | ExprNode | None (ram, 0x4c6b80, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c6b00 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (ram, 0xa81140, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4c6b04 | 13 |
| expr_27 | ExprNode | None (ram, 0x4c6b88, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c6b0c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (ram, 0xa81160, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4c6b10 | 15 |
| expr_31 | ExprNode | None (ram, 0x4c6b90, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c6b18 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (ram, 0xa81180, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4c6b1c | 17 |
| expr_35 | ExprNode | None (ram, 0x4c6b98, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c6b24 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (ram, 0xa811a0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x4c6b28 | 19 |
| expr_39 | ExprNode | None (ram, 0x4c6ba0, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c6b30 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (ram, 0xa811c0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x4c6b34 | 21 |
| expr_43 | ExprNode | None (ram, 0x4c6ba8, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c6b3c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (ram, 0xa811e0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x4c6b40 | 23 |
| expr_47 | ExprNode | None (ram, 0x4c6bb0, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c6b48 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (ram, 0xa81200, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c6b4c | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (const, 0xc, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x4c6b50 | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c6b50 | 27 |
| expr_55 | ExprNode | (unique, 0x34c00, 8) (const, 0xd, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c6b58 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x4c6b5c | 29 |
| expr_59 | ExprNode | None (ram, 0x4c6bb4, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c6b60 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x4c6b64 | 31 |
| expr_63 | ExprNode | None (ram, 0x4c6bb4, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c6b68 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x2, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x4c6b6c | 33 |
| expr_67 | ExprNode | None (ram, 0x4c6bb4, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c6b70 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x3, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x4c6b74 | 35 |
| expr_71 | ExprNode | None (ram, 0x4c6bb4, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c6b78 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x4c6b7c | 37 |
| expr_75 | ExprNode | None (ram, 0x4c6bb4, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c6b80 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x5, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x4c6b84 | 39 |
| expr_79 | ExprNode | None (ram, 0x4c6bb4, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c6b88 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (const, 0x6, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x4c6b8c | 41 |
| expr_83 | ExprNode | None (ram, 0x4c6bb4, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c6b90 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (const, 0x7, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x4c6b94 | 43 |
| expr_87 | ExprNode | None (ram, 0x4c6bb4, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c6b98 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x4c6b9c | 45 |
| expr_91 | ExprNode | None (ram, 0x4c6bb4, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c6ba0 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x9, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x4c6ba4 | 47 |
| expr_95 | ExprNode | None (ram, 0x4c6bb4, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c6ba8 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (const, 0xa, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x4c6bac | 49 |
| expr_99 | ExprNode | None (ram, 0x4c6bb4, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c6bb0 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (const, 0xb, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c6bb4 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_104 | StmtNode | load | 0x4c6bb8 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c6bb8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c6bb8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000069, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_110 | StmtNode | assignment | 0x4c6bb8 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000081, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | return | 0x4c6bbc | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c6bbc | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c6bbc | 58 |
| expr_117 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c6bbc | 59 |
| expr_119 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c6bbc | 60 |
| expr_121 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c6bbc | 61 |
| expr_123 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c6bbc | 62 |
| expr_125 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c6bbc | 63 |
| expr_127 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c6bbc | 64 |
| expr_129 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c6bbc | 65 |
| expr_131 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c6bbc | 66 |
| expr_133 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c6bbc | 67 |
| expr_135 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c6bbc | 68 |
| expr_137 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c6bbc | 69 |
| expr_139 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c6bbc | 70 |
| expr_141 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c6ab8 | (register, 0x108, 1) = int_equal((ram, 0xa81080, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81080, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x4c6abc | if ((register, 0x108, 1)) goto (ram, 0x4c6b58, 1) |  | (ram, 0x4c6b58, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4c6ac4 | (register, 0x108, 1) = int_equal((ram, 0xa810a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa810a0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x4c6ac8 | if ((register, 0x108, 1)) goto (ram, 0x4c6b60, 1) |  | (ram, 0x4c6b60, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4c6ad0 | (register, 0x108, 1) = int_equal((ram, 0xa810c0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa810c0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x4c6ad4 | if ((register, 0x108, 1)) goto (ram, 0x4c6b68, 1) |  | (ram, 0x4c6b68, 1), (register, 0x108, 1) | inferred |
| 6 | 0x4c6adc | (register, 0x108, 1) = int_equal((ram, 0xa810e0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa810e0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x4c6ae0 | if ((register, 0x108, 1)) goto (ram, 0x4c6b70, 1) |  | (ram, 0x4c6b70, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4c6ae8 | (register, 0x108, 1) = int_equal((ram, 0xa81100, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81100, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x4c6aec | if ((register, 0x108, 1)) goto (ram, 0x4c6b78, 1) |  | (ram, 0x4c6b78, 1), (register, 0x108, 1) | inferred |
| 10 | 0x4c6af4 | (register, 0x108, 1) = int_equal((ram, 0xa81120, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81120, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x4c6af8 | if ((register, 0x108, 1)) goto (ram, 0x4c6b80, 1) |  | (ram, 0x4c6b80, 1), (register, 0x108, 1) | inferred |
| 12 | 0x4c6b00 | (register, 0x108, 1) = int_equal((ram, 0xa81140, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81140, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x4c6b04 | if ((register, 0x108, 1)) goto (ram, 0x4c6b88, 1) |  | (ram, 0x4c6b88, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4c6b0c | (register, 0x108, 1) = int_equal((ram, 0xa81160, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81160, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x4c6b10 | if ((register, 0x108, 1)) goto (ram, 0x4c6b90, 1) |  | (ram, 0x4c6b90, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4c6b18 | (register, 0x108, 1) = int_equal((ram, 0xa81180, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81180, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x4c6b1c | if ((register, 0x108, 1)) goto (ram, 0x4c6b98, 1) |  | (ram, 0x4c6b98, 1), (register, 0x108, 1) | inferred |
| 18 | 0x4c6b24 | (register, 0x108, 1) = int_equal((ram, 0xa811a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa811a0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x4c6b28 | if ((register, 0x108, 1)) goto (ram, 0x4c6ba0, 1) |  | (ram, 0x4c6ba0, 1), (register, 0x108, 1) | inferred |
| 20 | 0x4c6b30 | (register, 0x108, 1) = int_equal((ram, 0xa811c0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa811c0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x4c6b34 | if ((register, 0x108, 1)) goto (ram, 0x4c6ba8, 1) |  | (ram, 0x4c6ba8, 1), (register, 0x108, 1) | inferred |
| 22 | 0x4c6b3c | (register, 0x108, 1) = int_equal((ram, 0xa811e0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa811e0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x4c6b40 | if ((register, 0x108, 1)) goto (ram, 0x4c6bb0, 1) |  | (ram, 0x4c6bb0, 1), (register, 0x108, 1) | inferred |
| 24 | 0x4c6b48 | (register, 0x108, 1) = int_notequal((ram, 0xa81200, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81200, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x4c6b4c | (register, 0x4048, 8) = copy((const, 0xc, 8)) | (register, 0x4048, 8) | (const, 0xc, 8) | inferred |
| 26 | 0x4c6b50 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x4c6b50 | (unique, 0x34c00, 8) = copy((const, 0xd, 8)) | (unique, 0x34c00, 8) | (const, 0xd, 8) | inferred |
| 28 | 0x4c6b58 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x4c6b5c | branch((ram, 0x4c6bb4, 1)) |  | (ram, 0x4c6bb4, 1) | inferred |
| 30 | 0x4c6b60 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 31 | 0x4c6b64 | branch((ram, 0x4c6bb4, 1)) |  | (ram, 0x4c6bb4, 1) | inferred |
| 32 | 0x4c6b68 | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 33 | 0x4c6b6c | branch((ram, 0x4c6bb4, 1)) |  | (ram, 0x4c6bb4, 1) | inferred |
| 34 | 0x4c6b70 | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 35 | 0x4c6b74 | branch((ram, 0x4c6bb4, 1)) |  | (ram, 0x4c6bb4, 1) | inferred |
| 36 | 0x4c6b78 | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 37 | 0x4c6b7c | branch((ram, 0x4c6bb4, 1)) |  | (ram, 0x4c6bb4, 1) | inferred |
| 38 | 0x4c6b80 | (register, 0x4048, 8) = copy((const, 0x5, 8)) | (register, 0x4048, 8) | (const, 0x5, 8) | inferred |
| 39 | 0x4c6b84 | branch((ram, 0x4c6bb4, 1)) |  | (ram, 0x4c6bb4, 1) | inferred |
| 40 | 0x4c6b88 | (register, 0x4048, 8) = copy((const, 0x6, 8)) | (register, 0x4048, 8) | (const, 0x6, 8) | inferred |
| 41 | 0x4c6b8c | branch((ram, 0x4c6bb4, 1)) |  | (ram, 0x4c6bb4, 1) | inferred |
| 42 | 0x4c6b90 | (register, 0x4048, 8) = copy((const, 0x7, 8)) | (register, 0x4048, 8) | (const, 0x7, 8) | inferred |
| 43 | 0x4c6b94 | branch((ram, 0x4c6bb4, 1)) |  | (ram, 0x4c6bb4, 1) | inferred |
| 44 | 0x4c6b98 | (register, 0x4048, 8) = copy((const, 0x8, 8)) | (register, 0x4048, 8) | (const, 0x8, 8) | inferred |
| 45 | 0x4c6b9c | branch((ram, 0x4c6bb4, 1)) |  | (ram, 0x4c6bb4, 1) | inferred |
| 46 | 0x4c6ba0 | (register, 0x4048, 8) = copy((const, 0x9, 8)) | (register, 0x4048, 8) | (const, 0x9, 8) | inferred |
| 47 | 0x4c6ba4 | branch((ram, 0x4c6bb4, 1)) |  | (ram, 0x4c6bb4, 1) | inferred |
| 48 | 0x4c6ba8 | (register, 0x4048, 8) = copy((const, 0xa, 8)) | (register, 0x4048, 8) | (const, 0xa, 8) | inferred |
| 49 | 0x4c6bac | branch((ram, 0x4c6bb4, 1)) |  | (ram, 0x4c6bb4, 1) | inferred |
| 50 | 0x4c6bb0 | (register, 0x4048, 8) = copy((const, 0xb, 8)) | (register, 0x4048, 8) | (const, 0xb, 8) | inferred |
| 51 | 0x4c6bb4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (unique, 0x34c00, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 52 | 0x4c6bb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x4c6bb8 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 54 | 0x4c6bb8 | (unique, 0x10000081, 8) = ptradd((unique, 0x10000069, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000069, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 55 | 0x4c6bb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000081, 8), (const, 0x18, 8) | inferred |
| 56 | 0x4c6bbc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 57 | 0x4c6bbc | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |
| 58 | 0x4c6bbc | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 59 | 0x4c6bbc | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 60 | 0x4c6bbc | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 61 | 0x4c6bbc | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 62 | 0x4c6bbc | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 63 | 0x4c6bbc | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 64 | 0x4c6bbc | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 65 | 0x4c6bbc | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 66 | 0x4c6bbc | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 67 | 0x4c6bbc | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 68 | 0x4c6bbc | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 69 | 0x4c6bbc | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 70 | 0x4c6bbc | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x4c6aac\n0x4c6abc"]
    BB1["Block 1\n0x4c6b58\n0x4c6b5c"]
    BB2["Block 2\n0x4c6ac0\n0x4c6ac8"]
    BB3["Block 3\n0x4c6b60\n0x4c6b64"]
    BB4["Block 4\n0x4c6acc\n0x4c6ad4"]
    BB5["Block 5\n0x4c6b68\n0x4c6b6c"]
    BB6["Block 6\n0x4c6ad8\n0x4c6ae0"]
    BB7["Block 7\n0x4c6b70\n0x4c6b74"]
    BB8["Block 8\n0x4c6ae4\n0x4c6aec"]
    BB9["Block 9\n0x4c6b78\n0x4c6b7c"]
    BB10["Block 10\n0x4c6af0\n0x4c6af8"]
    BB11["Block 11\n0x4c6b80\n0x4c6b84"]
    BB12["Block 12\n0x4c6afc\n0x4c6b04"]
    BB13["Block 13\n0x4c6b88\n0x4c6b8c"]
    BB14["Block 14\n0x4c6b08\n0x4c6b10"]
    BB15["Block 15\n0x4c6b90\n0x4c6b94"]
    BB16["Block 16\n0x4c6b14\n0x4c6b1c"]
    BB17["Block 17\n0x4c6b98\n0x4c6b9c"]
    BB18["Block 18\n0x4c6b20\n0x4c6b28"]
    BB19["Block 19\n0x4c6ba0\n0x4c6ba4"]
    BB20["Block 20\n0x4c6b2c\n0x4c6b34"]
    BB21["Block 21\n0x4c6ba8\n0x4c6bac"]
    BB22["Block 22\n0x4c6b38\n0x4c6b40"]
    BB23["Block 23\n0x4c6bb0\n0x4c6bb0"]
    BB24["Block 24\n0x4c6b44\n0x4c6b50"]
    BB25["Block 25\n0x4c6b50\n0x4c6b50"]
    BB26["Block 26\n0x4c6bb4\n0x4c6bbc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB26
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB26
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB26
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB26
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB26
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB26
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB26
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB26
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB26
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB26
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB26
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c6aac | 0x4c6abc | 0 | 2 |
| 1 | 0x4c6b58 | 0x4c6b5c | 1 | 1 |
| 2 | 0x4c6ac0 | 0x4c6ac8 | 1 | 2 |
| 3 | 0x4c6b60 | 0x4c6b64 | 1 | 1 |
| 4 | 0x4c6acc | 0x4c6ad4 | 1 | 2 |
| 5 | 0x4c6b68 | 0x4c6b6c | 1 | 1 |
| 6 | 0x4c6ad8 | 0x4c6ae0 | 1 | 2 |
| 7 | 0x4c6b70 | 0x4c6b74 | 1 | 1 |
| 8 | 0x4c6ae4 | 0x4c6aec | 1 | 2 |
| 9 | 0x4c6b78 | 0x4c6b7c | 1 | 1 |
| 10 | 0x4c6af0 | 0x4c6af8 | 1 | 2 |
| 11 | 0x4c6b80 | 0x4c6b84 | 1 | 1 |
| 12 | 0x4c6afc | 0x4c6b04 | 1 | 2 |
| 13 | 0x4c6b88 | 0x4c6b8c | 1 | 1 |
| 14 | 0x4c6b08 | 0x4c6b10 | 1 | 2 |
| 15 | 0x4c6b90 | 0x4c6b94 | 1 | 1 |
| 16 | 0x4c6b14 | 0x4c6b1c | 1 | 2 |
| 17 | 0x4c6b98 | 0x4c6b9c | 1 | 1 |
| 18 | 0x4c6b20 | 0x4c6b28 | 1 | 2 |
| 19 | 0x4c6ba0 | 0x4c6ba4 | 1 | 1 |
| 20 | 0x4c6b2c | 0x4c6b34 | 1 | 2 |
| 21 | 0x4c6ba8 | 0x4c6bac | 1 | 1 |
| 22 | 0x4c6b38 | 0x4c6b40 | 1 | 2 |
| 23 | 0x4c6bb0 | 0x4c6bb0 | 1 | 1 |
| 24 | 0x4c6b44 | 0x4c6b50 | 1 | 2 |
| 25 | 0x4c6b50 | 0x4c6b50 | 1 | 1 |
| 26 | 0x4c6bb4 | 0x4c6bbc | 14 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x4c6aac\n0x4c6abf"]
    BB1["Block 1\n0x4c6ac0\n0x4c6acb"]
    BB2["Block 2\n0x4c6acc\n0x4c6ad7"]
    BB3["Block 3\n0x4c6ad8\n0x4c6ae3"]
    BB4["Block 4\n0x4c6ae4\n0x4c6aef"]
    BB5["Block 5\n0x4c6af0\n0x4c6afb"]
    BB6["Block 6\n0x4c6afc\n0x4c6b07"]
    BB7["Block 7\n0x4c6b08\n0x4c6b13"]
    BB8["Block 8\n0x4c6b14\n0x4c6b1f"]
    BB9["Block 9\n0x4c6b20\n0x4c6b2b"]
    BB10["Block 10\n0x4c6b2c\n0x4c6b37"]
    BB11["Block 11\n0x4c6b38\n0x4c6b43"]
    BB12["Block 12\n0x4c6b44\n0x4c6b57"]
    BB13["Block 13\n0x4c6b58\n0x4c6b5f"]
    BB14["Block 14\n0x4c6b60\n0x4c6b67"]
    BB15["Block 15\n0x4c6b68\n0x4c6b6f"]
    BB16["Block 16\n0x4c6b70\n0x4c6b77"]
    BB17["Block 17\n0x4c6b78\n0x4c6b7f"]
    BB18["Block 18\n0x4c6b80\n0x4c6b87"]
    BB19["Block 19\n0x4c6b88\n0x4c6b8f"]
    BB20["Block 20\n0x4c6b90\n0x4c6b97"]
    BB21["Block 21\n0x4c6b98\n0x4c6b9f"]
    BB22["Block 22\n0x4c6ba0\n0x4c6ba7"]
    BB23["Block 23\n0x4c6ba8\n0x4c6baf"]
    BB24["Block 24\n0x4c6bb0\n0x4c6bb3"]
    BB25["Block 25\n0x4c6bb4\n0x4c6bbf"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB23
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB24
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB25
    BB13 -->|"UNCONDITIONAL JUMP"| BB25
    BB14 -->|"UNCONDITIONAL JUMP"| BB25
    BB15 -->|"UNCONDITIONAL JUMP"| BB25
    BB16 -->|"UNCONDITIONAL JUMP"| BB25
    BB17 -->|"UNCONDITIONAL JUMP"| BB25
    BB18 -->|"UNCONDITIONAL JUMP"| BB25
    BB19 -->|"UNCONDITIONAL JUMP"| BB25
    BB20 -->|"UNCONDITIONAL JUMP"| BB25
    BB21 -->|"UNCONDITIONAL JUMP"| BB25
    BB22 -->|"UNCONDITIONAL JUMP"| BB25
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c6aac | 0x4c6abf | 5 |
| 1 | 0x4c6ac0 | 0x4c6acb | 3 |
| 2 | 0x4c6acc | 0x4c6ad7 | 3 |
| 3 | 0x4c6ad8 | 0x4c6ae3 | 3 |
| 4 | 0x4c6ae4 | 0x4c6aef | 3 |
| 5 | 0x4c6af0 | 0x4c6afb | 3 |
| 6 | 0x4c6afc | 0x4c6b07 | 3 |
| 7 | 0x4c6b08 | 0x4c6b13 | 3 |
| 8 | 0x4c6b14 | 0x4c6b1f | 3 |
| 9 | 0x4c6b20 | 0x4c6b2b | 3 |
| 10 | 0x4c6b2c | 0x4c6b37 | 3 |
| 11 | 0x4c6b38 | 0x4c6b43 | 3 |
| 12 | 0x4c6b44 | 0x4c6b57 | 5 |
| 13 | 0x4c6b58 | 0x4c6b5f | 2 |
| 14 | 0x4c6b60 | 0x4c6b67 | 2 |
| 15 | 0x4c6b68 | 0x4c6b6f | 2 |
| 16 | 0x4c6b70 | 0x4c6b77 | 2 |
| 17 | 0x4c6b78 | 0x4c6b7f | 2 |
| 18 | 0x4c6b80 | 0x4c6b87 | 2 |
| 19 | 0x4c6b88 | 0x4c6b8f | 2 |
| 20 | 0x4c6b90 | 0x4c6b97 | 2 |
| 21 | 0x4c6b98 | 0x4c6b9f | 2 |
| 22 | 0x4c6ba0 | 0x4c6ba7 | 2 |
| 23 | 0x4c6ba8 | 0x4c6baf | 2 |
| 24 | 0x4c6bb0 | 0x4c6bb3 | 1 |
| 25 | 0x4c6bb4 | 0x4c6bbf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 0 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871a98` | — | — | INDIRECTION | No | Yes |
| `0x8b4868` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CConversations::GetConversationStatus | CConversations | DATA | Yes | Yes |

## Class Context: `CConversations`

```mermaid
classDiagram
    class CConversations {
        undefined ?
        IsPlayerInPositionForConversation()
        StartSettingUpConversation()
        RemoveConversationForPed()
        SetUpConversationNode()
        EnableConversation()
    }
    note "No inheritance relations found"
```

