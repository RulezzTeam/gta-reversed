# Function: `EnableConversation`

> **Qualified Name:** `CConversations::EnableConversation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c6994` |
| **Signature** | `void EnableConversation(CPed * pPed, bool bEnable)` |
| **Return Type** | `void` |
| **Namespace** | `CConversations` |
| **Class** | `CConversations` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x4c6994` .. `0x4c6aab` |

## Function Metadata

**Comment:**

conversations.cpp:593
DWARF DIE: 5296f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c6994
 * Qualified namespace: CConversations
 * Class / struct (namespace): CConversations
 * Signature: void EnableConversation(CPed * pPed, bool bEnable)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* conversations.cpp:593
   DWARF DIE: 5296f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CConversations::EnableConversation(CPed *pPed,bool bEnable)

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
  *(bool *)(lVar1 * 0x20 + 0xa81094) = bEnable;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c69a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81080, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 1 | `0x4c69a8` | **CBRANCH** | `` | `(ram, 0x4c6a44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4c69b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa810a0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 3 | `0x4c69b4` | **CBRANCH** | `` | `(ram, 0x4c6a4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4c69bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa810c0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 5 | `0x4c69c0` | **CBRANCH** | `` | `(ram, 0x4c6a54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4c69c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa810e0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 7 | `0x4c69cc` | **CBRANCH** | `` | `(ram, 0x4c6a5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4c69d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81100, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 9 | `0x4c69d8` | **CBRANCH** | `` | `(ram, 0x4c6a64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4c69e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81120, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 11 | `0x4c69e4` | **CBRANCH** | `` | `(ram, 0x4c6a6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4c69ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81140, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 13 | `0x4c69f0` | **CBRANCH** | `` | `(ram, 0x4c6a74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4c69f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81160, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 15 | `0x4c69fc` | **CBRANCH** | `` | `(ram, 0x4c6a7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4c6a04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81180, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 17 | `0x4c6a08` | **CBRANCH** | `` | `(ram, 0x4c6a84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4c6a10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa811a0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 19 | `0x4c6a14` | **CBRANCH** | `` | `(ram, 0x4c6a8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4c6a1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa811c0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 21 | `0x4c6a20` | **CBRANCH** | `` | `(ram, 0x4c6a94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4c6a28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa811e0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 23 | `0x4c6a2c` | **CBRANCH** | `` | `(ram, 0x4c6a9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4c6a34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81200, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 25 | `0x4c6a38` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 26 | `0x4c6a3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4c6a3c` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 28 | `0x4c6a44` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x4c6a48` | **BRANCH** | `` | `(ram, 0x4c6aa0, 1)` | Unconditional jump to target address |
| 30 | `0x4c6a4c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 31 | `0x4c6a50` | **BRANCH** | `` | `(ram, 0x4c6aa0, 1)` | Unconditional jump to target address |
| 32 | `0x4c6a54` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 33 | `0x4c6a58` | **BRANCH** | `` | `(ram, 0x4c6aa0, 1)` | Unconditional jump to target address |
| 34 | `0x4c6a5c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 35 | `0x4c6a60` | **BRANCH** | `` | `(ram, 0x4c6aa0, 1)` | Unconditional jump to target address |
| 36 | `0x4c6a64` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 37 | `0x4c6a68` | **BRANCH** | `` | `(ram, 0x4c6aa0, 1)` | Unconditional jump to target address |
| 38 | `0x4c6a6c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 39 | `0x4c6a70` | **BRANCH** | `` | `(ram, 0x4c6aa0, 1)` | Unconditional jump to target address |
| 40 | `0x4c6a74` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 41 | `0x4c6a78` | **BRANCH** | `` | `(ram, 0x4c6aa0, 1)` | Unconditional jump to target address |
| 42 | `0x4c6a7c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 43 | `0x4c6a80` | **BRANCH** | `` | `(ram, 0x4c6aa0, 1)` | Unconditional jump to target address |
| 44 | `0x4c6a84` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 45 | `0x4c6a88` | **BRANCH** | `` | `(ram, 0x4c6aa0, 1)` | Unconditional jump to target address |
| 46 | `0x4c6a8c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 47 | `0x4c6a90` | **BRANCH** | `` | `(ram, 0x4c6aa0, 1)` | Unconditional jump to target address |
| 48 | `0x4c6a94` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 49 | `0x4c6a98` | **BRANCH** | `` | `(ram, 0x4c6aa0, 1)` | Unconditional jump to target address |
| 50 | `0x4c6a9c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 51 | `0x4c6aa0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Integer multiplication |
| 52 | `0x4c6aa0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4c6aa4` | **INT_ADD** | `(unique, 0xbc00, 8)` | `(unique, 0x8800, 8), (const, 0xa81094, 8)` | Integer addition |
| 54 | `0x4c6aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000069, 8), (register, 0x4008, 1)` | Store value to memory address |
| 55 | `0x4c6aa4` | **INDIRECT** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4c6aa4` | **INDIRECT** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4c6aa4` | **INDIRECT** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4c6aa4` | **INDIRECT** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4c6aa4` | **INDIRECT** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4c6aa4` | **INDIRECT** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4c6aa4` | **INDIRECT** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4c6aa4` | **INDIRECT** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4c6aa4` | **INDIRECT** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4c6aa4` | **INDIRECT** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4c6aa4` | **INDIRECT** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4c6aa4` | **INDIRECT** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4c6aa4` | **INDIRECT** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4c6aa4` | **CAST** | `(unique, 0x10000069, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 69 | `0x4c6aa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 70 | `0x4c6aa8` | **COPY** | `(ram, 0xa81080, 8)` | `(ram, 0xa81080, 8)` | Direct copy/assignment of a value |
| 71 | `0x4c6aa8` | **COPY** | `(ram, 0xa810a0, 8)` | `(ram, 0xa810a0, 8)` | Direct copy/assignment of a value |
| 72 | `0x4c6aa8` | **COPY** | `(ram, 0xa810c0, 8)` | `(ram, 0xa810c0, 8)` | Direct copy/assignment of a value |
| 73 | `0x4c6aa8` | **COPY** | `(ram, 0xa810e0, 8)` | `(ram, 0xa810e0, 8)` | Direct copy/assignment of a value |
| 74 | `0x4c6aa8` | **COPY** | `(ram, 0xa81100, 8)` | `(ram, 0xa81100, 8)` | Direct copy/assignment of a value |
| 75 | `0x4c6aa8` | **COPY** | `(ram, 0xa81120, 8)` | `(ram, 0xa81120, 8)` | Direct copy/assignment of a value |
| 76 | `0x4c6aa8` | **COPY** | `(ram, 0xa81140, 8)` | `(ram, 0xa81140, 8)` | Direct copy/assignment of a value |
| 77 | `0x4c6aa8` | **COPY** | `(ram, 0xa81160, 8)` | `(ram, 0xa81160, 8)` | Direct copy/assignment of a value |
| 78 | `0x4c6aa8` | **COPY** | `(ram, 0xa81180, 8)` | `(ram, 0xa81180, 8)` | Direct copy/assignment of a value |
| 79 | `0x4c6aa8` | **COPY** | `(ram, 0xa811a0, 8)` | `(ram, 0xa811a0, 8)` | Direct copy/assignment of a value |
| 80 | `0x4c6aa8` | **COPY** | `(ram, 0xa811c0, 8)` | `(ram, 0xa811c0, 8)` | Direct copy/assignment of a value |
| 81 | `0x4c6aa8` | **COPY** | `(ram, 0xa811e0, 8)` | `(ram, 0xa811e0, 8)` | Direct copy/assignment of a value |
| 82 | `0x4c6aa8` | **COPY** | `(ram, 0xa81200, 8)` | `(ram, 0xa81200, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x34c00, 8) | ? | — | 167 | 233 | 66 |
| lVar1 | (register, 0x4050, 8) | ? | — | 170 | 233 | 63 |
| lVar1 | (register, 0x4050, 8) | ? | — | 183 | 233 | 50 |
| lVar1 | (register, 0x4050, 8) | ? | — | 184 | 233 | 49 |
| lVar1 | (register, 0x4050, 8) | ? | — | 186 | 233 | 47 |
| lVar1 | (register, 0x4050, 8) | ? | — | 188 | 233 | 45 |
| lVar1 | (register, 0x4050, 8) | ? | — | 192 | 233 | 41 |
| lVar1 | (register, 0x4050, 8) | ? | — | 196 | 233 | 37 |
| lVar1 | (register, 0x4050, 8) | ? | — | 198 | 233 | 35 |
| lVar1 | (register, 0x4050, 8) | ? | — | 200 | 233 | 33 |
| lVar1 | (register, 0x4050, 8) | ? | — | 204 | 233 | 29 |
| lVar1 | (register, 0x4050, 8) | ? | — | 206 | 233 | 27 |
| lVar1 | (register, 0x4050, 8) | ? | — | 208 | 233 | 25 |
| lVar1 | (register, 0x4050, 8) | ? | — | 210 | 233 | 23 |
| lVar1 | (register, 0x4050, 8) | ? | — | 162 | 233 | 71 |
| pPed | (register, 0x4000, 8) | ? | — | 9 | 155 | 146 |
| bEnable | (register, 0x4008, 1) | ? | — | 180 | 180 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| bEnable | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4050, 8) | 0x4c6aa0 | INT_MULT@0x4c6aa0 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 44

## Decompiler AST

Nodes: 194 | Edges: 193

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c6994 | — |
| block_1 | BlockNode | B1 | 0x4c6a44 | — |
| block_2 | BlockNode | B2 | 0x4c69ac | — |
| block_3 | BlockNode | B3 | 0x4c6a4c | — |
| block_4 | BlockNode | B4 | 0x4c69b8 | — |
| block_5 | BlockNode | B5 | 0x4c6a54 | — |
| block_6 | BlockNode | B6 | 0x4c69c4 | — |
| block_7 | BlockNode | B7 | 0x4c6a5c | — |
| block_8 | BlockNode | B8 | 0x4c69d0 | — |
| block_9 | BlockNode | B9 | 0x4c6a64 | — |
| block_10 | BlockNode | B10 | 0x4c69dc | — |
| block_11 | BlockNode | B11 | 0x4c6a6c | — |
| block_12 | BlockNode | B12 | 0x4c69e8 | — |
| block_13 | BlockNode | B13 | 0x4c6a74 | — |
| block_14 | BlockNode | B14 | 0x4c69f4 | — |
| block_15 | BlockNode | B15 | 0x4c6a7c | — |
| block_16 | BlockNode | B16 | 0x4c6a00 | — |
| block_17 | BlockNode | B17 | 0x4c6a84 | — |
| block_18 | BlockNode | B18 | 0x4c6a0c | — |
| block_19 | BlockNode | B19 | 0x4c6a8c | — |
| block_20 | BlockNode | B20 | 0x4c6a18 | — |
| block_21 | BlockNode | B21 | 0x4c6a94 | — |
| block_22 | BlockNode | B22 | 0x4c6a24 | — |
| block_23 | BlockNode | B23 | 0x4c6a9c | — |
| block_24 | BlockNode | B24 | 0x4c6a30 | — |
| block_25 | BlockNode | B25 | 0x4c6a3c | — |
| block_26 | BlockNode | B26 | 0x4c6aa0 | — |
| stmt_0 | StmtNode | assignment | 0x4c69a0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xa81080, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4c69a8 | 1 |
| expr_3 | ExprNode | None (ram, 0x4c6a44, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c69b0 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xa810a0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4c69b4 | 3 |
| expr_7 | ExprNode | None (ram, 0x4c6a4c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c69bc | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xa810c0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x4c69c0 | 5 |
| expr_11 | ExprNode | None (ram, 0x4c6a54, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c69c8 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0xa810e0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4c69cc | 7 |
| expr_15 | ExprNode | None (ram, 0x4c6a5c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c69d4 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (ram, 0xa81100, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4c69d8 | 9 |
| expr_19 | ExprNode | None (ram, 0x4c6a64, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c69e0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (ram, 0xa81120, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x4c69e4 | 11 |
| expr_23 | ExprNode | None (ram, 0x4c6a6c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c69ec | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (ram, 0xa81140, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4c69f0 | 13 |
| expr_27 | ExprNode | None (ram, 0x4c6a74, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c69f8 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (ram, 0xa81160, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4c69fc | 15 |
| expr_31 | ExprNode | None (ram, 0x4c6a7c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c6a04 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (ram, 0xa81180, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4c6a08 | 17 |
| expr_35 | ExprNode | None (ram, 0x4c6a84, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c6a10 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (ram, 0xa811a0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x4c6a14 | 19 |
| expr_39 | ExprNode | None (ram, 0x4c6a8c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c6a1c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (ram, 0xa811c0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x4c6a20 | 21 |
| expr_43 | ExprNode | None (ram, 0x4c6a94, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c6a28 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (ram, 0xa811e0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x4c6a2c | 23 |
| expr_47 | ExprNode | None (ram, 0x4c6a9c, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c6a34 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (ram, 0xa81200, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c6a38 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (const, 0xc, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x4c6a3c | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c6a3c | 27 |
| expr_55 | ExprNode | (unique, 0x34c00, 8) (const, 0xd, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c6a44 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x4c6a48 | 29 |
| expr_59 | ExprNode | None (ram, 0x4c6aa0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c6a4c | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x4c6a50 | 31 |
| expr_63 | ExprNode | None (ram, 0x4c6aa0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c6a54 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (const, 0x2, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x4c6a58 | 33 |
| expr_67 | ExprNode | None (ram, 0x4c6aa0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c6a5c | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (const, 0x3, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x4c6a60 | 35 |
| expr_71 | ExprNode | None (ram, 0x4c6aa0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c6a64 | 36 |
| expr_73 | ExprNode | (register, 0x4050, 8) (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x4c6a68 | 37 |
| expr_75 | ExprNode | None (ram, 0x4c6aa0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c6a6c | 38 |
| expr_77 | ExprNode | (register, 0x4050, 8) (const, 0x5, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x4c6a70 | 39 |
| expr_79 | ExprNode | None (ram, 0x4c6aa0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c6a74 | 40 |
| expr_81 | ExprNode | (register, 0x4050, 8) (const, 0x6, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x4c6a78 | 41 |
| expr_83 | ExprNode | None (ram, 0x4c6aa0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c6a7c | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (const, 0x7, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x4c6a80 | 43 |
| expr_87 | ExprNode | None (ram, 0x4c6aa0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c6a84 | 44 |
| expr_89 | ExprNode | (register, 0x4050, 8) (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x4c6a88 | 45 |
| expr_91 | ExprNode | None (ram, 0x4c6aa0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c6a8c | 46 |
| expr_93 | ExprNode | (register, 0x4050, 8) (const, 0x9, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x4c6a90 | 47 |
| expr_95 | ExprNode | None (ram, 0x4c6aa0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c6a94 | 48 |
| expr_97 | ExprNode | (register, 0x4050, 8) (const, 0xa, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x4c6a98 | 49 |
| expr_99 | ExprNode | None (ram, 0x4c6aa0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c6a9c | 50 |
| expr_101 | ExprNode | (register, 0x4050, 8) (const, 0xb, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c6aa0 | 51 |
| expr_103 | ExprNode | (unique, 0x8800, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c6aa0 | 52 |
| expr_105 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_106 | StmtNode | assignment | 0x4c6aa4 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x8800, 8), (const, 0xa81094, 8) | — | — |
| stmt_108 | StmtNode | store | 0x4c6aa4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000069, 8), (register, 0x4008, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c6aa4 | 55 |
| expr_111 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8), (const, 0xb4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c6aa4 | 56 |
| expr_113 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8), (const, 0xb4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c6aa4 | 57 |
| expr_115 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8), (const, 0xb4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c6aa4 | 58 |
| expr_117 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8), (const, 0xb4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c6aa4 | 59 |
| expr_119 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8), (const, 0xb4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c6aa4 | 60 |
| expr_121 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8), (const, 0xb4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c6aa4 | 61 |
| expr_123 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8), (const, 0xb4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c6aa4 | 62 |
| expr_125 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8), (const, 0xb4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c6aa4 | 63 |
| expr_127 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8), (const, 0xb4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c6aa4 | 64 |
| expr_129 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8), (const, 0xb4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c6aa4 | 65 |
| expr_131 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8), (const, 0xb4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c6aa4 | 66 |
| expr_133 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8), (const, 0xb4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c6aa4 | 67 |
| expr_135 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8), (const, 0xb4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c6aa4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000069, 8) (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | return | 0x4c6aa8 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c6aa8 | 70 |
| expr_141 | ExprNode | (ram, 0xa81080, 8) (ram, 0xa81080, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c6aa8 | 71 |
| expr_143 | ExprNode | (ram, 0xa810a0, 8) (ram, 0xa810a0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c6aa8 | 72 |
| expr_145 | ExprNode | (ram, 0xa810c0, 8) (ram, 0xa810c0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c6aa8 | 73 |
| expr_147 | ExprNode | (ram, 0xa810e0, 8) (ram, 0xa810e0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c6aa8 | 74 |
| expr_149 | ExprNode | (ram, 0xa81100, 8) (ram, 0xa81100, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c6aa8 | 75 |
| expr_151 | ExprNode | (ram, 0xa81120, 8) (ram, 0xa81120, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c6aa8 | 76 |
| expr_153 | ExprNode | (ram, 0xa81140, 8) (ram, 0xa81140, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c6aa8 | 77 |
| expr_155 | ExprNode | (ram, 0xa81160, 8) (ram, 0xa81160, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c6aa8 | 78 |
| expr_157 | ExprNode | (ram, 0xa81180, 8) (ram, 0xa81180, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c6aa8 | 79 |
| expr_159 | ExprNode | (ram, 0xa811a0, 8) (ram, 0xa811a0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c6aa8 | 80 |
| expr_161 | ExprNode | (ram, 0xa811c0, 8) (ram, 0xa811c0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c6aa8 | 81 |
| expr_163 | ExprNode | (ram, 0xa811e0, 8) (ram, 0xa811e0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c6aa8 | 82 |
| expr_165 | ExprNode | (ram, 0xa81200, 8) (ram, 0xa81200, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c69a0 | (register, 0x108, 1) = int_equal((ram, 0xa81080, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81080, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x4c69a8 | if ((register, 0x108, 1)) goto (ram, 0x4c6a44, 1) |  | (ram, 0x4c6a44, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4c69b0 | (register, 0x108, 1) = int_equal((ram, 0xa810a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa810a0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x4c69b4 | if ((register, 0x108, 1)) goto (ram, 0x4c6a4c, 1) |  | (ram, 0x4c6a4c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4c69bc | (register, 0x108, 1) = int_equal((ram, 0xa810c0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa810c0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x4c69c0 | if ((register, 0x108, 1)) goto (ram, 0x4c6a54, 1) |  | (ram, 0x4c6a54, 1), (register, 0x108, 1) | inferred |
| 6 | 0x4c69c8 | (register, 0x108, 1) = int_equal((ram, 0xa810e0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa810e0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x4c69cc | if ((register, 0x108, 1)) goto (ram, 0x4c6a5c, 1) |  | (ram, 0x4c6a5c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4c69d4 | (register, 0x108, 1) = int_equal((ram, 0xa81100, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81100, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x4c69d8 | if ((register, 0x108, 1)) goto (ram, 0x4c6a64, 1) |  | (ram, 0x4c6a64, 1), (register, 0x108, 1) | inferred |
| 10 | 0x4c69e0 | (register, 0x108, 1) = int_equal((ram, 0xa81120, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81120, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x4c69e4 | if ((register, 0x108, 1)) goto (ram, 0x4c6a6c, 1) |  | (ram, 0x4c6a6c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x4c69ec | (register, 0x108, 1) = int_equal((ram, 0xa81140, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81140, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x4c69f0 | if ((register, 0x108, 1)) goto (ram, 0x4c6a74, 1) |  | (ram, 0x4c6a74, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4c69f8 | (register, 0x108, 1) = int_equal((ram, 0xa81160, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81160, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x4c69fc | if ((register, 0x108, 1)) goto (ram, 0x4c6a7c, 1) |  | (ram, 0x4c6a7c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4c6a04 | (register, 0x108, 1) = int_equal((ram, 0xa81180, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81180, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x4c6a08 | if ((register, 0x108, 1)) goto (ram, 0x4c6a84, 1) |  | (ram, 0x4c6a84, 1), (register, 0x108, 1) | inferred |
| 18 | 0x4c6a10 | (register, 0x108, 1) = int_equal((ram, 0xa811a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa811a0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x4c6a14 | if ((register, 0x108, 1)) goto (ram, 0x4c6a8c, 1) |  | (ram, 0x4c6a8c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x4c6a1c | (register, 0x108, 1) = int_equal((ram, 0xa811c0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa811c0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x4c6a20 | if ((register, 0x108, 1)) goto (ram, 0x4c6a94, 1) |  | (ram, 0x4c6a94, 1), (register, 0x108, 1) | inferred |
| 22 | 0x4c6a28 | (register, 0x108, 1) = int_equal((ram, 0xa811e0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa811e0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x4c6a2c | if ((register, 0x108, 1)) goto (ram, 0x4c6a9c, 1) |  | (ram, 0x4c6a9c, 1), (register, 0x108, 1) | inferred |
| 24 | 0x4c6a34 | (register, 0x108, 1) = int_notequal((ram, 0xa81200, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81200, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x4c6a38 | (register, 0x4050, 8) = copy((const, 0xc, 8)) | (register, 0x4050, 8) | (const, 0xc, 8) | inferred |
| 26 | 0x4c6a3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x4c6a3c | (unique, 0x34c00, 8) = copy((const, 0xd, 8)) | (unique, 0x34c00, 8) | (const, 0xd, 8) | inferred |
| 28 | 0x4c6a44 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x4c6a48 | branch((ram, 0x4c6aa0, 1)) |  | (ram, 0x4c6aa0, 1) | inferred |
| 30 | 0x4c6a4c | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 31 | 0x4c6a50 | branch((ram, 0x4c6aa0, 1)) |  | (ram, 0x4c6aa0, 1) | inferred |
| 32 | 0x4c6a54 | (register, 0x4050, 8) = copy((const, 0x2, 8)) | (register, 0x4050, 8) | (const, 0x2, 8) | inferred |
| 33 | 0x4c6a58 | branch((ram, 0x4c6aa0, 1)) |  | (ram, 0x4c6aa0, 1) | inferred |
| 34 | 0x4c6a5c | (register, 0x4050, 8) = copy((const, 0x3, 8)) | (register, 0x4050, 8) | (const, 0x3, 8) | inferred |
| 35 | 0x4c6a60 | branch((ram, 0x4c6aa0, 1)) |  | (ram, 0x4c6aa0, 1) | inferred |
| 36 | 0x4c6a64 | (register, 0x4050, 8) = copy((const, 0x4, 8)) | (register, 0x4050, 8) | (const, 0x4, 8) | inferred |
| 37 | 0x4c6a68 | branch((ram, 0x4c6aa0, 1)) |  | (ram, 0x4c6aa0, 1) | inferred |
| 38 | 0x4c6a6c | (register, 0x4050, 8) = copy((const, 0x5, 8)) | (register, 0x4050, 8) | (const, 0x5, 8) | inferred |
| 39 | 0x4c6a70 | branch((ram, 0x4c6aa0, 1)) |  | (ram, 0x4c6aa0, 1) | inferred |
| 40 | 0x4c6a74 | (register, 0x4050, 8) = copy((const, 0x6, 8)) | (register, 0x4050, 8) | (const, 0x6, 8) | inferred |
| 41 | 0x4c6a78 | branch((ram, 0x4c6aa0, 1)) |  | (ram, 0x4c6aa0, 1) | inferred |
| 42 | 0x4c6a7c | (register, 0x4050, 8) = copy((const, 0x7, 8)) | (register, 0x4050, 8) | (const, 0x7, 8) | inferred |
| 43 | 0x4c6a80 | branch((ram, 0x4c6aa0, 1)) |  | (ram, 0x4c6aa0, 1) | inferred |
| 44 | 0x4c6a84 | (register, 0x4050, 8) = copy((const, 0x8, 8)) | (register, 0x4050, 8) | (const, 0x8, 8) | inferred |
| 45 | 0x4c6a88 | branch((ram, 0x4c6aa0, 1)) |  | (ram, 0x4c6aa0, 1) | inferred |
| 46 | 0x4c6a8c | (register, 0x4050, 8) = copy((const, 0x9, 8)) | (register, 0x4050, 8) | (const, 0x9, 8) | inferred |
| 47 | 0x4c6a90 | branch((ram, 0x4c6aa0, 1)) |  | (ram, 0x4c6aa0, 1) | inferred |
| 48 | 0x4c6a94 | (register, 0x4050, 8) = copy((const, 0xa, 8)) | (register, 0x4050, 8) | (const, 0xa, 8) | inferred |
| 49 | 0x4c6a98 | branch((ram, 0x4c6aa0, 1)) |  | (ram, 0x4c6aa0, 1) | inferred |
| 50 | 0x4c6a9c | (register, 0x4050, 8) = copy((const, 0xb, 8)) | (register, 0x4050, 8) | (const, 0xb, 8) | inferred |
| 51 | 0x4c6aa0 | (unique, 0x8800, 8) = int_mult((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0x8800, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 52 | 0x4c6aa0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (unique, 0x34c00, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)... | inferred |
| 53 | 0x4c6aa4 | (unique, 0xbc00, 8) = (unique, 0x8800, 8) + (const, 0xa81094, 8) | (unique, 0xbc00, 8) | (unique, 0x8800, 8), (const, 0xa81094, 8) | exact |
| 54 | 0x4c6aa4 | *((unique, 0x10000069, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0x10000069, 8), (register, 0x4008, 1) | exact |
| 55 | 0x4c6aa4 | (ram, 0xa81080, 8) = indirect((ram, 0xa81080, 8), (const, 0xb4, 4)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8), (const, 0xb4, 4) | inferred |
| 56 | 0x4c6aa4 | (ram, 0xa810a0, 8) = indirect((ram, 0xa810a0, 8), (const, 0xb4, 4)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8), (const, 0xb4, 4) | inferred |
| 57 | 0x4c6aa4 | (ram, 0xa810c0, 8) = indirect((ram, 0xa810c0, 8), (const, 0xb4, 4)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8), (const, 0xb4, 4) | inferred |
| 58 | 0x4c6aa4 | (ram, 0xa810e0, 8) = indirect((ram, 0xa810e0, 8), (const, 0xb4, 4)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8), (const, 0xb4, 4) | inferred |
| 59 | 0x4c6aa4 | (ram, 0xa81100, 8) = indirect((ram, 0xa81100, 8), (const, 0xb4, 4)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8), (const, 0xb4, 4) | inferred |
| 60 | 0x4c6aa4 | (ram, 0xa81120, 8) = indirect((ram, 0xa81120, 8), (const, 0xb4, 4)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8), (const, 0xb4, 4) | inferred |
| 61 | 0x4c6aa4 | (ram, 0xa81140, 8) = indirect((ram, 0xa81140, 8), (const, 0xb4, 4)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8), (const, 0xb4, 4) | inferred |
| 62 | 0x4c6aa4 | (ram, 0xa81160, 8) = indirect((ram, 0xa81160, 8), (const, 0xb4, 4)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8), (const, 0xb4, 4) | inferred |
| 63 | 0x4c6aa4 | (ram, 0xa81180, 8) = indirect((ram, 0xa81180, 8), (const, 0xb4, 4)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8), (const, 0xb4, 4) | inferred |
| 64 | 0x4c6aa4 | (ram, 0xa811a0, 8) = indirect((ram, 0xa811a0, 8), (const, 0xb4, 4)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8), (const, 0xb4, 4) | inferred |
| 65 | 0x4c6aa4 | (ram, 0xa811c0, 8) = indirect((ram, 0xa811c0, 8), (const, 0xb4, 4)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8), (const, 0xb4, 4) | inferred |
| 66 | 0x4c6aa4 | (ram, 0xa811e0, 8) = indirect((ram, 0xa811e0, 8), (const, 0xb4, 4)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8), (const, 0xb4, 4) | inferred |
| 67 | 0x4c6aa4 | (ram, 0xa81200, 8) = indirect((ram, 0xa81200, 8), (const, 0xb4, 4)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8), (const, 0xb4, 4) | inferred |
| 68 | 0x4c6aa4 | (unique, 0x10000069, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000069, 8) | (unique, 0xbc00, 8) | inferred |
| 69 | 0x4c6aa8 | return  |  | (const, 0x0, 8) | inferred |
| 70 | 0x4c6aa8 | (ram, 0xa81080, 8) = copy((ram, 0xa81080, 8)) | (ram, 0xa81080, 8) | (ram, 0xa81080, 8) | inferred |
| 71 | 0x4c6aa8 | (ram, 0xa810a0, 8) = copy((ram, 0xa810a0, 8)) | (ram, 0xa810a0, 8) | (ram, 0xa810a0, 8) | inferred |
| 72 | 0x4c6aa8 | (ram, 0xa810c0, 8) = copy((ram, 0xa810c0, 8)) | (ram, 0xa810c0, 8) | (ram, 0xa810c0, 8) | inferred |
| 73 | 0x4c6aa8 | (ram, 0xa810e0, 8) = copy((ram, 0xa810e0, 8)) | (ram, 0xa810e0, 8) | (ram, 0xa810e0, 8) | inferred |
| 74 | 0x4c6aa8 | (ram, 0xa81100, 8) = copy((ram, 0xa81100, 8)) | (ram, 0xa81100, 8) | (ram, 0xa81100, 8) | inferred |
| 75 | 0x4c6aa8 | (ram, 0xa81120, 8) = copy((ram, 0xa81120, 8)) | (ram, 0xa81120, 8) | (ram, 0xa81120, 8) | inferred |
| 76 | 0x4c6aa8 | (ram, 0xa81140, 8) = copy((ram, 0xa81140, 8)) | (ram, 0xa81140, 8) | (ram, 0xa81140, 8) | inferred |
| 77 | 0x4c6aa8 | (ram, 0xa81160, 8) = copy((ram, 0xa81160, 8)) | (ram, 0xa81160, 8) | (ram, 0xa81160, 8) | inferred |
| 78 | 0x4c6aa8 | (ram, 0xa81180, 8) = copy((ram, 0xa81180, 8)) | (ram, 0xa81180, 8) | (ram, 0xa81180, 8) | inferred |
| 79 | 0x4c6aa8 | (ram, 0xa811a0, 8) = copy((ram, 0xa811a0, 8)) | (ram, 0xa811a0, 8) | (ram, 0xa811a0, 8) | inferred |
| 80 | 0x4c6aa8 | (ram, 0xa811c0, 8) = copy((ram, 0xa811c0, 8)) | (ram, 0xa811c0, 8) | (ram, 0xa811c0, 8) | inferred |
| 81 | 0x4c6aa8 | (ram, 0xa811e0, 8) = copy((ram, 0xa811e0, 8)) | (ram, 0xa811e0, 8) | (ram, 0xa811e0, 8) | inferred |
| 82 | 0x4c6aa8 | (ram, 0xa81200, 8) = copy((ram, 0xa81200, 8)) | (ram, 0xa81200, 8) | (ram, 0xa81200, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x4c6994\n0x4c69a8"]
    BB1["Block 1\n0x4c6a44\n0x4c6a48"]
    BB2["Block 2\n0x4c69ac\n0x4c69b4"]
    BB3["Block 3\n0x4c6a4c\n0x4c6a50"]
    BB4["Block 4\n0x4c69b8\n0x4c69c0"]
    BB5["Block 5\n0x4c6a54\n0x4c6a58"]
    BB6["Block 6\n0x4c69c4\n0x4c69cc"]
    BB7["Block 7\n0x4c6a5c\n0x4c6a60"]
    BB8["Block 8\n0x4c69d0\n0x4c69d8"]
    BB9["Block 9\n0x4c6a64\n0x4c6a68"]
    BB10["Block 10\n0x4c69dc\n0x4c69e4"]
    BB11["Block 11\n0x4c6a6c\n0x4c6a70"]
    BB12["Block 12\n0x4c69e8\n0x4c69f0"]
    BB13["Block 13\n0x4c6a74\n0x4c6a78"]
    BB14["Block 14\n0x4c69f4\n0x4c69fc"]
    BB15["Block 15\n0x4c6a7c\n0x4c6a80"]
    BB16["Block 16\n0x4c6a00\n0x4c6a08"]
    BB17["Block 17\n0x4c6a84\n0x4c6a88"]
    BB18["Block 18\n0x4c6a0c\n0x4c6a14"]
    BB19["Block 19\n0x4c6a8c\n0x4c6a90"]
    BB20["Block 20\n0x4c6a18\n0x4c6a20"]
    BB21["Block 21\n0x4c6a94\n0x4c6a98"]
    BB22["Block 22\n0x4c6a24\n0x4c6a2c"]
    BB23["Block 23\n0x4c6a9c\n0x4c6a9c"]
    BB24["Block 24\n0x4c6a30\n0x4c6a3c"]
    BB25["Block 25\n0x4c6a3c\n0x4c6a3c"]
    BB26["Block 26\n0x4c6aa0\n0x4c6aa8"]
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
| 0 | 0x4c6994 | 0x4c69a8 | 0 | 2 |
| 1 | 0x4c6a44 | 0x4c6a48 | 1 | 1 |
| 2 | 0x4c69ac | 0x4c69b4 | 1 | 2 |
| 3 | 0x4c6a4c | 0x4c6a50 | 1 | 1 |
| 4 | 0x4c69b8 | 0x4c69c0 | 1 | 2 |
| 5 | 0x4c6a54 | 0x4c6a58 | 1 | 1 |
| 6 | 0x4c69c4 | 0x4c69cc | 1 | 2 |
| 7 | 0x4c6a5c | 0x4c6a60 | 1 | 1 |
| 8 | 0x4c69d0 | 0x4c69d8 | 1 | 2 |
| 9 | 0x4c6a64 | 0x4c6a68 | 1 | 1 |
| 10 | 0x4c69dc | 0x4c69e4 | 1 | 2 |
| 11 | 0x4c6a6c | 0x4c6a70 | 1 | 1 |
| 12 | 0x4c69e8 | 0x4c69f0 | 1 | 2 |
| 13 | 0x4c6a74 | 0x4c6a78 | 1 | 1 |
| 14 | 0x4c69f4 | 0x4c69fc | 1 | 2 |
| 15 | 0x4c6a7c | 0x4c6a80 | 1 | 1 |
| 16 | 0x4c6a00 | 0x4c6a08 | 1 | 2 |
| 17 | 0x4c6a84 | 0x4c6a88 | 1 | 1 |
| 18 | 0x4c6a0c | 0x4c6a14 | 1 | 2 |
| 19 | 0x4c6a8c | 0x4c6a90 | 1 | 1 |
| 20 | 0x4c6a18 | 0x4c6a20 | 1 | 2 |
| 21 | 0x4c6a94 | 0x4c6a98 | 1 | 1 |
| 22 | 0x4c6a24 | 0x4c6a2c | 1 | 2 |
| 23 | 0x4c6a9c | 0x4c6a9c | 1 | 1 |
| 24 | 0x4c6a30 | 0x4c6a3c | 1 | 2 |
| 25 | 0x4c6a3c | 0x4c6a3c | 1 | 1 |
| 26 | 0x4c6aa0 | 0x4c6aa8 | 14 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x4c6994\n0x4c69ab"]
    BB1["Block 1\n0x4c69ac\n0x4c69b7"]
    BB2["Block 2\n0x4c69b8\n0x4c69c3"]
    BB3["Block 3\n0x4c69c4\n0x4c69cf"]
    BB4["Block 4\n0x4c69d0\n0x4c69db"]
    BB5["Block 5\n0x4c69dc\n0x4c69e7"]
    BB6["Block 6\n0x4c69e8\n0x4c69f3"]
    BB7["Block 7\n0x4c69f4\n0x4c69ff"]
    BB8["Block 8\n0x4c6a00\n0x4c6a0b"]
    BB9["Block 9\n0x4c6a0c\n0x4c6a17"]
    BB10["Block 10\n0x4c6a18\n0x4c6a23"]
    BB11["Block 11\n0x4c6a24\n0x4c6a2f"]
    BB12["Block 12\n0x4c6a30\n0x4c6a43"]
    BB13["Block 13\n0x4c6a44\n0x4c6a4b"]
    BB14["Block 14\n0x4c6a4c\n0x4c6a53"]
    BB15["Block 15\n0x4c6a54\n0x4c6a5b"]
    BB16["Block 16\n0x4c6a5c\n0x4c6a63"]
    BB17["Block 17\n0x4c6a64\n0x4c6a6b"]
    BB18["Block 18\n0x4c6a6c\n0x4c6a73"]
    BB19["Block 19\n0x4c6a74\n0x4c6a7b"]
    BB20["Block 20\n0x4c6a7c\n0x4c6a83"]
    BB21["Block 21\n0x4c6a84\n0x4c6a8b"]
    BB22["Block 22\n0x4c6a8c\n0x4c6a93"]
    BB23["Block 23\n0x4c6a94\n0x4c6a9b"]
    BB24["Block 24\n0x4c6a9c\n0x4c6a9f"]
    BB25["Block 25\n0x4c6aa0\n0x4c6aab"]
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
| 0 | 0x4c6994 | 0x4c69ab | 6 |
| 1 | 0x4c69ac | 0x4c69b7 | 3 |
| 2 | 0x4c69b8 | 0x4c69c3 | 3 |
| 3 | 0x4c69c4 | 0x4c69cf | 3 |
| 4 | 0x4c69d0 | 0x4c69db | 3 |
| 5 | 0x4c69dc | 0x4c69e7 | 3 |
| 6 | 0x4c69e8 | 0x4c69f3 | 3 |
| 7 | 0x4c69f4 | 0x4c69ff | 3 |
| 8 | 0x4c6a00 | 0x4c6a0b | 3 |
| 9 | 0x4c6a0c | 0x4c6a17 | 3 |
| 10 | 0x4c6a18 | 0x4c6a23 | 3 |
| 11 | 0x4c6a24 | 0x4c6a2f | 3 |
| 12 | 0x4c6a30 | 0x4c6a43 | 5 |
| 13 | 0x4c6a44 | 0x4c6a4b | 2 |
| 14 | 0x4c6a4c | 0x4c6a53 | 2 |
| 15 | 0x4c6a54 | 0x4c6a5b | 2 |
| 16 | 0x4c6a5c | 0x4c6a63 | 2 |
| 17 | 0x4c6a64 | 0x4c6a6b | 2 |
| 18 | 0x4c6a6c | 0x4c6a73 | 2 |
| 19 | 0x4c6a74 | 0x4c6a7b | 2 |
| 20 | 0x4c6a7c | 0x4c6a83 | 2 |
| 21 | 0x4c6a84 | 0x4c6a8b | 2 |
| 22 | 0x4c6a8c | 0x4c6a93 | 2 |
| 23 | 0x4c6a94 | 0x4c6a9b | 2 |
| 24 | 0x4c6a9c | 0x4c6a9f | 1 |
| 25 | 0x4c6aa0 | 0x4c6aab | 3 |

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
| parameter | bEnable | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000069, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EnableConversation["EnableConversation"]
    EnableConversation_caller["EnableConversation"]
    EnableConversation_caller --> EnableConversation
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `EnableConversation` | `CConversations` | `0x3247e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9434a0` | — | — | DATA | No | Yes |
| `0x3247ec` | CConversations::EnableConversation | CConversations | COMPUTED_CALL | Yes | Yes |
| `0x871a90` | — | — | INDIRECTION | No | Yes |
| `0x8b4850` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CConversations::EnableConversation | CConversations | DATA | Yes | Yes |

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

