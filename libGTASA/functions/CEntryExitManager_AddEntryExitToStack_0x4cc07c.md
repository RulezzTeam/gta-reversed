# Function: `AddEntryExitToStack`

> **Qualified Name:** `CEntryExitManager::AddEntryExitToStack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cc07c` |
| **Signature** | `void AddEntryExitToStack(CEntryExit * pEE)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x4cc07c` .. `0x4cc0e3` |

## Function Metadata

**Comment:**

entryexits.cpp:870
DWARF DIE: 548bcc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cc07c
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: void AddEntryExitToStack(CEntryExit * pEE)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CEntryExit * | CEntryExit
 */

/* entryexits.cpp:870
   DWARF DIE: 548bcc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CEntryExitManager::AddEntryExitToStack(CEntryExit *pEE)

{
  CEntryExit *pCVar1;
  long lVar2;
  long lVar3;
  
                    /* Unresolved local var: CEntryExit * pSpawnEE@[DW_OP_reg0(x0)] */
  lVar2 = (long)ms_entryExitStackPosn;
  pCVar1 = pEE;
  if (pEE->pLink != (CEntryExit *)0x0) {
    pCVar1 = pEE->pLink;
  }
  if ((0 < ms_entryExitStackPosn) && (lVar3 = lVar2 + -1, ms_entryExitStack[lVar3] == pCVar1)) {
    ms_entryExitStackPosn = (int32)lVar3;
    return;
  }
  if (pCVar1->areacode != '\0') {
    ms_entryExitStackPosn = ms_entryExitStackPosn + 1;
    ms_entryExitStack[lVar2] = pEE;
    return;
  }
  ms_entryExitStackPosn = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cc080` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4cc080` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4cc088` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x4cc08c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa820b8, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4cc090` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4cc090` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000004f, 8), (unique, 0x10000057, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4cc090` | **COPY** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x4cc090` | **COPY** | `(unique, 0x10000057, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 8 | `0x4cc098` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xa820b8, 4)` | Signed integer less-than (<) |
| 9 | `0x4cc098` | **CBRANCH** | `` | `(ram, 0x4cc0b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4cc0a4` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 11 | `0x4cc0a8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x4cc0a8` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0xa82098, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4cc0a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001f, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4cc0ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (unique, 0x3b500, 8)` | Integer equality comparison (==) |
| 15 | `0x4cc0b0` | **CBRANCH** | `` | `(ram, 0x4cc0dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4cc0b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x4cc0b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x3b500, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4cc0b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x4cc0b8` | **CBRANCH** | `` | `(ram, 0x4cc0d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4cc0c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa820b8, 4), (const, 0x1, 4)` | Integer addition |
| 21 | `0x4cc0cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 22 | `0x4cc0cc` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(unique, 0x22f00, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4cc0cc` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0xa82098, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4cc0cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000027, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4cc0d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x4cc0d0` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |
| 27 | `0x4cc0d4` | **COPY** | `(ram, 0xa820b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x4cc0d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x4cc0d8` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |
| 30 | `0x4cc0dc` | **COPY** | `(ram, 0xa820b8, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 31 | `0x4cc0dc` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x4cc0e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x4cc0e0` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (register, 0x4058, 8) | ? | — | 37 | 127 | 90 |
| lVar2 | (register, 0x4048, 8) | ? | — | 17 | 129 | 112 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 47 | 128 | 81 |
| pCVar1 | (unique, 0x1000004f, 8) | ? | — | 92 | 130 | 38 |
| pCVar1 | (unique, 0x10000057, 8) | ? | — | 92 | 131 | 39 |
| pEE | (register, 0x4000, 8) | ? | — | 75 | 130 | 55 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEE | CEntryExit * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4cc090 | INT_EQUAL@0x4cc0ac, PTRSUB@0x4cc0b4 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cc07c | — |
| block_1 | BlockNode | B1 | 0x4cc090 | — |
| block_2 | BlockNode | B2 | 0x4cc090 | — |
| block_3 | BlockNode | B3 | 0x4cc09c | — |
| block_4 | BlockNode | B4 | 0x4cc0dc | — |
| block_5 | BlockNode | B5 | 0x4cc0b4 | — |
| block_6 | BlockNode | B6 | 0x4cc0d4 | — |
| block_7 | BlockNode | B7 | 0x4cc0bc | — |
| stmt_0 | StmtNode | load | 0x4cc080 | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cc080 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cc088 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cc08c | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (ram, 0xa820b8, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4cc090 | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cc090 | 5 |
| expr_11 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000004f, 8), (unique, 0x10000057, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cc090 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cc090 | 7 |
| expr_15 | ExprNode | (unique, 0x10000057, 8) (register, 0x4050, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cc098 | 8 |
| expr_17 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xa820b8, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4cc098 | 9 |
| expr_19 | ExprNode | None (ram, 0x4cc0b4, 1), (unique, 0x2400, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cc0a4 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4cc0a8 | 11 |
| expr_23 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cc0a8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0xa82098, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cc0a8 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001f, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x4cc0ac | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (unique, 0x3b500, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4cc0b0 | 15 |
| expr_31 | ExprNode | None (ram, 0x4cc0dc, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x4cc0b4 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cc0b4 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x3b500, 8), (const, 0x32, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cc0b8 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x4cc0b8 | 19 |
| expr_39 | ExprNode | None (ram, 0x4cc0d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cc0c4 | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 4) (ram, 0xa820b8, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | store | 0x4cc0cc | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4cc0cc | 22 |
| expr_45 | ExprNode | (ram, 0xa820b8, 4) (unique, 0x22f00, 4), (const, 0x4b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cc0cc | 23 |
| expr_47 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0xa82098, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cc0cc | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000027, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | return | 0x4cc0d0 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4cc0d0 | 26 |
| expr_53 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4cc0d4 | 27 |
| expr_55 | ExprNode | (ram, 0xa820b8, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | return | 0x4cc0d8 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4cc0d8 | 29 |
| expr_59 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4cc0dc | 30 |
| expr_61 | ExprNode | (ram, 0xa820b8, 4) (register, 0x4058, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cc0dc | 31 |
| expr_63 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | return | 0x4cc0e0 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4cc0e0 | 33 |
| expr_67 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cc080 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4cc080 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 2 | 0x4cc088 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4cc08c | (register, 0x4048, 8) = int_sext((ram, 0xa820b8, 4)) | (register, 0x4048, 8) | (ram, 0xa820b8, 4) | inferred |
| 4 | 0x4cc090 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 5 | 0x4cc090 | (unique, 0x3b500, 8) = phi((unique, 0x1000004f, 8), (unique, 0x10000057, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000004f, 8), (unique, 0x10000057, 8) | inferred |
| 6 | 0x4cc090 | (unique, 0x1000004f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x4cc090 | (unique, 0x10000057, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000057, 8) | (register, 0x4050, 8) | inferred |
| 8 | 0x4cc098 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xa820b8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xa820b8, 4) | inferred |
| 9 | 0x4cc098 | if ((unique, 0x2400, 1)) goto (ram, 0x4cc0b4, 1) |  | (ram, 0x4cc0b4, 1), (unique, 0x2400, 1) | inferred |
| 10 | 0x4cc0a4 | (register, 0x4058, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4058, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 11 | 0x4cc0a8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x4cc0a8 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0xa82098, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0xa82098, 8) | inferred |
| 13 | 0x4cc0a8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001f, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001f, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4cc0ac | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (unique, 0x3b500, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (unique, 0x3b500, 8) | inferred |
| 15 | 0x4cc0b0 | if ((register, 0x108, 1)) goto (ram, 0x4cc0dc, 1) |  | (ram, 0x4cc0dc, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4cc0b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x4cc0b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (unique, 0x3b500, 8), (const, 0x32, 8) | inferred |
| 18 | 0x4cc0b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 19 | 0x4cc0b8 | if ((unique, 0x31500, 1)) goto (ram, 0x4cc0d4, 1) |  | (ram, 0x4cc0d4, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x4cc0c4 | (unique, 0x22f00, 4) = (ram, 0xa820b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xa820b8, 4), (const, 0x1, 4) | exact |
| 21 | 0x4cc0cc | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 22 | 0x4cc0cc | (ram, 0xa820b8, 4) = indirect((unique, 0x22f00, 4), (const, 0x4b, 4)) | (ram, 0xa820b8, 4) | (unique, 0x22f00, 4), (const, 0x4b, 4) | inferred |
| 23 | 0x4cc0cc | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0xa82098, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0xa82098, 8) | inferred |
| 24 | 0x4cc0cc | (unique, 0xe300, 8) = ptradd((unique, 0x10000027, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000027, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 25 | 0x4cc0d0 | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x4cc0d0 | (ram, 0xa820b8, 4) = copy((ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4) | inferred |
| 27 | 0x4cc0d4 | (ram, 0xa820b8, 4) = copy((const, 0x0, 4)) | (ram, 0xa820b8, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x4cc0d8 | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x4cc0d8 | (ram, 0xa820b8, 4) = copy((ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4) | inferred |
| 30 | 0x4cc0dc | (ram, 0xa820b8, 4) = copy((register, 0x4058, 4)) | (ram, 0xa820b8, 4) | (register, 0x4058, 4) | inferred |
| 31 | 0x4cc0dc | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 32 | 0x4cc0e0 | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x4cc0e0 | (ram, 0xa820b8, 4) = copy((ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4cc07c\n0x4cc090"]
    BB1["Block 1\n0x4cc090\n0x4cc090"]
    BB2["Block 2\n0x4cc090\n0x4cc098"]
    BB3["Block 3\n0x4cc09c\n0x4cc0b0"]
    BB4["Block 4\n0x4cc0dc\n0x4cc0e0"]
    BB5["Block 5\n0x4cc0b4\n0x4cc0b8"]
    BB6["Block 6\n0x4cc0d4\n0x4cc0d8"]
    BB7["Block 7\n0x4cc0bc\n0x4cc0d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cc07c | 0x4cc090 | 0 | 2 |
| 1 | 0x4cc090 | 0x4cc090 | 1 | 1 |
| 2 | 0x4cc090 | 0x4cc098 | 2 | 2 |
| 3 | 0x4cc09c | 0x4cc0b0 | 1 | 2 |
| 4 | 0x4cc0dc | 0x4cc0e0 | 1 | 0 |
| 5 | 0x4cc0b4 | 0x4cc0b8 | 2 | 2 |
| 6 | 0x4cc0d4 | 0x4cc0d8 | 1 | 0 |
| 7 | 0x4cc0bc | 0x4cc0d0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4cc07c\n0x4cc09b"]
    BB1["Block 1\n0x4cc09c\n0x4cc0b3"]
    BB2["Block 2\n0x4cc0b4\n0x4cc0bb"]
    BB3["Block 3\n0x4cc0bc\n0x4cc0d3"]
    BB4["Block 4\n0x4cc0d4\n0x4cc0db"]
    BB5["Block 5\n0x4cc0dc\n0x4cc0e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cc07c | 0x4cc09b | 8 |
| 1 | 0x4cc09c | 0x4cc0b3 | 6 |
| 2 | 0x4cc0b4 | 0x4cc0bb | 2 |
| 3 | 0x4cc0bc | 0x4cc0d3 | 6 |
| 4 | 0x4cc0d4 | 0x4cc0db | 2 |
| 5 | 0x4cc0dc | 0x4cc0e3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEE | CEntryExit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddEntryExitToStack["AddEntryExitToStack"]
    AddEntryExitToStack_caller["AddEntryExitToStack"]
    AddEntryExitToStack_caller --> AddEntryExitToStack
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddEntryExitToStack` | `CEntryExitManager` | `0x32bf30` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947048` | — | — | DATA | No | Yes |
| `0x32bf3c` | CEntryExitManager::AddEntryExitToStack | CEntryExitManager | COMPUTED_CALL | Yes | Yes |
| `0x871c48` | — | — | INDIRECTION | No | Yes |
| `0x8b5008` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CEntryExitManager::AddEntryExitToStack | CEntryExitManager | DATA | Yes | Yes |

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

