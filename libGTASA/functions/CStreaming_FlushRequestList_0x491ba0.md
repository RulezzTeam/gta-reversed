# Function: `FlushRequestList`

> **Qualified Name:** `CStreaming::FlushRequestList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x491ba0` |
| **Signature** | `void FlushRequestList(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x491ba0` .. `0x491c6f` |

## Function Metadata

**Comment:**

streaming.cpp:3233
DWARF DIE: 47e3d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x491ba0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void FlushRequestList(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * CALLEE: FlushChannels @ 0x496d1c | CStreaming
 * TYPE: CStreamingInfo * | CStreamingInfo
 */

/* streaming.cpp:3233
   DWARF DIE: 47e3d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::FlushRequestList(void)

{
  CStreamingInfo *pCVar1;
  CStreamingInfo *pCVar2;
  
                    /* Unresolved local var: CStreamingInfo * pRequest@[???]
                       Unresolved local var: CStreamingInfo * pNextRequest@[???] */
                    /* Begin: inline CStreamingInfo * GetNext(CStreamingInfo * this) */
  if ((long)ms_pStartRequestedList->m_nextIndex == -1) {
    pCVar1 = (CStreamingInfo *)0x0;
  }
  else {
    pCVar1 = CStreamingInfo::ms_pArrayBase + ms_pStartRequestedList->m_nextIndex;
  }
  if (pCVar1 != ms_pEndRequestedList) {
    do {
                    /* Begin: inline CStreamingInfo * GetNext(CStreamingInfo * this) */
      if ((long)pCVar1->m_nextIndex == -1) {
        pCVar2 = (CStreamingInfo *)0x0;
      }
      else {
        pCVar2 = CStreamingInfo::ms_pArrayBase + pCVar1->m_nextIndex;
      }
      RemoveModel((int)((ulong)&pCVar1[-0x7f4e1].m_status >> 2) * -0x33333333);
      pCVar1 = pCVar2;
    } while (pCVar2 != ms_pEndRequestedList);
  }
  FlushChannels();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x491bac` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 1 | `0x491bac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x491bac` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(ram, 0xa729c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x491bb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 4 | `0x491bb4` | **CBRANCH** | `` | `(ram, 0x491bd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x491bcc` | **PTRADD** | `(register, 0x4040, 8)` | `(ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x491bd0` | **BRANCH** | `` | `(ram, 0x491bd8, 1)` | Unconditional jump to target address |
| 7 | `0x491bd4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x491bd8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x491bf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (ram, 0xa729d0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x491bfc` | **CBRANCH** | `` | `(ram, 0x491c5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x491c1c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 12 | `0x491c1c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x491c1c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000005b, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x491c1c` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x491c1c` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x491c1c` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x491c1c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x491c20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 19 | `0x491c24` | **CBRANCH** | `` | `(ram, 0x491c38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x491c30` | **PTRADD** | `(register, 0x40c0, 8)` | `(ram, 0x9f2178, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x491c34` | **BRANCH** | `` | `(ram, 0x491c3c, 1)` | Unconditional jump to target address |
| 22 | `0x491c38` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x491c3c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x491c3c` | **PTRADD** | `(unique, 0x1000004b, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffff80b1f, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x491c3c` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000004b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x491c40` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x10000063, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 27 | `0x491c40` | **CAST** | `(unique, 0x10000063, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 28 | `0x491c44` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0xcccccccd, 4)` | Integer multiplication |
| 29 | `0x491c44` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x491c48` | **CALL** | `` | `(ram, 0x491ff0, 8), (unique, 0x55e00, 4)` | Direct function call |
| 31 | `0x491c48` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x491c48` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x491c48` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x491c50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (ram, 0xa729d0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x491c58` | **CBRANCH** | `` | `(ram, 0x491c1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x491c58` | **COPY** | `(unique, 0x1000005b, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 37 | `0x491c5c` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x491c5c` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x491c5c` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x491c6c` | **CALL** | `` | `(ram, 0x496d1c, 8)` | Direct function call |
| 41 | `0x491c6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x491c6c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x491c6c` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 44 | `0x491c6c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x491c6c` | **COPY** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8)` | Direct copy/assignment of a value |
| 46 | `0x491c6c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x491c6c` | **COPY** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8)` | Direct copy/assignment of a value |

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
| pCVar2 | (register, 0x40c0, 8) | ? | — | 116 | 306 | 190 |
| pCVar2 | (register, 0x40c0, 8) | ? | — | 242 | 303 | 61 |
| pCVar2 | (register, 0x40c0, 8) | ? | — | 151 | 242 | 91 |
| pCVar1 | (unique, 0x1000005b, 8) | ? | — | 223 | 306 | 83 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 223 | 304 | 81 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 68 | 224 | 156 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 224 | 301 | 77 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 152 | 224 | 72 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x40c0, 8) | 0x491c3c | INT_NOTEQUAL@0x491c50, COPY@0x491c58 |
| pCVar1 | (register, 0x4040, 8) | 0x491c1c | PTRSUB@0x491c1c, PTRADD@0x491c3c |
| pCVar1 | (register, 0x4040, 8) | 0x491bd8 | INT_NOTEQUAL@0x491bf8, MULTIEQUAL@0x491c1c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 19

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x491ba0 | — |
| block_1 | BlockNode | B1 | 0x491bd4 | — |
| block_2 | BlockNode | B2 | 0x491bb8 | — |
| block_3 | BlockNode | B3 | 0x491bd8 | — |
| block_4 | BlockNode | B4 | 0x491c1c | — |
| block_5 | BlockNode | B5 | 0x491c38 | — |
| block_6 | BlockNode | B6 | 0x491c28 | — |
| block_7 | BlockNode | B7 | 0x491c3c | — |
| block_8 | BlockNode | B8 | 0x491c5c | — |
| stmt_0 | StmtNode | load | 0x491bac | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x491bac | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x491bac | 2 |
| expr_5 | ExprNode | (unique, 0x1000002b, 8) (ram, 0xa729c8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x491bb0 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x491bb4 | 4 |
| expr_9 | ExprNode | None (ram, 0x491bd4, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x491bcc | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14... | — | — |
| stmt_12 | StmtNode | branch | 0x491bd0 | 6 |
| expr_13 | ExprNode | None (ram, 0x491bd8, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x491bd4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x491bd8 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x491bf8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x491bfc | 10 |
| expr_21 | ExprNode | None (ram, 0x491c5c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x491c1c | 11 |
| expr_23 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x491c1c | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x491c1c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x1000005b, 8), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x491c1c | 14 |
| expr_29 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x491c1c | 15 |
| expr_31 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x491c1c | 16 |
| expr_33 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x491c1c | 17 |
| expr_35 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x491c20 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x491c24 | 19 |
| expr_39 | ExprNode | None (ram, 0x491c38, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x491c30 | 20 |
| expr_41 | ExprNode | (register, 0x40c0, 8) (ram, 0x9f2178, 8), (register, 0x4048, 8), (const, 0x14... | — | — |
| stmt_42 | StmtNode | branch | 0x491c34 | 21 |
| expr_43 | ExprNode | None (ram, 0x491c3c, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x491c38 | 22 |
| expr_45 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x491c3c | 23 |
| expr_47 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x491c3c | 24 |
| expr_49 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4040, 8), (const, 0xfffffffffff80b1f, 8)... | — | — |
| stmt_50 | StmtNode | assignment | 0x491c3c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x1000004b, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x491c40 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x10000063, 8), (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x491c40 | 27 |
| expr_55 | ExprNode | (unique, 0x10000063, 8) (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x491c44 | 28 |
| expr_57 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (const, 0xcccccccd, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x491c44 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | call | 0x491c48 | 30 |
| expr_61 | ExprNode | None (ram, 0x491ff0, 8), (unique, 0x55e00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x491c48 | 31 |
| expr_63 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x6d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x491c48 | 32 |
| expr_65 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x6d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x491c48 | 33 |
| expr_67 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0x6d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x491c50 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x491c58 | 35 |
| expr_71 | ExprNode | None (ram, 0x491c1c, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x491c58 | 36 |
| expr_73 | ExprNode | (unique, 0x1000005b, 8) (register, 0x40c0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x491c5c | 37 |
| expr_75 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x491c5c | 38 |
| expr_77 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x491c5c | 39 |
| expr_79 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_80 | StmtNode | call | 0x491c6c | 40 |
| expr_81 | ExprNode | None (ram, 0x496d1c, 8) | — | — |
| stmt_82 | StmtNode | return | 0x491c6c | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x491c6c | 42 |
| expr_85 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x95, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x491c6c | 43 |
| expr_87 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x491c6c | 44 |
| expr_89 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x95, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x491c6c | 45 |
| expr_91 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x491c6c | 46 |
| expr_93 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0x95, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x491c6c | 47 |
| expr_95 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x491bac | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 1 | 0x491bac | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x491bac | (unique, 0x1000002b, 8) = ptrsub((ram, 0xa729c8, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (ram, 0xa729c8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x491bb0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 4 | 0x491bb4 | if ((register, 0x108, 1)) goto (ram, 0x491bd4, 1) |  | (ram, 0x491bd4, 1), (register, 0x108, 1) | inferred |
| 5 | 0x491bcc | (register, 0x4040, 8) = ptradd((ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 6 | 0x491bd0 | branch((ram, 0x491bd8, 1)) |  | (ram, 0x491bd8, 1) | inferred |
| 7 | 0x491bd4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x491bd8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 9 | 0x491bf8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (ram, 0xa729d0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (ram, 0xa729d0, 8) | inferred |
| 10 | 0x491bfc | if ((register, 0x108, 1)) goto (ram, 0x491c5c, 1) |  | (ram, 0x491c5c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x491c1c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 12 | 0x491c1c | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 13 | 0x491c1c | (register, 0x4040, 8) = phi((unique, 0x1000005b, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x1000005b, 8), (register, 0x4040, 8) | inferred |
| 14 | 0x491c1c | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 15 | 0x491c1c | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 16 | 0x491c1c | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | inferred |
| 17 | 0x491c1c | (unique, 0x1000003b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x491c20 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 19 | 0x491c24 | if ((register, 0x108, 1)) goto (ram, 0x491c38, 1) |  | (ram, 0x491c38, 1), (register, 0x108, 1) | inferred |
| 20 | 0x491c30 | (register, 0x40c0, 8) = ptradd((ram, 0x9f2178, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (register, 0x40c0, 8) | (ram, 0x9f2178, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 21 | 0x491c34 | branch((ram, 0x491c3c, 1)) |  | (ram, 0x491c3c, 1) | inferred |
| 22 | 0x491c38 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x491c3c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 24 | 0x491c3c | (unique, 0x1000004b, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffff80b1f, 8), (const, 0x14, 8)) | (unique, 0x1000004b, 8) | (register, 0x4040, 8), (const, 0xfffffffffff80b1f, 8), (const, 0x14... | inferred |
| 25 | 0x491c3c | (register, 0x4040, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x1000004b, 8), (const, 0x10, 8) | inferred |
| 26 | 0x491c40 | (register, 0x4040, 8) = int_right((unique, 0x10000063, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000063, 8), (const, 0x2, 8) | inferred |
| 27 | 0x491c40 | (unique, 0x10000063, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000063, 8) | (register, 0x4040, 8) | inferred |
| 28 | 0x491c44 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (const, 0xcccccccd, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (const, 0xcccccccd, 4) | inferred |
| 29 | 0x491c44 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 30 | 0x491c48 | (ram, 0x491ff0, 8)((unique, 0x55e00, 4)) |  | (ram, 0x491ff0, 8), (unique, 0x55e00, 4) | inferred |
| 31 | 0x491c48 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x6d, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x6d, 4) | inferred |
| 32 | 0x491c48 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x6d, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x6d, 4) | inferred |
| 33 | 0x491c48 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x6d, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x6d, 4) | inferred |
| 34 | 0x491c50 | (register, 0x108, 1) = int_notequal((register, 0x40c0, 8), (ram, 0xa729d0, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (ram, 0xa729d0, 8) | inferred |
| 35 | 0x491c58 | if ((register, 0x108, 1)) goto (ram, 0x491c1c, 1) |  | (ram, 0x491c1c, 1), (register, 0x108, 1) | inferred |
| 36 | 0x491c58 | (unique, 0x1000005b, 8) = copy((register, 0x40c0, 8)) | (unique, 0x1000005b, 8) | (register, 0x40c0, 8) | inferred |
| 37 | 0x491c5c | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 38 | 0x491c5c | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 39 | 0x491c5c | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | inferred |
| 40 | 0x491c6c | (ram, 0x496d1c, 8)() |  | (ram, 0x496d1c, 8) | inferred |
| 41 | 0x491c6c | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x491c6c | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x95, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x95, 4) | inferred |
| 43 | 0x491c6c | (ram, 0x9f2178, 8) = copy((ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8) | inferred |
| 44 | 0x491c6c | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x95, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x95, 4) | inferred |
| 45 | 0x491c6c | (ram, 0xa729c8, 8) = copy((ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8) | inferred |
| 46 | 0x491c6c | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x95, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x95, 4) | inferred |
| 47 | 0x491c6c | (ram, 0xa729d0, 8) = copy((ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x491ba0\n0x491bb4"]
    BB1["Block 1\n0x491bd4\n0x491bd4"]
    BB2["Block 2\n0x491bb8\n0x491bd0"]
    BB3["Block 3\n0x491bd8\n0x491bfc"]
    BB4["Block 4\n0x491c1c\n0x491c24"]
    BB5["Block 5\n0x491c38\n0x491c38"]
    BB6["Block 6\n0x491c28\n0x491c34"]
    BB7["Block 7\n0x491c3c\n0x491c58"]
    BB8["Block 8\n0x491c5c\n0x491c6c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x491ba0 | 0x491bb4 | 0 | 2 |
| 1 | 0x491bd4 | 0x491bd4 | 1 | 1 |
| 2 | 0x491bb8 | 0x491bd0 | 1 | 1 |
| 3 | 0x491bd8 | 0x491bfc | 2 | 2 |
| 4 | 0x491c1c | 0x491c24 | 2 | 2 |
| 5 | 0x491c38 | 0x491c38 | 1 | 1 |
| 6 | 0x491c28 | 0x491c34 | 1 | 1 |
| 7 | 0x491c3c | 0x491c58 | 2 | 2 |
| 8 | 0x491c5c | 0x491c6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x491ba0\n0x491bb7"]
    BB1["Block 1\n0x491bb8\n0x491bd3"]
    BB2["Block 2\n0x491bd4\n0x491bd7"]
    BB3["Block 3\n0x491bd8\n0x491bff"]
    BB4["Block 4\n0x491c00\n0x491c1b"]
    BB5["Block 5\n0x491c1c\n0x491c27"]
    BB6["Block 6\n0x491c28\n0x491c37"]
    BB7["Block 7\n0x491c38\n0x491c3b"]
    BB8["Block 8\n0x491c3c\n0x491c5b"]
    BB9["Block 9\n0x491c5c\n0x491c6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x491ba0 | 0x491bb7 | 6 |
| 1 | 0x491bb8 | 0x491bd3 | 7 |
| 2 | 0x491bd4 | 0x491bd7 | 1 |
| 3 | 0x491bd8 | 0x491bff | 10 |
| 4 | 0x491c00 | 0x491c1b | 7 |
| 5 | 0x491c1c | 0x491c27 | 3 |
| 6 | 0x491c28 | 0x491c37 | 4 |
| 7 | 0x491c38 | 0x491c3b | 1 |
| 8 | 0x491c3c | 0x491c5b | 8 |
| 9 | 0x491c5c | 0x491c6f | 5 |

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
| 3 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x491ff0, 8) |
| call_arg | callee: (ram, 0x496d1c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FlushRequestList["FlushRequestList"]
    FlushRequestList_caller["FlushRequestList"]
    FlushRequestList_caller --> FlushRequestList
    RemoveModel_callee["RemoveModel"]
    FlushRequestList -->|"call"| RemoveModel_callee
    FlushChannels_callee["FlushChannels"]
    FlushRequestList -->|"call"| FlushChannels_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FlushRequestList` | `CStreaming` | `0x32b3f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x491c48` | No | No |  |
| `FlushChannels` | `CStreaming` | `0x496d1c` | `0x491c6c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946aa8` | — | — | DATA | No | Yes |
| `0x32b3fc` | CStreaming::FlushRequestList | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x8709b0` | — | — | INDIRECTION | No | Yes |
| `0x8afd18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CStreaming::FlushRequestList | CStreaming | DATA | Yes | Yes |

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

