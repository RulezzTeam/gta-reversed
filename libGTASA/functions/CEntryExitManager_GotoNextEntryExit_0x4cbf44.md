# Function: `GotoNextEntryExit`

> **Qualified Name:** `CEntryExitManager::GotoNextEntryExit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cbf44` |
| **Signature** | `void GotoNextEntryExit(void)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x4cbf44` .. `0x4cbfd7` |

## Function Metadata

**Comment:**

entryexits.cpp:785
DWARF DIE: 548a84
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cbf44
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: void GotoNextEntryExit(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GotoEntryExit @ 0x4cbd4c | CEntryExitManager
 * TYPE: CEntryExit * | CEntryExit
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 */

/* entryexits.cpp:785
   DWARF DIE: 548a84
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CEntryExitManager::GotoNextEntryExit(void)

{
  CEntryExit *pCVar1;
  uint uVar2;
  CEntryExit *pEE;
  ulong uVar3;
  
                    /* Unresolved local var: int32 index@[???]
                       Unresolved local var: CEntryExit * pNext@[???] */
  if (gpEntryExitCycle == (CEntryExit *)0x0) {
    uVar3 = 0;
  }
  else {
                    /* Begin: inline int32 GetJustIndex(CPool<CEntryExit,_CEntryExit> * this,
                       CEntryExit * pT)
                       Unresolved local var: int32 index@[???] */
    uVar3 = (ulong)((long)gpEntryExitCycle - (long)mp_poolEntryExits->m_aStorage) >> 6;
  }
  do {
    uVar2 = 0;
    if ((int)uVar3 + 1 != mp_poolEntryExits->m_nSize) {
      uVar2 = (int)uVar3 + 1;
    }
    uVar3 = (ulong)uVar2;
                    /* Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
  } while (((((char)mp_poolEntryExits->m_aFlags[(int)uVar2] < '\0') ||
            (pCVar1 = (CEntryExit *)(mp_poolEntryExits->m_aStorage + (int)uVar2),
            pCVar1 == (CEntryExit *)0x0)) || (((byte)pCVar1->flags >> 2 & 1) == 0)) ||
          (pEE = *(CEntryExit **)(mp_poolEntryExits->m_aStorage[(int)uVar2] + 0x38),
          pEE == (CEntryExit *)0x0));
  GotoEntryExit(pEE);
  gpEntryExitCycle = pCVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cbf58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa82108, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x4cbf58` | **CBRANCH** | `` | `(ram, 0x4cbf78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4cbf68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001c, 8)` | Load value from memory address |
| 3 | `0x4cbf68` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4cbf6c` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x1000006e, 8), (unique, 0x10000076, 8)` | Integer subtraction |
| 5 | `0x4cbf6c` | **CAST** | `(unique, 0x1000006e, 8)` | `(ram, 0xa82108, 8)` | Type cast without changing bit representation |
| 6 | `0x4cbf6c` | **CAST** | `(unique, 0x10000076, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 7 | `0x4cbf70` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x1000007e, 8), (const, 0x6, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x4cbf70` | **CAST** | `(unique, 0x1000007e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 9 | `0x4cbf74` | **BRANCH** | `` | `(ram, 0x4cbf88, 1)` | Unconditional jump to target address |
| 10 | `0x4cbf84` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x4cbf88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x4cbf88` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4cbf88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81f80, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4cbf8c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8)` | Load value from memory address |
| 15 | `0x4cbf8c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 16 | `0x4cbf8c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4cbf8c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xa81f80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4cbf90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x4cbf90` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x4cbf90` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4cbf94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 22 | `0x4cbf98` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x4cbf98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4cbf98` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 25 | `0x4cbf98` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x3c500, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x4cbf98` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4cbf9c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000086, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x4cbf9c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x1000008b, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x4cbf9c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000097, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x4cbf9c` | **CAST** | `(unique, 0x10000086, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 31 | `0x4cbf9c` | **CAST** | `(unique, 0x1000008b, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 32 | `0x4cbf9c` | **CAST** | `(unique, 0x10000097, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 33 | `0x4cbfa0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4cbfa0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 35 | `0x4cbfa4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008a, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 36 | `0x4cbfa4` | **CBRANCH** | `` | `(ram, 0x4cbf90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4cbfa4` | **CAST** | `(unique, 0x1000008a, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 38 | `0x4cbfa8` | **PTRADD** | `(unique, 0x1000008f, 8)` | `(unique, 0x48400, 8), (register, 0x4060, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4cbfa8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| 40 | `0x4cbfac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 41 | `0x4cbfac` | **CBRANCH** | `` | `(ram, 0x4cbf90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4cbfb0` | **LOAD** | `(unique, 0x1000006c, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x4cbfb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4cbfb0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000006c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x4cbfb4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 46 | `0x4cbfb4` | **CBRANCH** | `` | `(ram, 0x4cbf90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4cbfb4` | **INT_RIGHT** | `(unique, 0x10000019, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x4cbfb4` | **INT_AND** | `(unique, 0x1000001a, 1)` | `(unique, 0x10000019, 1), (const, 0x1, 1)` | Bitwise AND |
| 49 | `0x4cbfbc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8)` | Load value from memory address |
| 50 | `0x4cbfbc` | **PTRADD** | `(unique, 0x10000054, 8)` | `(unique, 0x48400, 8), (register, 0x4060, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4cbfbc` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4cbfbc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000005c, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4cbfbc` | **CAST** | `(unique, 0x1000009b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 54 | `0x4cbfc0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 55 | `0x4cbfc0` | **CBRANCH** | `` | `(ram, 0x4cbf90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4cbfc4` | **CALL** | `` | `(ram, 0x4cbd4c, 8), (register, 0x4000, 8)` | Direct function call |
| 57 | `0x4cbfc4` | **INDIRECT** | `(ram, 0xa82108, 8)` | `(ram, 0xa82108, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4cbfc4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4cbfcc` | **COPY** | `(ram, 0xa82108, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 60 | `0x4cbfd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 61 | `0x4cbfd4` | **COPY** | `(ram, 0xa82108, 8)` | `(ram, 0xa82108, 8)` | Direct copy/assignment of a value |
| 62 | `0x4cbfd4` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x24100, 8) | ? | — | 84 | 241 | 157 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 63 | 242 | 179 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 60 | 153 | 93 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 62 | 153 | 91 |
| pEE | (register, 0x4000, 8) | ? | — | 103 | 107 | 4 |
| uVar3 | (register, 0x4040, 8) | ? | — | 179 | 183 | 4 |
| uVar3 | (register, 0x4040, 8) | ? | — | 183 | 184 | 1 |
| uVar3 | (register, 0x4040, 8) | ? | — | 63 | 183 | 120 |
| uVar3 | (register, 0x4040, 8) | ? | — | 32 | 184 | 152 |
| uVar3 | (register, 0x4040, 8) | ? | — | 131 | 184 | 53 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3c500, 4) | 0x4cbf98 | INT_ZEXT@0x4cbf98, CAST@0x4cbf9c, CAST@0x4cbf9c, CAST@0x4cbf9c |
| uVar3 | (register, 0x4040, 8) | 0x4cbf90 | SUBPIECE@0x4cbf90 |
| uVar3 | (register, 0x4040, 8) | 0x4cbf88 | MULTIEQUAL@0x4cbf90 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 29

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cbf44 | — |
| block_1 | BlockNode | B1 | 0x4cbf78 | — |
| block_2 | BlockNode | B2 | 0x4cbf5c | — |
| block_3 | BlockNode | B3 | 0x4cbf88 | — |
| block_4 | BlockNode | B4 | 0x4cbf90 | — |
| block_5 | BlockNode | B5 | 0x4cbf98 | — |
| block_6 | BlockNode | B6 | 0x4cbf98 | — |
| block_7 | BlockNode | B7 | 0x4cbfa8 | — |
| block_8 | BlockNode | B8 | 0x4cbfb0 | — |
| block_9 | BlockNode | B9 | 0x4cbfb8 | — |
| block_10 | BlockNode | B10 | 0x4cbfc4 | — |
| stmt_0 | StmtNode | assignment | 0x4cbf58 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xa82108, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4cbf58 | 1 |
| expr_3 | ExprNode | None (ram, 0x4cbf78, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x4cbf68 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000001c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cbf68 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001c, 8) (ram, 0xa81f80, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4cbf6c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x1000006e, 8), (unique, 0x10000076, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cbf6c | 5 |
| expr_11 | ExprNode | (unique, 0x1000006e, 8) (ram, 0xa82108, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cbf6c | 6 |
| expr_13 | ExprNode | (unique, 0x10000076, 8) (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cbf70 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x1000007e, 8), (const, 0x6, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cbf70 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4cbf74 | 9 |
| expr_19 | ExprNode | None (ram, 0x4cbf88, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cbf84 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4cbf88 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cbf88 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cbf88 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (ram, 0xa81f80, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | load | 0x4cbf8c | 14 |
| expr_29 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000002c, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4cbf8c | 15 |
| expr_31 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cbf8c | 16 |
| expr_33 | ExprNode | (unique, 0x1000002c, 8) (ram, 0xa81f80, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cbf8c | 17 |
| expr_35 | ExprNode | (unique, 0x48500, 8) (ram, 0xa81f80, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cbf90 | 18 |
| expr_37 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cbf90 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cbf90 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_42 | StmtNode | assignment | 0x4cbf94 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4cbf98 | 22 |
| expr_45 | ExprNode | (unique, 0x3c500, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x4cbf98 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cbf98 | 24 |
| expr_49 | ExprNode | (unique, 0x3c500, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cbf98 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x3c500, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4cbf98 | 26 |
| expr_53 | ExprNode | (unique, 0x3c500, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4cbf9c | 27 |
| expr_55 | ExprNode | (register, 0x4060, 8) (unique, 0x10000086, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4cbf9c | 28 |
| expr_57 | ExprNode | (register, 0x4060, 8) (unique, 0x1000008b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4cbf9c | 29 |
| expr_59 | ExprNode | (register, 0x4060, 8) (unique, 0x10000097, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4cbf9c | 30 |
| expr_61 | ExprNode | (unique, 0x10000086, 4) (unique, 0x3c500, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cbf9c | 31 |
| expr_63 | ExprNode | (unique, 0x1000008b, 4) (unique, 0x3c500, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4cbf9c | 32 |
| expr_65 | ExprNode | (unique, 0x10000097, 4) (unique, 0x3c500, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4cbfa0 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4cbfa0 | 34 |
| expr_69 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4cbfa4 | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000008a, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x4cbfa4 | 36 |
| expr_73 | ExprNode | None (ram, 0x4cbf90, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4cbfa4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000008a, 1) (unique, 0x4b700, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4cbfa8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x48400, 8), (register, 0x4060, 8), (const, ... | — | — |
| stmt_78 | StmtNode | assignment | 0x4cbfa8 | 39 |
| expr_79 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000008f, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4cbfac | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x4cbfac | 41 |
| expr_83 | ExprNode | None (ram, 0x4cbf90, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | load | 0x4cbfb0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000006c, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cbfb0 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cbfb0 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000006c, 2), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4cbfb4 | 45 |
| expr_91 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001a, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x4cbfb4 | 46 |
| expr_93 | ExprNode | None (ram, 0x4cbf90, 1), (unique, 0x30c00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4cbfb4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000019, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cbfb4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x10000019, 1), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | load | 0x4cbfbc | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000009b, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4cbfbc | 50 |
| expr_101 | ExprNode | (unique, 0x10000054, 8) (unique, 0x48400, 8), (register, 0x4060, 8), (const, ... | — | — |
| stmt_102 | StmtNode | assignment | 0x4cbfbc | 51 |
| expr_103 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4cbfbc | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005c, 8), (const, 0x38, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4cbfbc | 53 |
| expr_107 | ExprNode | (unique, 0x1000009b, 8) (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4cbfc0 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x4cbfc0 | 55 |
| expr_111 | ExprNode | None (ram, 0x4cbf90, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | call | 0x4cbfc4 | 56 |
| expr_113 | ExprNode | None (ram, 0x4cbd4c, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4cbfc4 | 57 |
| expr_115 | ExprNode | (ram, 0xa82108, 8) (ram, 0xa82108, 8), (const, 0x6b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4cbfc4 | 58 |
| expr_117 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x6b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4cbfcc | 59 |
| expr_119 | ExprNode | (ram, 0xa82108, 8) (unique, 0x24100, 8) | — | — |
| stmt_120 | StmtNode | return | 0x4cbfd4 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4cbfd4 | 61 |
| expr_123 | ExprNode | (ram, 0xa82108, 8) (ram, 0xa82108, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4cbfd4 | 62 |
| expr_125 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cbf58 | (unique, 0x31600, 1) = int_equal((ram, 0xa82108, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa82108, 8), (const, 0x0, 8) | inferred |
| 1 | 0x4cbf58 | if ((unique, 0x31600, 1)) goto (ram, 0x4cbf78, 1) |  | (ram, 0x4cbf78, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x4cbf68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000001c, 8) | exact |
| 3 | 0x4cbf68 | (unique, 0x1000001c, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (ram, 0xa81f80, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4cbf6c | (register, 0x4040, 8) = (unique, 0x1000006e, 8) - (unique, 0x10000076, 8) | (register, 0x4040, 8) | (unique, 0x1000006e, 8), (unique, 0x10000076, 8) | exact |
| 5 | 0x4cbf6c | (unique, 0x1000006e, 8) = cast((ram, 0xa82108, 8)) | (unique, 0x1000006e, 8) | (ram, 0xa82108, 8) | inferred |
| 6 | 0x4cbf6c | (unique, 0x10000076, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000076, 8) | (register, 0x4048, 8) | inferred |
| 7 | 0x4cbf70 | (register, 0x4040, 8) = int_right((unique, 0x1000007e, 8), (const, 0x6, 8)) | (register, 0x4040, 8) | (unique, 0x1000007e, 8), (const, 0x6, 8) | inferred |
| 8 | 0x4cbf70 | (unique, 0x1000007e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000007e, 8) | (register, 0x4040, 8) | inferred |
| 9 | 0x4cbf74 | branch((ram, 0x4cbf88, 1)) |  | (ram, 0x4cbf88, 1) | inferred |
| 10 | 0x4cbf84 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x4cbf88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x4cbf88 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 13 | 0x4cbf88 | (unique, 0xc000, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xa81f80, 8), (const, 0x10, 8) | inferred |
| 14 | 0x4cbf8c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000002c, 8) | exact |
| 15 | 0x4cbf8c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 16 | 0x4cbf8c | (unique, 0x1000002c, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (ram, 0xa81f80, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4cbf8c | (unique, 0x48500, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xa81f80, 8), (const, 0x8, 8) | inferred |
| 18 | 0x4cbf90 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 19 | 0x4cbf90 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 20 | 0x4cbf90 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 21 | 0x4cbf94 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 22 | 0x4cbf98 | (unique, 0x3c500, 4) = copy((const, 0x0, 4)) | (unique, 0x3c500, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x4cbf98 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x4cbf98 | (unique, 0x3c500, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 25 | 0x4cbf98 | (register, 0x4040, 8) = int_zext((unique, 0x3c500, 4)) | (register, 0x4040, 8) | (unique, 0x3c500, 4) | inferred |
| 26 | 0x4cbf98 | (unique, 0x3c500, 4) = phi((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 27 | 0x4cbf9c | (register, 0x4060, 8) = int_sext((unique, 0x10000086, 4)) | (register, 0x4060, 8) | (unique, 0x10000086, 4) | inferred |
| 28 | 0x4cbf9c | (register, 0x4060, 8) = int_sext((unique, 0x1000008b, 4)) | (register, 0x4060, 8) | (unique, 0x1000008b, 4) | inferred |
| 29 | 0x4cbf9c | (register, 0x4060, 8) = int_sext((unique, 0x10000097, 4)) | (register, 0x4060, 8) | (unique, 0x10000097, 4) | inferred |
| 30 | 0x4cbf9c | (unique, 0x10000086, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x10000086, 4) | (unique, 0x3c500, 4) | inferred |
| 31 | 0x4cbf9c | (unique, 0x1000008b, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x1000008b, 4) | (unique, 0x3c500, 4) | inferred |
| 32 | 0x4cbf9c | (unique, 0x10000097, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x10000097, 4) | (unique, 0x3c500, 4) | inferred |
| 33 | 0x4cbfa0 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 34 | 0x4cbfa0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 35 | 0x4cbfa4 | (unique, 0x30c00, 1) = int_sless((unique, 0x1000008a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000008a, 1), (const, 0x0, 1) | inferred |
| 36 | 0x4cbfa4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4cbf90, 1) |  | (ram, 0x4cbf90, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x4cbfa4 | (unique, 0x1000008a, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000008a, 1) | (unique, 0x4b700, 1) | inferred |
| 38 | 0x4cbfa8 | (unique, 0x1000008f, 8) = ptradd((unique, 0x48400, 8), (register, 0x4060, 8), (const, 0x40, 8)) | (unique, 0x1000008f, 8) | (unique, 0x48400, 8), (register, 0x4060, 8), (const, 0x40, 8) | inferred |
| 39 | 0x4cbfa8 | (unique, 0x24100, 8) = cast((unique, 0x1000008f, 8)) | (unique, 0x24100, 8) | (unique, 0x1000008f, 8) | inferred |
| 40 | 0x4cbfac | (unique, 0x31600, 1) = int_equal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4cbfac | if ((unique, 0x31600, 1)) goto (ram, 0x4cbf90, 1) |  | (ram, 0x4cbf90, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x4cbfb0 | (unique, 0x1000006c, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000006c, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x4cbfb0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 44 | 0x4cbfb0 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000006c, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000006c, 2), (const, 0x0, 4) | inferred |
| 45 | 0x4cbfb4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001a, 1), (const, 0x0, 1) | inferred |
| 46 | 0x4cbfb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4cbf90, 1) |  | (ram, 0x4cbf90, 1), (unique, 0x30c00, 1) | inferred |
| 47 | 0x4cbfb4 | (unique, 0x10000019, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000019, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 48 | 0x4cbfb4 | (unique, 0x1000001a, 1) = int_and((unique, 0x10000019, 1), (const, 0x1, 1)) | (unique, 0x1000001a, 1) | (unique, 0x10000019, 1), (const, 0x1, 1) | inferred |
| 49 | 0x4cbfbc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000009b, 8) | exact |
| 50 | 0x4cbfbc | (unique, 0x10000054, 8) = ptradd((unique, 0x48400, 8), (register, 0x4060, 8), (const, 0x40, 8)) | (unique, 0x10000054, 8) | (unique, 0x48400, 8), (register, 0x4060, 8), (const, 0x40, 8) | inferred |
| 51 | 0x4cbfbc | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4cbfbc | (unique, 0xc200, 8) = ptradd((unique, 0x1000005c, 8), (const, 0x38, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005c, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 53 | 0x4cbfbc | (unique, 0x1000009b, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000009b, 8) | (unique, 0xc200, 8) | inferred |
| 54 | 0x4cbfc0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4cbfc0 | if ((unique, 0x31600, 1)) goto (ram, 0x4cbf90, 1) |  | (ram, 0x4cbf90, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x4cbfc4 | (ram, 0x4cbd4c, 8)((register, 0x4000, 8)) |  | (ram, 0x4cbd4c, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x4cbfc4 | (ram, 0xa82108, 8) = indirect((ram, 0xa82108, 8), (const, 0x6b, 4)) | (ram, 0xa82108, 8) | (ram, 0xa82108, 8), (const, 0x6b, 4) | inferred |
| 58 | 0x4cbfc4 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x6b, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x6b, 4) | inferred |
| 59 | 0x4cbfcc | (ram, 0xa82108, 8) = copy((unique, 0x24100, 8)) | (ram, 0xa82108, 8) | (unique, 0x24100, 8) | inferred |
| 60 | 0x4cbfd4 | return  |  | (const, 0x0, 8) | inferred |
| 61 | 0x4cbfd4 | (ram, 0xa82108, 8) = copy((ram, 0xa82108, 8)) | (ram, 0xa82108, 8) | (ram, 0xa82108, 8) | inferred |
| 62 | 0x4cbfd4 | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4cbf44\n0x4cbf58"]
    BB1["Block 1\n0x4cbf78\n0x4cbf84"]
    BB2["Block 2\n0x4cbf5c\n0x4cbf74"]
    BB3["Block 3\n0x4cbf88\n0x4cbf8c"]
    BB4["Block 4\n0x4cbf90\n0x4cbf98"]
    BB5["Block 5\n0x4cbf98\n0x4cbf98"]
    BB6["Block 6\n0x4cbf98\n0x4cbfa4"]
    BB7["Block 7\n0x4cbfa8\n0x4cbfac"]
    BB8["Block 8\n0x4cbfb0\n0x4cbfb4"]
    BB9["Block 9\n0x4cbfb8\n0x4cbfc0"]
    BB10["Block 10\n0x4cbfc4\n0x4cbfd4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cbf44 | 0x4cbf58 | 0 | 2 |
| 1 | 0x4cbf78 | 0x4cbf84 | 1 | 1 |
| 2 | 0x4cbf5c | 0x4cbf74 | 1 | 1 |
| 3 | 0x4cbf88 | 0x4cbf8c | 2 | 1 |
| 4 | 0x4cbf90 | 0x4cbf98 | 5 | 2 |
| 5 | 0x4cbf98 | 0x4cbf98 | 1 | 1 |
| 6 | 0x4cbf98 | 0x4cbfa4 | 2 | 2 |
| 7 | 0x4cbfa8 | 0x4cbfac | 1 | 2 |
| 8 | 0x4cbfb0 | 0x4cbfb4 | 1 | 2 |
| 9 | 0x4cbfb8 | 0x4cbfc0 | 1 | 2 |
| 10 | 0x4cbfc4 | 0x4cbfd4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4cbf44\n0x4cbf5b"]
    BB1["Block 1\n0x4cbf5c\n0x4cbf77"]
    BB2["Block 2\n0x4cbf78\n0x4cbf87"]
    BB3["Block 3\n0x4cbf88\n0x4cbf8f"]
    BB4["Block 4\n0x4cbf90\n0x4cbfa7"]
    BB5["Block 5\n0x4cbfa8\n0x4cbfaf"]
    BB6["Block 6\n0x4cbfb0\n0x4cbfb7"]
    BB7["Block 7\n0x4cbfb8\n0x4cbfc3"]
    BB8["Block 8\n0x4cbfc4\n0x4cbfd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cbf44 | 0x4cbf5b | 6 |
| 1 | 0x4cbf5c | 0x4cbf77 | 7 |
| 2 | 0x4cbf78 | 0x4cbf87 | 4 |
| 3 | 0x4cbf88 | 0x4cbf8f | 2 |
| 4 | 0x4cbf90 | 0x4cbfa7 | 6 |
| 5 | 0x4cbfa8 | 0x4cbfaf | 2 |
| 6 | 0x4cbfb0 | 0x4cbfb7 | 2 |
| 7 | 0x4cbfb8 | 0x4cbfc3 | 3 |
| 8 | 0x4cbfc4 | 0x4cbfd7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cbd4c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GotoNextEntryExit["GotoNextEntryExit"]
    GotoEntryExit_callee["GotoEntryExit"]
    GotoNextEntryExit -->|"call"| GotoEntryExit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GotoEntryExit` | `CEntryExitManager` | `0x4cbd4c` | `0x4cbfc4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871c30` | — | — | INDIRECTION | No | Yes |
| `0x8b4fb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEntryExitManager::GotoNextEntryExit | CEntryExitManager | WRITE | Yes | Yes |

## Class Context: `CEntryExitManager`

```mermaid
classDiagram
    class CEntryExitManager {
        undefined ?
        Update()
        ShutdownForRestart()
        SetEntryExitFlag()
        Shutdown()
        AddOne()
    }
    note "No inheritance relations found"
```

