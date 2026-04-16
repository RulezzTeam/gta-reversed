# Function: `GotoPreviousEntryExit`

> **Qualified Name:** `CEntryExitManager::GotoPreviousEntryExit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cbfd8` |
| **Signature** | `void GotoPreviousEntryExit(void)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x4cbfd8` .. `0x4cc063` |

## Function Metadata

**Comment:**

entryexits.cpp:809
DWARF DIE: 548b12
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cbfd8
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: void GotoPreviousEntryExit(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GotoEntryExit @ 0x4cbd4c | CEntryExitManager
 * TYPE: CEntryExit * | CEntryExit
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: ulong | ulong
 */

/* entryexits.cpp:809
   DWARF DIE: 548b12
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CEntryExitManager::GotoPreviousEntryExit(void)

{
  CEntryExit *pCVar1;
  CEntryExit *pEE;
  int32 iVar2;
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
    iVar2 = (int32)uVar3;
    if (iVar2 == 0) {
      iVar2 = mp_poolEntryExits->m_nSize;
    }
                    /* Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
    uVar3 = (long)iVar2 - 1;
  } while (((((char)mp_poolEntryExits->m_aFlags[uVar3] < '\0') ||
            (pCVar1 = (CEntryExit *)(mp_poolEntryExits->m_aStorage + uVar3),
            pCVar1 == (CEntryExit *)0x0)) || (((byte)pCVar1->flags >> 2 & 1) == 0)) ||
          (pEE = *(CEntryExit **)(mp_poolEntryExits->m_aStorage[uVar3] + 0x38),
          pEE == (CEntryExit *)0x0));
  GotoEntryExit(pEE);
  gpEntryExitCycle = pCVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cbfec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa82108, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x4cbfec` | **CBRANCH** | `` | `(ram, 0x4cc00c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4cbffc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000028, 8)` | Load value from memory address |
| 3 | `0x4cbffc` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4cc000` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000007a, 8), (unique, 0x10000082, 8)` | Integer subtraction |
| 5 | `0x4cc000` | **CAST** | `(unique, 0x1000007a, 8)` | `(ram, 0xa82108, 8)` | Type cast without changing bit representation |
| 6 | `0x4cc000` | **CAST** | `(unique, 0x10000082, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 7 | `0x4cc004` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(unique, 0x1000008a, 8), (const, 0x6, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x4cc004` | **CAST** | `(unique, 0x1000008a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 9 | `0x4cc008` | **BRANCH** | `` | `(ram, 0x4cc018, 1)` | Unconditional jump to target address |
| 10 | `0x4cc014` | **COPY** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x4cc018` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 12 | `0x4cc018` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 13 | `0x4cc018` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x10000020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4cc018` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4cc018` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xa81f80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4cc01c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x4cc01c` | **CBRANCH** | `` | `(ram, 0x4cc024, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4cc01c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x4cc01c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4cc020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x4cc020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81f80, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4cc024` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x4cc024` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4cc028` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 25 | `0x4cc02c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4cc02c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x4cc030` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000092, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 28 | `0x4cc030` | **CBRANCH** | `` | `(ram, 0x4cc01c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4cc030` | **CAST** | `(unique, 0x10000092, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 30 | `0x4cc034` | **PTRADD** | `(unique, 0x10000093, 8)` | `(unique, 0x48400, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4cc034` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 32 | `0x4cc038` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x4cc038` | **CBRANCH** | `` | `(ram, 0x4cc01c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4cc03c` | **LOAD** | `(unique, 0x10000078, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x4cc03c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4cc03c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000078, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x4cc040` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 38 | `0x4cc040` | **CBRANCH** | `` | `(ram, 0x4cc01c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4cc040` | **INT_RIGHT** | `(unique, 0x1000001d, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x4cc040` | **INT_AND** | `(unique, 0x1000001e, 1)` | `(unique, 0x1000001d, 1), (const, 0x1, 1)` | Bitwise AND |
| 41 | `0x4cc048` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8)` | Load value from memory address |
| 42 | `0x4cc048` | **PTRADD** | `(unique, 0x10000060, 8)` | `(unique, 0x48400, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4cc048` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4cc048` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000068, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4cc048` | **CAST** | `(unique, 0x1000009b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 46 | `0x4cc04c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 47 | `0x4cc04c` | **CBRANCH** | `` | `(ram, 0x4cc01c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4cc050` | **CALL** | `` | `(ram, 0x4cbd4c, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x4cc050` | **INDIRECT** | `(ram, 0xa82108, 8)` | `(ram, 0xa82108, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4cc050` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4cc058` | **COPY** | `(ram, 0xa82108, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 52 | `0x4cc060` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x4cc060` | **COPY** | `(ram, 0xa82108, 8)` | `(ram, 0xa82108, 8)` | Direct copy/assignment of a value |
| 54 | `0x4cc060` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |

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
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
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
| pCVar1 | (unique, 0x24100, 8) | ? | — | 66 | 198 | 132 |
| pEE | (register, 0x4000, 8) | ? | — | 85 | 89 | 4 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 43 | 165 | 122 |
| iVar2 | (register, 0x4048, 4) | ? | — | 45 | 165 | 120 |
| iVar2 | (register, 0x4048, 4) | ? | — | 40 | 165 | 125 |
| uVar3 | (unique, 0x10000020, 8) | ? | — | 154 | 180 | 26 |
| uVar3 | (register, 0x4048, 8) | ? | — | 149 | 152 | 3 |
| uVar3 | (register, 0x4048, 8) | ? | — | 152 | 154 | 2 |
| uVar3 | (register, 0x4048, 8) | ? | — | 46 | 190 | 144 |
| uVar3 | (register, 0x4048, 8) | ? | — | 32 | 154 | 122 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4048, 4) | 0x4cc024 | INT_SEXT@0x4cc024 |
| uVar3 | (register, 0x4048, 8) | 0x4cc01c | SUBPIECE@0x4cc01c |
| uVar3 | (register, 0x4048, 8) | 0x4cc018 | MULTIEQUAL@0x4cc01c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 30

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cbfd8 | — |
| block_1 | BlockNode | B1 | 0x4cc00c | — |
| block_2 | BlockNode | B2 | 0x4cbff0 | — |
| block_3 | BlockNode | B3 | 0x4cc018 | — |
| block_4 | BlockNode | B4 | 0x4cc01c | — |
| block_5 | BlockNode | B5 | 0x4cc020 | — |
| block_6 | BlockNode | B6 | 0x4cc024 | — |
| block_7 | BlockNode | B7 | 0x4cc034 | — |
| block_8 | BlockNode | B8 | 0x4cc03c | — |
| block_9 | BlockNode | B9 | 0x4cc044 | — |
| block_10 | BlockNode | B10 | 0x4cc050 | — |
| stmt_0 | StmtNode | assignment | 0x4cbfec | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xa82108, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4cbfec | 1 |
| expr_3 | ExprNode | None (ram, 0x4cc00c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x4cbffc | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000028, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cbffc | 3 |
| expr_7 | ExprNode | (unique, 0x10000028, 8) (ram, 0xa81f80, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4cc000 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x1000007a, 8), (unique, 0x10000082, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cc000 | 5 |
| expr_11 | ExprNode | (unique, 0x1000007a, 8) (ram, 0xa82108, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cc000 | 6 |
| expr_13 | ExprNode | (unique, 0x10000082, 8) (register, 0x4050, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cc004 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x1000008a, 8), (const, 0x6, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cc004 | 8 |
| expr_17 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4048, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4cc008 | 9 |
| expr_19 | ExprNode | None (ram, 0x4cc018, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cc014 | 10 |
| expr_21 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4cc018 | 11 |
| expr_23 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4cc018 | 12 |
| expr_25 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cc018 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x10000020, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cc018 | 14 |
| expr_29 | ExprNode | (unique, 0x10000030, 8) (ram, 0xa81f80, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cc018 | 15 |
| expr_31 | ExprNode | (unique, 0x48500, 8) (ram, 0xa81f80, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cc01c | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4cc01c | 17 |
| expr_35 | ExprNode | None (ram, 0x4cc024, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cc01c | 18 |
| expr_37 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cc01c | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_40 | StmtNode | load | 0x4cc020 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4cc020 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (ram, 0xa81f80, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4cc024 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cc024 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cc028 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cc02c | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4cc02c | 26 |
| expr_53 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4cc030 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000092, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x4cc030 | 28 |
| expr_57 | ExprNode | None (ram, 0x4cc01c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4cc030 | 29 |
| expr_59 | ExprNode | (unique, 0x10000092, 1) (unique, 0x4b700, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4cc034 | 30 |
| expr_61 | ExprNode | (unique, 0x10000093, 8) (unique, 0x48400, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_62 | StmtNode | assignment | 0x4cc034 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000093, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4cc038 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x4cc038 | 33 |
| expr_67 | ExprNode | None (ram, 0x4cc01c, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | load | 0x4cc03c | 34 |
| expr_69 | ExprNode | (unique, 0x10000078, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4cc03c | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4cc03c | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000078, 2), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4cc040 | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001e, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x4cc040 | 38 |
| expr_77 | ExprNode | None (ram, 0x4cc01c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cc040 | 39 |
| expr_79 | ExprNode | (unique, 0x1000001d, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4cc040 | 40 |
| expr_81 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x1000001d, 1), (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | load | 0x4cc048 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000009b, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4cc048 | 42 |
| expr_85 | ExprNode | (unique, 0x10000060, 8) (unique, 0x48400, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_86 | StmtNode | assignment | 0x4cc048 | 43 |
| expr_87 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cc048 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000068, 8), (const, 0x38, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4cc048 | 45 |
| expr_91 | ExprNode | (unique, 0x1000009b, 8) (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cc04c | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x4cc04c | 47 |
| expr_95 | ExprNode | None (ram, 0x4cc01c, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | call | 0x4cc050 | 48 |
| expr_97 | ExprNode | None (ram, 0x4cbd4c, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4cc050 | 49 |
| expr_99 | ExprNode | (ram, 0xa82108, 8) (ram, 0xa82108, 8), (const, 0x59, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4cc050 | 50 |
| expr_101 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x59, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4cc058 | 51 |
| expr_103 | ExprNode | (ram, 0xa82108, 8) (unique, 0x24100, 8) | — | — |
| stmt_104 | StmtNode | return | 0x4cc060 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4cc060 | 53 |
| expr_107 | ExprNode | (ram, 0xa82108, 8) (ram, 0xa82108, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4cc060 | 54 |
| expr_109 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cbfec | (unique, 0x31600, 1) = int_equal((ram, 0xa82108, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa82108, 8), (const, 0x0, 8) | inferred |
| 1 | 0x4cbfec | if ((unique, 0x31600, 1)) goto (ram, 0x4cc00c, 1) |  | (ram, 0x4cc00c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x4cbffc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000028, 8) | exact |
| 3 | 0x4cbffc | (unique, 0x10000028, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (ram, 0xa81f80, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4cc000 | (register, 0x4048, 8) = (unique, 0x1000007a, 8) - (unique, 0x10000082, 8) | (register, 0x4048, 8) | (unique, 0x1000007a, 8), (unique, 0x10000082, 8) | exact |
| 5 | 0x4cc000 | (unique, 0x1000007a, 8) = cast((ram, 0xa82108, 8)) | (unique, 0x1000007a, 8) | (ram, 0xa82108, 8) | inferred |
| 6 | 0x4cc000 | (unique, 0x10000082, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000082, 8) | (register, 0x4050, 8) | inferred |
| 7 | 0x4cc004 | (register, 0x4048, 8) = int_right((unique, 0x1000008a, 8), (const, 0x6, 8)) | (register, 0x4048, 8) | (unique, 0x1000008a, 8), (const, 0x6, 8) | inferred |
| 8 | 0x4cc004 | (unique, 0x1000008a, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000008a, 8) | (register, 0x4048, 8) | inferred |
| 9 | 0x4cc008 | branch((ram, 0x4cc018, 1)) |  | (ram, 0x4cc018, 1) | inferred |
| 10 | 0x4cc014 | (unique, 0x10000020, 8) = copy((const, 0x0, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x4cc018 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 12 | 0x4cc018 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 13 | 0x4cc018 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x10000020, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x10000020, 8) | inferred |
| 14 | 0x4cc018 | (unique, 0x10000030, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (ram, 0xa81f80, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4cc018 | (unique, 0x48500, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xa81f80, 8), (const, 0x8, 8) | inferred |
| 16 | 0x4cc01c | (unique, 0x31300, 1) = int_equal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 17 | 0x4cc01c | if ((unique, 0x31300, 1)) goto (ram, 0x4cc024, 1) |  | (ram, 0x4cc024, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x4cc01c | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 19 | 0x4cc01c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 20 | 0x4cc020 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x4cc020 | (unique, 0xc000, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xa81f80, 8), (const, 0x10, 8) | inferred |
| 22 | 0x4cc024 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 23 | 0x4cc024 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 24 | 0x4cc028 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 25 | 0x4cc02c | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 26 | 0x4cc02c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x4cc030 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000092, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000092, 1), (const, 0x0, 1) | inferred |
| 28 | 0x4cc030 | if ((unique, 0x30c00, 1)) goto (ram, 0x4cc01c, 1) |  | (ram, 0x4cc01c, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x4cc030 | (unique, 0x10000092, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000092, 1) | (unique, 0x4b700, 1) | inferred |
| 30 | 0x4cc034 | (unique, 0x10000093, 8) = ptradd((unique, 0x48400, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000093, 8) | (unique, 0x48400, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 31 | 0x4cc034 | (unique, 0x24100, 8) = cast((unique, 0x10000093, 8)) | (unique, 0x24100, 8) | (unique, 0x10000093, 8) | inferred |
| 32 | 0x4cc038 | (unique, 0x31600, 1) = int_equal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4cc038 | if ((unique, 0x31600, 1)) goto (ram, 0x4cc01c, 1) |  | (ram, 0x4cc01c, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x4cc03c | (unique, 0x10000078, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000078, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x4cc03c | (unique, 0xbc00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 36 | 0x4cc03c | (unique, 0x4a100, 1) = subpiece((unique, 0x10000078, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000078, 2), (const, 0x0, 4) | inferred |
| 37 | 0x4cc040 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001e, 1), (const, 0x0, 1) | inferred |
| 38 | 0x4cc040 | if ((unique, 0x30c00, 1)) goto (ram, 0x4cc01c, 1) |  | (ram, 0x4cc01c, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x4cc040 | (unique, 0x1000001d, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000001d, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 40 | 0x4cc040 | (unique, 0x1000001e, 1) = int_and((unique, 0x1000001d, 1), (const, 0x1, 1)) | (unique, 0x1000001e, 1) | (unique, 0x1000001d, 1), (const, 0x1, 1) | inferred |
| 41 | 0x4cc048 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000009b, 8) | exact |
| 42 | 0x4cc048 | (unique, 0x10000060, 8) = ptradd((unique, 0x48400, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000060, 8) | (unique, 0x48400, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 43 | 0x4cc048 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4cc048 | (unique, 0xc200, 8) = ptradd((unique, 0x10000068, 8), (const, 0x38, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000068, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 45 | 0x4cc048 | (unique, 0x1000009b, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000009b, 8) | (unique, 0xc200, 8) | inferred |
| 46 | 0x4cc04c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4cc04c | if ((unique, 0x31600, 1)) goto (ram, 0x4cc01c, 1) |  | (ram, 0x4cc01c, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x4cc050 | (ram, 0x4cbd4c, 8)((register, 0x4000, 8)) |  | (ram, 0x4cbd4c, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x4cc050 | (ram, 0xa82108, 8) = indirect((ram, 0xa82108, 8), (const, 0x59, 4)) | (ram, 0xa82108, 8) | (ram, 0xa82108, 8), (const, 0x59, 4) | inferred |
| 50 | 0x4cc050 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x59, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x59, 4) | inferred |
| 51 | 0x4cc058 | (ram, 0xa82108, 8) = copy((unique, 0x24100, 8)) | (ram, 0xa82108, 8) | (unique, 0x24100, 8) | inferred |
| 52 | 0x4cc060 | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x4cc060 | (ram, 0xa82108, 8) = copy((ram, 0xa82108, 8)) | (ram, 0xa82108, 8) | (ram, 0xa82108, 8) | inferred |
| 54 | 0x4cc060 | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4cbfd8\n0x4cbfec"]
    BB1["Block 1\n0x4cc00c\n0x4cc014"]
    BB2["Block 2\n0x4cbff0\n0x4cc008"]
    BB3["Block 3\n0x4cc018\n0x4cc018"]
    BB4["Block 4\n0x4cc01c\n0x4cc01c"]
    BB5["Block 5\n0x4cc020\n0x4cc020"]
    BB6["Block 6\n0x4cc024\n0x4cc030"]
    BB7["Block 7\n0x4cc034\n0x4cc038"]
    BB8["Block 8\n0x4cc03c\n0x4cc040"]
    BB9["Block 9\n0x4cc044\n0x4cc04c"]
    BB10["Block 10\n0x4cc050\n0x4cc060"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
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
| 0 | 0x4cbfd8 | 0x4cbfec | 0 | 2 |
| 1 | 0x4cc00c | 0x4cc014 | 1 | 1 |
| 2 | 0x4cbff0 | 0x4cc008 | 1 | 1 |
| 3 | 0x4cc018 | 0x4cc018 | 2 | 1 |
| 4 | 0x4cc01c | 0x4cc01c | 5 | 2 |
| 5 | 0x4cc020 | 0x4cc020 | 1 | 1 |
| 6 | 0x4cc024 | 0x4cc030 | 2 | 2 |
| 7 | 0x4cc034 | 0x4cc038 | 1 | 2 |
| 8 | 0x4cc03c | 0x4cc040 | 1 | 2 |
| 9 | 0x4cc044 | 0x4cc04c | 1 | 2 |
| 10 | 0x4cc050 | 0x4cc060 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4cbfd8\n0x4cbfef"]
    BB1["Block 1\n0x4cbff0\n0x4cc00b"]
    BB2["Block 2\n0x4cc00c\n0x4cc017"]
    BB3["Block 3\n0x4cc018\n0x4cc01b"]
    BB4["Block 4\n0x4cc01c\n0x4cc01f"]
    BB5["Block 5\n0x4cc020\n0x4cc023"]
    BB6["Block 6\n0x4cc024\n0x4cc033"]
    BB7["Block 7\n0x4cc034\n0x4cc03b"]
    BB8["Block 8\n0x4cc03c\n0x4cc043"]
    BB9["Block 9\n0x4cc044\n0x4cc04f"]
    BB10["Block 10\n0x4cc050\n0x4cc063"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB4
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB4
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cbfd8 | 0x4cbfef | 6 |
| 1 | 0x4cbff0 | 0x4cc00b | 7 |
| 2 | 0x4cc00c | 0x4cc017 | 3 |
| 3 | 0x4cc018 | 0x4cc01b | 1 |
| 4 | 0x4cc01c | 0x4cc01f | 1 |
| 5 | 0x4cc020 | 0x4cc023 | 1 |
| 6 | 0x4cc024 | 0x4cc033 | 4 |
| 7 | 0x4cc034 | 0x4cc03b | 2 |
| 8 | 0x4cc03c | 0x4cc043 | 2 |
| 9 | 0x4cc044 | 0x4cc04f | 3 |
| 10 | 0x4cc050 | 0x4cc063 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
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
    GotoPreviousEntryExit["GotoPreviousEntryExit"]
    GotoEntryExit_callee["GotoEntryExit"]
    GotoPreviousEntryExit -->|"call"| GotoEntryExit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GotoEntryExit` | `CEntryExitManager` | `0x4cbd4c` | `0x4cc050` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871c38` | — | — | INDIRECTION | No | Yes |
| `0x8b4fd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEntryExitManager::GotoPreviousEntryExit | CEntryExitManager | WRITE | Yes | Yes |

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

