# Function: `PurgeRequestList`

> **Qualified Name:** `CStreaming::PurgeRequestList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4940e8` |
| **Signature** | `void PurgeRequestList(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x4940e8` .. `0x4941c3` |

## Function Metadata

**Comment:**

streaming.cpp:777
DWARF DIE: 4870c5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4940e8
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void PurgeRequestList(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * TYPE: CStreamingInfo * | CStreamingInfo
 */

/* streaming.cpp:777
   DWARF DIE: 4870c5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::PurgeRequestList(void)

{
  CStreamingInfo *pCVar1;
  CStreamingInfo *pCVar2;
  CStreamingInfo *pCVar3;
  
                    /* Unresolved local var: CStreamingInfo * pToDelete@[???]
                       Unresolved local var: int32 index@[???]
                       Unresolved local var: CStreamingInfo * pPrev@[???] */
                    /* Begin: inline CStreamingInfo * GetPrev(CStreamingInfo * this) */
  if ((long)ms_pEndRequestedList->m_prevIndex == -1) {
    pCVar1 = (CStreamingInfo *)0x0;
  }
  else {
    pCVar1 = CStreamingInfo::ms_pArrayBase + ms_pEndRequestedList->m_prevIndex;
  }
  pCVar2 = ms_pStartRequestedList;
  if (pCVar1 != ms_pStartRequestedList) {
    do {
                    /* Begin: inline CStreamingInfo * GetPrev(CStreamingInfo * this) */
      if ((long)pCVar1->m_prevIndex == -1) {
        pCVar3 = (CStreamingInfo *)0x0;
      }
      else {
        pCVar3 = CStreamingInfo::ms_pArrayBase + pCVar1->m_prevIndex;
      }
                    /* Begin: inline uint8 IsFlagSet(CStreamingInfo * this, int32 flag) */
      if ((pCVar1->m_flags & 0x1e) == 0) {
        RemoveModel((int)((ulong)&pCVar1[-0x7f4e1].m_status >> 2) * -0x33333333);
        pCVar2 = ms_pStartRequestedList;
      }
      pCVar1 = pCVar3;
    } while (pCVar3 != pCVar2);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4940f4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x4940f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4940f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(ram, 0xa729d0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4940f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 4 | `0x4940fc` | **CBRANCH** | `` | `(ram, 0x49411c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x494114` | **PTRADD** | `(register, 0x4040, 8)` | `(ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x494118` | **BRANCH** | `` | `(ram, 0x494120, 1)` | Unconditional jump to target address |
| 7 | `0x49411c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x494120` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x494140` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (ram, 0xa729c8, 8)` | Integer inequality comparison (!=) |
| 10 | `0x494144` | **CBRANCH** | `` | `(ram, 0x4941b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x494144` | **COPY** | `(unique, 0x1000007c, 8)` | `(ram, 0xa729c8, 8)` | Direct copy/assignment of a value |
| 12 | `0x494164` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x494164` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 14 | `0x494164` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000005c, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x494164` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000074, 8), (unique, 0x1000007c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x494164` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x494164` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x494164` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x494164` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x494168` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 21 | `0x49416c` | **CBRANCH** | `` | `(ram, 0x494180, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x494178` | **PTRADD** | `(register, 0x40c0, 8)` | `(ram, 0x9f2178, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x49417c` | **BRANCH** | `` | `(ram, 0x494184, 1)` | Unconditional jump to target address |
| 24 | `0x494180` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x494184` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x494184` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x494184` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x494188` | **INT_AND** | `(unique, 0x10000021, 1)` | `(unique, 0x4a100, 1), (const, 0x1e, 1)` | Bitwise AND |
| 29 | `0x49418c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000021, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 30 | `0x49418c` | **CBRANCH** | `` | `(ram, 0x4941a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 31 | `0x49418c` | **COPY** | `(unique, 0x10000064, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 32 | `0x494190` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffff80b1f, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x494190` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000004c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x494194` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x10000084, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 35 | `0x494194` | **CAST** | `(unique, 0x10000084, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 36 | `0x494198` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0xcccccccd, 4)` | Integer multiplication |
| 37 | `0x494198` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x49419c` | **CALL** | `` | `(ram, 0x491ff0, 8), (unique, 0x55e00, 4)` | Direct function call |
| 39 | `0x49419c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x49419c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x49419c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4941a0` | **COPY** | `(unique, 0x1000006c, 8)` | `(ram, 0xa729c8, 8)` | Direct copy/assignment of a value |
| 43 | `0x4941a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 44 | `0x4941a4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000064, 8), (unique, 0x1000006c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4941a4` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4941a4` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4941a4` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4941ac` | **CBRANCH** | `` | `(ram, 0x494164, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4941ac` | **COPY** | `(unique, 0x1000005c, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 50 | `0x4941ac` | **COPY** | `(unique, 0x10000074, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 51 | `0x4941b0` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4941b0` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4941b0` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4941c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x4941c0` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 56 | `0x4941c0` | **COPY** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8)` | Direct copy/assignment of a value |
| 57 | `0x4941c0` | **COPY** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x10000064, 8) | ? | — | 245 | 337 | 92 |
| pCVar2 | (unique, 0x1000006c, 8) | ? | — | 245 | 338 | 93 |
| pCVar2 | (unique, 0x10000074, 8) | ? | — | 247 | 339 | 92 |
| pCVar2 | (unique, 0x1000007c, 8) | ? | — | 247 | 340 | 93 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 123 | 339 | 216 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 247 | 337 | 90 |
| pCVar1 | (unique, 0x1000005c, 8) | ? | — | 241 | 336 | 95 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 241 | 334 | 93 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 68 | 243 | 175 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 243 | 330 | 87 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 159 | 243 | 84 |
| pCVar3 | (register, 0x40c0, 8) | ? | — | 123 | 336 | 213 |
| pCVar3 | (register, 0x40c0, 8) | ? | — | 267 | 332 | 65 |
| pCVar3 | (register, 0x40c0, 8) | ? | — | 158 | 267 | 109 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4048, 8) | 0x4941a4 | INT_NOTEQUAL@0x4941a4, COPY@0x4941ac |
| pCVar2 | (register, 0x4048, 8) | 0x494164 | COPY@0x49418c |
| pCVar1 | (register, 0x4040, 8) | 0x494164 | PTRSUB@0x494164, PTRSUB@0x494184, PTRADD@0x494190 |
| pCVar1 | (register, 0x4040, 8) | 0x494120 | INT_NOTEQUAL@0x494140, MULTIEQUAL@0x494164 |
| pCVar3 | (register, 0x40c0, 8) | 0x494184 | INT_NOTEQUAL@0x4941a4, COPY@0x4941ac |

### SSA Def-Use Graph

Nodes: 14 | Edges: 33

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4940e8 | — |
| block_1 | BlockNode | B1 | 0x49411c | — |
| block_2 | BlockNode | B2 | 0x494100 | — |
| block_3 | BlockNode | B3 | 0x494120 | — |
| block_4 | BlockNode | B4 | 0x494164 | — |
| block_5 | BlockNode | B5 | 0x494180 | — |
| block_6 | BlockNode | B6 | 0x494170 | — |
| block_7 | BlockNode | B7 | 0x494184 | — |
| block_8 | BlockNode | B8 | 0x494190 | — |
| block_9 | BlockNode | B9 | 0x4941a4 | — |
| block_10 | BlockNode | B10 | 0x4941b0 | — |
| stmt_0 | StmtNode | load | 0x4940f4 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4940f4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4940f4 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (ram, 0xa729d0, 8), (const, 0x2, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4940f8 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x4940fc | 4 |
| expr_9 | ExprNode | None (ram, 0x49411c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x494114 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14... | — | — |
| stmt_12 | StmtNode | branch | 0x494118 | 6 |
| expr_13 | ExprNode | None (ram, 0x494120, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x49411c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x494120 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x494140 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (ram, 0xa729c8, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x494144 | 10 |
| expr_21 | ExprNode | None (ram, 0x4941b0, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x494144 | 11 |
| expr_23 | ExprNode | (unique, 0x1000007c, 8) (ram, 0xa729c8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x494164 | 12 |
| expr_25 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x494164 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x494164 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x1000005c, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x494164 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (unique, 0x10000074, 8), (unique, 0x1000007c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x494164 | 16 |
| expr_33 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x494164 | 17 |
| expr_35 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x494164 | 18 |
| expr_37 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x494164 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x494168 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x49416c | 21 |
| expr_43 | ExprNode | None (ram, 0x494180, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x494178 | 22 |
| expr_45 | ExprNode | (register, 0x40c0, 8) (ram, 0x9f2178, 8), (register, 0x4050, 8), (const, 0x14... | — | — |
| stmt_46 | StmtNode | branch | 0x49417c | 23 |
| expr_47 | ExprNode | None (ram, 0x494184, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x494180 | 24 |
| expr_49 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x494184 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x494184 | 26 |
| expr_53 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x494184 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x494188 | 28 |
| expr_57 | ExprNode | (unique, 0x10000021, 1) (unique, 0x4a100, 1), (const, 0x1e, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x49418c | 29 |
| expr_59 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000021, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x49418c | 30 |
| expr_61 | ExprNode | None (ram, 0x4941a4, 1), (unique, 0x31300, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x49418c | 31 |
| expr_63 | ExprNode | (unique, 0x10000064, 8) (register, 0x4048, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x494190 | 32 |
| expr_65 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4040, 8), (const, 0xfffffffffff80b1f, 8)... | — | — |
| stmt_66 | StmtNode | assignment | 0x494190 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x1000004c, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x494194 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x10000084, 8), (const, 0x2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x494194 | 35 |
| expr_71 | ExprNode | (unique, 0x10000084, 8) (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x494198 | 36 |
| expr_73 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (const, 0xcccccccd, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x494198 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | call | 0x49419c | 38 |
| expr_77 | ExprNode | None (ram, 0x491ff0, 8), (unique, 0x55e00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x49419c | 39 |
| expr_79 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x74, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x49419c | 40 |
| expr_81 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x74, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x49419c | 41 |
| expr_83 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0x74, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4941a0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000006c, 8) (ram, 0xa729c8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4941a4 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 8), (register, 0x4048, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4941a4 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (unique, 0x10000064, 8), (unique, 0x1000006c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4941a4 | 45 |
| expr_91 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4941a4 | 46 |
| expr_93 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4941a4 | 47 |
| expr_95 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x4941ac | 48 |
| expr_97 | ExprNode | None (ram, 0x494164, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4941ac | 49 |
| expr_99 | ExprNode | (unique, 0x1000005c, 8) (register, 0x40c0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4941ac | 50 |
| expr_101 | ExprNode | (unique, 0x10000074, 8) (register, 0x4048, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4941b0 | 51 |
| expr_103 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4941b0 | 52 |
| expr_105 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4941b0 | 53 |
| expr_107 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_108 | StmtNode | return | 0x4941c0 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4941c0 | 55 |
| expr_111 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4941c0 | 56 |
| expr_113 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4941c0 | 57 |
| expr_115 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4940f4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x4940f4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x4940f4 | (unique, 0xbe00, 8) = ptrsub((ram, 0xa729d0, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (ram, 0xa729d0, 8), (const, 0x2, 8) | inferred |
| 3 | 0x4940f8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 4 | 0x4940fc | if ((register, 0x108, 1)) goto (ram, 0x49411c, 1) |  | (ram, 0x49411c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x494114 | (register, 0x4040, 8) = ptradd((ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 6 | 0x494118 | branch((ram, 0x494120, 1)) |  | (ram, 0x494120, 1) | inferred |
| 7 | 0x49411c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x494120 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 9 | 0x494140 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (ram, 0xa729c8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (ram, 0xa729c8, 8) | inferred |
| 10 | 0x494144 | if ((register, 0x108, 1)) goto (ram, 0x4941b0, 1) |  | (ram, 0x4941b0, 1), (register, 0x108, 1) | inferred |
| 11 | 0x494144 | (unique, 0x1000007c, 8) = copy((ram, 0xa729c8, 8)) | (unique, 0x1000007c, 8) | (ram, 0xa729c8, 8) | inferred |
| 12 | 0x494164 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x494164 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 14 | 0x494164 | (register, 0x4040, 8) = phi((unique, 0x1000005c, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x1000005c, 8), (register, 0x4040, 8) | inferred |
| 15 | 0x494164 | (register, 0x4048, 8) = phi((unique, 0x10000074, 8), (unique, 0x1000007c, 8)) | (register, 0x4048, 8) | (unique, 0x10000074, 8), (unique, 0x1000007c, 8) | inferred |
| 16 | 0x494164 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 17 | 0x494164 | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 18 | 0x494164 | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | inferred |
| 19 | 0x494164 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 20 | 0x494168 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 21 | 0x49416c | if ((register, 0x108, 1)) goto (ram, 0x494180, 1) |  | (ram, 0x494180, 1), (register, 0x108, 1) | inferred |
| 22 | 0x494178 | (register, 0x40c0, 8) = ptradd((ram, 0x9f2178, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (register, 0x40c0, 8) | (ram, 0x9f2178, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 23 | 0x49417c | branch((ram, 0x494184, 1)) |  | (ram, 0x494184, 1) | inferred |
| 24 | 0x494180 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x494184 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x494184 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 27 | 0x494184 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 28 | 0x494188 | (unique, 0x10000021, 1) = int_and((unique, 0x4a100, 1), (const, 0x1e, 1)) | (unique, 0x10000021, 1) | (unique, 0x4a100, 1), (const, 0x1e, 1) | inferred |
| 29 | 0x49418c | (unique, 0x31300, 1) = int_equal((unique, 0x10000021, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000021, 1), (const, 0x0, 1) | inferred |
| 30 | 0x49418c | if ((unique, 0x31300, 1)) goto (ram, 0x4941a4, 1) |  | (ram, 0x4941a4, 1), (unique, 0x31300, 1) | inferred |
| 31 | 0x49418c | (unique, 0x10000064, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000064, 8) | (register, 0x4048, 8) | inferred |
| 32 | 0x494190 | (unique, 0x1000004c, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffff80b1f, 8), (const, 0x14, 8)) | (unique, 0x1000004c, 8) | (register, 0x4040, 8), (const, 0xfffffffffff80b1f, 8), (const, 0x14... | inferred |
| 33 | 0x494190 | (register, 0x4040, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x1000004c, 8), (const, 0x10, 8) | inferred |
| 34 | 0x494194 | (register, 0x4040, 8) = int_right((unique, 0x10000084, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000084, 8), (const, 0x2, 8) | inferred |
| 35 | 0x494194 | (unique, 0x10000084, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000084, 8) | (register, 0x4040, 8) | inferred |
| 36 | 0x494198 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (const, 0xcccccccd, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (const, 0xcccccccd, 4) | inferred |
| 37 | 0x494198 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 38 | 0x49419c | (ram, 0x491ff0, 8)((unique, 0x55e00, 4)) |  | (ram, 0x491ff0, 8), (unique, 0x55e00, 4) | inferred |
| 39 | 0x49419c | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x74, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x74, 4) | inferred |
| 40 | 0x49419c | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x74, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x74, 4) | inferred |
| 41 | 0x49419c | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x74, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x74, 4) | inferred |
| 42 | 0x4941a0 | (unique, 0x1000006c, 8) = copy((ram, 0xa729c8, 8)) | (unique, 0x1000006c, 8) | (ram, 0xa729c8, 8) | inferred |
| 43 | 0x4941a4 | (register, 0x108, 1) = int_notequal((register, 0x40c0, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (register, 0x4048, 8) | inferred |
| 44 | 0x4941a4 | (register, 0x4048, 8) = phi((unique, 0x10000064, 8), (unique, 0x1000006c, 8)) | (register, 0x4048, 8) | (unique, 0x10000064, 8), (unique, 0x1000006c, 8) | inferred |
| 45 | 0x4941a4 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 46 | 0x4941a4 | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 47 | 0x4941a4 | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | inferred |
| 48 | 0x4941ac | if ((register, 0x108, 1)) goto (ram, 0x494164, 1) |  | (ram, 0x494164, 1), (register, 0x108, 1) | inferred |
| 49 | 0x4941ac | (unique, 0x1000005c, 8) = copy((register, 0x40c0, 8)) | (unique, 0x1000005c, 8) | (register, 0x40c0, 8) | inferred |
| 50 | 0x4941ac | (unique, 0x10000074, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000074, 8) | (register, 0x4048, 8) | inferred |
| 51 | 0x4941b0 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 52 | 0x4941b0 | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 53 | 0x4941b0 | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | inferred |
| 54 | 0x4941c0 | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x4941c0 | (ram, 0x9f2178, 8) = copy((ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8) | inferred |
| 56 | 0x4941c0 | (ram, 0xa729c8, 8) = copy((ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8) | inferred |
| 57 | 0x4941c0 | (ram, 0xa729d0, 8) = copy((ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4940e8\n0x4940fc"]
    BB1["Block 1\n0x49411c\n0x49411c"]
    BB2["Block 2\n0x494100\n0x494118"]
    BB3["Block 3\n0x494120\n0x494144"]
    BB4["Block 4\n0x494164\n0x49416c"]
    BB5["Block 5\n0x494180\n0x494180"]
    BB6["Block 6\n0x494170\n0x49417c"]
    BB7["Block 7\n0x494184\n0x49418c"]
    BB8["Block 8\n0x494190\n0x4941a0"]
    BB9["Block 9\n0x4941a4\n0x4941ac"]
    BB10["Block 10\n0x4941b0\n0x4941c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4940e8 | 0x4940fc | 0 | 2 |
| 1 | 0x49411c | 0x49411c | 1 | 1 |
| 2 | 0x494100 | 0x494118 | 1 | 1 |
| 3 | 0x494120 | 0x494144 | 2 | 2 |
| 4 | 0x494164 | 0x49416c | 2 | 2 |
| 5 | 0x494180 | 0x494180 | 1 | 1 |
| 6 | 0x494170 | 0x49417c | 1 | 1 |
| 7 | 0x494184 | 0x49418c | 2 | 2 |
| 8 | 0x494190 | 0x4941a0 | 1 | 1 |
| 9 | 0x4941a4 | 0x4941ac | 2 | 2 |
| 10 | 0x4941b0 | 0x4941c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4940e8\n0x4940ff"]
    BB1["Block 1\n0x494100\n0x49411b"]
    BB2["Block 2\n0x49411c\n0x49411f"]
    BB3["Block 3\n0x494120\n0x494147"]
    BB4["Block 4\n0x494148\n0x494163"]
    BB5["Block 5\n0x494164\n0x49416f"]
    BB6["Block 6\n0x494170\n0x49417f"]
    BB7["Block 7\n0x494180\n0x494183"]
    BB8["Block 8\n0x494184\n0x49418f"]
    BB9["Block 9\n0x494190\n0x4941a3"]
    BB10["Block 10\n0x4941a4\n0x4941af"]
    BB11["Block 11\n0x4941b0\n0x4941c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB5
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4940e8 | 0x4940ff | 6 |
| 1 | 0x494100 | 0x49411b | 7 |
| 2 | 0x49411c | 0x49411f | 1 |
| 3 | 0x494120 | 0x494147 | 10 |
| 4 | 0x494148 | 0x494163 | 7 |
| 5 | 0x494164 | 0x49416f | 3 |
| 6 | 0x494170 | 0x49417f | 4 |
| 7 | 0x494180 | 0x494183 | 1 |
| 8 | 0x494184 | 0x49418f | 3 |
| 9 | 0x494190 | 0x4941a3 | 5 |
| 10 | 0x4941a4 | 0x4941af | 3 |
| 11 | 0x4941b0 | 0x4941c3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 3 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x491ff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PurgeRequestList["PurgeRequestList"]
    RemoveModel_callee["RemoveModel"]
    PurgeRequestList -->|"call"| RemoveModel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x49419c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870a20` | — | — | INDIRECTION | No | Yes |
| `0x8aff80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CStreaming::PurgeRequestList | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

